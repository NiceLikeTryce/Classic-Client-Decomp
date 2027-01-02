#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t sub_14058F200(void* L);                                                                    // 0x14058F200
int32_t sub_140590AD0(void* L, int32_t idx);                                                   // 0x140590AD0
int32_t sub_140590840(void* luaState, int32_t argIndex);                                       // 0x140590840
void* sub_1413BDE80(void* unit);                                                               // 0x1413BDE80
uint8_t sub_14026AA60(void* mover);                                                            // 0x14026AA60
float sub_14026AC20(void* mover);                                                              // 0x14026AC20
float sub_14026AE10(void* mover);                                                              // 0x14026AE10
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);     // 0x141484770
const void* sub_141268770();                                                                   // 0x141268770
void sub_141768980(uint32_t id);                                                               // 0x141768980
void sub_141805400();                                                                          // 0x141805400
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);              // 0x1408638B0
uint8_t sub_14070A1B0(void* rec);                                                              // 0x14070A1B0
uint32_t sub_14070D180(uint32_t itemId, uint32_t suffixId);                                    // 0x14070D180
void sub_14133FAE0(void* dst);                                                                 // 0x14133FAE0
float sub_141352FE0(void* rec);                                                                // 0x141352FE0
void sub_1406E4FC0(void* arr, uint32_t addCount, void* ctx);                                   // 0x1406E4FC0
void sub_141BA8FC0(uint64_t sessionId);                                                        // 0x141BA8FC0
bool sub_141295210(void* obj);                                                                 // 0x141295210
void* sub_141411330(void* obj);                                                                // 0x141411330
uint32_t sub_14140D440(void* rec, uint32_t idx);                                               // 0x14140D440
void sub_141302250(void* node);                                                                // 0x141302250
void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                            // 0x142362B20
uint8_t sub_1412AC850(void* rec);                                                              // 0x1412AC850
bool sub_141328330(void* rec);                                                                 // 0x141328330
const char* sub_141A161C0(uint32_t a, uint32_t b, const void* c);                              // 0x141A161C0
const char* sub_14031B8B0(uint32_t currencyId, uint32_t amount);                               // 0x14031B8B0
void sub_14109ABD0(const char* text, uint32_t flags);                                          // 0x14109ABD0
int32_t sub_140593AA0(void* ref);                                                              // 0x140593AA0
bool sub_1413F47A0(void* model, uint8_t altFlag);                                              // 0x1413F47A0
void sub_1413F4F40(void* visual, uint32_t slot, void* target);                                 // 0x1413F4F40
void sub_141404F20(void* unit);                                                                // 0x141404F20
int32_t sub_14050EC84(const char* a, const char* b);                                           // 0x14050EC84
uint32_t sub_141A562F0(void* model);                                                           // 0x141A562F0
void* sub_141A55F80(void* model, uint32_t index);                                              // 0x141A55F80
uint32_t* sub_141327650(void* slotTable, uint32_t index);                                      // 0x141327650
void sub_14132BB80(uint32_t mask, uint32_t itemId, uint32_t suffix, uint8_t flag);             // 0x14132BB80
void sub_1413586F0(void* trig);                                                                // 0x1413586F0
void sub_141A4FB80(void* obj);                                                                 // 0x141A4FB80
void sub_14020A260(void* ptr, size_t size);                                                    // 0x14020A260
void sub_1412A1190(void* anim, uint32_t a, void* b, void* c);                                  // 0x1412A1190
uint32_t sub_14110C2E0();                                                                      // 0x14110C2E0
void* sub_142373DF0(uint32_t id, uint32_t level);                                              // 0x142373DF0
uint8_t sub_1412AD6D0(void* rec);                                                              // 0x1412AD6D0
void sub_141405C60(void* unit, uint64_t a2);                                                        // 0x141405C60
void* sub_141268AF0();                                                                         // 0x141268AF0
int32_t sub_1412F2550(void* a, void* b);                                                       // 0x1412F2550
bool sub_141258C30(void* unitInner);                                                           // 0x141258C30
int16_t sub_1405265E0(double value);                                                           // 0x1405265E0
uint32_t sub_14134A2B0(int32_t classId, uint32_t slot);                                        // 0x14134A2B0
bool sub_1413849A0(void* rec);                                                                 // 0x1413849A0
void sub_1415326A0(uint32_t handle, uint32_t flag);                                            // 0x1415326A0
void sub_1413072D0(void* slot, uint32_t* valPtr, uint32_t flag);                               // 0x1413072D0
void sub_141A57470(void* handle, uint32_t arg1, const void* guid);                             // 0x141A57470
void sub_141A57480(void* handle, uint32_t arg1, const void* guid);                             // 0x141A57480
void sub_141A56F20(void* model, uint32_t cb, const void* guid);                                // 0x141A56F20
void sub_141392E40(void* obj, uint32_t arg1, uint32_t arg2);                                   // 0x141392E40
void sub_1409CBFE0(void* obj);                                                                 // 0x1409CBFE0
void sub_1412D7FC0(void* unit);                                                                // 0x1412D7FC0
void sub_141405200(void* player, uint32_t flag);                                               // 0x141405200
void sub_1412548C8(uint32_t flag);                                                             // 0x1412548C8
void sub_14139D590(void* unit, uint32_t flag);                                                 // 0x14139D590
int32_t sub_14020C310(const char* text);                                                       // 0x14020C310
void sub_14132B410(void* item, char* dst, uint32_t cap);                                       // 0x14132B410
int32_t sub_14020B8F0(const char* a, const char* b, int64_t n);                                // 0x14020B8F0
bool sub_141A568E0(void* model);                                                               // 0x141A568E0
int32_t sub_141A55D20(void* model, int32_t index, uint32_t flags);                             // 0x141A55D20
void sub_141292CE0(void* inner, uint32_t* handlePtr);                                          // 0x141292CE0
void sub_14033E1F0(uint32_t* handlePtr);                                                       // 0x14033E1F0
void sub_1413395F0(void* obj);                                                                 // 0x1413395F0
void sub_1407E4C60(void* rec);                                                                 // 0x1407E4C60
void sub_1413761A0(void* target, uint32_t id);                                                 // 0x1413761A0
void sub_1407E4E60(void* rec);                                                                 // 0x1407E4E60
void sub_1412ED810(void* dst, void* src);                                                      // 0x1412ED810
void sub_14138BEC0(void* dst, uint8_t flag, void* a, void* b);                                 // 0x14138BEC0
void sub_1413335B0(void* obj, void* targetGuid, uint32_t mode, void* ctx);                     // 0x1413335B0
void sub_141357930(void* obj, uint32_t mode);                                                  // 0x141357930
void sub_141363130(void* obj, uint16_t slotId);                                                // 0x141363130
void sub_141396040(void* node);                                                                // 0x141396040
void sub_141397C20(void* root, void* node);                                                    // 0x141397C20
uint32_t sub_1409F1CF0(uint32_t maxVal, void* rngState);                                       // 0x1409F1CF0
uint32_t sub_14097AA80();                                                                      // 0x14097AA80
void* sub_141295540(void* objImpl);                                                            // 0x141295540
void* sub_141A56140(void* outBounds, void* modelData);                                         // 0x141A56140
void sub_1412EDAB0(void* dst, void* srcModel);                                                 // 0x1412EDAB0
void sub_14138BDE0(void* dst, uint8_t flag, void* a, void* b);                                 // 0x14138BDE0
float sub_141598B10(float angle);                                                              // 0x141598B10
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                           // 0x142375980
}

