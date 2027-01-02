#include "wow/sound.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
void sub_1402F73C0(char* dst, const char* fmt, ...);                                                           // 0x1402F73C0
int32_t sub_141C88060(void* sys);                                                                              // 0x141C88060
void sub_141CD6640(void* mgr, const void* props);                                                              // 0x141CD6640
void sub_141CD65E0(void* mgr, const void* props);                                                              // 0x141CD65E0
void sub_141CD6610(void* mgr, const void* props);                                                              // 0x141CD6610
void sub_141C91D50(void* chan);                                                                                // 0x141C91D50
int32_t sub_141CD44B0(uint32_t mode);                                                                          // 0x141CD44B0
void sub_141CA01D0(char* dst, const char* src, uint32_t cap);                                                  // 0x141CA01D0
int32_t sub_141CA30C0(void* stream, uint8_t* dst, uint32_t elemSize, uint32_t count, uint32_t* outRead);       // 0x141CA30C0
float sub_14158F380(const void* ctx, float t);                                                                 // 0x14158F380
void sub_14153E930(int32_t line, const char* file, int32_t level, const char* message);                        // 0x14153E930
void sub_1415326A0(uint32_t handle, uint32_t flag);                                                            // 0x1415326A0
void sub_141565BD0(void* state);                                                                               // 0x141565BD0
float sub_142344D00(float angle);                                                                              // 0x142344D00
float* sub_14159F7E0(const float* a, const float* b, float* out);                                              // 0x14159F7E0
const void* sub_1403E77D0(const void* src, void* outCtx);                                                      // 0x1403E77D0
void sub_140A19600(void* handle, const void* args, float* outVec);                                             // 0x140A19600
void sub_141C97A20(void* alloc, void* ptr, const char* file, uint32_t line);                                   // 0x141C97A20
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                       // 0x1404FFA10
void sub_141D4E250(void* dec);                                                                                 // 0x141D4E250
int32_t sub_141D4D1D0(void* dec);                                                                              // 0x141D4D1D0
int32_t sub_141CCFDF0(void* dsp, void* buf, uint32_t samples);                                                 // 0x141CCFDF0
uint32_t sub_140539824(const void* buf, size_t elemSize, uint32_t count, void* file);                          // 0x140539824
void sub_141CA04F0(void* crit);                                                                                // 0x141CA04F0
void sub_141CA0570(void* crit);                                                                                // 0x141CA0570
int32_t sub_141D4E630(void* self, void* dec, uint32_t samplePos);                                              // 0x141D4E630
void* sub_1403CC940(void* msg, uint32_t level, const char* file, uint32_t line);                               // 0x1403CC940
void* sub_1403CD170(void* stream, const char* text);                                                           // 0x1403CD170
void sub_1403CCB30(void* holder, void* stream);                                                                // 0x1403CCB30
void sub_1403CCA70(void* msg);                                                                                 // 0x1403CCA70
void sub_1422195F0(void* dst, const void* src);                                                                // 0x1422195F0
void* sub_141C97500(void* alloc, uint32_t size, const char* file, uint32_t line, uint32_t flags, uint8_t zero);// 0x141C97500
uint32_t sub_1415920F0(void* curve);                                                                           // 0x1415920F0
float sub_1415921D0(void* curve, uint32_t idx);                                                                // 0x1415921D0
int32_t sub_141CE0510(void* listener, const void* pos, const void* vel, float* outA, float* outB);             // 0x141CE0510
void sub_141CA1280(void* sub);                                                                                 // 0x141CA1280
void sub_141CA0510(void* crit, uint32_t flag);                                                                 // 0x141CA0510
int32_t sub_141CD2E50(void* hw, uint32_t cmd, uint8_t* hdr, uint32_t hdrLen,
                      uint8_t a, uint8_t b, uint8_t c, uint8_t d, uint32_t e, uint32_t f);                     // 0x141CD2E50
void sub_141C959F0(void* chan, uint32_t mode);                                                                 // 0x141C959F0
float sub_140537FE0(float w);                                                                                  // 0x140537FE0
void sub_1404FF230(void* dst, const void* src, size_t size);                                                   // 0x1404FF230
void sub_141C90D00(void* self, void** outChan);                                                                // 0x141C90D00
void sub_141CD0A20(void* chan, void* owner, void* a, void* b, uint32_t c, uint32_t d, uint32_t e);             // 0x141CD0A20
void sub_1403E74B0(void* buf, uint32_t flags, const void* src);                                                // 0x1403E74B0
void sub_141514F40(void* ctx);                                                                                 // 0x141514F40
void sub_1415151D0(void* ctx);                                                                                 // 0x1415151D0
}

