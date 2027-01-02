#include "wow/sound.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1404E1320(void* lock);                                                                                       // 0x1404E1320
void sub_1404E1360(void* lock);                                                                                       // 0x1404E1360
void* sub_142362A20(void* pool, uint32_t size, const char* tag, int32_t line, uint32_t flags);                        // 0x142362A20
void sub_141CDF5B0(void* self, const void* block);                                                                    // 0x141CDF5B0
void sub_141D4E250(void* self);                                                                                       // 0x141D4E250
int32_t sub_141D4D1D0(void* stream);                                                                                  // 0x141D4D1D0
void* sub_141C978C0(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags);                 // 0x141C978C0
void* sub_141D64130(void* mem);                                                                                       // 0x141D64130
int32_t sub_1403A9E90(void* obj);                                                                                     // 0x1403A9E90
void sub_141C9ABF0(void* sub);                                                                                        // 0x141C9ABF0
int32_t sub_141C838F0(void* self, int32_t* outCount);                                                                 // 0x141C838F0
int32_t sub_141CD0970(void* group, int32_t index, void** outChan);                                                    // 0x141CD0970
int32_t sub_141CD1080(void* group, void* chan);                                                                       // 0x141CD1080
float sub_14159F220(const void* curve, uint32_t mode);                                                                // 0x14159F220
size_t sub_141D4C980(void* stream, void* dst, size_t elemSize, size_t count);                                         // 0x141D4C980
int32_t sub_141D63700(void* info, void* outCaps);                                                                     // 0x141D63700
int32_t sub_141D3F660(void* sys, void* info, uint32_t flags, uint32_t extra);                                         // 0x141D3F660
int32_t sub_141CA3670(void* stream, uint32_t pos, uint32_t mode);                                                     // 0x141CA3670
int32_t sub_141CA3A30(void* stream, uint32_t* outPos);                                                                // 0x141CA3A30
float sub_140537FE0(float w);                                                                                         // 0x140537FE0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                                     // 0x1408638B0
void* sub_1415291B0(int32_t id, uint8_t* rec);                                                                        // 0x1415291B0
void sub_141C97A20(void* allocator, void* ptr, const char* file, uint32_t line);                                      // 0x141C97A20
void sub_141C8F160(void* owner);                                                                                      // 0x141C8F160
void sub_1403E93B0(const void* src, void** outHandle);                                                                // 0x1403E93B0
const void* sub_1403E77D0(const void* src, void* outCtx);                                                             // 0x1403E77D0
void* sub_140A19600(void* handle, const void* args, void* outVec);                                                    // 0x140A19600
bool sub_14152A080(uint32_t id);                                                                                      // 0x14152A080
uint32_t sub_14097AA80();                                                                                             // 0x14097AA80
uint32_t* sub_14084E380(void* tbl, void* outKey);                                                                     // 0x14084E380
void sub_141CBC520(void* dsp);                                                                                        // 0x141CBC520
int32_t sub_1404F58D3(int64_t sock, void* buf, uint32_t len, uint32_t flags);                                         // 0x1404F58D3
int32_t sub_1404F58EB();                                                                                              // 0x1404F58EB
bool sub_14020A9A0();                                                                                                 // 0x14020A9A0
void* sub_141525B10(void* self, int32_t idx);                                                                         // 0x141525B10
int32_t sub_14151CAC0(void* kit);                                                                                     // 0x14151CAC0
int32_t sub_1405AB200(int32_t id, uint32_t a, uint32_t b);                                                            // 0x1405AB200
int32_t sub_141CA4D40(void* chan, uint32_t a, uint32_t len, uint32_t d, uint8_t e);                                   // 0x141CA4D40
void sub_141C8A8B0(void* buf, uint32_t start, uint32_t count);                                                        // 0x141C8A8B0
void sub_141D19FD0(void* eq);                                                                                         // 0x141D19FD0
void* sub_14020A0E0(size_t sz, int32_t align, const char* file, uint32_t hash, int32_t line);                         // 0x14020A0E0
void sub_140210770(void* base);                                                                                       // 0x140210770
void sub_141585CE0(void* emitter);                                                                                    // 0x141585CE0
void sub_141C81830(void* sys, uint8_t flag, void* chan);                                                              // 0x141C81830
void sub_141CA04F0(void* crit);                                                                                       // 0x141CA04F0
void sub_141CA0570(void* crit);                                                                                       // 0x141CA0570
int32_t sub_141CA30C0(void* stream, uint8_t* dst, uint32_t elemSize, uint32_t count, uint32_t* outRead);              // 0x141CA30C0
}