extern const char g_unitItemNotifyFile[];      // 0x1427C5B40
extern uint8_t g_unitItemSpecDb2[16];          // 0x142CD3BF0
extern uint8_t g_unitScaleDb[16];              // 0x142CDE480
extern uint64_t g_unitActiveSessionId;         // 0x1432539F8
extern uint8_t* g_unitTooltipGateObj;          // 0x143171970
extern uint8_t g_unitPool3[16];                // 0x142F90E00
extern uint8_t g_unitSubTypeDb[16];            // 0x142D08A00
extern const char g_unitEmptyStr[];            // 0x1425E1A15
extern const char g_unitNamedEntriesBegin[];   // 0x1427C6A48
extern const char g_unitNamedEntriesEnd[];     // 0x1427C8110
extern const char g_unitOwnerLookupFile[];     // 0x1427D1520
extern uint8_t g_unitClassSlotDb[16];          // 0x142D05F60
extern uint8_t g_unitSoundStopDb[16];          // 0x142CDE0A0
extern uint32_t g_unitTypeFlags[64];           // 0x1427BD3C0
extern const char g_unitFlagSyncFile[];        // 0x1427D1BF0
extern const char g_unitAttachObjFile[];       // 0x1427C68B0
extern uint8_t g_unitSavedTargetGuid[16];      // 0x142F91470
extern uint8_t g_unitSavedTargetArg[16];       // 0x142F91480
extern uint8_t g_unitSavedTargetCtx[16];       // 0x142F35360
extern void* g_unitRbTreeRoot;                 // 0x142BAA4E8
extern uint8_t g_unitTimerRngState[16];        // 0x142C8F630
extern const char g_unitTriggerFile[];         // 0x1427CA740

