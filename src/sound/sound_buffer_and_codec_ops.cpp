#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

extern "C" {
int32_t sub_141C9A400(void* obj, void** outHandle);                                                             // 0x141C9A400
void sub_141C99960(void* h, float a, float b, float c, float d, float e, float f, float g, float i);            // 0x141C99960
void sub_141CDCE40(void* dst, const void* src, uint32_t maxChars);                                              // 0x141CDCE40
void sub_141CA01D0(void* dst, const void* src);                                                                 // 0x141CA01D0
uint8_t sub_14152A200(uint32_t id);                                                                             // 0x14152A200
uint8_t sub_14152A760(void* node);                                                                              // 0x14152A760
void sub_141D1D6B0(void* sub);                                                                                  // 0x141D1D6B0
int32_t sub_141D17430(void* ctx, void* item);                                                                   // 0x141D17430
void sub_141D15650(void* queue, const void* packet);                                                            // 0x141D15650
void sub_141D1B2E0();                                                                                           // 0x141D1B2E0
void sub_141C97A20(void* alloc, void* ptr, const char* tag, uint32_t line);                                     // 0x141C97A20
int32_t sub_141C9B2A0(void* snd, void* info);                                                                   // 0x141C9B2A0
int32_t sub_141D4CA00(void* stream, void* dst, uint32_t bytes);                                                 // 0x141D4CA00
int32_t sub_140539510(void* fp, int64_t off, int32_t origin);                                                   // 0x140539510
void sub_141D1D090(void* obj);                                                                                  // 0x141D1D090
int32_t sub_141D5A270(void* br, int32_t bits);                                                                  // 0x141D5A270
size_t sub_1405391DC(void* buf, size_t size, size_t count, void* fp);                                           // 0x1405391DC
int64_t sub_14053A8F4(void* fp);                                                                                // 0x14053A8F4
void sub_141C9F030(void* obj, uint32_t zero);                                                                   // 0x141C9F030
int32_t sub_141C8A350(void* obj, uint32_t id, void** outHandle);                                                // 0x141C8A350
void sub_141C81EA0(void* h, uint32_t id, void* a, uint32_t b, void* c, uint32_t d, void* e, uint32_t f);        // 0x141C81EA0
void sub_141CA04F0(void* timer);                                                                                // 0x141CA04F0
void sub_141CA0570(void* timer);                                                                                // 0x141CA0570
int32_t sub_141C8F430(void* obj, void** outHandle);                                                             // 0x141C8F430
void sub_141CD9EA0(void* h, float a, float b, uint8_t flag, uint32_t c, void* d, void* e);                      // 0x141CD9EA0
void sub_1402F73C0(char* dst, const char* fmt, double val);                                                     // 0x1402F73C0
void sub_141D4BA50(void* geom, void* outPos, void* inDir, void* res);                                           // 0x141D4BA50
}

extern const char g_sbc_emptyWStr[];         // 0x1426c8c28
extern const char g_sbc_nullStr[];           // 0x1425f13e4
extern void* g_sbc_codecVtbl[];              // 0x142880d88
extern void* g_sbc_soundSys;                 // 0x142bcd7b0
extern uint8_t* g_sbc_memConfig;             // 0x1432814d0
extern const char g_sbc_freeTagA[];          // 0x142859a10
extern const char g_sbc_freeTagB[];          // 0x14285f400
extern const char g_sbc_freeTagC[];          // 0x14285a1f0
extern const char g_sbc_fmtFloat2[];         // 0x14285a59c

