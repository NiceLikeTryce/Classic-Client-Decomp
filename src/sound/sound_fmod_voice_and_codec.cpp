#include "wow/sound.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t sub_141D2F980(void* reader, uint32_t bits);                                                                  // 0x141D2F980
void sub_141CA04F0(void* crit);                                                                                       // 0x141CA04F0
void sub_141CA0570(void* crit);                                                                                       // 0x141CA0570
void sub_141D4AF90(void* pool, void* node);                                                                           // 0x141D4AF90
void sub_141D4B8D0(void* pool, void* item);                                                                           // 0x141D4B8D0
void sub_141CE0700(void* owner);                                                                                      // 0x141CE0700
void sub_141C97A20(void* allocator, void* ptr, const char* file, uint32_t line);                                      // 0x141C97A20
void sub_141C89140(void* sys, int32_t param);                                                                         // 0x141C89140
void sub_141D533D0(void* mod, void* chan, void* voice, uint32_t flag, uint64_t zero);                                 // 0x141D533D0
void sub_141C955E0(void* chan, float vol, uint32_t flag);                                                             // 0x141C955E0
void sub_141C94720(void* chan, float pan, uint8_t flag);                                                              // 0x141C94720
void sub_141C939A0(void* chan, float freq);                                                                           // 0x141C939A0
void sub_141C959F0(void* chan, uint32_t mode);                                                                        // 0x141C959F0
void sub_141C81830(void* sys, uint8_t flag, uint32_t arg);                                                            // 0x141C81830
void sub_141CA0AC0(void* tracker, uint32_t kind, uint32_t tag, uint32_t bytes);                                       // 0x141CA0AC0
void* sub_141C978C0(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags);                 // 0x141C978C0
void* sub_141C97E40(void* allocator, void* oldPtr, uint32_t size, const char* file, uint32_t line, uint32_t flags);   // 0x141C97E40
void* sub_141C97500(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags, uint8_t zero);   // 0x141C97500
void sub_1404FF230(void* dst, const void* src, size_t size);                                                          // 0x1404FF230
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                              // 0x1404FFA10
int32_t sub_141CA29C0(void* stream);                                                                                  // 0x141CA29C0
int32_t sub_141CA1F10(void* stream);                                                                                  // 0x141CA1F10
int32_t sub_141CE0090(void* owner);                                                                                   // 0x141CE0090
void sub_141D4AC90(void* pool, void* item);                                                                           // 0x141D4AC90
void sub_141CA1D70(void* eventObj);                                                                                   // 0x141CA1D70
void sub_141CA1D90(void* eventObj, uint32_t ms);                                                                      // 0x141CA1D90
void sub_141CA0A70(uint32_t ms);                                                                                      // 0x141CA0A70
void sub_141CE0510(void* listener, const void* pos, const void* vel, float* outAtten);                                // 0x141CE0510
void sub_141CDEB40(void* group, float* outVec, uint32_t a, uint32_t b);                                               // 0x141CDEB40
void sub_141D63550();                                                                                                 // 0x141D63550
void sub_141D63570();                                                                                                 // 0x141D63570
void sub_141D64150(void* driver);                                                                                     // 0x141D64150
void sub_141CA0A90(void* info);                                                                                       // 0x141CA0A90
uint32_t sub_141CA00F0(const char* str);                                                                              // 0x141CA00F0
int32_t sub_141C9A5E0(void* node, void* outInfo);                                                                     // 0x141C9A5E0
int32_t sub_141CA0F90(void* info, int32_t index, uint32_t bufSize);                                                   // 0x141CA0F90
int32_t sub_141CDD030(void* pool, void** outNode, uint8_t flag);                                                      // 0x141CDD030
void sub_141D1A3C0(void* node);                                                                                       // 0x141D1A3C0
int32_t sub_141CA3670(void* stream, int32_t pos, uint32_t mode);                                                      // 0x141CA3670
int32_t sub_141D059A0(void* codec, char* dst, uint32_t cap, uint32_t* outLine);                                       // 0x141D059A0
int32_t sub_141CA0200(const char* a, const char* b, uint32_t n);                                                      // 0x141CA0200
int32_t sub_141CA41E0(void* codec, uint32_t flags, const char* type, const char* path,
                      uint32_t line, uint32_t mode, uint8_t flag);                                                    // 0x141CA41E0
int32_t sub_141CD75F0(void* group, const void* desc, uint32_t* outHandle);                                            // 0x141CD75F0
void sub_1401FE520(const void* guid);                                                                                 // 0x1401FE520
int32_t sub_141CCF9E0(void* dsp, int32_t* outVal);                                                                    // 0x141CCF9E0
int32_t sub_141CCFA50(void* dsp, int32_t* outVal);                                                                    // 0x141CCFA50
void sub_141D15650(void* net, const void* pkt);                                                                       // 0x141D15650
int32_t sub_141C829F0(void* node, void* outInfo);                                                                     // 0x141C829F0
void* sub_141C9A420(void* mem);                                                                                       // 0x141C9A420
char* sub_141CA0010(const char* str);                                                                                 // 0x141CA0010
void sub_141C9A780(void* node);                                                                                       // 0x141C9A780
int32_t sub_141C88B20(void* sys, void* stream);                                                                       // 0x141C88B20
int32_t sub_141CD8FE0(void* stream, uint8_t flag);                                                                    // 0x141CD8FE0
int32_t sub_141CA2840(void* stream, uint8_t* outByte);                                                                // 0x141CA2840
size_t sub_141D4C980(void* stream, void* dst, size_t elemSize, size_t count);                                         // 0x141D4C980
int32_t sub_141CE2210(void* state, void* stream);                                                                     // 0x141CE2210
int32_t sub_141CE21A0(void* state);                                                                                   // 0x141CE21A0
void sub_141CDE560(void* group, const void* pos, float* outGain, uint32_t flag);                                      // 0x141CDE560
int32_t sub_141D0CEC0(void* codec);                                                                                   // 0x141D0CEC0
int32_t sub_141CA3A30(void* stream, uint32_t* outPos);                                                                // 0x141CA3A30
int32_t sub_141CA2C00(void* stream, uint32_t* outLen);                                                                // 0x141CA2C00
int32_t sub_141CA3910(void* stream, uint32_t newLen);                                                                 // 0x141CA3910
int32_t sub_141CA0470(void* crit, uint32_t flags);                                                                    // 0x141CA0470
int32_t sub_141C82670(uint32_t sysIdx, void** outSys);                                                                // 0x141C82670
int32_t sub_141D15AF0(void* net);                                                                                     // 0x141D15AF0
int32_t sub_141D1D620(int64_t sock, uint8_t* dst, uint32_t len, uint32_t* outRecv);                                   // 0x141D1D620
void sub_141D63A60(void* driver, int32_t kind, const void* data, int32_t count);                                      // 0x141D63A60
void* sub_141D64130(void* mem);                                                                                       // 0x141D64130
}

