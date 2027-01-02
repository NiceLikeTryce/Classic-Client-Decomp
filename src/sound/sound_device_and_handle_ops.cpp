#include "wow/sound.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::u8;

struct SoundSysMem {
    u8 pad0[0x8];
    void* allocator;        // +0x08
};

struct SoundMidiMsg {
    u8 opcode;              // +0x00
    u8 result;              // +0x01
    u8 param;               // +0x02
    u8 reserved;            // +0x03
    u32 pad4;
    void* target;           // +0x08
};

struct SoundEventClose {
    u8 pad0[0x208];
    void* eventHandle;      // +0x208
    u8 pad210[0x18];
    void* bufferPtr;        // +0x228
};

struct SoundDumpChild {
    u8 pad0[0x10C];
    u32 size10C;            // +0x10C
    u8 pad110[0x50];
    i32 (*dumpFn)(void*, void*); // +0x160
    u8 pad168[0x78];
    void* childObj;         // +0x1E0
};

struct SoundFileObj {
    u8 pad0[0x8];
    struct Inner {
        u8 pad0[0x70];
        void* handle;       // +0x70
    }* inner;               // +0x08
};

struct SoundReallocVec {
    u8 pad0[0x28];
    void* items;            // +0x28
    u32 capacity;           // +0x30
};

struct SoundQueueHead {
    SoundQueueHead* prev;   // +0x00
    SoundQueueHead* next;   // +0x08
    void* owner;            // +0x10
};

struct SoundInitQueue {
    SoundQueueHead main;    // +0x00
    u8 inner[0x150];        // +0x18
    u8 readyFlag;           // +0x168
    u8 pad169[0x7];
    SoundQueueHead sub;     // +0x170
    void* activePtr;        // +0x188
    void* auxPtr;           // +0x190
    void* tailPtr;          // +0x198
    u32 stateCount;         // +0x1A0
};

struct SoundModeItem {
    u8 pad0[0x36];
    u16 modeTag;            // +0x36
};

struct SoundSlotWrap {
    u64 tagged;
};

struct SoundErrInfo {
    u8 pad0[0x40];
    const char* msg;        // +0x40
};

struct SoundCapsState {
    u8 pad0[0x58];
    u8 initialized;         // +0x58
    u8 pad59[0x1F7];
    u32 asioRate;           // +0x250
    u8 pad254[0x2E0];
    u32 wasapiRate;         // +0x534
};

struct SoundRangeEdit {
    u8 pad0[0x3C];
    u32 totalLen;           // +0x3C
    u32 pad40;
    u32 selStart;           // +0x44
    u32 selLen;             // +0x48
};

struct SoundNodeBase {
    void* vtable;           // +0x00
    u8 pad8[0xA0];
    void* parentPtr;        // +0xA8
    u8 padB0[0x160];
    SoundQueueHead link;    // +0x210
    void* extraPtr;         // +0x228
    u8 pad230[0x8];
    u32 stateFlags;         // +0x238
    u32 modeKind;           // +0x23C
    i32 indexVal;           // +0x240
    u32 extraCount;         // +0x244
};

struct SoundTriInit {
    void* handle;           // +0x00
    u8 slotA[0x18];         // +0x08
    u8 slotB[0x18];         // +0x20
    u8 slotC[0x30];         // +0x38
    u8 isInit;              // +0x68
};

struct SoundTriArg {
    u8 a[8];
    u8 b[8];
    u8 c[8];
};

struct SoundAttachState {
    u8 pad0[0x1E0];
    struct Owner {
        u8 pad0[0x1A8];
        u32 flags;          // +0x1A8
    }* owner;               // +0x1E0
    u8 pad1E8[0x10];
    void* child;            // +0x1F8
    u8 attached;            // +0x200
};

struct SoundResetObj {
    u8 pad0[0x50];
    void* sub50;            // +0x50
    u8 pad58[0x1F8];
    void* buf250;           // +0x250
};

struct SoundClose5 {
    void* handle;           // +0x00
    u8 pad8[0x8];
    u8 s1[0x18];            // +0x10
    u8 s2[0x18];            // +0x28
    u8 s3[0x18];            // +0x40
    u8 s4[0x18];            // +0x58
    u8 s5[0x18];            // +0x70
    u8 active;              // +0x88
};

struct SoundStopSub {
    u8 pad0[0x528];
    void* stream;           // +0x528
};

struct SoundZeroInit {
    void* vtable;           // +0x00
    u8 pad8[0x38];
    u32 flags40;            // +0x40
    u8 pad44[0x1C4];
    u64 slots[8];           // +0x208..+0x247
};

