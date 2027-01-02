#include <cstdint>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x141C30DB0
void* AuroraClientServiceCtor(void* mem, void* host, std::uint32_t regionId);
// 0x1426B6070
extern const char g_unique_ptr_adapter_tag_1426b6070[];
}

// 0x141C0BF40 (164B) - BnetMakeClientService
extern "C" void** __fastcall BnetMakeClientService(void** outPtr, void* host, const std::uint32_t* regionId) {
    void* mem = blz_alloc_tagged_14020a0e0(0x70, 11, g_unique_ptr_adapter_tag_1426b6070,
                                           fnv1a_tag(g_unique_ptr_adapter_tag_1426b6070 + 1), 0x1E7);
    *outPtr = (mem != nullptr) ? AuroraClientServiceCtor(mem, host, *regionId) : nullptr;
    return outPtr;
}
