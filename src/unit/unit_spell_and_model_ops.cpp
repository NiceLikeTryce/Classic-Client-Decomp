#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020B190
float sub_14085A9C0(uint32_t curveId, float t);                                                        // 0x14085A9C0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
void sub_141333350(void* unit);                                                                        // 0x141333350
void sub_14177BEC0(const void* guid);                                                                  // 0x14177BEC0
void sub_141437E30(void* L, const char* name);                                                         // 0x141437E30
void sub_141437D20(void* L, float value);                                                              // 0x141437D20
void sub_140590600(void* L, int32_t idx);                                                              // 0x140590600
void* sub_140709680(int32_t spellId);                                                                  // 0x140709680
uint8_t sub_140607420(void* rec);                                                                      // 0x140607420
void sub_1412E4730(void* unit, uint32_t val, const void* ctx);                                         // 0x1412E4730
void* sub_141295540(void* obj);                                                                        // 0x141295540
bool sub_141A568E0(void* model);                                                                       // 0x141A568E0
void sub_1413623C0(void* obj);                                                                         // 0x1413623C0
void sub_1413A1420(void* L, const void* vec);                                                          // 0x1413A1420
void* sub_1413CE920(void* owner, void* handler, const void* linkArg, void* paramA, void* paramB, uint32_t paramC, uint8_t flag); // 0x1413CE920
uint8_t sub_1412D6970(void* unit);                                                                     // 0x1412D6970
uint16_t sub_141423620(void* obj);                                                                     // 0x141423620
uint16_t sub_1414237F0(void* obj);                                                                     // 0x1414237F0
void sub_141319E10(void* sub, void* model, uint32_t flag);                                             // 0x141319E10
void sub_14129BCA0(void* obj);                                                                         // 0x14129BCA0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638B0
uint8_t sub_1412ABEC0(void* rec);                                                                      // 0x1412ABEC0
void* sub_141311B00(void* comp, uint32_t slot);                                                        // 0x141311B00
int32_t sub_141313C50(void* handle);                                                                   // 0x141313C50
void sub_141A501B0(void* model, uint32_t anim, uint32_t flags, uint16_t extra);                        // 0x141A501B0
void sub_141367150(void* obj, uint32_t anim);                                                          // 0x141367150
void sub_1413C3090(void* child, uint32_t id);                                                          // 0x1413C3090
void* sub_1413C1850(void* ctx, void* unit);                                                            // 0x1413C1850
void sub_1413BAAE0(void* obj, const void* guid);                                                       // 0x1413BAAE0
void* sub_141483EA0();                                                                                 // 0x141483EA0
int32_t sub_141480850(void* pred, void* ctx);                                                          // 0x141480850
bool sub_141296D60(void* unit);                                                                        // 0x141296D60
void sub_14140ED20(void* a, uint32_t b, const void* c, const void* d);                                 // 0x14140ED20
void sub_14140F0E0(void* a, uint32_t b, const void* c, const void* d);                                 // 0x14140F0E0
uint32_t sub_1412CAFD0(void* unit);                                                                    // 0x1412CAFD0
uint16_t sub_14128B180(void* rec);                                                                     // 0x14128B180
void sub_141317C30(void* p);                                                                           // 0x141317C30
void sub_141405C60(void* unit, uint64_t a2);                                                           // 0x141405C60
uint8_t sub_14070A1B0(void* rec);                                                                      // 0x14070A1B0
uint8_t sub_1412AC850(void* rec);                                                                      // 0x1412AC850
uint32_t sub_14132A700(void* obj);                                                                     // 0x14132A700
uint8_t sub_141328120(void* rec);                                                                      // 0x141328120
void sub_1413368B0(void* self);                                                                        // 0x1413368B0
void sub_14142BA50(void* self);                                                                        // 0x14142BA50
void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                                    // 0x142362B20
void sub_1414392C0(void* L, void* obj, uint32_t zero);                                                 // 0x1414392C0
void sub_1414489D0(void* L, void* obj, uint32_t zero);                                                 // 0x1414489D0
uint8_t sub_14070ACA0(void* rec);                                                                      // 0x14070ACA0
void sub_141A4FF90(void* model, void* cb, const void* guid, uint32_t zero);                            // 0x141A4FF90
void sub_1405C45A0(void* dst, const void* src);                                                        // 0x1405C45A0
int16_t sub_1412AE210(void* rec);                                                                      // 0x1412AE210
void sub_141041840(const void* guid);                                                                  // 0x141041840
void sub_141041860(const void* guid);                                                                  // 0x141041860
void sub_141849250(void* obj, uint32_t zero);                                                          // 0x141849250
void sub_141A50180(void* model, uint32_t a, uint8_t b);                                                // 0x141A50180
void sub_141A4FBA0(void* model, uint32_t a);                                                           // 0x141A4FBA0
uint32_t sub_14097AA80();                                                                              // 0x14097AA80
uint32_t sub_1413E7730(void* inner, uint8_t flag);                                                     // 0x1413E7730
void* sub_141424FE0(uint32_t id);                                                                      // 0x141424FE0
uint32_t sub_141185260(void* rec, uint32_t idx);                                                       // 0x141185260
uint32_t sub_1412A8880(void* rec);                                                                     // 0x1412A8880
void sub_1413F2E30(void* inner, uint32_t zero);                                                        // 0x1413F2E30
int32_t sub_1411CE3D0();                                                                               // 0x1411CE3D0
void sub_1412F7E80(void* unit, int32_t now, uint32_t zero);                                            // 0x1412F7E80
void sub_14026F210(void* pool, uint32_t cap, uint32_t count, uint32_t param, uint8_t f0, uint8_t f1);  // 0x14026F210
void sub_1406C8EA0(void* obj);                                                                         // 0x1406C8EA0
uint32_t sub_1404FE840();                                                                              // 0x1404FE840
void sub_1406DAA40(void* obj);                                                                         // 0x1406DAA40
void sub_1406CF160(void* obj);                                                                         // 0x1406CF160
bool sub_1412D60E0(void* unit);                                                                        // 0x1412D60E0
uint16_t sub_14133BCF0(void* rec);                                                                     // 0x14133BCF0
void sub_141375C00(void* obj);                                                                         // 0x141375C00
void sub_14130A910(int32_t id);                                                                        // 0x14130A910
int32_t sub_14058E890(void* L, int32_t needed);                                                        // 0x14058E890
void sub_14058FBF0(void* L, double val);                                                               // 0x14058FBF0
bool sub_1413E9CA0(void* inner);                                                                       // 0x1413E9CA0
void* sub_142362A20(void* pool, uint32_t a, const char* typeName, int32_t line, uint32_t count);       // 0x142362A20
void sub_1403E4B00(void* sub);                                                                         // 0x1403E4B00
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                               // 0x1404FFA10
void* sub_141268AF0();                                                                                 // 0x141268AF0
void* sub_14126B760(void* player);                                                                     // 0x14126B760
float sub_141190FC0(void* mv, uint64_t a2, uint64_t a3);                                               // 0x141190FC0
void sub_1413351D0(void* obj, void* out);                                                              // 0x1413351D0
void sub_1412A3470(void* obj);                                                                         // 0x1412A3470
void sub_141292F90(void* inner, uint8_t mode);                                                         // 0x141292F90
void sub_14118E0D0(void* mv);                                                                          // 0x14118E0D0
void sub_141338ED0(void* obj);                                                                         // 0x141338ED0
uint8_t sub_1413E9D90();                                                                               // 0x1413E9D90
void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);                  // 0x141484700
bool sub_14036BBE0(void* model);                                                                       // 0x14036BBE0
uint32_t sub_141A55A50(void* model);                                                                   // 0x141A55A50
void sub_141A4FB80(void* obj);                                                                         // 0x141A4FB80
const void* sub_141268770();                                                                           // 0x141268770
void sub_141A0FCF0();                                                                                  // 0x141A0FCF0
void sub_1413490C0(void* node);                                                                        // 0x1413490C0
void sub_1413D0C50();                                                                                  // 0x1413D0C50
void sub_1413BE870();                                                                                  // 0x1413BE870
void sub_1413544F0();                                                                                  // 0x1413544F0
void sub_1413CF070();                                                                                  // 0x1413CF070
void sub_1413CE900();                                                                                  // 0x1413CE900
void sub_1413CF5A0();                                                                                  // 0x1413CF5A0
void sub_141400890();                                                                                  // 0x141400890
}

