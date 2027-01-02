// Tier 4 Sound rebuild batch: Ogg writer, channel/DSP attachment, DLS parser,
// hex metadata decode, filter setup, memory helpers, and bus DSP initialization.

#include "wow/sound.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_14020A260(void* ptr, uint64_t size);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
uint64_t sub_14050F31C(uint64_t val);
uint32_t sub_140527DAC(const char* str, const char** end, uint32_t radix);
uint64_t sub_140539824(const void* data, uint64_t elemSize, uint64_t count, void* stream);
int32_t sub_14053DFE0(uint32_t fd, void* statBuf);
float sub_1405471D0(float x);
uint32_t sub_140556910(uint64_t stream);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
int32_t sub_14152B2A0(int32_t mode, uint32_t flags, void* params, void* pos, uint64_t a, uint8_t b, uint64_t c);
uint8_t sub_141535D50(const void* rec);
uint8_t sub_1415360F0(const void* rec);
uint8_t sub_1415364D0(const void* rec);
float sub_141536880(const void* rec);
uint8_t sub_1415384F0(uint8_t channel, uint8_t flag);
void sub_14153E930(int32_t line, const char* file, int32_t level, const char* msg, ...);
int32_t sub_1415413E0(uint32_t type, void** outDsp);
void sub_141541400(void* dsp);
int32_t sub_141C7A340(void* bus, void* dsp, uint32_t idx);
void sub_141C7A430(void* obj, void** outDsp);
void sub_141C7AE80(void* a, void* b, uint32_t flags);
void sub_141C7AEC0(void* dsp, uint32_t a, uint8_t b);
void sub_141C7B1C0(void* dsp, uint32_t a, void** outParent, uint32_t b);
void sub_141C7B550(void* dsp, uint32_t param, float val);
void sub_141C81830(void* sys, uint8_t a, uint32_t b);
void* sub_141C97500(void* pool, uint32_t size, const char* file, uint32_t line, uint32_t align, uint8_t flag);
void sub_141C97A20(void* pool, void* ptr, const char* file, uint32_t line);
void sub_141C97C00(void* obj, const char* name, uint32_t flag);
int32_t sub_141C9D830(void* ch, void* dsp, uint32_t flag);
int32_t sub_141CA0190(const char* a, const char* b, uint32_t len);
int32_t sub_141CA0470(void* node, uint32_t flag);
void sub_141CA04F0(void* lock);
void sub_141CA0570(void* lock);
int32_t sub_141CA09F0(void* node);
int32_t sub_141CA30C0(void* file, void* dst, uint32_t count, uint32_t size, void* outRead);
int32_t sub_141CA3670(void* file, uint32_t pos, uint32_t mode);
void* sub_141CB40F0(void* mem);
int32_t sub_141CBBF00(void* dsp, void* cfg);
void sub_141CBC710(void* dsp, void* cfg);
int32_t sub_141CD2E50(void* obj, uint32_t a, void* out, uint32_t len, uint64_t b, uint32_t c, uint8_t d, uint8_t e, uint8_t f, uint8_t g);
int32_t sub_141CD7D00(void* obj, void* desc, uint32_t flags);
int32_t sub_141CDD030(void* pool, void** outHandle, uint8_t flag);
void sub_141CE0040(void* obj);
int32_t sub_141CE6920(void* dls, const void* hdr, uint32_t size);
void sub_141D17660(void* node, void* arg);
void sub_141D1A3C0(void* node);
void* sub_141D1BF00(void* ctx, uint64_t size);
int32_t sub_141D1D300(void* obj);
int32_t sub_141D1D360(uint16_t port, void* out);
void sub_141D1D5E0();
void sub_141D35320(void* obj);
void sub_141D35450(void* obj);
void* sub_141D3E2B0();
void* sub_141D41180();
void* sub_141D456F0();
void* sub_141D47570();
void sub_141D65940(void* stream, void* pkt);
int32_t sub_141D65D20(void* stream, void* a, void* b, void* pkt);
void sub_141D66720(void* stream);
void sub_141D668D0(void* stream);
int32_t sub_141D66B30(void* pkt, void* file);
uint32_t sub_14234A824();