extern const char g_soundFmtInt[];             // 0x1425F4F20
extern const char g_soundFmtF02[];             // 0x14285A59C
extern const char g_soundFmtF1[];              // 0x1427FB394
extern void* g_fmodChanVtable;                 // 0x1428595A8
extern uint8_t g_fmodPluginReady;              // 0x14327BBE0
extern const char* const* g_fmodPluginTable[]; // 0x14327BC10
extern const float g_soundFilterKernel[];      // 0x1427DFEB0
extern const char g_soundSi3File[];            // 0x1427DD4F0
extern const char g_soundSi3MsgA[];            // 0x1427DD600
extern const char g_soundSi3MsgB[];            // 0x1427DD670
extern uint32_t g_soundAmbLoops[];             // 0x142BACF9C
extern uint32_t g_soundAmbLoopEnd[];           // 0x142BAD064
extern uint8_t g_soundAmbState[];              // 0x142BACF90
extern uint32_t g_soundAmbHandleA;             // 0x142BACF98
extern uint32_t g_soundAmbHandleB;             // 0x142BACF94
extern uint32_t g_soundAmbClearExtra;          // 0x142BAD06C
extern uint32_t g_soundAmbFrameReset;          // 0x14316FDB0
extern uint8_t g_fmodAllocGlobal[16];          // 0x142BCD7B0
extern const char g_fmodMetaNodeFile[];        // 0x142859710
extern const char g_pbMsgFileA[];              // 0x1427DF080
extern const char g_pbMsgFileB[];              // 0x1427DF2F0
extern const char g_pbCheckFailed[];           // 0x1426A9998
extern const char g_fmodWcsDupFile[];          // 0x14285D820
extern const char g_fmodStreamFile[];          // 0x142859AE0
extern uint32_t g_soundMusicLoops[];           // 0x142BAD08C
extern uint32_t g_soundMusicLoopEnd[];         // 0x142BAD154
extern uint8_t g_soundMusicState[];            // 0x142BAD080
extern uint32_t g_soundMusicHandleA;           // 0x142BAD088
extern uint32_t g_soundMusicHandleB;           // 0x142BAD084
extern uint32_t g_soundMusicClearExtra;        // 0x142BAD15C
extern const char g_fmodStrDupFile[];          // 0x1428598C0
extern uint32_t g_soundTlsSlot;                // 0x142CBA4E0
extern uint64_t g_soundTickCount;              // 0x142BAC858

