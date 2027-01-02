#include "wow/unit.h"
#include <intrin.h>
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                                                   // 0x142362B20
void sub_14131A4E0(void* a, uint32_t b, const void* c);                                                               // 0x14131A4E0
void sub_14131A730(void* obj, uint32_t a, uint32_t b);                                                                // 0x14131A730
void sub_141317C30(void* obj);                                                                                        // 0x141317C30
void sub_1409B3930(void* obj);                                                                                        // 0x1409B3930
void sub_14129FE90(void* unit);                                                                                       // 0x14129FE90
void sub_141041A80(const void* guid);                                                                                 // 0x141041A80
void sub_141273510();                                                                                                 // 0x141273510
int32_t sub_141480850(int32_t (*pred)(void*, void*), void* ctx);                                                      // 0x141480850
void* sub_14147A6B0(void* actor);                                                                                     // 0x14147A6B0
void sub_14147B680(void* scene, const char* typeName);                                                                // 0x14147B680
void* sub_141437330(void* scene);                                                                                     // 0x141437330
int32_t sub_14058E890(void* L, int32_t needed);                                                                       // 0x14058E890
uint32_t sub_14044D2C0(void* scene);                                                                                  // 0x14044D2C0
void sub_14058FEF0(void* L, int32_t idx, uint32_t ref);                                                               // 0x14058FEF0
void sub_141437E30(void* L, const char* name);                                                                        // 0x141437E30
void sub_141437DE0(void* L, void* actor);                                                                             // 0x141437DE0
void sub_140590600(void* L, int32_t idx);                                                                             // 0x140590600
void sub_140590650(void* L, int32_t count);                                                                           // 0x140590650
void* sub_141268AF0();                                                                                                // 0x141268AF0
uint8_t sub_1412D5B70(void* unit);                                                                                    // 0x1412D5B70
void sub_1413CAA70(void* ctrl);                                                                                       // 0x1413CAA70
int32_t sub_1411CE3D0();                                                                                              // 0x1411CE3D0
void sub_1411A42E0(void* queue, int32_t timeMs, const void* guid, uint8_t flag);                                      // 0x1411A42E0
void sub_140A837D0(void* pkt);                                                                                        // 0x140A837D0
void sub_1402BCD10(void* pkt);                                                                                        // 0x1402BCD10
bool sub_1415317C0(uint32_t handle);                                                                                  // 0x1415317C0
void sub_1415326B0(uint32_t handle, uint32_t fadeMode, uint32_t a, uint32_t b);                                       // 0x1415326B0
void sub_1415326A0(uint32_t handle, uint32_t flag);                                                                   // 0x1415326A0
bool sub_1412DA930(void* self, uint32_t choiceId);                                                                    // 0x1412DA930
void sub_1405F58F0(void* opts);                                                                                       // 0x1405F58F0
void sub_1413EABF0(void* model, void* opts, const void* guid, const void* empty);                                     // 0x1413EABF0
void sub_1415F2AC0(void* obj, uint32_t flag);                                                                         // 0x1415F2AC0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                        // 0x14020B190
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                                     // 0x1408638B0
uint32_t sub_14070D180(uint32_t itemId, uint32_t suffixId);                                                           // 0x14070D180
int32_t sub_1405CD170(void* rec);                                                                                     // 0x1405CD170
void* sub_141411330(void* obj);                                                                                       // 0x141411330
uint32_t sub_14140D440(void* rec, uint32_t idx);                                                                      // 0x14140D440
uint8_t sub_14140CC80(void* rec);                                                                                     // 0x14140CC80
void sub_140468350(void* obj);                                                                                        // 0x140468350
bool sub_1412D5F70(void* unit);                                                                                       // 0x1412D5F70
void sub_1412D78B0(void* unit, const void* guid);                                                                     // 0x1412D78B0
void sub_141405200(void* player, uint32_t flag);                                                                      // 0x141405200
const void* sub_141268770();                                                                                          // 0x141268770
void sub_1410417B0(const void* guidPtr);                                                                              // 0x1410417B0
void* sub_1402133E0();                                                                                                // 0x1402133E0
void* sub_141A556D0(void* worldMgr, uint32_t displayId, uint64_t a3, uint8_t a4, int32_t a5);                         // 0x141A556D0
void* sub_141A556C0(void* model, uint32_t a2, uint64_t a3, uint8_t a4, int32_t a5);                                   // 0x141A556C0
uint8_t* sub_1411F6DE0(uint32_t stride, uint32_t* outTag, uint32_t flags);                                            // 0x1411F6DE0
void sub_14138FF80(void* node, void* model);                                                                          // 0x14138FF80
void* sub_1412C8EC0(void* unit);                                                                                      // 0x1412C8EC0
void* sub_1416B4720();                                                                                                // 0x1416B4720
bool sub_1416B5420(void* party, const void* guid);                                                                    // 0x1416B5420
void sub_1413A1390(void* L, void* tbl);                                                                               // 0x1413A1390
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                            // 0x141484770
uint32_t sub_1411EB310(void* obj);                                                                                    // 0x1411EB310
void sub_1413F0B30(void* model, uint32_t a, void* b);                                                                 // 0x1413F0B30
void sub_1412DE450(void* unit);                                                                                       // 0x1412DE450
void sub_1412DE6A0(void* unit, uint32_t val);                                                                         // 0x1412DE6A0
void sub_141338ED0(void* self);                                                                                       // 0x141338ED0
void sub_1410E6B90(void* aura, uint32_t a, uint32_t b);                                                               // 0x1410E6B90
void sub_141294930(void* self);                                                                                       // 0x141294930
void sub_14110EAB0(uint32_t handle);                                                                                  // 0x14110EAB0
void sub_14033E1F0(uint32_t* handlePtr);                                                                              // 0x14033E1F0
void sub_1411EA290(void* obj, uint8_t flag);                                                                          // 0x1411EA290
void sub_1412A3410(void* self);                                                                                       // 0x1412A3410
const char* sub_1412CFB60(void* unit, uint64_t a2, uint64_t a3, uint64_t a4);                                         // 0x1412CFB60
void sub_1410414E0();                                                                                                 // 0x1410414E0
void sub_14140F980(void* curve, uint32_t idx, float t, float* outMat, void* tmpA, void* tmpB, void* tmpC);            // 0x14140F980
float sub_14085A4A0(const void* rangeB, const void* rangeA, float val);                                               // 0x14085A4A0
float sub_14085A9C0(const void* a, float b);                                                                          // 0x14085A9C0
float sub_1411F5430(const void* dataPtr, float val);                                                                  // 0x1411F5430
void sub_141A57190(void* model, uint8_t flag);                                                                        // 0x141A57190
void sub_141A571B0(void* model, uint8_t flag);                                                                        // 0x141A571B0
void sub_141A571F0(void* model, uint8_t flag);                                                                        // 0x141A571F0
bool sub_141A571D0(void* model, uint32_t flag);                                                                       // 0x141A571D0
void* sub_142373BE0(uint32_t a, uint32_t b);                                                                          // 0x142373BE0
void* sub_141106A30(uint32_t slotId, uint32_t index);                                                                 // 0x141106A30
int8_t sub_1410AEA20(void* rec);                                                                                      // 0x1410AEA20
int32_t sub_1410B7B50(void* rec);                                                                                     // 0x1410B7B50
void sub_141A57470(void* handle, void* cb, const void* guid);                                                         // 0x141A57470
void sub_141A56F20(void* model, void* cb, const void* guid);                                                          // 0x141A56F20
void sub_141A57480(void* handle, void* cb, const void* guid);                                                         // 0x141A57480
int32_t sub_141311490(void* model, void* node, uint32_t slot);                                                        // 0x141311490
bool sub_1411BCDB0(void* queue, uint32_t eventId, void* data);                                                        // 0x1411BCDB0
void sub_1413BF790(void* ctrl, const void* guid, uint8_t flag);                                                       // 0x1413BF790
uint8_t sub_141326F10(void* rec);                                                                                     // 0x141326F10
int32_t sub_1411F3B40(uint32_t id, uint32_t flag);                                                                    // 0x1411F3B40
void sub_141A56DA0(void* model, int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                   float a6, int32_t a7, int32_t a8, uint8_t a9, uint16_t a10, int32_t a11, float a12);               // 0x141A56DA0
bool sub_1412F1500(void* unit);                                                                                       // 0x1412F1500
void sub_141069A40();                                                                                                 // 0x141069A40
uint32_t sub_1411EB290();                                                                                             // 0x1411EB290
void* sub_141344DD0(void* obj, uint32_t flag);                                                                        // 0x141344DD0
void sub_1415A1AD0(float* outMat, float angle, const float* axis, uint32_t flag);                                     // 0x1415A1AD0
void sub_14139BF40(void* arr, uint32_t count);                                                                        // 0x14139BF40
void sub_140270180(void* table);                                                                                      // 0x140270180
uint32_t sub_1413CE4F0(void* rec);                                                                                    // 0x1413CE4F0
uint8_t sub_1413CE310(void* rec);                                                                                     // 0x1413CE310
void sub_1413CFAC0(void* self, uint32_t a, uint32_t* b, uint8_t c, uint32_t d);                                       // 0x1413CFAC0
void sub_141404170(void* unit, uint32_t id);                                                                          // 0x141404170
void sub_1409A51D0(void* iter, uint32_t a, uint32_t b);                                                               // 0x1409A51D0
uint32_t sub_1409AAFB0(void* iter);                                                                                   // 0x1409AAFB0
int32_t sub_1409AA490(void* iter, uint32_t index);                                                                    // 0x1409AA490
int32_t sub_1409AA4B0(void* iter, uint32_t index);                                                                    // 0x1409AA4B0
void sub_1409A5740(void* iter);                                                                                       // 0x1409A5740
void sub_1410E6DE0(void* aura);                                                                                       // 0x1410E6DE0
void sub_1409D0930(void* attach, void* owner);                                                                        // 0x1409D0930
void sub_1409D2160(void** slot);                                                                                      // 0x1409D2160
void sub_1413929B0(void* self);                                                                                       // 0x1413929B0
void sub_141A4D9B0(float* outTime, void* worldMgr);                                                                   // 0x141A4D9B0
bool sub_1409D2360(void* attach, const float* timePtr);                                                               // 0x1409D2360
void sub_141394430(void* self);                                                                                       // 0x141394430
uint32_t sub_14097AA80();                                                                                             // 0x14097AA80
int32_t sub_142376970(uint32_t id);                                                                                   // 0x142376970
void sub_1412983F0(void* self, const void* info, uint8_t flag);                                                       // 0x1412983F0
void sub_141428AA0(void* self, uint32_t flag);                                                                        // 0x141428AA0
void sub_14141C970(void* self);                                                                                       // 0x14141C970
void sub_1409C5250(void* mgr, const void* guid);                                                                      // 0x1409C5250
void sub_14129E830(void* a, void* b);                                                                                 // 0x14129E830
int32_t sub_1412F1A20(void* a, void* b);                                                                              // 0x1412F1A20
int32_t sub_1412E4990(void* a, void* b);                                                                              // 0x1412E4990
void sub_1412B5D20();                                                                                                 // 0x1412B5D20
void sub_1412B5FC0();                                                                                                 // 0x1412B5FC0
void sub_1412B6180();                                                                                                 // 0x1412B6180
}

