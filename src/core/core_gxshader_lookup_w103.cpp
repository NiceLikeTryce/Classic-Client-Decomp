#include "wow/core.h"

#include <cstdint>

namespace {
struct ShaderInsertRes {
    std::uint8_t* node;
    std::uint64_t bucket;
    std::uint64_t end;
    std::uint8_t inserted;
};

struct ShaderKeyVal {
    std::uint32_t key;
    std::uint32_t pad;
    void* val;
};
} // namespace

// 0x1403EE720 (373B) - GxShader_LookupAndProcess
std::uint64_t __fastcall GxShader_LookupAndProcess(std::uint32_t fileDataId, std::uint16_t perm, std::uint64_t outCtx) {
    using LockFn = void(__fastcall*)(void*);
    using InsertFn = void(__fastcall*)(void*, ShaderInsertRes*, ShaderKeyVal*);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using LoadFn = void(__fastcall*)(void*, std::uint32_t, std::int32_t);
    using ProcessFn = std::uint64_t(__fastcall*)(std::uint64_t*, std::uint16_t, std::uint64_t);
    using LogFn = void(__cdecl*)(const char*, ...);
    using ReportFn = void(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, const char*);

    static constexpr const char* kSmemPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

    std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(0x142B83898ULL);
    std::uint8_t* table = *reinterpret_cast<std::uint8_t* const*>(0x142B838A0ULL);
    std::uint64_t hasTombstone = *reinterpret_cast<const std::uint64_t*>(0x142B838B0ULL);

    std::uint64_t mask = cap - 1ULL;
    std::uint64_t idx = static_cast<std::int64_t>(static_cast<std::int32_t>(fileDataId)) & mask;
    std::uint64_t step = 0ULL;
    std::uint8_t* slot = table + idx * 16ULL;
    std::uint32_t key = *reinterpret_cast<const std::uint32_t*>(slot);
    std::uint8_t* end = table + cap * 16ULL;

    if (key != 0u) {
        while ((hasTombstone && key == 0xFFFFFFFFu) || key != fileDataId) {
            ++step;
            idx = (idx + step) & mask;
            slot = table + idx * 16ULL;
            key = *reinterpret_cast<const std::uint32_t*>(slot);
            if (key == 0u) {
                slot = end;
                break;
            }
        }
    } else {
        slot = end;
    }

    std::uint64_t* shaderPtr = nullptr;
    if (slot == end) {
        auto* lock = reinterpret_cast<void*>(0x142CB8470ULL);
        reinterpret_cast<LockFn>(0x1404E1910ULL)(lock);
        ShaderKeyVal kv{ fileDataId, 0u, nullptr };
        ShaderInsertRes res{};
        reinterpret_cast<InsertFn>(0x1403EE410ULL)(reinterpret_cast<void*>(0x142B838C0ULL), &res, &kv);
        if (kv.val) {
            reinterpret_cast<FreeFn>(0x14020BD90ULL)(kv.val, kSmemPath, 168ULL);
        }
        shaderPtr = reinterpret_cast<std::uint64_t*>(res.node + 16);
        if (res.inserted) {
            reinterpret_cast<LoadFn>(0x1403EF6D0ULL)(shaderPtr, fileDataId, *reinterpret_cast<const std::int32_t*>(0x142B83890ULL));
        }
        reinterpret_cast<LockFn>(0x1404E1940ULL)(lock);
    } else {
        shaderPtr = reinterpret_cast<std::uint64_t*>(slot + 8);
    }

    if (shaderPtr && *shaderPtr) {
        return reinterpret_cast<ProcessFn>(0x1403EF360ULL)(shaderPtr, perm, outCtx);
    }

    reinterpret_cast<LogFn>(0x1403E4B30ULL)("Error Processing Shader: %d.", fileDataId);
    reinterpret_cast<ReportFn>(0x1402050D0ULL)(-2062548858, 0, 0, "Error Processing Shader: %d.");
    return 0ULL;
}
