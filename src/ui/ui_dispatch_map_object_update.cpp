#include "wow/ui.h"

#include <atomic>
#include <cstdint>
#include <cstring>

// 0x141AE9D60 (492B) - ui_dispatch_map_object_update_141AE9D60

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_1403E2E60(void* task);
void sub_1403E4FA0(uint32_t val);
uint8_t sub_1403EBA40();
void sub_1414BBFD0(uint32_t mode, void* job, uint32_t prio, void* queue);
void sub_1414BC6D0(void* queue, uint32_t flag);
void sub_1414D1F90(void* loader);
void sub_141ADB6C0(void* job, const void* desc);
void* sub_141AE0110(void* owner, uint32_t size);
uint8_t sub_141AEEDD0(void* sub);
}

namespace {

constexpr uintptr_t kGlobalFlagsVa = 0x142BABE08u;
constexpr uintptr_t kLoaderPtrVa = 0x142CB2460u;
constexpr uintptr_t kJobVtableVa = 0x141AE9F4Cu;

struct LoaderVtable {
    uint8_t pad00[0x1D8];
    uint64_t (*getToken)(void* self);
};

struct LoaderObj {
    LoaderVtable* vtable;
};

struct SubResource {
    uint8_t flags;
    uint8_t pad01[0xD7];
    void* ptrD8;
    void* ptrE0;
};

struct OwnerMeta {
    uint8_t pad00[0x14AC];
    long pendingCount;
    uint8_t pad14B0[0x14];
    uint32_t state;
};

struct OwnerParams {
    uint8_t pad00[0x80];
    uint8_t data[0x68];
    uint16_t hasData;
};

struct MapJobDesc {
    uintptr_t vtable;
    uint64_t token;
    uint8_t data[0x68];
    void* owner;
};

struct MapJob {
    uintptr_t tagged;
    uint8_t pad08[0x20];
};

struct MapJobVtable {
    void (*destroy)(void* self, uint32_t flags);
};

struct MapUpdateOwner {
    uint8_t pad00[0x40];
    OwnerMeta* meta;
    SubResource* sub;
    uint8_t pad50[0x10];
    OwnerParams* params;
    uint8_t pad68[0xAE8];
    void* queue;
};

}  // namespace

void ui_dispatch_map_object_update_141AE9D60(MapUpdateOwner* owner, uint8_t allowAsync) {
    SubResource* sub = owner->sub;
    if (!sub || (sub->flags & 2u) != 0 || owner->meta->state != 6u) {
        return;
    }
    if (!sub->ptrD8 && !sub->ptrE0) {
        return;
    }
    if (!sub_141AEEDD0(sub)) {
        return;
    }
    if (allowAsync && sub_1403EBA40() &&
        (*reinterpret_cast<const uint32_t*>(kGlobalFlagsVa) & 0x100u) != 0) {
        void* task = sub_141AE0110(owner, 0x12u);
        if (task) {
            reinterpret_cast<std::atomic<long>*>(&owner->meta->pendingCount)->fetch_add(1);
            sub_1403E4FA0(0u);
            sub_1403E2E60(task);
            sub_1414BC6D0(owner->queue, 1u);

            auto* loader = *reinterpret_cast<LoaderObj**>(kLoaderPtrVa);
            MapJobDesc desc{};
            desc.vtable = kJobVtableVa;
            desc.token = loader->vtable->getToken(loader);
            desc.owner = owner;
            if (owner->params->hasData) {
                std::memcpy(desc.data, owner->params->data, sizeof(desc.data));
            }
            MapJob job{};
            sub_141ADB6C0(&job, &desc);
            sub_1414BBFD0(1u, &job, 2u, owner->queue);
            if ((job.tagged & 1u) != 0) {
                void* ptr = reinterpret_cast<void*>(job.tagged & ~uintptr_t(1));
                if (ptr) {
                    auto* vt = *reinterpret_cast<MapJobVtable**>(&job);
                    vt->destroy(&job, 0u);
                    if ((job.tagged & 1u) != 0) {
                        sub_14020B190(reinterpret_cast<void*>(job.tagged & ~uintptr_t(1)),
                                      nullptr, -6, 0u);
                    }
                }
            }
            return;
        }
    }
    sub_1414D1F90(*reinterpret_cast<void**>(kLoaderPtrVa));
}