extern void* g_se3QueueOwner;                  // 0x14316F550
extern uint8_t g_se3QueueClosed;               // 0x142C8F55C
extern uint8_t g_se3QueueLock[40];             // 0x142C8F560
extern uint8_t g_se3MsgPool[16];               // 0x14316FC18
extern void* g_se3MsgTail;                     // 0x142BACDD8
extern const char g_se3DoneMsgTag[];           // 0x142C2C930
extern uint8_t g_fmodAllocGlobal[16];          // 0x142BCD7B0
extern const char g_fmodOutFile[];             // 0x142880160
extern void* g_fmodStreamChanVtable;           // 0x14285A108
extern void* g_fmodAsioGlobal;                 // 0x143291498
extern const char g_fmodDspParamFile[];        // 0x14285C6C0
extern void* g_soundEntryMapHead;              // 0x142BACBB0
extern uint8_t g_soundEntryDb[16];             // 0x142D19B80
extern const char g_fmodChanFile[];            // 0x142859540
extern uint32_t g_musicCurArea;                // 0x142BAD064
extern uint32_t g_musicCurZone;                // 0x142BACF94
extern uint32_t g_musicPrevState;              // 0x142BACF90
extern uint8_t g_musicTimeDb[16];              // 0x142BAD2B0
extern const char g_soundEmitterFile[];        // 0x1427DF2F0
extern void* g_soundEmitterVtable;             // 0x1427DF228