extern const char g_1425E1A15[];       // 0x1425e1a15
extern const char g_1427DB010[];       // 0x1427db010
extern const void* g_142858ED8;        // 0x142858ed8
extern const void* g_142859120;        // 0x142859120
extern const char g_142859630[];       // 0x142859630
extern const char g_14285A710[];       // 0x14285a710
extern const char g_14285D9C0[];       // 0x14285d9c0
extern const char g_14287FB30[];       // 0x14287fb30
extern void* g_142BCD7B0;              // 0x142bcd7b0
extern uint8_t g_142D18250[];          // 0x142d18250
extern uint8_t* g_14316FA88;           // 0x14316fa88
extern void* g_143254DB8;              // 0x143254db8
extern uint8_t g_143261AA0[];          // 0x143261aa0
extern uint8_t g_14326BBB0[];          // 0x14326bbb0
extern uint8_t g_14326FBB0[];          // 0x14326fbb0
extern uint8_t g_143273BB0[];          // 0x143273bb0
extern uint8_t g_143277BB0[];          // 0x143277bb0
}

namespace {

struct SoundPoolHost {
    uint8_t pad00[8];
    void* allocator;
};

static void soundFree(void* ptr, const char* file, uint32_t line) {
    SoundPoolHost* host = static_cast<SoundPoolHost*>(g_142BCD7B0);
    sub_141C97A20(host->allocator, ptr, file, line);
}

struct OggPacket {
    uint8_t* data;
};

struct OggWriter {
    void* file;
    uint8_t headerA[0x18];
    uint8_t headerB[0x18];
    OggPacket packet;
    uint8_t pad40[0x10];
    uint8_t stream[0x18];
    uint8_t oggMode;
    uint8_t pendingBuf[11];
    uint32_t pendingLen;
};
static_assert(offsetof(OggWriter, packet) == 0x38, "packet");
static_assert(offsetof(OggWriter, stream) == 0x50, "stream");
static_assert(offsetof(OggWriter, oggMode) == 0x68, "oggMode");
static_assert(offsetof(OggWriter, pendingLen) == 0x74, "pendingLen");

struct SoundListLink {
    SoundListLink* next;
    SoundListLink* prev;
    uint64_t reserved;
    void* owner;
    void* channel;
    void* handle;
    uint32_t flag;
};

struct SoundSystem {
    uint8_t pad00[0xC78];
    uint8_t poolC78[0x1458];
    void* lock;
    uint8_t pad20D8[0x7000];
    SoundListLink activeList;
    SoundListLink freeList;
};
static_assert(offsetof(SoundSystem, lock) == 0x20D0, "lock");
static_assert(offsetof(SoundSystem, activeList) == 0x90D8, "activeList");
static_assert(offsetof(SoundSystem, freeList) == 0x9110, "freeList");

struct SoundChannelObj {
    uint8_t pad00[0x28];
    SoundSystem* system;
    uint8_t pad30[0x5C];
    uint32_t subType;
    uint8_t pad90[0xD4];
    uint32_t kind;
};

struct SoundCodecState {
    uint8_t pad00[0x80];
    void* buf80;
    uint8_t pad88[0x118];
    void* buf1A0;
    uint32_t count1A8;
    uint32_t pad1AC;
    void* ptr1B0;
    void* buf1B8;
    uint32_t flag1C0;
    uint32_t flag1C4;
    uint8_t pad1C8[0x58];
    uint32_t count220;
    uint32_t pad224;
    void* buf228;
    uint8_t inlineBuf[0x2C];
    void* ptr260;
};

struct DlsReader {
    uint8_t pad00[0x30];
    void* memHost;
    uint32_t sampleCount;
    uint32_t pad3C;
    void* extra40;
    uint8_t pad48[0x40];
    uint32_t format;
    uint8_t pad8C[0xFC];
    uint32_t cursor;
    uint8_t pad18C[0x4C];
    void* extra1D8;
    void* file;
    uint8_t pad1E8[8];
    int32_t numInstruments;
    uint8_t pad1F4[0x0C];
    uint32_t totalSamples;
    uint32_t state204;
};

struct HexMetaSrc {
    uint8_t pad00[0x24];
    char hex0[16];
    uint8_t pad34[2];
    char hex1[8];
    uint8_t pad3E[2];
    char hex2[8];
    uint8_t pad48[2];
    char hex3[4];
    char hex4[4];
    uint8_t pad52[2];
    char hexTail[24];
};

struct HexMetaDst {
    uint32_t field0;
    uint16_t field4;
    uint16_t field6;
    uint8_t bytes[8];
};

struct DspBufferState {
    void* buf0;
    void* ptr8;
    uint8_t pad10[0x468];
    void* buf478;
    uint8_t pad480[0xD8];
    void* buf558;
};

struct HighpassCfg {
    uint8_t pad00[0x58];
    float cutoff;
};

struct SoundBusEntry {
    uint8_t pad00[0x10];
    void* dspChain;
    uint8_t pad18[0x30];
};
static_assert(sizeof(SoundBusEntry) == 0x48, "SoundBusEntry size");

struct SoundStreamCfg {
    uint8_t pad00[0x18];
    uint32_t id;
    uint8_t pad1C;
    uint8_t flag1D;
    uint8_t pad1E[6];
    float val24;
    uint8_t pad28;
    uint8_t flag29;
    uint8_t pad2A;
    uint8_t flag2B;
};

struct DspHolder {
    uint8_t pad00[0x40];
    SoundChannelObj* channel;
};

struct DspAttachOwner {
    uint8_t pad00[0x88];
    SoundChannelObj* dsp88;
    uint8_t pad90[0x1C8];
    SoundChannelObj* dsp258;
    uint8_t pad260[0x260];
    void* handle4C0;
};

struct SoundFileObj {
    uint8_t pad00[8];
    struct {
        uint8_t pad00[0x70];
        uint64_t handle;
    }* inner;
};

struct FilterCfg {
    uint8_t pad00[0x28];
    float cutoff;
};

struct FilterOwner {
    uint8_t pad00[0x7E8];
    FilterCfg* cfg;
};

struct SoundPropObj {
    uint8_t pad00[0x1C];
    uint8_t p1C;
    uint8_t pad1D[3];
    uint8_t p20;
    uint8_t pad21[3];
    uint8_t p24;
    uint8_t pad25[3];
    uint8_t p28;
};

struct SoundPairBuf {
    uint8_t pad00[0x18];
    void* buf18;
    void* buf20;
};

struct SoundMemReader {
    uint8_t pad00[8];
    const uint8_t* data;
    uint32_t pos;
    uint32_t size;
    uint8_t pad18[0x0C];
    uint8_t eof;
};

struct SoundPlayParams {
    uint8_t channel;
    uint8_t pad01[0x7F];
    uint32_t active;
    uint8_t pad84[0xD2];
    uint8_t flag156;
};

struct SoundEngineObj {
    const void* vtable;
    uint8_t pad08[0x9698];
    uint8_t sub96A0[0x518];
    const void* subVtable;
    uint8_t pad9BC0[0x688];
    uint8_t subA248[0x740];
};
static_assert(sizeof(SoundEngineObj) == 0xA988, "SoundEngineObj size");

} // namespace