namespace {

struct FmodRootCtx {
    void* vtable;
    void* alloc;
};

struct FmodLink {
    FmodLink* next;
    FmodLink* prev;
    void* owner;
};

struct FmodDspQuadParams {
    uint8_t pad00[0xC1E0];
    float gain;
    int32_t modeA;
    int32_t modeB;
    int32_t modeC;
};

struct FmodChorusParams {
    uint8_t pad00[0x1B8];
    int32_t depth;
    float mix;
    float rate;
    float delay;
    float feedback;
};

struct FmodReverbSys {
    uint8_t pad00[0x22];
    uint8_t reverbReady;
    uint8_t pad23[0x939D];
    void* groupMgr;
};

struct FmodChanSysId {
    uint8_t pad00[0x959C];
    uint32_t slotId;
};

struct FmodChanListHdr {
    FmodLink link;
    int32_t tag;
    uint32_t pad1C;
};

struct FmodChannelNode {
    void* vtable;
    FmodLink rootLink;
    uint8_t pad20[0x08];
    FmodChanListHdr listA;
    FmodChanListHdr listB;
    uint32_t index;
    uint32_t pad6C;
    uint64_t pad70;
    uint32_t handleAlt;
    uint32_t pad7C;
    FmodChanSysId* sys;
    uint8_t pad88[0x88];
    uint32_t handle;
    uint8_t pad114[0x2C];
    FmodLink listC;
};

struct FmodTagBlockReader {
    uint8_t pad00[0x258];
    uint8_t** blocks;
};

struct FmodPcmFormatEntry {
    uint8_t pad00[0x100];
    int32_t mode;
    uint8_t pad104[0x24];
};

struct FmodPcmXorStream {
    uint8_t pad00[0x08];
    FmodPcmFormatEntry* formats;
    uint8_t pad10[0x198];
    void* stream;
    uint8_t pad1B0[0x28];
    int32_t fmtIdx;
};

struct SoundSi3Config {
    uint8_t pad00[0x06];
    uint32_t magic;
    uint8_t pad0A[0x1A];
    uint32_t bufferSize;
    uint32_t maxChannels;
    uint8_t pad2C[0x0C];
    uint64_t sampleRate;
};

struct FmodRingBufObj {
    uint8_t pad00[0x4B0];
    uint8_t* base;
    uint32_t capacity;
};

struct FmodMetaNode {
    FmodLink link;
    uint8_t pad18[0x50];
    void* name;
};

struct FmodFlangerParams {
    uint8_t pad00[0x1A8];
    float depth;
    float rate;
    float mix;
};

struct FmodHighpassParams {
    uint8_t pad00[0x1B4];
    float cutoff;
    float resonance;
    float gain;
};

struct FmodPluginContainer {
    uint8_t pad00[0x01];
    uint8_t clearBuf[0x100];
    uint8_t pad101[0x8F];
    FmodLink listA;
    uint8_t pad1A8[0xA0];
    FmodChanListHdr listB;
    uint8_t pad268[0xE0];
    FmodLink listC;
    uint8_t pad360[0xC0];
    uint64_t extra;
    uint32_t active;
};

struct FmodPcmDecObj {
    uint8_t pad00[0x1CC];
    uint32_t lastRead;
    uint8_t pad1D0[0x10];
    FmodPcmFormatEntry* formats;
    uint8_t pad1E8[0x10];
    void* decoder;
    uint8_t primed;
};

struct FmodWavWriter {
    uint8_t pad00[0x348];
    uint8_t* buf;
    uint32_t bufSamples;
    uint32_t writtenBytes;
    uint8_t pad358[0x0C];
    uint32_t totalWritten;
    int32_t xorMode;
    uint32_t pad36C;
    void* fileHandle;
};

struct FmodFadeQueueObj {
    uint8_t pad00[0x160];
    FmodLink head;
    void* crit;
};

struct FmodStopChanSys {
    uint8_t pad00[0x41B8];
    FmodLink recycleHead;
};

struct FmodStopChanObj {
    FmodLink link;
    FmodStopChanSys* sys;
    uint8_t channel[0x2A0];
    uint64_t slotRef;
    uint8_t pad2C8[0x7C];
    int32_t state;
    uint8_t pad348[0x2C];
    uint8_t active;
};

struct SoundEmitterLoopBank {
    uint32_t pad00;
    uint32_t handleA;
    uint32_t handleB;
    uint32_t loops[50];
    uint64_t tailLo;
    uint32_t tailHi;
};

struct FmodMemStreamObj {
    uint8_t pad00[0x2C];
    uint32_t length;
    uint8_t pad30[0x1D4];
    uint32_t cursor;
    uint8_t* buffer;
};

struct FmodStreamNodeObj {
    FmodLink link;
    uint8_t sub[0x150];
    uint8_t active;
    uint8_t pad169[0x2F];
    void* crit;
};

struct FmodHwVoiceCfg {
    uint8_t pad00[0x1C];
    uint8_t a;
    uint8_t pad1D[3];
    uint8_t b;
    uint8_t pad21[3];
    uint8_t c;
    uint8_t pad25[3];
    uint8_t d;
};

struct FmodDspChanRef {
    uint8_t pad00[0x108];
    void* owner;
};

struct SoundDisplaySrc {
    uint8_t pad00[0x08];
    uint8_t lowByte;
    uint8_t pad09[0x0B];
    uint32_t flags;
};

struct SoundDisplayDst {
    uint8_t pad00[0x58];
    uint8_t packed[0x10];
    uint32_t extra;
    uint8_t pad6C[0x14];
    uint8_t nameBuf[8];
};

inline FmodRootCtx* Root() {
    return *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal);
}

} // namespace

// 0x141cc8670 (265B) - Sound_GetDspParamFloatOrText
int32_t Sound_GetDspParamFloatOrText(const FmodDspQuadParams* self, int32_t index, float* outVal, char* outText) {
    if (index == 0) {
        if (outVal) *outVal = self->gain;
        if (outText) sub_1402F73C0(outText, g_soundFmtF02, static_cast<double>(self->gain));
    } else if (index == 1) {
        if (outVal) *outVal = static_cast<float>(self->modeA);
        if (outText) sub_1402F73C0(outText, g_soundFmtInt, self->modeA);
    } else if (index == 2) {
        if (outVal) *outVal = static_cast<float>(self->modeB);
        if (outText) sub_1402F73C0(outText, g_soundFmtInt, self->modeB);
    } else if (index == 3) {
        if (outVal) *outVal = static_cast<float>(self->modeC);
        if (outText) sub_1402F73C0(outText, g_soundFmtInt, self->modeC);
    }
    return 0;
}

// 0x141cb09e0 (254B) - Sound_GetChorusParamValue
int32_t Sound_GetChorusParamValue(const FmodChorusParams* self, int32_t index, float* outVal, char* outText) {
    if (index == 0) {
        const float* p = self ? &self->mix : reinterpret_cast<const float*>(0x1F4);
        *outVal = *p;
        sub_1402F73C0(outText, g_soundFmtF02, static_cast<double>(*p));
    } else if (index == 1) {
        const float* p = self ? &self->rate : reinterpret_cast<const float*>(0x1F8);
        *outVal = *p;
        sub_1402F73C0(outText, g_soundFmtF1, static_cast<double>(*p * 100.0f));
    } else if (index == 2) {
        const int32_t* p = self ? &self->depth : reinterpret_cast<const int32_t*>(0x1F0);
        *outVal = static_cast<float>(*p);
        sub_1402F73C0(outText, g_soundFmtInt, *p);
    } else if (index == 3) {
        const float* p = self ? &self->delay : reinterpret_cast<const float*>(0x1FC);
        *outVal = *p;
        sub_1402F73C0(outText, g_soundFmtF1, static_cast<double>(*p * 100.0f));
    } else if (index == 4) {
        const float* p = self ? &self->feedback : reinterpret_cast<const float*>(0x200);
        *outVal = *p;
        sub_1402F73C0(outText, g_soundFmtF1, static_cast<double>(*p * 100.0f));
    }
    return 0;
}

