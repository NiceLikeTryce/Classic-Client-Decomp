#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1409B3930(void* obj);                                                                         // 0x1409B3930
void sub_14129FE90(void* unit);                                                                        // 0x14129FE90
uint32_t sub_14097AA80();                                                                              // 0x14097AA80
void sub_14118E340(void* state, void* outPos, const void* relPos);                                     // 0x14118E340
void sub_141312A10(void* a, uint32_t b, uint32_t c, uint32_t d, void* e, uint64_t f);                  // 0x141312A10
void sub_1413B5B60(void* a, uint32_t b, uint8_t c, uint32_t d, uint8_t e, uint64_t f);                 // 0x1413B5B60
void sub_141317C30(void* p);                                                                           // 0x141317C30
bool sub_1412D32A0(const void* cat, uint32_t id, const void* guid, uint32_t flag, uint32_t* outIdx);   // 0x1412D32A0
bool sub_141A568D0(void* model);                                                                       // 0x141A568D0
int32_t* sub_1405C4C60(void* map, const int32_t* key);                                                 // 0x1405C4C60
void* sub_1402133E0();                                                                                 // 0x1402133E0
float sub_141A4E190(void* cam);                                                                        // 0x141A4E190
void sub_1414807B0(void* cb, const void* guid);                                                        // 0x1414807B0
void sub_141320560();                                                                                  // 0x141320560
void sub_14118E080(void* state, void* outPos);                                                         // 0x14118E080
void sub_14118E650(void* state, void* outPos);                                                         // 0x14118E650
bool sub_141412940(void* obj);                                                                         // 0x141412940
uint32_t sub_1412CAFD0(void* unit);                                                                    // 0x1412CAFD0
void sub_1412C9220(void* unit, uint32_t flag);                                                         // 0x1412C9220
void sub_1414144A0(void* obj, void* target, uint32_t id, float val, uint8_t flag);                     // 0x1414144A0
void sub_1413F5E10(void* target);                                                                      // 0x1413F5E10
float sub_1412960E0(void* obj);                                                                        // 0x1412960E0
int32_t sub_14118A720(void* obj);                                                                      // 0x14118A720
void sub_1412A51B0(void* unit, void* tmpl, void* src, uint32_t flag);                                  // 0x1412A51B0
void sub_1412A53E0(void* unit, void* tmpl, void* src, uint32_t flag);                                  // 0x1412A53E0
void sub_14132C390(void* unit);                                                                        // 0x14132C390
void sub_1412950E0(void* inner, void* outPos);                                                         // 0x1412950E0
void sub_1413F9E90(void* obj);                                                                         // 0x1413F9E90
void* sub_14143E390(void* unit);                                                                       // 0x14143E390
void* sub_14143E400(void* unit);                                                                       // 0x14143E400
void* sub_14143E410(void* unit);                                                                       // 0x14143E410
void* sub_14147A280(void* unit);                                                                       // 0x14147A280
const char* sub_1402DA9C0(void* rec);                                                                  // 0x1402DA9C0
int32_t sub_1413EA3F0(void* obj, uint32_t mask);                                                       // 0x1413EA3F0
}

extern uint32_t g_upr_lastThrottleMs; // 0x142FA5E50

namespace {

struct UprChannelOwner {
    uint8_t pad0[0x180];
    void* channel;
};

struct UprChannelWrap {
    void* pad0;
    UprChannelOwner* owner;
};

struct UprTickState {
    uint8_t pad0[0x98];
    uint32_t lastTick;
};

struct UprTravelUnit {
    uint8_t pad0[0x190];
    uint8_t travelState[0x20];
    uint8_t relPos[0x10];
};

struct UprSlotPtr2C8 {
    uint8_t pad0[0x2C8];
    void* ptr;
};

struct UprSlotPtr1990 {
    uint8_t pad0[0x1990];
    void* ptr;
};

struct UprSlotPtr19C0 {
    uint8_t pad0[0x19C0];
    void* ptr;
};

struct UprSlotPtr1980 {
    uint8_t pad0[0x1980];
    void* ptr;
};

struct UprSlotPtr1978 {
    uint8_t pad0[0x1978];
    void* ptr;
};

struct UprSlotPtr19B8 {
    uint8_t pad0[0x19B8];
    void* ptr;
};

struct UprSlotPtr1C0 {
    uint8_t pad0[0x1C0];
    void* ptr;
};

struct UprSlotRef {
    UprSlotPtr1C0* target;
};

struct UprSlotRefPtr {
    UprSlotRef* inner;
};

struct UprCatalogHost {
    uint8_t catalog[0x1A0];
};

struct UprRefMaps {
    uint8_t pad0[0x2B0];
    uint8_t primaryMap[0x20];
    uint8_t secondaryMap[0x20];
};

struct UprResetPair {
    uint8_t flag;
    uint8_t pad0[0x07];
    uint32_t value;
};

struct UprExpireUnit {
    uint8_t pad0[0xE8C4];
    uint32_t expireAt;
};

struct UprCounterObj {
    uint8_t pad0[0x1C8];
    uint32_t count;
};

struct UprTargetDesc {
    uint32_t id;
    uint32_t pad0;
    void* target;
};

struct UprScaleObj {
    uint8_t pad0[0x1EC];
    float altScale;
    float baseScale;
};

struct UprUnitPtrSlot {
    void* unit;
};

} // namespace

