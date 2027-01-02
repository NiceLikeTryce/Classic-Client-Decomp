#include "wow/sound.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void* sub_1409BC490(void* cache, const void* guid, void* a3, uint64_t a4);                                     // 0x1409BC490
void sub_14058FC10(void* L, const char* str);                                                                 // 0x14058FC10
void sub_14058FBD0(void* luaState);                                                                           // 0x14058FBD0
void sub_14058FBF0(void* luaState, double val);                                                               // 0x14058FBF0
int32_t sub_141C8F430(void* mgr, void** outChan);                                                             // 0x141C8F430
int32_t sub_141CD9EA0(void* chan, float a, float b, uint8_t flag, uint32_t p0, void* p1, void* p2);          // 0x141CD9EA0
void sub_1402F73C0(char* dst, const char* fmt, ...);                                                          // 0x1402F73C0
void sub_1415A2A90(void* dst, const float* mat);                                                              // 0x1415A2A90
void* sub_141C97500(void* alloc, uint32_t size, const char* file, uint32_t line, uint32_t align, uint8_t z);  // 0x141C97500
void* sub_141CB40F0(void* mem);                                                                               // 0x141CB40F0
int32_t sub_141C9D830(void* bus, void* dsp, uint32_t flags);                                                  // 0x141C9D830
int32_t sub_141C9B140(void* bus, void* dsp, uint32_t a, uint32_t b, uint64_t c);                              // 0x141C9B140
void sub_141CBC710(void* dsp, void* cfg);                                                                     // 0x141CBC710
void sub_141CBBF00(void* dsp, void* cfg);                                                                     // 0x141CBBF00
int32_t sub_141CD2E50(void* dev, uint32_t cmd, void* buf, uint32_t len, void* a, uint32_t b, uint8_t c, uint8_t d, uint8_t e, uint8_t f); // 0x141CD2E50
void sub_141C97A20(void* alloc, void* ptr, const char* file, uint32_t line);                                  // 0x141C97A20
void sub_1404FF230(void* dst, const void* src, size_t size);                                                  // 0x1404FF230
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                      // 0x1404FFA10
void sub_1403D0DB0(void* target, const void* desc);                                                           // 0x1403D0DB0
void sub_1403CCA60(void* desc);                                                                               // 0x1403CCA60
float sub_140537FE0(float w);                                                                                 // 0x140537FE0
float sub_1405471D0(float x);                                                                                 // 0x1405471D0
bool sub_141919760(uint32_t mode);                                                                            // 0x141919760
void* sub_1416B4720();                                                                                        // 0x1416B4720
void* sub_141D1BF00(void* alloc, size_t bytes);                                                               // 0x141D1BF00
void sub_141C9E330(void* obj, void* out);                                                                     // 0x141C9E330
bool sub_141CDE1F0(void* bank, void* target);                                                                 // 0x141CDE1F0
void sub_141CA0AC0(void* out, uint32_t a, uint32_t kind, uint32_t val);                                       // 0x141CA0AC0
int64_t sub_141D4C980(void* reader, void* dst, uint32_t elemSize, uint64_t count);                            // 0x141D4C980
float sub_142344D00(float angle);                                                                             // 0x142344D00
void sub_1401FE520(const void* ptr);                                                                          // 0x1401FE520
int32_t sub_141D1D090(void* handle);                                                                          // 0x141D1D090
void sub_141CA1180(void* obj);                                                                                // 0x141CA1180
int32_t sub_141CE90B0(void* obj);                                                                             // 0x141CE90B0
int32_t sub_141CEDB30(void* obj);                                                                             // 0x141CEDB30
void* sub_141C97E40(void* alloc, void* ptr, uint32_t size, const char* file, uint32_t line, uint32_t z);      // 0x141C97E40
void sub_141501090(uint32_t flag);                                                                            // 0x141501090
void sub_1415006F0(uint32_t flag);                                                                            // 0x1415006F0
void sub_140237610(void* vec, uint32_t count);                                                                // 0x140237610
void sub_141592310(void* vec, uint32_t start, uint32_t stride, const void* src);                              // 0x141592310
void sub_141C8A3A0(void* obj);                                                                                // 0x141C8A3A0
void sub_141D3D5A0(void* obj);                                                                                // 0x141D3D5A0
void sub_141D3D7F0(void* obj);                                                                                // 0x141D3D7F0
void sub_141CCFB00(void* sub);                                                                                // 0x141CCFB00
void sub_141CD1480(void* obj);                                                                                // 0x141CD1480
int32_t sub_141CDB3D0(void* ctx, void* param, void* val, uint8_t flag, uint8_t z, void* cb);                  // 0x141CDB3D0
int32_t sub_141D4E630(void* obj, void* target, uint32_t mode);                                                // 0x141D4E630
void sub_1403E78B0(uint8_t* tailBuf);                                                                         // 0x1403E78B0
void sub_14020B310(void* ptr, uint32_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t z); // 0x14020B310
bool sub_14152A080(uint32_t handle);                                                                          // 0x14152A080
int32_t sub_141525D40(uint32_t handle);                                                                       // 0x141525D40
void sub_1415326A0(uint32_t handle, uint32_t flag);                                                           // 0x1415326A0
void sub_141553E40(uint32_t soundId, uint32_t flag);                                                          // 0x141553E40
void sub_141CA1E60(void* obj);                                                                                // 0x141CA1E60
void* sub_141268AF0();                                                                                        // 0x141268AF0
void* sub_1413CF340(void* table, uint32_t cap, uint32_t key);                                                 // 0x1413CF340
void sub_141C81D50(void* obj, uint32_t a, uint32_t b, float* outScale);                                       // 0x141C81D50
void sub_141CA04F0(void* crit);                                                                               // 0x141CA04F0
void sub_141CA0570(void* crit);                                                                               // 0x141CA0570
int32_t sub_141C9F390(void* obj, void* target);                                                               // 0x141C9F390
int32_t sub_141CA00F0(const char* text);                                                                      // 0x141CA00F0
void sub_140A0A3F0(void* params);                                                                             // 0x140A0A3F0
void sub_14152FDC0(uint32_t handle, const void* param);                                                       // 0x14152FDC0
void sub_140A19600(void* handle, const void* args, float* outVec);                                            // 0x140A19600
void* sub_141524EE0(uint32_t soundId);                                                                        // 0x141524EE0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                             // 0x1408638B0
uint8_t sub_141519460(void* rec);                                                                             // 0x141519460
bool sub_14152A200(uint32_t id);                                                                              // 0x14152A200
void sub_141A4DA80(void* ctx, int32_t* a, int32_t* b, int32_t* c, int32_t* d);                                // 0x141A4DA80
void sub_14158A670(void* ctx, uint32_t id, uint32_t hash);                                                    // 0x14158A670
void sub_1414ECFA0(void* slot);                                                                               // 0x1414ECFA0
void sub_1414ECF00(void* slot);                                                                               // 0x1414ECF00
void* sub_14020A3F0(uint32_t size, uint32_t count, const char* file, uint32_t line, uint32_t tag);            // 0x14020A3F0
int32_t sub_141CA30C0(void* stream, uint8_t* dst, uint32_t elemSize, uint32_t count, uint32_t* outRead);      // 0x141CA30C0
int32_t sub_141C96AA0(void* mgr, void** outChan);                                                             // 0x141C96AA0
void sub_141C92840(void* chan, float x, float y, float z);                                                    // 0x141C92840
void sub_141C9F880(void* obj);                                                                                // 0x141C9F880
}

