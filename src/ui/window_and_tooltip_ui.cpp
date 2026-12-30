#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct ImGuiViewportPos {
    std::uint8_t pad00[8];
    std::uint64_t posPacked;
};
static_assert(offsetof(ImGuiViewportPos, posPacked) == 8, "posPacked offset");

struct ImGuiWindowLayout {
    std::uint8_t pad00[64];
    std::int32_t anchorFlags;
    float anchorX;
    float anchorY;
    std::uint8_t pad4C[4];
    float posX;
    float posY;
    float sizeX;
    float sizeY;
    float fullSizeX;
    float fullSizeY;
    std::uint8_t pad68[210 - 104];
    std::uint8_t collapsed;
    std::uint8_t padD3[1114 - 211];
    std::uint16_t windowOrder;
    std::uint8_t pad45C[1160 - 1116];
    std::int32_t childFlags;
};
static_assert(offsetof(ImGuiWindowLayout, anchorFlags) == 64, "anchorFlags offset");
static_assert(offsetof(ImGuiWindowLayout, posX) == 80, "posX offset");
static_assert(offsetof(ImGuiWindowLayout, sizeX) == 88, "sizeX offset");
static_assert(offsetof(ImGuiWindowLayout, fullSizeX) == 96, "fullSizeX offset");
static_assert(offsetof(ImGuiWindowLayout, collapsed) == 210, "collapsed offset");
static_assert(offsetof(ImGuiWindowLayout, windowOrder) == 1114, "windowOrder offset");
static_assert(offsetof(ImGuiWindowLayout, childFlags) == 1160, "childFlags offset");

struct ImGuiWindowApplyDesc {
    std::uint8_t pad00[4];
    std::int16_t offsetX;
    std::int16_t offsetY;
    std::int16_t sizeX;
    std::int16_t sizeY;
    std::int16_t anchorX;
    std::int16_t anchorY;
    std::int32_t anchorFlags;
    std::int32_t childFlags;
    std::uint8_t pad18[4];
    std::uint16_t windowOrder;
    std::uint8_t collapsed;
    std::uint8_t pad1F;
};
static_assert(sizeof(ImGuiWindowApplyDesc) == 32, "ImGuiWindowApplyDesc size");

struct AuctionSortEntry {
    std::uint32_t active;
    std::uint32_t reversed;
    std::uint32_t present;
};
static_assert(sizeof(AuctionSortEntry) == 12, "AuctionSortEntry size");

struct RefundableItemMeta {
    std::uint8_t pad00[88];
    std::uint8_t flags;
    std::uint8_t pad59[3];
    std::int32_t purchaseTime;
};
static_assert(offsetof(RefundableItemMeta, flags) == 88, "flags offset");
static_assert(offsetof(RefundableItemMeta, purchaseTime) == 92, "purchaseTime offset");

struct Guid128 {
    std::uint64_t lo;
    std::uint64_t hi;
};
static_assert(sizeof(Guid128) == 16, "Guid128 size");

struct ContainerItemSlot {
    std::uint8_t pad00[16];
    Guid128* ownerGuid;
    std::uint8_t pad18[392 - 24];
    struct {
        std::uint8_t pad00[268];
        std::int32_t expiresAt;
    }* itemDynamic;
    std::uint8_t pad190[2256 - 400];
    std::uint8_t itemFlags;
    std::uint8_t pad8D1[2336 - 2257];
    RefundableItemMeta* refundMeta;
};
static_assert(offsetof(ContainerItemSlot, ownerGuid) == 16, "ownerGuid offset");
static_assert(offsetof(ContainerItemSlot, itemDynamic) == 392, "itemDynamic offset");
static_assert(offsetof(ContainerItemSlot, itemFlags) == 2256, "itemFlags offset");
static_assert(offsetof(ContainerItemSlot, refundMeta) == 2336, "refundMeta offset");

struct ContainerTooltipContext {
    std::uint8_t pad00[48];
    std::uint64_t flags;
    ContainerItemSlot* item;
    std::uint64_t pad40;
    std::uint64_t ownerUnit;
};
static_assert(offsetof(ContainerTooltipContext, flags) == 48, "flags offset");
static_assert(offsetof(ContainerTooltipContext, item) == 56, "item offset");
static_assert(offsetof(ContainerTooltipContext, ownerUnit) == 72, "ownerUnit offset");