extern uint8_t g_usm_phaseVtbl[16];          // 0x1427C5130
extern const char g_usm_phaseType[];         // 0x142C1FC18
extern const char g_usm_unitFile[];          // 0x1427C5B40
extern const char g_usm_floatDataStr[];      // 0x1427D0B90
extern const char g_usm_vectorDataStr[];     // 0x1427D0BB0
extern const char g_usm_unitCFile[];         // 0x1427C46D0
extern uint8_t g_usm_itemDb[16];             // 0x142CD3BF0
extern uint8_t g_usm_spellDb[16];            // 0x142CCBE50
extern uint8_t g_usm_subDb[16];              // 0x142CD6E50
extern uint8_t g_usm_poolA[16];              // 0x142FA5FD8
extern uint8_t g_usm_poolB[16];              // 0x142FA5D58
extern uint8_t g_usm_poolC[16];              // 0x142FA5DA8
extern const char g_usm_objFile[];           // 0x1427CA740
extern uint8_t g_usm_achDb[16];              // 0x142D15330
extern uint8_t g_usm_npcDb[16];              // 0x142D191D0
extern uint8_t g_usm_objMgr[16];             // 0x142B78DE0
extern float g_usm_objMgrScale;              // 0x142F900A0
extern const char g_usm_voidItemType[];      // 0x142C2A140
extern uint32_t g_usm_lastThrottleMs;        // 0x142FA5E50
extern uint8_t g_usm_dispDb[16];             // 0x142CFC840
extern const char g_usm_curveType[];         // 0x142C29468
extern uint8_t g_usm_curvePool[16];          // 0x142F915E0
extern uint8_t* g_usm_slotArr;               // 0x142F9D178
extern const char g_usm_corpseFile[];        // 0x1427C62D0
extern const char g_usm_camFile[];           // 0x1427D2340

