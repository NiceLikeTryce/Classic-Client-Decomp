#include "wow/sound.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                                      // 0x1404FFA10
void sub_1404FF230(void* dst, const void* src, size_t size);                                                                  // 0x1404FF230
int32_t sub_140500070(const char* a, const char* b, uint64_t maxLen);                                                         // 0x140500070
float sub_140542DD0(float x);                                                                                                 // 0x140542DD0
double sub_140544720(double base, double exp);                                                                                // 0x140544720
void sub_141CA04F0(void* crit);                                                                                               // 0x141CA04F0
void sub_141CA0570(void* crit);                                                                                               // 0x141CA0570
void sub_141C81830(void* sys, uint8_t grow, uint32_t flags);                                                                  // 0x141C81830
int32_t sub_141CE9710(void* codec, int32_t subsound, void* outInfo, uint32_t flags);                                          // 0x141CE9710
int32_t sub_141CA3A30(void* file, uint32_t* outSize);                                                                         // 0x141CA3A30
int32_t sub_141C9F440(void* obj);                                                                                             // 0x141C9F440
void* sub_141C978C0(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags);                         // 0x141C978C0
void* sub_141C97500(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags, uint8_t zero);           // 0x141C97500
void sub_141C97A20(void* allocator, void* ptr, const char* file, uint32_t line);                                              // 0x141C97A20
int32_t sub_141C96AA0(uint64_t handle, void** outObj);                                                                        // 0x141C96AA0
int32_t sub_141C91B90(void* obj, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8);             // 0x141C91B90
void sub_141CA0AC0(void* tracker, uint32_t kind, uint32_t tag, uint32_t bytes);                                               // 0x141CA0AC0
int32_t sub_141CA1CD0(void* meter, float* outPct);                                                                            // 0x141CA1CD0
void sub_141CDE460(void* pool);                                                                                               // 0x141CDE460
int32_t sub_141D3C810(void* ctx);                                                                                             // 0x141D3C810
int32_t sub_141D3CB60(void* ctx, void* bus, float wet);                                                                       // 0x141D3CB60
int32_t sub_141C91CC0(void* channel, float* outVol);                                                                          // 0x141C91CC0
void sub_141C955E0(void* channel, float vol, uint8_t dirty);                                                                  // 0x141C955E0
int32_t sub_141C90F20(void* channel, void** outSound);                                                                        // 0x141C90F20
int32_t sub_141C92D70(void* channel, void* group, uint8_t a, uint8_t b);                                                      // 0x141C92D70
int32_t sub_141CA0470(void* sem, uint32_t initial);                                                                           // 0x141CA0470
void sub_141CA0510(void* sem, uint32_t flags);                                                                                // 0x141CA0510
int32_t sub_141CA13E0(void* thread, const char* name, uint32_t priority, void* arg, uint32_t stackSize, uint8_t realtime, uint32_t sleepMs, void* sys); // 0x141CA13E0
void* sub_141D54E60(void* list, int32_t idx);                                                                                 // 0x141D54E60
int32_t sub_141CA00F0(const char* str);                                                                                       // 0x141CA00F0
int32_t sub_141CA41E0(void* sound, uint32_t type, const char* name, const char* value, uint32_t len, uint32_t fmt, uint8_t copy); // 0x141CA41E0
uint64_t sub_142344D00(float radians);                                                                                        // 0x142344D00
void sub_141CA2510();                                                                                                         // 0x141CA2510
}

extern uint8_t g_fmodPoolGlobal[16];     // 0x142BCD7B0
extern uint8_t g_fmodPluginList[16];     // 0x142BD3180
extern const char g_fmodMixBufFile[];    // 0x142859850
extern const char g_fmodStreamFile[];    // 0x14285D9C0
extern const char g_fmodDspBankFile[];   // 0x14285D8A0
extern const char g_fmodFileThreadName[];// 0x142859AC8
extern const char g_fmodUserBufFile[];   // 0x142859A10
extern const char g_fmodPluginFile[];    // 0x14287E050