// 0x141d4cc90 (356B) - sub_141D4CC90
extern "C" uint64_t sub_141D4CC90(OggWriter* writer, const uint8_t* src, uint64_t elemSize, uint64_t count) {
    if (writer->file == nullptr || src == nullptr) {
        return 0;
    }
    if (writer->oggMode == 0) {
        return sub_140539824(src, elemSize, count, writer->file);
    }

    int32_t remaining = static_cast<int32_t>(count * elemSize);
    if (remaining <= 0) {
        return count;
    }
    int32_t room = (writer->pendingLen != 0) ? (6 - static_cast<int32_t>(writer->pendingLen)) : 0;
    while (remaining > 0) {
        int32_t chunk = remaining;
        if (room == 0) {
            room = 6;
            if (static_cast<uint32_t>(remaining) > 6u) {
                chunk = 6;
            }
        } else if (remaining > room) {
            chunk = room;
        }
        sub_1404FF230(writer->pendingBuf + writer->pendingLen, src, static_cast<uint64_t>(chunk));
        writer->pendingLen += static_cast<uint32_t>(chunk);
        src += chunk;
        room -= chunk;
        if (room == 0) {
            writer->pendingBuf[writer->pendingLen++] = static_cast<uint8_t>(sub_14234A824());
            writer->pendingBuf[writer->pendingLen] = 6;
            sub_141D668D0(writer->stream);
            writer->packet.data[6] &= 0x3Fu;
            writer->packet.data[7] &= 0xFFu;
            sub_141D65940(writer->stream, &writer->packet);
            sub_141D65D20(writer->stream, writer->headerA, writer->headerB, &writer->packet);
            sub_141D66720(writer->stream);
            if (sub_141D66B30(&writer->packet, writer->file) != 0) {
                return 0;
            }
            writer->pendingLen = 0;
        }
        remaining -= chunk;
    }
    return count;
}

