#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);     // 0x141484770
bool sub_1412962F0(void* unit);                                                                // 0x1412962F0
void sub_141315450(void* comp, uint32_t val);                                                  // 0x141315450
uint8_t sub_14134FE90(void* sub);                                                              // 0x14134FE90
uint8_t sub_14134F8C0(void* sub);                                                              // 0x14134F8C0
uint8_t sub_14134F6D0(void* sub);                                                              // 0x14134F6D0
uint8_t sub_14134EDD0(void* sub);                                                              // 0x14134EDD0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                 // 0x14020B190
uint8_t* sub_141344DD0(void* unit, uint32_t flag);                                             // 0x141344DD0
void sub_1412949C0(uint32_t a, uint32_t b, void* c, uint32_t d, uint32_t e, void* f, void* g, void* h); // 0x1412949C0
bool sub_1405E6570(void* obj, uint32_t a, uint32_t b);                                         // 0x1405E6570
void* sub_141295540(void* obj);                                                                // 0x141295540
bool sub_141A56850(void* model);                                                               // 0x141A56850
void sub_1406CE920(void* cvar);                                                                // 0x1406CE920
void sub_141405C60(void* unit, uint64_t a2);                                                   // 0x141405C60
void sub_141405200(void* player, uint32_t flag);                                               // 0x141405200
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);              // 0x1408638B0
int32_t sub_14070CFA0(void* rec, uint32_t id, uint32_t a, uint8_t b);                          // 0x14070CFA0
void sub_14140C210(void* unit, uint32_t state);                                                // 0x14140C210
void sub_1411A5980(void* mover);                                                               // 0x1411A5980
int32_t sub_1411CE3D0();                                                                       // 0x1411CE3D0
void sub_140270940(void* mgr, int32_t now, uint32_t a, uint32_t b);                            // 0x140270940
void sub_141422130(uint32_t flag);                                                             // 0x141422130
void sub_1413CAAD0(void* unit);                                                                // 0x1413CAAD0
void sub_141A57260(void* model, void* cb, void* self);                                         // 0x141A57260
void sub_141A56A30(void* model);                                                               // 0x141A56A30
bool sub_141A568E0(void* model);                                                               // 0x141A568E0
int32_t sub_141A56200(void* model);                                                            // 0x141A56200
void sub_141A57320(void* model, uint32_t animId, void* ctx);                                   // 0x141A57320
void sub_141A57330(void* model, float speed);                                                  // 0x141A57330
const float* sub_140709910(uint32_t id);                                                       // 0x140709910
float sub_1412B3CE0(const void* data);                                                         // 0x1412B3CE0
void sub_141292400(void* unit, const float* pos, float scale);                                 // 0x141292400
void sub_141310C70(void* obj);                                                                 // 0x141310C70
void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                            // 0x142362B20
void sub_141289190(void* base);                                                                // 0x141289190
const float* sub_141A56190(void* outVec, void* model);                                         // 0x141A56190
void sub_141322520(void* obj, float a, float b);                                               // 0x141322520
uint8_t sub_140869B00(void* db, uint32_t id);                                                  // 0x140869B00
void sub_14133E8B0(void* obj, const void* desc);                                               // 0x14133E8B0
void sub_14133F060(void* obj, const void* desc);                                               // 0x14133F060
int8_t sub_1405C33B0(void* record);                                                            // 0x1405C33B0
void sub_1413184C0(void* obj, uint32_t flag);                                                  // 0x1413184C0
uint16_t sub_1413BFEE0(void* rec, uint32_t slot);                                              // 0x1413BFEE0
bool sub_141296D60(void* unit);                                                                // 0x141296D60
void sub_1409B3980(void* obj);                                                                 // 0x1409B3980
void sub_1412F7A00(void* unit);                                                                // 0x1412F7A00
void sub_1412A1930(void* inner);                                                               // 0x1412A1930
void sub_1413C3980(void* obj);                                                                 // 0x1413C3980
uint32_t sub_1402481F0(uint8_t* itemFlags);                                                    // 0x1402481F0
int32_t sub_1412CCE20(void* unit, uint8_t powerIdx);                                           // 0x1412CCE20
void* sub_1406F2250(void* db, const uint32_t* key, void* a, void* b, void* c, uint64_t d);     // 0x1406F2250
void sub_141362BE0(void* obj, void* rec);                                                      // 0x141362BE0
void sub_1418859B0(const void* guid, const void* zero, uint32_t flag);                         // 0x1418859B0
void sub_14109AC10(uint32_t packed);                                                           // 0x14109AC10
void* sub_1423759E0(uint32_t id);                                                              // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                           // 0x142375980
int32_t sub_1410D0010(uint32_t id, uint32_t subId);                                            // 0x1410D0010
void sub_141A57350(void* model, uint8_t flag);                                                 // 0x141A57350
bool sub_14036BBE0(void* model);                                                               // 0x14036BBE0
uint32_t sub_141A55A50(void* model);                                                           // 0x141A55A50
void* sub_1412CE510(void* unit);                                                               // 0x1412CE510
uint32_t sub_1412AA620(void* owner, uint32_t flag);                                            // 0x1412AA620
uint8_t sub_14070CDA0(void* rec, uint32_t itemId, uint32_t suffixId);                          // 0x14070CDA0
uint8_t sub_14070E050(void* rec, uint32_t itemId, uint32_t suffixId);                          // 0x14070E050
void sub_141A56DA0(void* model, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, float f, int32_t g, int32_t h, int32_t i); // 0x141A56DA0
void* sub_1413CE920(void* owner, void* handler, const void* linkArg, void* paramA, void* paramB, uint32_t paramC, uint8_t flag); // 0x1413CE920
void sub_1409A56B0(void* out, uint32_t a, uint32_t b, void* c);                                // 0x1409A56B0
void sub_14132BFD0(uint32_t a, const void* b, uint32_t c, void* d, uint32_t e);                // 0x14132BFD0
void sub_141364150(void* child, const uint32_t* val);                                          // 0x141364150
float sub_14126B820(void* unit);                                                               // 0x14126B820
void* sub_14132E6C0(void* unit);                                                               // 0x14132E6C0
void sub_1413D06B0(void* owner, uint32_t a, uint32_t b);                                       // 0x1413D06B0
uint32_t sub_141423120(void* obj, uint32_t idx);                                               // 0x141423120
uint16_t sub_141423DE0(void* obj);                                                             // 0x141423DE0
void sub_142529630(uint16_t a, uint32_t b, uint32_t c);                                        // 0x142529630
void* sub_1413E1920(void* inner);                                                              // 0x1413E1920
void sub_14142E3C0(void* target, int32_t val);                                                 // 0x14142E3C0
void sub_1413E70A0(void* inner);                                                               // 0x1413E70A0
void* sub_1402133E0();                                                                         // 0x1402133E0
void* sub_141A577C0(void* worldMgr);                                                           // 0x141A577C0
void sub_141A57640(void* mgr, const void* pos, float a, float b);                              // 0x141A57640
uint32_t* sub_141327650(void* slotTable, uint32_t index);                                      // 0x141327650
void sub_14177D360(uint32_t id, uint32_t* outA, uint32_t* outB, uint32_t* outC);               // 0x14177D360
void sub_1412A5B40(void* obj, void* arg);                                                      // 0x1412A5B40
void sub_1410E6BA0(void* child, void* arg);                                                    // 0x1410E6BA0
void sub_1415326A0(uint32_t handle, uint32_t flag);                                            // 0x1415326A0
void sub_141367F20(void* obj, uint32_t flag);                                                  // 0x141367F20
void sub_141365A60(void* obj);                                                                 // 0x141365A60
uint32_t sub_14026A880(void* obj);                                                             // 0x14026A880
int16_t sub_1413C05E0(void* obj);                                                              // 0x1413C05E0
int16_t sub_1413C0C10(void* obj);                                                              // 0x1413C0C10
int16_t sub_1413C0A00(void* obj);                                                              // 0x1413C0A00
int16_t sub_1413C0E20(void* obj);                                                              // 0x1413C0E20
bool sub_141296460(void* self);                                                                // 0x141296460
void sub_1415DEA20(const void* guid);                                                          // 0x1415DEA20
void sub_1415DE970(const void* guid, uint32_t flag);                                           // 0x1415DE970
void sub_141315F40(void* comp, uint32_t slot, int32_t a, uint32_t b);                          // 0x141315F40
void sub_1412D50C0(void* unit);                                                                // 0x1412D50C0
void sub_1415F2AD0(void* guid);                                                                // 0x1415F2AD0
void sub_14020A260(void* ptr, size_t size);                                                    // 0x14020A260
uint32_t sub_14134A2B0(int32_t classId, uint32_t slot);                                        // 0x14134A2B0
void sub_14118E080(void* mover, void* outMat);                                                 // 0x14118E080
void sub_141628AD0(void* obj);                                                                 // 0x141628AD0
void sub_141315C70(void* comp, void* arg);                                                     // 0x141315C70
int8_t sub_14134E260(void* sub);                                                               // 0x14134E260
int8_t sub_14134DEA0(void* sub);                                                               // 0x14134DEA0
int8_t sub_14134E450(void* sub);                                                               // 0x14134E450
void sub_141315D90(void* comp, uint32_t key);                                                  // 0x141315D90
int32_t sub_14132ECF0(void* obj, uint32_t flag);                                               // 0x14132ECF0
int32_t sub_14132AFD0(void* obj);                                                              // 0x14132AFD0
bool sub_1412AD310(void* rec);                                                                 // 0x1412AD310
uint8_t sub_1418518A0(uint32_t idx, uint32_t id);                                              // 0x1418518A0
void sub_140A99540(void* pkt);                                                                 // 0x140A99540
void sub_1402BCD10(void* packet);                                                              // 0x1402BCD10
void sub_1409B8DF0(uint32_t handle);                                                           // 0x1409B8DF0
void sub_1409B70F0(uint32_t handle);                                                           // 0x1409B70F0
void* sub_141268AF0();                                                                         // 0x141268AF0
void* sub_1406CD240(const char* name, const char* desc, uint32_t flags, const char* defVal, void* cb, uint32_t cat, uint8_t f0, void* a7, uint8_t f1); // 0x1406CD240
const void* sub_141268770();                                                                   // 0x141268770
void sub_14131A4E0(void* a, uint32_t b, const void* c);                                        // 0x14131A4E0
void sub_14131A730(void* obj, uint32_t a, uint32_t b);                                         // 0x14131A730
void sub_141317C30(void* p);                                                                   // 0x141317C30
void sub_1413F6A30(void* inner, uint32_t a, uint32_t b);                                       // 0x1413F6A30
void sub_1412E05E0(void* unit, uint32_t val);                                                  // 0x1412E05E0
uint32_t sub_1411EB310(void* obj);                                                             // 0x1411EB310
void sub_1413F0B30(void* inner, uint32_t val, void* ctx);                                      // 0x1413F0B30
void sub_141A4FB80(void* obj);                                                                 // 0x141A4FB80
void sub_1413F4F40(void* visual, uint32_t slot, void* target);                                 // 0x1413F4F40
}

