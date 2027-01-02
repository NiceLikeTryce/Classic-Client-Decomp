#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
}

namespace {

constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr size_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr size_t kOwnedFlag = 0x8000000000000000ULL;

struct Guid16 {
    uint64_t low;
    uint64_t high;
};
static_assert(sizeof(Guid16) == 0x10, "Guid16 size");

struct UiMapLayerEntry {
    uint8_t payload[0x1C];
};
static_assert(sizeof(UiMapLayerEntry) == 0x1C, "UiMapLayerEntry size");

struct AutoRecEffectEntry {
    uint8_t payload[0x10];
};
static_assert(sizeof(AutoRecEffectEntry) == 0x10, "AutoRecEffectEntry size");

struct FrameStackEntry {
    uint8_t payload[0x420];
};
static_assert(sizeof(FrameStackEntry) == 0x420, "FrameStackEntry size");

struct AaBoxEntry {
    uint64_t minLo;
    uint64_t minHi;
    uint64_t maxHi;
};
static_assert(sizeof(AaBoxEntry) == 0x18, "AaBoxEntry size");

struct UiMapLayerVec {
    UiMapLayerEntry* data;
    size_t count;
    size_t capacityAndOwned;
};

struct AutoRecEffectVec {
    AutoRecEffectEntry* data;
    size_t count;
    size_t capacityAndOwned;
};

template <typename T>
struct GrowableArray {
    uint32_t count;
    uint32_t pad04;
    T* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t growthStep;
    uint32_t pad1C;
};

inline uint32_t fnv1a_hash(const char* tag) {
    uint32_t hash = 0x811C9DC5u;
    while (*tag != '\0') {
        hash ^= static_cast<uint8_t>(*tag++);
        hash *= 0x1000193u;
    }
    return hash;
}

inline uint32_t compute_growth_step(uint32_t targetCount, uint32_t maxStep) {
    if (targetCount >= maxStep) {
        return maxStep;
    }
    uint32_t step = targetCount;
    uint32_t probe = (targetCount - 1) & targetCount;
    while (probe != 0) {
        step = probe;
        probe &= (step - 1);
    }
    return step < 1 ? 1 : step;
}

inline uint32_t round_up_step(uint32_t targetCount, uint32_t step) {
    const uint32_t rem = targetCount % step;
    return rem == 0 ? targetCount : (targetCount + (step - rem));
}

constexpr const char* kGuidArrTag = ".?AV?$TSGrowableArray@VWOWGUID@@$07@@";
constexpr const char* kUiMapLayerTag = ".?AUUiMapLayerInfo@@";
constexpr const char* kArenaMemberArrTag = ".?AV?$TSGrowableArray@PEAUArenaTeamMemberInfo@@$07@@";
constexpr const char* kAutoRecTag = ".?AUAutoRecAndEffectIndex@@";
constexpr const char* kFrameStackArrTag = ".?AV?$TSGrowableArray@UFrameStackInfo@@$07@@";
constexpr const char* kMapRenderChunkArrTag = ".?AV?$TSGrowableArray@PEAVCMapRenderChunk@@$07@@";
constexpr const char* kAaBoxArrTag = ".?AV?$TSGrowableArray@VCAaBox@@$07@@";

} // namespace

extern uint32_t g_uiGuidArrCount;    // 0x1431AE288
extern void* g_uiGuidArrData;        // 0x1431AE290
extern uint32_t g_uiGuidArrCapacity; // 0x1431AE298
extern uint32_t g_uiGuidArrStep;     // 0x1431AE2A0

