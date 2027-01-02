// 0x1419F7D90 (191B) - UI_TooltipSetItemByIdCheck  [real=0x1419F7D90]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UITooltipGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UITooltipObj {
    uint8_t pad00[0x510];
    UITooltipGuid targetGuid;
};
static_assert(offsetof(UITooltipObj, targetGuid) == 0x510, "targetGuid offset");

extern "C" {
uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
void* sub_141268AF0();
void* sub_1413CEBF0(void* listPtr, const void* pred, const UITooltipGuid* guid, uint32_t flag1, uint8_t flag2);
void sub_14058F940(void* luaState, int32_t value);
extern const void* g_uiTooltipGuidPredFn;
}

}  // namespace

int32_t UI_TooltipSetItemByIdCheck(void* luaState) {
    const char* errMsg = nullptr;
    auto* self = static_cast<const UITooltipObj*>(
        sub_140963720(&errMsg, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (errMsg != nullptr) {
        sub_140591520(luaState, errMsg);
        self = nullptr;
    }

    int32_t found = 0;
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    UITooltipGuid guid = self->targetGuid;
    if (player != nullptr && (guid.hi >> 58) != 0) {
        void* match = sub_1413CEBF0(player + 0x28FE0, &g_uiTooltipGuidPredFn, &guid, 1u, 1u);
        found = (match != nullptr) ? 1 : 0;
    }

    sub_14058F940(luaState, found);
    return 1;
}
