#include "wow/unit.h"

#include <cstdint>

using wow::u32;

extern "C" {

struct UnitScriptMeta {
    uint8_t pad0[8];
    const char* name;
};

struct UnitAnimTarget {
    uint8_t pad0[0x70];
    void* obj;
};

struct UnitAnimTargetObj {
    uint8_t pad0[0x50];
    uint8_t guid[0x10];
};

struct UnitAnimMountInfo {
    uint8_t pad0[0x14C];
    uint32_t flags;
};

struct UnitAnimDescriptor {
    uint8_t pad0[0x58];
    uint32_t stateFlags;
    uint8_t pad5C[0x0];
};

struct UnitAnimVtbl {
    uint8_t pad0[0x2F8];
    void* (*getModel)(void* self);
};

struct UnitAnimUnit {
    UnitAnimVtbl* vtbl;
    uint8_t pad08[0x190];
    UnitAnimDescriptor* desc;
    uint8_t pad1A0[0x1440];
    uint8_t moveState[0x248];
    float moveSpeed;
    uint8_t pad182C[4];
    uint32_t moveMode;
    uint32_t moveTimer;
    float prevMoveSpeed;
    uint8_t pad183C[0x130];
    uint32_t animFlags;
    uint8_t pad1970[0x128];
    float targetScale;
    uint8_t pad1A9C[0xCD7C];
    void* mountCtrl;
};

struct UnitModelHostVtbl {
    uint8_t pad0[8];
    void (*updateScale)(void* self, void* handle, uint8_t flag);
};

struct UnitModelHost {
    UnitModelHostVtbl* vtbl;
    uint8_t pad08[0x1B0];
    void* sub1B8;
};

struct UnitCreateObj {
    uint8_t pad0[8];
    UnitModelHost* host;
    void* handle;
    uint8_t pad18[0x188];
    uint8_t extra[0x2D0];
    void* taskObj;
};

struct UnitTaskObj {
    void* vtbl;
    void* owner;
    uint32_t state;
    uint32_t timer;
    uint32_t reserved;
    uint8_t pad1C[4];
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
    uint32_t kind;
    uint8_t pad44[4];
    uint8_t flags;
};

struct UnitLinkNode {
    UnitLinkNode* next;
    UnitLinkNode* prev;
    int32_t ownerOffset;
};

struct UnitPoolObjVtbl {
    uint8_t pad0[0x20];
    void (*destroy)(void* self);
};

struct UnitPoolObj {
    UnitPoolObjVtbl* vtbl;
};

struct UnitLinkHolder {
    uint8_t pad0[8];
    UnitPoolObj* obj;
    uint8_t pad10[8];
    UnitLinkNode node;
};

extern const char g_1427ca740[]; // 0x1427ca740
extern const uint8_t g_1427cab28[]; // 0x1427cab28
extern const char g_1427d1170[]; // 0x1427d1170
extern const char g_1427d11b0[]; // 0x1427d11b0
extern const char g_1427d1230[]; // 0x1427d1230
extern const char g_1427d1260[]; // 0x1427d1260
extern const char* g_142fadba8; // 0x142fadba8
extern UnitScriptMeta* g_142fadbb0; // 0x142fadbb0
extern const uint8_t g_1425e76e0[]; // 0x1425e76e0
extern const uint8_t g_1425e76f0[]; // 0x1425e76f0
extern const uint8_t g_1425e7710[]; // 0x1425e7710
extern const uint8_t g_1425e7720[]; // 0x1425e7720
extern int32_t g_142baa570; // 0x142baa570
extern UnitLinkNode* g_142baa578; // 0x142baa578
extern uint32_t g_142f9d230; // 0x142f9d230

extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern const char* sub_1402DA9C0(void* rec); // 0x1402da9c0
extern void sub_140394500(void* model, void* extra); // 0x140394500
extern int32_t sub_14058E890(void* L, int32_t needed); // 0x14058e890
extern void sub_14058EBF0(void* L); // 0x14058ebf0
extern u32 sub_14058F200(void* L); // 0x14058f200
extern void sub_14058FAB0(void* L, const char* fmt, const char* file, const char* fn, const char* t); // 0x14058fab0
extern void sub_141069A50(void* model, void* src); // 0x141069a50
extern float sub_14118E250(void* moveState, float scale); // 0x14118e250
struct GameObjHost;
extern void sub_141291790(GameObjHost* host, uint8_t mode); // 0x141291790
extern void sub_14129D590(void* owner, void* model, uint32_t a, uint32_t b); // 0x14129d590
extern uint8_t sub_1412D5B70(void* unit); // 0x1412d5b70
extern void sub_141319B10(void* sub, uint32_t flag); // 0x141319b10
extern void sub_141319E10(void* sub, void* model, uint32_t flag); // 0x141319e10
extern uint32_t sub_1413A72F0(void* L, int32_t idx, void** outVal); // 0x1413a72f0
extern UnitAnimMountInfo* sub_1413CA510(void* mountCtrl); // 0x1413ca510
extern uint8_t sub_1413CD630(void* mountCtrl); // 0x1413cd630
extern void sub_1413F1990(void* model, void* handle); // 0x1413f1990
extern void sub_1413FE820(void* unit, void* animBuf, float dt, uint32_t flag); // 0x1413fe820
extern void sub_141406AF0(void* unit, float dt); // 0x141406af0
extern void sub_14140F0A0(void* obj, uint32_t val, const uint8_t* guid); // 0x14140f0a0
extern const char* sub_141437350(void* typeDesc); // 0x141437350
extern int32_t sub_141437F90(void* L, int32_t idx, void* outDesc); // 0x141437f90
extern void* sub_141471360(); // 0x141471360
extern void* sub_141A55730(void* objA, void* objB, uint32_t flags); // 0x141a55730
extern void sub_141A56A30(void* model); // 0x141a56a30
extern void sub_141A57510(void* model, const void* animBuf); // 0x141a57510

static uint32_t unitHashFileName(const char* path) {
    uint32_t h = 0x811c9dc5u;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(path);
    while (*p != 0) {
        h = (h ^ *p) * 0x1000193u;
        ++p;
    }
    return h;
}

static void unitUnlinkNode(UnitLinkNode* node) {
    UnitLinkNode* next = node->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t rawPrev = reinterpret_cast<uintptr_t>(node->prev);
    UnitLinkNode** linkPtr = nullptr;
    if ((rawPrev & 1u) == 0 && rawPrev != 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - next->ownerOffset;
        linkPtr = reinterpret_cast<UnitLinkNode**>(rawPrev + delta);
    } else {
        linkPtr = reinterpret_cast<UnitLinkNode**>(rawPrev & ~static_cast<uintptr_t>(1));
    }
    *linkPtr = next;
    node->next->prev = node->prev;
    node->next = nullptr;
    node->prev = nullptr;
}

// 0x14144ACB0 (368B) - sub_14144ACB0
int32_t sub_14144ACB0(void* luaState) {
    if (sub_14058F200(luaState) != 3U) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1230, g_142fadbb0->name, g_142fadba8, nullptr);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg1 = nullptr;
    if (!sub_1413A72F0(luaState, 1, &arg1)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1170, g_142fadbb0->name, g_142fadba8,
                      sub_1402DA9C0(sub_141471360()));
        sub_14058EBF0(luaState);
        return 0;
    }

    uint32_t arg2 = 0;
    if (!sub_141437F90(luaState, 2, &arg2)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d11b0, g_142fadbb0->name, g_142fadba8,
                      sub_141437350(&arg2));
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg3 = nullptr;
    if (!sub_1413A72F0(luaState, 3, &arg3)) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(luaState, g_1427d1260, g_142fadbb0->name, g_142fadba8,
                      sub_1402DA9C0(sub_141471360()));
        sub_14058EBF0(luaState);
        return 0;
    }

    auto* src = static_cast<UnitAnimTarget*>(arg1);
    if (src->obj != nullptr) {
        uint8_t guid[16] = {};
        if (arg3 != nullptr) {
            auto* dst = static_cast<UnitAnimTarget*>(arg3);
            auto* dstObj = static_cast<UnitAnimTargetObj*>(dst->obj);
            for (int i = 0; i < 16; ++i) {
                guid[i] = dstObj->guid[i];
            }
        }
        sub_14140F0A0(src->obj, arg2, guid);
    }
    return 0;
}