namespace {

struct UnitGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitItemNotifyObj {
    uint8_t pad00[0x10];
    uint32_t* itemData;
    uint8_t pad18[0x170];
    UnitGuid* descGuid;
};

struct UnitItemSuffixDst {
    uint8_t pad00[0x94];
    uint32_t seed;
    uint32_t suffixOut;
    uint8_t quality;
    uint8_t overrideFlag;
};

struct UnitScaleOwner {
    uint8_t pad00[0x180];
    uint32_t* info;
};

struct UnitU32ArrayOwner {
    uint8_t pad00[0x378];
    uint32_t count;
    uint32_t pad37C;
    uint32_t* items;
};

struct UnitTooltipLink {
    uint8_t pad00[0x10];
    int64_t ready;
};

struct UnitTooltipGate {
    uint8_t pad00[0x5C];
    int32_t enabled;
};

struct UnitTriplePoolOwner {
    uint8_t pad00[0xB0];
    void* nodes[3];
};

struct UnitItemSubOwner {
    uint8_t pad00[0x10];
    uint32_t* data;
};

struct UnitRewardEntry {
    uint32_t kind;
    uint32_t pad04;
    uint32_t amount;
    uint8_t pad0C;
    uint8_t flag;
    uint16_t pad0E;
    uint32_t currencyId;
};

struct UnitToggleModel {
    uint8_t pad00[0x1D0];
    uint32_t flags;
};

struct UnitToggleRef {
    UnitToggleModel* model;
};

struct UnitVisualPairReq {
    uint8_t doFirst;
    uint8_t doSecond;
    uint8_t doRefresh;
    uint8_t pad03[5];
    void* firstTarget;
    void* secondTarget;
};

struct UnitNamedEntry {
    const char* name;
    uint64_t extraA;
    uint64_t extraB;
};

struct UnitModelChildFlag {
    uint8_t pad00[0x1E0];
    uint32_t flags;
};

struct UnitModelOwner {
    uint8_t pad00[0x18];
    void* model;
};

struct UnitOwnerExtraRef {
    uint8_t pad00[0x28];
    UnitGuid fallbackGuid;
    UnitGuid primaryGuid;
};

struct UnitExtraHolder {
    uint8_t pad00[0xE810];
    void* extraPtr;
};

struct UnitBitmaskDesc {
    uint8_t pad00[0x5C];
    uint32_t flags;
    uint8_t pad60[0xC0];
    uint8_t mode;
};

struct UnitBitmaskOwner {
    uint8_t pad00[0x10];
    uint32_t* itemData;
    uint8_t pad18[0x170];
    UnitBitmaskDesc* desc;
    uint8_t pad190[0x798];
    uint8_t slotTable[8];
};

struct UnitTriggerObj {
    uint8_t pad00[0x40];
    void* child;
};

struct UnitTriggerHolder {
    uint8_t pad00[0x50];
    UnitTriggerObj* slots[1];
};

struct UnitTripleAnimOwner {
    uint8_t pad00[0xB0];
    uint8_t animA[0x20];
    uint8_t animC[0x20];
    uint8_t animB[0x20];
};

struct UnitRankDesc {
    uint8_t pad00[0x124];
    int32_t minRank;
    int32_t maxRank;
};

struct UnitRankOwner {
    uint8_t pad00[0x188];
    UnitRankDesc* desc;
};

struct UnitFlagSyncReq {
    uint8_t pad00[0x20];
    UnitGuid guid;
    uint8_t enableFlag;
};

struct UnitFlagSyncTarget {
    uint8_t pad00[0x1970];
    uint32_t flags;
};

struct UnitMountCheckDesc {
    uint8_t pad00[0x285];
    uint8_t flags;
};

struct UnitMountCheckSub {
    uint8_t pad00[0x98];
    uint8_t ready;
};

struct UnitMountCheckOwner {
    uint8_t pad00[0x08];
    void* inner;
    uint8_t pad10[0x178];
    UnitMountCheckDesc* desc;
    uint8_t pad190[0x16C8];
    UnitMountCheckSub* sub;
};

struct UnitRateObj {
    uint8_t pad00[0x39C];
    float rate;
};

struct UnitClassStatDesc {
    uint8_t pad00[0x41];
    int8_t classId;
};

struct UnitClassStatTable {
    uint8_t pad00[0x20];
    uint32_t values[0x23];
};

struct UnitClassStatOwner {
    uint8_t pad00[0x180];
    UnitClassStatDesc* desc;
    uint8_t pad188[0x2F0];
    UnitClassStatTable* stats;
};

struct UnitSoundLinkNode {
    UnitSoundLinkNode* next;
    UnitSoundLinkNode* prev;
    uint32_t handle;
    uint32_t soundId;
};

struct UnitModelWrap {
    uint8_t pad00[0x30];
    void* handle;
};

struct UnitModelWrapRef {
    UnitModelWrap* wrap;
    uint8_t pad08[0x60];
    uint32_t flags;
    uint8_t pad6C[0x1C];
    void* altHandle;
    uint8_t pad90[0x138];
    void* activeLock;
    uint8_t pad1D0[0x20];
    uint8_t* refCountObj;
};

struct UnitTargetClearObj {
    uint8_t pad00[0x20];
    uint8_t typeIndex;
    uint8_t pad21[0x192F];
    UnitGuid targetGuid;
    uint64_t targetExtra;
};

struct UnitModelPtrHolder {
    uint8_t pad00[0x20];
    UnitModelWrap* wrap;
};

struct UnitAttachUpdateObj {
    uint8_t pad00[0x08];
    void* inner;
    uint8_t pad10[0x2A4];
    uint32_t value;
    uint32_t handle;
};

struct UnitStateHolder {
    uint8_t pad00[0x08];
    void* target;
};

struct UnitItemFlagInner {
    uint8_t pad00[0x180];
    uint32_t* info;
};

struct UnitItemFlagOwner {
    uint8_t pad00[0x08];
    UnitItemFlagInner* inner;
};

struct UnitRbNode {
    void* parent;
    UnitRbNode* left;
    UnitRbNode* right;
    uint64_t color;
    uint32_t key;
    uint32_t pad24;
    void* value;
};

struct UnitGuidArray {
    uint32_t count;
    uint32_t pad04;
    UnitGuid* items;
};

struct UnitTimedState {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
    uint32_t e;
    uint32_t expireAt;
    uint32_t f;
    uint32_t g;
    uint32_t pad34;
    uint64_t h;
    uint64_t i;
    uint64_t j;
};

struct UnitSpeedOwner {
    uint8_t pad00[0x08];
    void* inner;
    uint8_t pad10[0x10];
    uint8_t typeIndex;
    uint8_t pad21[0x16CF];
    float speedOverride;
};

struct UnitModelBounds {
    uint8_t pad00[0x14];
    float value;
};

struct UnitTypeObj {
    uint8_t pad00[0x20];
    uint8_t typeIndex;
};

struct UnitTargetInnerObj {
    uint8_t pad00[0x08];
    void* inner;
};

struct UnitTriggerDispatch {
    uint8_t pad00[0x180];
    void* data;
    uint8_t pad188[0x2E8];
    void* handler;
};

struct UnitTriggerVtbl {
    void* slots[0x98 / 8];
    void (*dispatch)(void*, uint32_t, uint32_t, void*, void*);
};

} // namespace