namespace {

struct UsmGuid {
    uint64_t low;
    uint64_t high;
};

struct UsmPhasePair {
    void* vtbl0;
    void* vtbl1;
    void* data0;
    void* data1;
    int64_t cap0;
    int64_t cap1;
};

struct UsmLerpState {
    uint8_t pad0[0x85C];
    float minB;
    float maxB;
    float minA;
    float maxA;
    uint8_t pad1[0x18];
    uint32_t curveId;
};

struct UsmFloatField {
    uint8_t pad0[0x0C];
    float value;
};

struct UsmSpellRef {
    uint8_t pad0[0x1AC];
    int32_t spellId;
};

struct UsmModelOwner {
    uint8_t pad0[0x08];
    void* inner;
    uint8_t pad1[0x08];
    void* model;
    uint8_t pad2[0x190];
    void* extra;
    uint8_t pad3[0x10];
    uint8_t* sub;
    uint8_t pad4[0x08];
    void* alt;
    uint8_t pad5[0x78];
    void* poolNodeA;
    void* poolNodeB;
    uint8_t pad6[0x38];
    void* flagSlot;
};

struct UsmUnitFlags {
    uint8_t pad0[0x20];
    void* ref;
    uint8_t pad1[0x190];
    void* comp;
};

struct UsmUnitInnerRef {
    uint8_t pad0[0x08];
    void* sub;
};

struct UsmDescPtr {
    uint8_t pad0[0x10];
    uint32_t* desc;
};

struct UsmVisNode {
    uint8_t pad0[0xE0];
    uint32_t flags;
};

struct UsmSpellRec {
    uint8_t pad0[0x18F0];
    uint32_t spellId;
};

struct UsmUnitReset {
    uint8_t pad0[0x1980];
    uint64_t clearA;
    uint8_t pad1[0x20];
    void* clearB;
};

struct UsmCallbackSlot {
    uint8_t pad0[0x18];
    void (*fn)(void*, uint32_t, void*);
};

struct UsmUnitFlag84 {
    uint8_t pad0[0x180];
    uint8_t* stats;
};

struct UsmPooledItem {
    uint8_t* node;
};

struct UsmDualSub {
    uint8_t pad0[0x208];
    uint8_t* primary;
    void* secondary;
};

struct UsmObjEntry {
    uint8_t pad0[0x10];
    void* target;
};

struct UsmMountOwner {
    uint8_t pad0[0xE810];
    void* mount;
    uint64_t clearField;
};

struct UsmDataSlot {
    uint8_t pad0[0x188];
    void* data;
};

struct UsmTimerState {
    uint8_t pad0[0x1A40];
    int32_t active;
    uint8_t pad1[0x28];
    uint32_t endTime;
};

struct UsmFlags163C {
    uint8_t pad0[0x163C];
    uint32_t flags;
    uint8_t pad1[0x48];
    float radius;
};

struct UsmVtable0 {
    void (*destroy)(void*, uint32_t);
};

struct UsmUnitVis2 {
    uint8_t pad0[0x1970];
    uint32_t flags;
};

struct UsmPoolEntry {
    uint8_t pad0[0x120];
    void* owner;
};

struct UsmChildChain {
    uint8_t pad0[0x200];
    UsmChildChain* next;
};

struct UsmOwnerChain {
    uint8_t pad0[0xB0];
    UsmChildChain* head;
};

struct UsmModelHandle {
    uint8_t pad0[0x20];
    void* model;
    uint8_t pad1[0x58];
    uint64_t zeroA;
    uint64_t zeroB;
};

struct UsmCooldownSlot {
    uint8_t pad0[0x8E8];
    uint32_t expire[1];
};

struct UsmTargetFlag {
    uint8_t pad0[0x1610];
    UsmGuid guid;
};

struct UsmUnitRef {
    uint8_t pad0[0x08];
    void* obj;
};

} // namespace

// 0x1413024E0 (64B) - sub_1413024E0
void sub_1413024E0(UsmPhasePair* pair) {
    pair->vtbl1 = g_usm_phaseVtbl;
    if (pair->cap1 >= 0) {
        sub_14020B190(pair->data1, g_usm_phaseType, -6, 0);
        pair->data1 = nullptr;
    }
}

// 0x141321A80 (64B) - sub_141321A80
float sub_141321A80(const UsmLerpState* st, float t) {
    float f = st->curveId != 0U ? sub_14085A9C0(st->curveId, t) : t;
    return st->minA + (st->maxA - st->minA) * f;
}

