#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kSboBit = 0x8000000000000000ULL;
constexpr const char* kVoiceMemberTag = ".?AUVoiceChatMember@@";

struct VoiceChatMember {
    uint8_t guid[0x10];
};

struct VoiceChatChannel {
    uint8_t nameObj[0x28];
    uint32_t channelId;
    uint8_t channelType;
    uint8_t pad2D[3];
    uint64_t flagsA;
    uint64_t flagsB;
    uint32_t state;
    uint8_t flag0;
    uint8_t flag1;
    uint8_t flag2;
    uint8_t flag3;
    VoiceChatMember* members;
    uint64_t memberCount;
    uint64_t memberCap;
};

static_assert(sizeof(VoiceChatChannel) == 0x60, "VoiceChatChannel size mismatch");

struct VoiceChatChannelVec {
    VoiceChatChannel* data;
    uint64_t size;
    uint64_t capAndFlag;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

}  // namespace

extern "C" {
VoiceChatChannel* sub_1417F0730(VoiceChatChannelVec* vec, uint64_t count);
void sub_14027D160(void* dst, const void* src);
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
}

// 0x1417E9220 (553B) - ui_assign_voice_chat_channel_vec
void ui_assign_voice_chat_channel_vec(
    VoiceChatChannelVec* dstVec,
    VoiceChatChannel* first,
    VoiceChatChannel* last) {
    const uint64_t count = static_cast<uint64_t>(last - first);
    const uint64_t oldCap = dstVec->capAndFlag & kCapMask;
    if (count > oldCap || static_cast<int64_t>(dstVec->capAndFlag) >= 0) {
        dstVec->data = sub_1417F0730(dstVec, count);
        dstVec->capAndFlag = count & kCapMask;
    }

    VoiceChatChannel* dst = dstVec->data;
    for (VoiceChatChannel* src = first; src != last; ++src, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        sub_14027D160(dst->nameObj, src->nameObj);
        dst->channelId = src->channelId;
        dst->channelType = src->channelType;
        dst->flagsA = src->flagsA;
        dst->flagsB = src->flagsB;
        dst->state = src->state;
        dst->flag0 = src->flag0;
        dst->flag1 = src->flag1;
        dst->flag2 = src->flag2;
        dst->flag3 = src->flag3;
        dst->members = nullptr;
        dst->memberCount = 0;
        dst->memberCap = 0;

        if (static_cast<int64_t>(src->memberCap) >= 0) {
            dst->members = src->members;
            dst->memberCount = src->memberCount;
            dst->memberCap = src->memberCap & kCapMask;
            src->memberCap &= kSboBit;
            src->members = nullptr;
            src->memberCount = 0;
        } else {
            const uint64_t mCount = src->memberCount;
            VoiceChatMember* newBuf = static_cast<VoiceChatMember*>(
                sub_14020B0A0(mCount * sizeof(VoiceChatMember), 0x0B, kVoiceMemberTag, Fnv1a(kVoiceMemberTag), -6, 0));
            dst->members = newBuf;
            dst->memberCap = mCount & kCapMask;
            for (uint64_t i = 0; i < mCount; ++i) {
                newBuf[i] = src->members[i];
            }
            dst->memberCount = mCount;
        }
    }

    dstVec->size = count;
}