// 0x1414381f0 (107B) - Unit_LuaTryGetBoolArg
int32_t Unit_LuaTryGetBoolArg(void* L, int32_t idx, uint8_t* outVal) {
    *outVal = 0;
    if (static_cast<int32_t>(sub_14058F200(L)) < idx) return 0;
    if (sub_140590AD0(L, idx) != 1) return 0;
    *outVal = sub_140590840(L, idx) != 0 ? 1u : 0u;
    return 1;
}

// 0x1412c3760 (106B) - Unit_GetMoverBounds
bool Unit_GetMoverBounds(void* unit, float* outA, float* outB) {
    void* mover = sub_1413BDE80(unit);
    if (!mover || (sub_14026AA60(mover) & 0x40u) == 0) return false;
    *outA = sub_14026AC20(mover);
    *outB = sub_14026AE10(mover);
    return true;
}

// 0x141331c80 (106B) - Unit_NotifyPlayerItemSlot
int32_t Unit_NotifyPlayerItemSlot(const void* guid) {
    auto* item = static_cast<UnitItemNotifyObj*>(sub_141484770(guid, 2, g_unitItemNotifyFile, 0xB3));
    UnitGuid ownerGuid = *item->descGuid;
    const auto* playerGuid = static_cast<const UnitGuid*>(sub_141268770());
    if (playerGuid->lo == ownerGuid.lo && playerGuid->hi == ownerGuid.hi) {
        sub_141768980(item->itemData[4]);
        sub_141805400();
    }
    return 1;
}

// 0x141345e20 (106B) - Unit_UpdateItemSuffixInfo
void Unit_UpdateItemSuffixInfo(const uint32_t* itemIdPtr, UnitItemSuffixDst* dst) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_unitItemSpecDb2, static_cast<int32_t>(*itemIdPtr), 0, &handle);
    if (!rec) return;
    uint8_t val = dst->overrideFlag;
    if (val == 0x1Du) val = sub_14070A1B0(rec);
    dst->quality = val;
    dst->suffixOut = sub_14070D180(*itemIdPtr, dst->seed);
    sub_14133FAE0(dst);
}

// 0x14135ee70 (106B) - Unit_GetItemScaleValue
bool Unit_GetItemScaleValue(UnitScaleOwner* self, float* outScale) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_unitScaleDb, static_cast<int32_t>(self->info[8]), 0, &handle);
    if (!rec) return false;
    float s = sub_141352FE0(rec + 0x1C);
    if (s <= 0.0f) return false;
    *outScale = sub_141352FE0(rec + 0x1C);
    return true;
}

// 0x1413a9c60 (106B) - Unit_AddUniqueU32AndNotify
void Unit_AddUniqueU32AndNotify(UnitU32ArrayOwner* self, uint32_t value) {
    for (uint32_t i = 0; i < self->count; ++i) {
        if (self->items[i] == value) return;
    }
    sub_1406E4FC0(&self->count, 1, nullptr);
    self->items[self->count++] = value;
    sub_141BA8FC0(g_unitActiveSessionId);
}