// 0x141321AC0 (64B) - sub_141321AC0
float sub_141321AC0(const UsmLerpState* st, float t) {
    float f = st->curveId != 0U ? sub_14085A9C0(st->curveId, t) : t;
    return st->minB + (st->maxB - st->minB) * f;
}

// 0x141331920 (64B) - sub_141331920
int32_t sub_141331920(const void* guid) {
    void* unit = sub_141484770(guid, 2U, g_usm_unitFile, 0x270U);
    if (unit != nullptr) {
        sub_141333350(unit);
    }
    sub_14177BEC0(guid);
    return 1;
}

// 0x1413B91A0 (64B) - sub_1413B91A0
void sub_1413B91A0(void* L, const UsmFloatField* field) {
    sub_141437E30(L, g_usm_floatDataStr);
    sub_141437D20(L, field->value);
    sub_140590600(L, -3);
}

// 0x141414920 (64B) - sub_141414920
float sub_141414920(const UsmSpellRef* ref) {
    void* rec = sub_140709680(ref->spellId);
    if (rec != nullptr) {
        return static_cast<float>(sub_140607420(rec)) * (1.0f / 255.0f);
    }
    return 1.0f;
}

// 0x1412F9940 (63B) - sub_1412F9940
int32_t sub_1412F9940(const void* guid, uint32_t, uint32_t, const void* ctx, uint32_t val) {
    void* unit = sub_141484770(guid, 8U, g_usm_unitCFile, 0x93BU);
    if (unit != nullptr) {
        sub_1412E4730(unit, val, ctx);
    }
    return 1;
}

// 0x141302520 (63B) - sub_141302520
void sub_141302520(UsmPhasePair* pair) {
    pair->vtbl0 = g_usm_phaseVtbl;
    if (pair->cap0 >= 0) {
        sub_14020B190(pair->data0, g_usm_phaseType, -6, 0);
        pair->data0 = nullptr;
    }
}

// 0x141361AC0 (63B) - sub_141361AC0
void sub_141361AC0(UsmUnitInnerRef* ref) {
    auto* inner = static_cast<UsmUnitInnerRef*>(ref->sub);
    if (inner->sub != nullptr) {
        void* model = sub_141295540(inner->sub);
        if (model != nullptr && sub_141A568E0(model)) {
            sub_1413623C0(ref);
        }
    }
}

// 0x1413B92E0 (63B) - sub_1413B92E0
void sub_1413B92E0(void* L, const uint8_t* data) {
    sub_141437E30(L, g_usm_vectorDataStr);
    sub_1413A1420(L, data + 0x28);
    sub_140590600(L, -3);
}

// 0x1413D0CE0 (63B) - sub_1413D0CE0
void sub_1413D0CE0(void* owner, int32_t id, uint32_t paramC) {
    struct Ctx {
        int32_t id;
        int32_t count;
    } ctx{ id, 0 };
    uint8_t link[16]{};
    uint8_t scratch = 0;
    sub_1413CE920(owner, reinterpret_cast<void*>(sub_1413D0C50), &ctx, link, &scratch, paramC, 1);
}

// 0x1414209E0 (63B) - sub_1414209E0
void sub_1414209E0(uint8_t* obj, uint32_t* outHasGuid, uint32_t* outFlag) {
    const auto* guid = reinterpret_cast<const UsmGuid*>(obj + 0x17B0);
    *outHasGuid = static_cast<uint8_t>(guid->high >> 58) != 0 ? 1U : 0U;
    *outFlag = sub_1412D6970(obj - 0x1A0);
}

// 0x141422E60 (63B) - sub_141422E60
void sub_141422E60(void* obj, uint32_t* outA, uint32_t* outB) {
    *outA = sub_141423620(obj);
    *outB = sub_1414237F0(obj);
}

// 0x1414289E0 (63B) - sub_1414289E0
void sub_1414289E0(UsmUnitFlags* obj) {
    if (obj->ref != nullptr && obj->comp != nullptr) {
        void* owner = *reinterpret_cast<void**>(static_cast<uint8_t*>(obj->comp) + 8);
        void* refOwner = *reinterpret_cast<void**>(static_cast<uint8_t*>(obj->ref) + 0x28);
        if (refOwner == owner) {
            sub_141319E10(obj->comp, nullptr, 0);
        }
    }
    sub_14129BCA0(obj);
}

// 0x14132E680 (62B) - sub_14132E680
int32_t sub_14132E680(const UsmDescPtr* obj) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_itemDb, static_cast<int32_t>(obj->desc[4]), 0, &handle);
    if (rec == nullptr) {
        return -1;
    }
    return static_cast<int8_t>(sub_1412ABEC0(rec));
}

// 0x1413EA570 (62B) - sub_1413EA570
uint8_t sub_1413EA570(const UsmModelOwner* obj) {
    if (obj->flagSlot != nullptr) {
        return 1;
    }
    void* handle = sub_141311B00(obj->extra, 0x0AU);
    return (handle != nullptr && sub_141313C50(handle) == 0) ? 1 : 0;
}

