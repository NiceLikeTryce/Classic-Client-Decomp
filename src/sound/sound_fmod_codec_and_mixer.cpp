#include "wow/sound.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                                      // 0x1404FFA10
float sub_1405471D0(float radians);                                                                                           // 0x1405471D0
int32_t sub_141CA30C0(void* stream, void* buf, uint32_t size, uint32_t count, uint32_t* outRead);                             // 0x141CA30C0
int32_t sub_141D31E80(void* decoder, const void* packet, uint32_t pktSize, void* outPcm, uint32_t frameSize);                 // 0x141D31E80
void* sub_141C978C0(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags);                         // 0x141C978C0
void sub_141C97A20(void* allocator, void* ptr, const char* file, uint32_t line);                                              // 0x141C97A20
void sub_141C9FFE0(void* dst, const void* src);                                                                               // 0x141C9FFE0
void sub_141CFD250(void* bus, uint32_t mode);                                                                                 // 0x141CFD250
void sub_141D01070(void* voice);                                                                                              // 0x141D01070
void sub_141D00D00(void* voice);                                                                                              // 0x141D00D00
void sub_141C94720(void* ramp, float target, uint8_t immediate);                                                              // 0x141C94720
void* sub_141CD1730(void* mem);                                                                                               // 0x141CD1730
void* sub_141CCFC20(void* mem);                                                                                               // 0x141CCFC20
uint32_t sub_141D2F980(void* bitReader, int32_t bits);                                                                        // 0x141D2F980
int32_t sub_141CA13E0(void* thread, const char* name, uint32_t priority, void* arg, uint32_t stackSize, uint8_t realtime, uint32_t sleepMs, void* sys); // 0x141CA13E0
int32_t sub_141CA0810(void* sem);                                                                                             // 0x141CA0810
int32_t sub_141C82060(void* output, uint32_t* outSamples, uint32_t flags);                                                    // 0x141C82060
int32_t sub_141CD3050(void* packet, uint8_t flag, uint8_t mode);                                                              // 0x141CD3050
void* sub_141D31DA0(int32_t sampleRate, int32_t frameSize, int32_t app);                                                      // 0x141D31DA0
void sub_141CDEBA0(void* dsp, int32_t band, uint32_t rate, void* params, void* ctx);                                          // 0x141CDEBA0
int32_t sub_141CDF410(void* dsp, int32_t band, uint32_t rate, const void* params, void* ctx);                                 // 0x141CDF410
void sub_141CD0300();                                                                                                         // 0x141CD0300
}

extern uint8_t g_fmodGlobalPool[16];     // 0x142BCD7B0
extern const char g_fmodMemFileA[];      // 0x14285D4A0
extern const char g_fmodMemFileB[];      // 0x14285AA40
extern const char g_fmodMemFileC[];      // 0x14285D930
extern const char g_fmodMemFileD[];      // 0x142880160
extern const char g_fmodMixerName[];     // 0x14285C840
extern const uint32_t g_mpegBitAllocA[]; // 0x143290540
extern const uint32_t g_mpegBitAllocB[]; // 0x143290D40
extern const uint8_t g_mpegBandTable[];  // 0x142BD6720
extern int32_t g_midiDeviceCount;        // 0x14327BC04
extern uint8_t* g_midiDeviceTable;       // 0x14327BC08
extern uint8_t g_midiHeaderA[16];        // 0x14285CCA0
extern uint8_t g_midiHeaderB[16];        // 0x14285CCB8

