#include "wow/sound.h"
#include <cstdint>

namespace {

using wow::i32;
using i64 = int64_t;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::u8;

struct SoundChildRec {
    void** vtable;          // +0x00
    u8 pad8[0x15C];
    i32 state164;           // +0x164
};

struct SoundGroupList {
    u8 pad0[0x10];
    i32 count10;            // +0x10
    u32 pad14;
    SoundChildRec** items18; // +0x18
};

struct SoundDspCore {
    u8 pad0[0x1E0];
    void* ptr1E0;           // +0x1E0
};

struct SoundDspNode {
    u8 pad0[0x38];
    u32 val38;              // +0x38
    u8 pad3C[0x1C];
    SoundDspCore* core58;   // +0x58
    u8 pad60[0x198];
    void (*notify1F8)(SoundDspNode*, i32, u32, u32); // +0x1F8
};

struct SoundDevCaps {
    u8 pad0[0x7C0];
    u32 rate7C0;            // +0x7C0
    u32 pad7C4;
    i32 max7C8;             // +0x7C8
    i32 cur7CC;             // +0x7CC
    u8 pad7D0[0x1C];
    i32 mul7EC;             // +0x7EC
    u8 pad7F0[0x8F48];
    u8 extra9738[8];        // +0x9738
};

struct SoundDumpObj {
    u8 pad0[0x28];
    SoundDevCaps* dev28;    // +0x28
    u8 pad30[0x8];
    u8 body38[0x58];        // +0x38
    void* slot90;           // +0x90
    void* slot98;           // +0x98
    u8 padA0[0xC0];
    u32 id160;              // +0x160
    u8 pad164[0x2C];
    i32 (*dump190)(void*, void*); // +0x190
    u8 pad198[0x38];
    void* extra1D0;         // +0x1D0
};

struct SoundSlotWrap {
    u64 tagged;
};

struct SoundDualSlot {
    SoundSlotWrap first;    // +0x00
    SoundSlotWrap second;   // +0x28
};

struct SoundFadeObj {
    u8 pad0[0x90];
    void* mgr90;            // +0x90
    u8 pad98[0xF0];
    void* last188;          // +0x188
};

struct SoundSubDesc {
    u8 pad0[0x8];
    float gain8;            // +0x08
    u8 padC[0x2C];
};

struct SoundDriverBase {
    void** vtable;          // +0x00
    u8 pad8[0x20];
    SoundDevCaps* dev28;    // +0x28
    void* sys30;            // +0x30
    u8 pad38[0xD0];
    i32 modeCount108;       // +0x108
    u32 pad10C;
    SoundSubDesc* modes110; // +0x110
    u8 pad118[0xD8];
    float volA1F0;          // +0x1F0
    float volB1F4;          // +0x1F4
    u32 rate1F8;            // +0x1F8
    u8 pad1FC[0x3C];
    u16 word238;            // +0x238
};

struct SoundLinkNode {
    SoundLinkNode* prev;    // +0x00
    SoundLinkNode* next;    // +0x08
    SoundLinkNode* owner10; // +0x10
};

struct SoundWorkerObj {
    u8 pad0[0x8];
    SoundLinkNode link8;    // +0x08
    u8 pad20;
    u8 flag21;              // +0x21
    u8 pad22[0x78E];
    void* sub7B0;           // +0x7B0
    u8 pad7B8[0x9A90];
    u8 threadA248[8];       // +0xA248
};

struct SoundChanCfg {
    u8 pad0[0x240];
    i32 count240;           // +0x240
};

struct SoundChanOwner {
    u8 pad0[0x228];
    SoundChanCfg* cfg228;   // +0x228
};

struct SoundChanSlot {
    u8 pad0[0x28];
    void* dsp28;            // +0x28
    u8* subArr30;           // +0x30
    u8 pad38[0x48];
};

struct SoundSysHolder {
    u8 pad0[0x8];
    void* mem8;             // +0x08
};

struct SoundHandleObj {
    void** vtable;          // +0x00
    u8 pad8[0x1A8];
    u8* meta1B0;            // +0x1B0
    u32 state1B8;           // +0x1B8
};

struct SoundMeta914 {
    u8 pad0[0x914];
    u32 type914;            // +0x914
};

struct SoundCtorObj {
    u8 pad0[0x18];
    i32 idx18;              // +0x18
};

struct SoundEventEntry {
    u8 pad0[0x5];
    u8 active5;             // +0x05
    u8 pad6[2];
    void* handle8;          // +0x08
    u8 pad10[0x28];
};

struct SoundIoVtbl {
    void** vtable;          // +0x00
    u8 pad8[0x44];
    u32 flags4C;            // +0x4C
};

struct SoundBankList {
    u8 pad0[0xC0];
    i32 countC0;            // +0xC0
    u32 padC4;
    SoundIoVtbl* itemsC8[1]; // +0xC8
};

struct SoundGainGroup {
    u8 pad0[0x88];
    u32 count88;            // +0x88
    u32 pad8C;
    void* children90[1];    // +0x90
    u8 pad98[0xE8];
    float gain180;          // +0x180
};

struct SoundCodecCb {
    u8 pad0[0x1A8];
    u32 flags1A8;           // +0x1A8
    u32 pad1AC;
    u8* sys1B0;             // +0x1B0
    u8 pad1B8[0x50];
    i32 (*readCb208)(void*, u32, u32, void*, void*); // +0x208
    u8 pad210[0x10];
    i32 (*seekCb220)(void*, u32, void*); // +0x220
    void* alt228;           // +0x228
    void* handle238;        // +0x238
    void* user240;          // +0x240
};

struct SoundSysCb96C0 {
    u8 pad0[0x96C0];
    i32 (*readCb)(void*, u32, u32, void*, void*); // +0x96C0
    u8 pad96C8[0x10];
    i32 (*seekCb)(void*, u32, void*); // +0x96D8
    void* alt96E0;          // +0x96E0
};

struct SoundInfoOwner {
    u8 pad0[0x58];
    u8* dev58;              // +0x58
    u8 pad60[0x68];
    u32 idxC8;              // +0xC8
};

struct SoundDevInfo {
    u8 pad0[0x38];
    u8 inner38[8];          // +0x38
    u8 pad40[0xA0];
    i32 (*queryE0)(void*, u32, void*); // +0xE0
};

struct SoundStreamPair {
    u32 val0;               // +0x00
    u32 val4;               // +0x04
    u32 sum8;               // +0x08
};

struct SoundStreamPos {
    u8 pad0[0x8];
    u32 base8;              // +0x08
};

struct SoundRefObj {
    u8 pad0[0x1B0];
    void* mem1B0;           // +0x1B0
    i32 refCount1B8;        // +0x1B8
};

struct SoundSubRefObj {
    void* handle;           // +0x00
    u8 pad8[0x8];
    void* user10;           // +0x10
    u8 pad18[0x8];
    u8 inner20[8];          // +0x20
    u8 pad28[0x2F0];
    i32 (*cb318)(void*, void*, u32); // +0x318
};

struct SoundInitObj {
    void* handle;           // +0x00
    u8 pad8[0x8];
    u8 a10[0x18];           // +0x10
    u8 b28[0x30];           // +0x28
    u8 c58[0x30];           // +0x58
    u8 initDone88;          // +0x88
};

struct SoundPairArg {
    u8 a[8];
    u8 b[8];
    u8 c[8];
};

struct SoundRangeCfg {
    u8 pad0[0x1AC];
    float minVal;           // +0x1AC
    u8 pad1B0[0x8];
    float maxVal;           // +0x1B8
};

struct SoundDestroySub {
    u8 pad0[0x78];
    void* child78;          // +0x78
    u8 pad80[0x80];
    u8 slots100[8 * 0x18];  // +0x100
    u8 pad1C0[0x380];
    void* extra540;         // +0x540
};

struct SoundDestroyWrap {
    void* head0;            // +0x00
    SoundDestroySub* sub8;  // +0x08
};

extern "C" {
void sub_141CA0AC0(void* dst, i32 a, u32 b, u32 c); // 0x141CA0AC0
i32 sub_141CA45E0(void* obj, i32 a, u32 b, u32 c); // 0x141CA45E0
void sub_141CA4140(void* obj, u32* outVal, u32 c); // 0x141CA4140
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
i32 sub_141C9E9B0(void* q, void* a, u32 b, u32 c, void* d); // 0x141C9E9B0
i32 sub_141C7C400(void* obj, u8 flag); // 0x141C7C400
void sub_141CE0770(void* thr); // 0x141CE0770
void sub_141C97A20(void* mem, void* ptr, const char* file, i32 line); // 0x141C97A20
i32 sub_141C9D830(void* dsp, u32 a, u32 b); // 0x141C9D830
void* sub_141C97500(void* mem, u32 sz, const char* file, i32 line, u32 flags, u8 zero); // 0x141C97500
i32 sub_141C8F430(void* mgr, SoundHandleObj** outObj); // 0x141C8F430
u8 sub_141CDE1F0(void* obj, void* extra); // 0x141CDE1F0
void sub_1404FFA10(void* dst, i32 val, u64 len); // 0x1404FFA10
i64 sub_141D4C980(void* s, void* dst, u32 a, u64 b); // 0x141D4C980
void sub_141D71900(void* p); // 0x141D71900
void sub_1401FE520(void* p); // 0x1401FE520
void sub_1402F73C0(char* dst, const char* fmt, double val); // 0x1402F73C0
void sub_141D668D0(void* dst, const void* src); // 0x141D668D0
void sub_141D4CE90(void* a, void* b); // 0x141D4CE90
void sub_14051D778(void* p); // 0x14051D778
void sub_141D66C00(void* p); // 0x141D66C00
void sub_141D68FD0(void* p); // 0x141D68FD0
void sub_1411C9B40(void* p); // 0x1411C9B40

extern void* g_soundSys_142BCD7B0; // 0x142BCD7B0
extern void* g_soundCrit_14325F7A8; // 0x14325F7A8
extern void (*g_initCS_1425D0520)(void*); // 0x1425D0520
extern void* (*g_createEvA_1425D05A8)(void*, i32, i32, void*); // 0x1425D05A8
extern void* (*g_createEvB_1425D0BC8)(void*, i32, void*); // 0x1425D0BC8
extern void (*g_closeEv_1425D0418)(void*); // 0x1425D0418
extern SoundEventEntry* g_soundEvs_14327BC08; // 0x14327BC08
extern const float g_one_1425E4858; // 0x1425E4858
extern SoundSlotWrap g_errSink_142BAC8A8; // 0x142BAC8A8
extern SoundSlotWrap g_twSink_142BAC8F8; // 0x142BAC8F8
}

static inline void freePtr(void* p, const char* file, i32 line) {
    reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(p, file, line, 0);
}

static inline void destroyWrap(SoundSlotWrap* slot) {
    void** obj = (slot->tagged & 1u)
        ? reinterpret_cast<void**>(slot->tagged & ~1ULL)
        : reinterpret_cast<void**>(slot);
    if (!obj) {
        return;
    }
    void** vtbl = reinterpret_cast<void**>(obj[0]);
    reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(obj, 0);
    if (slot->tagged & 1u) {
        freePtr(reinterpret_cast<void*>(slot->tagged & ~1ULL), nullptr, -6);
    }
    slot->tagged = 1;
}

static inline i32 dispatchDriverModes(SoundDriverBase* drv) {
    g_soundSys_142BCD7B0 = drv->sys30;
    for (i32 i = 0; i < drv->modeCount108; ++i) {
        auto fn = reinterpret_cast<i32 (*)(SoundDriverBase*, i32, float)>(drv->vtable[0x68 / 8]);
        const i32 err = fn(drv, i, drv->modes110[i].gain8);
        if (err != 0) {
            return err;
        }
    }
    return 0;
}

// 0x141cab030 (157B) - sub_141CAB030
i32 sub_141CAB030(SoundGroupList* list, void* out) {
    if (!list->items18) {
        return 0;
    }
    sub_141CA0AC0(out, 0, 0x8000, static_cast<u32>(list->count10 << 3));
    for (i32 i = 0; i < list->count10; ++i) {
        SoundChildRec* c = list->items18[i];
        if (!c) {
            continue;
        }
        const i32 s = c->state164;
        if (s == 1 || s == 2 || s == 5 || s == 6 || s == 8) {
            const i32 err = reinterpret_cast<i32 (*)(SoundChildRec*, void*)>(c->vtable[2])(c, out);
            if (err != 0) {
                return err;
            }
        }
    }
    return 0;
}

// 0x141c8dca0 (157B) - sub_141C8DCA0
i32 sub_141C8DCA0(SoundDspNode* n, i32 a, u32 val) {
    if (!n->core58->ptr1E0) {
        return 0x14;
    }
    const i32 err = sub_141CA45E0(n->core58, a, val, 2);
    u32 outVal = val;
    sub_141CA4140(n->core58, &outVal, 2);
    n->val38 = outVal;
    if (n->notify1F8) {
        n->notify1F8(n, a, outVal, 2);
    }
    return err;
}

// 0x141c9e330 (153B) - sub_141C9E330
i32 sub_141C9E330(SoundDumpObj* obj, void* out) {
    sub_141CA0AC0(out, 0, 0x4000, obj->id160);
    if (obj->slot98 && !obj->slot90) {
        const i32 mx = obj->dev28->cur7CC >= obj->dev28->max7C8 ? obj->dev28->cur7CC : obj->dev28->max7C8;
        const u32 sz = static_cast<u32>((mx * obj->dev28->mul7EC) * 4 + 0x10);
        sub_141CA0AC0(out, 0, 0x4000, sz);
    }
    if (obj->dump190) {
        const i32 err = obj->dump190(obj->body38, out);
        if (err != 0) {
            return err;
        }
    }
    return 0;
}

// 0x141543040 (151B) - sub_141543040
void sub_141543040(SoundDualSlot* dual) {
    destroyWrap(&dual->second);
    destroyWrap(&dual->first);
}

// 0x141c8f590 (148B) - sub_141C8F590
i32 sub_141C8F590(SoundFadeObj* obj, void* ev, void* ctx) {
    if (!ev) {
        return 0x25;
    }
    if (!obj->mgr90) {
        return 0x24;
    }
    void* q = nullptr;
    void** vtbl = *reinterpret_cast<void***>(obj->mgr90);
    i32 err = reinterpret_cast<i32 (*)(void*, void**)>(vtbl[0x138 / 8])(obj->mgr90, &q);
    if (err == 0) {
        err = sub_141C9E9B0(q, ev, 0, 0, ctx);
        if (err == 0) {
            obj->last188 = ev;
        }
    }
    return err;
}

// 0x141cc3050 (146B) - sub_141CC3050
i32 sub_141CC3050(SoundDriverBase* drv) {
    g_soundSys_142BCD7B0 = drv->sys30;
    drv->volB1F4 = 1.0f;
    drv->volA1F0 = 1.0f;
    drv->rate1F8 = drv->dev28->rate7C0;
    return dispatchDriverModes(drv);
}

// 0x141cb9630 (137B) - sub_141CB9630
i32 sub_141CB9630(u8* adjusted) {
    auto* drv = adjusted ? reinterpret_cast<SoundDriverBase*>(adjusted - 0x38) : nullptr;
    drv->word238 = 0xFFFF;
    return dispatchDriverModes(drv);
}

// 0x141caffb0 (112B) - sub_141CAFFB0
i32 sub_141CAFFB0(SoundDriverBase* drv) {
    return dispatchDriverModes(drv);
}

// 0x141c86140 (146B) - sub_141C86140
i32 sub_141C86140(SoundWorkerObj* w) {
    if (w->flag21) {
        const i32 err = sub_141C7C400(w, 0);
        if (err != 0) {
            return err;
        }
    }
    if (w->sub7B0) {
        void** vtbl = *reinterpret_cast<void***>(w->sub7B0);
        reinterpret_cast<void (*)(void*)>(vtbl[0])(w->sub7B0);
        w->sub7B0 = nullptr;
    }
    sub_141CE0770(w->threadA248);
    SoundLinkNode* l = &w->link8;
    l->owner10->prev = l->prev;
    l->prev->next = l->next;
    l->next = l;
    l->prev = l;
    l->owner10 = nullptr;
    auto* sys = static_cast<SoundSysHolder*>(g_soundSys_142BCD7B0);
    sub_141C97A20(sys->mem8, w, "", 0x1181);
    return 0;
}

// 0x141cdf250 (140B) - sub_141CDF250
i32 sub_141CDF250(SoundChanSlot* base, i32 idx, SoundChanOwner* owner) {
    SoundChanSlot* s = base + idx;
    if (!s->dsp28) {
        return 0;
    }
    for (i32 i = 0; i < owner->cfg228->count240; ++i) {
        if (s->subArr30) {
            *reinterpret_cast<void**>(s->subArr30 + static_cast<size_t>(i) * 0x28 + 0x18) = nullptr;
        }
    }
    i32 err = sub_141C9D830(s->dsp28, 0, 0);
    if (err == 0) {
        void** vtbl = *reinterpret_cast<void***>(s->dsp28);
        err = reinterpret_cast<i32 (*)(void*, u8)>(vtbl[8])(s->dsp28, 1);
        if (err == 0) {
            s->dsp28 = nullptr;
        }
    }
    return err;
}

// 0x141d1cad0 (138B) - sub_141D1CAD0
i32 sub_141D1CAD0(void** outHandle, const void* sec, i32 useB) {
    u8 attr[0x110]{};
    void* h = nullptr;
    if (!sec) {
        h = g_createEvA_1425D05A8(nullptr, 0, 0, nullptr);
    } else if (useB) {
        h = g_createEvB_1425D0BC8(nullptr, 0, attr);
    } else {
        h = g_createEvA_1425D05A8(nullptr, 0, 0, attr);
    }
    *outHandle = h;
    return h != nullptr ? 1 : 0;
}

// 0x141d4ce00 (134B) - sub_141D4CE00
void sub_141D4CE00(void* a, SoundDestroyWrap* w) {
    sub_141D4CE90(a, w);
    if (w->sub8->extra540) {
        sub_14051D778(w->sub8->extra540);
    }
    sub_141D66C00(w->sub8->child78);
    for (i32 i = 0; i < 8; ++i) {
        sub_141D68FD0(w->sub8->slots100 + static_cast<size_t>(i) * 0x18);
    }
    sub_14051D778(w->sub8);
    sub_14051D778(w->head0);
    sub_14051D778(w);
}

// 0x141ca7d00 (133B) - sub_141CA7D00
i32 sub_141CA7D00(SoundBankList* list) {
    if (!list->itemsC8[0]) {
        return 0x24;
    }
    for (i32 i = 0; i < list->countC0; ++i) {
        SoundIoVtbl* item = list->itemsC8[i];
        const i32 err = reinterpret_cast<i32 (*)(SoundIoVtbl*)>(item->vtable[0x50 / 8])(item);
        if (err != 0) {
            return err;
        }
        item->flags4C = (item->flags4C & ~0x90u) | 0x40u;
    }
    return 0;
}

// 0x141c941a0 (133B) - sub_141C941A0
i32 sub_141C941A0(SoundGainGroup* g, float val) {
    if (!g->children90[0]) {
        return 0x24;
    }
    if (val < 0.0f) {
        val = 0.0f;
    }
    if (val > g_one_1425E4858) {
        val = g_one_1425E4858;
    }
    g->gain180 = val;
    for (u32 i = 0; i < g->count88; ++i) {
        void* ch = g->children90[i];
        void** vtbl = *reinterpret_cast<void***>(ch);
        const i32 err = reinterpret_cast<i32 (*)(void*, float)>(vtbl[0xE8 / 8])(ch, val);
        if (err != 0) {
            return err;
        }
    }
    return 0;
}

// 0x141c74fa0 (127B) - sub_141C74FA0
i32 sub_141C74FA0(void* mgr, void* a, void* b, void* c, void* d) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    if (obj->state1B8 != 0 && obj->state1B8 != 7) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, void*, void*, void*, void*)>(obj->vtable[0xC0 / 8])(obj, a, b, c, d);
}

