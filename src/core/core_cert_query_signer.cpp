#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct BlobDesc {
    u32 size; // +0x00
    u32 pad04;
    u64 reserved08;
    u64 reserved10;
    u64 reserved18;
};

using OpenCertFn = i32 (*)(const BlobDesc* desc, u32 unused, u32 flags, void* outHandle,
                           u32* outSize, void* buffer);
using CloseCertFn = void (*)(void* handle);

extern "C" {
void* core_load_system_dll(const char* name, u32 flags); // 0x1401011c0
i32 core_cert_open_context(void* inputCtx, void** outHandle, BlobDesc* desc); // 0x140102040
void* core_lookup_cert_name(const char* prefix, void* buffer); // 0x140106ca0
void* core_iat_get_proc_address(void* mod, const char* procName); // 0x1425d03b8 (IAT)
void core_set_last_error(u32 err); // 0x1425d03c8 (IAT)
void* core_local_alloc(u32 flags, u64 size); // 0x1425d07b0 (IAT)
void core_local_free(void* ptr); // 0x1425d0720 (IAT)
void* g_certLibModule; // 0x142cb98b0
OpenCertFn g_certQueryFn; // 0x142cb98d0
CloseCertFn g_certCloseFn; // 0x142cb98e0
extern const char g_certLibName[]; // 0x1426d2760
extern const char g_certQuerySym[]; // 0x1426d2798
extern const char g_certCloseSym[]; // 0x1426d26e0
extern const char g_certPrefix[]; // 0x1426d2b90
}

static inline bool ensureCertLibrary() {
    if (g_certLibModule == nullptr) {
        g_certLibModule = core_load_system_dll(g_certLibName, 0);
        if (g_certLibModule == nullptr) {
            return false;
        }
    }
    if (g_certQueryFn == nullptr) {
        g_certQueryFn = reinterpret_cast<OpenCertFn>(
            core_iat_get_proc_address(g_certLibModule, g_certQuerySym));
        if (g_certQueryFn == nullptr) {
            return false;
        }
    }
    if (g_certCloseFn == nullptr) {
        g_certCloseFn = reinterpret_cast<CloseCertFn>(
            core_iat_get_proc_address(g_certLibModule, g_certCloseSym));
        if (g_certCloseFn == nullptr) {
            return false;
        }
    }
    return true;
}

} // namespace

// 0x1401079F0 (466B)
extern "C" void* core_cert_query_signer(void* inputCtx) {
    BlobDesc desc{};
    desc.size = 0x20;
    void* certHandle = nullptr;
    void* buffer = nullptr;
    void* result = nullptr;

    core_set_last_error(0);
    if (inputCtx == nullptr) {
        core_set_last_error(0xa0);
        return nullptr;
    }

    if (!ensureCertLibrary()) {
        return nullptr;
    }

    if (core_cert_open_context(inputCtx, &certHandle, &desc) == 0) {
        return nullptr;
    }

    u32 neededBytes = 0;
    g_certQueryFn(&desc, 0, 9, nullptr, &neededBytes, &neededBytes);
    if (neededBytes != 0) {
        buffer = core_local_alloc(0x40, neededBytes);
        if (buffer != nullptr) {
            if (g_certQueryFn(&desc, 0, 9, buffer, &neededBytes, nullptr) != 0) {
                result = core_lookup_cert_name(g_certPrefix, buffer);
            }
        }
    }

    core_local_free(buffer);
    if (certHandle != nullptr) {
        g_certCloseFn(certHandle);
    }
    if (result != nullptr) {
        core_set_last_error(0);
    }
    return result;
}

} // namespace core
} // namespace wow