extern uint8_t g_unitActorPool[16];            // 0x142FA5EF8
extern uint32_t g_unitTypeFlags[64];           // 0x1427BD3C0
extern const char g_unitActorSceneName[];      // 0x1427D10E0
extern const char g_unitSceneKey[];            // 0x1427BD4D4
extern const char g_unitCustomChoiceTag[];     // 0x142BECCE0
extern uint8_t g_unitItemSpecDb[16];           // 0x142CD3BF0
extern uint8_t g_unitSuffixDb[16];             // 0x142CD0D70
extern uint8_t g_unitExcludeDb[16];            // 0x142CE9E80
extern uint8_t g_unitLinkedDb[16];             // 0x142CD41C0
extern uint32_t g_unitDisplayStride;           // 0x142BAA3E0
extern uint32_t g_unitDisplayTagOff;           // 0x142BAA3C0
extern int64_t g_unitDisplayCounterA;          // 0x142BAA3C8
extern int64_t g_unitDisplayCounterB;          // 0x142BAA3D0
extern const char g_unitAttachFile[];          // 0x1427C46D0
extern uint8_t g_unitFactionDb[16];            // 0x142CC95A0
extern uint8_t g_unitRaceDb[16];               // 0x142CC9790
extern uint8_t g_unitClassDb[16];              // 0x142CC93B0
extern int32_t g_unitAnimSlotMap[189];         // 0x142F91020
extern uint8_t* g_unitStateThresholdObj;       // 0x142FA6648
extern int32_t g_unitStateThreshold;           // 0x142FA6650
extern uint8_t g_unitVisualKitDb[16];          // 0x142CE37D0
extern uint8_t g_unitStateMgr[16];             // 0x142D24720