extern uint8_t g_uva_1412A4A60_8[16]; // 0x1412A4A60
extern uint8_t g_uva_141358840_15[16]; // 0x141358840
extern uint8_t g_uva_1413D03D0_18[16]; // 0x1413D03D0
extern uint8_t g_uva_1413D0650_19[16]; // 0x1413D0650
extern const char g_uva_1425E5F6C_25[]; // 0x1425E5F6C
extern uint8_t g_uva_1427BD3C0_7[64]; // 0x1427BD3C0
extern const char g_uva_1427C46D0_5[]; // 0x1427C46D0
extern const char g_uva_1427CA740_0[]; // 0x1427CA740
extern const char g_uva_1427D0A20_16[]; // 0x1427D0A20
extern uint8_t g_uva_1427D27C8_9[16]; // 0x1427D27C8
extern const char g_uva_1427D2E90_24[]; // 0x1427D2E90
extern const char g_uva_1427D2EC8_23[]; // 0x1427D2EC8
extern uint8_t g_uva_142B78DE0_6[16]; // 0x142B78DE0
extern uint8_t g_uva_142B8DF70_14[16]; // 0x142B8DF70
extern const char g_uva_142C2AB48_2[]; // 0x142C2AB48
extern uint8_t g_uva_142CCBC60_12[16]; // 0x142CCBC60
extern uint8_t g_uva_142CCBE50_13[16]; // 0x142CCBE50
extern uint8_t g_uva_142CD3BF0_4[16]; // 0x142CD3BF0
extern uint8_t g_uva_142D0AED0_21[16]; // 0x142D0AED0
extern uint8_t g_uva_142D16730_11[16]; // 0x142D16730
extern const uint32_t g_uva_142D19378_20; // 0x142D19378
extern uint8_t g_uva_142F42010_26[64]; // 0x142F42010
extern uint8_t g_uva_142FA5DD0_1[64]; // 0x142FA5DD0
extern uint8_t g_uva_142FA5FC0_3[64]; // 0x142FA5FC0
extern uint8_t g_uva_142FA65A8_10[16]; // 0x142FA65A8
extern void* g_uva_142FA6648_22; // 0x142FA6648

extern const uint8_t g_uva_1431AE360_17[16]; // 0x1431AE360