// 0x141419830 (106B) - Unit_CanShowLinkedItemTooltip
bool Unit_CanShowLinkedItemTooltip(UnitTooltipLink* self) {
    if (self->ready <= 0) return false;
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if ((*reinterpret_cast<const uint32_t*>(base - 0xA0) & 0x100u) == 0) return false;
    if (!sub_141295210(base + 0x30)) return false;
    void* linked = sub_141411330(base - 0x168);
    if (linked && ((sub_14140D440(linked, 2) >> 13) & 1u) != 0) return false;
    return reinterpret_cast<UnitTooltipGate*>(g_unitTooltipGateObj)->enabled != 0;
}

// 0x1413045c0 (105B) - Unit_FreeThreePoolNodes
void Unit_FreeThreePoolNodes(UnitTriplePoolOwner* self) {
    for (int32_t i = 0; i < 3; ++i) {
        if (self->nodes[i]) {
            sub_141302250(self->nodes[i]);
            sub_142362B20(g_unitPool3, self->nodes[i], 0, 0);
            self->nodes[i] = nullptr;
        }
    }
}

// 0x141330e90 (105B) - Unit_CheckItemSubTypeFlag
int32_t Unit_CheckItemSubTypeFlag(UnitItemSubOwner* self) {
    uint32_t h1 = 0, h2 = 0;
    uint8_t* rec = sub_1408638B0(g_unitItemSpecDb2, static_cast<int32_t>(self->data[4]), 0, &h1);
    int32_t subType = rec ? static_cast<int32_t>(sub_1412AC850(rec)) : 0;
    uint8_t* subRec = sub_1408638B0(g_unitSubTypeDb, subType, 0, &h2);
    if (!subRec) return 0;
    return sub_141328330(subRec) ? 1 : 0;
}

// 0x141374a20 (105B) - Unit_FormatRewardEntryText
void Unit_FormatRewardEntryText(const UnitRewardEntry* entry, const uint64_t* flagsPtr) {
    const char* text = g_unitEmptyStr;
    if (entry->kind == 0) {
        text = sub_141A161C0(0, 0, &entry->currencyId);
    } else if (entry->kind == 1) {
        text = sub_14031B8B0(entry->currencyId, entry->amount);
    }
    uint32_t packed = (static_cast<uint32_t>(*flagsPtr << 5) & 0xFFFFFF00u) | entry->flag;
    sub_14109ABD0(text, packed);
}

// 0x1413f2e50 (105B) - Unit_HandleSpellToggleFromRef
void Unit_HandleSpellToggleFromRef(void* ref, UnitToggleRef* const* holder) {
    UnitToggleModel* model = (*holder)->model;
    if (sub_140593AA0(ref) == 0xA1 && (model->flags & 0x2000u) == 0) {
        if (sub_1413F47A0(model, 0)) return;
    }
    if (sub_140593AA0(ref) == 0xA2 && (model->flags & 0x1000u) == 0) {
        sub_1413F47A0(model, 1);
    }
}

// 0x1413f2ec0 (105B) - Unit_HandleSpellToggleDirect
void Unit_HandleSpellToggleDirect(UnitToggleModel* model, void* ref) {
    if (sub_140593AA0(ref) == 0xA1 && (model->flags & 0x2000u) == 0) {
        if (sub_1413F47A0(model, 0)) return;
    }
    if (sub_140593AA0(ref) == 0xA2 && (model->flags & 0x1000u) == 0) {
        sub_1413F47A0(model, 1);
    }
}

// 0x1412f16a0 (104B) - Unit_ApplyVisualPairUpdate
void Unit_ApplyVisualPairUpdate(uint8_t* self, const UnitVisualPairReq* req) {
    void* visual = *reinterpret_cast<void**>(self - 0x198);
    if (req->doFirst) sub_1413F4F40(visual, 0, req->firstTarget);
    if (req->doSecond) sub_1413F4F40(visual, 1, req->secondTarget);
    if (req->doRefresh) sub_141404F20(self - 0x1A0);
}

// 0x14134a3b0 (104B) - Unit_FindNamedEntryIndex
int32_t Unit_FindNamedEntryIndex(const char* name) {
    auto* begin = reinterpret_cast<const UnitNamedEntry*>(g_unitNamedEntriesBegin);
    auto* end = reinterpret_cast<const UnitNamedEntry*>(g_unitNamedEntriesEnd);
    int32_t idx = 0;
    for (const UnitNamedEntry* it = begin; it < end; ++it, ++idx) {
        if (sub_14050EC84(name, it->name) == 0) return idx;
    }
    return -1;
}

// 0x141392d10 (104B) - Unit_SetModelChildrenBit22
void Unit_SetModelChildrenBit22(UnitModelOwner* self, uint32_t enabled) {
    uint32_t count = sub_141A562F0(self->model);
    for (uint32_t i = 0; i < count; ++i) {
        auto* child = static_cast<UnitModelChildFlag*>(sub_141A55F80(self->model, i));
        if (enabled) child->flags |= (1u << 22);
        else child->flags &= ~(1u << 22);
        count = sub_141A562F0(self->model);
    }
}