// 0x141c750d0 (125B) - sub_141C750D0
i32 sub_141C750D0(void* mgr, void* a, u32 b, void* c, u32 d) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    if (obj->state1B8 != 0 && obj->state1B8 != 7) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, void*, u32, void*, u32)>(obj->vtable[0x160 / 8])(obj, a, b, c, d);
}

// 0x141c75be0 (123B) - sub_141C75BE0
i32 sub_141C75BE0(void* mgr, i32 a, i32 b, i32 c, u32 d) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    if (obj->state1B8 != 0 && obj->state1B8 != 7) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, i32, i32, i32, u32)>(obj->vtable[0x158 / 8])(obj, a, b, c, d);
}

// 0x141c75f50 (122B) - sub_141C75F50
i32 sub_141C75F50(void* mgr, void* a, void* b, i32 c, u32 d) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    if (obj->state1B8 != 0 && obj->state1B8 != 7) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, void*, void*, i32, u32)>(obj->vtable[0x40 / 8])(obj, a, b, c, d);
}

// 0x141c759b0 (114B) - sub_141C759B0
i32 sub_141C759B0(void* mgr, float x, float y, float z) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    if (obj->state1B8 != 0 && obj->state1B8 != 5 && obj->state1B8 != 7) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, float, float, float)>(obj->vtable[0x78 / 8])(obj, x, y, z);
}