extern uint8_t g_fmodScaleBitsTable[32];      // 0x142BD66F8
extern uint8_t g_fmodAllocGlobal[16];         // 0x142BCD7B0
extern const char g_fmodVoiceFile[];          // 0x14285D7B0
extern const char g_fmodSampleFile[];         // 0x14285A710
extern const char g_fmodStreamFile[];         // 0x142859AE0
extern const char g_fmodOutFile[];            // 0x142880160
extern const char g_fmodRefTag[];             // 0x14285EDF8
extern const char g_fmodRefKey[];             // 0x14285EE04
extern const char g_fmodFileStr[];            // 0x1425FA194
extern const char g_fmodEncFile[];            // 0x14285A790
extern void* g_fmodCritGlobal;                // 0x143254DA8
extern const char g_fmodTagNodeFile[];        // 0x142859170
extern const char g_fmodCloseFile[];          // 0x1428800D0
extern uint32_t g_fmodCodecPairMap[14];       // 0x14285DB88
extern const char g_fmodInfoTagFile[];        // 0x142859A10
extern void* g_fmodDspBaseVtbl;               // 0x142859780
extern void* g_fmodDspNodeVtbl;               // 0x14285C730
extern const char g_fmodStrTableFile[];       // 0x14285E380
extern uint32_t g_fmodStreamGlobalSize;       // 0x142BCD870

namespace {

struct FmodRootCtx {
    void* vtable;
    void* alloc;
    uint8_t pad10[0x70];
    void* netCtx;
    void* trackerA;
    void* trackerB;
    void* trackerC;
    void* trackerD;
};

struct FmodLink {
    FmodLink* next;
    FmodLink* prev;
    void* owner;
};

struct FmodFrameHdr {
    int32_t flags;
    int32_t pad04;
    int32_t pad08;
    int32_t bitIndex;
    int32_t mode;
    int32_t longFlag;
};

struct FmodVoiceOwner {
    uint8_t pad00[0x10];
    uint8_t* system;
    uint8_t active;
    uint8_t pad19[0x18F];
    void* crit;
    void* pool;
    uint8_t pad1B8[0x08];
    uint8_t* headVoice;
};

struct FmodVoiceNode {
    uint8_t pad00[0x08];
    FmodLink link;
    uint8_t pad20[0x08];
    FmodVoiceOwner* owner;
    uint32_t maxSlots;
    uint32_t usedSlots;
    uint32_t capItems;
    uint32_t usedItems;
    void* slotBuf;
    uint32_t slotExtra;
    uint32_t pad4C;
    void* itemBuf;
    uint8_t pad58[0xC0];
    uint8_t* handleObj;
    uint8_t pad120[0x20];
    FmodVoiceNode* nextInOwner;
};

struct FmodModCtx {
    uint8_t pad00[0x28];
    void* system;
    uint8_t pad30[0xAB8];
    float panScale;
    uint32_t padAEC;
    int32_t masterVol;
    uint16_t padAF4;
    uint8_t linearFreq;
};

struct FmodModChan {
    uint8_t pad00[0x20];
    uint8_t channel[0x2B4];
    uint8_t dirtyFlags;
    uint8_t pad2D5[3];
    int32_t period;
    int32_t volA;
    int32_t pan;
    int32_t volB;
    int32_t periodOff;
    uint32_t pad2EC;
    uint32_t stopPending;
    uint8_t pad2F4[0x14];
    int32_t noteVol;
    uint8_t pad30C[0x3C];
    int32_t instVol;
};

struct FmodStreamBuf {
    uint8_t pad00[0x08];
    FmodLink link;
    uint32_t pad20;
    uint32_t sizeA;
    uint32_t sizeB;
    uint32_t sizeC;
    uint8_t pad30[0x14];
    uint8_t inlineData[0x120];
    uint64_t readPos;
    uint64_t writePos;
    uint32_t totalBytes;
    uint32_t halfBytes;
    uint32_t chunkSize;
    uint32_t offsetBytes;
    uint32_t tailBytes;
    uint32_t fillA;
    uint32_t fillB;
    uint32_t pad18C;
    uint32_t flag190;
    uint32_t flag194;
    void* owner;
    uint32_t flag1A0;
    uint8_t flag1A4;
    uint8_t pad1A5[0x0B];
    void* ownerSystem;
    uint8_t pad1B8[0x30];
    uint32_t state1E8;
    uint32_t pad1EC;
    void* basePtr;
    void* curPtr;
};

struct FmodFadeQueue {
    uint8_t pad00[0x160];
    FmodLink list;
    void* crit;
    uint8_t* owner;
};

struct FmodAsioOut {
    uint8_t pad00[0x30];
    FmodRootCtx* root;
    uint8_t pad38[0x28];
    uint8_t* system;
    uint8_t pad68[0x1E0];
    void* driver;
    uint8_t pad250[0x10];
    uint32_t blockSamples;
    uint8_t pad264[0x0C];
    void* auxBuf;
    void* ringBuf;
    uint32_t ringWritePos;
    uint8_t ringFlag;
    uint8_t pad285[3];
    void* fmtInfo;
    uint32_t channels;
    uint32_t sampleCount;
    uint8_t pad298[0x20];
    void* slotPtrA;
    void* slotPtrB;
};

struct FmodTagNode {
    uint8_t pad00[0x18];
    uint8_t ready;
    uint8_t pad19[0x4F];
    char* name;
};

struct FmodGroupTagNode {
    FmodLink link;
    uint8_t pad18[0x08];
    void* owner;
    uint8_t pad28[0x40];
    char* name;
};

struct FmodNetChan {
    uint8_t pad00[0x240];
    uint32_t netId;
    uint8_t pad244[0x56C];
    uint8_t* groupA;
    uint8_t pad7B8[0x20];
    uint8_t* groupB;
    uint8_t* groupC;
};

struct FmodSendQueueSlot {
    uint8_t* buf;
    uint32_t totalLen;
    uint32_t sentLen;
    uint64_t extraA;
    uint64_t extraB;
};

struct FmodNetClient {
    uint8_t pad00[0x18];
    uint32_t flags;
    uint32_t pad1C;
    int64_t sock;
    uint32_t headIdx;
    uint32_t pad2C;
    uint8_t pad30[0x10];
    FmodSendQueueSlot slots[32];
};

struct FmodDspObj {
    void* vtable;
    FmodLink link;
    int32_t state;
    uint32_t pad24;
    uint64_t pad28;
    void* root;
    uint8_t pad38[0x20];
    uint16_t flagsWord;
    uint8_t pad5A[6];
    uint64_t userData;
    uint32_t paramCount;
    uint32_t pad6C;
    uint64_t handler;
    uint32_t version;
    uint8_t active;
    uint8_t pad7D[7];
    uint32_t mask;
    uint8_t crit[0x08];
    FmodLink childA;
    uint8_t padA8[0x60];
    uint64_t extraHandle;
    uint8_t pad110[0x60];
    FmodLink childB;
};

struct FmodVoiceSys {
    uint8_t pad00[0xA240];
    struct FmodVoiceNode* activeVoice;
};

struct FmodVoiceHandle {
    uint8_t pad00[0x50];
    uint8_t poolNode[0x50];
    struct FmodVoiceNode* ownerNode;
};

struct FmodModState {
    uint8_t pad00[0x380];
    float globalVol;
};

struct FmodDspMemLayout {
    uint8_t pad00[0x1E0];
    void* extraBuf;
    uint8_t pad1E8[0x08];
    uint32_t extraCount;
    uint8_t pad1F4[0x314];
    void* bankBufs[8];
    uint8_t pad548[0x80];
    uint32_t bankCounts[8];
    uint8_t pad5E8[0x70];
    void* tailBufA;
    uint8_t pad660[0x80];
    uint32_t tailCountA;
    uint8_t pad6E4[0x54];
    void* tailBufB;
    uint8_t pad740[0x38];
    uint32_t tailCountB;
    uint8_t pad77C[0x5C];
    void* dualBufs[2];
    uint8_t pad7E8[0x10];
    uint32_t dualCounts[2];
};

struct FmodSampleBuffers {
    uint8_t pad00[0x80];
    void* bufB;
    uint8_t pad88[0x118];
    void* bufC;
    uint32_t sizeC;
    uint32_t pad1AC;
    uint64_t sizeE;
    void* bufE;
    uint32_t pad1C0;
    uint32_t flag1C4;
    uint8_t pad1C8[0x58];
    uint32_t sizeD;
    uint32_t pad224;
    void* bufD;
    uint8_t pad230[0x04];
    uint8_t inlineBuf[0x2C];
    void* bufA;
};

struct FmodStreamOwner {
    uint8_t pad00[0x170];
    FmodLink listHead;
    uint8_t pad188[0x10];
    void* crit;
};

struct FmodFadeOwner {
    uint8_t pad00[0x10];
    uint8_t* sys;
};

struct FmodFadeItem {
    FmodLink link;
    uint32_t state;
    uint32_t pad1C;
    uint8_t pos[0x14];
    float gain;
};

struct FmodAsioSys {
    uint8_t pad00[0x94F8];
    uint32_t bufCount;
    uint32_t pad94FC;
    void* bufPtr;
};

struct FmodStreamUsageSelf {
    uint8_t pad00[0x48];
    void* streamBuf;
};

struct FmodStreamTracker {
    uint8_t pad00[0x28];
    void* ptrA;
    uint32_t countA;
    uint32_t pad34;
    void* ptrB;
    uint8_t pad40[0x14];
    uint32_t countB;
};

struct FmodFadeSys {
    uint8_t pad00[0xC78];
    uint8_t pool[0x1458];
    void* crit;
    uint8_t pad20D8[0x7000];
    FmodLink activeHead;
    uint8_t pad90F0[0x20];
    FmodLink freeHead;
};

struct FmodFadeChan {
    uint8_t pad00[0x28];
    FmodFadeSys* sys;
};

struct FmodFadeTarget {
    uint8_t pad00[0x1C0];
    uint32_t flags;
};

struct FmodFadeEventNode {
    FmodLink link;
    void* chan;
    void* target;
    void* poolNode;
    uint32_t mode;
    uint32_t param;
};

struct FmodCodecStreamRef {
    uint8_t pad00[0x1E0];
    void* stream;
};

struct FmodGroupDescLocal {
    uint8_t base[0x58];
    FmodLink link;
    int32_t priority;
    uint32_t pad74;
    uint32_t flags;
    uint32_t mask;
    uint64_t extraA;
    uint64_t extraB;
};

struct FmodGroupSys {
    uint8_t pad00[0x30];
    uint8_t stateFlags;
    uint8_t pad31[0x938F];
    void* groupMgr;
};

struct FmodEncoderBuffers {
    uint8_t pad00[0x80];
    void* bufB;
    uint8_t pad88[0x128];
    uint64_t sizeA;
    void* bufA;
    uint8_t pad1C0[0x38];
    void* handleD;
    uint64_t sizeC;
    void* bufC;
};

struct FmodNetGroupRef {
    uint8_t pad00[0x50];
    void* dsp;
};

struct FmodTagSys {
    uint8_t pad00[0x9680];
    FmodLink tagHead;
};

struct FmodCloseStreamObj {
    uint8_t pad00[0x50];
    uint32_t flags;
    uint8_t pad54[0x134];
    void* owner;
    uint8_t pad190[0x28];
    uint32_t busyFlags;
    uint8_t pad1BC[0x6C];
    uint64_t extraLen;
    void* bufA;
    void* bufB;
    uint8_t inlineBuf[0x10];
};

struct FmodCodecPairHdr {
    uint8_t pad00[0x08];
    uint8_t* pair;
    uint32_t codecId;
    uint8_t oddFlag;
};

struct FmodSendGainSelf {
    uint8_t pad00[0x80];
    uint8_t* sys;
};

struct FmodProbeCodec {
    uint8_t pad00[0x30];
    FmodRootCtx* root;
    uint32_t mode;
    uint32_t pad3C;
    uint64_t totalLen;
    uint8_t pad48[0x40];
    uint32_t timeout;
    uint8_t pad8C[0x14C];
    uint64_t pos;
    void* stream;
};

struct FmodInfoTagDst {
    uint8_t pad00[0x18];
    uint32_t tagId;
    uint32_t kind;
    char* name;
    void* data;
    uint8_t pad30[0x08];
    uint32_t allocLen;
    uint16_t owned;
    uint16_t pad3E;
    uint32_t extra;
};

struct FmodCodecStrTable {
    uint8_t pad00[0x4330];
    void* base;
    void* cur;
    uint8_t padByte;
};

struct FmodAsioOutFmt {
    uint8_t pad00[0x3C];
    uint32_t channels;
    uint32_t pad40;
    uint32_t sampleCount;
    void* fmtInfo;
};

struct FmodAsioFmtInfo {
    uint8_t pad00[0x60];
    uint32_t bytesPerSample;
};

struct FmodAsioState {
    uint8_t pad00[0x84];
    uint32_t running;
};

struct FmodChanTableSys {
    uint8_t pad00[0x240];
    int32_t maxChannels;
    uint32_t pad244;
    uint8_t* table;
};

struct FmodChanSlot {
    uint8_t pad00[0x110];
    uint32_t handle;
    uint8_t pad114[0x18C];
};

struct FmodAuxIface {
    uint8_t pad00[0x210];
    void* driver;
};

inline FmodRootCtx* Root() {
    return *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal);
}

} // namespace