static int32_t enqueueSoundDspAttach(SoundChannelObj* owner, SoundChannelObj* target, uint32_t mode, void* extra, void** outHandle) {
    SoundSystem* sys = owner->system;
    void* handle = nullptr;
    int32_t err = sub_141CDD030(sys->poolC78, &handle, 1);
    if (err != 0) {
        return err;
    }
    if (extra != nullptr) {
        sub_141D17660(handle, extra);
    } else {
        sub_141D1A3C0(handle);
    }
    sub_141CA04F0(sys->lock);
    if (sys->freeList.next == &sys->freeList && sys->freeList.prev == &sys->freeList) {
        sub_141C81830(sys, 1, 0);
    }
    SoundListLink* node = sys->freeList.next;
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->reserved = 0;

    node->prev = sys->activeList.prev;
    node->next = &sys->activeList;
    sys->activeList.prev = node;
    node->prev->next = node;
    node->owner = owner;
    node->channel = target;
    node->handle = handle;
    node->flag = mode;
    sub_141CA0570(sys->lock);
    if (outHandle != nullptr) {
        *outHandle = handle;
    }
    return 0;
}

// 0x141c9aca0 (352B) - sub_141C9ACA0
extern "C" int32_t sub_141C9ACA0(SoundChannelObj* owner, SoundChannelObj* target, void** outHandle) {
    if (owner->system == nullptr) {
        return 0x4F;
    }
    if (target == nullptr) {
        return 0x25;
    }
    if ((owner->kind == 0x0B && target->subType != 0) || target->kind == 9) {
        return 0x0E;
    }
    return enqueueSoundDspAttach(owner, target, 1, nullptr, outHandle);
}

// 0x141c9b140 (345B) - sub_141C9B140
extern "C" int32_t sub_141C9B140(SoundChannelObj* owner, SoundChannelObj* target, uint8_t mode, void* extra, void** outHandle) {
    if (target == nullptr) {
        return 0x25;
    }
    if ((owner->kind == 0x0B && target->subType != 0) || target->kind == 9) {
        return 0x0E;
    }
    return enqueueSoundDspAttach(owner, target, mode, extra, outHandle);
}

// 0x141cadb10 (305B) - sub_141CADB10
extern "C" int32_t sub_141CADB10(SoundCodecState* state) {
    if (state->ptr260 != nullptr && state->ptr260 != state->inlineBuf) {
        soundFree(state->ptr260, g_14285A710, 0x207);
        state->ptr260 = nullptr;
    }
    if (state->buf80 != nullptr) {
        soundFree(state->buf80, g_14285A710, 0x20C);
        state->buf80 = nullptr;
    }
    if (state->buf1A0 != nullptr) {
        soundFree(state->buf1A0, g_14285A710, 0x211);
        state->buf1A0 = nullptr;
    }
    state->count1A8 = 0;
    if (state->buf228 != nullptr) {
        soundFree(state->buf228, g_14285A710, 0x217);
        state->buf228 = nullptr;
    }
    state->count220 = 0;
    if (state->buf1B8 != nullptr) {
        soundFree(state->buf1B8, g_14285A710, 0x220);
        state->buf1B8 = nullptr;
        state->ptr1B0 = nullptr;
    }
    state->flag1C4 = 0;
    return 0;
}