namespace {

struct FmodRootCtx {
    void* vtable;
    void* alloc;
};

struct Se3DoneMsg {
    Se3DoneMsg* next;
    Se3DoneMsg* prev;
    void* owner;
    uint32_t token;
};

struct FrustumPlane {
    float nx;
    float ny;
    float nz;
    float dist;
};

struct FmodSpeakerSet {
    uint8_t pad00[0x38];
    uint8_t blocks[4][0x80];
    uint8_t enabled;
};

struct FmodCodecBridge {
    uint8_t pad00[0x1CC];
    uint32_t lastSamples;
    uint8_t pad1D0[0x28];
    void* stream;
    uint8_t primed;
};

struct FmodOutDeviceObj {
    uint8_t pad00[0x30];
    FmodRootCtx* root;
    uint8_t pad38[0x210];
    void* driver;
};

struct FmodChanBase {
    void* vtable;
    uint8_t pad08[0x1D8];
    uint64_t streamHandle;
    uint64_t readCallback;
    uint32_t pad1F0;
    uint32_t channelMode;
    uint64_t userHandle;
    uint64_t parentChan;
    uint64_t groupNode;
    uint8_t pad210[0x0C];
    uint32_t stateFlags;
    int32_t activeIndex;
    int32_t slotType;
    uint32_t pad228;
    int32_t priorityBias;
    uint8_t pad230[0x18];
    uint64_t dspHead;
    uint8_t extra[0x30];
    uint64_t syncTarget;
};

struct FmodGroupWrap {
    uint8_t pad00[0x21];
    uint8_t ready;
    uint8_t pad22[0x78E];
    void* group;
};

struct FmodGroupChan {
    uint8_t pad00[0x34];
    int32_t param;
};

struct SoundAnimCursor {
    uint64_t frameIdx;
    float frac;
    uint8_t flags;
    uint8_t pad0D[3];
    uint32_t mode;
    float curSum;
    float prevSum;
    float stepDur;
};

struct SoundAnimTrack {
    uint8_t pad00[0x18];
    uint64_t frameCount;
};

struct FmodStreamHdr {
    uint64_t magic;
    uint32_t version;
    uint32_t pad0C;
    uint64_t offsetA;
    uint64_t offsetB;
};

struct FmodDspParams {
    uint32_t flags;
    int32_t count;
    uint64_t pad08;
    void* name;
    void* desc;
    void* slots;
};

struct FmodBankEntry {
    uint8_t pad00[0x2D8];
    void* handle;
    uint8_t pad2E0[0x3A8];
    uint32_t param;
    uint8_t tail[0x35C];
};

struct FmodComStream {
    void* vtable;
    void* inner;
};

struct SoundEntryMapNode {
    SoundEntryMapNode* parent;
    SoundEntryMapNode* left;
    SoundEntryMapNode* right;
    uint64_t pad18;
    int32_t key;
    uint32_t pad24;
    void* value;
};

struct FmodChanLink {
    FmodChanLink* next;
    FmodChanLink* prev;
    uint64_t zero10;
    int32_t slotIdx;
    uint32_t pad1C;
    uint64_t pad20;
    void* owner;
    uint64_t pad30;
    int32_t pooled;
};

struct FmodChanOwner {
    uint8_t pad00[0x194];
    int32_t activeCount;
};

struct FmodDelayWet {
    uint8_t pad00[0x668];
    float wetRatio;
    uint8_t pad66C[0x20];
    int32_t wetSamples;
    uint8_t pad690[0x158];
    float* params;
    uint8_t pad7F0[0x88];
    int32_t maxSamples;
};

struct FmodStreamSync {
    uint8_t pad00[0x2C];
    uint32_t flags;
    uint8_t pad30[0x0C];
    uint32_t pos;
    uint8_t pad40[0x10];
    uint32_t stateFlags;
    uint8_t pad54[0x7C];
    void* sub;
    uint8_t padD8[0x158];
    FmodStreamSync* parent;
};

struct FmodEqObj {
    uint8_t pad00[0x48];
    int16_t numBands;
    int16_t numSamples;
    uint32_t pad4C;
    float* bands[32];
    uint8_t pad150[0x92];
    int16_t dirty;
};

struct FmodAsyncPos {
    uint8_t pad00[0x28];
    struct Owner {
        uint8_t pad00[0x20D0];
        void* crit;
    }* owner;
    uint8_t pad30[0x58];
    uint32_t samplePos;
};

struct FmodPcm8Fmt {
    uint8_t pad00[0x100];
    int32_t format;
    uint8_t pad104[0x24];
};

struct FmodPcm8Reader {
    uint8_t pad00[0x40];
    FmodPcm8Fmt* formats;
    uint8_t pad48[0x198];
    void* stream;
    uint8_t pad1E8[0x28];
    int32_t formatIdx;
};

struct FmodAsioInfo {
    uint8_t pad00[0x18];
    uint8_t caps[0x08];
    uint8_t payload[0x10];
    int32_t mode;
    uint8_t tail[0x5C];
};

struct FmodBusSlot {
    uint64_t a;
    uint32_t bit;
    uint32_t b;
    uint64_t c;
    uint64_t d;
    uint32_t e;
    uint32_t pad24;
};

struct FmodBusEntry {
    uint8_t pad00[0x30];
    FmodBusSlot* slotBase;
    uint8_t pad38[0x48];
};

struct FmodBusTable {
    FmodBusEntry entries[16];
};

struct SoundKitHolder {
    uint8_t pad00[0x28];
    int32_t count;
};

inline FmodRootCtx* Root() {
    return *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal);
}

inline uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

