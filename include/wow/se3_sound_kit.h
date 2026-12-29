#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SE3KitVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SE3KitVec3) == 12, "SE3KitVec3 must be 12 bytes");

struct SE3IntrusiveLink {
    SE3IntrusiveLink* next;
    u64 prev;
};
static_assert(sizeof(SE3IntrusiveLink) == 16, "SE3IntrusiveLink must be 16 bytes");

struct SE3Voice;

struct SE3SmallVec {
    u64 header;
    u64 data[4];
};
static_assert(sizeof(SE3SmallVec) == 40, "SE3SmallVec must be 40 bytes");

struct SE3PlayParams {
    u8 channelGroup;
    u8 pad_01[3];
    u32 param04;
    u32 param08;
    i32 entryIndex;
    u32 flags16;
    u32 streamMode;
    u32 param24;
    u32 param28;
    int8_t priority;
    u8 pad_21[3];
    u32 param36;
    u32 param40;
    u32 param44;
    u32 param48;
    u32 param52;
    u32 dspMode;
    u32 param60;
    u32 param64;
    u32 pad_44;
    SE3SmallVec vec72;
    u32 param112;
    u32 pad_74;
    SE3Voice* existingVoice;
    i32 directFileDataId;
    u32 param132Lo;
    u32 param132Hi;
    u32 param140;
    SE3SmallVec vec144;
    u8 blob184[16];
    u32 param200;
    u32 pad_CC;
    SE3SmallVec vec208;
    u32 param248;
    u32 pad_FC;
    SE3SmallVec vec256;
    u8 blob296[16];
    u32 param312;
    u32 param316;
    u32 param320;
    u32 param324;
    u32 param328;
    u32 param332;
    u32 param336;
    u8 combinable;
    u8 flag341;
    u8 flag342;
    u8 flag343;
    u8 is2D;
    u8 stopOnReplay;
    u8 flag346;
    u8 flag347;
    u8 flag348;
    u8 flag349;
    u8 flag350;
    u8 flag351;
    u8 flag352;
    u8 flag353;
    u8 skipChained;
    u8 flag355;
    u8 pad_164[4];
};
static_assert(offsetof(SE3PlayParams, entryIndex) == 12, "SE3PlayParams::entryIndex offset");
static_assert(offsetof(SE3PlayParams, priority) == 32, "SE3PlayParams::priority offset");
static_assert(offsetof(SE3PlayParams, dspMode) == 56, "SE3PlayParams::dspMode offset");
static_assert(offsetof(SE3PlayParams, vec72) == 72, "SE3PlayParams::vec72 offset");
static_assert(offsetof(SE3PlayParams, existingVoice) == 120, "SE3PlayParams::existingVoice offset");
static_assert(offsetof(SE3PlayParams, directFileDataId) == 128, "SE3PlayParams::directFileDataId offset");
static_assert(offsetof(SE3PlayParams, vec144) == 144, "SE3PlayParams::vec144 offset");
static_assert(offsetof(SE3PlayParams, vec208) == 208, "SE3PlayParams::vec208 offset");
static_assert(offsetof(SE3PlayParams, vec256) == 256, "SE3PlayParams::vec256 offset");
static_assert(offsetof(SE3PlayParams, combinable) == 340, "SE3PlayParams::combinable offset");
static_assert(offsetof(SE3PlayParams, skipChained) == 354, "SE3PlayParams::skipChained offset");
static_assert(sizeof(SE3PlayParams) == 360, "SE3PlayParams must be 360 bytes");

struct SE3SoundKit {
    u8 pad_00[0x28];
    i32 entryCount;
    u32 kitId;
    u32 advancedId;
    u8 pad_34[0x0C];
    i32 loadState;
    u8 defaultGroup;
    u8 pad_45[3];
    u64 streamHandle;
    u8 pad_50[0x30];
    u32 chainedCount;
    u32 pad_84;
    u32* chainedKitIds;
};
static_assert(offsetof(SE3SoundKit, entryCount) == 40, "SE3SoundKit::entryCount offset");
static_assert(offsetof(SE3SoundKit, kitId) == 44, "SE3SoundKit::kitId offset");
static_assert(offsetof(SE3SoundKit, advancedId) == 48, "SE3SoundKit::advancedId offset");
static_assert(offsetof(SE3SoundKit, loadState) == 64, "SE3SoundKit::loadState offset");
static_assert(offsetof(SE3SoundKit, defaultGroup) == 68, "SE3SoundKit::defaultGroup offset");
static_assert(offsetof(SE3SoundKit, streamHandle) == 72, "SE3SoundKit::streamHandle offset");
static_assert(offsetof(SE3SoundKit, chainedCount) == 128, "SE3SoundKit::chainedCount offset");
static_assert(offsetof(SE3SoundKit, chainedKitIds) == 136, "SE3SoundKit::chainedKitIds offset");