namespace {

struct UnitVaoGuid {
    uint64_t low;
    uint64_t high;
};

struct UnitIdGuidArg {
    uint32_t value;
    uint8_t pad0[0x0C];
    UnitVaoGuid guid;
};

struct UnitEntryId {
    uint8_t pad0[0x10];
    uint32_t id;
    uint32_t flags;
};

struct UnitInnerState {
    uint8_t pad0[0x58];
    void* slotCtx;
    uint8_t pad1[0x158];
    void* component;
    uint8_t pad2[0x18];
    void* altComponent;
    uint8_t pad3[0x88];
    uint8_t matBuf[0x40];
    uint8_t pad4[0x48];
    void* altOwner;
    uint8_t pad5[0x16C];
    uint32_t slotFlags;
    uint8_t pad6[0x40];
    uint32_t matCount;
    uint8_t pad7[0x04];
    uint32_t matBuffer[0x23];
    uint8_t pad8[0x284];
    uint32_t spellSlot[2];
    uint8_t pad9[0x0B0];
    uint32_t powerTable[10];
    uint8_t pad10[0x3F];
};

struct UnitDataBlock {
    uint8_t pad0[0x40];
    uint32_t baseValue;
    int8_t race;
    uint8_t pad1[0x4B];
    UnitVaoGuid charmGuid;
    uint8_t pad2[0x17];
    int8_t levelOrClass;
    uint8_t pad3[0x08];
    int64_t health;
    uint32_t powers[8];
    uint8_t pad4[0x38];
    uint8_t typeFlag;
    uint8_t pad5[3];
    uint32_t displayId;
    uint8_t pad6[0x40];
    uint32_t stateFlags;
    uint8_t pad7[0x70];
    uint32_t mountId;
    uint8_t pad8[0x04];
    uint32_t auraState;
    uint8_t pad9[0x24];
    uint32_t visualId;
};

struct UnitAuraSlot {
    uint32_t spellId;
    uint8_t pad0[0x06];
    uint8_t stacks;
    uint8_t pad1[0xA5];
};

struct UnitVtable {
    uint8_t pad0[0xF8];
    void (*onClear)(void*);
    uint8_t pad1[0x98];
    void (*onNotify)(void*, uint32_t);
    uint8_t pad2[0x20];
    void (*onFinish)(void*);
};

struct UnitPlayerSub {
    uint8_t pad0[0x46];
    int8_t classByte;
    uint8_t pad1[0x215B];
    uint8_t extraByte;
};

struct UnitObject {
    UnitVtable* vtable;
    UnitInnerState* inner;
    UnitEntryId* desc;
    uint8_t pad0[0x08];
    uint8_t typeId;
    uint8_t pad1[0x15F];
    uint8_t moverBytes[0x08];
    UnitDataBlock* data;
    uint8_t pad2[0x1450];
    uint8_t splineBytes[0x288];
    void* mountModel;
    uint8_t pad3[0x08];
    void* extraItem;
    uint8_t pad4[0x0C];
    uint32_t stateFlags;
    uint32_t extraFlags;
    uint8_t pad5[0x1E4];
    UnitVaoGuid guidA;
    UnitVaoGuid guidB;
    uint32_t auraCount;
    uint8_t pad6[0x8C];
    UnitAuraSlot auras[1];
};

struct UnitLazyState {
    uint8_t pad0[0x30];
    float pos[3];
    uint8_t pad1[0x44];
    UnitVaoGuid guidA;
    UnitVaoGuid guidB;
    uint8_t flag;
};

struct UnitCastVtable {
    uint8_t pad0[0xB0];
    void (*onStop)(void*, uint32_t);
    uint8_t pad1[0x08];
    void (*onUpdate)(void*, uint32_t, uint32_t);
};

struct UnitCastActor {
    uint8_t pad0[0x470];
    UnitCastVtable** vtableObj;
    uint8_t pad1[0x68];
    uint8_t flags;
    uint8_t pad2[3];
    uint32_t value;
};

struct UnitDeathSoundSlot {
    uint32_t id;
    uint8_t pad0[4];
    void* data;
    uint32_t count;
};

struct UnitVisualLink {
    uint8_t pad0[0x18];
    void* model;
    uint8_t pad1[0x08];
    uint8_t* animCtx;
    uint8_t pad2[0x1A0];
    uint32_t flags;
    uint8_t pad3[0x34];
    void* subObj;
    uint8_t pad4[0x140];
    uint32_t cachedId;
};

struct UnitVisualNode {
    uint8_t pad0[0xE0];
    uint32_t flags;
    uint8_t pad1[0x18C];
    UnitVisualNode* next;
};

struct UnitVisualList {
    uint8_t pad0[0x318];
    UnitVisualNode* head;
};

struct UnitModelRef {
    void* vtable;
    void* owner;
    uint8_t pad0[0xB8];
    uint32_t flags;
    uint8_t pad1[0xEC];
    uint32_t itemId;
    void* node;
};

struct UnitGameObjHolder {
    uint8_t pad0[0x2C0];
    void* slots[8];
};

struct UnitAnimObj {
    uint8_t pad0[0x50];
    UnitVaoGuid guid;
    uint8_t pad1[0x68];
    uint32_t flags;
};

struct UnitTimerBlock {
    uint8_t pad0[0x18];
    void* soundObj;
    uint8_t pad1[0x30];
    void* items[2];
    uint8_t pad2[0x08];
    uint32_t state;
};

struct UnitFlagWord {
    uint32_t flags;
};

struct UnitPairCheck {
    uint8_t pad0[0x40];
    UnitVaoGuid guidA;
    uint8_t hasA;
    uint8_t pad1[7];
    UnitVaoGuid guidB;
    uint8_t hasB;
};

struct UnitEventPayload {
    uint8_t pad0[0x20];
    UnitVaoGuid guid;
    uint32_t value;
    uint8_t flag;
};

struct UnitBagInfo {
    uint8_t pad0[0x8D0];
    uint16_t flags;
    uint8_t pad1[0x4E];
    void* data;
};

struct UnitChildLink {
    uint8_t pad0[0x08];
    UnitObject* owner;
    uint8_t pad1[0x08];
    void* model;
};

struct UnitSwapInfo {
    uint8_t hasA;
    uint8_t hasB;
    uint8_t pad0[6];
    void* targetA;
    void* targetB;
};

struct UnitSwapCtx {
    uint8_t pad0[0x160];
    void* visual;
};

struct UnitPacket40 {
    uint8_t header[0x20];
    UnitVaoGuid guid;
};

struct UnitPowerSlot {
    uint8_t pad0[0x10];
    UnitEntryId* desc;
};

struct UnitPowerOwner {
    uint8_t pad0[0x10];
    UnitEntryId* desc;
};

struct UnitStatSumCtx {
    int32_t targetId;
    int32_t total;
    int32_t missing;
};

struct UnitRecId16 {
    uint8_t pad0[0xFA];
    uint16_t key;
};

struct UnitTypeObj {
    uint8_t pad0[0x20];
    uint8_t kind;
};

struct UnitHandleBox {
    uint8_t pad0[0x68];
    uint32_t flags;
    uint8_t pad1[0x20];
    uint32_t handleA;
    uint32_t handleB;
};

struct UnitPtrBox {
    void* ptr;
};

struct UnitAttachHolder {
    uint8_t pad0[0x08];
    void* model;
    uint8_t pad1[0x384];
    uint32_t seqId;
};

struct UnitAnimLink {
    uint8_t pad0[0xA8];
    void* target;
};

struct UnitGuidKey {
    uint8_t pad0[0x08];
    uint32_t key;
};

struct UnitFloatScale {
    uint8_t pad0[0x0C];
    float scale;
};

struct UnitTargetRef {
    uint8_t pad0[0x10];
    UnitVaoGuid guid;
};
} // namespace