namespace {

struct FmodAllocRoot {
    void* vtable;
    void* manager;
};

struct FmodFormatInfo {
    uint8_t pad00[0x104];
    int32_t channels;
};

struct FmodPacketDecoder {
    uint8_t pad00[0x40];
    FmodFormatInfo* format;
    uint8_t pad48[0x198];
    void* stream;
    uint8_t pad1E8[0x150];
    void* subDecoders[8];
};

struct FmodListNode {
    FmodListNode* next;
    FmodListNode* prev;
    size_t count;
};

struct FmodChannelDef {
    uint8_t baseHeader[0x20];
    uint32_t modeA;
    uint32_t modeB;
    uint64_t slotA;
    uint64_t slotB;
    uint64_t slotC;
    uint64_t slotD;
    uint64_t slotE;
    uint32_t flagWord;
    uint32_t pad54;
    uint64_t slotF;
    uint64_t slotG;
    uint64_t slotH;
    uint64_t slotI;
    uint32_t countA;
    uint32_t countB;
    uint64_t targetPtr;
    FmodListNode listNode;
    uint32_t priority;
    uint32_t attrA;
    uint32_t attrB;
    uint32_t attrC;
    uint64_t linkA;
    uint64_t linkB;
    uint32_t groupTag;
    uint32_t handleId;
    uint32_t padC8;
    uint32_t padCC;
    uint64_t extraA;
    uint64_t extraB;
    uint64_t extraC;
};

struct FmodChannelBank {
    uint8_t pad00[0x108];
    uint8_t listAnchor[0x88];
    FmodListNode head;
    uint8_t pad1A8[0x280];
    uint32_t nextHandle;
};

struct FmodDeltaDecoder {
    uint8_t pad00[0x408];
    int32_t entryCount;
    uint8_t pad40C[0x414];
    uint8_t prevByte0[0x40];
    uint8_t prevByte1[0x40];
    uint8_t prevByte2[0x40];
    uint8_t prevByte3[0x40];
    uint8_t prevByte4[0x40];
    uint8_t modeMasks[0x40];
    uint8_t entries[0x40 * 5];
    uint8_t padAE0[0x3848];
    const uint8_t* cursor;
};

struct FmodDelaySystem {
    uint8_t pad00[0x7C0];
    int32_t sampleRate;
};

struct FmodDelayDsp {
    uint8_t pad00[0x28];
    FmodDelaySystem* system;
    uint8_t pad30[0x1B0];
    float delayMs;
    float feedback;
    float dryLevel;
    float wetLevel;
    uint8_t pad1F0[0x04];
    float targetDelayMs;
    float targetFeedback;
    float targetDry;
    float targetWet;
    uint8_t* alignedBuf;
    void* rawBuf;
    uint32_t bufBytes;
    uint32_t writePos;
    int32_t delaySamples;
    uint8_t pad224[0x08];
    int32_t channels;
    int32_t targetChannels;
};

struct FmodMixSystem {
    uint8_t pad00[0x4188];
    float deltaTime;
};

struct FmodMixOwner {
    FmodMixSystem* system;
};

struct FmodVoiceFreq {
    uint8_t pad00[0x3E0];
    int32_t panValue;
};

struct FmodVoiceNode {
    FmodVoiceNode* next;
    FmodVoiceNode* prev;
    uint8_t pad10[0x10];
    uint8_t rampState[0x2A0];
    void* activeData;
    uint8_t pad2C8[0x04];
    float timeA;
    uint8_t pad2D0[0x2C];
    float timeB;
    uint8_t pad300[0x34];
    float timeC;
    uint8_t pad338[0x50];
    FmodVoiceFreq* freqData;
};

struct FmodVoiceBucket {
    uint8_t pad00[0x2D8];
    FmodMixOwner* owner;
    FmodVoiceNode sentinel;
    uint8_t pad6B8[0x08];
};

struct FmodMixerState {
    uint8_t pad00[0x2E0];
    uint8_t buckets[16 * 0x3E8];
    uint8_t pad4160_prev[0x0];
};

struct FmodMixerFull {
    uint8_t pad00[0x2D8];
    uint8_t bucketArea[0x3E74];
    int32_t frameStep;
    uint8_t pad4150[0x04];
    float frameDelta;
    uint32_t frameCount;
    uint8_t pad415C[0x04];
    int32_t busCount;
    uint8_t pad4164[0x14];
    uint8_t* buses;
    uint8_t pad4180[0x04];
    float accumTime;
};

struct FmodSoundDesc {
    uint8_t pad00[0x0C];
    int32_t isStream;
    uint8_t pad10[0x6C];
    uint32_t extraSize;
    uint8_t rawCopy[0x138];
};

struct FmodSoundInst {
    uint8_t pad00[0x40];
    void (*callback)();
    uint8_t pad48[0x18];
    void* ownerTag;
    uint8_t pad68[0xA8];
    uint8_t copyTarget[0x138];
};

struct FmodSoundOwner {
    uint8_t pad00[0x420];
    void* ownerTag;
};

struct FmodSlotEntry {
    uint8_t inUse;
    uint8_t pad01[7];
    void* data;
};

struct FmodSlotPool {
    uint8_t pad00[0x10];
    FmodSlotEntry* slots;
    int32_t capacity;
    int32_t itemSize;
};

struct FmodMpegFrame {
    uint8_t pad00[0x0C];
    uint32_t bitrateIdx;
    int32_t mode;
    int32_t modeExt;
    uint8_t pad18[0x34];
    int32_t crcFlag;
};

struct FmodBiquadPair {
    float freqA;
    float freqB;
    float a0;
    float a1;
    float a2;
    float b0;
    float b1;
    float b2;
    uint64_t histA;
    float c0;
    float c1;
    float c2;
    float d0;
    float d1;
    float d2;
    uint64_t histB;
};

struct FmodOutputSys {
    uint8_t pad00[0x30];
    uint32_t flags;
    uint8_t pad34[0x78C];
    int32_t sampleRate;
    uint8_t pad7C4[0x8D90];
    uint32_t threadStack;
};

struct FmodOutputMixer {
    uint8_t pad00[0x60];
    FmodOutputSys* system;
    uint8_t pad68[0x1E0];
    uint8_t threadObj[0x158];
    uint8_t realtimeFlag;
    uint8_t pad3A1[0x07];
    uint8_t semObj[0x20];
};

struct FmodMidiPacket {
    uint8_t command;
    uint8_t status;
    uint8_t port;
    uint8_t pad03[5];
    uint8_t devCount;
    uint8_t flags;
    uint8_t infoLen;
    uint8_t payload[0x1C];
    uint8_t devChar;
    uint8_t pad28[0x02];
    uint8_t zeroArea[3];
    uint8_t versionByte;
    uint32_t capsWord;
};

struct FmodMidiRecord {
    uint8_t pad00[0x70];
    uint8_t port;
    uint8_t flagA;
    uint8_t devCount;
    uint8_t flagB;
    uint8_t pad74[1];
    uint8_t active;
};

struct FmodOpusMode {
    uint32_t tag;
    int32_t frameSize;
    int32_t numBands;
    int32_t subInfo;
};

struct FmodOpusDecoder {
    const FmodOpusMode* mode;
    int32_t sampleRate;
    int32_t channels;
    int32_t streamChannels;
    int32_t bandwidth;
    uint32_t pad18;
    int32_t modeInfo;
    uint8_t pad20[8];
    int32_t lastError;
};

struct FmodOutFormat {
    uint8_t pad00[0x60];
    uint32_t bytesPerFrame;
};

struct FmodOutState {
    uint8_t pad00[0x3C];
    uint32_t numBuffers;
    uint32_t pad40;
    uint32_t bufferSamples;
    FmodOutFormat* format;
};

struct FmodOutPlugin {
    uint8_t pad00[0x4C];
    int32_t running;
    uint8_t pad50[0x1D8];
    uint32_t mixBlockSize;
    uint8_t pad22C[0x14];
    void* ringBuf;
    uint32_t writePos;
    uint8_t isLooping;
    uint8_t pad24D[3];
    FmodOutFormat* format;
    uint32_t numBuffers;
    uint32_t bufferSamples;
};

struct FmodEqDesc {
    uint32_t paramId;
    uint32_t pad04;
    uint32_t bandMask;
};

struct FmodEqSystem {
    uint8_t pad00[0x9910];
    uint8_t eqBank[0x40];
};

struct FmodEqRate {
    uint8_t pad00[0x68];
    uint32_t sampleRate;
};

struct FmodEqDsp {
    uint8_t pad00[0x10];
    FmodEqSystem* system;
    uint8_t pad18[0x10];
    FmodEqRate* rateInfo;
};

inline void* FmodGetAllocator() {
    FmodAllocRoot* root = *reinterpret_cast<FmodAllocRoot**>(g_fmodGlobalPool);
    return root->manager;
}

} // namespace