namespace {

struct SbcSys {
    void* vtbl;
    void* alloc;
    uint8_t pad10[0x70];
    void* queue;
};

struct SbcRingA {
    uint8_t pad0[0x1B58];
    uint8_t* base;
    int32_t unitCount;
};

struct SbcRingB {
    uint8_t pad0[0x3C8];
    uint8_t* base;
    uint8_t pad3D0[0x3C];
    uint32_t size;
};

struct SbcNameInfo {
    uint8_t pad0[0x2C];
    uint32_t flags;
    const void* name;
};

struct SbcEvtState {
    uint8_t pad0[0x14];
    int32_t mode;
    uint8_t pad18[0x60];
    uint8_t* sub;
    uint8_t pad80[0xD8];
    uint8_t muted;
};

struct SbcEvtSub {
    uint8_t pad0[0x14];
    uint8_t flag;
};

struct SbcEvtRec {
    uint8_t pad0[0x2C];
    uint32_t id;
    uint32_t extra;
};

struct SbcListHost {
    uint8_t pad0[0x09];
    uint8_t filter;
    uint8_t pad0A[0x13];
    uint8_t limit;
    uint8_t pad1E[0x12];
    int32_t linkOffset;
    uint8_t pad34[0x0C];
    uint8_t* head;
};

struct SbcCodecHost {
    uint8_t pad0[0x6E0];
    void* subVtbl;
    uint8_t pad6E8[0x44];
    uint32_t flags;
    uint8_t pad730[0x28];
    void* selfPtr;
};

struct SbcStatHost {
    uint8_t pad0[0x9DA0];
    uint8_t itemA[0x10];
    uint32_t valA;
    uint8_t pad9DB4[0x114];
    uint8_t itemB[0x10];
    uint32_t valB;
};

struct SbcMemCfg {
    uint8_t pad0[0x08];
    int64_t minAlign;
    int64_t align;
    int64_t paramA;
    int64_t paramB;
};

struct SbcPoolObj {
    uint8_t pad0[0x20];
    void* ptrA;
    void* ptrB;
};

struct SbcLinkPair {
    uintptr_t prev;
    uint8_t* next;
};

struct SbcHostCfg {
    uint8_t pad0[0x7C0];
    uint32_t sampleLen;
    uint8_t pad7C4[0x444];
    void* timer;
    uint8_t padC10[0x18];
    uint8_t* defaultLink;
};

struct SbcInfoCfg {
    uint8_t pad0[0xC8];
    uint8_t* linkObj;
};

struct SbcLinkState {
    uint8_t pad0[0x1BC];
    int32_t count;
};

struct SbcSoundInit {
    uint8_t pad0[0x28];
    SbcHostCfg* host;
    uint8_t pad30[0x70];
    uint32_t sampleLen;
    uint8_t padA4[0x118];
    int32_t idA;
    uint32_t flags;
    uint8_t pad1C4[0x0C];
    int32_t idB;
    uint8_t pad1D4[0x0C];
    uint32_t stateA;
    uint32_t stateB;
    uint8_t pad1E8[0x28];
    int32_t idC;
    uint32_t pad214;
    SbcLinkState* linkObj;
};

struct SbcParamIface {
    uint8_t pad0[0x1AC];
    float masterGain;
};

struct SbcFileStream {
    void* fp;
    uint32_t pos;
    uint8_t pad0C[0x7C];
    uint8_t isMem;
};

struct SbcBankObj {
    uint8_t pad0[0x20];
    void* mainObj;
    uint8_t pad28[0x18];
    struct {
        void* ptr;
        uint8_t pad08[0x18];
    } slots[32];
};

struct SbcCodebook {
    const uint32_t* entries;
    int32_t count;
    uint8_t pad0C[0x14];
    const uint8_t* table;
};

struct SbcVorbisState {
    uint8_t pad0[0x20];
    const SbcCodebook* cb;
};

struct SbcVoiceObj {
    uint8_t pad0[0x200];
    void* extra;
};

struct SbcSlotHost {
    uint8_t pad0[0x2D8];
    struct {
        uint64_t handle;
        uint8_t pad08[0x3A8];
        uint32_t value;
        uint8_t pad3B4[0x34];
    } slots[16];
};

struct SbcVec3 {
    float x;
    float y;
    float z;
};

inline void sbc_free(void* ptr, const char* tag, uint32_t line) {
    auto* sys = static_cast<SbcSys*>(g_sbc_soundSys);
    sub_141C97A20(sys->alloc, ptr, tag, line);
}

} // namespace