// 0x1413545D0 (94B) - sub_1413545D0
void sub_1413545D0(void*, const UnitIdGuidArg* arg) {
    auto* unit = static_cast<UnitObject*>(sub_141484770(
        &arg->guid,
        0x40U,
        reinterpret_cast<const char*>(&g_uva_1427CA740_0),
        0x1A9AU));
    if (unit != nullptr && sub_1412962F0(unit) && unit->inner->component != nullptr) {
        sub_141315450(unit->inner->component, arg->value);
    }
}

// 0x141358930 (94B) - sub_141358930
uint8_t sub_141358930(UnitAnimLink* link, int32_t mode) {
    if (link->target == nullptr) {
        return 0;
    }
    switch (mode >> 1) {
    case 0: return sub_14134EDD0(link->target);
    case 1: return sub_14134F6D0(link->target);
    case 2: return sub_14134F8C0(link->target);
    case 3: return sub_14134FE90(link->target);
    default: return 0;
    }
}

// 0x1413FC360 (94B) - sub_1413FC360
void sub_1413FC360() {
    auto* slots = reinterpret_cast<UnitDeathSoundSlot*>(&g_uva_142FA5DD0_1);
    for (uint32_t i = 0; i < 5U; ++i) {
        if (slots[i].data != nullptr) {
            sub_14020B190(slots[i].data, reinterpret_cast<const char*>(&g_uva_142C2AB48_2), -2, 0);
        }
        slots[i].id = 0;
        slots[i].data = nullptr;
        slots[i].count = 0;
    }
}

// 0x1413484A0 (93B) - sub_1413484A0
void sub_1413484A0(void* unit, const float* pos, const UnitVaoGuid* guid) {
    auto* state = reinterpret_cast<UnitLazyState*>(sub_141344DD0(unit, 0x10U));
    state->pos[0] = pos[0];
    state->pos[1] = pos[1];
    state->pos[2] = pos[2];
    state->guidA = *guid;
    state->flag = 0xFFU;
    state->guidB = UnitVaoGuid{};
}

// 0x14135A930 (93B) - sub_14135A930
void sub_14135A930(UnitObject* unit, uint32_t a, uint32_t b, void* c, uint32_t d, void* e) {
    sub_1412949C0(a, b, c, d, unit->inner->slotFlags, reinterpret_cast<uint8_t*>(unit) + 0x18, e, unit->desc);
}

// 0x1413EA710 (93B) - sub_1413EA710
uint8_t sub_1413EA710(UnitVisualLink* link) {
    if ((link->flags & 0x200U) != 0U) {
        return 0;
    }
    if (link->subObj != nullptr && !sub_1405E6570(link->subObj, 0, 0)) {
        return 0;
    }
    void* model = sub_141295540(link);
    if (model == nullptr) {
        return 0;
    }
    return sub_141A56850(sub_141295540(link)) ? 1 : 0;
}

// 0x14141FC20 (93B) - sub_14141FC20
void sub_14141FC20() {
    auto** cvars = reinterpret_cast<void**>(&g_uva_142FA5FC0_3);
    for (uint32_t i = 0; i < 3U; ++i) {
        if (cvars[i] != nullptr) {
            sub_1406CE920(cvars[i]);
            cvars[i] = nullptr;
        }
    }
}

// 0x1412C8990 (92B) - sub_1412C8990
uint8_t sub_1412C8990(const UnitObject* unit, uint32_t spellId) {
    uint32_t total = 0;
    for (uint32_t i = 0; i < unit->auraCount; ++i) {
        if (unit->auras[i].spellId == spellId) {
            total += unit->auras[i].stacks;
        }
    }
    return static_cast<int32_t>(total) > 0x7F ? 0x7FU : static_cast<uint8_t>(total);
}

// 0x1412EA3E0 (92B) - sub_1412EA3E0
void sub_1412EA3E0(UnitObject* unit, uint8_t enable) {
    uint32_t cur = unit->extraFlags;
    bool isSet = ((cur >> 5) & 1U) != 0U;
    if ((enable != 0) == isSet) {
        return;
    }
    unit->extraFlags = enable != 0 ? (cur | 0x20U) : (cur & ~0x20U);
    sub_141405C60(unit, 0);
    sub_141405200(unit, 0);
}

// 0x14132BC60 (92B) - sub_14132BC60
uint32_t sub_14132BC60(uint32_t itemId, uint32_t a, uint8_t b) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_uva_142CD3BF0_4), static_cast<int32_t>(itemId), 0, &handle);
    if (rec != nullptr) {
        int32_t res = sub_14070CFA0(rec, itemId, a, b);
        if (res != 0) {
            return static_cast<uint32_t>(res);
        }
    }
    return 0x20D00U;
}

// 0x1412C1A40 (91B) - sub_1412C1A40
void sub_1412C1A40(const UnitEventPayload* payload) {
    void* unit = sub_141484770(
        &payload->guid,
        8U,
        reinterpret_cast<const char*>(&g_uva_1427C46D0_5),
        0x8F5U);
    if (unit != nullptr) {
        if (payload->value == 0U || payload->value == 1U) {
            sub_14140C210(unit, payload->value + 1U);
        }
    }
}

// 0x1412E3D00 (91B) - sub_1412E3D00
void sub_1412E3D00(UnitObject* unit) {
    sub_1411A5980(unit->splineBytes);
    sub_140270940(reinterpret_cast<void*>(&g_uva_142B78DE0_6), sub_1411CE3D0(), 1U, 1U);
    const auto* table = reinterpret_cast<const uint32_t*>(&g_uva_1427BD3C0_7);
    if (((table[unit->typeId] >> 5) & 1U) != 0U) {
        sub_141422130(0);
    }
    sub_1413CAAD0(unit);
}

// 0x1412EB440 (91B) - sub_1412EB440
void sub_1412EB440(UnitObject* unit, void* model) {
    if (unit->mountModel != nullptr) {
        sub_141A57260(unit->mountModel, nullptr, nullptr);
        sub_141A56A30(unit->mountModel);
    }
    unit->mountModel = model;
    if (model != nullptr) {
        sub_141A57260(model, reinterpret_cast<void*>(&g_uva_1412A4A60_8), unit);
    }
}

// 0x141392CB0 (91B) - sub_141392CB0
uint8_t sub_141392CB0(UnitVisualLink* link, float speed) {
    if (sub_141A568E0(link->model)) {
        if (sub_141A56200(link->model) != 5) {
            sub_141A57320(link->model, 5U, link->animCtx + 0x1C);
        }
        sub_141A57330(link->model, speed);
    }
    return 1;
}

// 0x14141C970 (91B) - sub_14141C970
void sub_14141C970(UnitModelRef* ref) {
    if ((ref->flags & 0x100U) == 0U) {
        return;
    }
    const float* data = sub_140709910(ref->itemId);
    if (data == nullptr) {
        return;
    }
    float pos[3] = { data[0], data[1], data[2] };
    float scale = sub_1412B3CE0(data + 6);
    sub_141292400(ref->owner, pos, scale);
}

// 0x141428460 (91B) - sub_141428460
void sub_141428460(UnitModelRef* ref) {
    ref->vtable = reinterpret_cast<void*>(&g_uva_1427D27C8_9);
    sub_141310C70(reinterpret_cast<void*>(ref->itemId));
    ref->itemId = 0;
    sub_142362B20(reinterpret_cast<void*>(&g_uva_142FA65A8_10), ref->node, 0, 0);
    ref->node = nullptr;
    sub_141289190(ref);
}