namespace {

struct UnitGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitActorRes {
    void* nodeA;
    void* nodeB;
    uint8_t pad10[0x18];
    void* model;
};

struct UnitSoundHandles {
    uint8_t pad00[0x350];
    uint32_t fadeHandleA;
    uint8_t pad354[0x10];
    uint32_t fadeHandleB;
    uint8_t pad368[0x08];
    uint32_t stopHandle;
};

struct UnitItemSuffixKey {
    int32_t itemId;
    uint16_t suffixId;
    uint16_t fallback;
};

struct UnitAuraVisualObj {
    uint8_t pad00[0x10];
    uint8_t subTarget[0x2AC];
    uint32_t handle;
    void* auras[8];
    uint32_t activeHandle;
};

struct UnitHashBucket {
    uint32_t active;
    uint32_t pad04;
    void* head;
    uint64_t tagPtr;
};

struct UnitHashTable {
    uint8_t pad00[0x28];
    uint8_t listHdr[0x08];
    UnitHashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t maxIndex;
};

struct UnitSyncInner {
    uint8_t pad00[0x180];
    void* displayData;
};

struct UnitSyncObj {
    void (**vtbl)(void*);
    UnitSyncInner* inner;
    const UnitGuid* guidPtr;
    uint8_t pad18[0x08];
    uint8_t typeIndex;
};

struct UnitSceneSlotObj {
    uint8_t pad00[0x1D8];
    void* scene;
};

struct UnitInteractObj {
    uint8_t pad00[0x10];
    const UnitGuid* guidPtr;
    uint8_t pad18[0x15C8];
    uint8_t moveQueue[0x10];
    UnitGuid targetGuid;
    uint8_t pad1600[0xD218];
    void* ctrl;
};

struct UnitCustomMsg {
    uint8_t pad00[0x30];
    uint32_t choiceId;
};

struct UnitCustomObj {
    uint8_t pad00[0x08];
    void* model;
    void* owner;
};

struct UnitCustomOpts {
    uint32_t mode;
    uint8_t pad04[0x24];
    void* allocPtr;
    uint8_t pad30[0x08];
    int64_t capacity;
};

struct UnitLinkedItem {
    uint8_t pad00[0x40];
    int32_t itemId;
};

struct UnitTargetObj {
    uint8_t pad00[0x10];
    const UnitGuid* guidPtr;
    uint8_t pad18[0x1938];
    uint8_t targetSlot[0x10];
    uint32_t targetFlags;
};

struct UnitOwnerRef {
    uint8_t pad00[0x10];
    void* guidPtr;
};

struct UnitMountInner {
    uint8_t pad00[0x268];
    uint64_t mountHandle;
};

struct UnitMountDesc {
    uint8_t pad00[0xA8];
    uint32_t mountFlag;
};

struct UnitMountWrap {
    uint8_t pad00[0x58];
    void* context;
};

struct UnitMountObj {
    uint8_t pad00[0x08];
    UnitMountInner* inner;
    uint8_t pad10[0x170];
    uint8_t mountState[0x08];
    UnitMountDesc* desc;
    UnitMountWrap* wrap;
};

struct UnitReadyDesc {
    uint8_t pad00[0x30];
    UnitGuid guidA;
    UnitGuid guidB;
};

struct UnitReadyObj {
    uint8_t pad00[0x188];
    UnitReadyDesc* desc;
};

struct UnitFactionDesc {
    uint8_t pad00[0xB4];
    uint8_t factionIdx;
};

struct UnitFactionObj {
    uint8_t pad00[0x188];
    UnitFactionDesc* desc;
    uint8_t pad190[0x17D8];
    uint32_t flags;
    uint8_t pad196C[0xCF04];
    int32_t factionId;
};

struct UnitCurveHdr {
    uint8_t pad00[0x24];
    uint32_t keyCount;
};

struct UnitCurveObj {
    uint8_t pad00[0x70];
    float matrix[16];
    uint8_t padB0[0x80];
    UnitCurveHdr* curve;
};

struct UnitScaleCurveObj {
    uint8_t pad00[0x180];
    uint8_t* hdr;
    uint8_t pad188[0x6F8];
    uint32_t useAltScale;
};

struct UnitModelFlagObj {
    uint8_t pad00[0x18];
    void* model;
    uint8_t pad20[0x38];
    uint32_t flags[2];
};

struct UnitSpellEffectReq {
    int32_t wanted;
    uint32_t subId;
    uint8_t ok;
};

struct UnitAnimSlotEntry {
    uint8_t pad00[0x10];
    void* node;
};

struct UnitAnimSlotPair {
    UnitAnimSlotEntry* primary;
    UnitAnimSlotEntry* secondary;
    uint64_t extra;
};

struct UnitAnimSlotTable {
    UnitAnimSlotPair pairs[32];
    int32_t directFlag;
};

struct UnitModelAnimTable {
    uint8_t pad00[0x58];
    UnitAnimSlotTable slots;
};

struct UnitEventData {
    uint8_t pad00[0x28];
    uint8_t guid[0x10];
    uint8_t pad38[0x10];
    uint8_t slot;
    uint8_t pad49[0x17];
    uint8_t hasGuid;
    uint8_t pad61[0x7B];
    uint8_t flags;
};

struct UnitStateThresholdObj {
    uint8_t pad00[0x5C];
    int32_t minThreshold;
};

struct UnitActivateObj {
    uint8_t pad00[0x20];
    uint8_t typeIndex;
    uint8_t pad21[0x194B];
    uint32_t stateFlags;
};

#pragma pack(push, 1)
struct UnitChannelSlot {
    uint32_t fieldA;
    uint64_t fieldB;
    uint64_t fieldC;
    uint32_t fieldD;
    uint8_t flagsA;
    uint8_t pad19[3];
    uint32_t fieldE;
    uint64_t fieldF;
    uint64_t fieldG;
    uint32_t fieldH;
    uint8_t flagsB;
};
#pragma pack(pop)

struct UnitChannelOwner {
    uint8_t pad00[0x180];
    UnitChannelSlot* slot;
};

struct UnitTransformDesc {
    uint8_t pad00[0x314];
    uint32_t modeId;
    uint32_t transformId;
};

struct UnitTransformObj {
    uint8_t pad00[0x188];
    UnitTransformDesc* desc;
};

struct UnitItemModOwner {
    uint8_t pad00[0x10];
    uint32_t* desc;
};

struct UnitAttachCfg {
    uint8_t pad00[0x14];
    float durationSec;
};

struct UnitStateBitObj {
    uint8_t pad00[0x50];
    UnitGuid guid;
    uint8_t pad60[0x68];
    uint32_t flags;
};

struct UnitSlotLinkObj {
    uint8_t pad00[0x1B8];
    void* slotLink;
    uint8_t pad1C0[0x08];
    void** backPtr;
};

struct UnitExpireAttach {
    uint8_t pad00[0x18];
    void* owner;
    uint8_t pad20[0x08];
    UnitAttachCfg* cfg;
    void* attach;
    uint8_t pad38[0x08];
    int32_t expireAt;
};

} // namespace

