#include "wow/combat.h"

#include <cstring>

extern "C" {
extern void* sub_14109BD60(void* out, uint8_t a, uint8_t b, uint32_t c, void* d, uint8_t e, uint8_t f); // 0x14109bd60
}

static void CombatDispatchPairEvent(const uint8_t* hub, size_t cbOffset, uint64_t eventHash,
                                    const uint8_t* guidA, uint8_t a, uint8_t b, uint32_t c,
                                    const uint8_t* guidB, uint8_t e, uint8_t f) {
    using CbFn = void (*)(uint64_t, const void*, const void*);
    CbFn cb = *reinterpret_cast<const CbFn*>(hub + cbOffset);
    if (cb == nullptr) {
        return;
    }
    uint8_t tmpA[16];
    uint8_t tmpB[16];
    memcpy(tmpB, guidB, 16);
    void* res = sub_14109BD60(tmpA, a, b, c, tmpB, e, f);
    memcpy(tmpB, guidA, 16);
    cb(eventHash, tmpB, res);
}

// 0x141084a60 (151B) - combat_dispatch_pair_event_c978
extern "C" void sub_141084A60(const uint8_t* hub, const uint8_t* guidA, uint8_t a, uint8_t b,
                              uint32_t c, const uint8_t* guidB, uint8_t e, uint8_t f) {
    CombatDispatchPairEvent(hub, 0xc978u, 0x5c7db500fa83f030ULL, guidA, a, b, c, guidB, e, f);
}

// 0x141084b00 (151B) - combat_dispatch_pair_event_c980
extern "C" void sub_141084B00(const uint8_t* hub, const uint8_t* guidA, uint8_t a, uint8_t b,
                              uint32_t c, const uint8_t* guidB, uint8_t e, uint8_t f) {
    CombatDispatchPairEvent(hub, 0xc980u, 0xec0410bcdc087fe6ULL, guidA, a, b, c, guidB, e, f);
}