// 0x1412F8970 (35B) - sub_1412F8970
void sub_1412F8970(UprChannelWrap* wrap) {
    UprChannelOwner* owner = wrap->owner;
    sub_1409B3930(owner->channel);
    sub_14129FE90(owner);
}

// 0x14141FBC0 (35B) - sub_14141FBC0
void sub_14141FBC0(UprTickState* state) {
    uint32_t now = sub_14097AA80();
    state->lastTick = (now == 0U) ? 1U : now;
}

// 0x1412CC660 (34B) - sub_1412CC660
void* sub_1412CC660(UprTravelUnit* unit, void* outPos) {
    sub_14118E340(unit->travelState, outPos, unit->relPos);
    return outPos;
}

// 0x141315F40 (34B) - sub_141315F40
void sub_141315F40(void* a, uint32_t b, uint32_t c, void* d) {
    sub_141312A10(a, b, 0U, c, d, 0ULL);
}

// 0x1413B55C0 (34B) - sub_1413B55C0
void sub_1413B55C0(void* a, uint32_t b) {
    sub_1413B5B60(a, b, 1U, 0U, 1U, 0ULL);
}

// 0x1413E41B0 (34B) - sub_1413E41B0
void sub_1413E41B0(UprSlotPtr2C8* owner, void* ptr) {
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x1413FE7F0 (34B) - sub_1413FE7F0
void sub_1413FE7F0(UprSlotPtr1990* owner, void* ptr) {
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x141400010 (34B) - sub_141400010
void sub_141400010(UprSlotPtr19C0* owner, void* ptr) {
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x141400100 (34B) - sub_141400100
void sub_141400100(UprSlotPtr1980* owner, void* ptr) {
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x141404680 (34B) - sub_141404680
void sub_141404680(UprSlotPtr1978* owner, void* ptr) {
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x1414046E0 (34B) - sub_1414046E0
void sub_1414046E0(UprSlotPtr19B8* owner, void* ptr) {
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x141428550 (34B) - sub_141428550
void sub_141428550(void* ptr, const UprSlotRefPtr* ref) {
    UprSlotPtr1C0* owner = ref->inner->target;
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x141428580 (34B) - sub_141428580
void sub_141428580(UprSlotPtr1C0* owner, void* ptr) {
    sub_141317C30(ptr);
    owner->ptr = nullptr;
}

// 0x141420C70 (33B) - sub_141420C70
uint8_t sub_141420C70(UprCatalogHost* host, uint32_t id, const void* guid, uint32_t flag) {
    return sub_1412D32A0(host->catalog, id, guid, flag, nullptr) ? 1U : 0U;
}

// 0x14136B380 (32B) - sub_14136B380
bool sub_14136B380(void* model) {
    return model != nullptr && !sub_141A568D0(model);
}

// 0x1413A9840 (32B) - sub_1413A9840
void sub_1413A9840(UprRefMaps* maps, int32_t key) {
    int32_t* count = sub_1405C4C60(maps->primaryMap, &key);
    ++(*count);
}

// 0x1413B64F0 (32B) - sub_1413B64F0
void sub_1413B64F0(UprRefMaps* maps, int32_t key) {
    int32_t* count = sub_1405C4C60(maps->primaryMap, &key);
    --(*count);
}

// 0x1413B6510 (32B) - sub_1413B6510
void sub_1413B6510(UprRefMaps* maps, int32_t key) {
    int32_t* count = sub_1405C4C60(maps->secondaryMap, &key);
    --(*count);
}

// 0x1413B8530 (32B) - sub_1413B8530
bool sub_1413B8530() {
    void* cam = sub_1402133E0();
    return sub_141A4E190(cam) < 1400.0f;
}

// 0x141439730 (32B) - sub_141439730
void sub_141439730(UprResetPair* pair) {
    pair->flag = 0;
    uint32_t local = 0;
    if (&pair->value != &local) {
        pair->value = 0U;
    }
}

// 0x1412EAFF0 (31B) - sub_1412EAFF0
void sub_1412EAFF0(UprExpireUnit* unit) {
    unit->expireAt = sub_14097AA80() + 5000U;
}

// 0x141321790 (30B) - sub_141321790
void sub_141321790(void*, uint32_t guidLow) {
    sub_1414807B0(reinterpret_cast<void*>(sub_141320560), &guidLow);
}

// 0x1413221D0 (30B) - sub_1413221D0
void* sub_1413221D0(UprTravelUnit* unit, void* outPos, const void* relPos) {
    sub_14118E340(unit->travelState, outPos, relPos);
    return outPos;
}

// 0x141355240 (30B) - sub_141355240
void* sub_141355240(UprTravelUnit* unit, void* outPos) {
    sub_14118E080(unit->travelState, outPos);
    return outPos;
}

// 0x14135A0D0 (30B) - sub_14135A0D0
void* sub_14135A0D0(UprTravelUnit* unit, void* outPos) {
    sub_14118E650(unit->travelState, outPos);
    return outPos;
}

// 0x141414DF0 (30B) - sub_141414DF0
void sub_141414DF0(UprCounterObj* obj) {
    if (sub_141412940(obj)) {
        ++obj->count;
    }
}

// 0x1412C9200 (29B) - sub_1412C9200
void sub_1412C9200(void* unit) {
    uint32_t flag = sub_1412CAFD0(unit);
    sub_1412C9220(unit, flag);
}

// 0x141414430 (29B) - sub_141414430
void sub_141414430(void* obj, const UprTargetDesc* desc, float val) {
    sub_1414144A0(obj, desc->target, desc->id, val, 0);
}

// 0x141414870 (29B) - sub_141414870
void sub_141414870(void* obj, const UprTargetDesc* desc, float val) {
    sub_1414144A0(obj, desc->target, desc->id, val, 1);
}

// 0x1412F7300 (28B) - sub_1412F7300
int32_t sub_1412F7300(const UprSlotRef* ref) {
    if (ref != nullptr) {
        sub_1413F5E10(ref->target);
    }
    return 1;
}

// 0x1413E7D40 (28B) - sub_1413E7D40
float sub_1413E7D40(UprScaleObj* obj) {
    return sub_1412960E0(obj) * obj->baseScale;
}

// 0x1413E7D60 (28B) - sub_1413E7D60
float sub_1413E7D60(UprScaleObj* obj) {
    return sub_1412960E0(obj) * obj->altScale;
}

// 0x1413E89C0 (28B) - sub_1413E89C0
uint32_t sub_1413E89C0(void* obj) {
    return sub_14118A720(obj) != 0 ? 0U : 2U;
}

// 0x141331F20 (27B) - sub_141331F20
void sub_141331F20(void* unit, void* tmpl, void* src, uint32_t flag) {
    sub_1412A51B0(unit, tmpl, src, flag);
    sub_14132C390(unit);
}

// 0x141332720 (27B) - sub_141332720
void sub_141332720(void* unit, void* tmpl, void* src, uint32_t flag) {
    sub_1412A53E0(unit, tmpl, src, flag);
    sub_14132C390(unit);
}

// 0x141414900 (27B) - sub_141414900
void* sub_141414900(const UprChannelWrap* wrap, void* outPos) {
    sub_1412950E0(wrap->owner, outPos);
    return outPos;
}

// 0x1413FC340 (25B) - sub_1413FC340
void sub_1413FC340(void* obj) {
    sub_1413F9E90(obj);
    g_upr_lastThrottleMs = sub_14097AA80();
}

// 0x1413A1100 (24B) - sub_1413A1100
const char* sub_1413A1100(const UprUnitPtrSlot* slot) {
    return sub_1402DA9C0(sub_14143E390(slot->unit));
}

// 0x1413A1120 (24B) - sub_1413A1120
const char* sub_1413A1120(const UprUnitPtrSlot* slot) {
    return sub_1402DA9C0(sub_14143E400(slot->unit));
}

// 0x1413A1140 (24B) - sub_1413A1140
const char* sub_1413A1140(const UprUnitPtrSlot* slot) {
    return sub_1402DA9C0(sub_14143E410(slot->unit));
}

// 0x1413A1160 (24B) - sub_1413A1160
const char* sub_1413A1160(const UprUnitPtrSlot* slot) {
    return sub_1402DA9C0(sub_14147A280(slot->unit));
}

// 0x1413FC250 (24B) - sub_1413FC250
bool sub_1413FC250(void* obj) {
    return sub_1413EA3F0(obj, 0x10000000U) != 0;
}