namespace {

struct FmodPoolRoot {
    void* vtable;
    void* alloc;
    uint8_t pad10[0x18];
    void* fileListHead;
    void* fileListTail;
    uint8_t pad38[0x10];
    void* pluginCrit;
};

struct FmodLinkNode {
    FmodLinkNode* next;
    FmodLinkNode* prev;
    void* payload;
    void* owner;
    void* argA;
    void* argB;
    uint32_t cmdId;
    uint32_t extraParam;
};

struct FmodCmdSystem {
    uint8_t pad00[0x7C0];
    int32_t sampleRate;
    uint8_t pad7C4[0x04];
    int32_t blockSizeA;
    int32_t blockSizeB;
    uint8_t pad7D0[0x1C];
    int32_t numChannels;
    uint8_t pad7F0[0x18E0];
    void* cmdCrit;
    uint8_t pad20D8[0x7000];
    FmodLinkNode activeHead;
    uint8_t pad90F0[0x20];
    FmodLinkNode freeHead;
    uint8_t pad9128[0x28];
    FmodLinkNode mixBufFreeHead;
};

struct FmodDelayParamDsp {
    uint8_t pad00[0x28];
    FmodCmdSystem* system;
    uint8_t pad30[0x1C0];
    int32_t maxDelayOverride;
    float delayMs;
    float feedback;
    float dryLevel;
    float wetLevel;
    uint8_t pad204[0x2C];
    int32_t maxDelaySamples;
};

struct FmodCompDsp {
    uint8_t pad00[0x28];
    FmodCmdSystem* system;
    uint8_t pad30[0x1B0];
    float stepScale;
    float attackMs;
    float attackCoeff;
    float releaseMs;
    float releaseCoeff;
    float thresholdDb;
    float thresholdLin;
    float gainDb;
    float gainLin;
};

struct FmodFsbCodec {
    uint8_t pad00[0x38];
    uint8_t subApi[0x150];
    uint32_t dataOffset;
    uint8_t pad18C[0x54];
    void* fileHandle;
    uint8_t pad1E8[0x70];
    const uint8_t** subSoundHeaders;
    uint8_t pad260[0x08];
    int32_t currentSubSound;
};

struct FmodPatternMap {
    FmodPatternMap* next;
    FmodPatternMap* prev;
    uint64_t zero10;
    uint32_t zero18;
    uint32_t pad1C;
    uint64_t invalidKey;
    uint32_t zero28;
    uint32_t pad2C;
    uint8_t table[0x400];
};

struct FmodGroupNode {
    uint8_t pad00[0x28];
    FmodCmdSystem* system;
    uint8_t pad30[0x08];
    void* parentRef;
    void* dspOwner;
    void* parentGroup;
    void* childHead;
    FmodLinkNode channels;
    uint8_t pad70[0x10];
    float localVolume;
    float finalVolume;
    int32_t childCount;
    int32_t subCount;
    uint8_t pad90[0x130];
    uint32_t stateFlags;
};

struct FmodGroupChildRef {
    uint8_t pad00[0x08];
    FmodGroupChildRef* next;
};

struct FmodChannelItem {
    uint8_t pad00[0x10];
    FmodLinkNode listA;
    FmodLinkNode listB;
    uint8_t pad40[0x180];
    uint32_t stateFlags;
    uint8_t pad1C4[0x0C];
    void* userHandleA;
    void* userHandleB;
};

struct FmodMixBufObj {
    uint8_t pad00[0x28];
    FmodCmdSystem* system;
    uint8_t pad30[0x60];
    FmodLinkNode* bufferNode;
    void* bufferData;
};

struct FmodSystemMem {
    uint8_t pad00[0x108];
    uint8_t groupAnchor[0x88];
    FmodLinkNode groupHead;
    uint8_t pad1A8[0x48];
    uint8_t channelAnchor[0x58];
    FmodLinkNode channelHead;
    uint8_t pad260[0x88];
    uint8_t dspAnchor[0x60];
    FmodLinkNode dspHead;
};

struct FmodCpuSystem {
    uint8_t pad00[0xC38];
    uint8_t dspMeter[0x8928];
    uint8_t updateMeter[0x7C8];
    uint8_t streamMeter[0x6F0];
    uint8_t geometryMeter[0x100];
};

struct FmodStreamBlock {
    int32_t refId;
    uint32_t pad04;
    uint8_t* ptr;
};

struct FmodStreamPool {
    uint8_t pad00[0x0C];
    int32_t blockSize;
    int32_t blockCount;
    uint32_t pad14;
    FmodStreamBlock* blocks;
    uint8_t* memory;
};

struct FmodDspBank {
    uint8_t pad00[0x18];
    void* slotsA[0x80];
    void* slotsB[0x80];
    uint8_t pad818[0x400];
    int32_t paramA;
    int32_t paramB;
    int32_t paramC;
    uint8_t padC24[0x34];
    void* slotsC[0x80];
    void* slotsD[0x80];
};

struct FmodReverbBus {
    uint8_t pad00[0x08];
    FmodReverbBus* next;
    uint8_t pad10[0x230];
    int32_t active;
};

struct FmodReverbSys {
    uint8_t pad00[0x9910];
    uint8_t busA[0xB40];
    uint8_t busB[0x260];
    uint8_t listSentinel[0x08];
    FmodReverbBus* firstBus;
};

struct FmodReverbCtx {
    uint8_t pad00[0x10];
    FmodReverbSys* system;
    int32_t bypass;
    uint8_t pad1C[0x30];
    uint32_t flags;
};

struct FmodOpusModeInfo {
    uint32_t tag;
    int32_t frameSize;
    int32_t maxChannels;
};

struct FmodOpusState {
    FmodOpusModeInfo* mode;
    uint32_t pad08;
    int32_t channels;
    int32_t streamChannels;
    uint32_t pad14;
    int32_t bandA;
    int32_t bandB;
    uint8_t body[0x100];
};

struct FmodFileThreadObj {
    FmodFileThreadObj* next;
    FmodFileThreadObj* prev;
    uint8_t pad10[0x08];
    uint8_t threadData[0x150];
    uint8_t running;
    uint8_t pad169[0x2F];
    void* sem;
    int32_t mode;
    uint8_t flag;
};

struct FmodTagBlock {
    const char** strings;
    const int32_t* lengths;
    int32_t count;
};

struct FmodUserBufObj {
    uint8_t pad00[0x28];
    void* data;
    uint64_t pad30;
    uint32_t size;
    uint8_t dirty;
};

struct FmodEqFilterDsp {
    uint8_t pad00[0x28];
    FmodCmdSystem* system;
    uint8_t pad30[0x2C8];
    float b0;
    float b1;
    float b2;
    float a0;
    float a1;
    float a2;
};

struct FmodPluginEntry {
    FmodPluginEntry* next;
    FmodPluginEntry* prev;
    void* zero10;
    uint32_t handleId;
    uint32_t pad1C;
    void* pad20;
    void* payload;
    uint32_t pad30;
    int32_t refCount;
};

inline FmodPoolRoot* FmodRoot() {
    return *reinterpret_cast<FmodPoolRoot**>(g_fmodPoolGlobal);
}

inline FmodLinkNode* FmodPopCmdNode(FmodCmdSystem* sys) {
    FmodLinkNode* freeHead = &sys->freeHead;
    if (freeHead->next == freeHead && freeHead->prev == freeHead) {
        sub_141C81830(sys, 1, 0);
    }
    FmodLinkNode* node = sys->freeHead.next;
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = node;
    node->next = node;
    node->payload = nullptr;
    return node;
}

inline void FmodPushActiveCmd(FmodCmdSystem* sys, FmodLinkNode* node) {
    FmodLinkNode* active = &sys->activeHead;
    node->prev = active->prev;
    node->next = active;
    active->prev = node;
    node->prev->next = node;
}

} // namespace

