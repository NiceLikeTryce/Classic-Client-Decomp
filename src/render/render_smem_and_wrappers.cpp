#include "wow/render.h"
#include <cstdint>
#include <cstring>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct RenderVecSlice {
    void* data;          // +0x00
    std::uint64_t count; // +0x08
    std::int64_t cap;    // +0x10
};

struct RenderU32Vec {
    std::uint32_t* data; // +0x00
    std::uint64_t count; // +0x08
};

struct RenderQueueNode {
    std::uint8_t flag;
    std::uint8_t pad01[7];
    std::uint64_t linkA;
    std::uint64_t linkB;
    std::uint16_t state;
};

struct RenderPassWrapper {
    void* vtbl0;         // +0x00
    std::uint8_t base[0x18];
    void* vtbl1;         // +0x20
    void* device;        // +0x28
    std::uint64_t slot0; // +0x30
    std::uint64_t slot1; // +0x38
    std::uint64_t slot2; // +0x40
    std::uint64_t slot3; // +0x48
    std::uint8_t flag;   // +0x50
    std::uint8_t pad51[7];
    std::uint64_t slot4; // +0x58
};

struct RenderFenceTracker {
    std::uint8_t pad00[0xAF8];
    RenderU32Vec activeIds; // +0xAF8
    std::uint8_t padB08[0x18];
    std::uint64_t* maxValues; // +0xB20
};

struct RenderFenceCounter {
    std::uint64_t value; // +0x00
    std::uint64_t pad08; // +0x08
    std::uint32_t id;    // +0x10
};

