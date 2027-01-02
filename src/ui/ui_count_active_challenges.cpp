// 0x1418BDFD0 (380B) - ScriptCountActiveChallenges
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_1402BB980(); // 0x1402BB980
extern void sub_140590700(void* L, uint64_t v); // 0x140590700
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint8_t sub_141C588E0(void* mgr, const void* item, const void* guid); // 0x141C588E0
}

namespace {

struct ChallengeLink {
    uint8_t pad00[8];
    ChallengeLink* next;
    uint8_t pad10[8];
    uint8_t* item;
};

struct ChallengeSub {
    uint8_t pad00[0x18];
    uint8_t flagA;
    uint8_t pad19[3];
    uint32_t kind;
    uint8_t active;
    uint8_t pad21[0x540F];
};
static_assert(sizeof(ChallengeSub) == 0x5430, "ChallengeSub");

} // namespace

// 0x1418BDFD0 (380B) - ScriptCountActiveChallenges
extern "C" int32_t ScriptCountActiveChallenges(void* L) {
    uint8_t* mgr = sub_1402BB980();
    if (!mgr) {
        sub_140590700(L, 0);
        return 1;
    }
    int32_t count = 0;
    auto* end = reinterpret_cast<ChallengeLink*>(mgr + 0x20);
    auto* cur = *reinterpret_cast<ChallengeLink**>(mgr + 0x28);
    for (; cur != end; cur = cur->next) {
        uint8_t* item = cur->item;
        if (item[0x55A8] != 0) {
            continue;
        }
        uint32_t st = *reinterpret_cast<const uint32_t*>(item + 8);
        if (st != 1 && st != 2) {
            continue;
        }
        if (item[0x55A0] == 0) {
            continue;
        }
        uint8_t* subBase = item[0x55A0] ? (item + 0x40) : nullptr;
        if (subBase[0x104] != 0x0A) {
            continue;
        }
        uint64_t guid[2]{};
        const uint64_t* pg = reinterpret_cast<const uint64_t*>(w98b_pguid_141268770());
        guid[0] = pg[0];
        guid[1] = pg[1];
        if (((guid[1] >> 58) & 0xFF) == 0) {
            continue;
        }
        if (!sub_141C588E0(mgr, item, guid)) {
            continue;
        }
        const auto* subs = *reinterpret_cast<const ChallengeSub* const*>(item + 0x170);
        uint64_t subCount = *reinterpret_cast<const uint64_t*>(item + 0x178);
        bool allReady = true;
        for (uint64_t i = 0; i < subCount; ++i) {
            if (subs[i].active) {
                if (subs[i].kind == 3) {
                    break;
                }
                if (subs[i].flagA == 0) {
                    allReady = false;
                }
            }
        }
        if (allReady) {
            ++count;
        }
    }
    sub_140590700(L, static_cast<uint64_t>(count));
    return 1;
}