extern uint8_t g_sfc_141584BE0_12[16]; // 0x141584BE0
extern uint8_t g_sfc_1415EE140_5[16]; // 0x1415EE140
extern uint8_t g_sfc_141CDA420_23[16]; // 0x141CDA420
extern uint8_t g_sfc_141CDB380_22[16]; // 0x141CDB380
extern uint8_t g_sfc_1426A9788_11[16]; // 0x1426A9788
extern const char g_sfc_1427D95A0_30[]; // 0x1427D95A0
extern const char g_sfc_1427D9B80_24[]; // 0x1427D9B80
extern uint8_t g_sfc_1428590A0_25[16]; // 0x1428590A0
extern const char g_sfc_142859630_8[]; // 0x142859630
extern uint8_t g_sfc_142859C28_20[16]; // 0x142859C28
extern const char g_sfc_14285A59C_6[]; // 0x14285A59C
extern const char g_sfc_14285C230_18[]; // 0x14285C230
extern const char g_sfc_14285C7C0_21[]; // 0x14285C7C0
extern const char g_sfc_14285D9C0_9[]; // 0x14285D9C0
extern const char g_sfc_14285DAF0_17[]; // 0x14285DAF0
extern const char g_sfc_14285EBA0_29[]; // 0x14285EBA0
extern const char g_sfc_14285F480_19[]; // 0x14285F480
extern uint8_t g_sfc_142B8DE90_4[16]; // 0x142B8DE90
extern uint8_t g_sfc_142BACF7A_2; // 0x142BACF7A
extern const int32_t g_sfc_142BADB34_15; // 0x142BADB34
extern const int32_t g_sfc_142BADB38_16; // 0x142BADB38
extern void* g_sfc_142BCD7B0_0; // 0x142BCD7B0
extern uint8_t g_sfc_142D18DF0_26[16]; // 0x142D18DF0
extern const uint64_t g_sfc_142F87DC0_3[2]; // 0x142F87DC0
extern const uint8_t g_sfc_14316D55C_27; // 0x14316D55C
extern const uint8_t g_sfc_14316D55D_28; // 0x14316D55D
extern uint32_t g_sfc_14316FD00_1; // 0x14316FD00
extern const uint64_t g_sfc_1431707A0_13[2]; // 0x1431707A0
extern const uint64_t g_sfc_1431707B0_14[2]; // 0x1431707B0
extern uint64_t g_sfc_1431707C0_10; // 0x1431707C0
extern void* g_sfc_143254DB8_7; // 0x143254DB8