// 0x141c83320 (181B) - Sound_SetReverbProperties
int32_t Sound_SetReverbProperties(FmodReverbSys* sys, int32_t index, const void* props) {
    if (!props) return 0x25;
    if (!sys->reverbReady) {
        int32_t err = sub_141C88060(sys);
        if (err != 0) return err;
    }
    if (index == 0) sub_141CD6640(sys->groupMgr, props);
    else if (index == 1) sub_141CD65E0(sys->groupMgr, props);
    else if (index == 2) sub_141CD6610(sys->groupMgr, props);
    else return 0x25;
    return 0;
}

// 0x141c8f450 (181B) - Sound_InitChannelNode
FmodChannelNode* Sound_InitChannelNode(FmodChannelNode* self, uint32_t index, FmodChanSysId* sys) {
    self->rootLink.next = &self->rootLink;
    self->rootLink.prev = &self->rootLink;
    self->rootLink.owner = nullptr;
    self->vtable = g_fmodChanVtable;
    self->listA.link.next = &self->listA.link;
    self->listA.link.prev = &self->listA.link;
    self->listA.link.owner = nullptr;
    self->listA.tag = -1;
    self->listB.link.next = &self->listB.link;
    self->listB.link.prev = &self->listB.link;
    self->listB.link.owner = nullptr;
    self->listB.tag = -1;
    self->listC.next = &self->listC;
    self->listC.prev = &self->listC;
    self->listC.owner = nullptr;
    sub_141C91D50(self);
    self->index = index;
    self->sys = sys;
    uint32_t handle = (sys->slotId << 28) | ((index & 0xFFFu) << 16) | 1u;
    self->handle = handle;
    self->handleAlt = handle;
    return self;
}

// 0x141cd3e00 (180B) - Sound_GetPluginDescStrings
int32_t Sound_GetPluginDescStrings(int32_t index, char* dstA, uint32_t capA,
                                   char* dstB, uint32_t capB, char* dstC, uint32_t capC) {
    if (!g_fmodPluginReady) {
        int32_t err = sub_141CD44B0(0);
        if (err != 0) return err;
    }
    const char* const* entry = g_fmodPluginTable[index];
    if (!entry) return 0x25;
    if (dstA && capA) sub_141CA01D0(dstA, entry[0], capA);
    if (dstB && capB) sub_141CA01D0(dstB, entry[1], capB);
    if (dstC && capC) sub_141CA01D0(dstC, entry[2], capC);
    return 0;
}

// 0x141ce9630 (178B) - Sound_FindTagBlockItem
int32_t Sound_FindTagBlockItem(const FmodTagBlockReader* self, int32_t blockIdx, int32_t itemIdx,
                               uint8_t** outPtr, uint32_t* outSize) {
    uint8_t* block = self->blocks[blockIdx];
    int32_t offset = 8;
    for (;;) {
        uint32_t hdr = *reinterpret_cast<const uint32_t*>(block + offset);
        uint32_t dataLen = (hdr >> 1) & 0xFFFFFFu;
        uint32_t type = hdr >> 25;
        uint8_t* payload = block + offset + 4;
        if (type == 4u) {
            uint8_t* slot = payload + static_cast<size_t>(itemIdx) * 0x104;
            *outPtr = slot + 4;
            *outSize = *reinterpret_cast<const uint32_t*>(slot);
        } else if (type == 5u) {
            *outPtr = nullptr;
            *outSize = reinterpret_cast<const uint32_t*>(payload)[itemIdx];
        }
        offset += 4 + static_cast<int32_t>(dataLen);
        if ((hdr & 1u) == 0) break;
    }
    return 0;
}

// 0x141ce78d0 (175B) - Sound_ReadXorPcmBlock
int32_t Sound_ReadXorPcmBlock(FmodPcmXorStream* self, uint8_t* dst, uint32_t count, uint32_t* outRead) {
    int32_t err = sub_141CA30C0(self->stream, dst, count, 1, outRead);
    if ((err == 0 || err == 0x16) && self->formats[self->fmtIdx].mode == 1) {
        for (uint32_t i = 0; i < *outRead; ++i) {
            dst[i] ^= 0x80u;
        }
    }
    return err;
}

