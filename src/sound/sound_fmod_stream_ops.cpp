#include "wow/sound.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_1402F73C0(char* dst, const char* fmt, ...);                                                   // 0x1402F73C0
void* sub_1411CB720(void* owner, uint32_t a, uint32_t mode);                                           // 0x1411CB720
void sub_1408628E0(void* list, void* callback);                                                        // 0x1408628E0
int32_t sub_141C96AA0(void* mgr, void** outChan);                                                      // 0x141C96AA0
void sub_141C92A00(void* chan, float a, float b);                                                      // 0x141C92A00
void sub_141CCFC20(void* node);                                                                        // 0x141CCFC20
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                               // 0x1404FFA10
void* sub_14053B508(const char* path, const char* mode);                                               // 0x14053B508
int32_t sub_141D15130(void* obj);                                                                      // 0x141D15130
void* sub_141D1CC80(uint32_t a, uint32_t cap, uint32_t b);                                             // 0x141D1CC80
int32_t sub_141D15CF0(void* obj);                                                                      // 0x141D15CF0
void sub_141CA0510(void* ptr, uint32_t zero);                                                          // 0x141CA0510
void sub_1404F5915();                                                                                  // 0x1404F5915
uint8_t* sub_141525F60(uint32_t handle);                                                               // 0x141525F60
void sub_141524860(void* entry);                                                                       // 0x141524860
float sub_1405298A8(float value, float denom);                                                         // 0x1405298A8
float* sub_1415A1AD0(float* outMat, const float* axis, float angle);                                   // 0x1415A1AD0
float* sub_14159F7E0(const float* a, const float* b, float* out);                                      // 0x14159F7E0
int32_t sub_141C8F430(void* mgr, void** outChan);                                                      // 0x141C8F430
int32_t sub_141C738D0(void* sys, uint32_t id, uint32_t* outVal, uint32_t zero);                        // 0x141C738D0
void sub_141541090(uint32_t id, uint8_t flag);                                                         // 0x141541090
void sub_141554CF0(void* a, void* b, uint8_t c);                                                       // 0x141554CF0
void sub_141554E80(void* a, void* b, uint8_t c);                                                       // 0x141554E80
void sub_1403D0DB0(void* target, const void* desc);                                                    // 0x1403D0DB0
void sub_1403CCA60(void* desc);                                                                        // 0x1403CCA60
int32_t sub_141C9E9B0(void* bus, void* a, uint32_t b, uint32_t c, void* d);                            // 0x141C9E9B0
void sub_141C73280(void* sys);                                                                         // 0x141C73280
void sub_141C74670(void* sys);                                                                         // 0x141C74670
int32_t sub_141C7CAB0(void* a, uint32_t b, void* c, uint8_t d, uint8_t e);                             // 0x141C7CAB0
int32_t sub_141CA30C0(void* stream, uint8_t* dst, uint32_t elemSize, uint32_t count, uint32_t* outRead); // 0x141CA30C0
uint32_t sub_14097AA80();                                                                              // 0x14097AA80
uint32_t* sub_14084E380(void* map, const uint32_t* key);                                               // 0x14084E380
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020B190
void sub_1403E8200(void* fn, uint32_t flag);                                                           // 0x1403E8200
void sub_1403E8220(void* fn, uint32_t flag);                                                           // 0x1403E8220
void sub_1414EE050(void* cb, void* ctx);                                                               // 0x1414EE050
void sub_141501090(uint32_t flag);                                                                     // 0x141501090
void sub_1414C5880(void** slot, uint8_t release);                                                      // 0x1414C5880
void sub_141505720(uint32_t flag);                                                                     // 0x141505720
int32_t sub_141C8A350(void* mgr, void** outObj);                                                       // 0x141C8A350
void sub_141C82060(void* obj, void* a, void* b);                                                       // 0x141C82060
void sub_141C94720(void* chan, float pan, uint8_t notify);                                             // 0x141C94720
void sub_1403E7BE0(void* cb, uint32_t flag);                                                           // 0x1403E7BE0
void sub_1403E7C70(void* cb, uint32_t flag);                                                           // 0x1403E7C70
void sub_1414ED6E0(void* cb, uint32_t flag);                                                           // 0x1414ED6E0
void sub_141C73C20(void* sys, int32_t* outCount);                                                      // 0x141C73C20
uint8_t* sub_141D31DA0(uint32_t rate, uint32_t frameSize, uint32_t flags);                             // 0x141D31DA0
void* sub_1414C3D20(void* tex);                                                                        // 0x1414C3D20
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638B0
uint8_t sub_14133BB20(void* rec);                                                                      // 0x14133BB20
int32_t sub_141C88060(void* sys);                                                                      // 0x141C88060
void sub_141CD8150(void* sub, uint32_t val);                                                           // 0x141CD8150
void sub_141CD8380(void* obj);                                                                         // 0x141CD8380
void sub_140A52C40(void* item);                                                                        // 0x140A52C40
void sub_140210770(void* lock);                                                                        // 0x140210770
uint32_t sub_140617860(void* rng);                                                                     // 0x140617860
float sub_140544320(float v);                                                                          // 0x140544320
int32_t sub_141CA1280(void* obj);                                                                      // 0x141CA1280
int32_t sub_141CA0850(void* obj);                                                                      // 0x141CA0850
void sub_141CD56D0(uint32_t* outVal);                                                                  // 0x141CD56D0
void sub_141CA01D0(char* dst, const char* src, uint32_t cap);                                          // 0x141CA01D0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
void sub_14140AC40(void* unit, uint64_t flag);                                                         // 0x14140AC40
void* sub_1403E3590();                                                                                 // 0x1403E3590
float sub_14097AB10();                                                                                 // 0x14097AB10
double sub_14158A8E0(void* rng);                                                                       // 0x14158A8E0
float sub_14158AA80(void* rng);                                                                        // 0x14158AA80
void* sub_1415A6380(void* outBox, const void* src, uint32_t count);                                    // 0x1415A6380
int32_t sub_141D1DC40(void* obj);                                                                      // 0x141D1DC40
void sub_14151E120(void* rec);                                                                         // 0x14151E120
int32_t sub_141D4C980(void* reader, void* dst, uint32_t elemSize, uint64_t count);                     // 0x141D4C980
void sub_14053992C(void* fp);                                                                          // 0x14053992C
int32_t sub_141D638D0(void* sub);                                                                      // 0x141D638D0
void sub_14151EC90(void* rec);                                                                         // 0x14151EC90
int32_t sub_141C9A400(void* mgr, void** outObj);                                                       // 0x141C9A400
void sub_141C99AE0(void* obj, float val);                                                              // 0x141C99AE0
void sub_141D1A7B0(void* obj, float val);                                                              // 0x141D1A7B0
void sub_141581DA0(void* slot);                                                                        // 0x141581DA0
void* sub_141C97E40(void* alloc, void* ptr, uint32_t size, const char* file, uint32_t line, uint32_t z); // 0x141C97E40
void sub_14020A260(void* ptr, size_t size);                                                            // 0x14020A260
void sub_141C7B400(void* obj);                                                                         // 0x141C7B400
void sub_141C7B3D0(void* obj);                                                                         // 0x141C7B3D0
void sub_141548290();                                                                                  // 0x141548290
void sub_141548230();                                                                                  // 0x141548230
void sub_1415006E0();                                                                                  // 0x1415006E0
void sub_141501080();                                                                                  // 0x141501080
void sub_141502850();                                                                                  // 0x141502850
void sub_141505690();                                                                                  // 0x141505690
}