// 0x1413ca420 (104B) - Unit_ResolveOwnerExtraPtr
void* Unit_ResolveOwnerExtraPtr(const UnitOwnerExtraRef* self) {
    UnitExtraHolder* owner = nullptr;
    if (static_cast<uint8_t>(self->primaryGuid.hi >> 58) != 0) {
        owner = static_cast<UnitExtraHolder*>(sub_141484770(&self->primaryGuid, 8, g_unitOwnerLookupFile, 0x4F7));
    }
    if (!owner) {
        owner = static_cast<UnitExtraHolder*>(sub_141484770(&self->fallbackGuid, 8, g_unitOwnerLookupFile, 0x4FB));
    }
    return owner ? owner->extraPtr : nullptr;
}

// 0x14132ba80 (103B) - Unit_DispatchItemBitmaskUpdate
void Unit_DispatchItemBitmaskUpdate(UnitBitmaskOwner* self, uint8_t flag) {
    uint32_t itemId = self->itemData[4];
    uint8_t mode = self->desc->mode;
    uint32_t mask = 0;
    if ((self->desc->flags & 8u) == 0) {
        mask = *sub_141327650(self->slotTable, 3);
    }
    sub_14132BB80(mask, itemId, mode, flag);
}

// 0x141357f10 (103B) - Unit_DestroyTriggerSlot
void Unit_DestroyTriggerSlot(UnitTriggerHolder* self, int32_t index, uint8_t fireCallback) {
    UnitTriggerObj* trig = self->slots[index];
    if (!trig) return;
    if (fireCallback) {
        sub_1413586F0(trig);
        trig = self->slots[index];
    }
    if (trig) {
        if (trig->child) {
            sub_141A4FB80(trig->child);
            trig->child = nullptr;
        }
        sub_14020A260(trig, 0x48);
    }
    self->slots[index] = nullptr;
}

// 0x1413f5b60 (103B) - Unit_UpdateTripleAnimNodes
void Unit_UpdateTripleAnimNodes(UnitTripleAnimOwner* self, uint32_t a, void* b, void* c) {
    sub_1412A1190(self->animA, a, b, c);
    sub_1412A1190(self->animB, a, b, c);
    sub_1412A1190(self->animC, a, b, c);
}

// 0x1412d7340 (102B) - Unit_HasRequiredItemRank
bool Unit_HasRequiredItemRank(UnitRankOwner* self, uint32_t itemId) {
    void* rec = sub_142373DF0(itemId, sub_14110C2E0());
    if (!rec) return false;
    uint8_t req = sub_1412AD6D0(rec);
    if (!req) return false;
    int32_t rank = self->desc->maxRank ? self->desc->maxRank : self->desc->minRank;
    return rank > static_cast<int32_t>(req);
}

// 0x141358010 (102B) - Unit_DispatchTriggerHandle
void Unit_DispatchTriggerHandle(void* /*unused*/, uint32_t /*unused*/, uint32_t /*unused*/, uint32_t param,
                                uint32_t arg3, void* arg4, uint32_t arg5, const void* guid) {
    auto* obj = static_cast<UnitTriggerDispatch*>(sub_141484770(guid, 0x40, g_unitTriggerFile, 0x1198));
    if (!obj) return;
    auto* vtbl = *reinterpret_cast<UnitTriggerVtbl**>(obj->handler);
    vtbl->dispatch(obj->handler, param, arg5, obj->data, arg4);
    (void)arg3;
}

// 0x1414040d0 (102B) - Unit_SyncUnitFlagBit12
void Unit_SyncUnitFlagBit12(const UnitFlagSyncReq* req) {
    auto* unit = static_cast<UnitFlagSyncTarget*>(sub_141484770(&req->guid, 8, g_unitFlagSyncFile, 0xDB8));
    if (!unit) return;
    uint32_t oldFlags = unit->flags;
    uint32_t newFlags = req->enableFlag ? (oldFlags | (1u << 12)) : (oldFlags & ~(1u << 12));
    if (oldFlags != newFlags) {
        unit->flags = newFlags;
        sub_141405C60(unit, 0);
    }
}

// 0x1412d6070 (101B) - Unit_CanInteractMounted
bool Unit_CanInteractMounted(UnitMountCheckOwner* self) {
    if ((self->desc->flags & 1u) == 0) return false;
    if (!self->sub || !self->sub->ready) return false;
    void* player = sub_141268AF0();
    if (!player) return false;
    if (sub_1412F2550(self, player) > 1) return false;
    return sub_141258C30(self->inner);
}

// 0x141319da0 (101B) - Unit_SetSanitizedAnimRate
void Unit_SetSanitizedAnimRate(UnitRateObj* self, float rate) {
    if (sub_1405265E0(static_cast<double>(rate)) > 0) rate = 1.0f;
    double d = static_cast<double>(rate);
    self->rate = (d != d) ? 1.0f : rate;
}

