// 0x14134BB40 (176B) - GameObjectInitAnimTaskA
// 0x14134BBF0 (157B) - GameObjectInitAnimTaskB
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_141292390(void* obj, int8_t flag); // 0x141292390
extern char g_gameObjectCFile_1427CB340[]; // 0x1427CB340
extern void* g_goAnimTaskVtblA_1427CE7F8[]; // 0x1427CE7F8
extern void* g_goAnimTaskVtblB_1427CD400[]; // 0x1427CD400
}

namespace {

struct GoModelVtbl {
    uint8_t pad00[0x08];
    void (*Init)(void* self, void* guid, uint32_t zero);
};

struct GoAnimTaskBase {
    void**   vtbl;
    void*    owner;
    uint32_t flags;
    float    duration;
};
static_assert(sizeof(GoAnimTaskBase) == 0x18, "GoAnimTaskBase");

struct GoAnimTaskA : GoAnimTaskBase {
    uint32_t state;
    uint32_t pad1C;
    uint64_t handle;
    uint8_t  active;
};
static_assert(offsetof(GoAnimTaskA, active) == 0x28, "active");

struct GoTaskOwner {
    uint64_t        pad00;
    void*           model;
    void*           guid;
    uint8_t         pad18[0x458];
    GoAnimTaskBase* animTask;
};
static_assert(offsetof(GoTaskOwner, animTask) == 0x470, "animTask");

uint32_t Fnv1a32(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

// 0x14134BB40 (176B) - GameObjectInitAnimTaskA
extern "C" void GameObjectInitAnimTaskA(GoTaskOwner* go) {
    sub_141292390(go, 1);
    (*reinterpret_cast<GoModelVtbl**>(go->model))->Init(go->model, go->guid, 0);
    uint32_t hash = Fnv1a32(g_gameObjectCFile_1427CB340);
    auto* task = static_cast<GoAnimTaskA*>(w98d_alloc_z_14020b0a0(0x30, 3, g_gameObjectCFile_1427CB340, hash, 0x1BD1, 0));
    task->vtbl = g_goAnimTaskVtblA_1427CE7F8;
    task->owner = go;
    task->flags = 0x101u;
    task->duration = 5.0f;
    task->state = 0;
    task->handle = 0;
    task->active = 0;
    go->animTask = task;
}

// 0x14134BBF0 (157B) - GameObjectInitAnimTaskB
extern "C" void GameObjectInitAnimTaskB(GoTaskOwner* go) {
    sub_141292390(go, 1);
    (*reinterpret_cast<GoModelVtbl**>(go->model))->Init(go->model, go->guid, 0);
    uint32_t hash = Fnv1a32(g_gameObjectCFile_1427CB340);
    auto* task = static_cast<GoAnimTaskBase*>(w98d_alloc_z_14020b0a0(0x18, 3, g_gameObjectCFile_1427CB340, hash, 0x1BD1, 0));
    task->vtbl = g_goAnimTaskVtblB_1427CD400;
    task->owner = go;
    task->flags = 0x101u;
    task->duration = 5.0f;
    go->animTask = task;
}
