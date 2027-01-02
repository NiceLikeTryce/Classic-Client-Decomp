#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

// 0x1419F21A0 (613B) - ui_lua_tooltip_set_quest_item_1419F21A0
// Validates Lua arguments, resolves the quest item descriptor, populates the
// tooltip item binding block, builds the hyperlink, and renders the tooltip.

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
uint32_t sub_14058F500(void* luaState, int32_t idx);
uint32_t sub_14058F530(void* luaState, int32_t idx);
int32_t sub_1405908A0(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, uint64_t* outLen);
void sub_140591520(void* luaState, const char* errMsg);
void sub_1406DAA40(void* itemDesc);
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t required,
                    uint8_t a, uint8_t b);
void sub_1409A5750(void* dst, const void* src);
void sub_140B1AB40(void* dst);
void sub_140C497E0(void* itemDesc);
void sub_140C57260(void* dst, const void* src);
void sub_141869230(const char* typeStr, int32_t index, void* itemDesc);
void sub_1418693A0(const char* typeStr, int32_t index, char* outName, uint32_t maxName,
                   void* outQuality, void* outNumItems, void* outUsable, void* outItemId);
void sub_1419FB910(void* outLink, uint32_t itemId, const void* tag, uint64_t* outPair);
void sub_141A0FBC0(void* itemBlock);
uint32_t sub_141A16B30();
void sub_141A1D450(void* tooltip, void* link);
void sub_141A20B20(void* itemBlock, uint32_t itemId);
}

namespace {

constexpr uintptr_t kQuestLinkTagVa = 0x1431ED6A0u;

struct QuestItemDesc {
    int32_t itemId;
    uint32_t pad04;
    uint8_t flag08;
    uint8_t pad09[0x07];
    uint8_t extra10[0x100];
};

struct TooltipLink {
    uintptr_t tagged;
    uint8_t pad08[0x58];
    void* itemBlock;
    uint8_t pad68[0x38];
    uint8_t activeFlag;
};

struct TooltipVtable {
    void (*destroy)(void* self, uint32_t flags);
};

}  // namespace

int32_t ui_lua_tooltip_set_quest_item_1419F21A0(void* luaState) {
    const char* err = nullptr;
    uint32_t typeId = sub_141A16B30();
    auto* tooltip = static_cast<uint8_t*>(sub_140963720(&err, luaState, typeId, 1u, 0u, 0u));
    if (err) {
        sub_140591520(luaState, err);
    }

    if (!sub_14058F530(luaState, 2) || !sub_14058F500(luaState, 3)) {
        sub_140591520(luaState, "Invalid quest item in SetQuestItem(\"type\", index)");
        return 0;
    }

    const char* typeStr = sub_140590920(luaState, 2, nullptr);
    int32_t index = sub_1405908A0(luaState, 3);

    QuestItemDesc desc{};
    sub_140C497E0(&desc);
    sub_141869230(typeStr, index - 1, &desc);
    if (desc.itemId <= 0) {
        sub_1406DAA40(&desc);
        sub_140591520(luaState, "Invalid quest item in SetQuestItem(\"type\", index)");
        return 0;
    }

    char nameBuf[0x100]{};
    uint32_t quality = 0;
    uint32_t numItems = 0;
    uint32_t usable = 0;
    uint32_t itemIdOut = 0;
    sub_1418693A0(typeStr, index - 1, nameBuf, sizeof(nameBuf), &itemIdOut, &quality, &numItems, &usable);

    uint8_t* itemBlock = tooltip + 0x608;
    sub_141A0FBC0(itemBlock);
    *reinterpret_cast<uint32_t*>(itemBlock + 0x264) = quality;
    itemBlock[0x26D] = 1u;
    sub_141A20B20(itemBlock, static_cast<uint32_t>(desc.itemId));
    *reinterpret_cast<int32_t*>(itemBlock) = desc.itemId;
    *reinterpret_cast<uint32_t*>(itemBlock + 0x240) = *reinterpret_cast<const uint32_t*>(nameBuf + 0x40);
    *reinterpret_cast<uint32_t*>(itemBlock + 0x244) = *reinterpret_cast<const uint32_t*>(nameBuf + 0x44);
    sub_140C57260(itemBlock + 0x1D8, nameBuf);

    if (desc.extra10[0] != 0) {
        itemBlock[0x270] = desc.flag08;
        sub_1409A5750(itemBlock + 0x278, desc.extra10);
    } else {
        sub_140B1AB40(itemBlock + 0x270);
    }

    TooltipLink link{};
    uint64_t pair[2]{0, 0};
    sub_1419FB910(&link, static_cast<uint32_t>(desc.itemId),
                  reinterpret_cast<const void*>(kQuestLinkTagVa), pair);
    link.itemBlock = itemBlock;
    link.activeFlag = 1u;
    sub_141A1D450(tooltip, &link);

    if ((link.tagged & 1u) != 0) {
        void* ptr = reinterpret_cast<void*>(link.tagged & ~uintptr_t(1));
        if (ptr) {
            auto* vt = *reinterpret_cast<TooltipVtable**>(&link);
            vt->destroy(&link, 0u);
            if ((link.tagged & 1u) != 0) {
                sub_14020B190(reinterpret_cast<void*>(link.tagged & ~uintptr_t(1)), nullptr, -6, 0u);
                link.tagged = 1u;
            }
        }
    }

    sub_1406DAA40(&desc);
    return 0;
}