// 0x14135F1D0 (61B) - sub_14135F1D0
void sub_14135F1D0(void* obj, void* model, uint32_t anim, uint32_t flags, uint16_t extra) {
    sub_141A501B0(model, anim, flags, extra);
    sub_141367150(obj, anim);
}

// 0x1413BDA70 (61B) - sub_1413BDA70
void sub_1413BDA70(UsmMountOwner* owner, void* ctx, uint32_t id) {
    if (owner->mount != nullptr) {
        sub_1413C3090(owner->mount, id);
        return;
    }
    owner->mount = sub_1413C1850(ctx, owner);
}

// 0x1413B94D0 (60B) - sub_1413B94D0
void sub_1413B94D0(void* obj, const uint8_t* src) {
    UsmGuid guid{};
    if (src != nullptr) {
        guid = *reinterpret_cast<const UsmGuid*>(src + 0x10);
    }
    sub_1413BAAE0(obj, &guid);
}

// 0x1413BE8A0 (60B) - sub_1413BE8A0
void sub_1413BE8A0(int32_t id) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_spellDb, id, 0, &handle);
    if (sub_141483EA0() != nullptr) {
        sub_141480850(reinterpret_cast<void*>(sub_1413BE870), rec);
    }
}

// 0x1413F5DD0 (60B) - sub_1413F5DD0
void sub_1413F5DD0(void* unit, UsmVisNode* node) {
    if (node == nullptr) {
        return;
    }
    if (sub_141296D60(unit)) {
        node->flags &= ~(1U << 30);
    } else {
        node->flags |= (1U << 30);
    }
}

// 0x14140F0A0 (60B) - sub_14140F0A0
void sub_14140F0A0(void* a, uint32_t b, const UsmGuid* guid) {
    UsmGuid local = *guid;
    struct Wrap {
        uint32_t count;
        UsmGuid* ptr;
    } wrap{ 1U, &local };
    sub_14140ED20(a, b, &wrap, &local);
}

// 0x14140F3C0 (60B) - sub_14140F3C0
void sub_14140F3C0(void* a, uint32_t b, const UsmGuid* guid) {
    UsmGuid local = *guid;
    struct Wrap {
        uint32_t count;
        UsmGuid* ptr;
    } wrap{ 1U, &local };
    sub_14140F0E0(a, b, &wrap, &local);
}

// 0x1412C9680 (59B) - sub_1412C9680
uint16_t sub_1412C9680(UsmSpellRec* unit) {
    uint32_t id = unit->spellId;
    if (id == 0U || id == 0x11DF0U) {
        id = sub_1412CAFD0(unit);
    }
    void* rec = sub_140709680(static_cast<int32_t>(id));
    if (rec == nullptr) {
        return 0;
    }
    return sub_14128B180(rec);
}

// 0x141400130 (59B) - sub_141400130
void sub_141400130(void*, void*, UsmUnitReset* const* holder) {
    if (*holder == nullptr) {
        return;
    }
    UsmUnitReset* unit = *reinterpret_cast<UsmUnitReset* const*>(*holder);
    if (unit != nullptr) {
        sub_141317C30(unit);
        unit->clearA = 0;
        sub_141405C60(unit, 0);
    }
}

// 0x14140C9C0 (59B) - sub_14140C9C0
int32_t sub_14140C9C0(const int32_t* idPtr) {
    int32_t id = *idPtr < 0 ? -*idPtr : *idPtr;
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_itemDb, id, 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return static_cast<int8_t>(sub_14070A1B0(rec));
}

// 0x14140CAA0 (59B) - sub_14140CAA0
uint32_t sub_14140CAA0(const int32_t* idPtr) {
    int32_t id = *idPtr < 0 ? -*idPtr : *idPtr;
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_itemDb, id, 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_1412AC850(rec);
}

// 0x14132A6C0 (58B) - sub_14132A6C0
uint8_t sub_14132A6C0(void* obj) {
    uint32_t handle = 0;
    uint32_t id = sub_14132A700(obj);
    uint8_t* rec = sub_1408638B0(g_usm_subDb, static_cast<int32_t>(id), 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_141328120(rec + 4);
}

// 0x141335B50 (58B) - sub_141335B50
void sub_141335B50(UsmUnitFlag84* unit, uint32_t mask) {
    uint32_t val = *reinterpret_cast<const uint32_t*>(unit->stats + 0x84) & ~mask;
    if ((val & 1U) != 0U) {
        sub_1413368B0(unit);
        sub_14142BA50(unit);
    }
}

// 0x14141FB50 (58B) - sub_14141FB50
void sub_14141FB50(UsmPooledItem* item) {
    if (item->node != nullptr) {
        item->node[0x9C] = 0;
        sub_142362B20(g_usm_poolA, item->node, 0, 0);
        item->node = nullptr;
    }
}

// 0x141438DB0 (58B) - sub_141438DB0
void sub_141438DB0(void* L, const char* name, void* obj) {
    sub_141437E30(L, name);
    sub_1414392C0(L, obj, 0);
    sub_140590600(L, -3);
}

// 0x14143E950 (58B) - sub_14143E950
void sub_14143E950(void* L, const char* name, void* obj) {
    sub_141437E30(L, name);
    sub_1414489D0(L, obj, 0);
    sub_140590600(L, -3);
}

// 0x14132E7B0 (57B) - sub_14132E7B0
uint8_t sub_14132E7B0(const UsmDescPtr* obj) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_itemDb, static_cast<int32_t>(obj->desc[4]), 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_14070ACA0(rec);
}

