// 0x141860070 (318B) - PartyMemberStateEnsureEntry
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_140217C80(void* obj); // 0x140217C80
extern void sub_1406EF440(void* map, void* outIter, const void* key); // 0x1406EF440
extern void sub_140B86DA0(void* obj); // 0x140B86DA0
extern void sub_140B90940(void* obj); // 0x140B90940
extern uint8_t* sub_14185FEB0(void* map, const void* key); // 0x14185FEB0
extern uint8_t g_partyStateMap_142BBD960[]; // 0x142BBD960
extern char g_partyStateFile_14280F9D0[]; // 0x14280F9D0
}

namespace {

uint32_t Fnv1a32(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

// 0x141860070 (318B) - PartyMemberStateEnsureEntry
extern "C" void PartyMemberStateEnsureEntry(const void* key) {
    uint8_t iter[0x20]{};
    sub_1406EF440(g_partyStateMap_142BBD960, iter, key);
    if (*reinterpret_cast<void* const*>(iter) == nullptr) {
        uint32_t hash = Fnv1a32(g_partyStateFile_14280F9D0);
        uint8_t* obj = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(0x4C8, 0x1D, g_partyStateFile_14280F9D0, hash, 0x70, 0));
        *reinterpret_cast<uint8_t**>(obj + 0x30) = obj + 0x48;
        *reinterpret_cast<uint64_t*>(obj + 0x38) = 0;
        *reinterpret_cast<uint64_t*>(obj + 0x40) = 0x8000000000000008ULL;
        sub_140B86DA0(obj + 0x188);
        obj[0x380] = 0;
        *reinterpret_cast<uint8_t**>(obj + 0x390) = obj + 0x3A8;
        *reinterpret_cast<uint64_t*>(obj + 0x398) = 0;
        *reinterpret_cast<uint64_t*>(obj + 0x3A0) = 0x8000000000000040ULL;
        sub_140217C80(obj + 0x4B8);
        sub_140B90940(obj);
        *reinterpret_cast<uint32_t*>(obj + 8) = 1;
        *reinterpret_cast<uint32_t*>(obj + 0xC) = 1;
        *reinterpret_cast<uint32_t*>(obj + 0x10) = 0x10001u;
        uint8_t* slot = sub_14185FEB0(g_partyStateMap_142BBD960, key);
        *reinterpret_cast<uint8_t**>(slot) = obj;
    }
    uint8_t* slot = sub_14185FEB0(g_partyStateMap_142BBD960, key);
    ++(*reinterpret_cast<uint32_t*>(slot + 8));
}