// 0x1413FDCD0 (367B) - sub_1413FDCD0
int32_t sub_1413FDCD0(void* rawUnit, float dt) {
    auto* unit = static_cast<UnitAnimUnit*>(rawUnit);
    if (unit->mountCtrl != nullptr) {
        UnitAnimMountInfo* mountInfo = sub_1413CA510(unit->mountCtrl);
        if (mountInfo != nullptr && (mountInfo->flags & 0x40000U) == 0) {
            return 0;
        }
        if (sub_1413CD630(unit->mountCtrl) != 0) {
            return 1;
        }
    }

    uint32_t stateFlags = unit->desc->stateFlags;
    if ((stateFlags & 0x1100000U) != 0 &&
        ((stateFlags & 3U) != 0 || (unit->animFlags & 7U) != 0 || sub_1412D5B70(unit) != 0)) {
        uint8_t animBuf[0x40];
        for (int i = 0; i < 16; ++i) {
            animBuf[i] = g_1425e76e0[i];
            animBuf[i + 16] = g_1425e76f0[i];
            animBuf[i + 32] = g_1425e7710[i];
            animBuf[i + 48] = g_1425e7720[i];
        }
        uint32_t flag = (stateFlags >> 24) & 1U;
        sub_1413FE820(unit, animBuf, dt, flag);
        if ((unit->desc->stateFlags & 3U) != 0) {
            unit->animFlags |= 1U;
        }
        void* model = unit->vtbl->getModel(unit);
        sub_141A57510(model, animBuf);
        return 1;
    }

    unit->animFlags &= ~7U;
    unit->moveMode = 0;
    float speed = sub_14118E250(unit->moveState, unit->targetScale);
    unit->moveSpeed = speed;
    unit->prevMoveSpeed = speed;
    unit->moveTimer = 0;
    sub_141406AF0(unit, dt);
    return 1;
}