struct PlayerContainerBase {
    std::uint8_t pad00[167904];
    std::int32_t inventoryBagSlots;
};
static_assert(offsetof(PlayerContainerBase, inventoryBagSlots) == 167904, "inventoryBagSlots offset");

struct GlueClassCreateInfo {
    std::int32_t classID;
    std::uint32_t pad04;
    const char* name;
    const char* fileName;
    std::uint8_t enabled;
    std::uint8_t pad19[3];
    std::int32_t disabledReason;
    std::int32_t startingLevel;
    std::uint8_t allowBoost;
    std::uint8_t pad25[3];
};
static_assert(sizeof(GlueClassCreateInfo) == 40, "GlueClassCreateInfo size");

struct ChatDbIterator {
    void** vtbl;
};

struct ChatDbRecordHeader {
    std::int32_t id;
    std::int32_t nameOffset;
};

struct IContainerBagVtbl {
    std::uint8_t pad00[848];
    std::int32_t* (*GetInventory)(void* self);
};

struct IContainerBagObj {
    IContainerBagVtbl* vtbl;
};

extern "C" {
extern std::uint8_t _ImageBase[];
extern void* qword_14329D1A8;
extern Guid128 unk_1431C12F0[10];
extern Guid128 xmmword_1431AE360;
extern void* qword_1431709B8;
extern ChatDbIterator* qword_142CE1DF0;
extern const char Buf[];
extern std::uint8_t unk_1431A3B60[];
extern std::uint32_t dword_142BC0B34;
extern std::uint8_t unk_142BC0C3C[];

int _stricmp(const char* a, const char* b);

std::uint32_t cfgs_140590100(void* lua, std::int64_t idx);
std::uint32_t lua_isstring_140590130(void* lua, std::int64_t idx);
std::int32_t lua_type_1405916d0(void* lua, std::int64_t idx);
std::uint32_t lua_toboolean_140591440(void* lua, std::int64_t idx);
std::int32_t sub_1405908A0(void* lua, std::int64_t idx);
double sub_1405909C0(void* lua, std::int64_t idx);
const char* sub_140590920(void* lua, std::int64_t idx, std::size_t* len);
std::int64_t lua_tolstring_140591520(void* lua, const char* msg);
void lua_pushnumber(void* lua);
void sub_14058F940(void* lua, std::uint64_t b);
std::uint32_t sub_14058E890(void* lua, std::int64_t extra);
void sub_14058F0E0(void* lua, std::uint32_t idx, const char* field);
std::uint32_t sub_14058F200(void* lua);
std::int64_t sub_140590650(void* lua, std::uint32_t count);

std::uint8_t sub_14189DF90(char* sortName);
PlayerContainerBase* sub_141268AF0(std::int64_t a, std::int64_t b);
std::int32_t two_br_1413d1280(std::int32_t* inv);
std::uint8_t sub_1413CE6D0();
IContainerBagObj* sub_141484770(const Guid128* guid, std::int64_t type, const char* file, std::int64_t line);
ContainerItemSlot* sub_1413D0430(std::int32_t* inv, std::uint32_t slot);
std::int32_t sub_14124581C(std::uint64_t unit);
std::uint8_t sub_14132F6A0(ContainerItemSlot* item);

void sub_140C9D160(void** luaWrap, const std::uint32_t* stackIdx, const char* errCtx, std::int32_t flags, std::int32_t* out);
void sub_140CE0BF0(void** luaWrap, const std::uint32_t* stackIdx, const char* errCtx, std::int32_t flags, std::int32_t* out);
void sub_140CAE550(void** luaWrap, std::uint32_t stackIdx, const char* errCtx);

std::uint8_t sub_1407E5090(std::uint64_t flags, std::uint64_t mask);
void sub_141332800();
void sub_1402006B0(char* dst, const char* fmt, const char* arg);
void sub_140200680(char* dst, const char* fmt, std::uint32_t val);
const char* sub_140962A00(const char* key, std::uint32_t count, void* extra);
void sub_1419FA560(char* dst, const char* fmt, std::int64_t val);
void sub_14020C530(void* dst, std::int32_t size, const std::uint8_t* fmt, std::uint32_t val);
void sub_14020C390(void* dst, std::int32_t size, const std::uint8_t* fmt, const char* val);
void sub_141A09FD0(std::int32_t tooltip, const char* text, std::int32_t a, const void* colorA,
                   const void* colorB, std::int32_t wrap, std::int32_t b);

std::int32_t* sub_1408824F0(ChatDbIterator* db, char* scratch);
std::uint32_t sub_14020B8F0(const char* a, const char* b, std::uint64_t maxLen);
void sub_141606300(void* chatWindow, const char* channelName, std::uint32_t channelId);
}