struct SoundEnvHolder {
    u8 pad0[0x28];
    struct Dev {
        u8 pad0[0xC08];
        void* lock;         // +0xC08
    }* dev;                 // +0x28
    u8 pad30[0x1A0];
    void* entry;            // +0x1D0
};

struct SoundLerpObj {
    u8 pad0[0x80];
    void* curve;            // +0x80
    u8 pad88[0x1A8];
    float prevVal;          // +0x230
};

struct SoundDualStop {
    u8 pad0[0x24A];
    u8 enabled;             // +0x24A
    u8 pad24B[0x21D];
    void* device;           // +0x468
    u8 pad470[0x20];
    u8 running;             // +0x490
    u8 pad491[0x7];
    u8 queueA[0x158];       // +0x498
    u8 queueB[8];           // +0x5F0
};

struct SoundClearBuf {
    u8 pad0[0x1D0];
    void* dataPtr;          // +0x1D0
    u8 pad1D8[0x8];
    u32 dataBytes;          // +0x1E0
    u32 usedBytes;          // +0x1E4
};

extern "C" {
i32 sub_141CD3A80(SoundMidiMsg* msg, u32 zeroA, u32 zeroB, u32 zeroC, u8 zeroD); // 0x141CD3A80
i32 sub_141D1D090(void* h); // 0x141D1D090
void sub_141C97A20(void* mem, void* ptr, const char* file, i32 line); // 0x141C97A20
void sub_141CA0AC0(void* dst, i32 a, u32 b, u32 c); // 0x141CA0AC0
void* sub_1405391DC(void* buf, u32 elem, u32 count, void* file); // 0x1405391DC
i32 sub_1405399D4(void* file); // 0x1405399D4
void* sub_141C97E40(void* mem, void* oldPtr, u32 newBytes, const char* file, i32 line, u32 flags); // 0x141C97E40
void sub_141CA1180(void* inner); // 0x141CA1180
i32 sub_141D45590(SoundCapsState* s); // 0x141D45590
i32 sub_141D405B0(SoundCapsState* s); // 0x141D405B0
void sub_141D3D5A0(SoundRangeEdit* e); // 0x141D3D5A0
void sub_141D3D7F0(SoundRangeEdit* e); // 0x141D3D7F0
void sub_141C8A3A0(SoundNodeBase* n); // 0x141C8A3A0
void sub_141D668D0(void* dst, const void* src); // 0x141D668D0
i32 sub_141D4E630(SoundAttachState* a, void* child, u32 dummy); // 0x141D4E630
i32 sub_141CDB3D0(void* a, u8* b, void* c, u8 flag, u8 z, void* cb); // 0x141CDB3D0
void sub_141CCFB00(void* p); // 0x141CCFB00
void sub_141CD1480(SoundResetObj* r); // 0x141CD1480
void sub_14053992C(void* h); // 0x14053992C
void sub_141D64CD0(void* slot); // 0x141D64CD0
void* sub_14020B310(void* p, u32 a, u32 b, const char* file, u32 hash, i32 line, u32 flags); // 0x14020B310
i32 sub_141CD1950(SoundStopSub* s); // 0x141CD1950
void sub_141CA1E60(SoundZeroInit* z); // 0x141CA1E60
i32 sub_141D55EE0(void* a, void* b, void* c, void* d, u32 e, void* f); // 0x141D55EE0
void sub_141D56140(void* a, void* b); // 0x141D56140
i32 sub_141CA00F0(const char* s); // 0x141CA00F0
void sub_141CA04F0(void* lock); // 0x141CA04F0
void sub_141CA0570(void* lock); // 0x141CA0570
i32 sub_141C9F390(SoundEnvHolder* h, void* entry); // 0x141C9F390
void sub_141C81D50(void* curve, u32 a, u32 b, float* outScale); // 0x141C81D50
i32 sub_141CA1280(void* q); // 0x141CA1280
void sub_1404FFA10(void* dst, i32 val, u64 len); // 0x1404FFA10

extern i32 (*g_midiOverride_14327BBF0)(SoundMidiMsg*); // 0x14327BBF0
extern SoundSysMem* g_soundSys_142BCD7B0; // 0x142BCD7B0
extern i32 (*g_readFile_1425D0620)(void*, void*, u32, u32*, void*); // 0x1425D0620
extern u32 (*g_getLastErr_1425D0420)(); // 0x1425D0420
extern SoundSlotWrap g_errSink_142BAC8A8; // 0x142BAC8A8
extern void* g_nodeVtbl_142859C28; // 0x142859C28
extern void* g_zeroVtbl_1428590A0; // 0x1428590A0
extern void* g_cbA_141CDB380; // 0x141CDB380
extern void* g_cbB_141CDA420; // 0x141CDA420
extern const float g_one_1425E4858; // 0x1425E4858
}