// 0x141415940 (173B) - Unit_FreeActorResources
void Unit_FreeActorResources(void* pool, UnitActorRes* res) {
    if (res->nodeA) {
        sub_142362B20(g_unitActorPool, res->nodeA, 0, 0);
        res->nodeA = nullptr;
    }
    if (res->nodeB) {
        sub_142362B20(g_unitActorPool, res->nodeB, 0, 0);
        res->nodeB = nullptr;
    }
    if (res->model) {
        UnitGuid empty{ 0, 0 };
        sub_14131A4E0(res->model, 0, &empty);
        sub_14131A730(res->model, 1, 0);
        sub_141317C30(res->model);
        res->model = nullptr;
    }
    sub_142362B20(pool, res, 0, 0);
}

// 0x1412f7760 (171B) - Unit_SyncDisplayAndNotify
void Unit_SyncDisplayAndNotify(UnitSyncObj* self, uint8_t forceNotify) {
    UnitSyncInner* unit = self->inner;
    sub_1409B3930(unit->displayData);
    sub_14129FE90(unit);
    UnitGuid guid = *self->guidPtr;
    sub_141041A80(&guid);
    if ((g_unitTypeFlags[self->typeIndex] >> 5) & 1u) {
        sub_141273510();
        sub_141480850(&sub_1412F1A20, nullptr);
        return;
    }
    if (forceNotify) {
        sub_141480850(&sub_1412E4990, self);
    }
    self->vtbl[0x238 / 8](self);
}

// 0x1413b6c40 (167B) - Unit_AttachActorSceneLua
void Unit_AttachActorSceneLua(UnitSceneSlotObj* self) {
    void* scene = sub_14147A6B0(self);
    self->scene = scene;
    sub_14147B680(scene, g_unitActorSceneName);
    void* s = self->scene;
    void* L = sub_141437330(s);
    sub_14058E890(L, 1);
    sub_14058FEF0(L, -10000, sub_14044D2C0(s));
    sub_141437E30(L, g_unitSceneKey);
    sub_141437DE0(L, self);
    sub_140590600(L, -3);
    sub_140590650(L, -2);
}

// 0x1413bf240 (165B) - Unit_FinishUnitInteraction
void Unit_FinishUnitInteraction(UnitInteractObj* unit) {
    auto* player = static_cast<UnitInteractObj*>(sub_141268AF0());
    if (sub_1412D5B70(unit) && player) {
        const UnitGuid* ug = unit->guidPtr;
        const UnitGuid* pg = &player->targetGuid;
        if (ug->lo == pg->lo && ug->hi == pg->hi) {
            if (player->ctrl) sub_1413CAA70(player->ctrl);
            UnitGuid empty{ 0, 0 };
            sub_1411A42E0(unit->moveQueue, sub_1411CE3D0(), &empty, 0xFF);
            return;
        }
    }
    uint8_t pkt[0x30];
    sub_140A837D0(pkt);
    sub_1402BCD10(pkt);
}