// 0x141592130 (157B) - Sound_EvalFilterKernel
float Sound_EvalFilterKernel(void* a, int32_t b, void* c) {
    struct LocalCtx {
        int32_t b;
        uint32_t pad04;
        void* c;
        void* a;
    } ctx{ b, 0, c, a };
    float sum = 0.0f;
    for (int32_t i = 0; i < 5; ++i) {
        float x = g_soundFilterKernel[i * 2] * 0.5f + 0.5f;
        sum += sub_14158F380(&ctx, x) * g_soundFilterKernel[i * 2 + 1];
    }
    return sum * 0.5f;
}

// 0x141548980 (125B) - Sound_LogAndInitSi3Config
void Sound_LogAndInitSi3Config(SoundSi3Config* cfg) {
    sub_14153E930(0x366, g_soundSi3File, 0, g_soundSi3MsgA);
    sub_14153E930(0x367, g_soundSi3File, 0, g_soundSi3MsgB);
    sub_14153E930(0x368, g_soundSi3File, 0, g_soundSi3MsgA);
    cfg->magic = 0x1010000u;
    cfg->bufferSize = 0x100u;
    cfg->maxChannels = 0x20u;
    cfg->sampleRate = 0xAC44u;
}

// 0x141569160 (125B) - Sound_StopAllAmbientLoops
void Sound_StopAllAmbientLoops() {
    for (uint32_t* p = g_soundAmbLoops; p < g_soundAmbLoopEnd; ++p) {
        sub_1415326A0(*p, 0);
        *p = 0;
    }
    sub_141565BD0(g_soundAmbState);
    sub_1415326A0(g_soundAmbHandleA, 0);
    sub_1415326A0(g_soundAmbHandleB, 0);
    g_soundAmbHandleA = 0;
    g_soundAmbHandleB = 0;
    g_soundAmbClearExtra = 0;
    g_soundAmbFrameReset = 0;
}

// 0x141d14580 (125B) - Sound_ComputeRingBufferSlice
int32_t Sound_ComputeRingBufferSlice(const FmodRingBufObj* self, uint32_t offset, uint32_t len,
                                     uint8_t** outPtr1, uint8_t** outPtr2, uint32_t* outLen1, uint32_t* outLen2) {
    uint32_t rem = offset % self->capacity;
    *outPtr1 = self->base + rem;
    if (rem + len > self->capacity) {
        *outPtr2 = self->base;
        *outLen1 = self->capacity - rem;
        *outLen2 = rem + len - self->capacity;
    } else {
        *outPtr2 = nullptr;
        *outLen1 = len;
        *outLen2 = 0;
    }
    return 0;
}

// 0x1415a1890 (124B) - Sound_RotateMat3AroundX
void Sound_RotateMat3AroundX(float* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    float rot[9] = {
        c, s, 0.0f,
        -s, c, 0.0f,
        0.0f, 0.0f, 1.0f,
    };
    float tmp[9];
    float* res = sub_14159F7E0(mat, rot, tmp);
    for (int32_t i = 0; i < 9; ++i) mat[i] = res[i];
}

// 0x1415a1950 (124B) - Sound_RotateMat3AroundZ
void Sound_RotateMat3AroundZ(float* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    float rot[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, c, s,
        0.0f, -s, c,
    };
    float tmp[9];
    float* res = sub_14159F7E0(mat, rot, tmp);
    for (int32_t i = 0; i < 9; ++i) mat[i] = res[i];
}

// 0x141506d30 (123B) - Sound_SampleTextureColor
void Sound_SampleTextureColor(void* handle, const void* texRef, float* outVec) {
    if (!texRef) {
        outVec[0] = 1.0f;
        outVec[1] = 1.0f;
        outVec[2] = 0.0f;
        outVec[3] = 0.0f;
        return;
    }
    uint64_t ctx = 0;
    const auto* val = static_cast<const uint64_t*>(sub_1403E77D0(texRef, &ctx));
    struct SampleArgs {
        uint64_t zero;
        uint64_t a;
        uint64_t b;
        uint8_t flag;
    } args{ 0, *val, *val, 0 };
    sub_140A19600(handle, &args, outVec);
}

// 0x141c9a940 (123B) - Sound_DestroyChannelMetaNode
int32_t Sound_DestroyChannelMetaNode(FmodMetaNode* node) {
    if (node->name) {
        sub_141C97A20(Root()->alloc, node->name, g_fmodMetaNodeFile, 0xA6);
    }
    node->link.prev->next = node->link.next;
    node->link.next->prev = node->link.prev;
    node->link.prev = &node->link;
    node->link.next = &node->link;
    node->link.owner = nullptr;
    sub_141C97A20(Root()->alloc, node, g_fmodMetaNodeFile, 0xAB);
    return 0;
}