extern const char g_sfs_floatFmt[];         // 0x14285A59C
extern uint8_t g_sfs_dbListA[16];           // 0x142D16540
extern uint8_t g_sfs_dbListB[16];           // 0x142CEBF70
extern uint8_t g_sfs_dbListC[16];           // 0x142D1C050
extern uint8_t g_sfs_dspVtbl[16];           // 0x14285C7B0
extern const char g_sfs_wbMode[];           // 0x1426A3C90
extern uint8_t* g_sfs_sysGlobal;            // 0x142BCD7B0
extern int32_t g_sfs_refCount;              // 0x143281870
extern void* g_sfs_refHandle;               // 0x143281868
extern void* g_sfs_enginePtr;               // 0x14316F550
extern uint8_t g_sfs_lazyType[16];          // 0x1426A9788
extern uint32_t g_sfs_engineState;          // 0x142BAC960
extern uint32_t g_sfs_curTimeKey;           // 0x142BAD064
extern uint32_t g_sfs_delayMin;             // 0x14316FDA4
extern uint8_t g_sfs_timeMap[16];           // 0x142BAD2B0
extern const char g_sfs_splineFile[];       // 0x1427E0190
extern void* g_sfs_slotClean;               // 0x14316D5A8
extern uint8_t g_sfs_defaultTex[16];        // 0x14316D848
extern uint8_t g_sfs_soundDb[16];           // 0x142D19B80
extern uint8_t g_sfs_recDb[16];             // 0x142D193C0
extern uint8_t g_sfs_nodeVtbl[16];          // 0x14287FF08
extern uint8_t g_sfs_objVtbl[16];           // 0x1427DEF00
extern uint8_t g_sfs_objVtbl2[16];          // 0x1427DEF98
extern void* g_sfs_gatePtr;                 // 0x1431701C0
extern uint32_t g_sfs_gateDeadline;         // 0x14316FDB0
extern const char g_sfs_si3File[];          // 0x1427DD4F0
extern uint32_t g_sfs_audioFlags;           // 0x142BABEA0
extern uint8_t g_sfs_poolA[16];             // 0x142BAD5E0
extern uint8_t g_sfs_poolB[16];             // 0x142BAD5F8
extern uint32_t g_sfs_poolState;            // 0x143170774
extern uint8_t g_sfs_codecVtbl[16];         // 0x142858ED8