// 0x141d2a910 (530B) - Sound_ReadBitStreamScalefactors
int32_t Sound_ReadBitStreamScalefactors(void* reader, int32_t* out, const FmodFrameHdr* hdr, int32_t* outBits) {
    uint32_t b1 = g_fmodScaleBitsTable[hdr->bitIndex];
    uint32_t b2 = g_fmodScaleBitsTable[hdr->bitIndex + 0x10];
    *outBits = 0;
    if (hdr->mode == 2) {
        *outBits = static_cast<int32_t>((b1 + b2) * 18u);
        int32_t k = 0;
        int32_t count = 18;
        if (hdr->longFlag != 0) {
            for (int32_t i = 0; i < 8; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b1));
            *outBits -= static_cast<int32_t>(b1);
            count = 9;
        }
        for (int32_t i = 0; i < count; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b1));
        for (int32_t i = 0; i < 18; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b2));
        out[k] = 0;
        out[k + 1] = 0;
        out[k + 2] = 0;
        return 0;
    }
    int32_t flags = hdr->flags;
    if (flags < 0) {
        int32_t k = 0;
        for (int32_t i = 0; i < 11; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b1));
        for (int32_t i = 0; i < 10; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b2));
        *outBits = static_cast<int32_t>((b1 + b2) * 10u + b1);
        out[k] = 0;
        return 0;
    }
    int32_t k = 0;
    if ((flags & 8) == 0) {
        for (int32_t i = 0; i < 6; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b1));
        *outBits += static_cast<int32_t>(b1 * 6u);
    } else {
        k += 6;
    }
    if ((flags & 4) == 0) {
        for (int32_t i = 0; i < 5; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b1));
        *outBits += static_cast<int32_t>(b1 * 5u);
    } else {
        k += 5;
    }
    if ((flags & 2) == 0) {
        for (int32_t i = 0; i < 5; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b2));
        *outBits += static_cast<int32_t>(b2 * 5u);
    } else {
        k += 5;
    }
    if ((flags & 1) == 0) {
        for (int32_t i = 0; i < 5; ++i) out[k++] = static_cast<int32_t>(sub_141D2F980(reader, b2));
        *outBits += static_cast<int32_t>(b2 * 5u);
    } else {
        k += 5;
    }
    out[k] = 0;
    return 0;
}