// 0x14135FF90 (57B) - sub_14135FF90
void sub_14135FF90(const UsmModelOwner* owner) {
    if (owner->model != nullptr) {
        auto* inner = static_cast<const UsmDescPtr*>(owner->inner);
        UsmGuid guid = *reinterpret_cast<const UsmGuid*>(inner->desc);
        sub_141A4FF90(owner->model, reinterpret_cast<void*>(sub_1413544F0), &guid, 0);
    }
}

// 0x1413E75B0 (57B) - sub_1413E75B0
uint8_t sub_1413E75B0(const UsmDualSub* obj, void* dst) {
    if (obj->primary != nullptr) {
        sub_1405C45A0(dst, obj->primary + 0x60);
        return 1;
    }
    if (obj->secondary != nullptr) {
        sub_1405C45A0(dst, obj->secondary);
        return 1;
    }
    return 0;
}

// 0x1412C7870 (56B) - sub_1412C7870
uint8_t sub_1412C7870(int32_t id) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_achDb, id, 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_1412AE210(rec + 0x28) >= 0 ? 1 : 0;
}

// 0x1412F36B0 (56B) - sub_1412F36B0
int32_t sub_1412F36B0(const UsmGuid* guid) {
    UsmGuid copy = *guid;
    sub_141041840(&copy);
    copy = *guid;
    sub_141041860(&copy);
    return 1;
}

// 0x141356F70 (56B) - sub_141356F70
void sub_141356F70(const uint8_t* msg) {
    auto* entry = static_cast<UsmObjEntry*>(sub_141484770(msg + 0x20, 0x40U, g_usm_objFile, 0x148U));
    if (entry != nullptr) {
        sub_141849250(entry->target, 0);
    }
}

// 0x141361B00 (56B) - sub_141361B00
void sub_141361B00(UsmModelOwner* owner) {
    if (owner->model != nullptr) {
        sub_141A50180(owner->model, 1U, 1);
        sub_141A4FBA0(owner->model, 1U);
    }
}

// 0x1413E6FD0 (56B) - sub_1413E6FD0
void sub_1413E6FD0(UsmModelOwner* owner) {
    if (owner->poolNodeA != nullptr) {
        sub_142362B20(g_usm_poolB, owner->poolNodeA, 0, 0);
        owner->poolNodeA = nullptr;
    }
}

// 0x1413E70A0 (56B) - sub_1413E70A0
void sub_1413E70A0(UsmModelOwner* owner) {
    if (owner->poolNodeB != nullptr) {
        sub_142362B20(g_usm_poolC, owner->poolNodeB, 0, 0);
        owner->poolNodeB = nullptr;
    }
}

// 0x1414001A0 (56B) - sub_1414001A0
void sub_1414001A0(void*, void*, UsmUnitReset* const* holder) {
    if (*holder == nullptr) {
        return;
    }
    UsmUnitReset* unit = *reinterpret_cast<UsmUnitReset* const*>(*holder);
    if (unit != nullptr && unit->clearB != nullptr) {
        sub_141317C30(unit->clearB);
        unit->clearB = nullptr;
    }
}

// 0x14132B390 (55B) - sub_14132B390
uint32_t sub_14132B390(const UsmCooldownSlot* slot, int32_t index) {
    uint32_t expire = slot->expire[index];
    if (expire == 0U) {
        return 0U;
    }
    int32_t now = static_cast<int32_t>(sub_14097AA80());
    if (now < static_cast<int32_t>(expire)) {
        return expire - static_cast<uint32_t>(now);
    }
    return 0U;
}

// 0x1413A1300 (55B) - sub_1413A1300
void sub_1413A1300(void* L, const char* name, const void* vec) {
    sub_141437E30(L, name);
    sub_1413A1420(L, vec);
    sub_140590600(L, -3);
}

// 0x1413CF340 (55B) - sub_1413CF340
void* sub_1413CF340(void* owner, int32_t id, uint32_t paramC) {
    int32_t local = id;
    uint8_t link[16]{};
    uint8_t scratch = 0;
    return sub_1413CE920(owner, reinterpret_cast<void*>(sub_1413CE900), &local, link, &scratch, paramC, 1);
}