namespace {

struct SfsDspHandle {
    uint8_t pad0[0x38];
    uint8_t body[1];
};

struct SfsDspParams {
    uint8_t pad0[0x1E0];
    float gainA;
    float gainB;
};

struct SfsDspNode {
    void* vtable;
    uint8_t pad0[0x108];
    uint8_t state[0x138];
    uint8_t pad1[0x08];
    void* extra;
};

struct SfsRecorder {
    uint8_t pad0[0x248];
    char path[0x128];
    void* file;
};

struct SfsChanFlags {
    uint8_t pad0[0x1C0];
    uint32_t flags;
};

struct SfsSoundEntry {
    uint8_t pad0[0xF0];
    uint32_t state;
    uint8_t pad1[0x04];
    float volume;
};

struct SfsActiveTrack {
    uint8_t pad0[0x10];
    uint32_t currentId;
};

struct SfsFadeOwner {
    uint8_t pad0[0xC28];
    void* bus;
};

struct SfsStreamHolder {
    uint8_t pad0[0x7E0];
    void* stream;
};

struct SfsSplineOwner {
    uint8_t pad0[0x08];
    void* active;
    uint8_t pad1[0x10];
    void* buffer;
};

struct SfsPanSource {
    uint8_t pad0[0x3E0];
    int32_t rawPan;
};

struct SfsPanOwner {
    uint8_t pad0[0x20];
    uint8_t channel[0x368];
    SfsPanSource* source;
};

struct SfsRecordId {
    uint8_t pad0[0x2C];
    int32_t recordId;
    int32_t altRecordId;
};

struct SfsSystemObj {
    uint8_t pad0[0x22];
    uint8_t initialized;
    uint8_t pad1[0x939D];
    void* sub;
};

struct SfsTexVtable {
    uint8_t pad0[0x30];
    void (*setTex)(void*, uint8_t, uint32_t, void*);
};

struct SfsTexOwner {
    SfsTexVtable* vtable;
};

struct SfsMixerNode {
    void* vtable;
    uint8_t pad0[0x220];
    void* childA;
    void* childB;
    uint8_t pad1[0x10];
    uint32_t flags;
};

struct SfsEventRec {
    void* vtable;
    uint8_t lock[8];
    uint32_t count;
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct SfsStreamCheck {
    uint8_t pad0[0x248];
    uint8_t streamBytes[0x160];
    void* sub;
};

struct SfsDeviceRate {
    uint8_t pad0[0x7B8];
    uint32_t sampleRate;
};

struct SfsStringOwner {
    uint8_t pad0[0x44];
    char text[0x100];
};

struct SfsStateFlag {
    uint8_t pad0[0x08];
    int32_t mode;
};

struct SfsOpusMode {
    uint8_t pad0[0x04];
    uint32_t a;
    uint32_t b;
};

struct SfsBufferState {
    uint8_t pad0[0x208];
    void* buffer;
    uint8_t pad1[0x08];
    uint32_t byteSize;
    uint32_t count;
};

struct SfsSlotPtr {
    uint8_t pad0[0x38];
    void* handle;
};

struct SfsCodecObj {
    uint8_t pad0[0x248];
    void* vtable;
};

struct SfsGateInfo {
    uint8_t pad0[0x5C];
    int32_t active;
};

struct SfsStreamReaderRef {
    uint8_t pad0[0x1E0];
    void* stream;
};

} // namespace

// 0x141CB87D0 (66B) - sub_141CB87D0
int32_t sub_141CB87D0(SfsDspHandle* handle, uint32_t index, float* outVal, char* outText) {
    if (index == 0U) {
        auto* params = reinterpret_cast<const SfsDspParams*>(reinterpret_cast<uint8_t*>(handle) - 0x38);
        float value = params->gainB;
        *outVal = value;
        sub_1402F73C0(outText, g_sfs_floatFmt, static_cast<double>(value));
    }
    return 0;
}

// 0x141518110 (65B) - sub_141518110
uint32_t sub_141518110(void* const* holder, uint32_t arg, uint32_t mode) {
    uint32_t mapped = 0;
    if (mode == 1U) {
        mapped = 1U;
    } else if (mode == 2U) {
        mapped = 2U;
    }
    return sub_1411CB720(*holder, arg, mapped) != nullptr ? 1U : 0U;
}

// 0x141549160 (65B) - sub_141549160
void sub_141549160() {
    sub_1408628E0(g_sfs_dbListA, reinterpret_cast<void*>(sub_141548290));
    sub_1408628E0(g_sfs_dbListB, reinterpret_cast<void*>(sub_141548230));
    sub_1408628E0(g_sfs_dbListC, reinterpret_cast<void*>(sub_141548290));
}

// 0x141C76E60 (65B) - sub_141C76E60
int32_t sub_141C76E60(void* mgr, float a, float b) {
    void* chan = nullptr;
    int32_t err = sub_141C96AA0(mgr, &chan);
    if (err == 0) {
        sub_141C92A00(chan, a, b);
    }
    return err;
}

// 0x141CD14E0 (64B) - sub_141CD14E0
SfsDspNode* sub_141CD14E0(SfsDspNode* node) {
    sub_141CCFC20(node);
    node->vtable = g_sfs_dspVtbl;
    sub_1404FFA10(node->state, 0, sizeof(node->state));
    node->extra = nullptr;
    return node;
}

// 0x141D14EF0 (64B) - sub_141D14EF0
int32_t sub_141D14EF0(SfsRecorder* rec) {
    rec->file = sub_14053B508(rec->path, g_sfs_wbMode);
    if (rec->file == nullptr) {
        return 0x17;
    }
    return sub_141D15130(rec);
}

// 0x141CA0810 (62B) - sub_141CA0810
int32_t sub_141CA0810(void** outHandle) {
    if (outHandle == nullptr) {
        return 0x25;
    }
    void* handle = sub_141D1CC80(0U, 0xFFFFU, 0U);
    *outHandle = handle;
    return handle != nullptr ? 0 : 0x2B;
}

// 0x141CB00F0 (62B) - sub_141CB00F0
int32_t sub_141CB00F0(SfsDspHandle* handle, uint32_t, float* outVal, char* outText) {
    auto* params = reinterpret_cast<const SfsDspParams*>(reinterpret_cast<uint8_t*>(handle) - 0x38);
    float value = params->gainA;
    *outVal = value;
    sub_1402F73C0(outText, g_sfs_floatFmt, static_cast<double>(value));
    return 0;
}

// 0x141D155E0 (62B) - sub_141D155E0
int32_t sub_141D155E0() {
    void** slot = reinterpret_cast<void**>(g_sfs_sysGlobal + 0x80);
    if (*slot == nullptr) {
        return 0;
    }
    int32_t err = sub_141D15CF0(*slot);
    *reinterpret_cast<void**>(g_sfs_sysGlobal + 0x80) = nullptr;
    return err;
}

// 0x141D1D5E0 (62B) - sub_141D1D5E0
int32_t sub_141D1D5E0() {
    if (g_sfs_refCount > 0) {
        --g_sfs_refCount;
        if (g_sfs_refCount == 0) {
            sub_141CA0510(g_sfs_refHandle, 0);
            g_sfs_refHandle = nullptr;
            sub_1404F5915();
        }
    }
    return 0;
}

// 0x1415248F0 (61B) - sub_1415248F0
void sub_1415248F0(uint32_t handle) {
    if (handle == 0U) {
        return;
    }
    auto* entry = reinterpret_cast<SfsSoundEntry*>(sub_141525F60(handle));
    if (entry != nullptr && entry->volume < 1.0f && entry->state != 1U) {
        sub_141524860(entry);
    }
}

// 0x141598B10 (61B) - sub_141598B10
float sub_141598B10(float angle) {
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
    float wrapped = sub_1405298A8(angle, kTwoPi);
    if (wrapped < -kPi) {
        return wrapped + kTwoPi;
    }
    if (wrapped > kPi) {
        return wrapped - kTwoPi;
    }
    return wrapped;
}

// 0x1415A1910 (61B) - sub_1415A1910
void sub_1415A1910(float* mat, const float* axis, float angle) {
    float rot[9]{};
    float tmp[9]{};
    sub_1415A1AD0(rot, axis, angle);
    float* res = sub_14159F7E0(tmp, rot, mat);
    std::memcpy(mat, res, sizeof(float) * 9);
}

// 0x141C7B4A0 (61B) - sub_141C7B4A0
int32_t sub_141C7B4A0(void* mgr, uint8_t enable) {
    void* chan = nullptr;
    int32_t err = sub_141C8F430(mgr, &chan);
    if (err == 0) {
        auto* flags = static_cast<SfsChanFlags*>(chan);
        flags->flags = enable != 0 ? (flags->flags | 4U) : (flags->flags & ~4U);
    }
    return err;
}

// 0x141525020 (60B) - sub_141525020
int32_t sub_141525020(uint32_t id, uint32_t* outType) {
    if (sub_141C738D0(g_sfs_enginePtr, id, outType, 0) != 0) {
        *outType = 2U;
        return 3;
    }
    return 0;
}

// 0x14152FF80 (60B) - sub_14152FF80
void sub_14152FF80(SfsActiveTrack* track, uint32_t newId) {
    if (track->currentId == newId) {
        return;
    }
    if (track->currentId != 0U) {
        sub_141541090(track->currentId, 0);
    }
    track->currentId = newId;
    if (newId != 0U) {
        sub_141541090(newId, 1);
    }
}

// 0x141554CB0 (60B) - sub_141554CB0
void sub_141554CB0(void* a, void* b, uint8_t c) {
    sub_141554CF0(a, b, c);
    sub_141554E80(a, b, c);
}

// 0x141583C40 (60B) - sub_141583C40
void sub_141583C40(uint64_t* state, void* initFn) {
    if (*state != 2ULL) {
        struct InitDesc {
            void* typePtr;
            void* fn;
            uint8_t done;
        } desc{ g_sfs_lazyType, initFn, 0 };
        sub_1403D0DB0(state, &desc);
        sub_1403CCA60(&desc);
    }
}

// 0x141C7C250 (60B) - sub_141C7C250
int32_t sub_141C7C250(SfsFadeOwner* owner, void* target, void* ctx) {
    if (target == nullptr) {
        return 0x25;
    }
    if (owner->bus == nullptr) {
        return 0x21;
    }
    return sub_141C9E9B0(owner->bus, target, 0, 0, ctx);
}

// 0x141531F00 (59B) - sub_141531F00
void sub_141531F00() {
    if (g_sfs_enginePtr != nullptr) {
        sub_141C73280(g_sfs_enginePtr);
        sub_141C74670(g_sfs_enginePtr);
        g_sfs_enginePtr = nullptr;
    }
    g_sfs_engineState = 0x1CU;
}

// 0x141C7CA70 (59B) - sub_141C7CA70
int32_t sub_141C7CA70(SfsStreamHolder* holder, uint32_t a, void* b) {
    if (b == nullptr) {
        return 0x25;
    }
    return sub_141C7CAB0(holder, a, b, holder->stream != nullptr ? 1 : 0, 1);
}

// 0x141D04940 (59B) - sub_141D04940
int64_t sub_141D04940(uint8_t* dst, uint32_t elemSize, uint32_t count, void* stream) {
    uint32_t readCount = 0;
    int32_t err = sub_141CA30C0(stream, dst, elemSize, count, &readCount);
    if (err != 0 && err != 0x16) {
        return -1;
    }
    return readCount;
}

// 0x141564FE0 (58B) - sub_141564FE0
void sub_141564FE0() {
    uint32_t key = g_sfs_curTimeKey;
    uint32_t expire = sub_14097AA80() + g_sfs_delayMin * 60000U;
    *sub_14084E380(g_sfs_timeMap, &key) = expire;
}

// 0x14159E640 (58B) - sub_14159E640
void sub_14159E640(SfsSplineOwner* owner) {
    if (owner->active == nullptr && owner->buffer != nullptr) {
        sub_14020B190(owner->buffer, g_sfs_splineFile, 0x2B, 0);
        owner->buffer = nullptr;
    }
}

// 0x141CA2C20 (58B) - sub_141CA2C20
int32_t sub_141CA2C20(void* stream, uint16_t* outVal) {
    uint16_t tmp = 0;
    uint32_t readCount = 0;
    int32_t err = sub_141CA30C0(stream, reinterpret_cast<uint8_t*>(&tmp), 2U, 1U, &readCount);
    if (outVal != nullptr) {
        *outVal = tmp;
    }
    return err;
}

// 0x141501040 (57B) - sub_141501040
void sub_141501040() {
    sub_1403E8200(reinterpret_cast<void*>(sub_1415006E0), 0);
    sub_1403E8220(reinterpret_cast<void*>(sub_141501080), 0);
    sub_1414EE050(reinterpret_cast<void*>(sub_141502850), nullptr);
    sub_141501090(1);
}

// 0x1415051F0 (57B) - sub_1415051F0
void sub_1415051F0() {
    sub_1414C5880(&g_sfs_slotClean, 1);
    sub_1403E8200(reinterpret_cast<void*>(sub_141505690), 0);
    sub_1403E8220(reinterpret_cast<void*>(sub_141505720), 0);
    sub_141505720(0);
}

// 0x141C737F0 (57B) - sub_141C737F0
int32_t sub_141C737F0(void* mgr, void* a, void* b) {
    void* obj = nullptr;
    int32_t err = sub_141C8A350(mgr, &obj);
    if (err == 0) {
        sub_141C82060(obj, a, b);
    }
    return err;
}

// 0x141CA2CA0 (57B) - sub_141CA2CA0
int32_t sub_141CA2CA0(void* stream, uint32_t* outVal) {
    uint16_t tmp = 0;
    uint32_t readCount = 0;
    int32_t err = sub_141CA30C0(stream, reinterpret_cast<uint8_t*>(&tmp), 2U, 1U, &readCount);
    if (outVal != nullptr) {
        *outVal = tmp;
    }
    return err;
}

// 0x141D00CC0 (57B) - sub_141D00CC0
int32_t sub_141D00CC0(SfsPanOwner* owner) {
    float pan = static_cast<float>(owner->source->rawPan) * 0.015625f - 1.0f;
    sub_141C94720(owner->channel, pan, 1);
    return 0;
}

// 0x141502810 (56B) - sub_141502810
uint32_t sub_141502810() {
    sub_1403E7BE0(reinterpret_cast<void*>(sub_1415006E0), 0);
    sub_1403E7C70(reinterpret_cast<void*>(sub_141501080), 0);
    sub_1414ED6E0(reinterpret_cast<void*>(sub_141502850), 0);
    return 1;
}

// 0x141525500 (56B) - sub_141525500
int32_t sub_141525500() {
    int32_t count = 0;
    if (g_sfs_enginePtr == nullptr) {
        return 0;
    }
    sub_141C73C20(g_sfs_enginePtr, &count);
    return count > 0 ? count + 1 : count;
}

// 0x141CA2840 (56B) - sub_141CA2840
int32_t sub_141CA2840(void* stream, uint8_t* outVal) {
    uint8_t tmp = 0;
    uint32_t readCount = 0;
    int32_t err = sub_141CA30C0(stream, &tmp, 1U, 1U, &readCount);
    if (outVal != nullptr) {
        *outVal = tmp;
    }
    return err;
}

// 0x141CA2900 (56B) - sub_141CA2900
int32_t sub_141CA2900(void* stream, int32_t* outVal) {
    int8_t tmp = 0;
    uint32_t readCount = 0;
    int32_t err = sub_141CA30C0(stream, reinterpret_cast<uint8_t*>(&tmp), 1U, 1U, &readCount);
    if (outVal != nullptr) {
        *outVal = tmp;
    }
    return err;
}

// 0x141D33430 (56B) - sub_141D33430
uint32_t sub_141D33430(uint32_t count) {
    const auto* mode = reinterpret_cast<const SfsOpusMode*>(sub_141D31DA0(0xBB80U, 0x3C0U, 0U));
    uint32_t size = (mode->a + mode->b * 4U + 0x818U) * count;
    return size * 4U + 0x6CU;
}

// 0x14150B730 (55B) - sub_14150B730
void sub_14150B730(SfsTexOwner* owner, void* tex) {
    if (tex == nullptr) {
        tex = sub_1414C3D20(g_sfs_defaultTex);
    }
    owner->vtable->setTex(owner, 2, 0x0BU, tex);
}

// 0x141531360 (55B) - sub_141531360
uint8_t sub_141531360(const SfsRecordId* rec) {
    uint32_t handle = 0;
    uint8_t* entry = sub_1408638B0(g_sfs_soundDb, rec->recordId, 0, &handle);
    if (entry == nullptr) {
        return 0;
    }
    return (sub_14133BB20(entry) >> 6) & 1U;
}

// 0x141C88E00 (55B) - sub_141C88E00
void sub_141C88E00(SfsSystemObj* sys, uint32_t val) {
    if (sys->initialized == 0 && sub_141C88060(sys) != 0) {
        return;
    }
    sub_141CD8150(sys->sub, val);
}

// 0x141CB8820 (55B) - sub_141CB8820
int32_t sub_141CB8820(const SfsDspParams* params, uint32_t index, float* outVal, char* outText) {
    if (index == 0U) {
        float value = params->gainB;
        *outVal = value;
        sub_1402F73C0(outText, g_sfs_floatFmt, static_cast<double>(value));
    }
    return 0;
}

// 0x141D3CE70 (55B) - sub_141D3CE70
SfsMixerNode* sub_141D3CE70(SfsMixerNode* node) {
    sub_141CD8380(node);
    node->vtable = g_sfs_nodeVtbl;
    node->childA = nullptr;
    node->childB = nullptr;
    node->flags = 0;
    return node;
}

// 0x141515CF0 (54B) - sub_141515CF0
void sub_141515CF0(uint8_t* begin, uint8_t* end) {
    for (uint8_t* cur = begin; cur != end; cur += 0x20) {
        if (cur != nullptr) {
            sub_140A52C40(cur);
        }
    }
}

// 0x141583670 (54B) - sub_141583670
SfsEventRec* sub_141583670(SfsEventRec* rec) {
    rec->vtable = g_sfs_objVtbl;
    sub_140210770(rec->lock);
    rec->count = 0;
    rec->a = 0;
    rec->b = 0;
    rec->c = 0;
    return rec;
}

// 0x14158A9F0 (54B) - sub_14158A9F0
float sub_14158A9F0(void* rng) {
    uint32_t bits = (sub_140617860(rng) & 0x7FFFFFU) | 0x3F800000U;
    float u = 0.0f;
    std::memcpy(&u, &bits, sizeof(u));
    return -sub_140544320(2.0f - u);
}

// 0x141CD1950 (54B) - sub_141CD1950
int32_t sub_141CD1950(SfsStreamCheck* obj) {
    int32_t err = sub_141CA1280(obj->streamBytes);
    if (err != 0) {
        return err;
    }
    if (obj->sub != nullptr) {
        return sub_141CA0850(obj->sub);
    }
    return 0;
}

// 0x1415652B0 (53B) - sub_1415652B0
uint8_t sub_1415652B0(uint32_t mode) {
    if (mode > 3U) {
        return 1;
    }
    auto* gate = static_cast<const SfsGateInfo*>(g_sfs_gatePtr);
    if (gate != nullptr && gate->active != 0) {
        return 1;
    }
    return g_sfs_gateDeadline <= sub_14097AA80() ? 1 : 0;
}

// 0x141C833E0 (53B) - sub_141C833E0
int32_t sub_141C833E0(const SfsDeviceRate* dev, uint32_t* outRate) {
    if (outRate == nullptr) {
        return 0x25;
    }
    if (dev->sampleRate == 0U) {
        sub_141CD56D0(outRate);
    } else {
        *outRate = dev->sampleRate;
    }
    return 0;
}

// 0x141CA38D0 (53B) - sub_141CA38D0
int32_t sub_141CA38D0(SfsStringOwner* owner, const char* src) {
    if (src == nullptr) {
        return 0x25;
    }
    sub_141CA01D0(owner->text, src, 0x100U);
    owner->text[0xFF] = '\0';
    return 0;
}

// 0x141548920 (52B) - sub_141548920
int32_t sub_141548920(const void* guid) {
    void* unit = sub_141484770(guid, 8U, g_sfs_si3File, 0x23CU);
    if (unit != nullptr) {
        sub_14140AC40(unit, 0);
    }
    return 1;
}

// 0x1415047F0 (51B) - sub_1415047F0
void sub_1415047F0(uint8_t enable) {
    if (enable != 0) {
        auto* state = static_cast<const SfsStateFlag*>(sub_1403E3590());
        if (state->mode == 0) {
            return;
        }
    }
    g_sfs_audioFlags = (g_sfs_audioFlags & ~2U) | (static_cast<uint32_t>(enable) << 1);
}

// 0x141505860 (51B) - sub_141505860
void sub_141505860(float* phase) {
    float val = *phase + sub_14097AB10() * 0.06f;
    val -= static_cast<float>(static_cast<int32_t>(val));
    *phase = val;
}

// 0x141583700 (51B) - sub_141583700
SfsEventRec* sub_141583700(SfsEventRec* rec) {
    rec->vtable = g_sfs_objVtbl2;
    sub_140210770(rec->lock);
    rec->count = 0;
    rec->a = 0;
    rec->b = 0;
    return rec;
}

// 0x14158A9B0 (51B) - sub_14158A9B0
double sub_14158A9B0(double mean, double scale, void* rng) {
    return sub_14158A8E0(rng) * scale + mean;
}

// 0x14158AB40 (51B) - sub_14158AB40
float sub_14158AB40(float mean, float scale, void* rng) {
    return sub_14158AA80(rng) * scale + mean;
}

// 0x14159D390 (51B) - sub_14159D390
void sub_14159D390(const uint8_t* src, void* dst) {
    uint8_t tmp[0x18]{};
    void* res = sub_1415A6380(tmp, src + 0x60, 8U);
    std::memcpy(dst, res, sizeof(tmp));
}

// 0x141CB0130 (51B) - sub_141CB0130
int32_t sub_141CB0130(const SfsDspParams* params, uint32_t, float* outVal, char* outText) {
    float value = params->gainA;
    *outVal = value;
    sub_1402F73C0(outText, g_sfs_floatFmt, static_cast<double>(value));
    return 0;
}

// 0x141CE5FC0 (51B) - sub_141CE5FC0
int32_t sub_141CE5FC0(SfsStreamReaderRef* reader, uint8_t* dst, uint32_t count, uint32_t* outRead) {
    return sub_141CA30C0(reader->stream, dst, 1U, count, outRead);
}

// 0x1415260C0 (50B) - sub_1415260C0
void sub_1415260C0(const SfsRecordId* rec) {
    uint32_t handle = 0;
    uint8_t* entry = sub_1408638B0(g_sfs_soundDb, rec->altRecordId, 0, &handle);
    if (entry != nullptr) {
        sub_14151E120(entry);
    }
}

// 0x141CB22B0 (50B) - sub_141CB22B0
int32_t sub_141CB22B0(SfsBufferState* state) {
    state->count = 0;
    if (state->buffer != nullptr) {
        sub_1404FFA10(state->buffer, 0, state->byteSize);
    }
    return 0;
}

// 0x141CE2DC0 (50B) - sub_141CE2DC0
int32_t sub_141CE2DC0(void* dst, int32_t elemSize, int32_t count, void* reader) {
    int64_t got = sub_141D4C980(reader, dst, static_cast<uint32_t>(elemSize), static_cast<uint64_t>(count));
    return got == count ? 0 : 5;
}

// 0x141D14F80 (50B) - sub_141D14F80
int32_t sub_141D14F80(SfsRecorder* rec) {
    sub_141D15130(rec);
    if (rec->file != nullptr) {
        sub_14053992C(rec->file);
        rec->file = nullptr;
    }
    return 0;
}

// 0x141525D70 (49B) - sub_141525D70
void sub_141525D70(int32_t id) {
    uint32_t handle = 0;
    uint8_t* entry = sub_1408638B0(g_sfs_recDb, id, 0, &handle);
    if (entry != nullptr) {
        sub_14151EC90(entry);
    }
}

// 0x141C7A940 (49B) - sub_141C7A940
int32_t sub_141C7A940(void* mgr, float val) {
    void* obj = nullptr;
    int32_t err = sub_141C9A400(mgr, &obj);
    if (err == 0) {
        sub_141C99AE0(obj, val);
    }
    return err;
}

// 0x141C96D20 (49B) - sub_141C96D20
int32_t sub_141C96D20(void* mgr, float val) {
    void* obj = nullptr;
    int32_t err = sub_141C8F430(mgr, &obj);
    if (err == 0) {
        sub_141D1A7B0(obj, val);
    }
    return err;
}

// 0x141582BF0 (48B) - sub_141582BF0
uint32_t sub_141582BF0() {
    sub_141581DA0(g_sfs_poolA);
    sub_141581DA0(g_sfs_poolB);
    g_sfs_poolState = 0;
    return 1;
}

// 0x141C98630 (47B) - sub_141C98630
void* sub_141C98630(void* ptr, uint32_t size, const char* file, uint32_t line) {
    void* alloc = *reinterpret_cast<void**>(g_sfs_sysGlobal + 8);
    return sub_141C97E40(alloc, ptr, size, file, line, 0);
}

// 0x141CD1790 (47B) - sub_141CD1790
SfsCodecObj* sub_141CD1790(SfsCodecObj* obj, uint8_t freeSelf) {
    obj->vtable = g_sfs_codecVtbl;
    if ((freeSelf & 1U) != 0U) {
        sub_14020A260(obj, 0x3B0U);
    }
    return obj;
}

// 0x1415241F0 (46B) - sub_1415241F0
void sub_1415241F0(SfsSlotPtr* slot) {
    if (slot->handle != nullptr) {
        sub_141C7B400(slot->handle);
        sub_141C7B3D0(slot->handle);
        slot->handle = nullptr;
    }
}