// 0x1413225C0 (90B) - sub_1413225C0
void sub_1413225C0(void* obj, float a, void* model) {
    float z = 0.0f;
    if (model != nullptr && sub_141A568E0(model)) {
        float tmp[4]{};
        const float* vec = sub_141A56190(tmp, model);
        z = vec[3];
    }
    sub_141322520(obj, a, z);
}

// 0x14133F5A0 (90B) - sub_14133F5A0
void sub_14133F5A0(uint8_t* obj, const uint8_t* desc) {
    *reinterpret_cast<uint32_t*>(obj + 0x70) = *reinterpret_cast<const uint32_t*>(desc + 0x98);
    uint32_t id = *reinterpret_cast<const uint32_t*>(desc + 0x40);
    if (id != 0U && sub_140869B00(reinterpret_cast<void*>(&g_uva_142D16730_11), id) != 0) {
        sub_14133E8B0(obj, desc);
    } else {
        sub_14133F060(obj, desc);
    }
}

// 0x1412D0810 (89B) - sub_1412D0810
int32_t sub_1412D0810(const UnitObject* unit) {
    if (unit->extraItem != nullptr) {
        return sub_1405C33B0(unit->extraItem);
    }
    const auto* table = reinterpret_cast<const uint32_t*>(&g_uva_1427BD3C0_7);
    if (((table[unit->typeId] >> 4) & 1U) != 0U) {
        const auto* player = reinterpret_cast<const UnitPlayerSub*>(unit->auras);
        return player->classByte;
    }
    return unit->data->levelOrClass;
}

// 0x141319D30 (89B) - sub_141319D30
void sub_141319D30(UnitFlagWord* word, uint32_t enable, uint32_t notify) {
    uint32_t cur = word->flags;
    bool isSet = ((cur >> 4) & 1U) != 0U;
    if ((enable != 0) == isSet) {
        return;
    }
    if (notify != 0U) {
        sub_1413184C0(word, 0);
        cur = word->flags;
    }
    word->flags = enable != 0 ? (cur | 0x10U) : (cur & ~0x10U);
}

// 0x1413C2430 (89B) - sub_1413C2430
uint8_t* sub_1413C2430(const UnitGuidKey* key, uint8_t slot) {
    if (slot >= 8U) {
        return nullptr;
    }
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_uva_142CCBC60_12), static_cast<int32_t>(key->key), 0, &handle);
    if (rec == nullptr) {
        return nullptr;
    }
    uint16_t subId = sub_1413BFEE0(rec, slot);
    return sub_1408638B0(reinterpret_cast<void*>(&g_uva_142CCBE50_13), subId, 0, &handle);
}

// 0x1413F5C60 (89B) - sub_1413F5C60
void sub_1413F5C60(UnitVisualList* list) {
    for (UnitVisualNode* node = list->head; node != nullptr; node = node->next) {
        if (sub_141296D60(list)) {
            node->flags &= ~(1U << 30);
        } else {
            node->flags |= (1U << 30);
        }
    }
}

// 0x1412E9C00 (88B) - sub_1412E9C00
void sub_1412E9C00(UnitObject* unit, uint8_t flush) {
    if (flush != 0 && unit->inner->slotCtx != nullptr) {
        sub_1409B3980(unit->inner->slotCtx);
    }
    sub_1412F7A00(unit);
    sub_1412A1930(unit->inner);
    void* extra = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(unit) + 0xE810);
    if (extra != nullptr) {
        sub_1413C3980(extra);
    }
    unit->vtable->onNotify(unit, 0);
}

// 0x141356C70 (88B) - sub_141356C70
void sub_141356C70(const UnitEventPayload* payload) {
    auto* actor = static_cast<UnitCastActor*>(sub_141484770(
        &payload->guid,
        0x40U,
        reinterpret_cast<const char*>(&g_uva_1427CA740_0),
        0x18CU));
    if (actor != nullptr && (actor->flags & 4U) == 0U) {
        actor->flags |= 4U;
        (*actor->vtableObj)->onStop(actor->vtableObj, 0xFFFFFFFFU);
    }
}

// 0x1412F5FE0 (87B) - sub_1412F5FE0
void sub_1412F5FE0(UnitObject* unit) {
    auto* flags = static_cast<uint8_t*>(unit->extraItem);
    if ((flags != nullptr && (sub_1402481F0(flags + 0x18) & 0x40U) != 0U) ||
        ((unit->data->stateFlags >> 19) & 1U) != 0U) {
        unit->stateFlags |= 0x40000U;
    } else {
        unit->stateFlags &= ~0x40000U;
    }
}

// 0x1412CC690 (86B) - sub_1412CC690
int32_t sub_1412CC690(UnitObject* unit, uint8_t powerIdx) {
    if (powerIdx == 0xFEU) {
        int64_t hp = unit->data->health;
        return hp <= 0x7FFFFFFFLL ? static_cast<int32_t>(hp) : 0x7FFFFFFF;
    }
    int32_t slot = sub_1412CCE20(unit, powerIdx);
    if (slot == -1) {
        return 0;
    }
    return static_cast<int32_t>(unit->data->powers[slot]);
}

// 0x141361EF0 (86B) - sub_141361EF0
void sub_141361EF0(UnitObject* unit) {
    uint32_t key = unit->desc->id;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(unit) + 0x478) = nullptr;
    void* rec = sub_1406F2250(
        reinterpret_cast<void*>(&g_uva_142B8DF70_14),
        &key,
        unit->desc,
        reinterpret_cast<void*>(&g_uva_141358840_15),
        unit,
        0);
    if (rec != nullptr) {
        sub_141362BE0(unit, rec);
    }
}

// 0x141375960 (86B) - sub_141375960
void sub_141375960(const UnitEventPayload* payload) {
    struct PackedGuidSlot {
        UnitVaoGuid guid;
        uint8_t slot;
    };
    PackedGuidSlot local{ payload->guid, payload->flag };
    UnitVaoGuid zero{};
    sub_1418859B0(&local, &zero, 0);
    uint32_t packed = (static_cast<uint32_t>(payload->guid.low << 5) & 0xFFFFFF00U) | payload->flag;
    sub_14109AC10(packed);
}

// 0x14139E230 (86B) - sub_14139E230
uint8_t sub_14139E230(void*, const UnitTargetRef* target) {
    auto* unit = static_cast<UnitObject*>(sub_141484770(
        &target->guid,
        8U,
        reinterpret_cast<const char*>(&g_uva_1427D0A20_16),
        0x1CDU));
    if (unit == nullptr) {
        return 1;
    }
    uint32_t flags = unit->desc->flags;
    if ((flags & 1U) != 0U && ((flags >> 1) & 1U) == 0U) {
        return 0;
    }
    return unit->data->health > 0 ? 1 : 0;
}

// 0x1412CDF90 (85B) - sub_1412CDF90
int32_t sub_1412CDF90(UnitObject* unit, uint32_t id) {
    uint32_t subId = 0;
    if (!sub_142375980(sub_1423759E0(id), 0x0BU, 0x80U)) {
        subId = unit->data->displayId;
    }
    return sub_1410D0010(id, subId);
}