// 0x1413fc270 (154B) - Unit_StopSoundHandles
void Unit_StopSoundHandles(UnitSoundHandles* self, uint32_t fadeMode) {
    if (sub_1415317C0(self->fadeHandleA)) {
        sub_1415326B0(self->fadeHandleA, fadeMode, 0, 0);
        self->fadeHandleA = 0;
    }
    if (sub_1415317C0(self->fadeHandleB)) {
        sub_1415326B0(self->fadeHandleB, 1, 0, 0);
        self->fadeHandleB = 0;
    }
    if (sub_1415317C0(self->stopHandle)) {
        sub_1415326A0(self->stopHandle, 0);
        self->stopHandle = 0;
    }
}

// 0x1412e35c0 (153B) - Unit_ApplyCustomizationChoice
void Unit_ApplyCustomizationChoice(UnitCustomObj* self, const UnitCustomMsg* msg) {
    if (!sub_1412DA930(self, msg->choiceId)) return;
    UnitCustomOpts opts{};
    sub_1405F58F0(&opts);
    opts.mode = 0;
    uint8_t empty[0x30] = {};
    UnitGuid zeroGuid{ 0, 0 };
    sub_1413EABF0(self->model, &opts, &zeroGuid, empty);
    sub_1415F2AC0(self->owner, 3);
    if (opts.capacity >= 0) {
        sub_14020B190(opts.allocPtr, g_unitCustomChoiceTag, -6, 0);
    }
}

// 0x14140ca00 (146B) - Unit_LookupItemSuffixSlot
uint32_t Unit_LookupItemSuffixSlot(const UnitItemSuffixKey* key) {
    uint32_t handle = 0;
    uint32_t handle2 = 0;
    int32_t absId = key->itemId < 0 ? -key->itemId : key->itemId;
    uint8_t* rec = sub_1408638B0(g_unitItemSpecDb, absId, 0, &handle);
    uint32_t suffixOut = reinterpret_cast<uintptr_t>(rec) & 0xFFFFFFFFu;
    if (rec) {
        suffixOut = sub_14070D180(static_cast<uint32_t>(absId), key->suffixId);
    }
    uint8_t* srec = sub_1408638B0(g_unitSuffixDb, static_cast<int32_t>(suffixOut), 0, &handle2);
    if (!srec) return 0;
    int32_t exclId = sub_1405CD170(srec);
    if (sub_1408638B0(g_unitExcludeDb, exclId, 0, &handle)) return 0xFFFFFFFFu;
    return key->fallback;
}

// 0x1414191e0 (145B) - Unit_GetLinkedItemQuality
uint8_t Unit_GetLinkedItemQuality(UnitLinkedItem* self, uint8_t* outFlag) {
    *outFlag = 0;
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_unitLinkedDb, self->itemId, 0, &handle);
    if (!rec) return 0;
    void* linked = sub_141411330(reinterpret_cast<uint8_t*>(self) - 0x168);
    if (linked) {
        *outFlag = static_cast<uint8_t>((sub_14140D440(linked, 0) >> 16) & 1u);
    }
    uint8_t q = sub_14140CC80(rec + 0x10);
    return q < 7u ? sub_14140CC80(rec + 0x10) : 0u;
}

// 0x1412ea280 (137B) - Unit_ClearTargetAndNotify
void Unit_ClearTargetAndNotify(UnitTargetObj* unit, const UnitGuid* guid) {
    sub_140468350(unit->targetSlot);
    unit->targetFlags = 0;
    if (sub_1412D5F70(unit)) {
        sub_1412D78B0(unit, guid);
    }
    sub_141405200(unit, 0);
    const UnitGuid* ug = unit->guidPtr;
    const auto* pg = static_cast<const UnitGuid*>(sub_141268770());
    if (pg->lo == ug->lo && pg->hi == ug->hi) {
        UnitGuid copy = *guid;
        sub_1410417B0(&copy);
    }
}

// 0x141391040 (137B) - Unit_AllocWorldDisplayNodeA
void Unit_AllocWorldDisplayNodeA(uint32_t displayId) {
    void* model = sub_141A556D0(sub_1402133E0(), displayId, 0, 1, 0);
    uint32_t tag = 0;
    uint8_t* node = sub_1411F6DE0(g_unitDisplayStride, &tag, 0);
    if (node) {
        *reinterpret_cast<uint32_t*>(node + g_unitDisplayTagOff - 4) = tag;
        _InterlockedExchangeAdd64(&g_unitDisplayCounterA, 1);
        _InterlockedExchangeAdd64(&g_unitDisplayCounterB, 1);
    }
    sub_14138FF80(node, model);
}

// 0x1412d7b20 (130B) - Unit_CanAssistPartyUnit
bool Unit_CanAssistPartyUnit(void* a, void* b) {
    if (a == b) return true;
    void* player = sub_141268AF0();
    if (!player || sub_1412C8EC0(a) != player) return false;
    void* party = sub_1416B4720();
    if (!party) return false;
    auto* owner = static_cast<UnitOwnerRef*>(sub_1412C8EC0(b));
    if (!owner) return false;
    return sub_1416B5420(party, owner->guidPtr);
}