// 0x141cdb0e0 (484B) - Sound_ReleaseCodecVoice
int32_t Sound_ReleaseCodecVoice(FmodVoiceNode* node) {
    void* crit = node->owner->crit;
    sub_141CA04F0(crit);
    FmodVoiceOwner* owner = node->owner;
    FmodVoiceNode* prev = nullptr;
    for (auto* cur = reinterpret_cast<FmodVoiceNode*>(owner->headVoice); cur; cur = cur->nextInOwner) {
        if (cur == node) {
            if (prev) prev->nextInOwner = cur->nextInOwner;
            else owner->headVoice = reinterpret_cast<uint8_t*>(cur->nextInOwner);
            break;
        }
        prev = cur;
    }
    if (node->handleObj) {
        sub_141D4AF90(node->owner->pool, node->handleObj);
        sub_141D4B8D0(node->owner->pool, node->handleObj + 0x50);
        sub_141CE0700(node->owner);
        sub_141C97A20(Root()->alloc, node->handleObj, g_fmodVoiceFile, 0x1A6);
        node->handleObj = nullptr;
    }
    if (node->itemBuf) {
        sub_141C97A20(Root()->alloc, node->itemBuf, g_fmodVoiceFile, 0x1AB);
        node->itemBuf = nullptr;
    }
    if (node->slotBuf) {
        sub_141C97A20(Root()->alloc, node->slotBuf, g_fmodVoiceFile, 0x1B0);
        node->slotBuf = nullptr;
    }
    node->owner->active = 1;
    sub_141C89140(node->owner->system, -1);
    auto* sys = reinterpret_cast<FmodVoiceSys*>(node->owner->system);
    if (sys->activeVoice == node) {
        FmodLink* nextLink = node->link.next;
        sys->activeVoice = nextLink ? reinterpret_cast<FmodVoiceNode*>(reinterpret_cast<uint8_t*>(nextLink) - 8) : nullptr;
        if (sys->activeVoice == node) {
            sys->activeVoice = nullptr;
        }
    }
    node->link.prev->next = node->link.next;
    node->link.next->prev = node->link.prev;
    node->link.prev = &node->link;
    node->link.next = &node->link;
    node->link.owner = nullptr;
    sub_141C97A20(Root()->alloc, node, g_fmodVoiceFile, 0x1C1);
    sub_141CA0570(crit);
    return 0;
}

// 0x141d124e0 (451B) - Sound_UpdateModuleVoice
int32_t Sound_UpdateModuleVoice(FmodModCtx* ctx, const FmodModState* state, FmodModChan* chan, void* voice) {
    if (chan->period + chan->periodOff == 0) {
        chan->dirtyFlags &= static_cast<uint8_t>(~1u);
    }
    if (chan->dirtyFlags & 8u) {
        sub_141D533D0(ctx, voice, chan, 0, 0);
    }
    if (chan->dirtyFlags & 2u) {
        float vol = static_cast<float>(chan->volA + chan->volB)
            * static_cast<float>(chan->noteVol)
            * static_cast<float>(chan->instVol)
            * static_cast<float>(ctx->masterVol)
            * 2.91038305e-11f
            * state->globalVol;
        sub_141C955E0(chan->channel, vol, 0);
    }
    if (chan->dirtyFlags & 4u) {
        float pan = (static_cast<float>(chan->pan) - 128.0f) * ctx->panScale * 0.00787401572f;
        sub_141C94720(chan->channel, pan, 1);
    }
    if (chan->dirtyFlags & 1u) {
        int32_t period = chan->period + chan->periodOff;
        if (period < 1) period = 1;
        uint32_t freq = 0;
        if (ctx->linearFreq & 1u) {
            double expVal = static_cast<double>((4608.0f - static_cast<float>(period)) * 0.00130208337f);
            freq = static_cast<uint32_t>(static_cast<float>(std::pow(2.0, expVal)) * 8363.0f);
        } else {
            freq = 0xDA7600u / static_cast<uint32_t>(period);
        }
        sub_141C939A0(chan->channel, static_cast<float>(freq));
    }
    if (chan->dirtyFlags & 0x20u) {
        sub_141C959F0(chan->channel, 4);
        sub_141C81830(ctx->system, 1, 0);
        chan->stopPending = 0;
    }
    return 0;
}

// 0x141cbcf70 (443B) - Sound_ReportDspMemUsage
int32_t Sound_ReportDspMemUsage(uint8_t* iface, void* tracker) {
    auto* self = reinterpret_cast<FmodDspMemLayout*>(iface ? (iface - 0x38) : nullptr);
    for (int32_t i = 0; i < 8; ++i) {
        if (self->bankBufs[i]) {
            sub_141CA0AC0(tracker, 0, 0x4000, self->bankCounts[i] * 4u);
        }
    }
    if (self->tailBufA) {
        sub_141CA0AC0(tracker, 0, 0x4000, self->tailCountA * 4u);
    }
    for (int32_t i = 0; i < 2; ++i) {
        if (self->dualBufs[i]) {
            sub_141CA0AC0(tracker, 0, 0x4000, self->dualCounts[i] * 4u);
        }
    }
    if (self->tailBufB) {
        sub_141CA0AC0(tracker, 0, 0x4000, self->tailCountB * 4u);
    }
    if (self->extraBuf) {
        sub_141CA0AC0(tracker, 0, 0x4000, self->extraCount * 4u + 0x10u);
    }
    return 0;
}

// 0x141cad960 (424B) - Sound_FreeSampleBuffers
int32_t Sound_FreeSampleBuffers(uint8_t* iface) {
    auto* self = reinterpret_cast<FmodSampleBuffers*>(iface ? (iface - 0x38) : nullptr);
    if (self->bufA && self->bufA != self->inlineBuf) {
        sub_141C97A20(Root()->alloc, self->bufA, g_fmodSampleFile, 0x207);
        self->bufA = nullptr;
    }
    if (self->bufB) {
        sub_141C97A20(Root()->alloc, self->bufB, g_fmodSampleFile, 0x20C);
        self->bufB = nullptr;
    }
    if (self->bufC) {
        sub_141C97A20(Root()->alloc, self->bufC, g_fmodSampleFile, 0x211);
        self->bufC = nullptr;
    }
    self->sizeC = 0;
    if (self->bufD) {
        sub_141C97A20(Root()->alloc, self->bufD, g_fmodSampleFile, 0x217);
        self->bufD = nullptr;
    }
    self->sizeD = 0;
    if (self->bufE) {
        sub_141C97A20(Root()->alloc, self->bufE, g_fmodSampleFile, 0x220);
        self->bufE = nullptr;
        self->sizeE = 0;
    }
    self->flag1C4 = 0;
    return 0;
}