// 0x141c75ee0 (108B) - sub_141C75EE0
i32 sub_141C75EE0(void* mgr, float x, float y, float z) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    if (obj->state1B8 != 0 && obj->state1B8 != 7) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, float, float, float)>(obj->vtable[0x58 / 8])(obj, x, y, z);
}

// 0x141c75530 (111B) - sub_141C75530
i32 sub_141C75530(void* mgr, i32 a, void* b) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    const u32 t = obj->meta1B0 ? reinterpret_cast<const SoundMeta914*>(obj->meta1B0)->type914 : 0u;
    if (obj->state1B8 != 0 && t != 0x15u) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, i32, void*)>(obj->vtable[0xA0 / 8])(obj, a, b);
}

// 0x141c75770 (110B) - sub_141C75770
i32 sub_141C75770(void* mgr, void* a, void* b, void* c) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    if (obj->state1B8 != 0 && obj->state1B8 != 7) return 0x36;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, void*, void*, void*)>(obj->vtable[0x60 / 8])(obj, a, b, c);
}

// 0x141c7b4e0 (103B) - sub_141C7B4E0
i32 sub_141C7B4E0(void* mgr, float x, float y, float z, u32 d) {
    SoundHandleObj* obj = nullptr;
    i32 err = sub_141C8F430(mgr, &obj);
    if (err != 0) return err;
    return reinterpret_cast<i32 (*)(SoundHandleObj*, float, float, float, u32)>(obj->vtable[0xA0 / 8])(obj, x, y, z, d);
}

