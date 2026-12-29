#include "wow/jam_regional_chat_copy.h"

#include <cstring>

namespace wow {

extern void* JamRegionalChatAlloc(uint32_t size, int32_t category, const char* typeTag, int32_t hash, int32_t line, int32_t flags);
extern void JamRegionalChatFree(void* ptr, const char* typeTag, uint64_t line);
extern void JamRegionalChatEntityVecCopyCtor(JamRegionalChatEntityVec* dst, const JamRegionalChatEntityVec* src);
extern void JamRegionalChatEntityVecCopyAssign(JamRegionalChatEntityVec* dst, const JamRegionalChatEntityVec* src, uint64_t extra);

namespace {

constexpr const char* kJamRegionalEntityTag = ".?AUJamRegionalChatEntity@@";
constexpr const char* kJamRegionalChannelTag = ".?AUJamRegionalChatChannel@@";
constexpr uint64_t kJamFreeSentinelLine = 4294967290ULL;

inline int32_t ComputeTagFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    while (*str != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*str));
        ++str;
    }
    return static_cast<int32_t>(h);
}

} // namespace

JamRegionalChatChannelList* JamRegionalChatChannelListCopyAssign(
    JamRegionalChatChannelList* dst,
    const JamRegionalChatChannelList* src,
    uint64_t unused) {
    dst->idLo = src->idLo;
    dst->idHi = src->idHi;
    std::memcpy(dst->channelName, src->channelName, sizeof(dst->channelName));
    dst->regionFlags = src->regionFlags;
    dst->channelStatus = src->channelStatus;

    if (&dst->channels != &src->channels) {
        uint64_t srcCount = src->channels.count;
        uint64_t dstCount = dst->channels.count;
        JamRegionalChatChannel* dstData = dst->channels.data;

        if (srcCount > dstCount) {
            uint64_t dstCap = static_cast<uint64_t>(dst->channels.capAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
            if (srcCount > dstCap) {
                for (uint64_t i = 0; i < dstCount; ++i) {
                    if (dstData[i].entities.capAndFlags >= 0) {
                        JamRegionalChatFree(dstData[i].entities.data, kJamRegionalEntityTag, kJamFreeSentinelLine);
                        dstData[i].entities.data = nullptr;
                    }
                }
                if (dst->channels.capAndFlags >= 0) {
                    JamRegionalChatFree(dst->channels.data, kJamRegionalChannelTag, kJamFreeSentinelLine);
                    dst->channels.data = nullptr;
                }

                int32_t tagHash = ComputeTagFnv1a(kJamRegionalChannelTag);
                auto* newBuf = static_cast<JamRegionalChatChannel*>(JamRegionalChatAlloc(
                    static_cast<uint32_t>(src->channels.count * sizeof(JamRegionalChatChannel)),
                    11,
                    kJamRegionalChannelTag,
                    tagHash,
                    -6,
                    0));

                for (uint64_t i = 0; i < src->channels.count; ++i) {
                    newBuf[i].headerLo = src->channels.data[i].headerLo;
                    newBuf[i].headerHi = src->channels.data[i].headerHi;
                    JamRegionalChatEntityVecCopyCtor(&newBuf[i].entities, &src->channels.data[i].entities);
                }

                dst->channels.data = newBuf;
                dst->channels.count = src->channels.count;
                dst->channels.capAndFlags = static_cast<int64_t>(src->channels.count & 0x7FFFFFFFFFFFFFFFULL);
            } else {
                for (uint64_t i = 0; i < dstCount; ++i) {
                    dstData[i].headerLo = src->channels.data[i].headerLo;
                    dstData[i].headerHi = src->channels.data[i].headerHi;
                    JamRegionalChatEntityVecCopyAssign(&dstData[i].entities, &src->channels.data[i].entities, 5 * dstCount);
                }
                for (uint64_t i = dst->channels.count; i < src->channels.count; ++i) {
                    dstData[i].headerLo = src->channels.data[i].headerLo;
                    dstData[i].headerHi = src->channels.data[i].headerHi;
                    JamRegionalChatEntityVecCopyCtor(&dstData[i].entities, &src->channels.data[i].entities);
                }
                dst->channels.count = src->channels.count;
            }
        } else {
            for (uint64_t i = 0; i < srcCount; ++i) {
                dstData[i].headerLo = src->channels.data[i].headerLo;
                dstData[i].headerHi = src->channels.data[i].headerHi;
                JamRegionalChatEntityVecCopyAssign(&dstData[i].entities, &src->channels.data[i].entities, unused);
            }
            for (uint64_t i = srcCount; i < dst->channels.count; ++i) {
                if (dstData[i].entities.capAndFlags >= 0) {
                    JamRegionalChatFree(dstData[i].entities.data, kJamRegionalEntityTag, kJamFreeSentinelLine);
                    dstData[i].entities.data = nullptr;
                }
            }
            dst->channels.count = src->channels.count;
        }
    }

    dst->tailLo = src->tailLo;
    dst->tailHi = src->tailHi;
    return dst;
}

} // namespace wow