// 0x141D48480 (171B) - sub_141D48480
int32_t sub_141D48480(SbcRingA* buf, uint32_t, uint32_t offset, uint32_t len,
                      uint8_t** outPtrA, uint8_t** outPtrB, uint32_t* outLenA, uint32_t* outLenB) {
    uint32_t total = static_cast<uint32_t>(buf->unitCount * 0x64);
    if (len > total) {
        len = total;
    }
    if (offset >= total) {
        *outPtrA = nullptr;
        *outPtrB = nullptr;
        *outLenA = 0U;
        *outLenB = 0U;
        return 0x25;
    }
    *outPtrA = buf->base + offset;
    if (offset + len <= total) {
        *outLenA = len;
        *outPtrB = nullptr;
        *outLenB = 0U;
    } else {
        *outLenA = total - offset;
        *outPtrB = buf->base;
        *outLenB = len - (total - offset);
    }
    return 0;
}

// 0x141C7A890 (168B) - sub_141C7A890
int32_t sub_141C7A890(void* obj, float a, float b, float c, float d, float e, float f, float g, float h) {
    void* handle = nullptr;
    int32_t rc = sub_141C9A400(obj, &handle);
    if (rc == 0) {
        sub_141C99960(handle, a, b, c, d, e, f, g, h);
    }
    return rc;
}

// 0x141C8BB20 (168B) - sub_141C8BB20
int32_t sub_141C8BB20(const SbcNameInfo* info, void* outBuf, int32_t cap) {
    if (outBuf == nullptr) {
        return 0x25;
    }
    int32_t len = cap <= 0x100 ? cap : 0x100;
    bool wide = (info->flags & 0x1000000U) != 0U;
    const void* src = info->name != nullptr ? info->name : (wide ? static_cast<const void*>(g_sbc_emptyWStr) : static_cast<const void*>(g_sbc_nullStr));
    if (wide) {
        sub_141CDCE40(outBuf, src, static_cast<uint32_t>(len / 2));
    } else {
        sub_141CA01D0(outBuf, src);
    }
    return 0;
}

// 0x141525410 (161B) - sub_141525410
uint32_t sub_141525410(const void* ptrA, const SbcEvtRec* rec, const SbcEvtState* st) {
    auto* sub = reinterpret_cast<const SbcEvtSub*>(st->sub);
    bool hasFlag = sub != nullptr ? (sub->flag != 0U) : (ptrA != nullptr);
    uint32_t bits = 0x40U;
    if (st->muted == 0U && hasFlag) {
        bits = ptrA != nullptr ? 0x20U : 0U;
    }
    bits |= hasFlag ? 0x10U : 0x08U;
    uint32_t extra = 0U;
    if (rec != nullptr && st->mode == 0) {
        extra = sub_14152A200(rec->id);
    } else {
        extra = (st->mode == 1) ? 1U : 0U;
    }
    uint32_t res = (extra + 0x2010001U) | bits;
    if (rec != nullptr && rec->extra != 0U) {
        res |= 0x40U;
    }
    return res;
}

// 0x141537040 (161B) - sub_141537040
bool sub_141537040(const SbcListHost* host) {
    uint32_t count = 0U;
    for (uint8_t* raw = host->head;
         raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* link = reinterpret_cast<SbcLinkPair*>(raw + host->linkOffset);
        uint8_t* next = link->next;
        if (host->filter == 0U || sub_14152A760(raw) == 0U) {
            ++count;
        }
        raw = next;
    }
    return count >= host->limit;
}