// 0x141caf360 (531B) - Sound_DecodeMultiChannelPackets
int32_t Sound_DecodeMultiChannelPackets(FmodPacketDecoder* self, int16_t* outSamples, uint32_t /*unused*/, int32_t* outSampleCount) {
    *outSampleCount = 0;
    int32_t halfCh = (self->format->channels + 1) / 2;
    int32_t pairIdx = 0;
    int32_t dstOffset = 0;

    for (int64_t i = 0; i < halfCh; ++i) {
        uint8_t pktBuf[0x400];
        uint32_t readBytes = 0;
        int32_t err = sub_141CA30C0(self->stream, pktBuf, 8, 1, &readBytes);
        if (err != 0) return err;

        uint32_t magic = 0;
        uint32_t pktSize = 0;
        std::memcpy(&magic, pktBuf, sizeof(magic));
        if (magic != 0xF30DC317u) return 0x19;
        std::memcpy(&pktSize, pktBuf + 4, sizeof(pktSize));

        err = sub_141CA30C0(self->stream, pktBuf, pktSize, 1, &readBytes);
        if (err != 0) return err;

        if (self->format->channels > 2) {
            int16_t tmpPcm[0x400];
            err = sub_141D31E80(self->subDecoders[i], pktBuf, pktSize, tmpPcm, 0x200);
            if (err != 0) return 0x21;

            int32_t chCount = self->format->channels;
            int32_t fullPairs = chCount / 2;
            int32_t produced = 0;
            if (pairIdx < fullPairs) {
                int16_t* dst = outSamples + dstOffset;
                for (int32_t s = 0; s < 0x400; s += 2) {
                    dst[0] = tmpPcm[s];
                    dst[1] = tmpPcm[s + 1];
                    dst += self->format->channels;
                }
                produced = 0x800;
            } else {
                int16_t* dst = outSamples + chCount - 1;
                for (int32_t s = 0; s < 0x200; ++s) {
                    dst[chCount] = tmpPcm[s];
                    dst += self->format->channels;
                }
                produced = 0x400;
            }
            *outSampleCount += produced;
        } else {
            err = sub_141D31E80(self->subDecoders[0], pktBuf, pktSize, outSamples, 0x200);
            if (err != 0) return 0x21;
            *outSampleCount += self->format->channels << 10;
        }

        ++pairIdx;
        dstOffset += 2;
    }
    return 0;
}