// 0x141ca2370 (410B) - Sound_ResizeStreamBuffer
int32_t Sound_ResizeStreamBuffer(FmodStreamBuf* self, uint32_t minBytes, const void* initData) {
    uint32_t chunk = self->chunkSize;
    if (chunk == 0) return 0;
    uint32_t oldTotal = self->totalBytes;
    self->halfBytes = chunk;
    self->offsetBytes = 0;
    uint32_t req = minBytes >= 0x800u ? minBytes : 0x800u;
    if (req < chunk) req = chunk;
    uint32_t aligned = (req / chunk) * chunk;
    self->chunkSize = aligned;
    self->fillA = aligned;
    self->fillB = aligned;
    uint32_t doubled = aligned * 2u;
    self->totalBytes = doubled;
    uint32_t allocBytes = doubled + 1u;
    if (initData) {
        void* mem = sub_141C978C0(Root()->alloc, allocBytes, g_fmodStreamFile, 0x7F0, 1);
        self->curPtr = mem;
        if (!mem) return 0x2B;
        sub_1404FF230(mem, initData, oldTotal);
        self->basePtr = self->curPtr;
    } else {
        void* mem = sub_141C97E40(Root()->alloc, self->curPtr, allocBytes, g_fmodStreamFile, 0x7F9, 1);
        self->curPtr = mem;
        if (!mem) return 0x2B;
        self->basePtr = mem;
    }
    int32_t err = sub_141CA29C0(self);
    if (err != 0) return err;
    auto* owner = static_cast<FmodStreamOwner*>(self->owner);
    sub_141CA04F0(owner->crit);
    FmodLink* head = &owner->listHead;
    self->link.prev = head;
    self->link.next = head->next;
    head->next->prev = &self->link;
    head->next = &self->link;
    sub_141CA0570(static_cast<FmodStreamOwner*>(self->owner)->crit);
    err = sub_141CA1F10(self);
    if (err == 0 || err == 0x16) return 0;
    return err;
}

// 0x141cda050 (393B) - Sound_AllocCodecVoice
int32_t Sound_AllocCodecVoice(FmodVoiceNode* node, uint32_t maxSlots, uint32_t capItems) {
    void* crit = node->owner->crit;
    sub_141CA04F0(crit);
    int32_t err = 0;
    if (node->itemBuf || node->slotBuf) {
        err = 0x21;
    } else {
        node->capItems = capItems;
        node->usedItems = 0;
        node->usedSlots = 0;
        node->maxSlots = maxSlots;
        node->slotBuf = sub_141C97500(Root()->alloc, capItems * 4u, g_fmodVoiceFile, 0x1E7, 0, 0);
        if (!node->slotBuf) {
            err = 0x2B;
        } else {
            node->slotExtra = 0;
            uint32_t itemBytes = maxSlots * 0xBCu + capItems * 12u;
            node->itemBuf = sub_141C97500(Root()->alloc, itemBytes, g_fmodVoiceFile, 0x1F0, 0, 0);
            if (!node->itemBuf) {
                err = 0x2B;
            } else {
                err = sub_141CE0090(node->owner);
                if (err == 0) {
                    node->handleObj = static_cast<uint8_t*>(sub_141C97500(Root()->alloc, 0xA8, g_fmodVoiceFile, 0x1FC, 0, 0));
                    if (!node->handleObj) {
                        err = 0x2B;
                    } else {
                        sub_1404FFA10(node->handleObj, 0, 0xA8);
                        auto* h = reinterpret_cast<FmodVoiceHandle*>(node->handleObj);
                        h->ownerNode = node;
                        sub_141D4AC90(node->owner->pool, h->poolNode);
                    }
                }
            }
        }
    }
    sub_141CA0570(crit);
    return err;
}

// 0x141ce0880 (373B) - Sound_DrainPendingFadeQueue
int32_t Sound_DrainPendingFadeQueue(FmodFadeQueue* q) {
    auto* owner = reinterpret_cast<FmodFadeOwner*>(q->owner);
    sub_141CA1D70(owner->sys + 0xA418);
    for (;;) {
        sub_141CA04F0(q->crit);
        FmodLink* item = q->list.next;
        if (item == &q->list && q->list.prev == &q->list) {
            sub_141CA0570(q->crit);
            sub_141CA1D90(owner->sys + 0xA418, 0x5F);
            sub_141CA0A70(10);
            return 0;
        }
        item->prev->next = item->next;
        item->next->prev = item->prev;
        item->prev = item;
        item->next = item;
        item->owner = nullptr;
        sub_141CA0570(q->crit);
        auto* fade = reinterpret_cast<FmodFadeItem*>(item);
        if (fade->state != 0) {
            sub_141CA1D90(owner->sys + 0xA418, 0x5F);
            return 0;
        }
        float atten = 0.0f;
        sub_141CE0510(owner, owner->sys + 0x9178, fade->pos, &atten);
        float vec[3] = {};
        sub_141CDEB40(owner->sys + 0xA450, vec, 0, 0);
        float atten2 = 0.0f;
        float dummy = 0.0f;
        sub_141CE0510(owner, fade->pos, vec, &atten2);
        (void)dummy;
        fade->state = 1;
        fade->gain = 1.0f - atten2;
        sub_141CA1D90(owner->sys + 0xA418, 0x5F);
        return 0;
    }
}

// 0x141d3dfd0 (323B) - Sound_ShutdownAsioOutput
int32_t Sound_ShutdownAsioOutput(FmodAsioOut* self) {
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = self->root;
    if (self->slotPtrA) {
        sub_141D63550();
        sub_141D63570();
        sub_141C97A20(Root()->alloc, self->slotPtrA, g_fmodOutFile, 0x3F0);
        self->slotPtrA = nullptr;
    }
    if (self->slotPtrB) {
        sub_141C97A20(Root()->alloc, self->slotPtrB, g_fmodOutFile, 0x3F6);
        self->slotPtrB = nullptr;
    }
    if (self->auxBuf) {
        sub_141C97A20(Root()->alloc, self->auxBuf, g_fmodOutFile, 0x3FC);
        self->auxBuf = nullptr;
    }
    if (self->driver) {
        sub_141D64150(self->driver);
        sub_141C97A20(Root()->alloc, self->driver, g_fmodOutFile, 0x404);
        self->driver = nullptr;
    }
    auto* sys = reinterpret_cast<FmodAsioSys*>(self->system);
    if (sys->bufPtr) {
        sub_141C97A20(Root()->alloc, sys->bufPtr, g_fmodOutFile, 0x40A);
        sys->bufPtr = nullptr;
        sys->bufCount = 0;
    }
    return 0;
}

// 0x141c9a490 (322B) - Sound_QueryChannelMetaA
int32_t Sound_QueryChannelMetaA(FmodTagNode* node, int32_t index, uint32_t bufSize, int32_t* outLen, void* outInfo) {
    if (outLen) *outLen = 0;
    uint8_t info[0xC0];
    sub_141CA0A90(info);
    sub_141CA0AC0(nullptr, 0, 0x800, 0x88);
    if (node->name) {
        uint32_t len = sub_141CA00F0(node->name);
        sub_141CA0AC0(nullptr, 0, 2, len + 1u);
    }
    node->ready = 0;
    int32_t err = sub_141C9A5E0(node, info);
    if (err != 0) return err;
    node->ready = 1;
    if (outInfo) {
        sub_1404FF230(outInfo, info, sizeof(info));
    }
    if (outLen) {
        *outLen = sub_141CA0F90(info, index, bufSize);
    }
    return 0;
}