// 0x141cd3cd0 (102B) - sub_141CD3CD0
bool sub_141CD3CD0(u64 arg, u8 flag) {
    SoundMidiMsg msg{};
    msg.opcode = 3;
    msg.param = flag;
    msg.target = reinterpret_cast<void*>(arg);
    if (g_midiOverride_14327BBF0) {
        g_midiOverride_14327BBF0(&msg);
    } else {
        sub_141CD3A80(&msg, 0, 0, 0, 0);
    }
    return msg.result == 1;
}

// 0x141cce750 (102B) - sub_141CCE750
i32 sub_141CCE750(SoundEventClose* obj) {
    if (obj->eventHandle != reinterpret_cast<void*>(~0ULL)) {
        const i32 err = sub_141D1D090(obj->eventHandle);
        obj->eventHandle = reinterpret_cast<void*>(~0ULL);
        if (err != 0) {
            return err;
        }
    }
    if (obj->bufferPtr) {
        sub_141C97A20(g_soundSys_142BCD7B0->allocator, obj->bufferPtr, "", 0x34A);
        obj->bufferPtr = nullptr;
    }
    return 0;
}

// 0x141ca4010 (102B) - sub_141CA4010
i32 sub_141CA4010(SoundDumpChild* obj, void* out) {
    sub_141CA0AC0(out, 0, 0x80, obj->size10C);
    if (obj->childObj) {
        void** vtbl = *reinterpret_cast<void***>(obj->childObj);
        const i32 err = reinterpret_cast<i32 (*)(void*, void*)>(vtbl[1])(obj->childObj, out);
        if (err != 0) {
            return err;
        }
    }
    if (obj->dumpFn) {
        return obj->dumpFn(reinterpret_cast<u8*>(obj) + 0x38, out);
    }
    return 0;
}

// 0x141ca0660 (102B) - sub_141CA0660
i32 sub_141CA0660(void* file, void* buf, u32 wantBytes, u32* outRead) {
    u32 got = 0;
    if (!g_readFile_1425D0620(file, buf, wantBytes, &got, nullptr)) {
        (void)g_getLastErr_1425D0420();
        return 0x13;
    }
    *outRead = got;
    return (got != wantBytes) ? 0x16 : 0;
}

// 0x141d4f350 (101B) - sub_141D4F350
i32 sub_141D4F350(SoundFileObj* obj, void* buf, void** outPtr) {
    if (!*outPtr) {
        return 2;
    }
    *outPtr = sub_1405391DC(buf, 1, static_cast<u32>(reinterpret_cast<u64>(*outPtr)), obj->inner->handle);
    if (sub_1405399D4(obj->inner->handle) != 0) {
        return 2;
    }
    return *outPtr == nullptr ? 1 : 0;
}

// 0x141d16730 (101B) - sub_141D16730
i32 sub_141D16730(SoundReallocVec* vec) {
    const u32 newCap = vec->capacity * 2;
    vec->capacity = newCap;
    vec->items = sub_141C97E40(g_soundSys_142BCD7B0->allocator, vec->items, newCap * 8, "", 0xD6, 0);
    return vec->items ? 0 : 0x2B;
}

// 0x141ca1e90 (101B) - sub_141CA1E90
SoundInitQueue* sub_141CA1E90(SoundInitQueue* q) {
    q->main.prev = &q->main;
    q->main.next = &q->main;
    q->main.owner = nullptr;
    sub_141CA1180(q->inner);
    q->tailPtr = nullptr;
    q->sub.prev = &q->sub;
    q->sub.next = &q->sub;
    q->sub.owner = nullptr;
    q->activePtr = nullptr;
    q->auxPtr = nullptr;
    q->readyFlag = 0;
    q->stateCount = 0;
    return q;
}

// 0x141c8f160 (101B) - sub_141C8F160
i32 sub_141C8F160(void* obj) {
    i32 count = 0;
    void** vtbl = *reinterpret_cast<void***>(obj);
    if (reinterpret_cast<i32 (*)(void*, i32*)>(vtbl[0x108 / 8])(obj, &count) == 0) {
        for (i32 i = 0; i < count; ++i) {
            SoundModeItem* item = nullptr;
            if (reinterpret_cast<i32 (*)(void*, i32, SoundModeItem**)>(vtbl[0x110 / 8])(obj, i, &item) == 0) {
                item->modeTag = static_cast<u16>(i);
            }
        }
    }
    return 0;
}