// 0x141cd79b0 (487B) - Sound_CreateChannelGroupNode
int32_t Sound_CreateChannelGroupNode(FmodChannelBank* bank, const FmodChannelDef* def, uint32_t* outHandle) {
    if (!def) return 0x25;

    auto* node = static_cast<FmodChannelDef*>(
        sub_141C978C0(FmodGetAllocator(), sizeof(FmodChannelDef), g_fmodMemFileA, 0x3DD, 0));
    if (!node) return 0x2B;

    node->listNode.next = &node->listNode;
    node->listNode.prev = &node->listNode;
    node->listNode.count = 0;

    sub_141C9FFE0(node, def);
    node->modeA = def->modeA;
    node->modeB = def->modeB;
    node->slotA = def->slotA;
    node->slotB = def->slotB;
    node->slotC = def->slotC;
    node->slotD = def->slotD;
    node->slotE = def->slotE;
    node->flagWord = def->flagWord;
    node->slotF = def->slotF;
    node->slotG = def->slotG;
    node->slotH = def->slotH;
    node->slotI = def->slotI;
    node->countA = def->countA;
    node->countB = def->countB;
    node->targetPtr = def->targetPtr;
    node->attrA = def->attrA;
    node->attrC = def->attrC;
    node->attrB = def->attrB;
    node->linkA = def->linkA;
    node->linkB = def->linkB;
    node->priority = def->priority;
    node->groupTag = def->groupTag;
    node->extraB = def->extraB;
    node->extraC = def->extraC;
    node->extraA = def->extraA;

    uint32_t handle = bank->nextHandle++;
    node->handleId = handle;

    FmodListNode* head = &bank->head;
    node->listNode.prev = head->prev;
    node->listNode.next = head;
    head->prev = &node->listNode;
    node->listNode.prev->next = &node->listNode;

    if (outHandle) *outHandle = node->handleId;
    return 0;
}

// 0x141cd7830 (384B) - Sound_CreateDefaultChannelNode
int32_t Sound_CreateDefaultChannelNode(FmodChannelBank* bank, const FmodChannelDef* def, uint32_t* outHandle) {
    if (!def) return 0x25;

    auto* node = static_cast<FmodChannelDef*>(
        sub_141C978C0(FmodGetAllocator(), sizeof(FmodChannelDef), g_fmodMemFileA, 0x429, 0));
    if (!node) return 0x2B;

    node->listNode.next = &node->listNode;
    node->listNode.prev = &node->listNode;
    node->listNode.count = 0;

    sub_141C9FFE0(node, def);
    node->modeA = def->modeA;
    node->modeB = def->modeB;
    node->slotA = def->slotA;
    node->slotB = def->slotB;
    node->slotC = def->slotC;
    node->slotD = def->slotD;
    node->slotE = def->slotE;
    node->flagWord = def->flagWord;
    node->slotF = def->slotF;
    node->slotG = def->slotG;
    node->slotH = def->slotH;
    node->slotI = def->slotI;
    node->countA = def->countA;
    node->countB = def->countB;
    node->targetPtr = def->targetPtr;
    node->attrA = 0;
    node->attrB = 0x1C8;
    node->priority = 5;

    uint32_t handle = bank->nextHandle++;
    node->handleId = handle;

    FmodListNode* head = &bank->head;
    node->listNode.prev = head->prev;
    node->listNode.next = head;
    head->prev = &node->listNode;
    node->listNode.prev->next = &node->listNode;

    if (outHandle) *outHandle = node->handleId;
    return 0;
}