// 0x141D52D80 (159B) - sub_141D52D80
int32_t sub_141D52D80(uint8_t* iface, void** outObj) {
    auto* host = iface != nullptr ? reinterpret_cast<SbcCodecHost*>(iface - 0x38) : nullptr;
    if (outObj == nullptr) {
        return 0x25;
    }
    auto* bytes = reinterpret_cast<uint64_t*>(&host->subVtbl);
    for (int i = 0; i < 16; ++i) {
        bytes[i] = 0ULL;
    }
    sub_141D1D6B0(&host->subVtbl);
    host->subVtbl = g_sbc_codecVtbl;
    *outObj = &host->subVtbl;
    host->flags |= 0x10U;
    host->selfPtr = host;
    return 0;
}

// 0x141D174E0 (157B) - sub_141D174E0
void sub_141D174E0(void* ctx, SbcStatHost* host) {
    int32_t a = sub_141D17430(ctx, host->itemA);
    uint32_t b = host->valA;
    int32_t c = sub_141D17430(ctx, host->itemB);
    uint32_t d = host->valB;
    struct StatPkt {
        uint32_t tag;
        uint32_t pad04;
        uint16_t op;
        uint8_t pad0A;
        uint8_t pad0B;
        int32_t a;
        uint32_t b;
        int32_t c;
        uint32_t d;
        uint64_t z0;
        uint64_t z1;
    } pkt{};
    pkt.tag = 0x2CU;
    pkt.op = 5U;
    pkt.a = a;
    pkt.b = b;
    pkt.c = c;
    pkt.d = d;
    auto* sys = static_cast<SbcSys*>(g_sbc_soundSys);
    sub_141D15650(sys->queue, &pkt);
}

// 0x141D1C230 (142B) - sub_141D1C230
int32_t sub_141D1C230(int32_t key, int32_t val) {
    sub_141D1B2E0();
    auto* cfg = reinterpret_cast<SbcMemCfg*>(g_sbc_memConfig);
    int64_t v = static_cast<int64_t>(val);
    if (key == -3) {
        cfg->paramA = v;
        return 1;
    }
    if (key == -2) {
        if (v >= cfg->minAlign && (v & (v - 1)) == 0) {
            cfg->align = v;
            return 1;
        }
        return 0;
    }
    if (key == -1) {
        cfg->paramB = v;
        return 1;
    }
    return 0;
}

// 0x141CA1B40 (141B) - sub_141CA1B40
int32_t sub_141CA1B40(SbcPoolObj* obj) {
    if (obj->ptrA != nullptr) {
        sbc_free(obj->ptrA, g_sbc_freeTagA, 0x5AU);
        obj->ptrA = nullptr;
    }
    if (obj->ptrB != nullptr) {
        sbc_free(obj->ptrB, g_sbc_freeTagA, 0x62U);
        obj->ptrB = nullptr;
    }
    sbc_free(obj, g_sbc_freeTagA, 0x66U);
    return 0;
}

// 0x141D4A160 (139B) - sub_141D4A160
int32_t sub_141D4A160(SbcSoundInit* snd, const SbcInfoCfg* info) {
    int32_t rc = sub_141C9B2A0(snd, const_cast<SbcInfoCfg*>(info));
    if (rc != 0) {
        return rc;
    }
    snd->stateB = 0U;
    snd->sampleLen = snd->host->sampleLen;
    snd->stateA = 0U;
    snd->idA = -1;
    snd->idC = -1;
    snd->idB = -1;
    uint8_t* link = info->linkObj != nullptr ? info->linkObj : snd->host->defaultLink;
    snd->linkObj = reinterpret_cast<SbcLinkState*>(link);
    return 0;
}

// 0x141D4CBF0 (136B) - sub_141D4CBF0
int32_t sub_141D4CBF0(SbcFileStream* st, uint32_t pos) {
    if (st->fp == nullptr) {
        return 0x21;
    }
    if (st->isMem != 0U) {
        if (pos < st->pos) {
            return 0x25;
        }
        return sub_141D4CA00(st, nullptr, pos - st->pos);
    }
    if (sub_140539510(st->fp, static_cast<int64_t>(pos), 0) == 0) {
        st->pos = pos;
        return 0;
    }
    return 0x14;
}