// 0x141ccf130 (123B) - sub_141CCF130
i32 sub_141CCF130(SoundCodecCb* c, void* out) {
    auto* sys = reinterpret_cast<SoundSysCb96C0*>(c->sys1B0);
    auto readFn = c->readCb208 ? c->readCb208 : sys->readCb;
    i32 err = 0;
    if (readFn) {
        err = readFn(out, (c->flags1A8 >> 2) & 1u, 0, &c->handle238, &c->user240);
        if (err != 0) {
            return err;
        }
    }
    void** vtbl = *reinterpret_cast<void***>(c);
    err = reinterpret_cast<i32 (*)(SoundCodecCb*, i32)>(vtbl[7])(c, 0);
    if (err == 0x14) {
        c->flags1A8 &= ~1u;
        return 0;
    }
    return err;
}

// 0x141ccf210 (109B) - sub_141CCF210
i32 sub_141CCF210(SoundCodecCb* c) {
    auto* sys = reinterpret_cast<SoundSysCb96C0*>(c->sys1B0);
    if (c->alt228 || sys->alt96E0) {
        return 0;
    }
    auto seekFn = c->seekCb220 ? c->seekCb220 : sys->seekCb;
    return seekFn ? seekFn(c->handle238, 0, c->user240) : 0;
}