// 0x14134AE40 (255B) - sub_14134AE40
void sub_14134AE40(void* rawObj, const uint8_t* flags) {
    auto* obj = static_cast<UnitCreateObj*>(rawObj);
    sub_141291790(reinterpret_cast<GameObjHost*>(obj), 3);
    obj->host->vtbl->updateScale(obj->host, obj->handle, 0);
    sub_141319B10(obj->host->sub1B8, 2);

    uint32_t hash = unitHashFileName(g_1427ca740);
    auto* task = static_cast<UnitTaskObj*>(
        sub_14020B0A0(0x50, 3, g_1427ca740, hash, 0x1BD1, 0));
    task->owner = obj;
    task->state = 0x101U;
    task->timer = 0x40A00000U;
    task->reserved = 0;
    task->a = 0;
    task->b = 0;
    task->c = 0;
    task->d = 0;
    task->kind = 0x9DU;
    task->vtbl = const_cast<uint8_t*>(g_1427cab28);
    task->state = 0x102U;
    task->flags = static_cast<uint8_t>((task->flags & 0xF8U) | (flags[1] & 1U));
    obj->taskObj = task;
}

// 0x1413A88D0 (231B) - sub_1413A88D0
void sub_1413A88D0(void* rawHolder) {
    auto* holder = static_cast<UnitLinkHolder*>(rawHolder);
    UnitPoolObj* obj = holder->obj;
    if (obj != nullptr) {
        if (g_142f9d230 != 0) {
            auto* node = reinterpret_cast<UnitLinkNode*>(
                reinterpret_cast<uint8_t*>(obj) + g_142baa570);
            unitUnlinkNode(node);
            UnitLinkNode* head = g_142baa578;
            node->next = head;
            node->prev = head->prev;
            head->prev = reinterpret_cast<UnitLinkNode*>(obj);
            g_142baa578 = node;
        } else {
            obj->vtbl->destroy(obj);
        }
        holder->obj = nullptr;
    }
    unitUnlinkNode(&holder->node);
}

// 0x14138BEC0 (213B) - sub_14138BEC0
void sub_14138BEC0(void* rawObj, uint8_t flag, void* srcModel, void* extraModel) {
    auto* obj = static_cast<UnitCreateObj*>(rawObj);
    UnitModelHost* host = obj->host;
    sub_141069A50(host, obj);
    sub_140394500(host, obj->extra);
    host->vtbl->updateScale(host, obj->handle, flag);

    void* model = sub_141A55730(srcModel, srcModel, 0);
    sub_14129D590(host, model, 0, 0);
    sub_141319E10(host->sub1B8, model, 0);
    sub_141A56A30(model);

    if (extraModel != nullptr) {
        void* extra = sub_141A55730(extraModel, extraModel, 0);
        sub_1413F1990(host, extra);
        sub_141A56A30(extra);
    }
}

} // extern "C"