static std::uint32_t HashRenderTag(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

extern void RenderU32Vec_PushBack_140445720(RenderU32Vec* vec, const std::uint32_t* val); // 0x140445720
extern void RenderPassBase_Init_1404744D0(void* self, void* device); // 0x1404744D0
extern void* g_renderPassVtbl_1426C1590; // 0x1426C1590
extern void* g_renderPassVtbl_1426C1598; // 0x1426C1598
extern void* g_renderPassVtbl_1426C1618; // 0x1426C1618
extern void* g_renderPassVtbl_1426C1620; // 0x1426C1620
extern void* g_renderPassVtbl_1426C1E28; // 0x1426C1E28
extern void* g_renderPassVtbl_1426C1E30; // 0x1426C1E30
extern void* g_renderPassVtbl_1426C2980; // 0x1426C2980
extern void* g_renderPassVtbl_1426C2B20; // 0x1426C2B20

// 0x14047DA40 (142B)
void RenderNestedQueryVec_Free_14047DA40(RenderVecSlice* vec) {
    struct Elem { std::uint8_t pad00[0x10]; void* data; std::uint64_t cnt; std::int64_t cap; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".PEAUID3D11Query@@", -6, 0);
            items[i].data = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUOcclusionResolve@CpuFence@pm_dx11@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140A41810 (142B)
void RenderNestedQueryVec_Free_140A41810(RenderVecSlice* vec) {
    struct Elem { std::uint8_t pad00[0x10]; void* data; std::uint64_t cnt; std::int64_t cap; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".M", -6, 0);
            items[i].data = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJamPartyMemberAuraState@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140BC9930 (142B)
void RenderNestedQueryVec_Free_140BC9930(RenderVecSlice* vec) {
    struct Elem { std::uint8_t pad00[0x10]; void* data; std::uint64_t cnt; std::int64_t cap; };
    Elem* items = static_cast<Elem*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (items[i].cap >= 0) {
            sub_14020B190(items[i].data, ".?AUJamRegionalChatEntity@@", -6, 0);
            items[i].data = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJamRegionalChatChannel@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1404180A0 (105B)
RenderQueueNode* RenderNode_Alloc_1404180A0(void*, std::uint8_t flag) {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp";
    auto* node = static_cast<RenderQueueNode*>(sub_14020B0A0(0x20u, 13, kTag, HashRenderTag(kTag), 0x951, 0));
    node->flag = flag;
    node->linkA = 0;
    node->linkB = 0;
    node->state = 0;
    return node;
}

// 0x14043A4C0 (105B)
RenderQueueNode* RenderNode_Alloc_14043A4C0(void*, std::uint8_t flag) {
    static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";
    auto* node = static_cast<RenderQueueNode*>(sub_14020B0A0(0x20u, 13, kTag, HashRenderTag(kTag), 0xEA0, 0));
    node->flag = flag;
    node->linkA = 0;
    node->linkB = 0;
    node->state = 0;
    return node;
}

// 0x14042D620 (97B)
std::uint64_t RenderFence_BumpAndTrack_14042D620(RenderFenceTracker* tracker, RenderFenceCounter* counter) {
    const std::uint64_t nextVal = ++counter->value;
    const std::uint32_t id = counter->id;
    if (tracker->maxValues[id] < nextVal) tracker->maxValues[id] = nextVal;
    for (std::uint64_t i = 0; i < tracker->activeIds.count; ++i) {
        if (tracker->activeIds.data[i] == id) return nextVal;
    }
    RenderU32Vec_PushBack_140445720(&tracker->activeIds, &id);
    return nextVal;
}

// 0x14042D690 (97B)
std::uint64_t RenderFence_BumpAndTrack_14042D690(RenderFenceTracker* tracker, RenderFenceCounter* counter) {
    const std::uint64_t nextVal = ++counter->value;
    const std::uint32_t id = counter->id;
    if (tracker->maxValues[id] < nextVal) tracker->maxValues[id] = nextVal;
    for (std::uint64_t i = 0; i < tracker->activeIds.count; ++i) {
        if (tracker->activeIds.data[i] == id) return nextVal;
    }
    RenderU32Vec_PushBack_140445720(&tracker->activeIds, &id);
    return nextVal;
}

// 0x140455D00 (97B)
std::uint64_t RenderFence_BumpAndTrack_140455D00(RenderFenceTracker* tracker, RenderFenceCounter* counter) {
    const std::uint64_t nextVal = ++counter->value;
    const std::uint32_t id = counter->id;
    if (tracker->maxValues[id] < nextVal) tracker->maxValues[id] = nextVal;
    for (std::uint64_t i = 0; i < tracker->activeIds.count; ++i) {
        if (tracker->activeIds.data[i] == id) return nextVal;
    }
    RenderU32Vec_PushBack_140445720(&tracker->activeIds, &id);
    return nextVal;
}

// 0x140455D70 (97B)
std::uint64_t RenderFence_BumpAndTrack_140455D70(RenderFenceTracker* tracker, RenderFenceCounter* counter) {
    const std::uint64_t nextVal = ++counter->value;
    const std::uint32_t id = counter->id;
    if (tracker->maxValues[id] < nextVal) tracker->maxValues[id] = nextVal;
    for (std::uint64_t i = 0; i < tracker->activeIds.count; ++i) {
        if (tracker->activeIds.data[i] == id) return nextVal;
    }
    RenderU32Vec_PushBack_140445720(&tracker->activeIds, &id);
    return nextVal;
}

// 0x14049E970 (85B)
RenderPassWrapper* RenderPass_Construct_14049E970(RenderPassWrapper* self, void* device) {
    RenderPassBase_Init_1404744D0(self, device);
    self->device = device;
    self->vtbl0 = &g_renderPassVtbl_1426C2980;
    self->vtbl1 = &g_renderPassVtbl_1426C2B20;
    self->slot0 = 0;
    self->slot1 = 0;
    self->slot2 = 0;
    self->slot3 = 0;
    self->flag = 0;
    self->slot4 = 0;
    return self;
}

// 0x140459D00 (44B)
void RenderBlock32_ZeroRange_140459D00(std::uint8_t* begin, std::uint8_t* end) {
    if (begin != end) std::memset(begin, 0, static_cast<std::size_t>(end - begin));
}

// 0x1414E7850 (44B)
void RenderBlock32_ZeroRange_1414E7850(std::uint8_t* begin, std::uint8_t* end) {
    if (begin != end) std::memset(begin, 0, static_cast<std::size_t>(end - begin));
}

// 0x1425017C0 (44B)
void RenderBlock32_ZeroRange_1425017C0(std::uint8_t* begin, std::uint8_t* end) {
    if (begin != end) std::memset(begin, 0, static_cast<std::size_t>(end - begin));
}