// 0x141cb2430 (287B) - Sound_SetDelayParam
int32_t Sound_SetDelayParam(FmodDelayParamDsp* dsp, int32_t index, float value) {
    dsp->maxDelaySamples = dsp->system->blockSizeB;
    switch (index) {
        case 0: dsp->delayMs = value; break;
        case 1: dsp->feedback = value; break;
        case 2: {
            int32_t maxS = static_cast<int32_t>(value);
            dsp->maxDelayOverride = maxS;
            if (maxS != 0) dsp->maxDelaySamples = maxS;
            break;
        }
        case 3: dsp->dryLevel = value; break;
        case 4: dsp->wetLevel = value; break;
        default: return 0x25;
    }

    FmodCmdSystem* sys = dsp->system;
    sub_141CA04F0(sys->cmdCrit);
    FmodLinkNode* node = FmodPopCmdNode(dsp->system);
    FmodPushActiveCmd(dsp->system, node);
    node->owner = dsp;
    node->cmdId = 8;
    sub_141CA0570(dsp->system->cmdCrit);
    return 0;
}

// 0x141ce93f0 (285B) - Sound_GetFsbSubSoundLength
int32_t Sound_GetFsbSubSoundLength(uint8_t* apiPtr, uint32_t* outLength, int32_t unit) {
    auto* codec = reinterpret_cast<FmodFsbCodec*>(apiPtr ? (apiPtr - 0x38) : nullptr);
    uint8_t infoBuf[0x130] = {};
    sub_141CE9710(codec, codec->currentSubSound, infoBuf, 0);

    uint32_t dataSize = 0;
    int32_t err = sub_141CA3A30(codec->fileHandle, &dataSize);
    if (err != 0) return err;

    const uint8_t* hdr = codec->subSoundHeaders[codec->currentSubSound];
    uint64_t hdrVal = 0;
    std::memcpy(&hdrVal, hdr, sizeof(hdrVal));
    uint32_t headerBytes = static_cast<uint32_t>(hdrVal >> 7) << 5;
    uint32_t payloadBytes = dataSize - headerBytes - codec->dataOffset;

    uint32_t format = 0;
    uint32_t channels = 0;
    std::memcpy(&format, infoBuf + 0x100, sizeof(format));
    std::memcpy(&channels, infoBuf + 0x104, sizeof(channels));
    if (unit != 2 || format != 6) return 0x25;

    if (channels != 0) {
        *outLength = ((payloadBytes * 0xEu) >> 3) / channels;
    }
    return 0;
}