struct SE3Voice {
    u8 pad_00[0x11];
    u8 isStreaming;
    u8 pad_12[2];
    u8 is3D;
    u8 pad_15[0xCB];
    SE3SoundKit* kit;
    u8 pad_E8[4];
    u32 groupHandle;
    u8 pad_F0[0x68];
    i32 groupOut;
    i32 busIndex;
    i32 groupId;
    u8 pad_164[8];
    u8 playState;
    u8 pad_16D[0x3B];
    SE3PlayParams params;
    u8 pad_310[8];
    u32 entryIndex;
    u32 pad_31C;
    i32 delayOffset;
    u8 pad_324[0x18];
    int8_t priority;
    u8 pad_33D[0x33];
    SE3IntrusiveLink pendingLink;
    u8 pad_380[0x48];
    void* activeChannel;
};
static_assert(offsetof(SE3Voice, isStreaming) == 17, "SE3Voice::isStreaming offset");
static_assert(offsetof(SE3Voice, is3D) == 20, "SE3Voice::is3D offset");
static_assert(offsetof(SE3Voice, kit) == 224, "SE3Voice::kit offset");
static_assert(offsetof(SE3Voice, groupHandle) == 236, "SE3Voice::groupHandle offset");
static_assert(offsetof(SE3Voice, groupOut) == 344, "SE3Voice::groupOut offset");
static_assert(offsetof(SE3Voice, playState) == 364, "SE3Voice::playState offset");
static_assert(offsetof(SE3Voice, params) == 424, "SE3Voice::params offset");
static_assert(offsetof(SE3Voice, entryIndex) == 792, "SE3Voice::entryIndex offset");
static_assert(offsetof(SE3Voice, delayOffset) == 800, "SE3Voice::delayOffset offset");
static_assert(offsetof(SE3Voice, priority) == 828, "SE3Voice::priority offset");
static_assert(offsetof(SE3Voice, pendingLink) == 880, "SE3Voice::pendingLink offset");
static_assert(offsetof(SE3Voice, activeChannel) == 968, "SE3Voice::activeChannel offset");

struct SE3CombinableInstance {
    u64 next;
    u64 prev;
    u8 hasPos;
    u8 pad_11[3];
    SE3KitVec3 pos;
};
static_assert(offsetof(SE3CombinableInstance, hasPos) == 16, "SE3CombinableInstance::hasPos offset");
static_assert(offsetof(SE3CombinableInstance, pos) == 20, "SE3CombinableInstance::pos offset");

struct SE3CombinableBucketNode {
    u8 pad_00[0x28];
    u32 key;
    u32 pad_2C;
    u32 kitId;
    u32 pad_34;
    SE3PlayParams params;
};
static_assert(offsetof(SE3CombinableBucketNode, key) == 40, "SE3CombinableBucketNode::key offset");
static_assert(offsetof(SE3CombinableBucketNode, kitId) == 48, "SE3CombinableBucketNode::kitId offset");
static_assert(offsetof(SE3CombinableBucketNode, params) == 56, "SE3CombinableBucketNode::params offset");

struct SE3CombinableEntry {
    SE3CombinableBucketNode base;
    i32 linkOffset;
    u32 pad_1A4;
    u64 listHead;
    u64 listTail;
};
static_assert(offsetof(SE3CombinableEntry, listHead) == 424, "SE3CombinableEntry::listHead offset");
static_assert(offsetof(SE3CombinableEntry, listTail) == 432, "SE3CombinableEntry::listTail offset");

struct SE3ChainedGroupNode {
    u8 pad_00[0x28];
    u32 key;
    u32 pad_2C;
    u32 groupHandle;
    u32 pad_34;
    u64 voiceArrayHeader;
    void* voiceArrayData;
};
static_assert(offsetof(SE3ChainedGroupNode, key) == 40, "SE3ChainedGroupNode::key offset");
static_assert(offsetof(SE3ChainedGroupNode, groupHandle) == 48, "SE3ChainedGroupNode::groupHandle offset");
static_assert(offsetof(SE3ChainedGroupNode, voiceArrayData) == 64, "SE3ChainedGroupNode::voiceArrayData offset");

struct SE3StreamJob {
    u32 state;
    u32 pad_04;
    u64 fileHandle;
    u32 flags16;
    u8 flag20;
    u8 pad_15[3];
    u32 linkOffset;
    u32 pad_1C;
    u64 listHead;
    u64 listTail;
    u8 hasExtras;
    u8 pad_31[3];
    u32 extra0Lo;
    u32 extra0Hi;
    u8 extras[32];
    u8 pad_5C[0x24];
    u8 decoderState[0x4D0];
};
static_assert(offsetof(SE3StreamJob, fileHandle) == 8, "SE3StreamJob::fileHandle offset");
static_assert(offsetof(SE3StreamJob, listHead) == 32, "SE3StreamJob::listHead offset");
static_assert(offsetof(SE3StreamJob, hasExtras) == 48, "SE3StreamJob::hasExtras offset");
static_assert(offsetof(SE3StreamJob, extras) == 60, "SE3StreamJob::extras offset");
static_assert(offsetof(SE3StreamJob, decoderState) == 128, "SE3StreamJob::decoderState offset");
static_assert(sizeof(SE3StreamJob) == 1360, "SE3StreamJob must be 1360 bytes");

struct SE3SampleCacheEntry {
    u8 pad_00[0x3C];
    u32 sampleId;
};
static_assert(offsetof(SE3SampleCacheEntry, sampleId) == 60, "SE3SampleCacheEntry::sampleId offset");

u32 __fastcall SE3PlaySoundKit(u32 soundKitId, const SE3KitVec3* pos, SE3PlayParams* inParams,
                               u32* outHandle, u64 userData, u8 allowStreamJob, const u8* extra32);

}  // namespace wow