// 0x141cf7120 (467B) - Sound_UnpackDeltaPatternRow
int32_t Sound_UnpackDeltaPatternRow(FmodDeltaDecoder* dec) {
    if (!dec->cursor) return 0x21;

    sub_1404FFA10(dec->entries, 0, static_cast<size_t>(dec->entryCount) * 5);

    for (;;) {
        uint8_t cmd = *dec->cursor++;
        if (cmd == 0) break;

        uint8_t ch = static_cast<uint8_t>((cmd - 1) & 0x3F);
        uint8_t* entry = dec->entries + static_cast<size_t>(ch) * 5;
        uint8_t mask = (cmd & 0x80u) ? (dec->modeMasks[ch] = *dec->cursor++) : dec->modeMasks[ch];

        if (mask & 0x01u) {
            uint8_t note = *dec->cursor++;
            if (note < 0xFEu) note = static_cast<uint8_t>(note + 1);
            entry[0] = note;
            dec->prevByte0[ch] = note;
        }
        if (mask & 0x02u) {
            uint8_t val = *dec->cursor++;
            entry[1] = val;
            dec->prevByte1[ch] = val;
        }
        if (mask & 0x04u) {
            uint8_t val = static_cast<uint8_t>(*dec->cursor++ + 1);
            entry[2] = val;
            dec->prevByte2[ch] = val;
        }
        if (mask & 0x08u) {
            entry[3] = *dec->cursor++;
            entry[4] = *dec->cursor++;
            dec->prevByte3[ch] = entry[3];
            dec->prevByte4[ch] = entry[4];
        }
        if (mask & 0x10u) entry[0] = dec->prevByte0[ch];
        if (mask & 0x20u) entry[1] = dec->prevByte1[ch];
        if (mask & 0x40u) entry[2] = dec->prevByte2[ch];
        if (mask & 0x80u) {
            entry[3] = dec->prevByte3[ch];
            entry[4] = dec->prevByte4[ch];
        }
    }
    return 0;
}

// 0x141cb2570 (428B) - Sound_ResizeDelayBuffer
int32_t Sound_ResizeDelayBuffer(FmodDelayDsp* dsp) {
    bool needRealloc = false;
    int32_t ch = dsp->channels;
    if (ch != dsp->targetChannels) {
        ch = dsp->targetChannels;
        dsp->channels = ch;
        needRealloc = true;
    }

    float delay = dsp->delayMs;
    if (delay != dsp->targetDelayMs) {
        delay = dsp->targetDelayMs;
        dsp->delayMs = delay;
        needRealloc = true;
    }
    if (dsp->targetFeedback != dsp->feedback) dsp->feedback = dsp->targetFeedback;
    if (dsp->targetDry != dsp->dryLevel) dsp->dryLevel = dsp->targetDry;
    if (dsp->targetWet != dsp->wetLevel) dsp->wetLevel = dsp->targetWet;

    if (needRealloc || !dsp->alignedBuf) {
        int32_t samples = static_cast<int32_t>(static_cast<float>(dsp->system->sampleRate) * delay) / 1000;
        dsp->delaySamples = samples;

        if (dsp->rawBuf) {
            sub_141C97A20(FmodGetAllocator(), dsp->rawBuf, g_fmodMemFileB, 0x2AC);
            dsp->alignedBuf = nullptr;
            dsp->rawBuf = nullptr;
            samples = dsp->delaySamples;
            ch = dsp->channels;
        }

        uint32_t bytes = static_cast<uint32_t>(samples * ch * 2);
        dsp->bufBytes = bytes;
        void* raw = sub_141C978C0(FmodGetAllocator(), bytes + 16, g_fmodMemFileB, 0x2BD, 0);
        dsp->rawBuf = raw;
        uintptr_t aligned = (reinterpret_cast<uintptr_t>(raw) + 15u) & ~static_cast<uintptr_t>(15u);
        dsp->alignedBuf = reinterpret_cast<uint8_t*>(aligned);
        if (!raw) return 0x2B;

        dsp->writePos = 0;
        if (dsp->alignedBuf) {
            sub_1404FFA10(dsp->alignedBuf, 0, dsp->bufBytes);
        }
    }
    return 0;
}