// 0x141d15910 (318B) - Sound_ReportStreamMemUsage
int32_t Sound_ReportStreamMemUsage(FmodStreamUsageSelf* self, void* tracker) {
    sub_141CA0AC0(tracker, 0, 0x10000, 0x58);
    if (self->streamBuf) {
        sub_141CA0AC0(tracker, 0, 0x10000, g_fmodStreamGlobalSize);
    }
    FmodRootCtx* root = Root();
    if (root->trackerA) {
        sub_141CA0AC0(tracker, 0, 0x10000, 0x58);
        auto* t = static_cast<FmodStreamTracker*>(root->trackerA);
        if (t->ptrA) {
            sub_141CA0AC0(tracker, 0, 0x10000, t->countA << 3);
        }
        t = static_cast<FmodStreamTracker*>(Root()->trackerA);
        if (t->ptrB) {
            sub_141CA0AC0(tracker, 0, 0x10000, t->countB * 0x3Du + 0x11u);
        }
        root = Root();
    }
    if (root->trackerB) sub_141CA0AC0(tracker, 0, 0x10000, 0x28);
    if (Root()->trackerC) sub_141CA0AC0(tracker, 0, 0x10000, 0x28);
    if (Root()->trackerD) sub_141CA0AC0(tracker, 0, 0x10000, 0x28);
    return 0;
}

// 0x141c9e9b0 (293B) - Sound_QueueAsyncFadeEvent
int32_t Sound_QueueAsyncFadeEvent(FmodFadeChan* chan, FmodFadeTarget* target, uint32_t param, uint8_t offset, void** outNode) {
    FmodFadeSys* sys = chan->sys;
    void* node = nullptr;
    int32_t err = sub_141CDD030(sys->pool, &node, 1);
    if (err != 0) return err;
    sub_141D1A3C0(node);
    sys = chan->sys;
    sub_141CA04F0(sys->crit);
    sys = chan->sys;
    FmodLink* freeHead = &sys->freeHead;
    if (freeHead->next == freeHead && freeHead->prev == freeHead) {
        sub_141C81830(sys, 1, 0);
        sys = chan->sys;
    }
    FmodLink* item = freeHead->next;
    item->prev->next = item->next;
    item->next->prev = item->prev;
    item->prev = item;
    item->next = item;
    item->owner = nullptr;
    FmodLink* activeHead = &chan->sys->activeHead;
    item->prev = activeHead->prev;
    item->next = activeHead;
    activeHead->prev = item;
    item->prev->next = item;
    auto* ev = reinterpret_cast<FmodFadeEventNode*>(item);
    ev->chan = chan;
    ev->target = target;
    ev->poolNode = node;
    ev->param = param;
    ev->mode = static_cast<uint32_t>(offset) + 6u;
    target->flags |= 0x20u;
    sub_141CA0570(chan->sys->crit);
    if (outNode) *outNode = node;
    return 0;
}

// 0x141d07120 (292B) - Sound_ParsePlaylistRefs
int32_t Sound_ParsePlaylistRefs(FmodCodecStreamRef* codec) {
    int32_t err = sub_141CA3670(codec->stream, 0, 0);
    if (err != 0) return err;
    char line[0x200];
    if (sub_141D059A0(codec, line, sizeof(line), nullptr) != 0) return 0x19;
    if (sub_141CA0200(line, g_fmodRefTag, 11) != 0) return 0x19;
    while (sub_141D059A0(codec, line, sizeof(line), nullptr) == 0) {
        if (sub_141CA0200(g_fmodRefKey, line, 3) == 0) {
            uint32_t lineLen = 0;
            if (sub_141D059A0(codec, line, sizeof(line), &lineLen) != 0) break;
            sub_141CA41E0(codec, 8, g_fmodFileStr, line, lineLen + 1u, 3, 0);
        }
    }
    return 0;
}

// 0x141c85ec0 (289B) - Sound_CreateGroupFromDesc
int32_t Sound_CreateGroupFromDesc(FmodGroupSys* sys, const uint8_t* desc, uint32_t* outHandle) {
    if (!desc) return 0x25;
    if (outHandle) *outHandle = 0;
    if ((sys->stateFlags & 4u) != 0) return 0x31;
    FmodGroupDescLocal localDesc{};
    sub_1404FF230(localDesc.base, desc, sizeof(localDesc.base));
    localDesc.link.next = &localDesc.link;
    localDesc.link.prev = &localDesc.link;
    localDesc.link.owner = nullptr;
    localDesc.priority = -1;
    localDesc.flags = 0;
    localDesc.mask = 0x1F0;
    localDesc.extraA = 0;
    localDesc.extraB = 0;
    uint32_t handle = 0;
    int32_t err = sub_141CD75F0(sys->groupMgr, &localDesc, &handle);
    if (err != 0) return err;
    if (outHandle) *outHandle = handle;
    return 0;
}

// 0x141caf020 (289B) - Sound_FreeEncoderBuffers
int32_t Sound_FreeEncoderBuffers(uint8_t* iface) {
    auto* self = reinterpret_cast<FmodEncoderBuffers*>(iface ? (iface - 0x38) : nullptr);
    if (self->bufA) {
        sub_141C97A20(Root()->alloc, self->bufA, g_fmodEncFile, 0x85);
        self->bufA = nullptr;
        self->sizeA = 0;
    }
    if (self->bufB) {
        sub_141C97A20(Root()->alloc, self->bufB, g_fmodEncFile, 0x8B);
        self->bufB = nullptr;
    }
    if (self->bufC) {
        sub_141C97A20(Root()->alloc, self->bufC, g_fmodEncFile, 0x91);
        self->bufC = nullptr;
        self->sizeC = 0;
    }
    if (self->handleD) {
        sub_1401FE520(self->handleD);
        self->handleD = nullptr;
    }
    return 0;
}

// 0x141d171b0 (289B) - Sound_SendNetVoicePacket
void Sound_SendNetVoicePacket(void* /*unused*/, FmodNetChan* chan) {
    int32_t valA = 0, valB = 0, valC = 0, valD = 0, valE = 0;
    auto* gA = reinterpret_cast<FmodNetGroupRef*>(chan->groupA);
    if (gA && gA->dsp) {
        if (sub_141CCF9E0(gA->dsp, &valA) != 0) return;
        if (sub_141CCFA50(gA->dsp, &valB) != 0) return;
    }
    auto* gB = reinterpret_cast<FmodNetGroupRef*>(chan->groupB);
    if (gB && gB->dsp) {
        int32_t tmpA = 0, tmpB = 0;
        if (sub_141CCF9E0(gB->dsp, &tmpA) != 0) return;
        if (sub_141CCFA50(gB->dsp, &tmpB) != 0) return;
        valD = tmpA;
        valE = tmpB;
    }
    auto* gC = reinterpret_cast<FmodNetGroupRef*>(chan->groupC);
    if (gC && gC->dsp) {
        if (sub_141CCF9E0(gC->dsp, &valC) != 0) return;
    }
    struct NetVoicePkt {
        uint32_t size;
        uint32_t pad04;
        uint16_t type;
        uint8_t flags;
        uint8_t pad0B;
        int32_t d;
        int32_t e;
        int32_t a;
        int32_t b;
        int32_t c;
        uint32_t netId;
    } pkt{ 0x24, 0, 4, 0, 0, valD, valE, valA, valB, valC, chan->netId };
    sub_141D15650(Root()->netCtx, &pkt);
}

// 0x141c82760 (287B) - Sound_QueryChannelMetaB
int32_t Sound_QueryChannelMetaB(uint8_t* node, int32_t index, uint32_t bufSize, int32_t* outLen, void* outInfo) {
    if (outLen) *outLen = 0;
    uint8_t info[0xC0];
    sub_141CA0A90(info);
    int32_t err = sub_141C829F0(node, nullptr);
    if (err != 0) return err;
    node[0x20] = 0;
    err = sub_141C829F0(node, info);
    if (err != 0) return err;
    node[0x20] = 1;
    if (outInfo) {
        sub_1404FF230(outInfo, info, sizeof(info));
    }
    if (outLen) {
        *outLen = sub_141CA0F90(info, index, bufSize);
    }
    return 0;
}