// 0x141ca0470 (120B) - sub_141CA0470
i32 sub_141CA0470(void** out, bool useStatic) {
    if (!out) {
        return 0x25;
    }
    void* cs = nullptr;
    if (useStatic) {
        cs = g_soundCrit_14325F7A8;
    } else {
        auto* sys = static_cast<SoundSysHolder*>(g_soundSys_142BCD7B0);
        cs = sub_141C97500(sys->mem8, 0x28, "", 0x1D6, 0x200000, 0);
        if (!cs) {
            *out = nullptr;
            return 0x2B;
        }
    }
    *out = cs;
    g_initCS_1425D0520(cs);
    return 0;
}

// 0x141518060 (120B) - sub_141518060
void sub_141518060(void** node, u64 /*a2*/, u32 code) {
    sub_1411C9B40(*node);
    freePtr(node, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Social\\TwitterClient.cpp", 0x99);
    void** obj = (g_twSink_142BAC8F8.tagged & 1u)
        ? reinterpret_cast<void**>(g_twSink_142BAC8F8.tagged & ~1ULL)
        : reinterpret_cast<void**>(&g_twSink_142BAC8F8);
    if (obj) {
        u32 tmp = code;
        void** vtbl = reinterpret_cast<void**>(obj[0]);
        reinterpret_cast<void (*)(void*, u32*)>(vtbl[1])(obj, &tmp);
    }
}

// 0x141c8aed0 (107B) - sub_141C8AED0
i32 sub_141C8AED0(SoundInfoOwner* owner, u32* outVal) {
    u8 buf[0x128]{};
    sub_1404FFA10(buf, 0, 0x128);
    auto* dev = reinterpret_cast<SoundDevInfo*>(owner->dev58);
    const i32 err = dev->queryE0(dev ? dev->inner38 : nullptr, owner->idxC8, buf);
    if (err == 0) {
        *outVal = *reinterpret_cast<const u32*>(buf + 0x104);
    }
    return err;
}

// 0x141ce25a0 (105B) - sub_141CE25A0
i32 sub_141CE25A0(SoundStreamPair* pair, SoundStreamPos* s) {
    if (sub_141D4C980(s, &pair->val4, 4, 1) != 1) {
        return 5;
    }
    if (sub_141D4C980(s, &pair->val0, 4, 1) != 1) {
        return 5;
    }
    pair->sum8 = s->base8 + pair->val0;
    return 0;
}

// 0x141ca8330 (105B) - sub_141CA8330
i32 sub_141CA8330(SoundDumpObj* obj, void* out) {
    sub_141C9E330(obj, out);
    if (obj->extra1D0) {
        const i32 mx = obj->dev28->cur7CC >= obj->dev28->max7C8 ? obj->dev28->cur7CC : obj->dev28->max7C8;
        if (!sub_141CDE1F0(obj->dev28->extra9738, obj->extra1D0)) {
            sub_141CA0AC0(out, 0, 0x4000, static_cast<u32>(mx) << 16);
        }
    }
    return 0;
}

// 0x1415163e0 (105B) - sub_1415163E0
void sub_1415163E0() {
    void** obj = (g_errSink_142BAC8A8.tagged & 1u)
        ? reinterpret_cast<void**>(g_errSink_142BAC8A8.tagged & ~1ULL)
        : reinterpret_cast<void**>(&g_errSink_142BAC8A8);
    if (!obj) {
        return;
    }
    u8 flag = 0;
    const char* s1 = "";
    const char* s2 = "Unknown Error";
    void** vtbl = reinterpret_cast<void**>(obj[0]);
    reinterpret_cast<void (*)(void*, u8*, const char**, const char**)>(vtbl[1])(obj, &flag, &s1, &s2);
}

// 0x141d595e0 (104B) - sub_141D595E0
i32 sub_141D595E0(SoundSubRefObj* obj, void* user) {
    if (!obj->handle) {
        return -129;
    }
    if (!obj->cb318 || obj->cb318(obj->handle, user, 0) == -1) {
        return -128;
    }
    obj->user10 = user;
    sub_141D71900(obj->inner20);
    return 0;
}

// 0x141ce0700 (104B) - sub_141CE0700
void sub_141CE0700(SoundRefObj* obj) {
    --obj->refCount1B8;
    if (obj->refCount1B8 <= 0) {
        obj->refCount1B8 = 0;
        if (obj->mem1B0) {
            sub_1401FE520(obj->mem1B0);
            auto* sys = static_cast<SoundSysHolder*>(g_soundSys_142BCD7B0);
            sub_141C97A20(sys->mem8, obj->mem1B0, "", 0x1BE);
            obj->mem1B0 = nullptr;
        }
    }
}

// 0x141cb64c0 (104B) - sub_141CB64C0
i32 sub_141CB64C0(const SoundRangeCfg* cfg, i32 idx, float* outVal, char* outStr) {
    float v = 0.0f;
    if (idx == 0) {
        v = cfg ? cfg->minVal : 0.0f;
    } else if (idx == 1) {
        v = cfg ? cfg->maxVal : 0.0f;
    } else {
        return 0;
    }
    *outVal = v;
    sub_1402F73C0(outStr, "%.02f", static_cast<double>(v));
    return 0;
}

// 0x141d4c570 (102B) - sub_141D4C570
i32 sub_141D4C570(SoundInitObj* obj, const SoundPairArg* src) {
    if (!obj->handle || obj->initDone88) {
        return 0x21;
    }
    sub_141D668D0(obj->a10, src->a);
    sub_141D668D0(obj->b28, src->b);
    sub_141D668D0(obj->c58, src->c);
    obj->initDone88 = 1;
    return 0;
}

// 0x141cd3d90 (102B) - sub_141CD3D90
i32 sub_141CD3D90(SoundCtorObj* obj) {
    if (!obj) {
        return 0x25;
    }
    if (g_soundEvs_14327BC08) {
        SoundEventEntry& e = g_soundEvs_14327BC08[obj->idx18];
        if (e.active5 && e.handle8 != reinterpret_cast<void*>(~0ULL)) {
            g_closeEv_1425D0418(e.handle8);
        }
    }
    return 0;
}

} // namespace
