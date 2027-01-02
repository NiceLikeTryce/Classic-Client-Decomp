#include <cstdint>
#include "wow/types.h"
#include "wow/core.h"

namespace {

struct StringViewPair {
    const char* text;
    std::uint64_t len;
};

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
// 0x141C443C0
void* w94m_blink_tr_ctor_141c443c0(void* mem, const StringViewPair* sv);
// 0x1426B6070
extern const char g_unique_ptr_adapter_tag_1426b6070[];
// 0x142816150
extern const char g_blink_tr_name_142816150[];
}

// 0x1418E1330 (160B) - CoreMakeBlinkTransportDefault
extern "C" void** __fastcall CoreMakeBlinkTransportDefault(void** outPtr) {
    void* mem = blz_alloc_tagged_14020a0e0(0x118, 11, g_unique_ptr_adapter_tag_1426b6070,
                                           fnv1a_tag(g_unique_ptr_adapter_tag_1426b6070 + 1), 0x1E7);
    if (mem != nullptr) {
        StringViewPair sv{ g_blink_tr_name_142816150, (g_blink_tr_name_142816150[0] != '\0') ? 0x12ULL : 0ULL };
        *outPtr = w94m_blink_tr_ctor_141c443c0(mem, &sv);
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}
