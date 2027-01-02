// 0x1416B7C50 (335B) - RaidUpdateMemberReadyCheck
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern void sub_1409BCFA0(void* entry, char* buf, uint32_t maxLen, uint32_t flag); // 0x1409BCFA0
extern void* sub_1409BD090(void* cache, const void* guid, uint32_t flag, uint32_t zero); // 0x1409BD090
extern void sub_14109BDE0(const void* guid, uint8_t ready); // 0x14109BDE0
extern void sub_1416074E0(const char* msg, uint32_t type, void* user); // 0x1416074E0
extern uint8_t g_nameCache_142B8EA90[]; // 0x142B8EA90
extern char g_strRaidNotReady_1427FF208[]; // 0x1427FF208
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct RaidSlot {
    uint64_t pad00;
    uint32_t status;
    uint32_t pad0C;
    Guid128 guid;
};

struct ReadyPacket {
    uint8_t pad00[0x30];
    Guid128 guid;
    uint8_t ready;
};

} // namespace

// 0x1416B7C50 (335B) - RaidUpdateMemberReadyCheck
extern "C" void RaidUpdateMemberReadyCheck(RaidSlot* const* slots, const ReadyPacket* pkt) {
    auto* state = *reinterpret_cast<const uint32_t* const*>(reinterpret_cast<const uint8_t*>(slots) + 0x160);
    for (uint32_t i = 0; i < 0x28u; ++i) {
        RaidSlot* s = slots[i];
        if (!s || s->guid.lo != pkt->guid.lo || s->guid.hi != pkt->guid.hi) {
            continue;
        }
        if (!state) {
            return;
        }
        uint8_t ready = pkt->ready;
        s->status = ready ? 2u : 1u;
        if (!ready) {
            Guid128 g = s->guid;
            void* entry = sub_1409BD090(g_nameCache_142B8EA90, &g, 0, 0);
            if (entry && (state[1] == 1u || state[1] == 2u)) {
                char nameBuf[0x138]{};
                char msgBuf[0x100]{};
                sub_1409BCFA0(entry, nameBuf, 0x132u, 0);
                const char* fmt = w98b_loc_str_140962a00(g_strRaidNotReady_1427FF208, -1, 0);
                w98b_snprintf_14020c530(msgBuf, 0x100, fmt, nameBuf);
                sub_1416074E0(msgBuf, 0, nullptr);
            }
        }
        Guid128 g = s->guid;
        sub_14109BDE0(&g, ready);
        return;
    }
}
