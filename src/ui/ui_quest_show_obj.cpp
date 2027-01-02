#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1417B65D0(void*, uint32_t); // 0x1417B65D0
extern bool sub_1417C2FB0(void*, void*, void*); // 0x1417C2FB0
}

namespace wow {

struct QuestObj_w401 {
    uint8_t  pad00[0x04];
    uint8_t  type;
    uint8_t  pad05[0x0B];
    uint32_t flags;
    uint8_t  pad14[0x124];
};
static_assert(sizeof(QuestObj_w401) == 0x138, "QuestObj_w401");

struct QuestRec_w401 {
    uint32_t       questId;
    uint8_t        pad0004[0x2E1C];
    QuestObj_w401* objs;
};
static_assert(offsetof(QuestRec_w401, objs) == 0x2E20, "objs");

struct ObjRange_w401 {
    QuestObj_w401* begin;
    QuestObj_w401* end;
};

// 0x1417C2A50 (460B) - UI_Quest_CanShowObjective
bool UI_Quest_CanShowObjective_w401(void* ctx, QuestRec_w401* qrec, QuestObj_w401* obj) {
    using GetRangeFn = void(__fastcall*)(ObjRange_w401*, uint32_t);
    using CheckFn    = bool(__fastcall*)(void*, QuestRec_w401*, QuestObj_w401*);

    int32_t idx = static_cast<int32_t>(obj - qrec->objs);
    if (obj->flags & 0x40) {
        ObjRange_w401 rng{};
        reinterpret_cast<GetRangeFn>(&sub_1417B65D0)(&rng, qrec->questId);
        QuestObj_w401* target = obj;
        for (QuestObj_w401* it = rng.end; it != rng.begin; ++it) {
            if (it && it->type == 0xF && (it->flags & 0x40) == 0) {
                target = it;
            }
        }
        return UI_Quest_CanShowObjective_w401(ctx, qrec, target) &&
               !reinterpret_cast<CheckFn>(&sub_1417C2FB0)(ctx, qrec, target);
    }

    if (idx == 0) {
        return true;
    }

    bool allDone = true;
    bool prevBit = false;
    int32_t stopIdx = -1;
    for (int32_t i = idx - 1; i >= 0; --i) {
        QuestObj_w401* cur = &qrec->objs[i];
        bool done = reinterpret_cast<CheckFn>(&sub_1417C2FB0)(ctx, qrec, cur);
        if (cur->flags & 2) {
            stopIdx = i;
            prevBit = done;
            break;
        }
        if (allDone && !done && (cur->flags & 0x44) == 0) {
            allDone = false;
        }
    }

    if ((obj->flags & 2) != 0) {
        if (stopIdx == -1) {
            return allDone;
        }
        return prevBit && allDone;
    }
    if (!prevBit && stopIdx != -1) {
        return UI_Quest_CanShowObjective_w401(ctx, qrec, &qrec->objs[stopIdx]);
    }
    return false;
}

} // namespace wow