// 0x141D52CF0 (134B) - sub_141D52CF0
int32_t sub_141D52CF0(SbcCodecHost* host, void** outObj) {
    if (outObj == nullptr) {
        return 0x25;
    }
    auto* bytes = reinterpret_cast<uint64_t*>(&host->subVtbl);
    for (int i = 0; i < 16; ++i) {
        bytes[i] = 0ULL;
    }
    sub_141D1D6B0(&host->subVtbl);
    host->subVtbl = g_sbc_codecVtbl;
    *outObj = &host->subVtbl;
    host->flags |= 0x10U;
    host->selfPtr = host;
    return 0;
}

// 0x141D15E80 (133B) - sub_141D15E80
int32_t sub_141D15E80(SbcBankObj* bank) {
    sub_141D1D090(bank->mainObj);
    for (int i = 0; i < 32; ++i) {
        if (bank->slots[i].ptr != nullptr) {
            sbc_free(bank->slots[i].ptr, g_sbc_freeTagB, 0x1D1U);
        }
    }
    sbc_free(bank, g_sbc_freeTagB, 0x1D5U);
    return 0;
}

// 0x141D5AF30 (130B) - sub_141D5AF30
int32_t sub_141D5AF30(const SbcVorbisState* st, void* br) {
    const SbcCodebook* cb = st->cb;
    uint32_t count = static_cast<uint32_t>(cb->count);
    if (sub_141D5A270(br, 1) != 0) {
        return -135;
    }
    int32_t bits = 0;
    while (count > 1U) {
        ++bits;
        count >>= 1;
    }
    int32_t idx = sub_141D5A270(br, bits);
    if (idx == -1) {
        return -136;
    }
    return static_cast<int32_t>(cb->entries[cb->table[idx * 2]]);
}

// 0x141D4C980 (128B) - sub_141D4C980
size_t sub_141D4C980(SbcFileStream* st, void* dst, size_t elemSize, size_t elemCount) {
    if (st->fp == nullptr) {
        return 0U;
    }
    if (st->isMem != 0U) {
        int32_t rc = sub_141D4CA00(st, dst, static_cast<uint32_t>(elemSize * elemCount));
        return rc == 0 ? elemCount : 0U;
    }
    size_t got = sub_1405391DC(dst, elemSize, elemCount, st->fp);
    st->pos = static_cast<uint32_t>(sub_14053A8F4(st->fp));
    return got;
}

// 0x141CA9760 (125B) - sub_141CA9760
int32_t sub_141CA9760(SbcVoiceObj* voice, uint8_t freeSelf) {
    sub_141C9F030(voice, 0U);
    if (voice->extra != nullptr) {
        sbc_free(voice->extra, g_sbc_freeTagC, 0x62U);
        voice->extra = nullptr;
    }
    if (freeSelf != 0U) {
        sbc_free(voice, g_sbc_freeTagC, 0x79U);
    }
    return 0;
}

// 0x141D48150 (125B) - sub_141D48150
int32_t sub_141D48150(SbcRingB* buf, uint32_t offset, uint32_t len,
                      uint8_t** outPtrA, uint8_t** outPtrB, uint32_t* outLenA, uint32_t* outLenB) {
    uint32_t off = offset % buf->size;
    *outPtrA = buf->base + off;
    if (off + len > buf->size) {
        *outPtrB = buf->base;
        *outLenA = buf->size - off;
        *outLenB = len - (buf->size - off);
    } else {
        *outPtrB = nullptr;
        *outLenA = len;
        *outLenB = 0U;
    }
    return 0;
}

