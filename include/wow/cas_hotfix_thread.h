#pragma once
// Engine/Source/Base/CAS.cpp & CASTypes.h
// CasFileHotfixThreadProc (0x1405B1750, 3,636B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct CasHotfixContainerSlot {
    void*    ptr;
    uint32_t state;
    uint32_t pad0C;
};
static_assert(sizeof(CasHotfixContainerSlot) == 16, "CasHotfixContainerSlot size");

struct CasHotfixContainer {
    void*                  storage;    // +0x00 (0)
    void*                  sharedPtr;  // +0x08 (8)
    void*                  sharedCtrl; // +0x10 (16)
    CasHotfixContainerSlot slots[3];   // +0x18 (24)
    uint32_t               refCount;   // +0x48 (72)
    uint8_t                flag76;     // +0x4C (76)
    uint8_t                flag77;     // +0x4D (77)
    uint8_t                flag78;     // +0x4E (78)
    uint8_t                pad79;      // +0x4F (79)
    void*                  extra80;    // +0x50 (80)
};
static_assert(offsetof(CasHotfixContainer, slots) == 24, "slots");
static_assert(offsetof(CasHotfixContainer, refCount) == 72, "refCount");
static_assert(offsetof(CasHotfixContainer, extra80) == 80, "extra80");
static_assert(sizeof(CasHotfixContainer) == 88, "CasHotfixContainer size");

struct CasHotfixLocaleId {
    uint32_t w0;
    uint32_t w1;
    uint32_t w2;
    uint8_t  b12;
    uint8_t  pad[3];
};
static_assert(sizeof(CasHotfixLocaleId) == 16, "CasHotfixLocaleId size");

struct CasHotfixSwitchRequest {
    CasHotfixContainer*     targetContainer;    // +0x000 (0)
    TactInlineString        buildKeyStr;        // +0x008 (8)
    uint8_t                 pad30[24];          // +0x030 (48)
    TactInlineString        cdnConfigStr;       // +0x048 (72)
    uint8_t                 pad70[24];          // +0x070 (112)
    CasHotfixLocaleId       locale;             // +0x088 (136)
    void*                   manifestBuffer;     // +0x098 (152)
    uint32_t                manifestSize;       // +0x0A0 (160)
    uint8_t                 manifestKey[16];    // +0x0A4 (164)
    uint32_t                padB4;              // +0x0B4 (180)
    uint8_t                 statusTracker[40];  // +0x0B8 (184)
    uint32_t                state;              // +0x0E0 (224)
    uint32_t                padE4;              // +0x0E4 (228)
    TactInlineString        auxStr;             // +0x0E8 (232)
    CasHotfixSwitchRequest* next;               // +0x110 (272)
    void*                   keyListData;        // +0x118 (280)
    uint64_t                keyListCount;       // +0x120 (288)
    int64_t                 keyListCapAndFlags; // +0x128 (296)
    uint8_t                 tailPad[768];       // +0x130 (304)
};
static_assert(offsetof(CasHotfixSwitchRequest, buildKeyStr) == 8, "buildKeyStr");
static_assert(offsetof(CasHotfixSwitchRequest, cdnConfigStr) == 72, "cdnConfigStr");
static_assert(offsetof(CasHotfixSwitchRequest, locale) == 136, "locale");
static_assert(offsetof(CasHotfixSwitchRequest, manifestBuffer) == 152, "manifestBuffer");
static_assert(offsetof(CasHotfixSwitchRequest, manifestSize) == 160, "manifestSize");
static_assert(offsetof(CasHotfixSwitchRequest, manifestKey) == 164, "manifestKey");
static_assert(offsetof(CasHotfixSwitchRequest, statusTracker) == 184, "statusTracker");
static_assert(offsetof(CasHotfixSwitchRequest, state) == 224, "state");
static_assert(offsetof(CasHotfixSwitchRequest, auxStr) == 232, "auxStr");
static_assert(offsetof(CasHotfixSwitchRequest, next) == 272, "next");
static_assert(offsetof(CasHotfixSwitchRequest, keyListData) == 280, "keyListData");
static_assert(offsetof(CasHotfixSwitchRequest, keyListCount) == 288, "keyListCount");
static_assert(offsetof(CasHotfixSwitchRequest, keyListCapAndFlags) == 296, "keyListCapAndFlags");
static_assert(sizeof(CasHotfixSwitchRequest) == 1072, "CasHotfixSwitchRequest size");

#pragma pack(push, 1)
struct CasHotfixDeltaEntry {
    uint32_t fileId;
    uint8_t  meta[6];
};
#pragma pack(pop)
static_assert(sizeof(CasHotfixDeltaEntry) == 10, "CasHotfixDeltaEntry size");

struct CasHotfixManifestTable {
    uint8_t              pad00[24];
    uint64_t             deltaCapacity;  // +0x18 (24)
    CasHotfixDeltaEntry* deltaEntries;   // +0x20 (32)
    uint64_t             pad28;          // +0x28 (40)
    uint64_t             tombstoneCount; // +0x30 (48)
};
static_assert(offsetof(CasHotfixManifestTable, deltaCapacity) == 24, "deltaCapacity");
static_assert(offsetof(CasHotfixManifestTable, deltaEntries) == 32, "deltaEntries");
static_assert(offsetof(CasHotfixManifestTable, tombstoneCount) == 48, "tombstoneCount");

struct CasHotfixCallbackSlot {
    uint64_t pad00;
    uint64_t storage; // +0x08 (8): bit 0 indicates heap-allocated callable pointer
    uint8_t  inlinePayload[32];
};
static_assert(sizeof(CasHotfixCallbackSlot) == 48, "CasHotfixCallbackSlot size");

struct CasHotfixCallbackList {
    CasHotfixCallbackSlot* data;
    uint64_t               count;
    uint64_t               cap;
    uint8_t                lock[16];
};

uint8_t CasFileHotfixThreadProc();

} // namespace wow
