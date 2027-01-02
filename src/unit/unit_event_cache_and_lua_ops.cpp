#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142ccc420; // 0x142ccc420
char g_va_142f8f920; // 0x142f8f920
char g_va_142f8f928; // 0x142f8f928
char g_va_142bab2d8; // 0x142bab2d8
char g_va_142cc95a0; // 0x142cc95a0
char g_va_142f42010; // 0x142f42010
char g_va_142b78de0; // 0x142b78de0
char g_va_1427c46d0; // 0x1427c46d0
char g_va_142fd36a8; // 0x142fd36a8

uint8_t sub_1408864C0(void* table, uint32_t spellId);
void* sub_1423759E0(uint32_t spellId);
uint8_t sub_142375980(void* info, uint32_t index, uint32_t mask);
void* sub_1412770A0(uint32_t kind, void* src, void* dst, uint32_t spellId, uint8_t flag);
void sub_141274950(void* evt, uint32_t arg);
void sub_14127F700(uint32_t code, uint32_t val);
uint32_t sub_1409BC2B0(void);
void sub_1411EB580(uint32_t id, uint32_t val);
void* sub_14142B1B0(void* map, void* outRes, const uint64_t* key);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
void sub_1411CE3D0(void);
void sub_140270940(void* mgr, uint32_t id, uint32_t a3, uint32_t a4);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_14119DE20(void* mover);
void sub_1411A3DB0(uint32_t id);
void sub_1411A4B60(void* mover);
void sub_1413CAAD0(void* unit);
void sub_1413CA910(void);
void sub_14026F210(void* mgr, uint32_t eventId, uint32_t count, uint32_t arg, uint8_t a5, uint8_t a6);
void* sub_14148A8A0(void* mgr, void* guid);
void* sub_141488DD0(void* obj, uint8_t flag, uint32_t idx);
void sub_14147E230(void* target, void* a2, uint32_t a3, uint32_t a4, void* a5, void* a6, void* a7);
int32_t sub_141331410(void* obj);
int32_t sub_14132ECF0(void* obj, uint32_t flag);
uint8_t sub_1410DDDD0(int32_t a1, uint32_t a2);
void sub_1413F0540(void* arr, uint32_t count, void* allocCtx);
void* sub_141437330(void);
void sub_14058E890(void* luaState, int32_t extra);
uint32_t sub_14044D2C0(void* obj);
void sub_14058FEF0(void* luaState, int32_t tableIdx, int32_t key);
void sub_141437E30(void* luaState, void* obj);
void sub_141437DE0(void* luaState, void* val);
void sub_140590600(void* luaState, int32_t idx);
void sub_140590650(void* luaState, int32_t count);
}

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct CombatEvt {
    uint8_t pad00[0xc4];
    uint32_t flags;
    uint8_t padC8[0x98];
    uint32_t extra;
};

struct CacheLookupRes {
    uint32_t* entry;
    uint8_t pad08[0x10];
    uint8_t inserted;
    uint8_t pad19[0x07];
};

struct ListItem {
    void** vtbl;
    uint8_t pad08[0x10];
    ListItem* next;
};

struct ListOwner {
    uint8_t pad00[0x30];
    ListItem* head;
};

struct UnitFlagsObj {
    uint8_t pad00[0x58];
    uint32_t mask;
};

struct UnitRefObj {
    void** vtbl;
    uint8_t pad08[0x190];
    UnitFlagsObj* desc;
    uint8_t pad1A0[0x1440];
    uint8_t mover[8];
};

struct TransportObj {
    uint8_t pad00[0x470];
    void* inner;
};

struct TargetPair {
    uint8_t pad00[0x10];
    uint32_t id;
};

struct TargetOwner {
    uint8_t pad00[0x10];
    TargetPair* pair;
};

struct InlinePairArr {
    uint32_t count;
    uint32_t pad04;
    Guid16* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t reserveFlag;
    uint8_t pad1C[0x84];
    int32_t pendingInline;
};

} // namespace