// 0x1412CC300 (84B) - sub_1412CC300
UnitVaoGuid* sub_1412CC300(const UnitObject* unit, UnitVaoGuid* out) {
    const auto* table = reinterpret_cast<const uint32_t*>(&g_uva_1427BD3C0_7);
    if (((table[unit->typeId] >> 5) & 1U) != 0U) {
        *out = (*reinterpret_cast<const UnitVaoGuid*>(g_uva_1431AE360_17));
        return out;
    }
    *out = UnitVaoGuid{};
    return out;
}

// 0x14130FDA0 (84B) - sub_14130FDA0
void sub_14130FDA0(UnitAttachHolder* holder) {
    auto& flags = *reinterpret_cast<uint32_t*>(holder);
    flags = (flags & ~0x40U) | 0x80U;
    sub_141A57350(holder->model, 1);
    if (holder->model != nullptr && sub_14036BBE0(holder->model)) {
        holder->seqId = sub_141A55A50(holder->model);
    } else {
        holder->seqId = 0;
    }
}

// 0x1412D5E50 (83B) - sub_1412D5E50
uint8_t sub_1412D5E50(UnitObject* unit) {
    void* owner = sub_1412CE510(unit);
    if (owner == nullptr) {
        return 0;
    }
    if ((sub_1412AA620(owner, 0) & (1U << 21)) == 0U) {
        return 0;
    }
    return static_cast<uint8_t>(unit->data->charmGuid.high >> 58) != 0 ? 1 : 0;
}

// 0x1412E3660 (83B) - sub_1412E3660
void sub_1412E3660(UnitObject* unit, const UnitPairCheck* src) {
    unit->guidA = src->hasA != 0 ? src->guidA : UnitVaoGuid{};
    unit->guidB = src->hasB != 0 ? src->guidB : UnitVaoGuid{};
}

// 0x14132B2D0 (83B) - sub_14132B2D0
uint8_t sub_14132B2D0(const UnitObject* unit) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_uva_142CD3BF0_4), static_cast<int32_t>(unit->desc->id), 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_14070CDA0(rec, unit->desc->id, unit->data->typeFlag);
}

// 0x14132E570 (83B) - sub_14132E570
uint8_t sub_14132E570(const UnitObject* unit) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_uva_142CD3BF0_4), static_cast<int32_t>(unit->desc->id), 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_14070E050(rec, unit->desc->id, unit->data->typeFlag);
}

// 0x141356AF0 (83B) - sub_141356AF0
void sub_141356AF0(const UnitEventPayload* payload) {
    auto* actor = static_cast<UnitCastActor*>(sub_141484770(
        &payload->guid,
        0x40U,
        reinterpret_cast<const char*>(&g_uva_1427CA740_0),
        0x183U));
    if (actor != nullptr) {
        actor->value = payload->value;
        (*actor->vtableObj)->onUpdate(actor->vtableObj, payload->value, payload->flag);
    }
}

// 0x141356DE0 (83B) - sub_141356DE0
void sub_141356DE0(void* model, const UnitFloatScale* src) {
    if (src->scale == 0.0f) {
        sub_141A56DA0(model, -1, 0, -1, 0, 1, 1.0f, 0, 0, 0);
    }
}

// 0x1413D0370 (83B) - sub_1413D0370
int32_t sub_1413D0370(void* owner, int32_t targetId, uint32_t paramC, int32_t* outMissing) {
    UnitStatSumCtx ctx{ targetId, 0, 0 };
    uint8_t link[16]{};
    uint8_t scratch = 0;
    sub_1413CE920(owner, reinterpret_cast<void*>(&g_uva_1413D03D0_18), &ctx, link, &scratch, paramC, 1);
    if (outMissing != nullptr) {
        *outMissing = ctx.missing;
    }
    return ctx.total;
}

// 0x141417B80 (83B) - sub_141417B80
void sub_141417B80(UnitObject* obj, uint32_t enable) {
    auto* flags = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0xC8);
    if (enable != 0U) {
        *flags |= 0x0CU;
        return;
    }
    *flags &= ~0x0CU;
    auto* pos = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(obj) + 0xB0);
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    pos[2] = 1.0f;
}

// 0x14132C0C0 (82B) - sub_14132C0C0
void sub_14132C0C0(uint32_t a, uint32_t b, uint32_t c, void* d, void* e, uint32_t f) {
    uint8_t buf[0x60]{};
    sub_1409A56B0(buf, b, 0, d);
    sub_14132BFD0(a, buf, c, e, f);
}

// 0x1413670F0 (82B) - sub_1413670F0
void sub_1413670F0(UnitTimerBlock* block, const uint32_t* valPtr) {
    for (uint32_t i = 0; i < 2U; ++i) {
        if (block->items[i] != nullptr) {
            uint32_t val = *valPtr;
            sub_141364150(block->items[i], &val);
        }
    }
}

// 0x14139AFE0 (82B) - sub_14139AFE0
uint64_t sub_14139AFE0(void* unit) {
    if (unit == nullptr) {
        return 1000000ULL;
    }
    float secs = sub_14126B820(unit) * 1000000.0f;
    constexpr float kTwoPow63 = 9.2233720e18f;
    uint64_t bias = 0;
    if (secs >= kTwoPow63) {
        secs -= kTwoPow63;
        if (secs < kTwoPow63) {
            bias = 0x8000000000000000ULL;
        }
    }
    return static_cast<uint64_t>(static_cast<int64_t>(secs)) + bias;
}

// 0x1413D03D0 (82B) - sub_1413D03D0
int32_t sub_1413D03D0(UnitObject* unit, UnitStatSumCtx* ctx) {
    if (unit == nullptr) {
        return 0;
    }
    auto* rec = static_cast<const UnitRecId16*>(sub_14132E6C0(unit));
    if (rec == nullptr) {
        ++ctx->missing;
        return 0;
    }
    if (static_cast<int32_t>(rec->key) == ctx->targetId) {
        ctx->total += static_cast<int32_t>(unit->data->baseValue);
    }
    return 0;
}

// 0x1413D05F0 (82B) - sub_1413D05F0
int32_t sub_1413D05F0(void* owner, int32_t targetId, uint32_t paramC) {
    if (targetId == -2) {
        sub_1413D06B0(owner, static_cast<uint32_t>(targetId), paramC);
        return 0;
    }
    struct Ctx {
        int32_t id;
        int32_t total;
    } ctx{ targetId, 0 };
    uint8_t link[16]{};
    uint8_t scratch = 0;
    sub_1413CE920(owner, reinterpret_cast<void*>(&g_uva_1413D0650_19), &ctx, link, &scratch, paramC, 1);
    return ctx.total;
}

// 0x141422DA0 (82B) - sub_141422DA0
void sub_141422DA0(uint8_t* obj) {
    uint8_t* inner = obj + 0x20;
    uint32_t a = sub_141423120(inner, 0U);
    uint32_t b = sub_141423120(inner, 1U);
    uint16_t c = sub_141423DE0(inner);
    sub_142529630(c, b, a);
}