// 0x141516770 (100B) - sub_141516770
void sub_141516770(const SoundErrInfo* info) {
    void** obj = (g_errSink_142BAC8A8.tagged & 1u)
        ? reinterpret_cast<void**>(g_errSink_142BAC8A8.tagged & ~1ULL)
        : reinterpret_cast<void**>(&g_errSink_142BAC8A8);
    if (!obj) {
        return;
    }
    u8 ok = 1;
    const char* s1 = info->msg;
    const char* s2 = "No Error";
    void** vtbl = reinterpret_cast<void**>(obj[0]);
    reinterpret_cast<void (*)(void*, u8*, const char**, const char**)>(vtbl[1])(obj, &ok, &s1, &s2);
}

static inline i32 queryCapsRate(u8* adjusted, u32* outRate, i32 (*initFn)(SoundCapsState*), u32 SoundCapsState::* field) {
    auto* s = adjusted ? reinterpret_cast<SoundCapsState*>(adjusted - 0x38) : nullptr;
    if (!outRate) {
        return 0x25;
    }
    if (!s->initialized) {
        const i32 err = initFn(s);
        if (err != 0) {
            return err;
        }
    }
    *outRate = s->*field;
    return 0;
}

// 0x141d460c0 (99B) - sub_141D460C0
i32 sub_141D460C0(u8* p, u32* out) { return queryCapsRate(p, out, sub_141D45590, &SoundCapsState::wasapiRate); }
// 0x141d41d30 (99B) - sub_141D41D30
i32 sub_141D41D30(u8* p, u32* out) { return queryCapsRate(p, out, sub_141D405B0, &SoundCapsState::asioRate); }

// 0x141d3ddf0 (99B) - sub_141D3DDF0
i32 sub_141D3DDF0(SoundRangeEdit* e, u32 start, u32 len) {
    if (start >= e->totalLen || start + len > e->totalLen) {
        return 0x25;
    }
    sub_141D3D5A0(e);
    e->selStart = start;
    e->selLen = len;
    sub_141D3D7F0(e);
    return 0;
}

// 0x141ca4cd0 (99B) - sub_141CA4CD0
SoundNodeBase* sub_141CA4CD0(SoundNodeBase* n) {
    sub_141C8A3A0(n);
    n->vtable = &g_nodeVtbl_142859C28;
    n->indexVal = -1;
    n->stateFlags = 0;
    n->link.prev = &n->link;
    n->link.next = &n->link;
    n->link.owner = nullptr;
    n->parentPtr = nullptr;
    n->modeKind = 1;
    n->extraPtr = nullptr;
    n->extraCount = 0;
    return n;
}

// 0x141d4c5e0 (96B) - sub_141D4C5E0
i32 sub_141D4C5E0(SoundTriInit* t, const SoundTriArg* src) {
    if (!t->handle || t->isInit) {
        return 0x21;
    }
    sub_141D668D0(t->slotA, src->a);
    sub_141D668D0(t->slotB, src->b);
    sub_141D668D0(t->slotC, src->c);
    t->isInit = 1;
    return 0;
}

// 0x141ce8870 (96B) - sub_141CE8870
i32 sub_141CE8870(SoundAttachState* a, u64 /*unused*/, u32 dummy) {
    if (!a->child) {
        return 0x25;
    }
    if (a->owner->flags & 1u) {
        if (!sub_141D4E630(a, a->child, dummy)) {
            return 0x21;
        }
        a->attached = 1;
    }
    return 0;
}

// 0x141cdb320 (96B) - sub_141CDB320
i32 sub_141CDB320(void* ctx, u64 cond, const u32* valPtr) {
    if (!valPtr) {
        return 0x25;
    }
    if (cond) {
        u32 tmp = *valPtr;
        return sub_141CDB3D0(ctx, reinterpret_cast<u8*>(cond), &tmp, 1, 0, g_cbA_141CDB380);
    }
    return sub_141CDB3D0(ctx, nullptr, nullptr, 0, 0, g_cbB_141CDA420);
}

// 0x141cd16d0 (96B) - sub_141CD16D0
void sub_141CD16D0(SoundResetObj* r) {
    if (r->sub50) {
        sub_141CCFB00(r->sub50);
        r->sub50 = nullptr;
    }
    if (r->buf250) {
        sub_141C97A20(g_soundSys_142BCD7B0->allocator, r->buf250, "", 0x7E);
        r->buf250 = nullptr;
    }
    sub_141CD1480(r);
}