// 0x141cbbb80 (279B) - Sound_SetCompressorParam
int32_t Sound_SetCompressorParam(FmodCompDsp* dsp, int32_t index, float value) {
    float sr = static_cast<float>(dsp->system->sampleRate);
    dsp->stepScale = 10.0f / sr;
    switch (index) {
        case 0:
            dsp->thresholdDb = value;
            dsp->thresholdLin = static_cast<float>(sub_140544720(10.0, static_cast<double>(value * 0.05f)));
            break;
        case 1:
            dsp->attackMs = value;
            dsp->attackCoeff = sub_140542DD0(-1000.0f / (sr * value));
            break;
        case 2:
            dsp->releaseMs = value;
            dsp->releaseCoeff = sub_140542DD0(-1000.0f / (sr * value));
            break;
        case 3:
            dsp->gainDb = value;
            dsp->gainLin = static_cast<float>(sub_140544720(10.0, static_cast<double>(value * 0.05f)));
            break;
        default:
            break;
    }
    return 0;
}

// 0x141d15340 (277B) - Sound_InitModPatternMap
FmodPatternMap* Sound_InitModPatternMap(FmodPatternMap* map) {
    map->next = map;
    map->prev = map;
    map->zero10 = 0;
    map->zero18 = 0;
    map->zero28 = 0;
    map->invalidKey = UINT64_MAX;
    sub_1404FFA10(map->table + 1, 0, 0x3FF);
    for (size_t i = 0; i < 0x20; ++i) {
        map->table[i * 0x20] = 0xFFu;
    }
    return map;
}

// 0x141c9d830 (271B) - Sound_QueueChannelDspDetach
int32_t Sound_QueueChannelDspDetach(FmodGroupNode* group, FmodChannelItem* ch, FmodChannelItem* filter) {
    sub_141CA04F0(group->system->cmdCrit);
    bool empty = filter &&
                 filter->listA.next == &filter->listA && filter->listA.prev == &filter->listA &&
                 filter->listB.next == &filter->listB && filter->listB.prev == &filter->listB;
    if (!empty) {
        FmodLinkNode* node = FmodPopCmdNode(group->system);
        FmodPushActiveCmd(group->system, node);
        node->owner = group;
        node->argA = ch;
        node->argB = filter;
        node->cmdId = 2;
        if (ch) ch->stateFlags |= 0x100u;
        else group->stateFlags |= 0x100u;
    }
    sub_141CA0570(group->system->cmdCrit);
    return 0;
}

// 0x141c9b3e0 (257B) - Sound_AcquireMixBuffer
int32_t Sound_AcquireMixBuffer(FmodMixBufObj* obj) {
    FmodCmdSystem* sys = obj->system;
    int32_t samples = (sys->blockSizeB >= sys->blockSizeA) ? sys->blockSizeB : sys->blockSizeA;
    uint32_t bytes = static_cast<uint32_t>(samples * sys->numChannels * 4 + 0x10);
    int32_t err = sub_141C9F440(obj);
    if (err != 0) return err;

    FmodLinkNode* freeHead = &obj->system->mixBufFreeHead;
    if (freeHead->next == freeHead && freeHead->prev == freeHead) {
        obj->bufferData = sub_141C978C0(FmodRoot()->alloc, bytes, g_fmodMixBufFile, 0x6B, 8);
        return obj->bufferData ? 0 : 0x2B;
    }

    FmodLinkNode* node = freeHead->next;
    obj->bufferNode = node;
    obj->bufferData = node->payload;
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = node;
    node->next = node;
    node->payload = nullptr;
    obj->bufferNode->payload = obj->bufferData;
    sub_1404FFA10(obj->bufferData, 0, bytes);
    return 0;
}