// 0x141359510 (101B) - Unit_LookupClassSlotRecord
uint8_t* Unit_LookupClassSlotRecord(UnitClassStatOwner* self) {
    if (!self->stats) return nullptr;
    uint32_t idx = sub_14134A2B0(self->desc->classId, 4);
    if (!self->stats || idx >= 0x23u) return nullptr;
    uint32_t id = self->stats->values[idx];
    if (!id) return nullptr;
    uint32_t handle = 0;
    return sub_1408638B0(g_unitClassSlotDb, static_cast<int32_t>(id), 0, &handle);
}

// 0x141383d20 (101B) - Unit_UnlinkAndStopSoundNode
void Unit_UnlinkAndStopSoundNode(UnitSoundLinkNode* node) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_unitSoundStopDb, static_cast<int32_t>(node->soundId), 0, &handle);
    if (rec && sub_1413849A0(rec + 0x0C)) {
        sub_1415326A0(node->handle, 0);
    }
    if (node->next) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    node->next = nullptr;
    node->prev = nullptr;
}

// 0x141307df0 (99B) - Unit_PropagateValueToThreeNodes
void Unit_PropagateValueToThreeNodes(UnitTriplePoolOwner* self, const uint32_t* valPtr, uint32_t flag) {
    for (int32_t i = 0; i < 3; ++i) {
        if (self->nodes[i]) {
            uint32_t localVal = *valPtr;
            sub_1413072D0(self->nodes[i], &localVal, flag);
        }
    }
}

// 0x1413404f0 (99B) - Unit_ClearModelCallbacks
void Unit_ClearModelCallbacks(UnitModelOwner* self) {
    UnitGuid empty{ 0, 0 };
    sub_141A57470(self->model, 0, &empty);
    sub_141A57480(self->model, 0, &empty);
    sub_141A56F20(self->model, 0, &empty);
    sub_141392E40(self, 0, 0);
}

// 0x1413422c0 (99B) - Unit_ReleaseModelRefIfUnlocked
void Unit_ReleaseModelRefIfUnlocked(UnitModelWrapRef* self) {
    if (self->activeLock) return;
    void* target = self->wrap ? self->wrap->handle : ((self->flags & 0x4000000u) ? self->altHandle : nullptr);
    if (target) sub_1409CBFE0(target);
    if ((self->flags >> 19) & 1u) {
        self->flags &= ~(1u << 19);
        if (self->refCountObj) --self->refCountObj[0x10];
    }
}

// 0x14139e290 (99B) - Unit_ClearUnitTargetState
void Unit_ClearUnitTargetState(UnitTargetClearObj* self) {
    self->targetGuid = UnitGuid{ 0, 0 };
    self->targetExtra = 0;
    sub_1412D7FC0(self);
    sub_141405200(self, 0);
    if ((g_unitTypeFlags[self->typeIndex] >> 5) & 1u) {
        sub_1412548C8(0);
    }
    sub_14139D590(self, 0);
}

// 0x1413cf2d0 (99B) - Unit_EqualsFormattedText
int32_t Unit_EqualsFormattedText(void* item, const char* text) {
    int32_t len = sub_14020C310(text);
    char buf[0x400];
    sub_14132B410(item, buf, sizeof(buf));
    return sub_14020B8F0(text, buf, len) == 0 ? 1 : 0;
}

// 0x1413e7d80 (98B) - Unit_ResetModelHandleIfReady
int32_t Unit_ResetModelHandleIfReady(UnitModelPtrHolder* self) {
    if (!self->wrap || !self->wrap->handle) return -1;
    if (!sub_141A568E0(self->wrap->handle)) return -1;
    void* h = self->wrap ? self->wrap->handle : nullptr;
    return sub_141A55D20(h, -1, 0);
}

// 0x141339120 (97B) - Unit_UpdateAttachmentHandle
void Unit_UpdateAttachmentHandle(void* /*a*/, void* /*b*/, void* /*c*/, uint32_t value, const void* guid) {
    auto* obj = static_cast<UnitAttachUpdateObj*>(sub_141484770(guid, 0x80, g_unitAttachObjFile, 0x147));
    if (!obj) return;
    obj->value = value;
    sub_141292CE0(obj->inner, &obj->handle);
    sub_14033E1F0(&obj->handle);
    sub_1413395F0(obj);
}

// 0x14136e1b0 (97B) - Unit_ApplyScopedStateChange
void Unit_ApplyScopedStateChange(UnitStateHolder* self, void* /*unused*/, void* const* recPtr, const uint32_t* idPtr) {
    void* rec = *recPtr;
    if (rec) {
        sub_1407E4C60(rec);
        sub_1413761A0(self->target, *idPtr);
        sub_1407E4E60(rec);
    } else {
        sub_1413761A0(self->target, *idPtr);
    }
}

