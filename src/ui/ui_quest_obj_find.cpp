#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_1406F4EC0(void*, const uint32_t*, const uint32_t*, const void*, void*, void*); // 0x1406F4EC0
extern bool sub_1417B98D0(uint32_t, uint8_t, uint8_t*, char*, uint32_t, uint32_t*, uint32_t*); // 0x1417B98D0
extern bool sub_1417C2FB0(void*, void*, void*); // 0x1417C2FB0
extern uint32_t* sub_14186A290(uint32_t*, uint32_t); // 0x14186A290
extern uint8_t g_data_142B8EC10[]; // 0x142B8EC10
}

namespace wow {

struct ObjReq_w282 {
    uint32_t pad00;
    uint8_t  type;     // +0x04
    uint8_t  pad05[3];
    uint32_t id;       // +0x08
    uint32_t flags;    // +0x0C
    uint8_t  pad10[0x0C];
    uint8_t  state;    // +0x1C
    uint8_t  pad1D[0x138 - 0x1D];
};
static_assert(sizeof(ObjReq_w282) == 0x138, "ObjReq_w282");
static_assert(offsetof(ObjReq_w282, type) == 0x04, "type");
static_assert(offsetof(ObjReq_w282, state) == 0x1C, "state");

struct QuestDef_w282 {
    uint8_t      pad0000[0x2E20];
    ObjReq_w282* entries; // +0x2E20
    uint64_t     count;   // +0x2E28
};
static_assert(offsetof(QuestDef_w282, entries) == 0x2E20, "entries");
static_assert(offsetof(QuestDef_w282, count) == 0x2E28, "count");

struct QuestLogSlot_w282 {
    uint8_t  pad00[0x54];
    uint32_t questId; // +0x54
};

struct PlayerQuest_w282 {
    uint8_t            pad00000[0xE9A0];
    QuestLogSlot_w282* logBase; // +0xE9A0
};
static_assert(offsetof(PlayerQuest_w282, logBase) == 0xE9A0, "logBase");

struct QuestOut_w282 {
    uint8_t  pad0000[0x10];
    uint64_t q10;         // +0x10
    uint8_t  pad0018[0x38];
    uint64_t q50;         // +0x50
    uint8_t  pad0058[0x08];
    uint8_t  flag60;      // +0x60
    char     text[0x1000];// +0x61
    char     type[0x40];  // +0x1061
    uint8_t  pad10A1[3];
    uint32_t val10A4;     // +0x10A4
    uint32_t val10A8;     // +0x10A8
    uint32_t flag10AC;    // +0x10AC
    uint32_t done10B0;    // +0x10B0
    uint32_t done10B4;    // +0x10B4
    uint8_t  state10B8;   // +0x10B8
};
static_assert(offsetof(QuestOut_w282, flag60) == 0x60, "flag60");
static_assert(offsetof(QuestOut_w282, type) == 0x1061, "type");
static_assert(offsetof(QuestOut_w282, state10B8) == 0x10B8, "state10B8");

// 0x1417BB100 (564B) - Quest_FindObjectObjective
int Quest_FindObjectObjective_w282(
    PlayerQuest_w282* player,
    uint32_t,
    uint32_t objId,
    QuestOut_w282* out)
{
    using GetCtxFn   = void*(__fastcall*)(uint8_t*);
    using FindDefFn  = QuestDef_w282*(__fastcall*)(void*, uint32_t*, void*, uint64_t, uint64_t);
    using IsDoneFn   = bool(__fastcall*)(PlayerQuest_w282*, QuestDef_w282*);
    using FormatFn   = bool(__fastcall*)(uint32_t, uint8_t, uint8_t*, char*, uint32_t, uint32_t*, uint32_t*);

    if (!out || !player) {
        return 0;
    }

    out->type[0]   = '\0';
    out->val10A8   = 0;
    out->val10A4   = 0;
    out->done10B0  = 0;
    out->done10B4  = 0;
    out->state10B8 = 0;
    out->text[0]   = '\0';

    uint8_t ctxBuf[0x18]{};
    void* ctx = reinterpret_cast<GetCtxFn>(&sub_14186A290)(ctxBuf);
    uint32_t questId = 0;
    QuestDef_w282* def = reinterpret_cast<FindDefFn>(&sub_1406F4EC0)(
        reinterpret_cast<void*>(g_data_142B8EC10), &questId, ctx, out->q10, out->q50);

    QuestLogSlot_w282* slot = nullptr;
    if (questId != 0) {
        auto* p = reinterpret_cast<uint8_t*>(player->logBase) + 0x54;
        for (uint32_t i = 0; i < 0x19u; ++i) {
            if (*reinterpret_cast<uint32_t*>(p) == questId) {
                slot = reinterpret_cast<QuestLogSlot_w282*>(p - 0x54);
                break;
            }
            p += 0x40;
        }
    }
    if (!def || !slot || def->count == 0) {
        return 0;
    }

    ObjReq_w282* end = def->entries + def->count;
    for (ObjReq_w282* cur = def->entries; cur != end; ++cur) {
        if (cur->id != objId) {
            continue;
        }
        if ((cur->flags & 0x48u) == 8u) {
            out->done10B0 = 1;
            out->done10B4 = 0;
            return 1;
        }
        out->state10B8 = (cur->state != 0) ? 1u : 0u;
        if (cur->type != 0x0Eu) {
            continue;
        }
        uint8_t isDone = (out->flag60 != 0 || reinterpret_cast<IsDoneFn>(&sub_1417C2FB0)(player, def)) ? 1u : 0u;
        uint32_t v1 = 0;
        uint32_t v2 = 0;
        if (reinterpret_cast<FormatFn>(&sub_1417B98D0)(cur->id, isDone, &cur->state, out->text, 0x1000u, &v1, &v2)) {
            const char* src = "object";
            for (int i = 0; i < 0x3F; ++i) {
                char c = src[i];
                out->type[i] = c;
                if (c == '\0') break;
            }
            out->val10A4  = v1;
            out->val10A8  = v2;
            out->flag10AC = isDone;
            out->done10B0 = 1;
            out->done10B4 = 1;
            return 1;
        }
    }
    return 0;
}

} // namespace wow