static inline bool MatchAuctionTable(const AuctionSortEntry* table, void* lua) {
    for (std::uint32_t i = 0; i < 13u; ++i) {
        if (table[i].present && table[i].active == 1u) {
            sub_14058F940(lua, table[i].reversed);
            sub_14058F940(lua, 1u);
            return true;
        }
    }
    return false;
}

static inline void ReadLuaOptionalStringField(void* lua, std::uint32_t tableIdx, const char* fieldName,
                                              const char* errCtx, const char** outStr) {
    if (!sub_14058E890(lua, 1)) {
        lua_tolstring_140591520(lua, "stack overflow");
        return;
    }
    sub_14058F0E0(lua, tableIdx, fieldName);
    const std::uint32_t vIdx = sub_14058F200(lua);
    if (lua_type_1405916d0(lua, vIdx) > 0) {
        if (lua_isstring_140590130(lua, vIdx)) {
            if (sub_14058E890(lua, 1)) {
                *outStr = sub_140590920(lua, vIdx, nullptr);
            } else {
                lua_tolstring_140591520(lua, "stack overflow");
            }
        } else {
            void* wrap[1] = { lua };
            sub_140CAE550(wrap, vIdx, errCtx);
        }
    } else {
        lua_tolstring_140591520(lua, errCtx);
    }
    sub_140590650(lua, 0xFFFFFFFEu);
}

static inline void ReadLuaOptionalBoolField(void* lua, std::uint32_t tableIdx, const char* fieldName,
                                            const char* errCtx, std::uint8_t* outBool) {
    if (!sub_14058E890(lua, 1)) {
        lua_tolstring_140591520(lua, "stack overflow");
        return;
    }
    sub_14058F0E0(lua, tableIdx, fieldName);
    const std::uint32_t vIdx = sub_14058F200(lua);
    if (lua_type_1405916d0(lua, vIdx) > 0) {
        if (sub_14058E890(lua, 1)) {
            *outBool = (lua_toboolean_140591440(lua, vIdx) != 0) ? 1u : 0u;
        } else {
            lua_tolstring_140591520(lua, "stack overflow");
        }
    } else {
        lua_tolstring_140591520(lua, errCtx);
    }
    sub_140590650(lua, 0xFFFFFFFEu);
}

} // namespace

// 0x141FD064A (4932B) ImGuiWindowApplyRect
std::int64_t ImGuiWindowApplyRect(ImGuiWindowLayout* win, const ImGuiWindowApplyDesc* desc) {
    ImGuiViewportPos** viewports = reinterpret_cast<ImGuiViewportPos**>(qword_14329D1A8);
    std::memcpy(&win->anchorX, &viewports[992]->posPacked, sizeof(std::uint64_t));

    float baseX = win->anchorX;
    if (desc->anchorFlags != 0) {
        win->anchorFlags = desc->anchorFlags;
        baseX = static_cast<float>(desc->anchorX);
        win->anchorX = baseX;
        win->anchorY = static_cast<float>(desc->anchorY);
    }

    win->posX = static_cast<float>(static_cast<std::int32_t>(static_cast<float>(desc->offsetX) + baseX));
    win->posY = static_cast<float>(static_cast<std::int32_t>(static_cast<float>(desc->offsetY) + win->anchorY));

    if (desc->sizeX > 0 && desc->sizeY > 0) {
        const float sx = static_cast<float>(desc->sizeX);
        const float sy = static_cast<float>(desc->sizeY);
        win->fullSizeX = sx;
        win->fullSizeY = sy;
        win->sizeX = sx;
        win->sizeY = sy;
    }

    win->collapsed = desc->collapsed;
    win->childFlags = desc->childFlags;
    win->windowOrder = desc->windowOrder;
    return desc->windowOrder;
}