namespace {

struct SoundGuid128 {
    uint64_t low;
    uint64_t high;
};

struct SoundSysGlobal {
    uint8_t pad0[0x08];
    void* allocator;
    uint32_t activeFlag;
    uint8_t pad1[0x2C];
    void* criticalSection;
};

struct SoundDspUnit {
    uint8_t pad0[0x1E0];
    uint32_t modeParam;
    float gainA;
    float gainB;
    float gainC;
    float gainD;
    float gainE;
    uint8_t pad1[0x30];
    float params[16];
};

struct SoundDspHandle {
    uint8_t pad0[0x38];
    uint8_t body[1];
};

struct SoundBankSlot {
    uint8_t pad0[0x2D8];
    uint64_t key;
    uint8_t pad1[0x3A8];
    uint32_t value;
    uint8_t pad2[0x34];
};

struct SoundBankOwner {
    uint8_t pad0[0x2D8];
    uint8_t rawSlots[16 * 0x3E8];
};

struct SoundGraphNode {
    uint8_t pad0[0x40];
    void* busNode;
    uint8_t pad1[0x210];
    void* dspNode;
};

struct SoundFreqConfig {
    uint8_t pad0[0x28];
    float cutoffHz;
};

struct SoundEqOwner {
    uint8_t pad0[0x7E8];
    SoundFreqConfig* config;
};

struct SoundDeviceCaps {
    uint8_t pad0[0x1C];
    uint8_t cap0;
    uint8_t pad1[0x03];
    uint8_t cap1;
    uint8_t pad2[0x03];
    uint8_t cap2;
    uint8_t pad3[0x03];
    uint8_t cap3;
};

struct SoundBufferPair {
    uint8_t pad0[0x18];
    void* primaryBuf;
    void* secondaryBuf;
};

struct SoundCursorReader {
    uint8_t pad0[0x08];
    uint8_t* data;
    uint32_t offset;
    uint32_t length;
    uint8_t pad1[0x0C];
    uint8_t eofFlag;
};

struct SoundLazyInitDesc {
    const void* typePtr;
    const void* initFn;
    uint8_t done;
};

struct SoundAnglePair {
    float x;
    float y;
};

struct SoundInspectInfo {
    uint8_t pad0[0x190];
    uint32_t flags;
    uint8_t pad1[0x08];
    int32_t primaryStat;
    int32_t secondaryStat;
};

struct SoundChannelListOwner {
    uint8_t pad0[0x28];
    uint8_t* systemObj;
    uint8_t pad1[0x1A0];
    void* channelGroup;
};

struct SoundSystemMetrics {
    uint8_t pad0[0x7C8];
    int32_t countA;
    int32_t countB;
    uint8_t pad1[0x438];
    void* mutex;
    uint8_t pad2[0x8B28];
    uint8_t bankState[16];
};

struct SoundPacketReader {
    uint8_t pad0[0x08];
    uint32_t baseOffset;
};

struct SoundChunkTriple {
    uint32_t rawValue;
    uint32_t headerSize;
    uint32_t totalSize;
};

struct SoundMat4x3 {
    float m[3][4];
};

struct SoundMat3x3 {
    float m[3][3];
};

struct SoundDelayLineOwner {
    uint8_t pad0[0x1B0];
    void* buffer;
    int32_t refCount;
};

struct SoundFileState {
    uint8_t pad0[0x208];
    int64_t handle;
    uint8_t pad1[0x18];
    void* scratch;
};

struct SoundListNode {
    SoundListNode* next;
    SoundListNode* prev;
    void* payload;
};

struct SoundListHeader {
    SoundListNode* head;
    SoundListNode* tail;
    uint64_t count;
};

struct SoundMixerBank {
    SoundListHeader listA;
    uint8_t stateBytes[0x150];
    uint8_t active;
    uint8_t pad0[0x07];
    SoundListHeader listB;
    void* ptrA;
    void* ptrB;
    void* ptrC;
    uint32_t count;
};

struct SoundToggleState {
    uint8_t pad0[0x218];
    uint8_t enabled;
};

struct SoundDynArray {
    uint8_t pad0[0x28];
    void* data;
    uint32_t capacity;
};

struct SoundFormatDesc {
    uint8_t pad0[0x10];
    uint16_t formatTag;
    uint8_t pad1[0x0C];
    uint8_t channels;
    uint8_t bits;
    uint8_t pad2[0x10];
    uint32_t flags;
};

struct SoundVecBatch {
    uint8_t pad0[0x10];
    uint8_t storage[0x140];
    uint8_t countObj[16];
};

struct SoundSourceNode {
    void* vtable;
    uint8_t pad0[0xA0];
    void* extra;
    uint8_t pad1[0x160];
    SoundListHeader children;
    void* handle;
    uint8_t pad2[0x08];
    int32_t mode;
    uint32_t state;
    uint32_t flags;
};

struct SoundWindowState {
    uint8_t pad0[0x3C];
    uint32_t capacity;
    uint8_t pad1[0x04];
    uint32_t start;
    uint32_t count;
};

struct SoundSubOwner {
    uint8_t pad0[0x50];
    void* subObj;
    uint8_t pad1[0x1F8];
    void* scratch;
};

struct SoundStreamFlags {
    uint8_t pad0[0x1A8];
    uint32_t flags;
};

struct SoundStreamOwner {
    uint8_t pad0[0x1E0];
    SoundStreamFlags* info;
    uint8_t pad1[0x10];
    void* context;
    uint8_t active;
};

struct SoundDualTail {
    void* head;
    uint8_t pad0[0x80];
    uint8_t tailA[0x98];
    void* ptrA;
    uint8_t pad1[0x08];
    void* ptrB;
    uint8_t pad2[0x88];
    uint8_t tailB[0x70];
    void* ptrC;
    void* ptrD;
    void* ptrE;
    void* ptrF;
};

struct SoundEventGroup {
    void* vtable;
    uint8_t pad0[0x38];
    uint32_t state;
    uint8_t pad1[0x1C4];
    uint64_t slots[8];
};

struct SoundVolumeNode {
    uint8_t pad0[0x80];
    void* curve;
    uint8_t pad1[0x1A8];
    float currentVolume;
};

struct SoundTreeOwner {
    uint8_t pad0[0x58];
    SoundListNode listHead;
    uint8_t pad1[0x154];
    int32_t mode;
};

struct SoundTreeChild {
    uint8_t pad0[0x1D0];
    SoundTreeOwner* owner;
};

struct SoundDspAllocState {
    uint8_t pad0[0x1D0];
    void* buffer;
    uint8_t pad1[0x08];
    uint32_t byteSize;
    uint32_t count;
    uint8_t pad2[0x20];
    void* altBuffer;
    uint8_t pad3[0x08];
    uint32_t altByteSize;
    uint32_t altCount;
};

struct SoundParamBlock {
    uint8_t pad0[0x1A0];
    uint32_t paramCount;
    uint8_t pad1[0x6C];
    void* nodePtr;
};

struct SoundHandleArray {
    uint8_t pad0[0x0C];
    uint32_t handles[0x32];
};

struct SoundEntryInfo {
    uint8_t pad0[0x2C];
    uint32_t fallbackId;
    int32_t recordId;
};

struct SoundRingState {
    uint8_t pad0[0x78];
    uint8_t zeros[0x38];
    int32_t count;
    uint8_t pad1[0x04];
    void* buffer;
    uint8_t pad2[0x08];
    void* cursor;
};

struct SoundStreamFormat {
    uint8_t pad0[0x100];
    uint32_t channels;
};

struct SoundStreamReaderOwner {
    uint8_t pad0[0x40];
    SoundStreamFormat* format;
    uint8_t pad1[0x198];
    void* stream;
};

struct SoundVoiceState {
    uint8_t pad0[0x1E0];
    uint32_t flagA;
    uint32_t sampleRate;
    uint8_t pad1[0x10];
    uint64_t timeVal;
    uint8_t pad2[0x1C];
    uint32_t statusA;
    uint32_t statusB;
    uint8_t pad3[0x08];
    uint32_t mode;
};

struct SoundCounterObj {
    uint8_t pad0[0x65C];
    uint32_t counter;
};

struct SoundDataExtent {
    uint8_t pad0[0x0C];
    uint32_t width;
    uint32_t height;
    uint8_t pad1[0x0C];
    void* data;
};

struct SoundNameHolder {
    uint8_t pad0[0x68];
    const char* name;
};

struct SoundCheckFlag {
    uint8_t pad0[0x08];
    uint32_t value;
};

inline SoundSysGlobal* sound_channel_sys() {
    return static_cast<SoundSysGlobal*>(g_sfc_142BCD7B0_0);
}

inline uint32_t& sound_ui_active_handle() {
    return g_sfc_14316FD00_1;
}

inline uint8_t& sound_ui_stopped_flag() {
    return g_sfc_142BACF7A_2;
}

} // namespace