// 0x141282d00 (348B) - sub_141282D00
void sub_141282D00(void* src, void* dstPtr, uint32_t spellId, uint32_t value, uint32_t extraArg) {
    if (sub_1408864C0(&g_va_142ccc420, spellId) == 0) {
        return;
    }
    void* info = sub_1423759E0(spellId);
    if (sub_142375980(info, 0, 0x180) != 0 || value == 0) {
        return;
    }
    auto* evt = static_cast<CombatEvt*>(sub_1412770A0(0x12, src, dstPtr, spellId, 0));
    evt->flags |= 1u;
    evt->extra = value;
    sub_141274950(evt, extraArg);

    auto* dst = static_cast<const Guid16*>(dstPtr);
    uint64_t playerLo = *reinterpret_cast<const uint64_t*>(&g_va_142f8f920);
    uint64_t playerHi = *reinterpret_cast<const uint64_t*>(&g_va_142f8f928);
    if (dst->lo == playerLo && dst->hi == playerHi) {
        sub_14127F700(0x26, value);
    }
}

// 0x1412ceac0 (336B) - sub_1412CEAC0
void sub_1412CEAC0(uint32_t id) {
    uint32_t val = sub_1409BC2B0();
    sub_1411EB580(id, val);
}

// 0x14142b850 (336B) - sub_14142B850
uint32_t sub_14142B850(uint32_t id, uint32_t altFlag) {
    uint64_t key = static_cast<uint32_t>((id << 8) | altFlag);
    CacheLookupRes res{};
    sub_14142B1B0(&g_va_142bab2d8, &res, &key);
    if (res.inserted == 0) {
        return res.entry[3];
    }
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142cc95a0, static_cast<int32_t>(id), 0, &outRow);
    if (row == nullptr) {
        return 0;
    }
    uint32_t val = *reinterpret_cast<const uint32_t*>(row + ((altFlag == 0) ? 0x90 : 0x8c));
    res.entry[3] = val;
    return val;
}

// 0x1414371b0 (316B) - sub_1414371B0
void sub_1414371B0(void* ownerPtr, void* arg) {
    auto* owner = static_cast<ListOwner*>(ownerPtr);
    ListItem* cur = owner->head;
    while (cur != nullptr) {
        using VisitFn = void (*)(void*, void*);
        reinterpret_cast<VisitFn>(cur->vtbl[0])(cur, arg);
        cur = cur->next;
    }
}

// 0x1412d3d20 (304B) - sub_1412D3D20
void sub_1412D3D20(const void* guidPtr) {
    auto* dst = reinterpret_cast<Guid16*>(&g_va_142f42010);
    *dst = *static_cast<const Guid16*>(guidPtr);
    sub_1411CE3D0();
    sub_140270940(&g_va_142b78de0, 0, 1, 1);
    if ((dst->hi >> 58) == 0) {
        sub_1413CA910();
        return;
    }
    auto* unit = static_cast<UnitRefObj*>(sub_141484770(dst, 8, &g_va_1427c46d0, 0x1d3a));
    if ((unit->desc->mask & 0x60080fu) != 0) {
        sub_14119DE20(unit->mover);
    }
    using GetGuidFn = const Guid16* (*)(void*);
    Guid16 transportGuid = *reinterpret_cast<GetGuidFn>(unit->vtbl[0x210 / sizeof(void*)])(unit);
    if ((transportGuid.hi >> 58) != 0) {
        auto* transport = static_cast<TransportObj*>(
            sub_141484770(&transportGuid, 0x40, &g_va_1427c46d0, 0x1ccd));
        if (transport != nullptr) {
            auto* innerVtbl = *reinterpret_cast<void***>(transport->inner);
            using GetIdFn = uint32_t (*)(void*);
            uint32_t tid = reinterpret_cast<GetIdFn>(innerVtbl[0x190 / sizeof(void*)])(transport->inner);
            sub_1411A3DB0(tid);
        }
    }
    sub_1411A4B60(unit->mover);
    sub_1413CAAD0(unit);
}

