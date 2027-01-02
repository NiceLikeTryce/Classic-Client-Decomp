#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1402560A0(void* list); // 0x1402560A0
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
void sub_141B3D560(void* arr, uint32_t flag); // 0x141B3D560
void sub_141B04C40(void* self); // 0x141B04C40
extern void* g_uiMapObjInstVt_142832860; // 0x142832860
extern const char g_uiMapObjArrTag_142C3E818[]; // 0x142C3E818
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct FixedArrayHeader {
    uint8_t pad00[0x08];
    void* data; // +0x08
};

struct MapObjInst {
    void* vtbl; // +0x00
    uint8_t pad08[0x80];
    LinkPair link; // +0x88..+0x97
    FixedArrayHeader instArr; // +0x98
    uint8_t padA8[0x3F0];
    int32_t arrMode; // +0x498
    uint8_t pad49C[0x4C];
    uint64_t zeroWords[8]; // +0x4E8..+0x527
    uint32_t state528;     // +0x528
    uint32_t pad52C;
    uint64_t val530;   // +0x530
    uint64_t val538;   // +0x538
    uint32_t state540; // +0x540
    uint8_t pad544[0x254];
    uint8_t list798[0x20]; // +0x798
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline void unlink_node(LinkPair* node) {
    LinkPair* prev = node->prev;
    if (prev != nullptr) {
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(node->next);
        LinkPair** slot;
        if (is_sentinel(node->next)) {
            slot = reinterpret_cast<LinkPair**>(nextRaw & ~uintptr_t(1));
        } else {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                          static_cast<int32_t>(reinterpret_cast<uintptr_t>(prev->next));
            slot = reinterpret_cast<LinkPair**>(nextRaw + off);
        }
        *slot = prev;
        node->prev->next = node->next;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

} // namespace

// 0x141B3C110 (262B) - ui_map_obj_inst_dtor
void ui_map_obj_inst_dtor(MapObjInst* self) {
    self->vtbl = &g_uiMapObjInstVt_142832860;
    for (int i = 0; i < 8; ++i) {
        self->zeroWords[i] = 0;
    }
    self->state528 = 0;
    self->val530 = 0;
    self->val538 = 0;
    self->state540 = 0;

    sub_1402560A0(self->list798);
    if (self->arrMode == -1) {
        if (self->instArr.data != nullptr) {
            sub_14020B190(self->instArr.data, g_uiMapObjArrTag_142C3E818, -2, 0u);
        }
    } else {
        sub_141B3D560(&self->instArr, 0u);
    }
    unlink_node(&self->link);
    sub_141B04C40(self);
}
