#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142fd2f28; // 0x142fd2f28
char g_va_1427bd3c0; // 0x1427bd3c0
char g_va_142f9d140; // 0x142f9d140
char g_va_1427d4840; // 0x1427d4840

void* sub_141471560(void);
void sub_1402DA9C0(void* obj);
void sub_142362B20(void* pool, void* obj, uint32_t a3, uint32_t a4);
void sub_141A322B0(uint32_t mode, uint8_t flag);
void sub_141437E30(void* luaState, void* obj);
void sub_1413A1390(void* luaState, void* val);
void sub_141437D20(void* luaState, float val);
void sub_140590600(void* luaState, int32_t idx);
void sub_1414D33C0(void* arr, int64_t count);
void sub_1414AB7B0(void* obj);
void sub_14020A260(void* ptr, uint64_t size);
void sub_141480850(void* filterFn, void* query);
void sub_14138E700(void);
int32_t sub_14058F200(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
int32_t sub_141437C00(void* dst, void* luaState, int32_t idx, void* outVec);
uint32_t sub_1409BC2B0(void);
void sub_1412E70E0(void* unit, uint32_t id);
void* sub_141277F00(void* evt, const void* guid, uint32_t typeMask, void* outInfo, uint8_t* flagPtr);
uint32_t sub_1412772F0(const void* guid);
}

namespace {

struct VtblObj {
    void** vtbl;
};

struct DynBufHolder {
    uint8_t pad00[0x8a0];
    void* data;
};

struct RadiusHolder {
    uint8_t pad00[0x58];
    float radius;
};

struct SearchQuery {
    uint32_t kind;
    float pos[3];
    uint8_t guid[0x10];
    float radiusSq;
    uint32_t pad24;
    uint64_t resultA;
    uint64_t resultB;
    uint64_t resultC;
    uint64_t resultD;
};

struct UnitAnimCfg {
    uint8_t pad00[0x20];
    uint8_t objType;
    uint8_t pad21[0x1a1f];
    uint32_t animId;
    uint32_t animArg;
    uint8_t guid[0x10];
    uint8_t pad1A58[0x10];
    uint32_t extraA;
    uint32_t extraB;
    uint64_t clearA;
    uint64_t clearB;
};

struct CombatEvtInfo {
    uint8_t pad00[0x1f];
    uint8_t flagByte;
    uint8_t pad20[0x50];
    uint8_t targetGuid[0x10];
    void* targetObj;
    uint8_t targetSlot[0x08];
    uint32_t targetKind;
    uint32_t targetFlags;
    uint8_t pad98[0x2c];
    uint32_t flags;
    uint8_t padC8[0x98];
    uint32_t paramA;
    uint32_t paramB;
    uint32_t paramC;
};

} // namespace

// 0x14143e6f0 (170B) - sub_14143E6F0
void sub_14143E6F0(void) {
    sub_1402DA9C0(sub_141471560());
}

// 0x14147a220 (239B) - sub_14147A220
void sub_14147A220(void* objPtr) {
    auto* obj = static_cast<VtblObj*>(objPtr);
    using DtorFn = void (*)(void*, int32_t);
    reinterpret_cast<DtorFn>(obj->vtbl[0])(obj, 0);
    sub_142362B20(&g_va_142fd2f28, obj, 0, 0);
}

// 0x141359180 (155B) - sub_141359180
void sub_141359180(void* objPtr) {
    auto* obj = static_cast<VtblObj*>(objPtr);
    using CheckFn = uint8_t (*)(void*, uint32_t, uint32_t, uint32_t);
    uint8_t res = reinterpret_cast<CheckFn>(obj->vtbl[0x48 / sizeof(void*)])(obj, 0, 0, 0);
    sub_141A322B0(3, res == 0 ? 1 : 0);
}

// 0x1413a12c0 (203B) - sub_1413A12C0
void sub_1413A12C0(void* luaState, void* key, void* val) {
    sub_141437E30(luaState, key);
    sub_1413A1390(luaState, val);
    sub_140590600(luaState, -3);
}