// 0x141c769a0 (256B) - Sound_SystemGetSoftwareFormatInfo
int32_t Sound_SystemGetSoftwareFormatInfo(uint64_t handle, uint32_t* p1, uint32_t* p2, uint32_t* p3,
                                          uint32_t* p4, uint32_t* p5, uint32_t* p6, uint32_t* p7, uint32_t* p8) {
    void* obj = nullptr;
    int32_t err = sub_141C96AA0(handle, &obj);
    if (err != 0) {
        if (p1) *p1 = 0;
        if (p2) *p2 = 0;
        if (p3) *p3 = 0;
        if (p4) *p4 = 0;
        if (p5) *p5 = 0;
        if (p6) *p6 = 0;
        if (p7) *p7 = 0;
        if (p8) *p8 = 0;
        return err;
    }
    return sub_141C91B90(obj, p1, p2, p3, p4, p5, p6, p7, p8);
}

// 0x141cd64e0 (251B) - Sound_ReportSystemMemory
int32_t Sound_ReportSystemMemory(FmodSystemMem* sys, void* tracker) {
    sub_141CA0AC0(tracker, 0, 8, 0x430);
    for (FmodLinkNode* n = sys->channelHead.next; n != &sys->channelHead; n = n->next) {
        sub_141CA0AC0(tracker, 0, 8, 0xF8);
    }
    for (FmodLinkNode* n = sys->groupHead.next; n != &sys->groupHead; n = n->next) {
        sub_141CA0AC0(tracker, 0, 8, 0xE8);
    }
    for (FmodLinkNode* n = sys->dspHead.next; n != &sys->dspHead; n = n->next) {
        sub_141CA0AC0(tracker, 0, 8, 0x138);
    }
    return 0;
}

// 0x141c81ef0 (244B) - Sound_GetCpuUsageBreakdown
int32_t Sound_GetCpuUsageBreakdown(FmodCpuSystem* sys, float* outDsp, float* outStream, float* outGeometry,
                                   float* outUpdate, float* outTotal) {
    float total = 0.0f;
    float val = 0.0f;
    if (sub_141CA1CD0(sys->dspMeter, &val) == 0) {
        total = val;
        if (outDsp) *outDsp = val;
    }
    if (sub_141CA1CD0(sys->updateMeter, &val) == 0) {
        total += val;
        if (outStream) *outStream = val;
    }
    if (sub_141CA1CD0(sys->streamMeter, &val) == 0) {
        total += val;
        if (outGeometry) *outGeometry = val;
    }
    if (sub_141CA1CD0(sys->geometryMeter, &val) == 0) {
        total += val;
        if (outUpdate) *outUpdate = val;
    }
    if (outTotal) *outTotal = total;
    return 0;
}

// 0x141cde370 (239B) - Sound_InitStreamBufferPool
int32_t Sound_InitStreamBufferPool(FmodStreamPool* pool, int32_t rows, int32_t cols) {
    int32_t count = rows * cols;
    pool->blockSize = 0x10000;
    pool->blockCount = count;
    if (count == 0) return 0;

    pool->memory = static_cast<uint8_t*>(
        sub_141C97500(FmodRoot()->alloc, static_cast<uint32_t>(count << 16), g_fmodStreamFile, 0x40, 0, 0));
    if (!pool->memory) {
        sub_141CDE460(pool);
        return 0x2B;
    }

    pool->blocks = static_cast<FmodStreamBlock*>(
        sub_141C97500(FmodRoot()->alloc, static_cast<uint32_t>(pool->blockCount << 4), g_fmodStreamFile, 0x48, 0, 0));
    if (!pool->blocks) {
        sub_141CDE460(pool);
        return 0x2B;
    }

    for (int32_t i = 0; i < pool->blockCount; ++i) {
        pool->blocks[i].refId = 0;
        pool->blocks[i].ptr = pool->memory + static_cast<size_t>(i * pool->blockSize);
    }
    return 0;
}

// 0x141cdd5e0 (238B) - Sound_ReportDspBankMemory
int32_t Sound_ReportDspBankMemory(FmodDspBank* bank, void* tracker) {
    for (int32_t i = 0; i < 0x80; ++i) {
        if (bank->slotsB[i]) {
            sub_141CA0AC0(tracker, 0, 0x2000, static_cast<uint32_t>(bank->paramC * 0x1F0 + 0x10));
        }
        if (bank->slotsC[i]) {
            sub_141CA0AC0(tracker, 0, 0x2000, static_cast<uint32_t>(bank->paramC * 24));
        }
        if (bank->slotsD[i]) {
            int32_t ch = (bank->paramB < 2) ? 2 : bank->paramB;
            int32_t maxB = (bank->paramA >= bank->paramB) ? bank->paramA : bank->paramB;
            sub_141CA0AC0(tracker, 0, 0x2000, static_cast<uint32_t>(maxB * bank->paramC * ch * 12));
        }
    }
    return 0;
}