// 0x14188D5C5 (4272B) LuaIsAuctionSortReversed
std::int64_t LuaIsAuctionSortReversed(void* lua) {
    if (!lua_isstring_140590130(lua, 1) || !lua_isstring_140590130(lua, 2)) {
        lua_tolstring_140591520(lua, "Usage: IsAuctionSortReversed(\"type\", \"sort\")");
        return 0;
    }

    const char* listType = sub_140590920(lua, 1, nullptr);
    char* sortName = const_cast<char*>(sub_140590920(lua, 2, nullptr));
    if (!sub_14189DF90(sortName)) {
        return 0;
    }

    const AuctionSortEntry* table = nullptr;
    if (_stricmp(listType, "owner") == 0) {
        table = reinterpret_cast<const AuctionSortEntry*>(_ImageBase + 52356560);
    } else if (_stricmp(listType, "bidder") == 0) {
        table = reinterpret_cast<const AuctionSortEntry*>(_ImageBase + 52356720);
    } else if (_stricmp(listType, "list") == 0) {
        table = reinterpret_cast<const AuctionSortEntry*>(_ImageBase + 52356400);
    }

    if (table && MatchAuctionTable(table, lua)) {
        return 2;
    }

    sub_14058F940(lua, 0u);
    sub_14058F940(lua, 0u);
    return 2;
}

// 0x1417FC890 (4165B) LuaGetContainerItemPurchaseInfo
std::int64_t LuaGetContainerItemPurchaseInfo(void* lua) {
    if (!cfgs_140590100(lua, 1) || !cfgs_140590100(lua, 2)) {
        lua_tolstring_140591520(lua, "Usage: GetContainerItemPurchaseInfo(index, slot[, isEquipped])");
        return 0;
    }

    PlayerContainerBase* player = sub_141268AF0(0, 0);
    if (!player) {
        return 0;
    }

    std::int32_t* inv = nullptr;
    std::int32_t slotIdx = 0;

    if (!lua_toboolean_140591440(lua, 3)) {
        slotIdx = sub_1405908A0(lua, 2) - 1;
        const std::int32_t bagIdx = sub_1405908A0(lua, 1) - 1;
        PlayerContainerBase* activePlayer = sub_141268AF0(0, 0);
        if (!activePlayer) {
            return 0;
        }
        if (bagIdx < 0) {
            inv = &activePlayer->inventoryBagSlots;
            bool inRange = true;
            switch (bagIdx) {
                case -5: slotIdx += 75; inRange = (slotIdx <= 80); break;
                case -3: slotIdx += 94; inRange = (slotIdx <= 125); break;
                case -2: slotIdx += 47; inRange = (slotIdx <= 70); break;
                case -1:
                    slotIdx += 23;
                    inRange = (slotIdx <= two_br_1413d1280(&activePlayer->inventoryBagSlots) + 23);
                    break;
                default: break;
            }
            if (!inRange) {
                return 0;
            }
        } else {
            if (bagIdx >= 10) {
                return 0;
            }
            Guid128 zeroGuid = {};
            const Guid128 bagGuid = (bagIdx < 4 || sub_1413CE6D0()) ? unk_1431C12F0[bagIdx] : zeroGuid;
            IContainerBagObj* bag = sub_141484770(
                &bagGuid,
                4,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp",
                614);
            if (!bag) {
                return 0;
            }
            inv = bag->vtbl->GetInventory(bag);
        }

        if (!inv || slotIdx < 0 || slotIdx >= *inv) {
            return 0;
        }
    } else {
        slotIdx = sub_1405908A0(lua, 2) - 1;
        if (static_cast<std::uint32_t>(slotIdx) > 0x12u) {
            return 0;
        }
        inv = &player->inventoryBagSlots;
    }

    ContainerItemSlot* item = sub_1413D0430(inv, static_cast<std::uint32_t>(slotIdx));
    if (!item) {
        return 0;
    }
    if (item->ownerGuid->lo == xmmword_1431AE360.lo && item->ownerGuid->hi == xmmword_1431AE360.hi) {
        return 0;
    }
    RefundableItemMeta* meta = item->refundMeta;
    if (!meta || meta->purchaseTime - sub_14124581C(reinterpret_cast<std::uint64_t>(player)) + 7200 <= 0) {
        return 0;
    }

    lua_pushnumber(lua);
    lua_pushnumber(lua);
    lua_pushnumber(lua);
    lua_pushnumber(lua);
    sub_14058F940(lua, sub_14132F6A0(item));
    return 5;
}