// 0x141CDCE70 (123B) - sub_141CDCE70
int32_t sub_141CDCE70(const uint16_t* a, const uint16_t* b, int32_t maxLen) {
    int32_t i = 0;
    uint16_t ca = 0U;
    uint16_t cb = 0U;
    do {
        uint16_t ra = *a++;
        uint16_t rb = *b++;
        ca = (ra >= 'A' && ra <= 'Z') ? static_cast<uint16_t>(ra + 0x20U) : ra;
        cb = (rb >= 'A' && rb <= 'Z') ? static_cast<uint16_t>(rb + 0x20U) : rb;
        ++i;
    } while (ca != 0U && ca == cb && i < maxLen);
    return static_cast<int32_t>(static_cast<int16_t>(ca)) - static_cast<int32_t>(static_cast<int16_t>(cb));
}

// 0x141C736A0 (119B) - sub_141C736A0
int32_t sub_141C736A0(void* obj, uint32_t id, void* a, uint32_t b, void* c, uint32_t d, void* e, uint32_t f) {
    void* handle = nullptr;
    int32_t rc = sub_141C8A350(obj, id, &handle);
    if (rc == 0) {
        sub_141C81EA0(handle, id, a, b, c, d, e, f);
    }
    return rc;
}

// 0x141D4AA90 (119B) - sub_141D4AA90
int32_t sub_141D4AA90(SbcSoundInit* snd, uint8_t enable, uint8_t resetTimer) {
    if (enable == 0U) {
        snd->flags &= ~8U;
        snd->idC = -1;
        return 0;
    }
    if (resetTimer != 0U) {
        sub_141CA04F0(snd->host->timer);
        snd->idC = 0;
        sub_141CA0570(snd->host->timer);
    }
    if (snd->linkObj != nullptr) {
        snd->idC = snd->linkObj->count + 1;
    }
    return 0;
}

// 0x141C96D90 (113B) - sub_141C96D90
int32_t sub_141C96D90(void* obj, float a, float b, uint8_t flag, uint32_t c, void* d, void* e) {
    void* handle = nullptr;
    int32_t rc = sub_141C8F430(obj, &handle);
    if (rc == 0) {
        sub_141CD9EA0(handle, a, b, flag, c, d, e);
    }
    return rc;
}

// 0x141CB2CB0 (111B) - sub_141CB2CB0
int32_t sub_141CB2CB0(const SbcParamIface* iface, uint32_t idx, float* outVal, char* outStr) {
    if (idx == 0x10U) {
        float v = iface->masterGain;
        *outVal = v;
        sub_1402F73C0(outStr, g_sbc_fmtFloat2, static_cast<double>(v));
        return 0;
    }
    if (idx <= 0x0FU) {
        const auto* base = reinterpret_cast<const uint8_t*>(iface);
        float v = *reinterpret_cast<const float*>(base - 0x38 + 0x228 + static_cast<size_t>(idx) * 4U);
        *outVal = v;
        sub_1402F73C0(outStr, g_sbc_fmtFloat2, static_cast<double>(v));
    }
    return 0;
}

// 0x141CFAFC0 (111B) - sub_141CFAFC0
int32_t sub_141CFAFC0(const SbcSlotHost* host, uint32_t idx, uint32_t* outVal) {
    if (idx > 0x0FU || outVal == nullptr) {
        return 0x25;
    }
    uint32_t activeIdx = 0U;
    for (uint32_t i = 0; i < 16U; ++i) {
        if (host->slots[i].handle != 0ULL) {
            if (activeIdx == idx) {
                *outVal = host->slots[i].value;
                return 0;
            }
            ++activeIdx;
        }
    }
    return 0;
}

// 0x141D4C180 (111B) - sub_141D4C180
bool sub_141D4C180(void* const* geomPtr, void* a, void* b, const SbcVec3* dir, const SbcVec3* origin) {
    if (*geomPtr == nullptr) {
        return true;
    }
    SbcVec3 o = *origin;
    SbcVec3 d = *dir;
    struct HitRes {
        void* a;
        void* b;
        uint8_t hit;
    } res{a, b, 0U};
    sub_141D4BA50(*geomPtr, &d, &o, &res);
    return res.hit == 0U;
}