// 0x141cde220 (230B) - Sound_ReleaseStreamBufferBlock
int32_t Sound_ReleaseStreamBufferBlock(FmodStreamPool* pool, uint8_t* ptr) {
    int32_t count = pool->blockCount;
    if (count != 0 && pool->blocks) {
        uint8_t* base = pool->blocks[0].ptr;
        uint8_t* last = pool->blocks[count - 1].ptr;
        if (ptr >= base && ptr <= last) {
            size_t idx = static_cast<size_t>(ptr - base) / static_cast<size_t>(pool->blockSize);
            int32_t tag = pool->blocks[idx].refId;
            int32_t end = tag + static_cast<int32_t>(idx);
            for (int32_t i = static_cast<int32_t>(idx); i < end; ++i) {
                if (pool->blockCount < i || pool->blocks[i].refId != tag || last < pool->blocks[i].ptr) {
                    return 0x21;
                }
                pool->blocks[i].refId = 0;
            }
            return 0;
        }
    }
    sub_141C97A20(FmodRoot()->alloc, ptr, g_fmodStreamFile, 0xEB);
    return 0;
}

// 0x141d3be90 (230B) - Sound_UpdateReverbWetLevels
int32_t Sound_UpdateReverbWetLevels(FmodReverbCtx* ctx, float wet) {
    if (ctx->bypass > 0) return 0;
    int32_t err = sub_141D3C810(ctx);
    if (err != 0) return err;
    if (ctx->flags & 0x800u) return 0;

    err = sub_141D3CB60(ctx, ctx->system->busA, wet);
    if (err != 0) return err;
    err = sub_141D3CB60(ctx, ctx->system->busB, wet);
    if (err != 0) return err;

    auto* sentinel = reinterpret_cast<FmodReverbBus*>(ctx->system->listSentinel);
    for (FmodReverbBus* bus = ctx->system->firstBus; bus != sentinel; bus = bus->next) {
        if (bus->active == 1) {
            err = sub_141D3CB60(ctx, bus, wet);
            if (err != 0) return err;
        }
    }
    return 0;
}

// 0x141d33320 (227B) - Sound_OpusDecoderCtl
int32_t Sound_OpusDecoderCtl(FmodOpusState* state, int32_t req, void* arg) {
    switch (req) {
        case 1: {
            auto** out = reinterpret_cast<FmodOpusModeInfo**>(arg);
            if (!out) return -1;
            *out = state->mode;
            return 0;
        }
        case 8: {
            FmodOpusModeInfo* m = state->mode;
            int32_t units = ((m->frameSize + m->maxChannels * 4) + 0x818) * state->channels;
            sub_1404FFA10(state->body, 0, static_cast<size_t>(units * 4 + 0x6C) - 0x20);
            return 0;
        }
        case 0x2710: {
            int32_t val = static_cast<int32_t>(reinterpret_cast<intptr_t>(arg));
            if (val < 0 || val >= state->mode->maxChannels) return -1;
            state->bandA = val;
            return 0;
        }
        case 0x2711: {
            int32_t val = static_cast<int32_t>(reinterpret_cast<intptr_t>(arg));
            if (val < 0 || val >= state->mode->maxChannels) return -1;
            state->bandB = val;
            return 0;
        }
        case 0x2712: {
            int32_t val = static_cast<int32_t>(reinterpret_cast<intptr_t>(arg));
            if (val != 1 && val != 2) return -1;
            state->streamChannels = val;
            return 0;
        }
        default:
            return -5;
    }
}

// 0x141c9a1a0 (226B) - Sound_PropagateGroupVolume
int32_t Sound_PropagateGroupVolume(FmodGroupNode* group) {
    auto* parent = static_cast<FmodGroupNode*>(group->parentGroup);
    float target = (parent ? parent->finalVolume : 1.0f) * group->localVolume;
    bool changed = (target != group->finalVolume);
    group->finalVolume = target;

    if (group->childHead) {
        auto* sentinel = static_cast<FmodGroupChildRef*>(group->childHead);
        for (FmodGroupChildRef* node = sentinel->next; node != sentinel; node = node->next) {
            Sound_PropagateGroupVolume(reinterpret_cast<FmodGroupNode*>(node));
        }
    }

    for (FmodLinkNode* n = group->channels.next; n != &group->channels; n = n->next) {
        float vol = 0.0f;
        sub_141C91CC0(n->payload, &vol);
        sub_141C955E0(n->payload, vol, changed ? 1 : 0);
    }
    return 0;
}