// 0x140CE7800 (3072B) GlueLuaReadClassCreateInfo
std::int64_t GlueLuaReadClassCreateInfo(void* lua, std::uint32_t tableIdx, const char* errCtx, GlueClassCreateInfo* out) {
    void* wrap[1] = { lua };
    std::uint32_t stackIdx = 0;

    if (sub_14058E890(lua, 1)) {
        sub_14058F0E0(lua, tableIdx, "classID");
        stackIdx = sub_14058F200(lua);
        sub_140C9D160(wrap, &stackIdx, errCtx, 0, &out->classID);
        sub_140590650(lua, 0xFFFFFFFEu);
    } else {
        lua_tolstring_140591520(lua, "stack overflow");
    }

    ReadLuaOptionalStringField(lua, tableIdx, "name", errCtx, &out->name);
    ReadLuaOptionalStringField(lua, tableIdx, "fileName", errCtx, &out->fileName);
    ReadLuaOptionalBoolField(lua, tableIdx, "enabled", errCtx, &out->enabled);

    if (sub_14058E890(lua, 1)) {
        sub_14058F0E0(lua, tableIdx, "disabledReason");
        stackIdx = sub_14058F200(lua);
        sub_140CE0BF0(wrap, &stackIdx, errCtx, 0, &out->disabledReason);
        sub_140590650(lua, 0xFFFFFFFEu);
    } else {
        lua_tolstring_140591520(lua, "stack overflow");
    }

    if (sub_14058E890(lua, 1)) {
        sub_14058F0E0(lua, tableIdx, "startingLevel");
        stackIdx = sub_14058F200(lua);
        sub_140C9D160(wrap, &stackIdx, errCtx, 0, &out->startingLevel);
        sub_140590650(lua, 0xFFFFFFFEu);
    } else {
        lua_tolstring_140591520(lua, "stack overflow");
    }

    if (!sub_14058E890(lua, 1)) {
        return lua_tolstring_140591520(lua, "stack overflow");
    }
    sub_14058F0E0(lua, tableIdx, "allowBoost");
    const std::uint32_t vIdx = sub_14058F200(lua);
    if (lua_type_1405916d0(lua, vIdx) > 0) {
        if (sub_14058E890(lua, 1)) {
            out->allowBoost = (lua_toboolean_140591440(lua, vIdx) != 0) ? 1u : 0u;
        } else {
            lua_tolstring_140591520(lua, "stack overflow");
        }
    } else {
        lua_tolstring_140591520(lua, errCtx);
    }
    return sub_140590650(lua, 0xFFFFFFFEu);
}