// 0x1416f6320 (314B) - ui_guid_growable_set_count
void ui_guid_growable_set_count(uint32_t newCount, const char* fileTag) {
    if (newCount <= g_uiGuidArrCount || newCount <= g_uiGuidArrCapacity) {
        g_uiGuidArrCount = newCount;
        return;
    }
    uint32_t step = g_uiGuidArrStep;
    if (step == 0) {
        step = compute_growth_step(newCount, 0x10);
        g_uiGuidArrStep = step;
    }
    const uint32_t newCap = round_up_step(newCount, step);
    Guid16* oldData = static_cast<Guid16*>(g_uiGuidArrData);
    g_uiGuidArrCapacity = newCap;
    g_uiGuidArrData = nullptr;
    if (newCap != 0) {
        Guid16* newData = static_cast<Guid16*>(
            sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(Guid16), 8, fileTag, 0, -7, 0));
        g_uiGuidArrData = newData;
        if (oldData != nullptr) {
            uint32_t copyCount = newCap < g_uiGuidArrCount ? newCap : g_uiGuidArrCount;
            for (uint32_t i = 0; i < copyCount; ++i) {
                newData[i] = oldData[i];
            }
            sub_14020B190(oldData, kGuidArrTag, -2, 0);
        }
    } else if (oldData != nullptr) {
        sub_14020B190(oldData, kGuidArrTag, -2, 0);
    }
    g_uiGuidArrCount = newCount;
}

// 0x1417a0cf0 (309B) - ui_map_layer_vec_reserve
void ui_map_layer_vec_reserve(UiMapLayerVec* vec, size_t newCap) {
    const size_t rawCap = vec->capacityAndOwned;
    const size_t curCap = rawCap & kCapMask;
    if (newCap <= curCap) {
        return;
    }
    size_t grown = curCap + ((rawCap >> 1) & kHalfMask);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capacityAndOwned = rawCap ^ ((rawCap ^ grown) & kCapMask);
    const uint32_t hash = fnv1a_hash(kUiMapLayerTag);

    UiMapLayerEntry* newBuf = static_cast<UiMapLayerEntry*>(
        sub_14020B0A0(grown * sizeof(UiMapLayerEntry), 11, kUiMapLayerTag, hash, -6, 0));
    UiMapLayerEntry* src = vec->data;
    UiMapLayerEntry* end = src + vec->count;
    UiMapLayerEntry* dst = newBuf;
    while (src != end) {
        *dst++ = *src++;
    }
    if ((vec->capacityAndOwned & kOwnedFlag) == 0) {
        sub_14020B190(vec->data, kUiMapLayerTag, -6, 0);
    }
    vec->data = newBuf;
    vec->capacityAndOwned &= kCapMask;
}

// 0x141828570 (294B) - arena_team_member_ptr_arr_set_count
void arena_team_member_ptr_arr_set_count(GrowableArray<void*>* arr, uint32_t newCount, const char* fileTag) {
    if (newCount <= arr->count || newCount <= arr->capacity) {
        arr->count = newCount;
        return;
    }
    uint32_t step = arr->growthStep;
    if (step == 0) {
        step = compute_growth_step(newCount, 0x20);
        arr->growthStep = step;
    }
    const uint32_t newCap = round_up_step(newCount, step);
    void** oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        void** newData = static_cast<void**>(
            sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(void*), 8, fileTag, 0, -7, 0));
        arr->data = newData;
        if (oldData != nullptr) {
            uint32_t copyCount = newCap < arr->count ? newCap : arr->count;
            for (uint32_t i = 0; i < copyCount; ++i) {
                arr->data[i] = oldData[i];
            }
            sub_14020B190(oldData, kArenaMemberArrTag, -2, 0);
        }
    } else if (oldData != nullptr) {
        sub_14020B190(oldData, kArenaMemberArrTag, -2, 0);
    }
    arr->count = newCount;
}

// 0x1418f2c40 (306B) - auto_rec_effect_vec_reserve
void auto_rec_effect_vec_reserve(AutoRecEffectVec* vec, size_t newCap) {
    const size_t rawCap = vec->capacityAndOwned;
    const size_t curCap = rawCap & kCapMask;
    if (newCap <= curCap) {
        return;
    }
    size_t grown = curCap + ((rawCap >> 1) & kHalfMask);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capacityAndOwned = rawCap ^ ((rawCap ^ grown) & kCapMask);
    const uint32_t hash = fnv1a_hash(kAutoRecTag);

    AutoRecEffectEntry* newBuf = static_cast<AutoRecEffectEntry*>(
        sub_14020B0A0(grown * sizeof(AutoRecEffectEntry), 11, kAutoRecTag, hash, -6, 0));
    AutoRecEffectEntry* src = vec->data;
    AutoRecEffectEntry* end = src + vec->count;
    AutoRecEffectEntry* dst = newBuf;
    while (src != end) {
        *dst++ = *src++;
    }
    if ((vec->capacityAndOwned & kOwnedFlag) == 0) {
        sub_14020B190(vec->data, kAutoRecTag, -6, 0);
    }
    vec->data = newBuf;
    vec->capacityAndOwned &= kCapMask;
}