// 0x1413b6250 (129B) - Unit_RegisterActorLuaTable
void Unit_RegisterActorLuaTable(void* scene, const char* name, void* tbl) {
    void* L = sub_141437330(scene);
    sub_14058FEF0(L, -10000, sub_14044D2C0(scene));
    sub_141437E30(L, name);
    sub_1413A1390(L, tbl);
    sub_140590600(L, -3);
    sub_140590650(L, -2);
}

// 0x1412de620 (128B) - Unit_RefreshMountModel
int32_t Unit_RefreshMountModel(const void* guid) {
    auto* unit = static_cast<UnitMountObj*>(sub_141484770(guid, 8, g_unitAttachFile, 0x804));
    if (!unit) return 1;
    uint32_t mountId = sub_1411EB310(unit->mountState);
    if (mountId == 0) {
        unit->inner->mountHandle = 0;
    } else {
        sub_1413F0B30(unit->inner, mountId, unit->wrap->context);
    }
    sub_1412DE450(unit);
    sub_1412DE6A0(unit, unit->desc->mountFlag);
    return 1;
}

// 0x141338f70 (128B) - Unit_CleanupAuraVisuals
void Unit_CleanupAuraVisuals(UnitAuraVisualObj* self) {
    sub_141338ED0(self);
    for (int32_t i = 0; i < 8; ++i) {
        if (self->auras[i]) sub_1410E6B90(self->auras[i], 0, 0);
    }
    sub_141294930(self);
    sub_14110EAB0(self->handle);
    sub_14033E1F0(&self->handle);
    sub_1411EA290(self->subTarget, 7);
    sub_1412A3410(self);
}

// 0x1412e4be0 (126B) - Unit_NotifyUnitDisplayReady
int32_t Unit_NotifyUnitDisplayReady(const void* guid) {
    auto* unit = static_cast<UnitReadyObj*>(sub_141484770(guid, 8, g_unitAttachFile, 0x6AE));
    if (!unit) return 1;
    sub_1412CFB60(unit, 0, 1, 0);
    const UnitReadyDesc* desc = unit->desc;
    const UnitGuid* ownerGuid = static_cast<uint8_t>(desc->guidA.hi >> 58) ? &desc->guidA : &desc->guidB;
    const auto* cur = static_cast<const UnitGuid*>(sub_141268770());
    if (cur->lo == ownerGuid->lo && cur->hi == ownerGuid->hi) {
        sub_1410414E0();
    }
    return 1;
}

// 0x1412f1740 (126B) - Unit_UpdateUnitFactionField
int32_t Unit_UpdateUnitFactionField(const void* guid) {
    auto* unit = static_cast<UnitFactionObj*>(sub_141484770(guid, 8, g_unitAttachFile, 0x571));
    unit->flags &= ~0x2000u;
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_unitFactionDb, unit->desc->factionIdx, 0, &handle);
    unit->factionId = rec ? static_cast<int8_t>(rec[0xCC]) : 0;
    return 1;
}

// 0x141411590 (126B) - Unit_CopyMatrixAndApplyCurve
float* Unit_CopyMatrixAndApplyCurve(UnitCurveObj* self, float* outMat) {
    for (int32_t i = 0; i < 16; ++i) outMat[i] = self->matrix[i];
    if (self->curve) {
        uint32_t count = self->curve->keyCount;
        if (count >= 1u) {
            uint8_t tmpA[0x20] = {};
            uint64_t tmpB = 0, tmpC = 0;
            sub_14140F980(self->curve, count - 1u, 1.0f, outMat, tmpA, &tmpB, &tmpC);
        }
    }
    return outMat;
}

// 0x1413224a0 (125B) - Unit_SampleScaledCurve
float Unit_SampleScaledCurve(UnitScaleCurveObj* self, const float* input) {
    uint8_t* hdr = self->hdr;
    float scale = 1.0f;
    if (hdr[0x18] & 1u) {
        scale = sub_14085A4A0(hdr + 0x14, hdr + 0x04, input[0]);
        if (scale < 1e-6f) scale = 1e-6f;
    } else if (self->useAltScale != 0) {
        scale = sub_14085A9C0(hdr, input[0]);
        if (scale < 1e-6f) scale = 1e-6f;
    }
    return sub_1411F5430(&self->hdr, input[1]) * scale;
}

// 0x1413910d0 (125B) - Unit_AllocWorldDisplayNodeB
void Unit_AllocWorldDisplayNodeB(void* model, uint32_t a) {
    void* out = sub_141A556C0(model, a, 0, 1, 0);
    uint32_t tag = 0;
    uint8_t* node = sub_1411F6DE0(g_unitDisplayStride, &tag, 0);
    if (node) {
        *reinterpret_cast<uint32_t*>(node + g_unitDisplayTagOff - 4) = tag;
        _InterlockedExchangeAdd64(&g_unitDisplayCounterA, 1);
        _InterlockedExchangeAdd64(&g_unitDisplayCounterB, 1);
    }
    sub_14138FF80(node, out);
}

// 0x141392d80 (124B) - Unit_SetModelFlagsQuad
bool Unit_SetModelFlagsQuad(UnitModelFlagObj* self, uint32_t value) {
    uint8_t on = value ? 1u : 0u;
    self->flags[0] = on;
    uint32_t any = self->flags[0] | self->flags[1];
    sub_141A57190(self->model, any ? 1u : 0u);
    sub_141A571B0(self->model, on);
    sub_141A571F0(self->model, on);
    return sub_141A571D0(self->model, on);
}

// 0x1412d36f0 (123B) - Unit_MatchesSpellEffectClass
bool Unit_MatchesSpellEffectClass(void* /*a*/, void* /*b*/, uint32_t slotId, uint32_t index, UnitSpellEffectReq* outReq) {
    void* recA = sub_142373BE0(slotId, outReq->subId);
    if (recA && sub_1410AEA20(recA) == outReq->wanted) return true;
    void* recB = sub_141106A30(slotId, index);
    if (recB && sub_1410B7B50(recB) == outReq->wanted) return true;
    outReq->ok = 0;
    return false;
}