// 0x1412f1160 (288B) - sub_1412F1160
void sub_1412F1160(uint32_t unusedArg, uint32_t arg) {
    (void)unusedArg;
    sub_14026F210(&g_va_142b78de0, 0x400000, 1, arg, 0, 1);
}

// 0x141484ba0 (285B) - sub_141484BA0
void sub_141484BA0(const void* guidPtr, uint32_t flags, uint8_t flag8, void* arg4,
                   uint32_t arg5, void* arg6, uint32_t arg7, void* arg8, void* arg9) {
    void* mgr = *reinterpret_cast<void**>(&g_va_142fd36a8);
    if (mgr == nullptr) {
        return;
    }
    Guid16 guid = *static_cast<const Guid16*>(guidPtr);
    void* obj = sub_14148A8A0(mgr, &guid);
    if (obj == nullptr) {
        return;
    }
    void* sub = sub_141488DD0(obj, flag8, flags >> 5);
    sub_14147E230(sub, arg4, arg5, arg7, arg6, arg8, arg9);
}

// 0x14132a300 (284B) - sub_14132A300
uint8_t sub_14132A300(void* ownerPtr) {
    auto* owner = static_cast<TargetOwner*>(ownerPtr);
    if (sub_141331410(owner) < 0) {
        return 1;
    }
    int32_t code = sub_14132ECF0(owner, 0);
    if (code == 0) {
        return 0;
    }
    return sub_1410DDDD0(code, owner->pair->id);
}

// 0x1414201a0 (272B) - sub_1414201A0
void sub_1414201A0(void* arrPtr, void* unusedArg, void* allocCtx) {
    (void)unusedArg;
    auto* arr = static_cast<InlinePairArr*>(arrPtr);
    Guid16 inlineCopy[2];
    uint32_t inlineCount = static_cast<uint32_t>(arr->pendingInline);
    if (inlineCount > 2) {
        inlineCount = 2;
    }
    if (inlineCount != 0) {
        std::memcpy(inlineCopy, arrPtr, static_cast<size_t>(inlineCount) * sizeof(Guid16));
    }
    auto* srcBase = static_cast<Guid16*>(arrPtr);
    arr->count = 0;
    arr->data = nullptr;
    arr->cap = 0;
    arr->reserveFlag = 0;

    sub_1413F0540(arr, inlineCount, allocCtx);
    for (uint32_t i = 0; i < inlineCount; ++i) {
        arr->data[arr->count + i] = inlineCopy[i];
    }
    arr->count += inlineCount;

    uint32_t remCount = static_cast<uint32_t>(arr->pendingInline) - inlineCount;
    sub_1413F0540(arr, remCount, allocCtx);
    Guid16* remSrc = srcBase + inlineCount;
    for (uint32_t i = 0; i < remCount; ++i) {
        arr->data[arr->count + i] = remSrc[i];
    }
    arr->count += remCount;
    arr->pendingInline = -1;
}

// 0x1413b62e0 (269B) - sub_1413B62E0
void sub_1413B62E0(void* obj, void* key, void* val) {
    void* luaState = sub_141437330();
    sub_14058E890(luaState, 1);
    int32_t refId = static_cast<int32_t>(sub_14044D2C0(obj));
    sub_14058FEF0(luaState, -10000, refId);
    sub_141437E30(luaState, key);
    sub_141437DE0(luaState, val);
    sub_140590600(luaState, -3);
    sub_140590650(luaState, -2);
}

// 0x1413a1280 (267B) - sub_1413A1280
void sub_1413A1280(void* luaState, void* key, void** valPtr) {
    sub_141437E30(luaState, key);
    sub_141437E30(luaState, *valPtr);
    sub_140590600(luaState, -3);
}