// 0x14153eb40 (153B) - Sound_PostDoneLoadingMsg
int32_t Sound_PostDoneLoadingMsg(void* owner, uint32_t token) {
    if (g_se3QueueOwner && !g_se3QueueClosed) {
        sub_1404E1320(g_se3QueueLock);
        auto* msg = static_cast<Se3DoneMsg*>(sub_142362A20(g_se3MsgPool, 0, g_se3DoneMsgTag, -2, 1));
        msg->next = nullptr;
        msg->prev = nullptr;
        msg->owner = owner;
        msg->token = token;
        auto* tail = static_cast<Se3DoneMsg*>(g_se3MsgTail);
        msg->next = tail;
        msg->prev = tail->prev;
        tail->prev = msg;
        g_se3MsgTail = msg;
        sub_1404E1360(g_se3QueueLock);
    }
    return 0;
}

// 0x14159ceb0 (153B) - Sound_FrustumTestMask6
int32_t Sound_FrustumTestMask6(const FrustumPlane* planes, const float* bounds, uint32_t mask) {
    const float* corners[2] = { bounds + 3, bounds };
    for (int32_t i = 0; i < 6; ++i) {
        if ((mask & (1u << i)) == 0) continue;
        const FrustumPlane& p = planes[i];
        float px = corners[(*reinterpret_cast<const uint32_t*>(&p.nx)) >> 31][0];
        float py = corners[(*reinterpret_cast<const uint32_t*>(&p.ny)) >> 31][1];
        float pz = corners[(*reinterpret_cast<const uint32_t*>(&p.nz)) >> 31][2];
        if (px * p.nx + py * p.ny + pz * p.nz + p.dist < -0.01944444f) {
            return 0;
        }
    }
    return 3;
}

// 0x141cdf4c0 (152B) - Sound_FlushSpeakerBlocks
void Sound_FlushSpeakerBlocks(FmodSpeakerSet* self, uint8_t enabled) {
    self->enabled = enabled;
    for (int32_t i = 0; i < 4; ++i) {
        uint8_t local[0x80];
        *reinterpret_cast<int32_t*>(local) = i;
        if (static_cast<uint32_t>(i) <= 3u) {
            for (size_t k = 0; k < 0x80; ++k) {
                local[k] = self->blocks[i][k];
            }
        }
        sub_141CDF5B0(self, local);
    }
}

// 0x141ce86d0 (152B) - Sound_ReadCodecFrame
int32_t Sound_ReadCodecFrame(uint8_t* iface, void* /*a*/, uint32_t /*b*/, uint32_t* outSamples) {
    auto* self = iface ? reinterpret_cast<FmodCodecBridge*>(iface - 0x38) : nullptr;
    if (!self->stream) return 0x25;
    if (!self->primed) sub_141D4E250(self);
    *outSamples = self->lastSamples;
    self->primed = 0;
    if (sub_141D4D1D0(self->stream) == 4) {
        *outSamples = 0;
        return 0x16;
    }
    return 0;
}

// 0x141d3e470 (152B) - Sound_EnsureOutputDeviceA
int32_t Sound_EnsureOutputDeviceA(uint8_t* iface) {
    auto* self = iface ? reinterpret_cast<FmodOutDeviceObj*>(iface - 0x38) : nullptr;
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = self->root;
    if (!self->driver) {
        void* mem = sub_141C978C0(self->root->alloc, 0x18, g_fmodOutFile, 0x2E0, 0);
        self->driver = sub_141D64130(mem);
        if (!self->driver) return 0x2B;
    }
    return (sub_1403A9E90(self->driver) <= 0) ? 0x43 : 0;
}

// 0x141ca8b20 (150B) - Sound_InitStreamChannelBase
FmodChanBase* Sound_InitStreamChannelBase(FmodChanBase* self) {
    sub_141C9ABF0(self);
    self->slotType = 4;
    self->vtable = g_fmodStreamChanVtable;
    self->activeIndex = -1;
    self->parentChan = 0;
    self->groupNode = 0;
    self->channelMode = 0;
    self->readCallback = 0;
    self->stateFlags = 0;
    self->userHandle = 0;
    self->streamHandle = 0;
    self->dspHead = 0;
    self->priorityBias = 2;
    for (size_t i = 0; i < sizeof(self->extra); ++i) self->extra[i] = 0;
    self->syncTarget = 0;
    return self;
}

