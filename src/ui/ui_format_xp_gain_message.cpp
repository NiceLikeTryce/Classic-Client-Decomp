// 0x141618E50 (376B) - UI_FormatXpGainMessage  [real=0x141618E50]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIXpSourceUnit {
    uint8_t pad00[0x20];
    uint8_t unitKind;
};
static_assert(offsetof(UIXpSourceUnit, unitKind) == 0x20, "unitKind offset");

extern "C" {
extern const uint32_t g_uiUnitKindMaskTable[];
const char* sub_1412CFB60(const UIXpSourceUnit* unit, uint32_t flag0, uint32_t flag1, uint32_t flag2);
const char* sub_140962A00(const char* key, int32_t fallback, uint32_t flag0, uint32_t flag1);
void sub_14020C530(char* dst, uint32_t cap, const char* fmt, ...);
void sub_1416068E0(const char* msg, uint32_t chatType, uint32_t flag);
}

}  // namespace

void UI_FormatXpGainMessage(const UIXpSourceUnit* unit, int32_t totalXp, float groupScale) {
    int32_t baseXp = static_cast<int32_t>(static_cast<float>(totalXp) / groupScale);
    char messageBuf[0xBB8];

    if (unit != nullptr && ((g_uiUnitKindMaskTable[unit->unitKind] >> 3) & 1u) != 0) {
        const char* sourceName = sub_1412CFB60(unit, 0, 1, 0);
        if (baseXp == totalXp) {
            const char* fmt = sub_140962A00("COMBATLOG_XPGAIN_FIRSTPERSON", -1, 0, 0);
            sub_14020C530(messageBuf, sizeof(messageBuf), fmt, sourceName, totalXp);
        } else {
            const char* key = (baseXp < totalXp)
                ? "COMBATLOG_XPGAIN_FIRSTPERSON_GROUP"
                : "COMBATLOG_XPGAIN_FIRSTPERSON_RAID";
            int32_t diff = totalXp - baseXp;
            if (diff < 0) {
                diff = -diff;
            }
            const char* fmt = sub_140962A00(key, -1, 0, 0);
            sub_14020C530(messageBuf, sizeof(messageBuf), fmt, sourceName, totalXp, diff);
        }
    } else {
        if (baseXp == totalXp) {
            const char* fmt = sub_140962A00("COMBATLOG_XPGAIN_FIRSTPERSON_UNNAMED", -1, 0, 0);
            sub_14020C530(messageBuf, sizeof(messageBuf), fmt, totalXp);
        } else {
            const char* key = (baseXp < totalXp)
                ? "COMBATLOG_XPGAIN_FIRSTPERSON_UNNAMED_GROUP"
                : "COMBATLOG_XPGAIN_FIRSTPERSON_UNNAMED_RAID";
            int32_t diff = totalXp - baseXp;
            if (diff < 0) {
                diff = -diff;
            }
            const char* fmt = sub_140962A00(key, -1, 0, 0);
            sub_14020C530(messageBuf, sizeof(messageBuf), fmt, totalXp, diff);
        }
    }

    sub_1416068E0(messageBuf, 0x21u, 0);
}
