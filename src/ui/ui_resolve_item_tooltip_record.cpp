#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_140C497E0(void* req); // 0x140C497E0
void sub_140C57260(void* dstMods, const void* srcMods); // 0x140C57260
void sub_140B1AB40(void* optBuf); // 0x140B1AB40
void sub_1409A5750(void* dst, const void* src); // 0x1409A5750
void sub_1409A5650(void* outObj, const void* itemIdPtr); // 0x1409A5650
void* sub_1409AA4E0(void* obj); // 0x1409AA4E0
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190

extern const char g_jamTagI_142BE6768[]; // 0x142BE6768
extern const char g_jamTagItemMod_142BEDB40[]; // 0x142BEDB40
extern const char g_jamTagH_142BE7068[]; // 0x142BE7068
}

namespace {

struct ItemQueryReq {
    uint32_t itemId; // +0x00
    uint32_t pad04;
    uint8_t optPayload[0x20]; // +0x08..+0x27
    uint8_t hasOpt;           // +0x28
    uint8_t pad29[0x07];
    uint8_t modsBuf[0x40]; // +0x30..+0x6F
    uint32_t extraA;       // +0x70
    uint32_t extraB;       // +0x74
};

struct ItemTooltipSrc {
    uint8_t pad00[0x564];
    uint32_t fallbackId; // +0x564
    uint8_t pad568[0xA0];
    uint32_t itemId; // +0x608
    uint8_t pad60C[0x1D4];
    uint8_t mods[0x68]; // +0x7E0
    uint32_t extraA;    // +0x848
    uint32_t extraB;    // +0x84C
    uint8_t pad850[0x28];
    uint8_t hasOpt; // +0x878
    uint8_t pad879[0x07];
    uint8_t optData[0x08]; // +0x880
    uint64_t optFlag;      // +0x888
    uint8_t pad890[0x0C];
    uint8_t flags89C; // +0x89C
};

} // namespace

// 0x141A167F0 (326B) - ui_resolve_item_tooltip_record
void* ui_resolve_item_tooltip_record(const ItemTooltipSrc* src) {
    uint8_t reqBuf[0x80];
    sub_140C497E0(reqBuf);

    uint8_t objBuf[0x50];
    if ((src->flags89C & 0x40u) != 0) {
        *reinterpret_cast<uint32_t*>(reqBuf + 0x00) = src->itemId;
        *reinterpret_cast<uint32_t*>(reqBuf + 0x70) = src->extraA;
        *reinterpret_cast<uint32_t*>(reqBuf + 0x74) = src->extraB;
        sub_140C57260(reqBuf + 0x30, src->mods);
        if (src->hasOpt != 0 || src->optFlag != 0) {
            reqBuf[0x08] = src->hasOpt;
            sub_1409A5750(reqBuf + 0x10, src->optData);
            reqBuf[0x28] = 1u;
        } else if (reqBuf[0x28] != 0) {
            sub_140B1AB40(reqBuf + 0x08);
            reqBuf[0x28] = 0u;
        }
    } else {
        uint32_t fallback = src->fallbackId;
        sub_1409A5650(objBuf, &fallback);
    }

    void* result = sub_1409AA4E0(objBuf);

    if (*reinterpret_cast<int64_t*>(reqBuf + 0x58) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(reqBuf + 0x48), g_jamTagI_142BE6768, -6, 0u);
    }
    if (*reinterpret_cast<int64_t*>(reqBuf + 0x40) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(reqBuf + 0x30), g_jamTagItemMod_142BEDB40, -6, 0u);
    }
    if (*reinterpret_cast<int64_t*>(reqBuf + 0x20) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(reqBuf + 0x10), g_jamTagH_142BE7068, -6, 0u);
    }
    return result;
}