// 0x1412f1f30 (123B) - Unit_BindModelCallbacks
void Unit_BindModelCallbacks(UnitTargetObj* self, void* model) {
    UnitGuid g = *self->guidPtr;
    sub_141A57470(model, reinterpret_cast<void*>(&sub_1412B5D20), &g);
    g = *self->guidPtr;
    sub_141A56F20(model, reinterpret_cast<void*>(&sub_1412B5FC0), &g);
    g = *self->guidPtr;
    sub_141A57480(model, reinterpret_cast<void*>(&sub_1412B6180), &g);
}

// 0x141311390 (123B) - Unit_LookupAnimSlotNode
int32_t Unit_LookupAnimSlotNode(UnitModelAnimTable* model, uint32_t slot, uint32_t primary) {
    int32_t idx = 0;
    if (slot < 0xBDu && g_unitAnimSlotMap[slot] != -1) {
        idx = g_unitAnimSlotMap[slot];
    }
    UnitAnimSlotTable* tbl = &model->slots;
    if (tbl->directFlag == -1) {
        tbl = reinterpret_cast<UnitAnimSlotTable*>(tbl->pairs[0].secondary);
    }
    UnitAnimSlotEntry* entry = primary ? tbl->pairs[idx].primary : tbl->pairs[idx].secondary;
    void* node = entry ? entry->node : nullptr;
    return sub_141311490(model, node, slot);
}

// 0x1412e4250 (122B) - Unit_DispatchModelEvent
bool Unit_DispatchModelEvent(UnitInteractObj* unit, uint32_t eventId, UnitEventData* data) {
    if (unit->ctrl && (data->flags & 0x80u) != 0) {
        if (data->hasGuid) {
            sub_1413BF790(unit->ctrl, data->guid, data->slot);
        } else {
            UnitGuid empty{ 0, 0 };
            sub_1413BF790(unit->ctrl, &empty, 0xFF);
        }
    }
    return sub_1411BCDB0(unit->moveQueue, eventId, data);
}

// 0x14132aa90 (121B) - Unit_ResolveRaceSexVariant
int32_t Unit_ResolveRaceSexVariant(uint32_t id, uint32_t classId, uint32_t raceId) {
    uint32_t handle = 0;
    uint32_t variant = 0;
    uint8_t* rrec = sub_1408638B0(g_unitRaceDb, static_cast<int32_t>(raceId), 0, &handle);
    if (rrec) {
        variant = sub_141326F10(rrec + 0x0C);
    } else {
        uint8_t* crec = sub_1408638B0(g_unitClassDb, static_cast<int32_t>(classId), 0, &handle);
        if (crec) variant = crec[0x37];
    }
    return sub_1411F3B40(id, variant);
}

// 0x14135ed90 (121B) - Unit_PlaySheathAnim
void Unit_PlaySheathAnim(void* model, const uint32_t* req) {
    if (req[3] != 0) return;
    uint32_t animId = req[1];
    int32_t arg3 = -1;
    int32_t arg4 = -1;
    if (animId == 0x99u || animId == 0x9Au) arg3 = 0x9B;
    else if (animId == 0x9Bu) arg3 = 0;
    else return;
    sub_141A56DA0(model, -1, arg3, arg4, 0, 1.0f, 1, 0, 0, 0, 0, 1.0f);
}

// 0x14142b9d0 (121B) - Unit_TryActivateUnitState
bool Unit_TryActivateUnitState(UnitActivateObj* unit) {
    uint32_t flags = g_unitTypeFlags[unit->typeIndex];
    if (((flags >> 4) & 1u) == 0 || ((flags >> 5) & 1u) != 0) return false;
    auto* thresh = reinterpret_cast<UnitStateThresholdObj*>(g_unitStateThresholdObj);
    if (g_unitStateThreshold < thresh->minThreshold) return false;
    uint32_t stFlags = unit->stateFlags;
    if ((stFlags >> 11) & 1u) return false;
    unit->stateFlags = stFlags | (1u << 11);
    if (sub_1412F1500(unit)) return true;
    unit->stateFlags &= ~(1u << 11);
    return false;
}

// 0x141325210 (120B) - Unit_ResetChannelSlotEntry
void Unit_ResetChannelSlotEntry(UnitChannelOwner* self, uint8_t* table) {
    sub_141069A40();
    uint32_t idx = sub_1411EB290();
    auto* slot = reinterpret_cast<UnitChannelSlot*>(table + static_cast<size_t>(idx) * 4);
    slot->fieldA = 0;
    slot->fieldB = 0;
    slot->fieldC = 0;
    slot->flagsA &= static_cast<uint8_t>(~1u);
    slot->fieldD = 0;
    slot->fieldE = 0;
    slot->fieldF = 0;
    slot->fieldG = 0;
    slot->flagsB &= static_cast<uint8_t>(~1u);
    slot->fieldH = 0;
    self->slot = slot;
}

// 0x141348150 (120B) - Unit_SetLazyAxisAngle
void Unit_SetLazyAxisAngle(void* obj, float angle) {
    auto* st = static_cast<float*>(sub_141344DD0(obj, 4));
    float mat[9];
    sub_1415A1AD0(mat, angle, st + 8, 0);
    for (int32_t i = 0; i < 9; ++i) st[i] = mat[i];
}