// 0x141c85e20 (149B) - Sound_ReleaseGroupChannel
int32_t Sound_ReleaseGroupChannel(FmodGroupWrap* self, int32_t index) {
    int32_t count = 0;
    void* chan = nullptr;
    if (!self->ready) return 0x4F;
    int32_t err = sub_141C838F0(self, &count);
    if (err != 0) return err;
    if (index < 0 || index >= count) return 0x25;
    err = sub_141CD0970(self->group, index, &chan);
    if (err != 0) return err;
    if (chan) {
        err = sub_141CD1080(self->group, chan);
        if (err != 0) return err;
    }
    return 0;
}

// 0x141c839f0 (148B) - Sound_GetChannelGroupParam
int32_t Sound_GetChannelGroupParam(FmodGroupWrap* self, int32_t index, int32_t* outParam) {
    int32_t count = 0;
    void* chan = nullptr;
    if (!self->ready) return 0x4F;
    if (!outParam) return 0x25;
    int32_t err = sub_141C838F0(self, &count);
    if (err != 0) return err;
    if (index < 0 || index >= count) return 0x25;
    sub_141CD0970(self->group, index, &chan);
    *outParam = chan ? static_cast<FmodGroupChan*>(chan)->param : 0;
    return 0;
}

// 0x14159edf0 (147B) - Sound_AdvanceAnimCursor
void Sound_AdvanceAnimCursor(const SoundAnimTrack* track, SoundAnimCursor* cursor) {
    uint8_t flags = cursor->flags;
    if ((flags & 2u) != 0) return;
    uint64_t nextIdx = ((flags & 1u) != 0) ? 0u : (cursor->frameIdx + 1u);
    float sum = cursor->stepDur + cursor->curSum;
    flags &= static_cast<uint8_t>(~1u);
    cursor->frameIdx = nextIdx;
    cursor->prevSum = sum;
    if (nextIdx >= track->frameCount) {
        cursor->frameIdx = track->frameCount - 1u;
        cursor->frac = 1.0f;
        cursor->flags = static_cast<uint8_t>(flags | 2u);
        return;
    }
    cursor->curSum = sum;
    cursor->stepDur = sub_14159F220(track, cursor->mode);
    cursor->flags = static_cast<uint8_t>(flags & ~2u);
    cursor->frac = 0.0f;
}

// 0x141ce2d20 (147B) - Sound_ReadCodecHeaderBlock
int32_t Sound_ReadCodecHeaderBlock(FmodStreamHdr* hdr, void* /*a*/, void* stream, uint8_t* outValid) {
    if (sub_141D4C980(stream, &hdr->version, 4, 1) != 1) return 5;
    if (hdr->version == 1) {
        if (sub_141D4C980(stream, &hdr->offsetA, 8, 1) != 1) return 5;
        if (sub_141D4C980(stream, &hdr->offsetB, 8, 1) != 1) return 5;
        *outValid = 1;
    }
    return 0;
}

// 0x141d3e720 (147B) - Sound_GetOutputDriverCountA
int32_t Sound_GetOutputDriverCountA(uint8_t* iface, int32_t* outCount) {
    auto* self = iface ? reinterpret_cast<FmodOutDeviceObj*>(iface - 0x38) : nullptr;
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = self->root;
    if (!self->driver) {
        void* mem = sub_141C978C0(self->root->alloc, 0x18, g_fmodOutFile, 0x295, 0);
        self->driver = sub_141D64130(mem);
        if (!self->driver) return 0x2B;
    }
    *outCount = sub_1403A9E90(self->driver);
    return 0;
}

// 0x141d3df10 (146B) - Sound_InitAsioDefault
int32_t Sound_InitAsioDefault(uint32_t flags, uint32_t extra) {
    FmodAsioInfo info{};
    if (sub_141D63700(info.payload, info.caps) == 0) {
        info.mode = 3;
    }
    return sub_141D3F660(g_fmodAsioGlobal, &info, flags, extra);
}