// 0x141d00a10 (396B) - Sound_UpdateMixerVoices
int32_t Sound_UpdateMixerVoices(FmodMixerFull* mixer) {
    for (int32_t i = 0; i < mixer->busCount; ++i) {
        sub_141CFD250(mixer->buses + static_cast<size_t>(i) * 40, 0);
    }

    uint8_t* ptr = mixer->bucketArea + 8;
    for (int32_t b = 0; b < 16; ++b) {
        auto* sentinel = reinterpret_cast<FmodVoiceNode*>(ptr);
        FmodMixOwner* owner = *reinterpret_cast<FmodMixOwner**>(ptr - 8);
        for (FmodVoiceNode* node = sentinel->next; node != sentinel; ) {
            FmodVoiceNode* next = node->next;
            if (node->activeData) {
                sub_141D01070(node);
                node->timeB += owner->system->deltaTime;
                sub_141D00D00(node);
                node->timeC += owner->system->deltaTime;
                float pan = static_cast<float>(node->freqData->panValue) * 0.015625f - 1.0f;
                sub_141C94720(node->rampState, pan, 1);
                node->timeA += owner->system->deltaTime;
            }
            node = next;
        }
        ptr += 0x3E8;
    }

    mixer->frameCount += static_cast<uint32_t>(mixer->frameStep);
    mixer->accumTime += mixer->frameDelta;
    return 0;
}

// 0x141cd6150 (369B) - Sound_CreateSoundInstance
int32_t Sound_CreateSoundInstance(FmodSoundOwner* owner, const FmodSoundDesc* desc, FmodSoundInst** outInst) {
    if (!desc || !outInst) return 0x25;

    uint32_t allocSize = desc->extraSize;
    FmodSoundInst* inst = nullptr;
    if (desc->isStream) {
        if (allocSize < 0x3B0u) allocSize = 0x3B0u;
        void* mem = sub_141C978C0(FmodGetAllocator(), allocSize, g_fmodMemFileA, 0x886, 0);
        inst = static_cast<FmodSoundInst*>(sub_141CD1730(mem));
    } else {
        if (allocSize < 0x248u) allocSize = 0x248u;
        void* mem = sub_141C978C0(FmodGetAllocator(), allocSize, g_fmodMemFileA, 0x88A, 0);
        inst = static_cast<FmodSoundInst*>(sub_141CCFC20(mem));
    }

    if (!inst) {
        *outInst = nullptr;
        return 0x2B;
    }

    std::memcpy(inst->copyTarget, desc, 0x138);
    inst->ownerTag = owner->ownerTag;
    inst->callback = &sub_141CD0300;
    *outInst = inst;
    return 0;
}

// 0x141cddd00 (342B) - Sound_AllocPoolSlot
int32_t Sound_AllocPoolSlot(FmodSlotPool* pool, void** outPtr) {
    if (!pool->slots) {
        pool->slots = static_cast<FmodSlotEntry*>(
            sub_141C978C0(FmodGetAllocator(), static_cast<uint32_t>(pool->capacity << 4), g_fmodMemFileC, 0x4D, 0x200000));
        if (!pool->slots) return 0x2B;
    }

    int32_t freeIdx = pool->capacity;
    for (int32_t i = 0; i < pool->capacity; ++i) {
        FmodSlotEntry& slot = pool->slots[i];
        if (!slot.inUse) {
            if (slot.data) {
                sub_1404FFA10(slot.data, 0, pool->itemSize);
                slot.inUse = 1;
                *outPtr = slot.data;
                return 0;
            }
            if (i < freeIdx) freeIdx = i;
        } else if (!slot.data && i < freeIdx) {
            freeIdx = i;
        }
    }

    if (freeIdx >= pool->capacity) return 0x21;

    void* mem = sub_141C978C0(FmodGetAllocator(), static_cast<uint32_t>(pool->itemSize), g_fmodMemFileC, 0x78, 0x200000);
    pool->slots[freeIdx].data = mem;
    if (!mem) return 0x2B;

    pool->slots[freeIdx].inUse = 1;
    *outPtr = mem;
    return 0;
}

// 0x141d2ab30 (338B) - Sound_ReadMpegBitAllocation
int32_t Sound_ReadMpegBitAllocation(void* bitReader, uint32_t* outAlloc, FmodMpegFrame* frame, int32_t isMpeg2, uint32_t* outBits) {
    *outBits = 0;
    uint32_t info = isMpeg2 ? g_mpegBitAllocB[frame->bitrateIdx >> 1] : g_mpegBitAllocA[frame->bitrateIdx];
    frame->crcFlag = static_cast<int32_t>((info >> 15) & 1u);

    int32_t modeSlot = 0;
    if (frame->mode == 2) {
        modeSlot = frame->modeExt ? 2 : 1;
    }
    int32_t tableIdx = static_cast<int32_t>((info >> 12) & 7u) + modeSlot * 6;
    const uint8_t* counts = g_mpegBandTable + static_cast<size_t>(tableIdx) * 4;

    uint32_t bits = info;
    for (int32_t g = 0; g < 4; ++g) {
        uint8_t n = counts[g];
        int32_t w = static_cast<int32_t>(bits & 7u);
        bits >>= 3;
        if (w != 0) {
            for (int32_t i = 0; i < n; ++i) {
                *outAlloc++ = sub_141D2F980(bitReader, w);
            }
            *outBits += static_cast<uint32_t>(n * w);
        } else {
            for (int32_t i = 0; i < n; ++i) {
                *outAlloc++ = 0;
            }
        }
    }

    sub_1404FFA10(outAlloc, 0, static_cast<size_t>(modeSlot * 2 + 1) * 4);
    return 0;
}