// 0x141ce66b0 (305B) - sub_141CE66B0
extern "C" int32_t sub_141CE66B0(uint8_t* inner) {
    DlsReader* dls = (inner != nullptr) ? reinterpret_cast<DlsReader*>(inner - 0x38) : nullptr;
    g_142BCD7B0 = dls->memHost;
    dls->format = 5;
    dls->extra1D8 = nullptr;
    dls->sampleCount = 0;
    dls->extra40 = nullptr;
    int32_t err = sub_141CA3670(dls->file, 0, 0);
    if (err != 0) {
        return err;
    }
    dls->cursor = 0;
    dls->numInstruments = 0;
    dls->totalSamples = 0;
    struct ChunkHdr {
        char id[4];
        uint32_t size;
    } hdr;
    err = sub_141CA30C0(dls->file, &hdr, 1, 8, nullptr);
    if (err != 0) {
        return err;
    }
    if (sub_141CA0190(hdr.id, "RIFF", 4) != 0) {
        return 0x19;
    }
    char form[4];
    err = sub_141CA30C0(dls->file, form, 1, 4, nullptr);
    if (err != 0) {
        return err;
    }
    if (sub_141CA0190(form, "DLS ", 4) != 0) {
        return 0x19;
    }
    dls->cursor = 0;
    dls->state204 = 0;
    err = sub_141CE6920(dls, form, hdr.size);
    if (err != 0) {
        return err;
    }
    if (dls->numInstruments <= 0) {
        return 0x19;
    }
    dls->sampleCount = dls->totalSamples;
    return 0;
}

static uint32_t parseHexSlice(const char* src, uint64_t len) {
    char buf[20];
    std::memset(buf, 0, sizeof(buf));
    std::memcpy(buf, src, len);
    return sub_140527DAC(buf, nullptr, 16);
}

// 0x141d43630 (276B) - sub_141D43630
extern "C" int32_t sub_141D43630(void*, const HexMetaSrc* src, HexMetaDst* dst) {
    dst->field0 = parseHexSlice(src->hex0, 16);
    dst->field4 = static_cast<uint16_t>(parseHexSlice(src->hex1, 8));
    dst->field6 = static_cast<uint16_t>(parseHexSlice(src->hex2, 8));
    dst->bytes[0] = static_cast<uint8_t>(parseHexSlice(src->hex3, 4));
    dst->bytes[1] = static_cast<uint8_t>(parseHexSlice(src->hex4, 4));
    for (int i = 0; i < 6; ++i) {
        dst->bytes[2 + i] = static_cast<uint8_t>(parseHexSlice(src->hexTail + i * 4, 4));
    }
    return 0;
}

// 0x141d36ed0 (180B) - sub_141D36ED0
extern "C" void sub_141D36ED0(DspBufferState* state) {
    if (state->buf0 != nullptr) {
        soundFree(state->buf0, g_14287FB30, 0x73);
        state->ptr8 = nullptr;
        state->buf0 = nullptr;
    }
    sub_141D35450(state);
    if (state->buf478 != nullptr) {
        soundFree(state->buf478, g_14287FB30, 0x10F);
        state->buf478 = nullptr;
    }
    sub_141D35320(state);
    if (state->buf558 != nullptr) {
        soundFree(state->buf558, g_14287FB30, 0x105);
        state->buf558 = nullptr;
    }
}

// 0x141536c60 (165B) - sub_141536C60
extern "C" void sub_141536C60(int8_t busIndex, void** outDsp, const HighpassCfg* cfg) {
    int32_t err = sub_1415413E0(0x16, outDsp);
    if (err == 0) {
        const float cutoff = (cfg != nullptr) ? cfg->cutoff : 100.0f;
        sub_141C7B550(*outDsp, 0, cutoff);
        SoundBusEntry* buses = reinterpret_cast<SoundBusEntry*>(g_14316FA88);
        err = sub_141C7A340(buses[busIndex].dspChain, *outDsp, 0);
        if (err == 0) {
            return;
        }
    }
    sub_14153E930(0x129, g_1427DB010, err, "- Failed to create Simple Highpass DSP for bus %d", static_cast<int32_t>(busIndex));
    sub_141541400(*outDsp);
    *outDsp = nullptr;
}

// 0x141cc9900 (138B) - sub_141CC9900
extern "C" void sub_141CC9900(uint8_t* state) {
    sub_1404FFA10(state, 0, 0x14020);
    sub_1404FFA10(g_143261AA0, 0, 0x8000);
    sub_1404FFA10(g_143273BB0, 0, 0x4000);
    sub_1404FFA10(g_143277BB0, 0, 0x4000);
    sub_1404FFA10(g_14326BBB0, 0, 0x4000);
    sub_1404FFA10(g_14326FBB0, 0, 0x4000);
    std::memset(state + 0x14028, 0, 4);
}