// 0x1413CF460 (55B) - sub_1413CF460
void* sub_1413CF460(void* owner, int32_t id, uint32_t paramC) {
    int32_t local = id;
    uint8_t link[16]{};
    uint8_t scratch = 0;
    return sub_1413CE920(owner, reinterpret_cast<void*>(sub_1413CF070), &local, link, &scratch, paramC, 1);
}

// 0x14140BD40 (55B) - sub_14140BD40
uint8_t sub_14140BD40(const UsmUnitRef* ref) {
    uint32_t kitId = sub_1413E7730(ref->obj, 1);
    void* rec = sub_141424FE0(kitId);
    if (rec != nullptr && (sub_141185260(rec, 0) & 4U) != 0U) {
        return 1;
    }
    return 0;
}

// 0x1412C8B70 (54B) - sub_1412C8B70
uint32_t sub_1412C8B70(int32_t id) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_npcDb, id, 0, &handle);
    if (rec != nullptr) {
        return sub_1412A8880(rec);
    }
    return 0x688U;
}

// 0x1413BEF20 (54B) - sub_1413BEF20
void sub_1413BEF20(UsmMountOwner* owner) {
    owner->clearField = 0;
    auto* inner = reinterpret_cast<UsmUnitRef*>(owner);
    sub_1413F2E30(inner->obj, 0);
    sub_1412F7E80(owner, sub_1411CE3D0(), 0);
}

// 0x1412F1190 (53B) - sub_1412F1190
void sub_1412F1190(void*, uint32_t param, float scale) {
    g_usm_objMgrScale = scale;
    sub_14026F210(g_usm_objMgr, 0x1000000U, 1U, param, 0, 1);
}

// 0x141336430 (53B) - sub_141336430
void sub_141336430(UsmDataSlot* slot, uint8_t* base) {
    sub_1406C8EA0(slot);
    uint32_t idx = sub_1404FE840();
    slot->data = base + (static_cast<size_t>(idx) << 5);
}

// 0x14139B4C0 (53B) - sub_14139B4C0
void sub_14139B4C0(void*, uint8_t* ptr) {
    sub_1406DAA40(ptr + 0x58);
    sub_1406CF160(ptr);
    sub_14020B190(ptr, g_usm_voidItemType, -2, 0);
}

// 0x1413F9E50 (53B) - sub_1413F9E50
uint32_t sub_1413F9E50(uint8_t kind) {
    if (kind == 6U) {
        uint32_t now = sub_14097AA80();
        if (static_cast<int32_t>(now - g_usm_lastThrottleMs) < 10000) {
            return 0U;
        }
        g_usm_lastThrottleMs = now;
    }
    return 1U;
}

// 0x1412CEAE0 (52B) - sub_1412CEAE0
int32_t sub_1412CEAE0(const UsmTimerState* st) {
    if (st->active == 0) {
        return 0;
    }
    sub_14097AA80();
    return static_cast<int32_t>(st->endTime - sub_14097AA80());
}

// 0x1412F61F0 (52B) - sub_1412F61F0
void sub_1412F61F0(UsmFlags163C* unit) {
    if (sub_1412D60E0(unit)) {
        unit->flags |= (1U << 25);
    } else {
        unit->flags &= ~(1U << 25);
    }
}

// 0x141344EA0 (52B) - sub_141344EA0
uint16_t sub_141344EA0(int32_t id) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_usm_dispDb, id, 0, &handle);
    if (rec == nullptr) {
        return 0;
    }
    return sub_14133BCF0(rec);
}

// 0x141374F30 (52B) - sub_141374F30
void sub_141374F30(void*, void*, UsmVtable0** obj, uint32_t skip) {
    if (skip == 0U) {
        sub_141375C00(obj);
    }
    if (obj != nullptr) {
        (*obj)->destroy(obj, 1U);
    }
}

// 0x1413EA4F0 (52B) - sub_1413EA4F0
uint8_t sub_1413EA4F0(const UsmModelOwner* obj) {
    void* handle = sub_141311B00(obj->extra, 0x0CU);
    return (handle != nullptr && sub_141313C50(handle) == 0) ? 1 : 0;
}

// 0x141400850 (52B) - sub_141400850
void sub_141400850(void*, int32_t key) {
    sub_14130A910(key);
    if (sub_141483EA0() != nullptr) {
        sub_141480850(reinterpret_cast<void*>(sub_141400890), reinterpret_cast<void*>(static_cast<intptr_t>(key)));
    }
}

// 0x141437D20 (52B) - sub_141437D20
void sub_141437D20(void* L, float value) {
    sub_14058E890(L, 1);
    sub_14058FBF0(L, static_cast<double>(value));
}

// 0x1412D6030 (51B) - sub_1412D6030
uint8_t sub_1412D6030(UsmUnitVis2* unit, uint8_t checkInner) {
    if (checkInner != 0) {
        auto* ref = reinterpret_cast<UsmUnitRef*>(unit);
        if (!sub_1413E9CA0(ref->obj)) {
            return 0;
        }
    }
    return (unit->flags & 0x4020U) != 0U ? 1 : 0;
}