// 0x141ce1fc0 (320B) - Sound_ComputeDualBiquadCoeffs
int32_t Sound_ComputeDualBiquadCoeffs(FmodBiquadPair* pair, float freqA, float freqB) {
    constexpr float kScale = 6.544985e-5f;
    constexpr float kSqrt2 = 1.4142135f;

    pair->freqA = freqA;
    pair->freqB = freqB;

    float k = 1.0f / sub_1405471D0(freqB * kScale);
    float k2 = k * k;
    float kd = k * kSqrt2;
    float inv = 1.0f / (1.0f + kd + k2);
    float twoInv = inv + inv;
    pair->a0 = 1.0f;
    pair->a1 = (1.0f - k2) * twoInv;
    pair->a2 = (1.0f - kd + k2) * inv;
    pair->b0 = inv;
    pair->b1 = twoInv;
    pair->b2 = inv;
    pair->histA = 0;

    float kB = 1.0f / sub_1405471D0(pair->freqB * kScale);
    float kB2 = kB * kB;
    float kdB = kB * kSqrt2;
    float invB = 1.0f / (1.0f + kdB + kB2);
    float twoInvB = invB + invB;
    pair->c0 = 1.0f;
    pair->c1 = (1.0f - kB2) * twoInvB;
    pair->c2 = (1.0f - kdB + kB2) * invB;
    pair->d0 = invB;
    pair->d1 = twoInvB;
    pair->d2 = invB;
    pair->histB = 0;
    return 0;
}

// 0x141cd1810 (316B) - Sound_StartMixerThread
int32_t Sound_StartMixerThread(FmodOutputMixer* mixer) {
    FmodOutputSys* sys = mixer->system;
    if (sys->flags & 0x400000u) {
        mixer->realtimeFlag = 1;
    } else if (!mixer->realtimeFlag) {
        uint32_t samples = 0;
        int32_t err = sub_141C82060(sys, &samples, 0);
        if (err != 0) return err;

        FmodOutputSys* curSys = mixer->system;
        float ms = static_cast<float>(samples) * 1000.0f / static_cast<float>(curSys->sampleRate);
        float sleepF = (ms < 20.0f) ? (ms * 0.33333334f) : 10.0f;
        if (ms < 20.0f && sleepF < 1.0f) sleepF = 1.0f;

        return sub_141CA13E0(mixer->threadObj, g_fmodMixerName, 0, nullptr,
                             curSys->threadStack, 0, static_cast<uint32_t>(static_cast<int32_t>(sleepF)), curSys);
    }

    int32_t err = sub_141CA13E0(mixer->threadObj, g_fmodMixerName, 0, nullptr, sys->threadStack, 1, 0, sys);
    if (err != 0) return err;
    return sub_141CA0810(mixer->semObj);
}

// 0x141cd3a80 (315B) - Sound_HandleMidiQuery
int32_t Sound_HandleMidiQuery(FmodMidiPacket* pkt, int32_t /*arg1*/, uint8_t flagA, uint8_t /*arg3*/, uint8_t mode) {
    if (!pkt) return 4;

    if (pkt->command == 0) {
        int32_t count = g_midiDeviceCount;
        pkt->devCount = static_cast<uint8_t>(count);
        if (static_cast<int32_t>(pkt->port) >= count) {
            pkt->status = 0x81;
            return 0x81;
        }
        pkt->flags = 7;
        std::memcpy(&pkt->infoLen, g_midiHeaderA, 16);
        std::memcpy(&pkt->infoLen + 16, g_midiHeaderB, 16);
        pkt->devChar = static_cast<uint8_t>(pkt->port + '0');
        std::memset(pkt->zeroArea, 0, 16);
        pkt->versionByte = 8;
        pkt->capsWord = 0x10000u;
        pkt->status = 1;
        return 1;
    }

    if (pkt->command == 1) {
        pkt->status = 0x82;
        uint8_t* recPtr = g_midiDeviceTable + 0x70;
        for (int32_t idx = 2; idx < 0x1A; ++idx, recPtr += 0x38) {
            if (recPtr[5] != 0 && recPtr[0] == pkt->port && recPtr[1] == flagA &&
                recPtr[2] == pkt->devCount && recPtr[3] == pkt->flags) {
                pkt->status = 1;
                break;
            }
        }
        pkt->infoLen = (pkt->status == 1) ? 5 : 0x1F;
        return pkt->status;
    }

    if (pkt->command == 2) {
        return sub_141CD3050(pkt, mode, 0);
    }

    pkt->status = 4;
    return 4;
}