// 0x141d15a50 (136B) - sub_141D15A50
extern "C" int32_t sub_141D15A50(uint8_t* obj, uint16_t port) {
    int32_t err = sub_141D1D300(obj);
    if (err != 0) {
        return err;
    }
    err = sub_141D1D360(port != 0 ? port : 0x2430, obj + 0x10);
    if (err != 0) {
        sub_141D1D5E0();
        return err;
    }
    err = sub_141CA0470(obj + 0x48, 0);
    if (err != 0) {
        sub_141D1D5E0();
        return err;
    }
    err = sub_141CA09F0(obj + 0x54);
    if (err != 0) {
        sub_141D1D5E0();
        return err;
    }
    return 0;
}

// 0x141537460 (113B) - sub_141537460
extern "C" void sub_141537460(SoundStreamCfg* cfg, int32_t id) {
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D18250, id, 0, handleBuf);
    if (rec == nullptr) {
        return;
    }
    cfg->id = static_cast<uint32_t>(id);
    cfg->flag1D = sub_141535D50(rec);
    cfg->val24 = sub_141536880(rec);
    cfg->flag29 = sub_1415360F0(rec);
    cfg->flag2B = sub_1415364D0(rec);
}

// 0x141c989c0 (110B) - sub_141C989C0
extern "C" int32_t sub_141C989C0(void*, void** outMgr) {
    void* mgr = g_143254DB8;
    if (mgr == nullptr) {
        SoundPoolHost* host = static_cast<SoundPoolHost*>(g_142BCD7B0);
        void* mem = sub_141C97500(host->allocator, 0x28000, g_142859630, 0x6B, 0x200000, 0);
        mgr = sub_141CB40F0(mem);
        g_143254DB8 = mgr;
        if (mgr == nullptr) {
            return 0x2B;
        }
    }
    *outMgr = mgr;
    return 0;
}

// 0x141d38be0 (110B) - sub_141D38BE0
extern "C" int32_t sub_141D38BE0(DspAttachOwner* owner, DspHolder* oldHolder, DspHolder* newHolder) {
    if (oldHolder == newHolder || owner->dsp258 == nullptr) {
        return 0;
    }
    if (oldHolder != nullptr && oldHolder->channel != nullptr) {
        int32_t err = sub_141C9D830(oldHolder->channel, owner->dsp258, 0);
        if (err != 0) {
            return err;
        }
    }
    return sub_141C9B140(newHolder->channel, owner->dsp258, 0, nullptr, nullptr);
}

// 0x141d3a7a0 (110B) - sub_141D3A7A0
extern "C" int32_t sub_141D3A7A0(DspAttachOwner* owner, DspHolder* oldHolder, DspHolder* newHolder, uint8_t force) {
    if (oldHolder == newHolder && force == 0) {
        return 0;
    }
    if (oldHolder != nullptr && oldHolder->channel != nullptr) {
        int32_t err = sub_141C9D830(oldHolder->channel, owner->dsp88, 0);
        if (err != 0) {
            return err;
        }
    }
    return sub_141C9B140(newHolder->channel, owner->dsp88, 0, owner->handle4C0, &owner->handle4C0);
}

// 0x141d4f2e0 (110B) - sub_141D4F2E0
extern "C" int32_t sub_141D4F2E0(const SoundFileObj* obj, int64_t* outSize) {
    const uint64_t handle = obj->inner->handle;
    if (handle == sub_14050F31C(0)) {
        return 2;
    }
    uint8_t statBuf[0x30];
    if (sub_14053DFE0(sub_140556910(handle), statBuf) != 0) {
        return 1;
    }
    int32_t fileSize = 0;
    std::memcpy(&fileSize, statBuf + 0x14, sizeof(fileSize));
    *outSize = fileSize;
    return 0;
}

// 0x141cbc340 (109B) - sub_141CBC340
extern "C" uint8_t sub_141CBC340(FilterOwner* owner, FilterCfg* cfg) {
    float cutoff = cfg->cutoff;
    if (cutoff < 20.0f) {
        cutoff = 20.0f;
        cfg->cutoff = 20.0f;
    } else if (cutoff > 20000.0f) {
        cutoff = 20000.0f;
        cfg->cutoff = 20000.0f;
    }
    owner->cfg->cutoff = cutoff;
    sub_141CBC710(owner, owner->cfg);
    sub_141CBBF00(owner, owner->cfg);
    return 0;
}