// 0x141ccfa70 (143B) - Sound_AllocDspParamSlots
int32_t Sound_AllocDspParamSlots(FmodDspParams* dst, void* name, void* desc, int32_t count) {
    if (count < 0) return 0x25;
    if (count != 0) {
        dst->slots = sub_141C978C0(Root()->alloc, static_cast<uint32_t>(count * 8), g_fmodDspParamFile, 0x40, 0);
        if (!dst->slots) return 0x2B;
    }
    dst->count = count;
    dst->name = name;
    dst->desc = desc;
    return 0;
}

// 0x141cfaf30 (143B) - Sound_FindActiveSlotParam
int32_t Sound_FindActiveSlotParam(uint8_t* iface, uint32_t targetIdx, uint32_t* outParam) {
    if (targetIdx > 15u || !outParam) return 0x25;
    uint32_t found = 0;
    for (int32_t i = 0; i < 16; ++i) {
        auto* entry = (iface ? reinterpret_cast<FmodBankEntry*>(iface - 0x38) : nullptr) + i;
        if (entry->handle) {
            if (targetIdx == found) {
                *outParam = entry->param;
                return 0;
            }
            ++found;
        }
    }
    return 0;
}

// 0x141ce4520 (142B) - Sound_SeekStreamCom
int32_t Sound_SeekStreamCom(FmodComStream* self, uint32_t pos, int32_t origin, uint32_t* outPos) {
    uint32_t mode = 0;
    if (origin == 0) mode = 0;
    else if (origin == 1) mode = 1;
    else if (origin == 2) mode = 2;
    else return static_cast<int32_t>(0x80070057u);
    if (sub_141CA3670(self->inner, pos, mode) != 0) return 1;
    if (outPos) {
        uint32_t cur = 0;
        sub_141CA3A30(self->inner, &cur);
        outPos[0] = cur;
        outPos[1] = 0;
    }
    return 0;
}

// 0x14159a5a0 (141B) - Sound_Angle2D
float Sound_Angle2D(const float* v) {
    float x = v[0];
    float y = v[1];
    float len = std::sqrtf(x * x + y * y);
    float absLen = len < 0.0f ? -len : len;
    if (absLen < 2.38418579e-7f) return 0.0f;
    float c = x / len;
    if (c < -1.0f) c = -1.0f;
    else if (c > 1.0f) c = 1.0f;
    float ang = sub_140537FE0(c);
    if (y < 0.0f) return 6.28318548f - ang;
    return ang;
}