// 0x141cc31c0 (123B) - Sound_GetFlangerParamValue
int32_t Sound_GetFlangerParamValue(const FmodFlangerParams* self, int32_t index, float* outVal, char* outText) {
    const float* p = nullptr;
    if (index == 0) p = self ? &self->mix : reinterpret_cast<const float*>(0x1E8);
    else if (index == 1) p = self ? &self->depth : reinterpret_cast<const float*>(0x1E0);
    else if (index == 2) p = self ? &self->rate : reinterpret_cast<const float*>(0x1E4);
    else return 0;
    *outVal = *p;
    sub_1402F73C0(outText, g_soundFmtF02, static_cast<double>(*p));
    return 0;
}

// 0x141cc49b0 (123B) - Sound_GetHighpassParamValue
int32_t Sound_GetHighpassParamValue(const FmodHighpassParams* self, int32_t index, float* outVal, char* outText) {
    const float* p = nullptr;
    if (index == 0) p = self ? &self->cutoff : reinterpret_cast<const float*>(0x1EC);
    else if (index == 1) p = self ? &self->resonance : reinterpret_cast<const float*>(0x1F0);
    else if (index == 2) p = self ? &self->gain : reinterpret_cast<const float*>(0x1F4);
    else return 0;
    *outVal = *p;
    sub_1402F73C0(outText, g_soundFmtF02, static_cast<double>(*p));
    return 0;
}

// 0x141cd57d0 (123B) - Sound_InitPluginContainer
FmodPluginContainer* Sound_InitPluginContainer(FmodPluginContainer* self) {
    self->active = 1;
    self->extra = 0;
    sub_1404FFA10(self->clearBuf, 0, sizeof(self->clearBuf));
    self->listA.next = &self->listA;
    self->listA.prev = &self->listA;
    self->listA.owner = nullptr;
    self->listB.link.next = &self->listB.link;
    self->listB.link.prev = &self->listB.link;
    self->listB.link.owner = nullptr;
    self->listB.tag = -1;
    self->listC.next = &self->listC;
    self->listC.prev = &self->listC;
    self->listC.owner = nullptr;
    return self;
}

// 0x141ce8770 (123B) - Sound_DecodePcmFrame
int32_t Sound_DecodePcmFrame(FmodPcmDecObj* self, void* /*a*/, uint32_t /*b*/, uint32_t* outSamples) {
    if (!self->decoder) return 0x25;
    if (!self->primed) sub_141D4E250(self->decoder);
    *outSamples = self->lastRead;
    self->primed = 0;
    if (sub_141D4D1D0(self->decoder) == 4) {
        *outSamples = 0;
        return 0x16;
    }
    return 0;
}

// 0x141d15010 (123B) - Sound_FlushWavWriterBlock
int32_t Sound_FlushWavWriterBlock(FmodWavWriter* self) {
    if (sub_141CCFDF0(self, self->buf, self->bufSamples) == 0) {
        if (self->xorMode == 1) {
            for (uint32_t i = 0; i < self->writtenBytes; ++i) {
                self->buf[i] ^= 0x80u;
            }
        }
        uint32_t n = sub_140539824(self->buf, 1, self->writtenBytes, self->fileHandle);
        self->totalWritten += n;
    }
    return 0;
}

// 0x141ce0110 (122B) - Sound_PopFadeQueueNode
FmodLink* Sound_PopFadeQueueNode(FmodFadeQueueObj* q) {
    void* crit = q->crit;
    sub_141CA04F0(crit);
    FmodLink* node = nullptr;
    if (q->head.next != &q->head || q->head.prev != &q->head) {
        node = q->head.next;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = node;
        node->next = node;
        node->owner = nullptr;
    }
    sub_141CA0570(crit);
    return node;
}

// 0x141ce87f0 (122B) - Sound_SeekPcmDecoder
int32_t Sound_SeekPcmDecoder(uint8_t* iface, uint32_t /*unused*/, uint32_t samplePos) {
    auto* self = reinterpret_cast<FmodPcmDecObj*>(iface ? (iface - 0x38) : nullptr);
    if (!self->decoder) return 0x25;
    if (self->formats->mode & 1) {
        if (!sub_141D4E630(self, self->decoder, samplePos)) return 0x21;
        self->primed = 1;
    }
    return 0;
}

// 0x141583d70 (121B) - Sound_PbCopyFromA
void Sound_PbCopyFromA(void* src, void* dst) {
    int32_t holder = 0;
    if (dst == src) {
        uint8_t msg[0x40];
        void* s = sub_1403CC940(msg, 3, g_pbMsgFileA, 0x1D0);
        sub_1403CCB30(&holder, sub_1403CD170(s, g_pbCheckFailed));
        sub_1403CCA70(msg);
    }
    sub_1422195F0(dst, src);
}

// 0x141583eb0 (121B) - Sound_PbCopyFromB
void Sound_PbCopyFromB(void* src, void* dst) {
    int32_t holder = 0;
    if (dst == src) {
        uint8_t msg[0x40];
        void* s = sub_1403CC940(msg, 3, g_pbMsgFileA, 0x310);
        sub_1403CCB30(&holder, sub_1403CD170(s, g_pbCheckFailed));
        sub_1403CCA70(msg);
    }
    sub_1422195F0(dst, src);
}