// 0x141d33490 (307B) - Sound_InitOpusDecoder
FmodOpusDecoder* Sound_InitOpusDecoder(FmodOpusDecoder* dec, int32_t sampleRate, int32_t channels, int32_t* outErr) {
    auto* mode = static_cast<const FmodOpusMode*>(sub_141D31DA0(48000, 960, 0));
    if (static_cast<uint32_t>(channels) > 2u) {
        if (outErr) *outErr = -1;
    } else if (!dec) {
        if (outErr) *outErr = -7;
    } else {
        int32_t allocUnits = ((mode->frameSize + mode->numBands * 4) + 0x818) * channels;
        sub_1404FFA10(dec, 0, static_cast<size_t>(allocUnits * 4 + 0x6C));
        dec->mode = mode;
        dec->sampleRate = mode->frameSize;
        dec->channels = channels;
        dec->streamChannels = channels;
        dec->bandwidth = 1;
        dec->modeInfo = mode->subInfo;
        dec->lastError = 0;
        if (outErr) *outErr = 0;
    }

    switch (sampleRate) {
        case 48000: dec->bandwidth = 1; return dec;
        case 24000: dec->bandwidth = 2; return dec;
        case 16000: dec->bandwidth = 3; return dec;
        case 12000: dec->bandwidth = 4; return dec;
        case 8000:  dec->bandwidth = 6; return dec;
        default:
            dec->bandwidth = 0;
            if (outErr) *outErr = -1;
            return nullptr;
    }
}

// 0x141d3f460 (306B) - Sound_AllocOutputRingBuffer
int32_t Sound_AllocOutputRingBuffer(FmodOutPlugin* plugin, FmodOutState* state, FmodOutFormat* fmt, int32_t looping) {
    if (!fmt) return 0x25;
    if (plugin->running) return 0x50;

    uint32_t samples = plugin->mixBlockSize * 2;
    plugin->bufferSamples = samples;
    state->bufferSamples = samples;
    plugin->numBuffers = 5;
    state->numBuffers = 5;
    plugin->isLooping = looping != 0;
    plugin->format = fmt;
    state->format = fmt;

    uint32_t bytes = ((static_cast<uint64_t>(state->bufferSamples) << 5) >> 3) * fmt->bytesPerFrame;
    plugin->ringBuf = sub_141C978C0(FmodGetAllocator(), bytes, g_fmodMemFileD, 0x4F5, 0);
    if (!plugin->ringBuf) return 0x2B;

    plugin->writePos = 0;
    return 0;
}

// 0x141d1dfc0 (296B) - Sound_ApplyMultibandEqParams
int32_t Sound_ApplyMultibandEqParams(FmodEqDsp* dsp, const FmodEqDesc* desc) {
    if (!desc) return 0x25;
    if (!dsp->rateInfo) return 0;

    uint32_t mask = desc->bandMask;
    uint32_t activeCount = ((mask >> 4) & 1u) + ((mask & 0x20u) ? 1u : 0u) +
                           ((mask & 0x40u) ? 1u : 0u) + ((mask & 0x80u) ? 1u : 0u);

    for (int32_t band = 0; band < 4; ++band) {
        if ((mask & (0x10u << band)) == 0) {
            if (activeCount == 0 && band == 0) {
                int32_t err = sub_141CDF410(dsp->system->eqBank, band, dsp->rateInfo->sampleRate, desc, nullptr);
                if (err != 0) return err;
            } else {
                uint32_t tmpParam = 0;
                sub_141CDEBA0(dsp->system->eqBank, band, dsp->rateInfo->sampleRate, &tmpParam, nullptr);
                tmpParam = desc->paramId;
                sub_141CDF410(dsp->system->eqBank, band, dsp->rateInfo->sampleRate, &tmpParam, nullptr);
            }
        } else {
            int32_t err = sub_141CDF410(dsp->system->eqBank, band, dsp->rateInfo->sampleRate, desc, nullptr);
            if (activeCount <= 1u && err != 0) return err;
        }
    }
    return 0;
}