// 0x141c7e190 (279B) - Sound_CreateNamedTagNode
int32_t Sound_CreateNamedTagNode(FmodTagSys* sys, const char* name, FmodGroupTagNode** outNode) {
    void* crit = g_fmodCritGlobal;
    if (!outNode) return 0x25;
    void* mem = sub_141C978C0(Root()->alloc, 0x88, g_fmodTagNodeFile, 0x2621, 0);
    auto* node = static_cast<FmodGroupTagNode*>(sub_141C9A420(mem));
    if (!node) return 0x2B;
    sub_141CA04F0(g_fmodCritGlobal);
    FmodLink* head = &sys->tagHead;
    node->link.prev = head;
    node->link.next = head->next;
    head->next->prev = &node->link;
    head->next = &node->link;
    node->owner = sys;
    sub_141CA0570(g_fmodCritGlobal);
    if (name) {
        node->name = sub_141CA0010(name);
        if (!node->name) {
            if (crit) {
                sub_141CA04F0(crit);
                sub_141C9A780(node);
                sub_141CA0570(crit);
            } else {
                sub_141C9A780(node);
            }
            return 0x2B;
        }
    } else {
        node->name = nullptr;
    }
    *outNode = node;
    return 0;
}

// 0x141d3d490 (272B) - Sound_CloseStreamSafe
int32_t Sound_CloseStreamSafe(FmodCloseStreamObj* stream, uint8_t flag) {
    if ((stream->flags & 0x100u) != 0) return 0x44;
    if ((stream->flags & 0x200u) != 0) return 0x45;
    while ((stream->busyFlags & 0xFFFFFFFDu) != 0 ||
           (stream->flags & 1u) != 0) {
        sub_141CA0A70(2);
    }
    if (stream->owner) {
        int32_t err = sub_141C88B20(stream->owner, stream);
        if (err != 0) return err;
    }
    if (stream->bufA) {
        sub_141C97A20(Root()->alloc, stream->bufA, g_fmodCloseFile, 0x66);
        stream->bufA = nullptr;
    }
    if (stream->bufB && stream->bufB != stream->inlineBuf) {
        sub_141C97A20(Root()->alloc, stream->bufB, g_fmodCloseFile, 0x6D);
        stream->bufB = nullptr;
    }
    stream->extraLen = 0;
    return sub_141CD8FE0(stream, flag);
}