// 0x141524ee0 (140B) - Sound_FindOrCreateEntry
void* Sound_FindOrCreateEntry(int32_t id) {
    auto* end = reinterpret_cast<SoundEntryMapNode*>(&g_soundEntryMapHead);
    auto* cur = static_cast<SoundEntryMapNode*>(g_soundEntryMapHead);
    auto* lb = end;
    while (cur) {
        if (cur->key >= id) {
            lb = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (lb != end && id >= lb->key && lb->value) {
        return lb->value;
    }
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_soundEntryDb, id, 0, &handle);
    if (!rec) return nullptr;
    return sub_1415291B0(id, rec);
}

// 0x14159cbf0 (140B) - Sound_FrustumTestAll6
int32_t Sound_FrustumTestAll6(const FrustumPlane* planes, const float* bounds) {
    const float* corners[2] = { bounds + 3, bounds };
    for (int32_t i = 0; i < 6; ++i) {
        const FrustumPlane& p = planes[i];
        float px = corners[(*reinterpret_cast<const uint32_t*>(&p.nx)) >> 31][0];
        float py = corners[(*reinterpret_cast<const uint32_t*>(&p.ny)) >> 31][1];
        float pz = corners[(*reinterpret_cast<const uint32_t*>(&p.nz)) >> 31][2];
        if (px * p.nx + py * p.ny + pz * p.nz + p.dist < -0.01944444f) {
            return 0;
        }
    }
    return 3;
}

// 0x141c8ad20 (140B) - Sound_DetachChannelNode
int32_t Sound_DetachChannelNode(FmodChanOwner* owner, FmodChanLink* node) {
    if (!node) return 0x25;
    if (node->owner != owner) return 0x28;
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = node;
    node->next = node;
    node->slotIdx = -1;
    node->zero10 = 0;
    if (node->pooled == 0) {
        sub_141C97A20(Root()->alloc, node, g_fmodChanFile, 0xC9F);
    }
    --owner->activeCount;
    sub_141C8F160(owner);
    return 0;
}

// 0x1415021f0 (138B) - Sound_EvalTransformColor
void Sound_EvalTransformColor(const void* src, const void* ctx, float* outVec) {
    if (!ctx) {
        outVec[0] = 1.0f;
        outVec[1] = 1.0f;
        outVec[2] = 0.0f;
        outVec[3] = 0.0f;
        return;
    }
    void* handle = nullptr;
    sub_1403E93B0(src, &handle);
    uint64_t val = *static_cast<const uint64_t*>(sub_1403E77D0(ctx, nullptr));
    struct Args {
        uint64_t zero;
        uint64_t a;
        uint64_t b;
        uint8_t flag;
    } args{ 0, val, val, 0 };
    sub_140A19600(handle, &args, outVec);
}

// 0x141565020 (138B) - Sound_ShouldAllowRegionMusic
bool Sound_ShouldAllowRegionMusic(uint32_t areaId, uint32_t state) {
    if (areaId == g_musicCurArea && sub_14152A080(g_musicCurZone)) {
        return true;
    }
    if ((state - 4u) > 3u && (state - 11u) > 1u) {
        return true;
    }
    uint32_t prev = g_musicPrevState;
    if (((prev - 4u) <= 3u || (prev - 11u) <= 1u) && sub_14152A080(g_musicCurZone)) {
        return false;
    }
    uint32_t now = sub_14097AA80();
    uint32_t key = areaId;
    return now >= *sub_14084E380(g_musicTimeDb, &key);
}

// 0x141cdf2f0 (136B) - Sound_ResetMixerBusSlot
int32_t Sound_ResetMixerBusSlot(FmodBusTable* self, int32_t busIdx, int32_t slotIdx) {
    FmodBusEntry* bus = &self->entries[busIdx];
    if (!bus->slotBase) return 0x25;
    FmodBusSlot* slot = &bus->slotBase[slotIdx];
    slot->a = 0;
    slot->bit = 0x10u << (busIdx & 31);
    slot->b = 0;
    slot->c = 0;
    slot->e = 0;
    if (!bus->slotBase) return 0x25;
    slot->d = 0;
    return 0;
}

// 0x141cbc400 (135B) - Sound_SetDelayWetTime
bool Sound_SetDelayWetTime(FmodDelayWet* self, float* paramBlock) {
    float val = paramBlock[5];
    if (val < 0.0f) {
        val = 0.0f;
        paramBlock[5] = 0.0f;
    } else if (val > 0.3f) {
        val = 0.3f;
        paramBlock[5] = 0.3f;
    }
    self->params[5] = val;
    self->wetRatio = val;
    int32_t samples = static_cast<int32_t>(static_cast<float>(self->maxSamples) * val);
    self->wetSamples = samples ? samples : 1;
    sub_141CBC520(self);
    return false;
}

// 0x141d1d620 (132B) - Sound_SocketRecvAll
int32_t Sound_SocketRecvAll(int64_t sock, uint8_t* dst, uint32_t len, uint32_t* outRecv) {
    if (sock == -1) return 0x33;
    *outRecv = 0;
    while (len != 0) {
        int32_t n = sub_1404F58D3(sock, dst, len, 0);
        if (n == -1) {
            return (sub_1404F58EB() == 0x2733) ? 0x35 : 0x33;
        }
        *outRecv += static_cast<uint32_t>(n);
        dst += n;
        len -= static_cast<uint32_t>(n);
    }
    return 0;
}

// 0x141525260 (131B) - Sound_HasInactiveKitEntry
bool Sound_HasInactiveKitEntry(SoundKitHolder* self, int32_t* outIndex) {
    int32_t count = self->count;
    for (int32_t i = 0; i < count; ++i) {
        if (!sub_14020A9A0()) {
            if (outIndex) *outIndex = i;
            return true;
        }
        void* kit = sub_141525B10(self, i);
        int32_t id = kit ? sub_14151CAC0(kit) : 0;
        if (sub_1405AB200(id, 0, 0) != 1) {
            if (outIndex) *outIndex = i;
            return true;
        }
    }
    return false;
}

// 0x141ca5480 (131B) - Sound_SyncStreamBuffer
int32_t Sound_SyncStreamBuffer(FmodStreamSync* self) {
    FmodStreamSync* parent = self->parent;
    if (parent) {
        uint32_t len = parent->pos;
        if ((self->flags & 0x400u) == 0 && self->pos <= parent->pos && !self->sub && (parent->flags & 0x40u) != 0) {
            len = self->pos;
        }
        int32_t err = sub_141CA4D40(self, 0, len, 0, 0);
        if (err != 0 && err != 0x16) return err;
        FmodStreamSync* p = self->parent;
        if (len < p->pos) {
            sub_141C8A8B0(p, len, p->pos - len);
        }
    }
    self->stateFlags &= ~0x10u;
    return 0;
}

// 0x141d1a720 (131B) - Sound_SetChannelLevels
int32_t Sound_SetChannelLevels(FmodEqObj* self, int32_t band, const float* values, int32_t count) {
    if (!values) return 0x25;
    if (count == 0) return 0;
    if (band >= self->numBands) return 0x27;
    float* dst = self->bands[band];
    for (int32_t i = 0; i < self->numSamples; ++i) {
        dst[i] = (i < count) ? values[i] : 0.0f;
    }
    self->dirty = 1;
    sub_141D19FD0(self);
    return 0;
}

// 0x141585a50 (130B) - Sound_AllocEmitter
void* Sound_AllocEmitter() {
    uint32_t hash = Fnv1aHash(g_soundEmitterFile + 1);
    void* mem = sub_14020A0E0(0x38, 11, g_soundEmitterFile, hash, 0xC0);
    if (!mem) return nullptr;
    *static_cast<void**>(mem) = g_soundEmitterVtable;
    sub_140210770(static_cast<uint8_t*>(mem) + 8);
    sub_141585CE0(mem);
    return mem;
}

// 0x141c9e3d0 (128B) - Sound_GetAsyncSamplePos
int32_t Sound_GetAsyncSamplePos(FmodAsyncPos* self, uint32_t* outPos, uint8_t sync) {
    if (!outPos) return 0x25;
    if (sync) {
        sub_141C81830(self->owner, 1, self);
        sub_141CA04F0(self->owner->crit);
        *outPos = self->samplePos;
        sub_141CA0570(self->owner->crit);
        return 0;
    }
    *outPos = self->samplePos;
    return 0;
}

// 0x141ce7980 (127B) - Sound_ReadUnsignedPcm8
int32_t Sound_ReadUnsignedPcm8(FmodPcm8Reader* self, uint8_t* dst, uint32_t count, uint32_t* outRead) {
    int32_t err = sub_141CA30C0(self->stream, dst, 1, count, outRead);
    if (err == 0 || err == 0x16) {
        if (self->formats[self->formatIdx].format == 1) {
            for (uint32_t i = 0; i < *outRead; ++i) {
                dst[i] ^= 0x80u;
            }
        }
    }
    return err;
}

// 0x141d3e6a0 (127B) - Sound_GetOutputDriverCountB
int32_t Sound_GetOutputDriverCountB(FmodOutDeviceObj* self, int32_t* outCount) {
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = self->root;
    if (!self->driver) {
        void* mem = sub_141C978C0(self->root->alloc, 0x18, g_fmodOutFile, 0x295, 0);
        self->driver = sub_141D64130(mem);
        if (!self->driver) return 0x2B;
    }
    *outCount = sub_1403A9E90(self->driver);
    return 0;
}