// 0x1415B0DD0 (113B) - sub_1415B0DD0
int32_t sub_1415B0DD0(void* L) {
    SoundGuid128 guid = *reinterpret_cast<const SoundGuid128*>(g_sfc_142F87DC0_3);
    if (static_cast<uint8_t>(guid.high >> 58) != 0) {
        auto* name = static_cast<const char*>(sub_1409BC490(
            reinterpret_cast<void*>(&g_sfc_142B8DE90_4),
            &guid,
            reinterpret_cast<void*>(&g_sfc_1415EE140_5),
            0));
        if (name != nullptr) {
            sub_14058FC10(L, name + 1);
            return 1;
        }
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x141C96D90 (113B) - sub_141C96D90
int32_t sub_141C96D90(void* mgr, float a, float b, uint8_t flag, uint32_t p0, void* p1, void* p2) {
    void* chan = nullptr;
    int32_t err = sub_141C8F430(mgr, &chan);
    if (err == 0) {
        err = sub_141CD9EA0(chan, a, b, flag, p0, p1, p2);
    }
    return err;
}

// 0x141CB2CB0 (111B) - sub_141CB2CB0
int32_t sub_141CB2CB0(SoundDspHandle* handle, uint32_t index, float* outVal, char* outText) {
    auto* unit = handle != nullptr ? reinterpret_cast<SoundDspUnit*>(reinterpret_cast<uint8_t*>(handle) - 0x38) : nullptr;
    float value = 0.0f;
    if (index == 16U) {
        value = unit->gainB;
    } else if (index <= 15U) {
        value = unit->params[index];
    } else {
        return 0;
    }
    *outVal = value;
    sub_1402F73C0(outText, reinterpret_cast<const char*>(&g_sfc_14285A59C_6), static_cast<double>(value));
    return 0;
}

// 0x141CFAFC0 (111B) - sub_141CFAFC0
int32_t sub_141CFAFC0(SoundBankOwner* owner, uint32_t targetIndex, uint32_t* outValue) {
    if (targetIndex > 15U || outValue == nullptr) {
        return 0x25;
    }
    uint32_t found = 0;
    for (uint32_t i = 0; i < 16U; ++i) {
        const auto* slot = reinterpret_cast<const SoundBankSlot*>(owner->rawSlots + static_cast<size_t>(i) * 0x3E8U);
        if (slot->key != 0) {
            if (found == targetIndex) {
                *outValue = slot->value;
                return 0;
            }
            ++found;
        }
    }
    return 0;
}

// 0x1415A2870 (110B) - sub_1415A2870
void sub_1415A2870(void* dst, const SoundMat3x3* src) {
    float transposed[9];
    transposed[0] = src->m[0][0];
    transposed[1] = src->m[1][0];
    transposed[2] = src->m[2][0];
    transposed[3] = src->m[0][1];
    transposed[4] = src->m[1][1];
    transposed[5] = src->m[2][1];
    transposed[6] = src->m[0][2];
    transposed[7] = src->m[1][2];
    transposed[8] = src->m[2][2];
    sub_1415A2A90(dst, transposed);
}

// 0x141C989C0 (110B) - sub_141C989C0
int32_t sub_141C989C0(void*, void** outObj) {
    auto*& cached = g_sfc_143254DB8_7;
    if (cached == nullptr) {
        void* mem = sub_141C97500(
            sound_channel_sys()->allocator,
            0x28000U,
            reinterpret_cast<const char*>(&g_sfc_142859630_8),
            0x6BU,
            0x200000U,
            0);
        cached = sub_141CB40F0(mem);
        if (cached == nullptr) {
            return 0x2B;
        }
    }
    *outObj = cached;
    return 0;
}

// 0x141D38BE0 (110B) - sub_141D38BE0
int32_t sub_141D38BE0(SoundGraphNode* self, SoundGraphNode* oldTarget, SoundGraphNode* newTarget) {
    if (oldTarget == newTarget || self->dspNode == nullptr) {
        return 0;
    }
    if (oldTarget != nullptr && oldTarget->busNode != nullptr) {
        int32_t err = sub_141C9D830(oldTarget->busNode, self->dspNode, 0);
        if (err != 0) {
            return err;
        }
    }
    return sub_141C9B140(newTarget->busNode, self->dspNode, 0, 0, 0);
}

// 0x141CBC340 (109B) - sub_141CBC340
uint8_t sub_141CBC340(SoundEqOwner* owner, SoundFreqConfig* cfg) {
    float freq = cfg->cutoffHz;
    if (freq < 20.0f) {
        freq = 20.0f;
        cfg->cutoffHz = freq;
    } else if (freq > 20000.0f) {
        freq = 20000.0f;
        cfg->cutoffHz = freq;
    }
    owner->config->cutoffHz = freq;
    sub_141CBC710(owner, owner->config);
    sub_141CBBF00(owner, owner->config);
    return 0;
}

// 0x141CD5660 (109B) - sub_141CD5660
uint8_t sub_141CD5660(SoundDeviceCaps* caps) {
    if (caps == nullptr) {
        return 0;
    }
    uint8_t payload[6] = { 0, static_cast<uint8_t>(caps->cap3 << 5), 0, 0, 0, 0 };
    return sub_141CD2E50(caps, 8U, payload, 6U, nullptr, 0U, caps->cap0, caps->cap1, caps->cap2, caps->cap3) == 1 ? 1 : 0;
}

// 0x141CDE460 (109B) - sub_141CDE460
int32_t sub_141CDE460(SoundBufferPair* pair) {
    const char* file = reinterpret_cast<const char*>(&g_sfc_14285D9C0_9);
    if (pair->primaryBuf != nullptr) {
        sub_141C97A20(sound_channel_sys()->allocator, pair->primaryBuf, file, 0x103U);
        pair->primaryBuf = nullptr;
    }
    if (pair->secondaryBuf != nullptr) {
        sub_141C97A20(sound_channel_sys()->allocator, pair->secondaryBuf, file, 0x108U);
        pair->secondaryBuf = nullptr;
    }
    return 0;
}

// 0x141CFDA30 (109B) - sub_141CFDA30
int32_t sub_141CFDA30(SoundCursorReader* reader, void* dst, uint32_t count) {
    if (reader->offset >= reader->length) {
        reader->eofFlag = 1;
        return 0x16;
    }
    uint32_t avail = reader->length - reader->offset;
    uint32_t toRead = count > avail ? avail : count;
    if (dst != nullptr) {
        sub_1404FF230(dst, reader->data + reader->offset, static_cast<int32_t>(toRead));
    }
    reader->offset += toRead;
    return 0;
}

// 0x141583B40 (108B) - sub_141583B40
SoundGuid128* sub_141583B40(void*, SoundGuid128* out) {
    auto& state = g_sfc_1431707C0_10;
    if (state != 2ULL) {
        SoundLazyInitDesc desc{
            reinterpret_cast<const void*>(&g_sfc_1426A9788_11),
            reinterpret_cast<const void*>(&g_sfc_141584BE0_12),
            0
        };
        sub_1403D0DB0(&state, &desc);
        sub_1403CCA60(&desc);
    }
    *out = *reinterpret_cast<const SoundGuid128*>(g_sfc_1431707A0_13);
    return out;
}

// 0x141583BB0 (108B) - sub_141583BB0
SoundGuid128* sub_141583BB0(void*, SoundGuid128* out) {
    auto& state = g_sfc_1431707C0_10;
    if (state != 2ULL) {
        SoundLazyInitDesc desc{
            reinterpret_cast<const void*>(&g_sfc_1426A9788_11),
            reinterpret_cast<const void*>(&g_sfc_141584BE0_12),
            0
        };
        sub_1403D0DB0(&state, &desc);
        sub_1403CCA60(&desc);
    }
    *out = *reinterpret_cast<const SoundGuid128*>(g_sfc_1431707B0_14);
    return out;
}

// 0x141599D50 (107B) - sub_141599D50
float sub_141599D50(const SoundAnglePair* vec, float mag) {
    if (std::fabs(mag) < 2.3841858e-7f) {
        return 0.0f;
    }
    float ratio = vec->x / mag;
    if (ratio < -1.0f) {
        ratio = -1.0f;
    } else if (ratio > 1.0f) {
        ratio = 1.0f;
    }
    float angle = sub_140537FE0(ratio);
    if (vec->y < 0.0f) {
        return 6.2831855f - angle;
    }
    return angle;
}

// 0x141CBE960 (107B) - sub_141CBE960
int32_t sub_141CBE960(void*, void*, float* outInvOmega, float* outInvOmegaSq, float freq, float sampleRate) {
    constexpr float kPi = 3.1415927f;
    float omega = sub_1405471D0((freq * kPi) / sampleRate) * (sampleRate + sampleRate);
    *outInvOmegaSq /= (omega * omega);
    *outInvOmega /= omega;
    return 0;
}

// 0x1415B03C0 (106B) - sub_1415B03C0
int32_t sub_1415B03C0(void* L) {
    if (sub_141919760(1U)) {
        auto* info = static_cast<SoundInspectInfo*>(sub_1416B4720());
        int32_t value = (info != nullptr && ((info->flags >> 1) & 1U) != 0)
            ? info->primaryStat
            : g_sfc_142BADB34_15;
        sub_14058FBF0(L, static_cast<double>(value));
        return 1;
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x1415B06F0 (106B) - sub_1415B06F0
int32_t sub_1415B06F0(void* L) {
    if (sub_141919760(1U)) {
        auto* info = static_cast<SoundInspectInfo*>(sub_1416B4720());
        int32_t value = (info != nullptr && ((info->flags >> 1) & 1U) != 0)
            ? info->secondaryStat
            : g_sfc_142BADB38_16;
        sub_14058FBF0(L, static_cast<double>(value));
        return 1;
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x141D1B690 (106B) - sub_141D1B690
void* sub_141D1B690(void* alloc, size_t count, size_t elemSize) {
    size_t total = 0;
    if (count != 0) {
        total = count * elemSize;
        if (((count | elemSize) & ~static_cast<size_t>(0xFFFF)) != 0 && (total / count) != elemSize) {
            total = ~static_cast<size_t>(0);
        }
    }
    void* ptr = sub_141D1BF00(alloc, total);
    if (ptr != nullptr) {
        sub_1404FFA10(ptr, 0, total);
    }
    return ptr;
}

// 0x141CA8330 (105B) - sub_141CA8330
int32_t sub_141CA8330(SoundChannelListOwner* owner, void* outInfo) {
    sub_141C9E330(owner, outInfo);
    if (owner->channelGroup != nullptr) {
        auto* sys = reinterpret_cast<SoundSystemMetrics*>(owner->systemObj);
        int32_t maxCount = sys->countA >= sys->countB ? sys->countA : sys->countB;
        if (!sub_141CDE1F0(sys->bankState, owner->channelGroup)) {
            sub_141CA0AC0(outInfo, 0, 0x4000U, static_cast<uint32_t>(maxCount << 16));
        }
    }
    return 0;
}

// 0x141CE25A0 (105B) - sub_141CE25A0
int32_t sub_141CE25A0(SoundChunkTriple* chunk, SoundPacketReader* reader) {
    if (sub_141D4C980(reader, &chunk->headerSize, 4U, 1ULL) != 1) {
        return 5;
    }
    if (sub_141D4C980(reader, &chunk->rawValue, 4U, 1ULL) != 1) {
        return 5;
    }
    chunk->totalSize = reader->baseOffset + chunk->rawValue;
    return 0;
}

// 0x141596410 (104B) - sub_141596410
SoundMat4x3* sub_141596410(SoundMat4x3* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    std::memset(mat, 0, sizeof(*mat));
    mat->m[0][0] = c;
    mat->m[0][2] = -s;
    mat->m[1][1] = 1.0f;
    mat->m[2][0] = s;
    mat->m[2][2] = c;
    return mat;
}

// 0x141CB64C0 (104B) - sub_141CB64C0
int32_t sub_141CB64C0(SoundDspHandle* handle, uint32_t index, float* outVal, char* outText) {
    auto* unit = handle != nullptr ? reinterpret_cast<SoundDspUnit*>(reinterpret_cast<uint8_t*>(handle) - 0x38) : nullptr;
    float value = 0.0f;
    if (index == 0) {
        value = unit->gainB;
    } else if (index == 1) {
        value = unit->gainE;
    } else {
        return 0;
    }
    *outVal = value;
    sub_1402F73C0(outText, reinterpret_cast<const char*>(&g_sfc_14285A59C_6), static_cast<double>(value));
    return 0;
}

// 0x141CE0700 (104B) - sub_141CE0700
void sub_141CE0700(SoundDelayLineOwner* owner) {
    --owner->refCount;
    if (owner->refCount <= 0) {
        owner->refCount = 0;
        if (owner->buffer != nullptr) {
            sub_1401FE520(owner->buffer);
            sub_141C97A20(
                sound_channel_sys()->allocator,
                owner->buffer,
                reinterpret_cast<const char*>(&g_sfc_14285DAF0_17),
                0x1BEU);
            owner->buffer = nullptr;
        }
    }
}

// 0x141CC3240 (103B) - sub_141CC3240
int32_t sub_141CC3240(SoundDspUnit* unit, uint32_t index, float* outVal, char* outText) {
    float value = 0.0f;
    if (index == 0) {
        value = unit->gainC;
    } else if (index == 1) {
        value = unit->gainA;
    } else if (index == 2) {
        value = unit->gainB;
    } else {
        return 0;
    }
    *outVal = value;
    sub_1402F73C0(outText, reinterpret_cast<const char*>(&g_sfc_14285A59C_6), static_cast<double>(value));
    return 0;
}

// 0x141CC4A30 (103B) - sub_141CC4A30
int32_t sub_141CC4A30(SoundDspUnit* unit, uint32_t index, float* outVal, char* outText) {
    float value = 0.0f;
    if (index == 0) {
        value = unit->gainD;
    } else if (index == 1) {
        value = unit->gainE;
    } else if (index == 2) {
        value = unit->gainB;
    } else {
        return 0;
    }
    *outVal = value;
    sub_1402F73C0(outText, reinterpret_cast<const char*>(&g_sfc_14285A59C_6), static_cast<double>(value));
    return 0;
}

// 0x141CCE750 (102B) - sub_141CCE750
int32_t sub_141CCE750(SoundFileState* state) {
    if (state->handle != -1) {
        int32_t err = sub_141D1D090(reinterpret_cast<void*>(state->handle));
        state->handle = -1;
        if (err != 0) {
            return err;
        }
    }
    if (state->scratch != nullptr) {
        sub_141C97A20(
            sound_channel_sys()->allocator,
            state->scratch,
            reinterpret_cast<const char*>(&g_sfc_14285C230_18),
            0x34AU);
        state->scratch = nullptr;
    }
    return 0;
}

// 0x141CA1E90 (101B) - sub_141CA1E90
SoundMixerBank* sub_141CA1E90(SoundMixerBank* bank) {
    bank->listA.head = reinterpret_cast<SoundListNode*>(&bank->listA);
    bank->listA.tail = reinterpret_cast<SoundListNode*>(&bank->listA);
    bank->listA.count = 0;
    sub_141CA1180(bank->stateBytes);
    bank->listB.head = reinterpret_cast<SoundListNode*>(&bank->listB);
    bank->listB.tail = reinterpret_cast<SoundListNode*>(&bank->listB);
    bank->listB.count = 0;
    bank->ptrA = nullptr;
    bank->ptrB = nullptr;
    bank->ptrC = nullptr;
    bank->active = 0;
    bank->count = 0;
    return bank;
}

// 0x141CE9040 (101B) - sub_141CE9040
int32_t sub_141CE9040(SoundDspHandle* handle, void* enable) {
    auto* state = handle != nullptr ? reinterpret_cast<SoundToggleState*>(reinterpret_cast<uint8_t*>(handle) - 0x38) : nullptr;
    if (enable != nullptr) {
        if (state->enabled != 0) {
            return 0;
        }
        int32_t err = sub_141CE90B0(state);
        if (err != 0) {
            return err;
        }
        state->enabled = 1;
        return 0;
    }
    int32_t err = sub_141CE90B0(state);
    if (err != 0) {
        return err;
    }
    state->enabled = 0;
    return 0;
}

// 0x141CEDAC0 (101B) - sub_141CEDAC0
int32_t sub_141CEDAC0(SoundDspHandle* handle, void* enable) {
    auto* state = handle != nullptr ? reinterpret_cast<SoundToggleState*>(reinterpret_cast<uint8_t*>(handle) - 0x38) : nullptr;
    if (enable != nullptr) {
        if (state->enabled != 0) {
            return 0;
        }
        int32_t err = sub_141CEDB30(state);
        if (err != 0) {
            return err;
        }
        state->enabled = 1;
        return 0;
    }
    int32_t err = sub_141CEDB30(state);
    if (err != 0) {
        return err;
    }
    state->enabled = 0;
    return 0;
}

// 0x141D16730 (101B) - sub_141D16730
int32_t sub_141D16730(SoundDynArray* arr) {
    uint32_t nextCap = arr->capacity * 2U;
    arr->capacity = nextCap;
    void* mem = sub_141C97E40(
        sound_channel_sys()->allocator,
        arr->data,
        nextCap * 8U,
        reinterpret_cast<const char*>(&g_sfc_14285F480_19),
        0xD6U,
        0);
    arr->data = mem;
    return mem != nullptr ? 0 : 0x2B;
}

// 0x141502850 (100B) - sub_141502850
void sub_141502850(const SoundFormatDesc* a, const SoundFormatDesc* b) {
    uint32_t diff = a->flags ^ b->flags;
    if (a->channels != b->channels ||
        a->formatTag != b->formatTag ||
        a->bits != b->bits ||
        (diff & 0x51AU) != 0) {
        sub_141501090(0);
        sub_1415006F0(0);
    }
}

// 0x141590F40 (100B) - sub_141590F40
void sub_141590F40(SoundVecBatch* batch, const void* src, uint32_t rawCount) {
    uint32_t count = rawCount / 3U;
    sub_140237610(batch->countObj, count);
    uint32_t start = count != 0 ? 4U : 0U;
    sub_141592310(batch->storage, (count - 1U) * 3U + start, 12U, src);
}

// 0x1415963A0 (99B) - sub_1415963A0
SoundMat4x3* sub_1415963A0(SoundMat4x3* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    std::memset(mat, 0, sizeof(*mat));
    mat->m[0][0] = 1.0f;
    mat->m[1][1] = c;
    mat->m[1][2] = s;
    mat->m[2][1] = -s;
    mat->m[2][2] = c;
    return mat;
}

// 0x141596480 (99B) - sub_141596480
SoundMat4x3* sub_141596480(SoundMat4x3* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    std::memset(mat, 0, sizeof(*mat));
    mat->m[0][0] = c;
    mat->m[0][1] = s;
    mat->m[1][0] = -s;
    mat->m[1][1] = c;
    mat->m[2][2] = 1.0f;
    return mat;
}

// 0x141CA4CD0 (99B) - sub_141CA4CD0
SoundSourceNode* sub_141CA4CD0(SoundSourceNode* node) {
    sub_141C8A3A0(node);
    node->vtable = reinterpret_cast<void*>(&g_sfc_142859C28_20);
    node->children.head = reinterpret_cast<SoundListNode*>(&node->children);
    node->children.tail = reinterpret_cast<SoundListNode*>(&node->children);
    node->children.count = 0;
    node->extra = nullptr;
    node->handle = nullptr;
    node->mode = 0;
    node->state = 1;
    node->flags = 0;
    return node;
}

// 0x141D3DDF0 (99B) - sub_141D3DDF0
int32_t sub_141D3DDF0(SoundWindowState* win, uint32_t start, uint32_t count) {
    if (start >= win->capacity || start + count > win->capacity) {
        return 0x25;
    }
    sub_141D3D5A0(win);
    win->start = start;
    win->count = count;
    sub_141D3D7F0(win);
    return 0;
}

// 0x141CD16D0 (96B) - sub_141CD16D0
void sub_141CD16D0(SoundSubOwner* owner) {
    if (owner->subObj != nullptr) {
        sub_141CCFB00(owner->subObj);
        owner->subObj = nullptr;
    }
    if (owner->scratch != nullptr) {
        sub_141C97A20(
            sound_channel_sys()->allocator,
            owner->scratch,
            reinterpret_cast<const char*>(&g_sfc_14285C7C0_21),
            0x7EU);
        owner->scratch = nullptr;
    }
    sub_141CD1480(owner);
}

// 0x141CDB320 (96B) - sub_141CDB320
int32_t sub_141CDB320(void* ctx, void* param, uint32_t* valPtr) {
    if (valPtr == nullptr) {
        return 0x25;
    }
    if (param != nullptr) {
        uint32_t local = *valPtr;
        return sub_141CDB3D0(ctx, param, &local, 1, 0, reinterpret_cast<void*>(&g_sfc_141CDB380_22));
    }
    return sub_141CDB3D0(ctx, nullptr, valPtr, 0, 0, reinterpret_cast<void*>(&g_sfc_141CDA420_23));
}

// 0x141CE8870 (96B) - sub_141CE8870
int32_t sub_141CE8870(SoundStreamOwner* owner, void*, uint32_t mode) {
    if (owner->context == nullptr) {
        return 0x25;
    }
    if ((owner->info->flags & 1U) != 0) {
        if (sub_141D4E630(owner, owner->context, mode) == 0) {
            return 0x21;
        }
        owner->active = 1;
    }
    return 0;
}

// 0x14150B650 (95B) - sub_14150B650
void sub_14150B650(SoundDualTail* state) {
    state->head = nullptr;
    sub_1403E78B0(state->tailA);
    state->ptrA = nullptr;
    state->ptrB = nullptr;
    sub_1403E78B0(state->tailB);
    state->ptrC = nullptr;
    state->ptrD = nullptr;
    state->ptrE = nullptr;
    state->ptrF = nullptr;
}

// 0x141524800 (95B) - sub_141524800
void sub_141524800(void* ptr, uint32_t, uint32_t tag) {
    const char* file = reinterpret_cast<const char*>(&g_sfc_1427D9B80_24);
    uint32_t hash = 0x811C9DC5U;
    for (const char* p = file + 1; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    sub_14020B310(ptr, tag, 0x16U, file, hash, 0xC5U, 0);
}

// 0x141554030 (95B) - sub_141554030
void sub_141554030(int32_t soundId, uint32_t flag) {
    uint32_t active = sound_ui_active_handle();
    if (sub_14152A080(active)) {
        if (soundId == sub_141525D40(active)) {
            return;
        }
        sound_ui_stopped_flag() = 1;
        sub_1415326A0(active, 0);
    }
    if (soundId > 0) {
        sound_ui_stopped_flag() = 0;
        sub_141553E40(static_cast<uint32_t>(soundId), flag);
    }
}

// 0x141C7C0F0 (94B) - sub_141C7C0F0
SoundEventGroup* sub_141C7C0F0(SoundEventGroup* group) {
    sub_141CA1E60(group);
    group->vtable = reinterpret_cast<void*>(&g_sfc_1428590A0_25);
    std::memset(group->slots, 0, sizeof(group->slots));
    group->state = 0;
    return group;
}

// 0x1415B2A00 (93B) - sub_1415B2A00
int32_t sub_1415B2A00(void* L) {
    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player != nullptr && sub_1413CF340(player + 0x28FE0, 0x100U, 0x4FU) != nullptr) {
        sub_14058FBF0(L, 1.0);
        return 1;
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x141C92630 (93B) - sub_141C92630
float sub_141C92630(SoundVolumeNode* node, float target) {
    float scale = 1.0f;
    sub_141C81D50(node->curve, 0, 0, &scale);
    float current = node->currentVolume;
    if (target > current && scale != 1.0f) {
        return current + (target - current) * scale;
    }
    return target;
}

// 0x141CA8AC0 (93B) - sub_141CA8AC0
int32_t sub_141CA8AC0(SoundChannelListOwner* owner) {
    if (owner->channelGroup != nullptr) {
        auto* sys = reinterpret_cast<SoundSystemMetrics*>(owner->systemObj);
        void* mutex = sys->mutex;
        sub_141CA04F0(mutex);
        if (sub_141C9F390(owner, owner->channelGroup) == 0) {
            owner->channelGroup = nullptr;
        }
        sub_141CA0570(mutex);
    }
    return 0;
}

// 0x141CDCAE0 (93B) - sub_141CDCAE0
char* sub_141CDCAE0(char* text, int32_t cap) {
    if (text == nullptr) {
        return nullptr;
    }
    int32_t len = sub_141CA00F0(text);
    if (len * 2 + 2 > cap) {
        return nullptr;
    }
    for (int32_t i = len; i >= 0; --i) {
        text[i * 2] = text[i];
        text[i * 2 + 1] = 0;
    }
    return text;
}

// 0x141C9FB20 (92B) - sub_141C9FB20
int32_t sub_141C9FB20(SoundTreeOwner* owner, int32_t mode) {
    owner->mode = mode;
    for (SoundListNode* node = owner->listHead.next; node != &owner->listHead; node = node->next) {
        auto* child = static_cast<SoundTreeChild*>(node->payload);
        sub_141C9FB20(child->owner, mode);
    }
    return 0;
}

// 0x141CB2250 (92B) - sub_141CB2250
int32_t sub_141CB2250(SoundDspAllocState* state) {
    state->count = 0;
    if (state->buffer != nullptr) {
        sub_1404FFA10(state->buffer, 0, state->byteSize);
    }
    return 0;
}

// 0x141519660 (91B) - sub_141519660
SoundParamBlock* sub_141519660(SoundParamBlock* block) {
    std::memset(block, 0, 0x2C);
    sub_140A0A3F0(reinterpret_cast<uint8_t*>(block) + 0x38);
    block->paramCount = 0;
    auto* self = reinterpret_cast<uint8_t*>(block) + 0x1A8;
    *reinterpret_cast<void**>(self) = self;
    *reinterpret_cast<void**>(self + 8) = nullptr;
    block->nodePtr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) | 1ULL);
    return block;
}

// 0x141569770 (90B) - sub_141569770
void sub_141569770(SoundHandleArray* arr, const void* param) {
    for (uint32_t i = 0; i < 0x32U; ++i) {
        if (!sub_14152A080(arr->handles[i])) {
            arr->handles[i] = 0;
        } else {
            sub_14152FDC0(arr->handles[i], param);
        }
    }
}

// 0x141506CD0 (89B) - sub_141506CD0
void sub_141506CD0(void* handle, const uint16_t* pair, float* outVec) {
    if (pair == nullptr) {
        outVec[0] = 1.0f;
        outVec[1] = 1.0f;
        outVec[2] = 0.0f;
        outVec[3] = 0.0f;
        return;
    }
    uint64_t packed = (static_cast<uint64_t>(pair[1]) << 32) | pair[0];
    uint64_t args[4] = { 0, packed, packed, 0 };
    sub_140A19600(handle, args, outVec);
}

// 0x141526060 (89B) - sub_141526060
uint8_t sub_141526060(uint32_t soundId) {
    auto* entry = static_cast<SoundEntryInfo*>(sub_141524EE0(soundId));
    if (entry == nullptr) {
        return 2;
    }
    uint32_t outHandle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_sfc_142D18DF0_26), entry->recordId, 0, &outHandle);
    if (rec != nullptr) {
        return sub_141519460(rec);
    }
    return sub_14152A200(entry->fallbackId) ? 0 : 2;
}

// 0x141548740 (89B) - sub_141548740
void sub_141548740(void* ctx, uint32_t* outX, uint32_t* outY) {
    int32_t a = 0;
    int32_t b = 0;
    int32_t c = 0;
    int32_t d = 0;
    sub_141A4DA80(ctx, &a, &c, &b, &d);
    *outX = static_cast<uint32_t>((a << 4) + b) >> 2;
    *outY = static_cast<uint32_t>((c << 4) + d) >> 2;
}

// 0x14158A610 (89B) - sub_14158A610
void sub_14158A610(void* ctx, uint32_t id, const char* name) {
    size_t len = std::strlen(name);
    uint32_t hash = static_cast<uint8_t>(name[0]);
    for (size_t i = 1; i < len; ++i) {
        hash = ((hash * 0x7A2DU) ^ hash) + static_cast<uint8_t>(name[i]);
    }
    sub_14158A670(ctx, id, hash);
}

// 0x141CE21A0 (89B) - sub_141CE21A0
void sub_141CE21A0(SoundRingState* state) {
    if (state->buffer != nullptr) {
        sub_1404FFA10(state->buffer, 0, static_cast<size_t>(static_cast<int64_t>(state->count) << 2));
        state->cursor = state->buffer;
    }
    std::memset(state->zeros, 0, sizeof(state->zeros));
}

// 0x141501D60 (88B) - sub_141501D60
void sub_141501D60(uint8_t* block) {
    if (g_sfc_14316D55C_27 != 0) {
        sub_1414ECFA0(block + 0x38);
        sub_1414ECFA0(block);
        sub_1414ECFA0(block + 0x70);
        sub_1414ECFA0(block + 0xA8);
        if (g_sfc_14316D55D_28 != 0) {
            sub_1414ECF00(block + 0xE0);
        }
    }
}

// 0x14150BE60 (86B) - sub_14150BE60
void* sub_14150BE60(uint32_t size, const char* file, uint32_t line, uint32_t align, uint32_t tag) {
    uint32_t effAlign = align != 0 ? align : 1U;
    uint8_t* raw = static_cast<uint8_t*>(sub_14020A3F0(size + 0x10U, effAlign, file, line, tag));
    if (raw == nullptr) {
        return nullptr;
    }
    uintptr_t pad = 0x10U - (reinterpret_cast<uintptr_t>(raw) & 0xFU);
    raw[pad - 1U] = static_cast<uint8_t>(pad);
    return raw + pad;
}

// 0x141CAFDF0 (86B) - sub_141CAFDF0
int32_t sub_141CAFDF0(SoundStreamReaderOwner* owner, uint8_t* dst, uint32_t count, uint32_t* outRead) {
    if (owner->format->channels == 2U) {
        int32_t err = sub_141CA30C0(owner->stream, dst, 2U, count >> 1, outRead);
        *outRead *= 2U;
        return err;
    }
    return sub_141CA30C0(owner->stream, dst, 1U, count, outRead);
}

// 0x1415A1CC0 (85B) - sub_1415A1CC0
SoundMat3x3* sub_1415A1CC0(SoundMat3x3* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    std::memset(mat, 0, sizeof(*mat));
    mat->m[0][0] = c;
    mat->m[0][2] = -s;
    mat->m[1][1] = 1.0f;
    mat->m[2][0] = s;
    mat->m[2][2] = c;
    return mat;
}

// 0x141C76D30 (85B) - sub_141C76D30
int32_t sub_141C76D30(void* mgr, float x, float y, float z) {
    void* chan = nullptr;
    int32_t err = sub_141C96AA0(mgr, &chan);
    if (err == 0) {
        sub_141C92840(chan, x, y, z);
    }
    return err;
}

// 0x141CD2DF0 (85B) - sub_141CD2DF0
int32_t sub_141CD2DF0(SoundDeviceCaps* caps, uint32_t cmd, void* buf, uint32_t len, void* a, uint32_t b) {
    if (caps == nullptr) {
        return 2;
    }
    return sub_141CD2E50(caps, cmd, buf, len, a, b, caps->cap0, caps->cap1, caps->cap2, caps->cap3);
}

// 0x141CE2990 (84B) - sub_141CE2990
int32_t sub_141CE2990(SoundCheckFlag* flag, void*, void* reader, uint8_t* outBool) {
    if (sub_141D4C980(reader, &flag->value, 4U, 1ULL) != 1) {
        return 5;
    }
    if (flag->value == 1U) {
        *outBool = 1;
    }
    return 0;
}

// 0x141C9A5E0 (83B) - sub_141C9A5E0
int32_t sub_141C9A5E0(SoundNameHolder* holder, void* out) {
    sub_141CA0AC0(out, 0, 0x800U, 0x88U);
    if (holder->name != nullptr) {
        int32_t len = sub_141CA00F0(holder->name);
        sub_141CA0AC0(out, 0, 2U, static_cast<uint32_t>(len + 1));
    }
    return 0;
}

// 0x1415A1A70 (82B) - sub_1415A1A70
SoundMat3x3* sub_1415A1A70(SoundMat3x3* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    std::memset(mat, 0, sizeof(*mat));
    mat->m[0][0] = c;
    mat->m[0][1] = s;
    mat->m[1][0] = -s;
    mat->m[1][1] = c;
    mat->m[2][2] = 1.0f;
    return mat;
}

// 0x141CA3E00 (82B) - sub_141CA3E00
int32_t sub_141CA3E00(int32_t lock) {
    SoundSysGlobal* sys = sound_channel_sys();
    if (lock != 0) {
        sub_141CA04F0(sys->criticalSection);
        sys->activeFlag = 1;
        return 0;
    }
    sys->activeFlag = 0;
    sub_141CA0570(sys->criticalSection);
    return 0;
}

// 0x141CA98C0 (82B) - sub_141CA98C0
void sub_141CA98C0(SoundVoiceState* voice, uint32_t sampleRate) {
    sub_141C9F880(voice);
    voice->statusB = 0xFFFFFFFFU;
    voice->statusA = 0;
    voice->timeVal = 0;
    voice->flagA = 0;
    voice->mode = 2;
    voice->sampleRate = sampleRate;
}

// 0x141D056F0 (82B) - sub_141D056F0
void sub_141D056F0(SoundCounterObj* obj, void* ptr, uint32_t delta) {
    void* res = sub_141C97E40(
        sound_channel_sys()->allocator,
        ptr,
        0,
        reinterpret_cast<const char*>(&g_sfc_14285EBA0_29),
        0x3BU,
        0);
    if (res != nullptr && obj != nullptr) {
        obj->counter += delta;
    }
}

// 0x141CDE310 (81B) - sub_141CDE310
int32_t sub_141CDE310(SoundDataExtent* ext, void* out) {
    if (ext->data != nullptr) {
        sub_141CA0AC0(out, 0, 0x20U, ext->width * ext->height);
        sub_141CA0AC0(out, 0, 0x20U, ext->height << 4);
    }
    return 0;
}

// 0x14150BEC0 (80B) - sub_14150BEC0
void* sub_14150BEC0(uint32_t size, uint32_t align) {
    uint8_t* raw = static_cast<uint8_t*>(sub_14020A3F0(
        size + align,
        1U,
        reinterpret_cast<const char*>(&g_sfc_1427D95A0_30),
        0x9DU,
        0));
    if (raw == nullptr) {
        return nullptr;
    }
    uintptr_t pad = align - (reinterpret_cast<uintptr_t>(raw) & (align - 1U));
    raw[pad - 1U] = static_cast<uint8_t>(pad);
    return raw + pad;
}

// 0x14150BF10 (80B) - sub_14150BF10
void* sub_14150BF10(uint32_t size, uint32_t align, const char* file, uint32_t line, uint32_t tag, uint32_t extra) {
    uint32_t effTag = tag != 0 ? tag : 1U;
    uint8_t* raw = static_cast<uint8_t*>(sub_14020A3F0(size + align, effTag, file, line, extra));
    if (raw == nullptr) {
        return nullptr;
    }
    uintptr_t pad = align - (reinterpret_cast<uintptr_t>(raw) & (align - 1U));
    raw[pad - 1U] = static_cast<uint8_t>(pad);
    return raw + pad;
}

// 0x1415A1C70 (80B) - sub_1415A1C70
SoundMat3x3* sub_1415A1C70(SoundMat3x3* mat, float angle) {
    float s = sub_142344D00(angle);
    float c = std::cos(angle);
    std::memset(mat, 0, sizeof(*mat));
    mat->m[0][0] = 1.0f;
    mat->m[1][1] = c;
    mat->m[1][2] = s;
    mat->m[2][1] = -s;
    mat->m[2][2] = c;
    return mat;
}