// 0x14139b440 (120B) - Unit_ResetHashBuckets
void Unit_ResetHashBuckets(UnitHashTable* tbl) {
    tbl->maxIndex = 3;
    sub_14139BF40(tbl->listHdr, 4);
    for (uint32_t i = 0; i <= tbl->maxIndex; ++i) {
        UnitHashBucket& b = tbl->buckets[i];
        if (b.active) {
            sub_140270180(&b);
            b.active = 0;
            b.head = &b.head;
            b.tagPtr = reinterpret_cast<uint64_t>(&b.head) | 1u;
        }
    }
}

// 0x1413cfd40 (120B) - Unit_ApplySpellVisualKit
void Unit_ApplySpellVisualKit(void* self, int32_t kitId, uint32_t extra) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_unitVisualKitDb, kitId, 0, &handle);
    if (!rec) return;
    uint32_t val = sub_1413CE4F0(rec + 4);
    uint8_t mode = sub_1413CE310(rec + 4);
    sub_1413CFAC0(self, mode, &val, 1, extra);
}

// 0x1412ee820 (119B) - Unit_ApplyUnitTransformId
int32_t Unit_ApplyUnitTransformId(const void* guid) {
    auto* unit = static_cast<UnitTransformObj*>(sub_141484770(guid, 8, g_unitAttachFile, 0x3C8));
    if (!unit) return 1;
    uint32_t id = unit->desc->transformId;
    if (id != 0) sub_141404170(unit, id);
    else if (unit->desc->modeId != 0x688) sub_141404170(unit, 0x13F0);
    else sub_141404170(unit, 0);
    return 1;
}

// 0x14132ce80 (119B) - Unit_FindActiveItemModIndex
int32_t Unit_FindActiveItemModIndex(UnitItemModOwner* self) {
    uint32_t* desc = self->desc;
    uint8_t iter[0x30];
    sub_1409A51D0(iter, desc[4], 0);
    int32_t found = -1;
    uint32_t n = sub_1409AAFB0(iter);
    for (uint32_t i = 0; i < n; ++i) {
        if (sub_1409AA490(iter, i) != 0 && sub_1409AA4B0(iter, i) == 0) {
            found = static_cast<int32_t>(i);
            break;
        }
        n = sub_1409AAFB0(iter);
    }
    sub_1409A5740(iter);
    return found;
}

// 0x141319410 (113B) - Unit_ForwardPlayModelAnim
void Unit_ForwardPlayModelAnim(UnitCustomObj* self, int32_t a2, int32_t a3, int32_t a4,
                               int32_t a5, float a6, int32_t a7, int32_t a8, uint8_t a9, uint16_t a10) {
    sub_141A56DA0(self->model, a2, a3, a4, a5, a6, a7, a8, a9, a10, 0, 1.0f);
}

// 0x141338ed0 (112B) - Unit_StopAuraVisualHandles
void Unit_StopAuraVisualHandles(UnitAuraVisualObj* self) {
    for (int32_t i = 0; i < 8; ++i) {
        if (self->auras[i]) sub_1410E6DE0(self->auras[i]);
    }
    sub_1415326A0(self->activeHandle, 0);
    self->activeHandle = 0;
    sub_14110EAB0(self->handle);
    sub_14033E1F0(&self->handle);
}

// 0x141390b70 (109B) - Unit_SwapModelAttachment
void Unit_SwapModelAttachment(UnitExpireAttach* self, void** newSlot) {
    if (self->attach) {
        sub_1409D0930(self->attach, nullptr);
        sub_1409D2160(&self->attach);
        sub_1413929B0(self);
    }
    if (*newSlot) {
        self->attach = *newSlot;
        *newSlot = nullptr;
        sub_1409D0930(self->attach, self->owner);
    }
    sub_1413929B0(self);
}

// 0x141393c90 (109B) - Unit_IsAttachmentExpired
bool Unit_IsAttachmentExpired(UnitExpireAttach* self) {
    if (self->attach) {
        float t = 0.0f;
        sub_141A4D9B0(&t, sub_1402133E0());
        if (sub_1409D2360(self->attach, &t)) {
            sub_141394430(self);
        }
    }
    uint32_t now = sub_14097AA80();
    int32_t durMs = static_cast<int32_t>(self->cfg->durationSec * 1000.0f);
    return static_cast<int32_t>(now - static_cast<uint32_t>(durMs)) >= self->expireAt;
}

// 0x141428740 (108B) - Unit_ApplySpellEffectState
void Unit_ApplySpellEffectState(void* self, const uint32_t* info, uint8_t flag) {
    bool trigger = false;
    if ((info[0x64 / 4] >> 12) & 1u) {
        trigger = sub_142376970(info[0x3C / 4]) >= 0;
    }
    sub_1412983F0(self, info, flag);
    if (trigger) sub_141428AA0(self, 0);
}

// 0x141417af0 (107B) - Unit_SetUnitStateBit8
void Unit_SetUnitStateBit8(UnitStateBitObj* self, uint8_t enabled) {
    uint32_t flags = self->flags;
    if (static_cast<uint8_t>((flags >> 8) & 1u) == enabled) return;
    self->flags = enabled ? (flags | 0x100u) : (flags & ~0x100u);
    sub_14141C970(self);
    if (!enabled) {
        UnitGuid g = self->guid;
        sub_1409C5250(g_unitStateMgr, &g);
    }
}

// 0x141428a20 (107B) - Unit_SwapModelSlotLinks
void Unit_SwapModelSlotLinks(UnitSlotLinkObj* a, UnitSlotLinkObj* b) {
    sub_14129E830(a, b);
    void* tmp1 = a->slotLink;
    a->slotLink = b->slotLink;
    b->slotLink = tmp1;
    void** tmp2 = a->backPtr;
    void** other = b->backPtr;
    a->backPtr = other;
    b->backPtr = tmp2;
    void* val = *tmp2;
    *tmp2 = *other;
    *other = val;
}