// 0x14133F600 (51B) - sub_14133F600
void* sub_14133F600() {
    void** item = static_cast<void**>(sub_142362A20(g_usm_curvePool, 0U, g_usm_curveType, -2, 1U));
    *item = nullptr;
    return item;
}

// 0x1413967F0 (51B) - sub_1413967F0
void sub_1413967F0() {
    uint8_t* ptr = g_usm_slotArr;
    for (uint32_t i = 0; i < 0x10U; ++i) {
        sub_1403E4B00(ptr + i * 8U);
    }
}

// 0x1413CF420 (51B) - sub_1413CF420
void* sub_1413CF420(void* owner, int32_t id, void* paramA, void* paramB, uint32_t paramC) {
    int32_t local = id;
    return sub_1413CE920(owner, reinterpret_cast<void*>(sub_1413CF070), &local, paramA, paramB, paramC, 1);
}

// 0x1413CF640 (51B) - sub_1413CF640
void* sub_1413CF640(void* owner, int32_t id, void* paramA, void* paramB, uint32_t paramC) {
    int32_t local = id;
    return sub_1413CE920(owner, reinterpret_cast<void*>(sub_1413CF5A0), &local, paramA, paramB, paramC, 1);
}

// 0x1414355F0 (51B) - sub_1414355F0
UsmPoolEntry* sub_1414355F0(UsmPoolEntry* entry) {
    sub_1404FFA10(entry, 0, 0x120U);
    entry->owner = sub_14126B760(sub_141268AF0());
    return entry;
}

// 0x1412D5D70 (50B) - sub_1412D5D70
uint8_t sub_1412D5D70(UsmFlags163C* unit) {
    float speed = sub_141190FC0(reinterpret_cast<uint8_t*>(unit) + 0x15E0, 0, 0);
    return (unit->radius + unit->radius) < speed ? 1 : 0;
}

// 0x141331860 (50B) - sub_141331860
int32_t sub_141331860(const void* guid) {
    void* unit = sub_141484770(guid, 2U, g_usm_unitFile, 0xCDU);
    if (unit != nullptr) {
        sub_141333350(unit);
    }
    return 1;
}

// 0x1413318E0 (50B) - sub_1413318E0
int32_t sub_1413318E0(const void* guid) {
    void* unit = sub_141484770(guid, 2U, g_usm_unitFile, 0x22BU);
    if (unit != nullptr) {
        sub_141333350(unit);
    }
    return 1;
}

// 0x141335B10 (50B) - sub_141335B10
void sub_141335B10(const void* guid) {
    void* obj = sub_141484770(guid, 0x100U, g_usm_corpseFile, 0x1FCU);
    if (obj != nullptr) {
        uint8_t out[16]{};
        sub_1413351D0(obj, out);
    }
}

// 0x141338FF0 (50B) - sub_141338FF0
void sub_141338FF0(UsmUnitRef* unit) {
    sub_1412A3470(unit);
    sub_141292F90(unit->obj, 2);
    sub_14118E0D0(reinterpret_cast<uint8_t*>(unit) + 0x190);
    sub_141338ED0(unit);
}

// 0x141412D00 (50B) - sub_141412D00
uint8_t sub_141412D00(void*, const void* guid) {
    int32_t kind = static_cast<int8_t>(sub_1413E9D90());
    return sub_141484700(guid, kind, g_usm_camFile, 0xCC8U) != nullptr ? 1 : 0;
}

// 0x141311300 (49B) - sub_141311300
uint32_t sub_141311300(const UsmUnitRef* holder) {
    if (holder->obj != nullptr && sub_14036BBE0(holder->obj)) {
        return sub_141A55A50(holder->obj);
    }
    return 0U;
}

// 0x141390C10 (49B) - sub_141390C10
void sub_141390C10(UsmModelHandle* holder) {
    if (holder->model != nullptr) {
        sub_141A4FB80(holder->model);
        holder->model = nullptr;
        holder->zeroA = 0;
        holder->zeroB = 0;
    }
}

// 0x1412C5890 (48B) - sub_1412C5890
uint8_t* sub_1412C5890(const void* guid) {
    auto* unit = static_cast<uint8_t*>(sub_141484770(guid, 8U, g_usm_unitCFile, 0x5BA0U));
    return unit != nullptr ? unit + 0x15E0 : nullptr;
}

// 0x1412D8B50 (48B) - sub_1412D8B50
int32_t sub_1412D8B50(const UsmGuid* guid) {
    const auto* self = static_cast<const UsmGuid*>(sub_141268770());
    if (self->low == guid->low && self->high == guid->high) {
        sub_141A0FCF0();
    }
    return 1;
}

// 0x1412F1710 (48B) - sub_1412F1710
void sub_1412F1710(const UsmUnitRef* unit) {
    auto* owner = static_cast<UsmOwnerChain*>(unit->obj);
    for (UsmChildChain* node = owner->head; node != nullptr; node = node->next) {
        sub_1413490C0(node);
    }
}