// 0x141585660 (121B) - Sound_PbCopyFromC
void Sound_PbCopyFromC(void* src, void* dst) {
    int32_t holder = 0;
    if (dst == src) {
        uint8_t msg[0x40];
        void* s = sub_1403CC940(msg, 3, g_pbMsgFileB, 0x1A0);
        sub_1403CCB30(&holder, sub_1403CD170(s, g_pbCheckFailed));
        sub_1403CCA70(msg);
    }
    sub_1422195F0(dst, src);
}

// 0x141cdcc50 (121B) - Sound_DupWideString
uint16_t* Sound_DupWideString(const uint16_t* src) {
    uint32_t len = 0;
    while (src[len] != 0) ++len;
    auto* dst = static_cast<uint16_t*>(sub_141C97500(Root()->alloc, len * 2u + 2u, g_fmodWcsDupFile, 0xCA, 0, 0));
    if (dst) {
        for (uint32_t i = 0; i <= len; ++i) dst[i] = src[i];
    }
    return dst;
}

// 0x141592fa0 (120B) - Sound_AreAllCurvePointsNonZero
bool Sound_AreAllCurvePointsNonZero(void* curve) {
    uint32_t count = sub_1415920F0(curve);
    for (uint32_t i = 0; i < count; ++i) {
        if (std::fabs(sub_1415921D0(curve, i)) < 2.38418579e-7f) return false;
    }
    return true;
}

// 0x141596170 (120B) - Sound_RotateMat4RowsXY
void Sound_RotateMat4RowsXY(float* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    for (int32_t i = 0; i < 4; ++i) {
        float r0 = mat[i];
        float r1 = mat[4 + i];
        mat[i] = s * r1 + c * r0;
        mat[4 + i] = (-s) * r0 + c * r1;
    }
}

// 0x141c824d0 (120B) - Sound_CalcListenerAttenuation
int32_t Sound_CalcListenerAttenuation(uint8_t* sys, const void* pos, const void* vel, float* outA, float* outB) {
    if (!vel || !pos) return 0x25;
    float a = 0.0f;
    float b = 0.0f;
    int32_t err = sub_141CE0510(sys + 0xA248, pos, vel, &a, &b);
    if (err != 0) return err;
    if (outA) *outA = a;
    if (outB) *outB = b;
    return 0;
}

// 0x141ca35f0 (120B) - Sound_DestroyStreamNode
int32_t Sound_DestroyStreamNode(FmodStreamNodeObj* node) {
    node->link.prev->next = node->link.next;
    node->link.next->prev = node->link.prev;
    node->link.prev = &node->link;
    node->link.next = &node->link;
    node->link.owner = nullptr;
    node->active = 0;
    sub_141CA1280(node->sub);
    if (node->crit) sub_141CA0510(node->crit, 0);
    sub_141C97A20(Root()->alloc, node, g_fmodStreamFile, 0x124);
    return 0;
}

// 0x141cd3c50 (120B) - Sound_SetHardwareVoiceConfig
bool Sound_SetHardwareVoiceConfig(const FmodHwVoiceCfg* cfg, uint8_t flag) {
    if (!cfg) return false;
    uint8_t hdr[6] = { 0x1E, static_cast<uint8_t>(cfg->d << 5), 0, 0, flag, 0 };
    return sub_141CD2E50(const_cast<FmodHwVoiceCfg*>(cfg), 0x10, hdr, 6,
                         cfg->a, cfg->b, cfg->c, cfg->d, 0, 0) == 1;
}

// 0x141d00990 (120B) - Sound_StopAndRecycleChannel
int32_t Sound_StopAndRecycleChannel(FmodStopChanObj* self) {
    sub_141C959F0(self->channel, 4);
    self->slotRef = 0;
    self->active = 0;
    self->state = -1;
    self->link.prev->next = self->link.next;
    self->link.next->prev = self->link.prev;
    self->link.owner = nullptr;
    FmodLink* head = &self->sys->recycleHead;
    self->link.next = head->next;
    self->link.prev = head;
    head->next->prev = &self->link;
    head->next = &self->link;
    return 0;
}

// 0x1415690e0 (119B) - Sound_StopAllMusicLoops
void Sound_StopAllMusicLoops() {
    for (uint32_t* p = g_soundMusicLoops; p < g_soundMusicLoopEnd; ++p) {
        sub_1415326A0(*p, 0);
        *p = 0;
    }
    sub_141565BD0(g_soundMusicState);
    sub_1415326A0(g_soundMusicHandleA, 0);
    sub_1415326A0(g_soundMusicHandleB, 0);
    g_soundMusicHandleA = 0;
    g_soundMusicHandleB = 0;
    g_soundMusicClearExtra = 0;
}