// 0x1412F5F10 (81B) - sub_1412F5F10
void sub_1412F5F10(UnitObject* unit) {
    uint32_t visualId = unit->data->visualId;
    if (static_cast<int32_t>(visualId) > 0) {
        void* target = sub_1413E1920(unit->inner);
        if (target != nullptr) {
            sub_14142E3C0(target, static_cast<int32_t>(visualId));
        }
        return;
    }
    sub_1413E70A0(unit->inner);
}

// 0x1412E9B40 (80B) - sub_1412E9B40
void sub_1412E9B40(uint8_t* unit, float a, float b) {
    void* mgr = sub_141A577C0(sub_1402133E0());
    if (mgr != nullptr) {
        sub_141A57640(mgr, unit + 0xE998, a, b);
    }
}

// 0x14132EC90 (80B) - sub_14132EC90
void sub_14132EC90(uint8_t* obj, uint32_t* outA, uint32_t* outB, uint32_t* outC) {
    uint32_t id = *sub_141327650(obj + 0x928, 2U);
    *outA = 0;
    *outB = 0;
    *outC = 0;
    sub_14177D360(id, outA, outB, outC);
}

// 0x14133A1C0 (80B) - sub_14133A1C0
void sub_14133A1C0(UnitGameObjHolder* holder, void* arg) {
    sub_1412A5B40(holder, arg);
    for (uint32_t i = 0; i < 8U; ++i) {
        if (holder->slots[i] != nullptr) {
            sub_1410E6BA0(holder->slots[i], arg);
        }
    }
}

// 0x141367C40 (80B) - sub_141367C40
void sub_141367C40(UnitObject* unit) {
    if ((unit->inner->slotFlags & 0x20000U) != 0U) {
        return;
    }
    auto* timer = reinterpret_cast<UnitTimerBlock*>(unit);
    sub_1415326A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(timer->soundObj)), 0);
    sub_141367F20(unit, 1);
    sub_141365A60(unit);
    unit->vtable->onFinish(unit);
}

// 0x1413C2F70 (80B) - sub_1413C2F70
uint8_t sub_1413C2F70(uint8_t* obj) {
    if (obj == nullptr) {
        return 0;
    }
    uint8_t* inner = obj + 0x18;
    if ((sub_14026A880(inner) & (1U << 22)) == 0U) {
        return 0;
    }
    if (static_cast<uint32_t>(sub_1413C05E0(inner)) <= g_uva_142D19378_20) {
        return 1;
    }
    return sub_1413C0C10(inner) > 0 ? 1 : 0;
}

// 0x1413C3040 (80B) - sub_1413C3040
uint8_t sub_1413C3040(uint8_t* obj) {
    if (obj == nullptr) {
        return 0;
    }
    uint8_t* inner = obj + 0x18;
    if ((sub_14026A880(inner) & (1U << 17)) != 0U &&
        static_cast<uint32_t>(sub_1413C0A00(inner)) <= g_uva_142D19378_20) {
        return 1;
    }
    return sub_1413C0E20(inner) > 0 ? 1 : 0;
}

// 0x141414A30 (80B) - sub_141414A30
void sub_141414A30(UnitAnimObj* obj) {
    UnitVaoGuid guid = obj->guid;
    if (sub_141296460(obj) && (obj->flags & 0x100U) != 0U) {
        sub_1415DEA20(&guid);
        return;
    }
    sub_1415DE970(&guid, obj->flags & 1U);
}

// 0x1412C1C20 (79B) - sub_1412C1C20
void sub_1412C1C20(const UnitEventPayload* payload) {
    auto* unit = static_cast<UnitObject*>(sub_141484770(
        &payload->guid,
        8U,
        reinterpret_cast<const char*>(&g_uva_1427C46D0_5),
        0x9B1U));
    if (unit != nullptr) {
        sub_141315F40(unit->inner->component, payload->value & 0xFFFFU, -1, 0);
    }
}

// 0x1412F9220 (79B) - sub_1412F9220
void sub_1412F9220(void*, void*, UnitVaoGuid* guid, uint32_t skip) {
    if (skip == 0U) {
        void* unit = sub_141484770(guid, 8U, reinterpret_cast<const char*>(&g_uva_1427C46D0_5), 0x372EU);
        if (unit != nullptr) {
            sub_1412D50C0(unit);
            sub_1415F2AD0(guid);
        }
    }
    sub_14020A260(guid, 0x10U);
}

// 0x141355350 (78B) - sub_141355350
uint8_t sub_141355350(const UnitChildLink* link) {
    UnitInnerState* inner = link->owner->inner;
    uint32_t idx = sub_14134A2B0(reinterpret_cast<const UnitDataBlock*>(inner)->race, 0x12U);
    if (inner->matCount == 0U || idx >= 0x23U) {
        return 0;
    }
    return inner->matBuffer[idx] != 0U ? 1 : 0;
}

// 0x14135F000 (78B) - sub_14135F000
void sub_14135F000(UnitObject* unit) {
    uint32_t idx = sub_14134A2B0(unit->data->race, 0x13U);
    uint32_t flag = (unit->inner->matCount != 0U && idx < 0x23U && unit->inner->matBuffer[idx] != 0U) ? 1U : 0U;
    sub_1415DE970(unit->desc, flag);
}

// 0x141365AF0 (78B) - sub_141365AF0
void* sub_141365AF0(UnitObject* unit) {
    sub_14118E080(reinterpret_cast<uint8_t*>(unit->inner) + 0x190, unit->inner->matBuf);
    return unit->inner->matBuf;
}

// 0x14135FFD0 (77B) - sub_14135FFD0
uint8_t sub_14135FFD0(const UnitObject* unit) {
    uint32_t idx = sub_14134A2B0(unit->data->race, 0x5EU);
    if (unit->inner->matCount == 0U || idx >= 0x23U) {
        return 0;
    }
    return unit->inner->matBuffer[idx] != 0U ? 1 : 0;
}

// 0x1413EB3C0 (77B) - sub_1413EB3C0
void sub_1413EB3C0(UnitObject* unit, uint8_t clear, uint8_t skipNotify) {
    auto* target = static_cast<uint8_t*>(unit->inner->altOwner);
    if (target == nullptr) {
        return;
    }
    if (clear == 0) {
        target[0x324] = 1;
        return;
    }
    if (skipNotify == 0) {
        sub_141628AD0(unit);
    }
    unit->inner->altOwner = nullptr;
    unit->vtable->onClear(unit);
}

// 0x141400800 (77B) - sub_141400800
int32_t sub_141400800(UnitObject* unit, void* arg) {
    if (unit != nullptr) {
        sub_141315C70(unit->inner->component, arg);
        if (unit->inner->altComponent != nullptr) {
            sub_141315C70(unit->inner->altComponent, arg);
        }
    }
    return 1;
}

// 0x141359440 (76B) - sub_141359440
int32_t sub_141359440(UnitAnimLink* link, int32_t mode) {
    if (link->target == nullptr) {
        return 0;
    }
    switch (mode >> 1) {
    case 0: return sub_14134E450(link->target);
    case 1: return sub_14134DEA0(link->target);
    case 2: return sub_14134E260(link->target);
    default: return 0;
    }
}

