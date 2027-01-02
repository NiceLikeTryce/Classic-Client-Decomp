// 0x141925fc0 (349B) - ui_lookup_voice_channel_member_state  [real=0x141925fc0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiVoiceMemberVec {
    uint32_t* data;
    uint32_t count;
    uint32_t pad0C;
};

struct UiVoiceHashNode {
    UiVoiceHashNode* next;
    uint32_t key;
    uint32_t pad0C;
    uint8_t pad10[0x30];
    UiVoiceMemberVec memberIds;
};

struct UiVoiceChannelObj {
    uint8_t head[0x1c8];
    uint8_t channelInfo[0x58];
    uint64_t bucketCount;
    UiVoiceHashNode** buckets;
};

struct UiVoiceMemberResult {
    uint64_t slots[5];
    uint8_t flag;
    uint8_t pad29[7];
    uint64_t tail[3];
};

UiVoiceChannelObj* sub_141926120(void* mgr, const void* channelKey);
void* sub_141BB2730();
void sub_141BD8BC0(void* service, uint32_t* outId, const void* channelKey);
uint64_t sub_1401FEC30(const uint32_t* keyPtr);
void sub_1403D1020(UiVoiceMemberVec* vec, uint32_t count);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
void sub_1419204D0(void* out, const void* channelInfo, const UiVoiceMemberVec* ids);
}

namespace {

static_assert(offsetof(UiVoiceHashNode, key) == 0x08, "node key offset");
static_assert(offsetof(UiVoiceHashNode, memberIds) == 0x40, "memberIds offset");
static_assert(offsetof(UiVoiceChannelObj, channelInfo) == 0x1c8, "channelInfo offset");
static_assert(offsetof(UiVoiceChannelObj, bucketCount) == 0x220, "bucketCount offset");
static_assert(offsetof(UiVoiceChannelObj, buckets) == 0x228, "buckets offset");
static_assert(sizeof(UiVoiceMemberResult) == 0x48, "result size");

} // namespace

void* ui_lookup_voice_channel_member_state(void* mgr, void* outPtr, const void* channelKey) {
    auto* out = static_cast<UiVoiceMemberResult*>(outPtr);
    UiVoiceChannelObj* const channel = sub_141926120(mgr, channelKey);
    if (channel != nullptr) {
        uint32_t lookupId = 0u;
        sub_141BD8BC0(sub_141BB2730(), &lookupId, channelKey);

        if (channel->buckets != nullptr) {
            const uint64_t idx = sub_1401FEC30(&lookupId) & (channel->bucketCount - 1u);
            UiVoiceHashNode* cur = channel->buckets[idx];
            while (cur != nullptr && cur->key != lookupId) {
                cur = cur->next;
            }
            if (cur != nullptr) {
                UiVoiceMemberVec copy = { nullptr, 0u, 0u };
                if (cur->memberIds.count != 0u) {
                    sub_1403D1020(&copy, cur->memberIds.count);
                    sub_1404FF230(
                        copy.data + copy.count,
                        cur->memberIds.data,
                        static_cast<uint64_t>(cur->memberIds.count) * sizeof(uint32_t));
                    copy.count += cur->memberIds.count;
                }
                sub_1419204D0(out, channel->channelInfo, &copy);
                return out;
            }
        }
    }

    *out = {};
    return out;
}
