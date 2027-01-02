#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct EffectListNode {
    EffectListNode* next; // +0x00
    EffectListNode* prev; // +0x08
    u32 entryId; // +0x10
    f32 scaledValue; // +0x14
};

struct ScaleList {
    union {
        f32 inlineVals[8];
        struct {
            u32 heapCount;
            u32 pad04;
            const f32* heapVals;
        };
    };
    i32 inlineCount; // +0x20
};

struct EffectOwnerEntity {
    u8 pad00[0x10];
    const RawGuid16* guidPtr; // +0x10
};

extern "C" const char g_dataEffectNodeTag[]; // 0x142C2F5E0
extern "C" EffectListNode* g_dataEffectBucketHeads[6]; // 0x1431A5998

extern "C" void* data_effect_lookup_template(u32 a1, u32 a2); // 0x141106A30
extern "C" const RawGuid16* data_effect_get_local_guid(RawGuid16* outGuid, u32 zero); // 0x1416F3610
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern "C" u32 data_effect_get_id(void* tpl, u32 zero); // 0x14027DF70
extern void* sub_141268AF0(); // 0x141268AF0
extern "C" f32 data_effect_eval_scale(f32 raw); // 0x141110490

} // namespace

// 0x141655F10 (320B)
extern "C" bool data_register_effect_scale_node(EffectOwnerEntity* owner,
                                                const ScaleList* scales,
                                                u32 category,
                                                u32 index) {
    void* tpl = data_effect_lookup_template(category, index);
    RawGuid16 localGuid{};
    data_effect_get_local_guid(&localGuid, 0);

    u32 bucket = 0;
    if (owner->guidPtr->low == localGuid.low && owner->guidPtr->high == localGuid.high) {
        bucket = 1u;
    } else if (static_cast<void*>(owner) != sub_141268AF0()) {
        return false;
    }

    if (tpl == nullptr) {
        return true;
    }

    EffectListNode* node = static_cast<EffectListNode*>(
        sub_14020B0A0(0x20ULL, 8, g_dataEffectNodeTag, 0, -2, 8));
    node->next = nullptr;
    node->prev = nullptr;
    node->entryId = 0;
    node->scaledValue = 1.0f;

    EffectListNode* head = g_dataEffectBucketHeads[bucket * 3];
    node->next = head;
    node->prev = head->prev;
    head->prev = node;
    g_dataEffectBucketHeads[bucket * 3] = node;

    node->entryId = data_effect_get_id(tpl, 0);
    const u32 count = (scales->inlineCount == -1) ? scales->heapCount : static_cast<u32>(scales->inlineCount);
    const f32 rawVal = (index < count)
                           ? ((scales->inlineCount == -1) ? scales->heapVals[index] : scales->inlineVals[index])
                           : 0.0f;
    node->scaledValue = data_effect_eval_scale(rawVal);
    return true;
}