// 0x1413a1200 (128B) - sub_1413A1200
void sub_1413A1200(void* luaState, void* key, const float* valPtr) {
    sub_141437E30(luaState, key);
    sub_141437D20(luaState, *valPtr);
    sub_140590600(luaState, -3);
}

// 0x1414d1940 (144B) - sub_1414D1940
void sub_1414D1940(void* ownerPtr, const void* src, int32_t count) {
    auto* owner = static_cast<DynBufHolder*>(ownerPtr);
    int64_t n = static_cast<int64_t>(count);
    sub_1414D33C0(&owner->data, n);
    std::memcpy(owner->data, src, static_cast<size_t>(n) * 0x1c);
}

// 0x1414abd10 (142B) - sub_1414ABD10
void* sub_1414ABD10(void* objPtr, uint8_t flags) {
    sub_1414AB7B0(objPtr);
    if ((flags & 1) != 0) {
        sub_14020A260(objPtr, 0x50);
    }
    return objPtr;
}

// 0x14138e4f0 (144B) - sub_14138E4F0
uint8_t sub_14138E4F0(uint32_t kind, const float* pos, const void* guid) {
    SearchQuery query{};
    query.kind = kind;
    query.pos[0] = pos[0];
    query.pos[1] = pos[1];
    query.pos[2] = pos[2];
    std::memcpy(query.guid, guid, sizeof(query.guid));
    auto* radiusObj = *reinterpret_cast<const RadiusHolder* const*>(&g_va_142f9d140);
    query.radiusSq = radiusObj->radius * radiusObj->radius;
    sub_141480850(reinterpret_cast<void*>(&sub_14138E700), &query);
    return (query.resultC != 0) ? 1 : 0;
}

// 0x1414494d0 (244B) - sub_1414494D0
int32_t sub_1414494D0(void* luaState, int32_t argIdx, void* outVec) {
    uint8_t initBuf[0x2c]{};
    std::memcpy(initBuf + 8, &g_va_1427d4840, 0x10);
    std::memcpy(outVec, initBuf, sizeof(initBuf));
    if (sub_14058F200(luaState) < argIdx || sub_140590AD0(luaState, argIdx) != 5) {
        return 0;
    }
    void* mgr = sub_141471560();
    return sub_141437C00(mgr, luaState, argIdx, outVec);
}

// 0x1412ec680 (206B) - sub_1412EC680
void sub_1412EC680(void* unitPtr, uint32_t animId, uint32_t animArg, const void* guid,
                   uint32_t extraA, uint32_t extraB) {
    auto* unit = static_cast<UnitAnimCfg*>(unitPtr);
    const auto* typeTable = reinterpret_cast<const uint32_t*>(&g_va_1427bd3c0);
    if (((typeTable[unit->objType] >> 5) & 1) == 0 && sub_1409BC2B0() < 1) {
        return;
    }
    if (animId == 0) {
        return;
    }
    unit->animId = animId;
    unit->animArg = animArg;
    std::memcpy(unit->guid, guid, sizeof(unit->guid));
    unit->extraA = extraA;
    unit->extraB = extraB;
    sub_1412E70E0(unit, animId);
    unit->clearA = 0;
    unit->clearB = 0;
}

// 0x14127f980 (142B) - sub_14127F980
void sub_14127F980(void* evtPtr, uint32_t paramA, uint32_t paramB, uint32_t paramC, const void* guid) {
    auto* evt = static_cast<CombatEvtInfo*>(evtPtr);
    evt->flags |= 0x40000u;
    evt->paramA = paramA;
    evt->paramB = paramB;
    evt->paramC = paramC;
    std::memcpy(evt->targetGuid, guid, sizeof(evt->targetGuid));
    evt->targetObj = sub_141277F00(evt, guid, 8, evt->targetSlot, &evt->flagByte);
    evt->targetKind = sub_1412772F0(guid);
    uint64_t hi = 0;
    std::memcpy(&hi, static_cast<const uint8_t*>(guid) + 8, sizeof(hi));
    if ((hi >> 58) == 0) {
        evt->targetFlags = 0x80000000u;
    }
}