// 0x141d07b10 (243B) - Sound_SkipPlaylistComments
void Sound_SkipPlaylistComments(FmodCodecStreamRef* codec) {
    void* stream = codec->stream;
    for (;;) {
        uint8_t ch = 0;
        if (sub_141CA2840(stream, &ch) != 0) return;
        if (ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r') continue;
        if (sub_141CA3670(stream, -1, 1) != 0) return;
        uint8_t first = 0;
        if (sub_141CA2840(stream, &first) != 0) return;
        if (first != '#' && first != '[') {
            sub_141CA3670(stream, -1, 1);
            return;
        }
        for (;;) {
            uint8_t c = 0;
            if (sub_141CA2840(stream, &c) != 0) return;
            if (c == '\n') break;
            if (c == '\r') {
                uint8_t nextC = 0;
                sub_141CA2840(stream, &nextC);
                sub_141CA3670(stream, -1, 1);
                if (nextC != '\n') break;
            }
        }
    }
}

// 0x141ce2610 (220B) - Sound_ReadCodecPairHeader
int32_t Sound_ReadCodecPairHeader(FmodCodecPairHdr* hdr, void* /*unused*/, void* stream, uint8_t* outValid) {
    int32_t code = 0;
    if (sub_141D4C980(stream, &code, 4, 1) != 1) return 5;
    if (static_cast<uint32_t>(code) > 13u) return 5;
    hdr->codecId = g_fmodCodecPairMap[code];
    hdr->oddFlag = ((code & 1) == 1) ? 1 : 0;
    uint8_t* pair = hdr->pair;
    int32_t err = sub_141CE2210(pair, stream);
    if (err != 0) return err;
    err = sub_141CE2210(pair + 0xD0, stream);
    if (err != 0) return err;
    err = sub_141CE21A0(pair);
    if (err != 0) return err;
    err = sub_141CE21A0(pair + 0xD0);
    if (err != 0) return err;
    *outValid = 1;
    return 0;
}

// 0x141c90440 (203B) - Sound_CalcChannelSendGain
int32_t Sound_CalcChannelSendGain(FmodSendGainSelf* self, uint8_t* group, const void* pos, float* outGain) {
    if (!outGain) return 0;
    uint8_t* sys = self->sys;
    if (group == sys + 0xA450) {
        *outGain = 1.0f;
    } else {
        sub_141CDE560(group, pos, outGain, 0);
        if (*outGain <= 0.0f) return 0;
    }
    float vec[3] = {};
    sub_141CDEB40(group, vec, 0, 0);
    float atten = 0.0f;
    float dummy = 0.0f;
    sub_141CE0510(self->sys + 0xA248, pos, vec, &atten);
    (void)dummy;
    *outGain *= (1.0f - atten);
    return 0;
}

// 0x141d0b9f0 (203B) - Sound_ProbeStreamLengthA
int32_t Sound_ProbeStreamLengthA(uint8_t* iface, uint32_t flags) {
    auto* self = reinterpret_cast<FmodProbeCodec*>(iface ? (iface - 0x38) : nullptr);
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = self->root;
    self->timeout = 0x3E8;
    self->pos = 0;
    self->mode = 0;
    self->totalLen = 0;
    if ((flags & (1u << 25)) != 0) return 0x19;
    void* stream = self->stream;
    int32_t err = sub_141CA3670(stream, 0, 0);
    if (err != 0) return err;
    if (sub_141D0CEC0(self) == 0) {
        uint32_t pos = 0, len = 0;
        err = sub_141CA3A30(stream, &pos);
        if (err != 0) return err;
        err = sub_141CA2C00(stream, &len);
        if (err != 0) return err;
        err = sub_141CA3910(stream, pos + len);
        if (err != 0) return err;
    }
    err = sub_141CA3670(stream, 0, 0);
    return err ? err : 0x19;
}

// 0x141ca19e0 (200B) - Sound_InitStreamInfoTag
int32_t Sound_InitStreamInfoTag(FmodInfoTagDst* dst, uint32_t tagId, const char* name, const void* data, uint32_t len, uint32_t kind) {
    char* copyName = sub_141CA0010(name);
    dst->name = copyName;
    if (!copyName) return 0x2B;
    uint32_t allocLen = len;
    if (kind == 3) allocLen = len + 1u;
    else if (kind == 4 || kind == 5) allocLen = len + 2u;
    void* buf = sub_141C978C0(Root()->alloc, allocLen, g_fmodInfoTagFile, 0x34, 0);
    dst->data = buf;
    if (!buf) return 0x2B;
    sub_1404FF230(buf, data, len);
    dst->allocLen = allocLen;
    dst->tagId = tagId;
    dst->kind = kind;
    dst->owned = 1;
    dst->extra = 0;
    return 0;
}

// 0x141ccfc20 (192B) - Sound_InitDspNodeBase
FmodDspObj* Sound_InitDspNodeBase(FmodDspObj* self) {
    self->state = -1;
    self->link.owner = nullptr;
    self->link.next = &self->link;
    self->link.prev = &self->link;
    self->vtable = g_fmodDspBaseVtbl;
    self->root = Root();
    self->vtable = g_fmodDspNodeVtbl;
    self->flagsWord = 0;
    self->userData = 0;
    self->paramCount = 0;
    self->handler = 0;
    self->version = 1;
    self->active = 0;
    self->mask = 0;
    self->extraHandle = 0;
    self->childB.next = &self->childB;
    self->childB.prev = &self->childB;
    self->childB.owner = nullptr;
    self->childA.next = &self->childA;
    self->childA.prev = &self->childA;
    self->childA.owner = nullptr;
    sub_141CA0470(self->crit, 0);
    self->childA.owner = nullptr;
    self->childA.next = &self->childA;
    self->childA.prev = &self->childA;
    return self;
}

// 0x141cf6770 (192B) - Sound_ReadCodecStringTable
int32_t Sound_ReadCodecStringTable(FmodCodecStrTable* self, const uint8_t** cursor) {
    const uint8_t* p = *cursor;
    uint16_t len = static_cast<uint16_t>(p[0] | (static_cast<uint16_t>(p[1]) << 8));
    *cursor = p + 2;
    void* buf = sub_141C97500(Root()->alloc, static_cast<uint32_t>(len) * 2u, g_fmodStrTableFile, 0xEB, 0, 0);
    self->base = buf;
    if (!buf) return 0x2B;
    sub_1404FF230(buf, *cursor, len);
    *cursor += len;
    self->cur = self->base;
    self->padByte = 0x20;
    return 0;
}

// 0x141d3f3a0 (190B) - Sound_AllocAsioRingBuf
int32_t Sound_AllocAsioRingBuf(FmodAsioOut* self, FmodAsioOutFmt* outFmt, FmodAsioFmtInfo* fmtInfo, uint8_t flag) {
    if (!fmtInfo) return 0x25;
    if (reinterpret_cast<FmodAsioState*>(self)->running != 0) return 0x50;
    uint32_t samples = self->blockSamples * 2u;
    self->sampleCount = samples;
    outFmt->sampleCount = samples;
    self->channels = 5;
    outFmt->channels = 5;
    self->ringFlag = flag;
    self->fmtInfo = fmtInfo;
    outFmt->fmtInfo = fmtInfo;
    uint32_t bytes = (outFmt->sampleCount << 2) * fmtInfo->bytesPerSample;
    self->ringBuf = sub_141C978C0(Root()->alloc, bytes, g_fmodOutFile, 0x4F5, 0);
    if (!self->ringBuf) return 0x2B;
    self->ringWritePos = 0;
    return 0;
}

// 0x141c96aa0 (188B) - Sound_ResolveChannelHandle
int32_t Sound_ResolveChannelHandle(uint32_t handle, uint8_t** outChan) {
    if (!outChan) return 0x25;
    *outChan = nullptr;
    uint32_t seq = handle & 0xFFFFu;
    if (seq == 0) return 0x24;
    uint32_t idx = (handle >> 16) & 0xFFFu;
    FmodChanTableSys* sys = nullptr;
    if (sub_141C82670(handle >> 28, reinterpret_cast<void**>(&sys)) != 0) return 0x24;
    if (!sys->table) return 0x4F;
    if (static_cast<int32_t>(idx) >= sys->maxChannels) return 0x24;
    auto* slots = reinterpret_cast<FmodChanSlot*>(sys->table);
    FmodChanSlot* chan = &slots[idx];
    if (seq != 0xFFFFu) {
        uint32_t curHandle = chan->handle;
        if (curHandle != handle) {
            if (((curHandle & 0xFFFFu) - seq) >= 2u) return 0x0B;
            return 0x24;
        }
    }
    *outChan = reinterpret_cast<uint8_t*>(chan);
    return 0;
}

// 0x141ca2ce0 (188B) - Sound_ResetStreamState
int32_t Sound_ResetStreamState(FmodStreamBuf* self, void* sys, uint32_t size, uint32_t chunk) {
    self->ownerSystem = sys;
    self->sizeA = size;
    self->sizeB = size;
    self->sizeC = size;
    self->owner = nullptr;
    self->writePos = 0;
    self->readPos = 0;
    self->state1E8 = 0;
    self->basePtr = nullptr;
    self->curPtr = nullptr;
    self->totalBytes = 0;
    self->offsetBytes = 0;
    self->tailBytes = 0;
    self->fillA = 0;
    self->fillB = 0;
    self->chunkSize = chunk;
    self->flag1A0 = 0;
    self->flag190 = 0;
    self->flag1A4 = 0;
    sub_1404FFA10(self->inlineData, 0, sizeof(self->inlineData));
    return 0;
}

// 0x141d0bac0 (183B) - Sound_ProbeStreamLengthB
int32_t Sound_ProbeStreamLengthB(FmodProbeCodec* self, uint32_t flags) {
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = self->root;
    self->timeout = 0x3E8;
    self->pos = 0;
    self->mode = 0;
    self->totalLen = 0;
    if ((flags & (1u << 25)) != 0) return 0x19;
    void* stream = self->stream;
    int32_t err = sub_141CA3670(stream, 0, 0);
    if (err != 0) return err;
    if (sub_141D0CEC0(self) == 0) {
        uint32_t pos = 0, len = 0;
        err = sub_141CA3A30(stream, &pos);
        if (err != 0) return err;
        err = sub_141CA2C00(stream, &len);
        if (err != 0) return err;
        err = sub_141CA3910(stream, pos + len);
        if (err != 0) return err;
    }
    err = sub_141CA3670(stream, 0, 0);
    return err ? err : 0x19;
}

// 0x141d16450 (183B) - Sound_FlushNetSendQueue
int32_t Sound_FlushNetSendQueue(FmodNetClient* net) {
    if (net->flags & 1u) return 0;
    int32_t err = sub_141D15AF0(net);
    if (err != 0) return err;
    if (net->flags & 1u) return 0;
    for (uint32_t i = 0; i < 32u; ++i) {
        FmodSendQueueSlot& slot = net->slots[net->headIdx];
        uint32_t rem = slot.totalLen - slot.sentLen;
        if (rem != 0) {
            uint32_t recv = 0;
            err = sub_141D1D620(net->sock, slot.buf + slot.sentLen, rem, &recv);
            slot.sentLen += recv;
            if (err != 0) {
                if (err == 0x35) return 0;
                net->flags |= 1u;
                return err;
            }
            slot.totalLen = 0;
            slot.sentLen = 0;
        }
        net->headIdx = (net->headIdx + 1u) < 32u ? (net->headIdx + 1u) : 0u;
    }
    return 0;
}

// 0x141d3e5b0 (183B) - Sound_SetOutputAuxDataC
int32_t Sound_SetOutputAuxDataC(uint8_t* iface, int32_t kind, const void* data, int32_t count) {
    uint8_t* self = iface ? (iface - 0x08) : nullptr;
    auto* root = *reinterpret_cast<FmodRootCtx**>(self ? self : reinterpret_cast<uint8_t*>(0x30));
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = root;
    if (!data || count < 1) return 0;
    void** drvSlot = iface ? &reinterpret_cast<FmodAuxIface*>(iface)->driver : reinterpret_cast<void**>(0x248);
    if (!*drvSlot) {
        void* mem = sub_141C978C0(root->alloc, 0x18, g_fmodOutFile, 0x2BB, 0);
        *drvSlot = sub_141D64130(mem);
        if (!*drvSlot) return 0x2B;
    }
    sub_141D63A60(*drvSlot, kind, data, count);
    return 0;
}