// 0x141400890 (76B) - sub_141400890
int32_t sub_141400890(UnitObject* unit, uint32_t key) {
    if (unit != nullptr) {
        sub_141315D90(unit->inner->component, key);
        if (unit->inner->altComponent != nullptr) {
            sub_141315D90(unit->inner->altComponent, key);
        }
    }
    return 1;
}

// 0x1413D05A0 (75B) - sub_1413D05A0
int32_t sub_1413D05A0(UnitPowerOwner* owner, UnitStatSumCtx* ctx) {
    if (static_cast<int32_t>(owner->desc->id) == ctx->targetId || ctx->targetId == -1) {
        if (sub_14132ECF0(owner, 0) != 0) {
            int32_t val = sub_14132AFD0(owner);
            ctx->total += val < 0 ? -val : val;
        }
    }
    return 0;
}

// 0x1412D6500 (74B) - sub_1412D6500
uint8_t sub_1412D6500(uint32_t id) {
    if (id == 0U) {
        return 0;
    }
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_uva_142D0AED0_21), static_cast<int32_t>(id), 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_1412AD310(rec + 0x0C) ? 0 : 1;
}

// 0x1412ED550 (74B) - sub_1412ED550
uint8_t sub_1412ED550(const UnitObject* unit) {
    if (sub_1418518A0(0U, unit->inner->spellSlot[0]) != 0) {
        return 1;
    }
    return sub_1418518A0(1U, unit->inner->spellSlot[1]) != 0 ? 1 : 0;
}

// 0x141332800 (74B) - sub_141332800
void sub_141332800(UnitBagInfo* bag) {
    if ((bag->flags & 2U) != 0U) {
        return;
    }
    bag->flags |= 2U;
    UnitPacket40 pkt{};
    sub_140A99540(&pkt);
    pkt.guid = *reinterpret_cast<const UnitVaoGuid*>(bag);
    sub_1402BCD10(&pkt);
}

// 0x141349070 (74B) - sub_141349070
void sub_141349070(UnitHandleBox* box) {
    if ((box->flags & 0x10000000U) != 0U && box->handleA != 0U) {
        sub_1409B8DF0(box->handleA);
        if (box->handleB != 0U) {
            sub_1409B70F0(box->handleB);
            box->handleB = 0;
        }
        box->handleA = 0;
    }
}

// 0x1413CFED0 (74B) - sub_1413CFED0
uint32_t* sub_1413CFED0(const UnitTypeObj* obj, uint32_t* outPair) {
    if (obj->kind == 0) {
        outPair[0] = 0;
        outPair[1] = 0;
        return outPair;
    }
    auto* player = static_cast<UnitObject*>(sub_141268AF0());
    uint32_t bonus = 0;
    if (player != nullptr) {
        const auto* sub = reinterpret_cast<const UnitPlayerSub*>(player->auras);
        bonus = sub->extraByte;
    }
    outPair[0] = 0x17U;
    outPair[1] = 0x17U + bonus;
    return outPair;
}

// 0x14142B900 (74B) - sub_14142B900
void sub_14142B900() {
    g_uva_142FA6648_22 = sub_1406CD240(
        reinterpret_cast<const char*>(&g_uva_1427D2EC8_23),
        reinterpret_cast<const char*>(&g_uva_1427D2E90_24),
        0,
        reinterpret_cast<const char*>(&g_uva_1425E5F6C_25),
        nullptr,
        1U,
        0,
        nullptr,
        0);
}

// 0x1412D5BA0 (73B) - sub_1412D5BA0
uint8_t sub_1412D5BA0(const UnitVaoGuid* guid) {
    const auto* gTarget = reinterpret_cast<const UnitVaoGuid*>(&g_uva_142F42010_26);
    if (guid->low == gTarget->low && guid->high == gTarget->high) {
        return 1;
    }
    const auto* self = static_cast<const UnitVaoGuid*>(sub_141268770());
    return (guid->low == self->low && guid->high == self->high) ? 1 : 0;
}

// 0x1412ED7C0 (73B) - sub_1412ED7C0
void sub_1412ED7C0(UnitPtrBox* box) {
    if (box->ptr != nullptr) {
        UnitVaoGuid zero{};
        sub_14131A4E0(box->ptr, 0, &zero);
        sub_14131A730(box->ptr, 1, 0);
        sub_141317C30(box->ptr);
        box->ptr = nullptr;
    }
}

// 0x1412EE8A0 (73B) - sub_1412EE8A0
int32_t sub_1412EE8A0(const UnitVaoGuid* guid, uint32_t, uint32_t, const uint32_t* valPtr) {
    auto* unit = static_cast<UnitObject*>(sub_141484770(
        guid,
        8U,
        reinterpret_cast<const char*>(&g_uva_1427C46D0_5),
        0x3BEU));
    if (unit != nullptr) {
        sub_1413F6A30(unit->inner, *valPtr, unit->data->auraState);
    }
    return 1;
}

// 0x1412F1FB0 (73B) - sub_1412F1FB0
int32_t sub_1412F1FB0(const UnitVaoGuid* guid, uint32_t, uint32_t, const uint32_t* valPtr) {
    uint32_t val = *valPtr;
    auto* unit = static_cast<UnitObject*>(sub_141484770(
        guid,
        8U,
        reinterpret_cast<const char*>(&g_uva_1427C46D0_5),
        0x47AU));
    if (unit != nullptr && unit->data->mountId != val) {
        sub_1412E05E0(unit, val);
    }
    return 1;
}

// 0x1412F4FF0 (73B) - sub_1412F4FF0
void sub_1412F4FF0(UnitObject* unit) {
    uint32_t val = sub_1411EB310(reinterpret_cast<uint8_t*>(unit) + 0x180);
    if (val == 0U) {
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(unit->inner) + 0x268) = 0;
        return;
    }
    sub_1413F0B30(unit->inner, val, unit->inner->slotCtx);
}

// 0x141332A10 (73B) - sub_141332A10
void sub_141332A10(UnitBagInfo* bag, void* data) {
    if (bag->data != nullptr) {
        sub_14020A260(bag->data, 0x60U);
    }
    bag->data = data;
    if (data != nullptr) {
        bag->flags &= 0xFFFDU;
    }
}

// 0x14135AB50 (73B) - sub_14135AB50
void sub_14135AB50(UnitChildLink* link, uint32_t, uint32_t, uint32_t skip) {
    if (skip != 0U) {
        return;
    }
    if ((link->owner->desc->flags & (1U << 13)) != 0U) {
        link->model = nullptr;
        return;
    }
    if (link->model != nullptr) {
        sub_141A4FB80(link->model);
        link->model = nullptr;
    }
}

// 0x1414198A0 (73B) - sub_1414198A0
void sub_1414198A0(const UnitSwapCtx* ctx, const UnitSwapInfo* info) {
    if (info->hasA != 0) {
        sub_1413F4F40(ctx->visual, 0, info->targetA);
    }
    if (info->hasB != 0) {
        sub_1413F4F40(ctx->visual, 1, info->targetB);
    }
}