// 0x141d4c4d0 (95B) - sub_141D4C4D0
void sub_141D4C4D0(SoundClose5* c) {
    if (c->handle) {
        c->active = 0;
        sub_14053992C(c->handle);
        c->handle = nullptr;
    }
    sub_141D64CD0(c->s5);
    sub_141D64CD0(c->s4);
    sub_141D64CD0(c->s3);
    sub_141D64CD0(c->s2);
    sub_141D64CD0(c->s1);
}

// 0x141524800 (95B) - sub_141524800
void* sub_141524800(void* ptr, u64 /*unused*/, u32 bytes) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
    u32 hash = 0x811C9DC5u;
    for (const char* p = file; *p; ++p) {
        hash ^= static_cast<u8>(*p);
        hash *= 0x01000193u;
    }
    return sub_14020B310(ptr, bytes, 0x16, file, hash, 0xC5, 0);
}

// 0x141d470a0 (94B) - sub_141D470A0
i32 sub_141D470A0(u8* adjusted) {
    auto* s = adjusted ? reinterpret_cast<SoundStopSub*>(adjusted - 0x38) : nullptr;
    if (s->stream) {
        void** vtbl = *reinterpret_cast<void***>(s->stream);
        reinterpret_cast<void (*)(void*)>(vtbl[0x90 / 8])(s->stream);
    }
    const i32 err = sub_141CD1950(s);
    if (err == 0 && s->stream) {
        void** vtbl = *reinterpret_cast<void***>(s->stream);
        reinterpret_cast<void (*)(void*)>(vtbl[2])(s->stream);
        s->stream = nullptr;
    }
    return err;
}

// 0x141c7c0f0 (94B) - sub_141C7C0F0
SoundZeroInit* sub_141C7C0F0(SoundZeroInit* z) {
    sub_141CA1E60(z);
    z->vtable = &g_zeroVtbl_1428590A0;
    for (u64& slot : z->slots) {
        slot = 0;
    }
    z->flags40 = 0;
    return z;
}

// 0x141d56340 (93B) - sub_141D56340
i32 sub_141D56340(void* a, void* b, void* c, void* d, u32 e, const u64* src) {
    u64 copy[4]{ src[0], src[1], src[2], src[3] };
    const i32 err = sub_141D55EE0(a, b, c, d, e, copy);
    if (err == 0) {
        sub_141D56140(a, c);
    }
    return err;
}

// 0x141cdcae0 (93B) - sub_141CDCAE0
char* sub_141CDCAE0(char* buf, i32 cap) {
    if (!buf) {
        return nullptr;
    }
    const i32 len = sub_141CA00F0(buf);
    if (len * 2 + 2 > cap) {
        return nullptr;
    }
    for (i32 i = len; i >= 0; --i) {
        buf[i * 2] = buf[i];
        buf[i * 2 + 1] = 0;
    }
    return buf;
}

// 0x141ca8ac0 (93B) - sub_141CA8AC0
i32 sub_141CA8AC0(SoundEnvHolder* h) {
    if (h->entry) {
        void* lock = h->dev->lock;
        sub_141CA04F0(lock);
        if (sub_141C9F390(h, h->entry) == 0) {
            h->entry = nullptr;
        }
        sub_141CA0570(lock);
    }
    return 0;
}

// 0x141c92630 (93B) - sub_141C92630
float sub_141C92630(SoundLerpObj* obj, float target) {
    float scale = 1.0f;
    sub_141C81D50(obj->curve, 0, 0, &scale);
    if (target > obj->prevVal && scale != g_one_1425E4858) {
        return (target - obj->prevVal) * scale + obj->prevVal;
    }
    return target;
}

// 0x141d44cc0 (92B) - sub_141D44CC0
i32 sub_141D44CC0(SoundDualStop* s) {
    if (!s->enabled) {
        return 0;
    }
    i32 err = sub_141CA1280(s->queueA);
    if (err != 0) {
        return err;
    }
    s->running = 0;
    err = sub_141CA1280(s->queueB);
    if (err != 0) {
        return err;
    }
    void** vtbl = *reinterpret_cast<void***>(s->device);
    return reinterpret_cast<i32 (*)(void*)>(vtbl[0x58 / 8])(s->device) < 0 ? 0x39 : 0;
}

// 0x141cb2250 (92B) - sub_141CB2250
i32 sub_141CB2250(SoundClearBuf* b) {
    b->usedBytes = 0;
    if (b->dataPtr) {
        sub_1404FFA10(b->dataPtr, 0, b->dataBytes);
    }
    return 0;
}

} // namespace