// 0x141c9a320 (223B) - Sound_PropagateGroupDsp
int32_t Sound_PropagateGroupDsp(FmodGroupNode* group, void* newOwner) {
    void* oldOwner = group->dspOwner;
    if (group->parentRef) return 0;

    group->dspOwner = newOwner;
    if (group->childHead) {
        auto* sentinel = static_cast<FmodGroupChildRef*>(group->childHead);
        for (FmodGroupChildRef* node = sentinel->next; node != sentinel; node = node->next) {
            int32_t err = Sound_PropagateGroupDsp(reinterpret_cast<FmodGroupNode*>(node), newOwner);
            if (err != 0) return err;
        }
    }

    for (FmodLinkNode* n = group->channels.next; n != &group->channels; ) {
        FmodLinkNode* next = n->next;
        void* sound = nullptr;
        if (sub_141C90F20(n->payload, &sound) == 0) {
            int32_t err = Sound_QueueChannelDspDetach(static_cast<FmodGroupNode*>(oldOwner),
                                                      static_cast<FmodChannelItem*>(sound), nullptr);
            if (err != 0) return err;
            err = sub_141C92D70(n->payload, group, 1, 1);
            if (err != 0) return err;
        }
        n = next;
    }
    return 0;
}

// 0x141ca2da0 (219B) - Sound_StartFileThread
int32_t Sound_StartFileThread(FmodFileThreadObj* obj, int32_t mode, uint8_t flag, void* arg) {
    obj->mode = mode;
    obj->flag = flag;
    int32_t err = sub_141CA0470(&obj->sem, 0);
    if (err != 0) return err;

    err = sub_141CA13E0(obj->threadData, g_fmodFileThreadName, 1, reinterpret_cast<void*>(&sub_141CA2510),
                        0x2000, 0, 10, arg);
    if (err != 0) {
        sub_141CA0510(obj->sem, 0);
        return err;
    }

    obj->running = 1;
    FmodPoolRoot* root = FmodRoot();
    obj->prev = static_cast<FmodFileThreadObj*>(root->fileListHead);
    obj->next = reinterpret_cast<FmodFileThreadObj*>(&root->fileListHead);
    obj->prev->next = obj;
    root->fileListHead = obj;
    return 0;
}

// 0x141d054a0 (217B) - Sound_ParseVorbisCommentTags
int32_t Sound_ParseVorbisCommentTags(uint8_t* sound) {
    auto* block = static_cast<FmodTagBlock*>(sub_141D54E60(sound + 0x1F8, -1));
    if (!block) return 0;

    for (int32_t i = 0; i < block->count; ++i) {
        if (!block->lengths[i]) continue;
        char* str = const_cast<char*>(block->strings[i]);
        char* eq = str;
        while (*eq && *eq != '=') ++eq;
        if (*eq != '=') continue;
        *eq = '\0';
        char* val = eq + 1;
        uint32_t len = static_cast<uint32_t>(sub_141CA00F0(val) + 1);
        int32_t err = sub_141CA41E0(sound, 3, str, val, len, 3, 0);
        if (err != 0) return err;
    }
    return 0;
}

// 0x141ca1bd0 (215B) - Sound_SetStreamUserBuffer
int32_t Sound_SetStreamUserBuffer(FmodUserBufObj* obj, const char* data, uint32_t size) {
    if (obj->size != size || sub_140500070(static_cast<const char*>(obj->data), data, size) != 0) {
        if (obj->data) {
            sub_141C97A20(FmodRoot()->alloc, obj->data, g_fmodUserBufFile, 0x8C);
            obj->data = nullptr;
        }
        void* buf = sub_141C97500(FmodRoot()->alloc, size, g_fmodUserBufFile, 0x90, 0, 0);
        obj->data = buf;
        if (!buf) return 0x2B;
        sub_1404FF230(buf, data, size);
        obj->size = size;
    }
    obj->dirty = 1;
    return 0;
}

// 0x141cc6380 (215B) - Sound_ComputeEqFilterCoeffs
int32_t Sound_ComputeEqFilterCoeffs(FmodEqFilterDsp* dsp, float freq, float q, float gain) {
    float omega = freq * 6.2831855f / static_cast<float>(dsp->system->sampleRate);
    uint64_t sc = sub_142344D00(omega);
    float sinW = 0.0f;
    float cosW = 0.0f;
    std::memcpy(&sinW, &sc, 4);
    std::memcpy(&cosW, reinterpret_cast<const uint8_t*>(&sc) + 4, 4);

    float alpha = sinW * (0.5f / (1.0f / q));
    float neg2Cos = cosW * -2.0f;
    float alphaGain = alpha * gain;
    float alphaInv = alpha / gain;

    dsp->b0 = 1.0f + alphaGain;
    dsp->b1 = neg2Cos;
    dsp->b2 = 1.0f - alphaGain;
    dsp->a0 = 1.0f + alphaInv;
    dsp->a1 = neg2Cos;
    dsp->a2 = 1.0f - alphaInv;
    return 0;
}