// 0x141a19cc0 (377B) - frame_stack_arr_reserve
void frame_stack_arr_reserve(GrowableArray<FrameStackEntry>* arr, uint32_t extraCount, const char* fileTag) {
    const uint32_t needed = arr->count + extraCount;
    if (needed <= arr->capacity) {
        return;
    }
    uint32_t step = arr->growthStep;
    if (step == 0) {
        step = compute_growth_step(needed, 8);
        arr->growthStep = step;
    }
    const uint32_t newCap = round_up_step(needed, step);
    FrameStackEntry* oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        FrameStackEntry* newData = static_cast<FrameStackEntry*>(
            sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(FrameStackEntry), 8, fileTag, 0, -7, 0));
        arr->data = newData;
        if (oldData != nullptr) {
            uint32_t copyCount = newCap < arr->count ? newCap : arr->count;
            for (uint32_t i = 0; i < copyCount; ++i) {
                arr->data[i] = oldData[i];
            }
            sub_14020B190(oldData, kFrameStackArrTag, -2, 0);
        }
    } else if (oldData != nullptr) {
        sub_14020B190(oldData, kFrameStackArrTag, -2, 0);
    }
}

// 0x141b6e520 (294B) - map_render_chunk_ptr_arr_set_count
void map_render_chunk_ptr_arr_set_count(GrowableArray<void*>* arr, uint32_t newCount, const char* fileTag) {
    if (newCount <= arr->count || newCount <= arr->capacity) {
        arr->count = newCount;
        return;
    }
    uint32_t step = arr->growthStep;
    if (step == 0) {
        step = compute_growth_step(newCount, 0x20);
        arr->growthStep = step;
    }
    const uint32_t newCap = round_up_step(newCount, step);
    void** oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        void** newData = static_cast<void**>(
            sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(void*), 8, fileTag, 0, -7, 0));
        arr->data = newData;
        if (oldData != nullptr) {
            uint32_t copyCount = newCap < arr->count ? newCap : arr->count;
            for (uint32_t i = 0; i < copyCount; ++i) {
                arr->data[i] = oldData[i];
            }
            sub_14020B190(oldData, kMapRenderChunkArrTag, -2, 0);
        }
    } else if (oldData != nullptr) {
        sub_14020B190(oldData, kMapRenderChunkArrTag, -2, 0);
    }
    arr->count = newCount;
}

// 0x141b70a70 (300B) - aabox_arr_grow_one
void aabox_arr_grow_one(GrowableArray<AaBoxEntry>* arr, const char* fileTag) {
    const uint32_t needed = arr->count + 1;
    if (needed > arr->capacity) {
        uint32_t step = arr->growthStep;
        if (step == 0) {
            step = compute_growth_step(needed, 10);
            arr->growthStep = step;
        }
        const uint32_t newCap = round_up_step(needed, step);
        AaBoxEntry* oldData = arr->data;
        arr->capacity = newCap;
        arr->data = nullptr;
        if (newCap != 0) {
            AaBoxEntry* newData = static_cast<AaBoxEntry*>(
                sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(AaBoxEntry), 8, fileTag, 0, -7, 0));
            arr->data = newData;
            if (oldData != nullptr) {
                uint32_t copyCount = newCap < arr->count ? newCap : arr->count;
                for (uint32_t i = 0; i < copyCount; ++i) {
                    arr->data[i] = oldData[i];
                }
                sub_14020B190(oldData, kAaBoxArrTag, -2, 0);
            }
        } else if (oldData != nullptr) {
            sub_14020B190(oldData, kAaBoxArrTag, -2, 0);
        }
    }
    const uint32_t idx = arr->count;
    arr->count = idx + 1;
    arr->data[idx].minLo = 0;
    arr->data[idx].minHi = 0;
    arr->data[idx].maxHi = 0;
}