// 0x141A06300 (3072B) TooltipFormatRefundTimeRemaining
bool TooltipFormatRefundTimeRemaining(std::int32_t tooltipId, const ContainerTooltipContext* ctx) {
    ContainerItemSlot* item = ctx->item;
    RefundableItemMeta* meta = item->refundMeta;
    if (!meta) {
        if (sub_1407E5090(ctx->flags, 4096u) && (item->itemFlags & 2u) == 0u) {
            sub_141332800();
            return true;
        }
        return false;
    }
    if ((meta->flags & 1u) != 0u) {
        return false;
    }

    std::int32_t limitTime = item->itemDynamic->expiresAt;
    if (meta->purchaseTime < limitTime) {
        limitTime = meta->purchaseTime;
    }
    const std::int64_t remainingSigned = static_cast<std::int64_t>(limitTime) - sub_14124581C(ctx->ownerUnit) + 7200;
    if (remainingSigned <= 0) {
        return false;
    }

    std::uint64_t remaining = static_cast<std::uint64_t>(remainingSigned);
    char keyBuf[256];
    char durBuf[2048];
    char lineBuf[4096];

    if (remaining - 3660u > 0xDD3u) {
        durBuf[0] = '\0';
        const char* suffixFmt = "%s_DAYS";
        if (remaining < 86400u) {
            if (remaining < 3600u) {
                if (remaining < 60u) {
                    suffixFmt = "%s_SEC";
                } else {
                    remaining /= 60u;
                    if (remaining == 60u) {
                        remaining = 1u;
                        suffixFmt = "%s_HOURS";
                    } else {
                        suffixFmt = "%s_MIN";
                    }
                }
            } else {
                remaining /= 3600u;
                if (remaining == 24u) {
                    remaining = 1u;
                    suffixFmt = "%s_DAYS";
                } else {
                    suffixFmt = "%s_HOURS";
                }
            }
        } else {
            remaining /= 86400u;
        }
        sub_1402006B0(keyBuf, suffixFmt, "INT_SPELL_DURATION");
        const auto* fmt = reinterpret_cast<const std::uint8_t*>(sub_140962A00(keyBuf, 0xFFFFFFFFu, nullptr));
        sub_14020C530(durBuf, 2048, fmt, static_cast<std::uint32_t>(remaining));
    } else {
        const std::uint32_t minutes = static_cast<std::uint32_t>((remaining - 3600u) / 60u);
        const char* hrsFmt = sub_140962A00("INT_SPELL_DURATION_HOURS", 1u, nullptr);
        sub_1419FA560(durBuf, hrsFmt, 1);

        const char* delim = sub_140962A00("TIME_UNIT_DELIMITER", 0xFFFFFFFFu, nullptr);
        std::size_t len = 0;
        while (len < sizeof(durBuf) - 1 && durBuf[len] != '\0') {
            ++len;
        }
        while (*delim != '\0' && len < sizeof(durBuf) - 1) {
            durBuf[len++] = *delim++;
        }
        durBuf[len] = '\0';

        const char* minFmt = sub_140962A00("INT_SPELL_DURATION_MIN", minutes, nullptr);
        sub_140200680(durBuf, minFmt, minutes);
    }

    const auto* remFmt = reinterpret_cast<const std::uint8_t*>(sub_140962A00("REFUND_TIME_REMAINING", 0xFFFFFFFFu, nullptr));
    sub_14020C390(lineBuf, 4096, remFmt, durBuf);
    sub_141A09FD0(tooltipId, " ", 0, &dword_142BC0B34, &dword_142BC0B34, 0, 0);
    sub_141A09FD0(tooltipId, lineBuf, 0, unk_142BC0C3C, unk_142BC0C3C, 1, 0);
    return true;
}

// 0x1415F9FC0 (1204B) LuaAddChatWindowChannel
std::int64_t LuaAddChatWindowChannel(void* lua) {
    if (!cfgs_140590100(lua, 1) || !lua_isstring_140590130(lua, 2)) {
        lua_tolstring_140591520(lua, "Usage: AddChatWindowChannel(index, \"channel\")");
        return 0;
    }

    const std::uint32_t winIdx = static_cast<std::uint32_t>(static_cast<std::int32_t>(sub_1405909C0(lua, 1)) - 1);
    if (winIdx >= 10u) {
        return 0;
    }

    const char* reqName = sub_140590920(lua, 2, nullptr);
    const char* resolvedName = nullptr;
    std::uint32_t channelId = 0;

    if (qword_142CE1DF0) {
        using NextFn = void (*)(ChatDbIterator*, std::int32_t*);
        using RecFn = ChatDbRecordHeader* (*)(ChatDbIterator*, std::int32_t*);
        using IdFn = std::uint32_t (*)(ChatDbIterator*, std::int32_t*);

        ChatDbIterator* db = qword_142CE1DF0;
        char scratch = 0;
        std::int32_t cursor = *sub_1408824F0(db, &scratch);
        auto getRec = reinterpret_cast<RecFn>(db->vtbl[11]);
        auto advance = reinterpret_cast<NextFn>(db->vtbl[10]);
        auto getId = reinterpret_cast<IdFn>(db->vtbl[12]);

        while (cursor != -2) {
            ChatDbRecordHeader* rec = getRec(db, &cursor);
            const char* recName = rec->nameOffset
                ? reinterpret_cast<const char*>(&rec->nameOffset) + rec->nameOffset
                : Buf;
            if (sub_14020B8F0(recName, reqName, 0x7FFFFFFFu) == 0) {
                const auto* gate = static_cast<const std::uint8_t*>(qword_1431709B8);
                if (!gate || !*gate) {
                    return 0;
                }
                ChatDbRecordHeader* found = getRec(db, &cursor);
                resolvedName = found->nameOffset
                    ? reinterpret_cast<const char*>(&found->nameOffset) + found->nameOffset
                    : Buf;
                channelId = getId(db, &cursor);
                break;
            }
            advance(db, &cursor);
        }
    }

    lua_pushnumber(lua);
    sub_141606300(unk_1431A3B60 + 296u * winIdx, resolvedName ? resolvedName : reqName, channelId);
    return 1;
}

} // namespace wow