// 0x141c9e0f0 (214B) - Sound_GetGroupChildAt
int32_t Sound_GetGroupChildAt(FmodGroupNode* group, int32_t index, void** outHandle, void** outChannel, uint8_t lock) {
    void* crit = group->system->cmdCrit;
    bool locked = false;
    if (lock) {
        sub_141C81830(group->system, 1, 0);
        sub_141CA04F0(crit);
        locked = true;
    }
    if (index >= group->childCount) {
        if (locked) sub_141CA0570(crit);
        return 0x25;
    }
    FmodLinkNode* cur = group->channels.next;
    if (cur == &group->channels) {
        if (locked) sub_141CA0570(crit);
        return 0x21;
    }
    for (int32_t i = 0; i < index; ++i) cur = cur->next;
    auto* ch = static_cast<FmodChannelItem*>(cur->payload);
    if (outChannel) *outChannel = ch;
    if (outHandle) *outHandle = ch->userHandleA;
    if (locked) sub_141CA0570(crit);
    return 0;
}

// 0x141c9e4f0 (214B) - Sound_GetGroupSubAt
int32_t Sound_GetGroupSubAt(FmodGroupNode* group, int32_t index, void** outHandle, void** outChannel, uint8_t lock) {
    void* crit = group->system->cmdCrit;
    bool locked = false;
    if (lock) {
        sub_141C81830(group->system, 1, 0);
        sub_141CA04F0(crit);
        locked = true;
    }
    if (index >= group->subCount) {
        if (locked) sub_141CA0570(crit);
        return 0x25;
    }
    FmodLinkNode* cur = group->channels.next;
    if (cur == &group->channels) {
        if (locked) sub_141CA0570(crit);
        return 0x21;
    }
    for (int32_t i = 0; i < index; ++i) cur = cur->next;
    auto* ch = static_cast<FmodChannelItem*>(cur->payload);
    if (outChannel) *outChannel = ch;
    if (outHandle) *outHandle = ch->userHandleB;
    if (locked) sub_141CA0570(crit);
    return 0;
}

// 0x141cdd3d0 (214B) - Sound_FreeDspBankBuffers
int32_t Sound_FreeDspBankBuffers(FmodDspBank* bank) {
    for (int32_t i = 0; i < 0x80; ++i) {
        if (bank->slotsB[i]) {
            sub_141C97A20(FmodRoot()->alloc, bank->slotsB[i], g_fmodDspBankFile, 0x81);
            bank->slotsB[i] = nullptr;
        }
        bank->slotsA[i] = nullptr;
        if (bank->slotsD[i]) {
            sub_141C97A20(FmodRoot()->alloc, bank->slotsD[i], g_fmodDspBankFile, 0x88);
            bank->slotsD[i] = nullptr;
        }
        bank->slotsC[i] = nullptr;
    }
    return 0;
}

// 0x141d26680 (209B) - Sound_ReleasePluginHandle
int32_t Sound_ReleasePluginHandle(uint32_t handleId) {
    void* crit = FmodRoot()->pluginCrit;
    sub_141CA04F0(crit);
    auto* sentinel = reinterpret_cast<FmodPluginEntry*>(g_fmodPluginList);
    for (FmodPluginEntry* cur = sentinel->next; cur != sentinel; cur = cur->next) {
        if (cur->handleId == handleId) {
            if (--cur->refCount == 0) {
                sub_141C97A20(FmodRoot()->alloc, cur->payload, g_fmodPluginFile, 0x1D3);
                cur->prev->next = cur->next;
                cur->next->prev = cur->prev;
                cur->prev = cur;
                cur->next = cur;
                cur->zero10 = nullptr;
                sub_141C97A20(FmodRoot()->alloc, cur, g_fmodPluginFile, 0x1D5);
            }
            sub_141CA0570(crit);
            return 0;
        }
    }
    sub_141CA0570(crit);
    return 0x21;
}

// 0x141c9e7b0 (207B) - Sound_QueueChannelSyncPoint
int32_t Sound_QueueChannelSyncPoint(FmodGroupNode* group, void* ch, uint32_t param) {
    sub_141CA04F0(group->system->cmdCrit);
    FmodLinkNode* node = FmodPopCmdNode(group->system);
    FmodPushActiveCmd(group->system, node);
    node->owner = group;
    node->argA = ch;
    node->argB = nullptr;
    node->extraParam = param;
    node->cmdId = 9;
    sub_141CA0570(group->system->cmdCrit);
    return 0;
}