// 0x1415a2ee0 (119B) - Sound_QuatAngleRadians
float Sound_QuatAngleRadians(const float* q) {
    float lenSq = q[0] * q[0] + q[1] * q[1] + q[2] * q[2];
    if (lenSq <= 1.1920929e-7f) return 0.0f;
    float w = q[3];
    if (w < -1.0f) w = -1.0f;
    else if (w > 1.0f) w = 1.0f;
    return sub_140537FE0(w) * 2.0f;
}

// 0x141ca0010 (119B) - Sound_DupCString
char* Sound_DupCString(const char* src) {
    uint32_t len = 0;
    while (src[len] != '\0') ++len;
    auto* dst = static_cast<char*>(sub_141C97500(Root()->alloc, len + 1u, g_fmodStrDupFile, 0xF2, 0, 0));
    if (dst) {
        for (uint32_t i = 0; i <= len; ++i) dst[i] = src[i];
    }
    return dst;
}

// 0x141568fb0 (117B) - Sound_ResetEmitterLoopBank
void Sound_ResetEmitterLoopBank(SoundEmitterLoopBank* bank) {
    for (int32_t i = 0; i < 50; ++i) {
        sub_1415326A0(bank->loops[i], 0);
        bank->loops[i] = 0;
    }
    sub_141565BD0(bank);
    sub_1415326A0(bank->handleB, 0);
    sub_1415326A0(bank->handleA, 0);
    bank->tailLo = 0;
    bank->tailHi = 0;
}

// 0x141ca3ed0 (116B) - Sound_ReadMemoryStream
int32_t Sound_ReadMemoryStream(FmodMemStreamObj* self, void* dst, uint32_t reqLen, uint32_t* outRead) {
    uint32_t copyLen = reqLen;
    int32_t err = 0;
    if (self->cursor + reqLen > self->length) {
        copyLen = self->length - self->cursor;
        err = 0x16;
    }
    sub_1404FF230(dst, self->buffer + self->cursor, copyLen);
    *outRead = copyLen;
    self->cursor += copyLen;
    return err;
}

// 0x141c8f510 (115B) - Sound_InitChannelBase
FmodChannelNode* Sound_InitChannelBase(FmodChannelNode* self) {
    self->rootLink.next = &self->rootLink;
    self->rootLink.prev = &self->rootLink;
    self->rootLink.owner = nullptr;
    self->vtable = g_fmodChanVtable;
    self->listA.link.next = &self->listA.link;
    self->listA.link.prev = &self->listA.link;
    self->listA.link.owner = nullptr;
    self->listA.tag = -1;
    self->listB.link.next = &self->listB.link;
    self->listB.link.prev = &self->listB.link;
    self->listB.link.owner = nullptr;
    self->listB.tag = -1;
    self->listC.next = &self->listC;
    self->listC.prev = &self->listC;
    self->listC.owner = nullptr;
    sub_141C91D50(self);
    return self;
}

// 0x141cd1000 (114B) - Sound_ForwardDspChannelQuery
void Sound_ForwardDspChannelQuery(uint8_t* iface, void* a, void* b, uint32_t c, uint32_t d, uint32_t e) {
    void* self = iface ? (iface - 0x38) : nullptr;
    void* chan = nullptr;
    sub_141C90D00(self, &chan);
    auto* ref = static_cast<FmodDspChanRef*>(chan);
    sub_141CD0A20(ref, ref->owner, a, b, c, d, e);
}

// 0x14150b6b0 (113B) - Sound_InitAudioDisplayFlags
void Sound_InitAudioDisplayFlags(SoundDisplayDst* dst, const SoundDisplaySrc* src) {
    uint32_t f = src->flags;
    dst->packed[0] = src->lowByte;
    *reinterpret_cast<uint32_t*>(dst->packed + 4) = (f >> 21) & 7u;
    *reinterpret_cast<uint32_t*>(dst->packed + 8) = (f >> 24) & 3u;
    dst->packed[12] = 1;
    dst->packed[13] = static_cast<uint8_t>((f >> 20) & 1u);
    dst->packed[14] = static_cast<uint8_t>((f >> 19) & 1u);
    dst->packed[15] = 0;
    dst->extra = 0;
    sub_1403E74B0(dst->nameBuf, 0, src);
}

// 0x141515a40 (113B) - Sound_TickTlsAudioContext
void Sound_TickTlsAudioContext() {
    uint8_t* tls = *reinterpret_cast<uint8_t**>(__readgsqword(0x58) + static_cast<uint64_t>(g_soundTlsSlot) * 8);
    void* ctx = *reinterpret_cast<void**>(tls + 0x23D8);
    if (!ctx) return;
    sub_141514F40(ctx);
    if ((g_soundTickCount % 600u) == 0) {
        sub_1415151D0(ctx);
    }
    ++g_soundTickCount;
}