// 0x14138df20 (97B) - Unit_CopyAndBuildModelA
void Unit_CopyAndBuildModelA(UnitTypeObj* src, void* dst, void* arg3, void* arg4) {
    sub_1412ED810(dst, src);
    uint8_t flag = static_cast<uint8_t>((g_unitTypeFlags[src->typeIndex] >> 4) & 1u);
    sub_14138BEC0(dst, flag, arg3, arg4);
}

// 0x14132a240 (96B) - Unit_ClearSavedTargetGuid
void Unit_ClearSavedTargetGuid() {
    void* obj = sub_141484770(g_unitSavedTargetGuid, 2, g_unitItemNotifyFile, 0x65F);
    if (obj) sub_1413335B0(obj, g_unitSavedTargetArg, 1, g_unitSavedTargetCtx);
    *reinterpret_cast<UnitGuid*>(g_unitSavedTargetGuid) = UnitGuid{ 0, 0 };
}

// 0x141361b60 (96B) - Unit_UpdateItemFlagMode
void Unit_UpdateItemFlagMode(UnitItemFlagOwner* self) {
    uint32_t f = self->inner->info[0x24 / 4] >> 8;
    if (f & 1u) sub_141357930(self, 0);
    else if (f & 2u) sub_141357930(self, 1);
    uint32_t f2 = self->inner->info[0x24 / 4] >> 8;
    if ((f2 & 1u) == 0 && (f2 & 2u) == 0) {
        sub_141363130(self, static_cast<uint16_t>(self->inner->info[0x64 / 4]));
    }
}

// 0x141396760 (96B) - Unit_EraseRbTreeByKey
void Unit_EraseRbTreeByKey(uint32_t key) {
    auto* root = static_cast<UnitRbNode*>(g_unitRbTreeRoot);
    auto* sentinel = reinterpret_cast<UnitRbNode*>(&g_unitRbTreeRoot);
    UnitRbNode* found = sentinel;
    UnitRbNode* cur = root;
    while (cur) {
        if (cur->key >= key) {
            found = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (found != sentinel && key >= found->key) {
        sub_141396040(found->value);
        sub_141397C20(&g_unitRbTreeRoot, found);
    }
}

// 0x1413cf4a0 (96B) - Unit_FindGuidIndex
int32_t Unit_FindGuidIndex(const UnitGuidArray* arr, const UnitGuid* guid) {
    if (static_cast<uint8_t>(guid->hi >> 58) == 0) return -1;
    for (uint32_t i = 0; i < arr->count; ++i) {
        const UnitGuid& cur = arr->items[i];
        if (cur.lo == guid->lo && cur.hi == guid->hi) return static_cast<int32_t>(i);
    }
    return -1;
}

// 0x14142c1c0 (96B) - Unit_InitTimedState
UnitTimedState* Unit_InitTimedState(UnitTimedState* self) {
    *self = UnitTimedState{};
    uint32_t delay = sub_1409F1CF0(0x384, g_unitTimerRngState);
    self->expireAt = delay + sub_14097AA80();
    return self;
}

// 0x1412cb350 (95B) - Unit_GetUnitEffectiveSpeed
float Unit_GetUnitEffectiveSpeed(UnitSpeedOwner* self, int32_t useOverride) {
    float val = 0.0f;
    if (useOverride) {
        val = self->speedOverride;
    } else {
        void* data = self->inner ? sub_141295540(self->inner) : nullptr;
        uint8_t tmp[0x20];
        auto* b = static_cast<UnitModelBounds*>(sub_141A56140(tmp, data));
        val = b->value;
    }
    if (((g_unitTypeFlags[self->typeIndex] >> 4) & 1u) == 0 && val > 2.0277779f) {
        val = 2.0277779f;
    }
    return val;
}

// 0x14138df90 (95B) - Unit_CopyAndBuildModelB
void Unit_CopyAndBuildModelB(UnitTypeObj* src, UnitTargetInnerObj* dst, void* arg3, void* arg4) {
    sub_1412EDAB0(dst, src->pad00);
    uint8_t flag = static_cast<uint8_t>((g_unitTypeFlags[src->typeIndex] >> 4) & 1u);
    sub_14138BDE0(dst, flag, arg3, arg4);
}

// 0x1414049f0 (95B) - Unit_ClampAngleDelta
float Unit_ClampAngleDelta(void* /*unused*/, float* ioAngle, float base, float minDelta, float maxDelta) {
    float delta = sub_141598B10(*ioAngle - base);
    if (delta < minDelta) delta = minDelta;
    else if (delta >= maxDelta) delta = maxDelta;
    *ioAngle = delta + base;
    return delta;
}

// 0x1412d13e0 (94B) - Unit_MarkFlagBit5FromSpell
void Unit_MarkFlagBit5FromSpell(UnitFlagSyncTarget* self, void* spellRec) {
    if (!sub_142375980(spellRec, 2, 0x20)) return;
    if ((self->flags & 0x20u) != 0) return;
    self->flags |= 0x20u;
    sub_141405C60(self, 0);
    sub_141405200(self, 0);
}