// 0x141cd5660 (109B) - sub_141CD5660
extern "C" uint8_t sub_141CD5660(SoundPropObj* obj) {
    if (obj == nullptr) {
        return 0;
    }
    uint8_t buf[6] = { 0, static_cast<uint8_t>(obj->p28 << 5), 0, 0, 0, 0 };
    return (sub_141CD2E50(obj, 8, buf, 6, 0, 0, obj->p1C, obj->p20, obj->p24, obj->p28) == 1) ? 1 : 0;
}

// 0x141cde460 (109B) - sub_141CDE460
extern "C" int32_t sub_141CDE460(SoundPairBuf* obj) {
    if (obj->buf18 != nullptr) {
        soundFree(obj->buf18, g_14285D9C0, 0x103);
        obj->buf18 = nullptr;
    }
    if (obj->buf20 != nullptr) {
        soundFree(obj->buf20, g_14285D9C0, 0x108);
        obj->buf20 = nullptr;
    }
    return 0;
}

// 0x141cfda30 (109B) - sub_141CFDA30
extern "C" int32_t sub_141CFDA30(SoundMemReader* reader, void* dst, uint32_t count) {
    if (reader->pos >= reader->size) {
        reader->eof = 1;
        return 0x16;
    }
    if (reader->pos + count > reader->size) {
        count = reader->size - reader->pos;
    }
    if (dst != nullptr) {
        sub_1404FF230(dst, reader->data + reader->pos, count);
    }
    reader->pos += count;
    return 0;
}

// 0x141cd5760 (108B) - sub_141CD5760
extern "C" int32_t sub_141CD5760(void* obj) {
    int32_t err = sub_141CD7D00(obj, sub_141D456F0(), 0);
    if (err != 0) {
        return err;
    }
    err = sub_141CD7D00(obj, sub_141D47570(), 0);
    if (err != 0) {
        return err;
    }
    err = sub_141CD7D00(obj, sub_141D41180(), 0);
    if (err != 0) {
        return err;
    }
    return sub_141CD7D00(obj, sub_141D3E2B0(), 0);
}

// 0x141cbe960 (107B) - sub_141CBE960
extern "C" int32_t sub_141CBE960(void*, void*, float* outInvW, float* outInvW2, float freq, float sampleRate) {
    const float w = sub_1405471D0(freq * 3.14159265f / sampleRate) * (sampleRate * 2.0f);
    *outInvW2 /= (w * w);
    *outInvW /= w;
    return 0;
}

// 0x141d1b690 (106B) - sub_141D1B690
extern "C" void* sub_141D1B690(void* ctx, uint64_t count, uint64_t elemSize) {
    uint64_t total = 0;
    if (count != 0) {
        total = count * elemSize;
        if (((count | elemSize) & ~uint64_t(0xFFFF)) != 0 && total / count != elemSize) {
            total = ~uint64_t(0);
        }
    }
    void* ptr = sub_141D1BF00(ctx, total);
    if (ptr != nullptr) {
        sub_1404FFA10(ptr, 0, total);
    }
    return ptr;
}

// 0x14152b220 (105B) - sub_14152B220
extern "C" int32_t sub_14152B220(SoundPlayParams* params, void* pos) {
    if (params->active == 0) {
        return 8;
    }
    if (sub_1415384F0(params->channel, 1) != 0) {
        params->flag156 = 0;
    }
    return sub_14152B2A0(-0x80, 0, params, pos, 0, 0, 0);
}

// 0x141541370 (105B) - sub_141541370
extern "C" int32_t sub_141541370(void* target, void* src) {
    void* dsp = nullptr;
    sub_141C7A430(src, &dsp);
    if (dsp != nullptr) {
        void* parent = nullptr;
        sub_141C7B1C0(dsp, 0, &parent, 0);
        sub_141C7AEC0(dsp, 0, 1);
        sub_141C7AE80(parent, target, 0);
        sub_141C7AE80(target, dsp, 0);
    }
    return 0;
}

// 0x141c7c1b0 (105B) - sub_141C7C1B0
extern "C" SoundEngineObj* sub_141C7C1B0(SoundEngineObj* self, uint32_t flags) {
    self->vtable = &g_142859120;
    sub_141CE0040(self->subA248);
    self->subVtable = &g_142858ED8;
    sub_141C97C00(self->sub96A0, g_1425E1A15, 0);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, sizeof(SoundEngineObj));
    }
    return self;
}
