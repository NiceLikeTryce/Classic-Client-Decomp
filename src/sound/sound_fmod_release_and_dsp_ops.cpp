#include "wow/sound.h"

#include <cstdint>
#include <intrin.h>

using wow::i32;
using wow::u32;

extern "C" {

struct SndListNode {
    SndListNode* next;
    SndListNode* prev;
    void* data;
    void* owner;
    uint8_t pad20[0x10];
    uint32_t type;
    uint32_t param;
    void* extra;
    void* pool;
    void* buf0;
    void* buf1;
    void* buf2;
    void* buf3;
    int32_t refCount;
};

struct SndAllocSystem {
    uint8_t pad0[8];
    void* memPool;
    uint8_t pad10[0x38];
    void* lock;
};

struct SndStreamNodeVtbl {
    void (*destroy)(void* self);
};

struct SndStreamNode {
    SndStreamNodeVtbl* vtbl;
    uint8_t pad08[0x198];
    void* owner;
    uint8_t pad1A8[0x38];
    void* ref;
};

struct SndVoiceGroup {
    uint8_t pad0[0x1A0];
    void* bufA;
    uint32_t flagsA;
    uint8_t pad1AC[4];
    void* bufB;
    void* bufB2;
    uint8_t pad1C0[4];
    uint32_t sizeC4;
    uint8_t pad1C8[0x28];
    SndStreamNode* node0;
    uint8_t pad1F8[8];
    SndStreamNode* node1;
    SndStreamNode* node2;
    SndStreamNode* node3;
    uint8_t pad218[0x38];
    void* ptr250;
    void* ptr258;
    void* ptr260;
    void* ptr268;
    uint8_t pad270[8];
    SndListNode* shared;
    void* ptr280;
};

struct SndCodecObjVtbl {
    uint8_t pad0[0x10];
    void (*release)(void* self);
    uint8_t pad18[8];
    void (*stop)(void* self);
};

struct SndCodecObj {
    SndCodecObjVtbl* vtbl;
};

struct SndCodecWrap {
    uint8_t pad0[0x80];
    void* buf80;
    uint8_t pad88[0x128];
    void* buf1B0;
    uint8_t pad1B8[0x0C];
    uint32_t flag1C4;
    uint8_t pad1C8[0x28];
    uint8_t active1F0;
    uint8_t pad1F1[7];
    SndCodecObj* obj1F8;
    SndCodecObj* obj200;
};

struct SndDspUnit {
    uint8_t pad0[0x38];
    void* selfPtr;
    uint8_t pad40[0xE8];
    void (*resetFn)(void* sub);
    uint8_t pad130[0x80];
    void* dataBuf;
    uint8_t pad1B8[0x0C];
    uint32_t dataSize;
    uint32_t dataPos;
};

struct SndDspPairHost {
    uint8_t pad0[0x1F0];
    SndDspUnit* unit0;
    uint8_t pad1F8[8];
    SndDspUnit* unit1;
    uint8_t pad208[0x98];
    SndDspUnit* unit2;
};

struct SndDspParam {
    uint8_t pad0[8];
    float value;
    uint8_t pad0C[0x2C];
};

struct SndDspBaseVtbl {
    uint8_t pad0[0x68];
    int32_t (*setParam)(void* self, int32_t idx, float value);
};

struct SndDspBase {
    SndDspBaseVtbl* vtbl;
    uint8_t pad08[0x20];
    void* state28;
    void* sys;
    void* selfPtr;
    uint8_t pad40[0xC8];
    int32_t numParams;
    uint8_t pad10C[4];
    SndDspParam* params;
    uint8_t pad118[8];
    int32_t (*getParamFn)(void* sub, int32_t idx, float* outVal, char* outName);
    uint8_t pad128[0xB8];
    float cur0;
    float cur1;
    float cur2;
    float tgt0;
    float tgt1;
    float tgt2;
    float ext0;
    float ext1;
    float ext2;
    uint8_t pad204[0x28];
    uint32_t curMode;
    uint32_t tgtMode;
    uint16_t modeTag;
};

struct SndSampleMeta {
    uint8_t pad0[0x58];
    void* vtbl58;
    uint8_t pad60[0x60];
    void* parent;
    uint32_t offset;
    uint8_t padCC[0x15C];
    uint64_t duration;
};

struct SndSampleWrap {
    uint8_t pad0[0x2C];
    uint32_t flags;
    uint8_t pad30[0x10];
    uint32_t sampleRate;
    uint8_t pad44[0x14];
    void* handle;
    uint8_t pad60[0x60];
    SndSampleMeta* parent;
    uint32_t offset;
    uint8_t padCC[0x15C];
    uint64_t duration;
};

struct SndBankObj {
    uint8_t pad0[0xA8];
    SndSampleWrap** samples;
};

struct SndStreamHost {
    uint8_t pad0[0x28];
    void* sys;
    uint8_t pad30[0x268];
    uint8_t streamState[0x204];
    uint32_t cursor;
    uint64_t duration;
    uint8_t pad4A8[0x148];
    void* holder;
};

struct SndStreamHolder {
    uint8_t pad0[0x40];
    uint8_t* codecBase;
};

struct SndMediaCloseNode {
    uint8_t pad0[0x70];
    void* inner;
};

struct SndMediaInner {
    uint8_t pad0[8];
    SndCodecObj* obj8;
    SndCodecObj* obj10;
    uint8_t pad18[8];
    void* buf20;
};

struct SndMediaPlayer {
    uint8_t pad0[0x84];
    uint32_t active;
    uint8_t pad88[0x900];
    void* handle;
    uint8_t pad990;
    uint8_t pad991[7];
    uint8_t crit[0x150];
    uint8_t flagAE8;
};

struct SndMediaStopper {
    uint8_t pad0[0x468];
    SndCodecObj** objSlot;
    uint8_t pad470[0x20];
    uint8_t flag490;
    uint8_t pad491[7];
    uint8_t crit0[0x158];
    uint8_t crit1[0x10];
};

struct SndSampleSource {
    uint8_t pad0[0x528];
    void** reader;
};

struct SndPollObj {
    uint8_t pad0[0x7B0];
    uint8_t* sub7B0;
    uint8_t pad7B8[0x8DF0];
    uint32_t lastTick;
    uint8_t dirty;
    uint8_t pad95AD[0x163];
    void (*callback)(void* self, uint32_t a, uint32_t b, uint32_t c);
};

struct SndMemTrackObj {
    uint8_t pad0[0x50];
    SndListNode* list;
    uint8_t pad58[0x20];
    void* strObj;
};

struct SndAsyncEntry {
    uint8_t pad0[8];
    uint8_t* owner;
    SndAsyncEntry* next;
    SndAsyncEntry* prev;
};

struct SndSlotHost {
    void** vtbl;
    uint8_t pad08[0x1C];
    uint32_t tag;
    uint8_t pad28[0x30];
    uint8_t* codec;
    uint8_t pad60[0x58];
    int32_t numSlots;
    uint8_t padBC[0xCC];
    void* mgr;
    uint8_t pad190[0x68];
    void (*onState)(void* self, int32_t slot, uint32_t a, uint32_t b);
};

struct SndSlotObj {
    uint8_t pad0[0x24];
    uint32_t tag;
    uint8_t pad28[0x10];
    uint32_t state;
    uint32_t subTag;
    uint8_t pad40[0x18];
    uint8_t* codec;
};

struct SndChanListObj {
    void** vtbl;
    uint8_t pad08[0xA8];
    void* filter;
    uint8_t padB8[0x10];
    uint32_t filterId;
    uint8_t padCC[0xCC];
    SndListNode* head;
    SndListNode* sentinel;
};

struct SndThreadObj {
    void (*defaultTick)(void* self);
    uint8_t pad08[0x110];
    uint8_t running;
    uint8_t pad119[7];
    void* userCtx;
    uint8_t pad128[8];
    void* waitHandle;
    void* readyEvent;
    void (*customTick)(void* ctx);
    uint32_t sleepMs;
};

struct SndEventObj {
    void* handle;
    volatile int32_t state;
    uint8_t pad0C[4];
    uint32_t id;
    uint32_t kind;
    uint8_t crit[0x28];
    void* statePtr;
};

struct SndMemNode {
    uint8_t pad0[0x28];
    void* objA;
    void* objB;
    uint8_t pad38[0x1F0];
    uint8_t* meta;
};

struct SndNodeList {
    uint8_t pad0[0x1D8];
    SndListNode* head;
    void* source;
};

extern const char g_142859bc0[]; // 0x142859bc0
extern const char g_14285df10[]; // 0x14285df10
extern const char g_14285e300[]; // 0x14285e300
extern const char g_1428802b0[]; // 0x1428802b0
extern const char g_142c2d590[]; // 0x142c2d590
extern SndAllocSystem* g_142bcd7b0; // 0x142bcd7b0
extern uint8_t g_14316fc40[]; // 0x14316fc40

extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_1404E0D10(void* lock); // 0x1404e0d10
extern void sub_1404E0D40(void* lock); // 0x1404e0d40
extern void sub_1404FFA10(void* dst, int32_t val, size_t size); // 0x1404ffa10
extern void sub_1405281A4(int32_t code); // 0x1405281a4
extern void sub_1405AAB20(void* ev); // 0x1405aab20
extern void sub_14153EA40(void* owner, uint32_t flag); // 0x14153ea40
extern int32_t sub_141C7D530(void* mgr, uint32_t flags, const void* desc, SndSlotObj** outObj); // 0x141c7d530
extern void sub_141C861E0(void* codec); // 0x141c861e0
extern int32_t sub_141C8C680(void* slot, uint32_t a, uint32_t b, uint32_t c); // 0x141c8c680
extern void* sub_141C97500(void* pool, uint32_t size, const char* file, uint32_t line, uint32_t a, uint8_t b); // 0x141c97500
extern void sub_141C97A20(void* pool, void* ptr, const char* file, i32 line); // 0x141c97a20
extern int32_t sub_141CA00F0(const char* strObj); // 0x141ca00f0
extern void sub_141CA01D0(char* dst, const char* src, u32 maxLen); // 0x141ca01d0
extern int32_t sub_141CA03D0(void* obj, uint8_t* outChanged); // 0x141ca03d0
extern void sub_141CA04F0(void* lock); // 0x141ca04f0
extern void sub_141CA0570(void* lock); // 0x141ca0570
extern void sub_141CA0870(void* ev, uint32_t flag); // 0x141ca0870
extern void sub_141CA08A0(void* handle); // 0x141ca08a0
extern void sub_141CA09F0(uint32_t* outTick); // 0x141ca09f0
extern void sub_141CA0A70(uint32_t ms); // 0x141ca0a70
extern void sub_141CA0AC0(void* tracker, void* a, u32 b, u32 size); // 0x141ca0ac0
extern int32_t sub_141CA1280(void* crit); // 0x141ca1280
extern void sub_141CA15E0(void* head, void* node); // 0x141ca15e0
extern void sub_141CA2CE0(void* state, void* sys, uint32_t rate, uint32_t flags); // 0x141ca2ce0
extern int32_t sub_141CA45E0(void* codec, int32_t slot, uint32_t a, uint32_t b); // 0x141ca45e0
extern void sub_141CC6190(void* dsp); // 0x141cc6190
extern void sub_141CC6380(void* dsp, float a, float b, float c); // 0x141cc6380
extern void* CreateEventA(void* attr, int32_t manual, int32_t init, const char* name); // 0x1425d05a8
extern void* CreateEventW(void* attr, int32_t manual, int32_t init, const wchar_t* name); // 0x1425d0bc8
extern void InitializeCriticalSection(void* crit); // 0x1425d0520
extern int32_t MultiByteToWideChar(uint32_t cp, uint32_t flags, const char* src, int32_t srcLen, wchar_t* dst, int32_t dstLen); // 0x1425d0ba8
extern int32_t CloseHandle(void* h); // 0x1425d0418
extern void CoUninitialize(); // 0x1425d1468

static void sndClearDspUnit(SndDspUnit* unit) {
    if (unit == nullptr) {
        return;
    }
    unit->dataPos = 0;
    if (unit->dataBuf != nullptr) {
        sub_1404FFA10(unit->dataBuf, 0, unit->dataSize);
    }
    if (unit->resetFn != nullptr) {
        unit->resetFn(&unit->selfPtr);
    }
}

static void sndDetachAndDestroyNode(SndStreamNode* node) {
    if (node != nullptr) {
        node->owner = nullptr;
        node->ref = nullptr;
        node->vtbl->destroy(node);
    }
}

static void sndFreeIfNonNull(void** slot, const char* file, uint32_t line) {
    if (*slot != nullptr) {
        sub_141C97A20(g_142bcd7b0->memPool, *slot, file, line);
        *slot = nullptr;
    }
}

// 0x141CED5E0 (945B) - sub_141CED5E0
int32_t sub_141CED5E0(void* rawGroup) {
    auto* grp = static_cast<SndVoiceGroup*>(rawGroup);
    SndListNode* shared = grp->shared;
    if (shared != nullptr) {
        if (shared->buf2 != nullptr) {
            grp->ptr260 = nullptr;
        }
        if (shared->buf0 != nullptr) {
            grp->ptr250 = nullptr;
        }
        if (shared->buf1 != nullptr) {
            grp->ptr258 = nullptr;
        }
        if (shared->buf3 != nullptr) {
            grp->ptr268 = nullptr;
        }

        sub_141CA04F0(g_142bcd7b0->lock);
        if (grp->shared->refCount == 0) {
            SndListNode* s = grp->shared;
            if (s->buf2 != nullptr) {
                sub_141C97A20(g_142bcd7b0->memPool, s->buf2, g_14285e300, 0x756);
            }
            if (grp->shared->buf0 != nullptr) {
                sub_141C97A20(g_142bcd7b0->memPool, grp->shared->buf0, g_14285e300, 0x75a);
            }
            if (grp->shared->buf1 != nullptr) {
                sub_141C97A20(g_142bcd7b0->memPool, grp->shared->buf1, g_14285e300, 0x75e);
            }
            if (grp->shared->buf3 != nullptr) {
                sub_141C97A20(g_142bcd7b0->memPool, grp->shared->buf3, g_14285e300, 0x762);
            }
            SndListNode* n = grp->shared;
            n->prev->next = n->next;
            n->next->prev = n->prev;
            n->prev = n;
            n->next = n;
            n->data = nullptr;
            sub_141C97A20(g_142bcd7b0->memPool, grp->shared, g_14285e300, 0x766);
            grp->shared = nullptr;
        } else {
            --grp->shared->refCount;
        }
        sub_141CA0570(g_142bcd7b0->lock);
    }

    sndFreeIfNonNull(&grp->ptr260, g_14285e300, 0x774);
    sndFreeIfNonNull(&grp->ptr250, g_14285e300, 0x779);
    sndFreeIfNonNull(&grp->ptr258, g_14285e300, 0x77e);
    sndFreeIfNonNull(&grp->ptr268, g_14285e300, 0x783);
    sndFreeIfNonNull(&grp->ptr280, g_14285e300, 0x788);

    if (grp->bufB2 != nullptr) {
        sub_141C97A20(g_142bcd7b0->memPool, grp->bufB2, g_14285e300, 0x78d);
        grp->bufB2 = nullptr;
        grp->bufB = nullptr;
    }
    grp->sizeC4 = 0;

    sndFreeIfNonNull(&grp->bufA, g_14285e300, 0x794);
    grp->flagsA = 0;

    sndDetachAndDestroyNode(grp->node0);
    sndDetachAndDestroyNode(grp->node1);
    sndDetachAndDestroyNode(grp->node2);
    sndDetachAndDestroyNode(grp->node3);
    return 0;
}

// 0x141C8C4F0 (391B) - sub_141C8C4F0
int32_t sub_141C8C4F0(void* rawHost, int32_t slotIdx, uint32_t flags) {
    auto* host = static_cast<SndSlotHost*>(rawHost);
    if (host->numSlots == 0) {
        return 0x24;
    }
    if (slotIdx < 0 || slotIdx >= host->numSlots) {
        return 0x25;
    }

    uint8_t desc[0x130] = {};
    uint8_t* codec = host->codec;
    auto queryFn = *reinterpret_cast<int32_t (**)(void*, int32_t, void*)>(codec + 0xE0);
    int32_t err = queryFn(codec != nullptr ? codec + 0x38 : nullptr, slotIdx, desc);
    if (err != 0) {
        return err;
    }

    SndSlotObj* slotObj = nullptr;
    err = sub_141C7D530(host->mgr, flags, desc, &slotObj);
    if (err != 0) {
        return err;
    }

    slotObj->tag = host->tag;
    slotObj->codec = host->codec;

    auto initSlot = *reinterpret_cast<int32_t (**)(void*, int32_t, SndSlotObj*)>(host->codec + 0xD8);
    if (initSlot != nullptr) {
        err = initSlot(host->codec != nullptr ? host->codec + 0x38 : nullptr, slotIdx, slotObj);
        if (err != 0) {
            return err;
        }
    }

    sub_141C861E0(host->codec);
    err = sub_141CA45E0(host->codec, slotIdx, 0, 2);
    if (err != 0) {
        return err;
    }
    if (host->onState != nullptr) {
        host->onState(host, slotIdx, 0, 2);
    }

    if ((flags & (1U << 13)) == 0) {
        err = sub_141C8C680(slotObj, 0, slotObj->subTag, 0);
        if (err != 0 && err != 0x16) {
            return err;
        }
    }

    auto bindFn = reinterpret_cast<int32_t (*)(void*, int32_t, SndSlotObj*)>(host->vtbl[0x98 / 8]);
    err = bindFn(host, slotIdx, slotObj);
    if (err != 0) {
        return err;
    }
    slotObj->state = 0;
    return 0;
}

// 0x141CE4620 (282B) - sub_141CE4620
int32_t sub_141CE4620(void* rawSub) {
    auto* wrap = reinterpret_cast<SndCodecWrap*>(
        rawSub != nullptr ? static_cast<uint8_t*>(rawSub) - 0x38 : nullptr);
    if (wrap->obj1F8 != nullptr) {
        wrap->obj1F8->vtbl->stop(wrap->obj1F8);
        wrap->obj1F8->vtbl->release(wrap->obj1F8);
        wrap->obj1F8 = nullptr;
    }
    if (wrap->obj200 != nullptr) {
        wrap->obj200->vtbl->release(wrap->obj200);
        wrap->obj200 = nullptr;
    }
    if (wrap->buf1B0 != nullptr) {
        sub_141C97A20(g_142bcd7b0->memPool, wrap->buf1B0, g_14285df10, 0x247);
    }
    wrap->flag1C4 = 0;
    sndFreeIfNonNull(&wrap->buf80, g_14285df10, 0x24d);
    if (wrap->active1F0 != 0) {
        CoUninitialize();
        wrap->active1F0 = 0;
    }
    return 0;
}

// 0x141D44620 (266B) - sub_141D44620
int32_t sub_141D44620(void* rawPlayer, void* rawNode) {
    auto* player = static_cast<SndMediaPlayer*>(rawPlayer);
    auto* node = static_cast<SndMediaCloseNode*>(rawNode);
    if (node != nullptr) {
        auto* inner = static_cast<SndMediaInner*>(node->inner);
        auto stopFn = reinterpret_cast<int32_t (*)(void*)>(reinterpret_cast<void**>(inner->obj8->vtbl)[0x58 / 8]);
        if (stopFn(inner->obj8) < 0) {
            return 0x39;
        }
        if (inner->obj10 != nullptr) {
            inner->obj10->vtbl->release(inner->obj10);
            inner->obj10 = nullptr;
        }
        if (inner->obj8 != nullptr) {
            inner->obj8->vtbl->release(inner->obj8);
            inner->obj8 = nullptr;
        }
        sndFreeIfNonNull(&inner->buf20, g_1428802b0, 0x8e5);
        sndFreeIfNonNull(&node->inner, g_1428802b0, 0x8e6);
    }

    if (player->active == 0) {
        int32_t err = sub_141CA1280(player->crit);
        if (err != 0) {
            return err;
        }
        CloseHandle(player->handle);
        player->handle = nullptr;
        player->pad990 = 0;
        player->flagAE8 = 0;
    }
    return 0;
}

// 0x141CB0700 (209B) - sub_141CB0700
int32_t sub_141CB0700(void* rawSub) {
    auto* dsp = reinterpret_cast<SndDspBase*>(
        rawSub != nullptr ? static_cast<uint8_t*>(rawSub) - 0x38 : nullptr);
    g_142bcd7b0 = static_cast<SndAllocSystem*>(dsp->sys);
    dsp->modeTag = 0xFFFFU;
    dsp->curMode = 0;
    for (int32_t i = 0; i < dsp->numParams; ++i) {
        int32_t err = dsp->vtbl->setParam(dsp, i, dsp->params[i].value);
        if (err != 0) {
            return err;
        }
    }
    dsp->curMode = dsp->tgtMode;
    dsp->cur0 = dsp->tgt2;
    dsp->cur1 = dsp->ext0;
    dsp->cur2 = dsp->ext1;
    dsp->tgt0 = dsp->ext2;
    return 0;
}

// 0x141CE4740 (208B) - sub_141CE4740
int32_t sub_141CE4740(void* rawWrap) {
    return sub_141CE4620(static_cast<uint8_t*>(rawWrap) + 0x38);
}

// 0x141C7C320 (204B) - sub_141C7C320
int32_t sub_141C7C320(void* rawObj, uint8_t runCb) {
    auto* obj = static_cast<SndPollObj*>(rawObj);
    uint8_t changed = 0;
    uint32_t tick = 0;

    if (runCb != 0) {
        if (obj->callback == nullptr) {
            return 0;
        }
        sub_141CA09F0(&tick);
        if ((tick - obj->lastTick) < 0x3E8U) {
            if (obj->dirty != 0) {
                obj->callback(obj, 0, 0, 0);
                obj->dirty = 0;
            }
            return 0;
        }
    } else {
        sub_141CA09F0(&tick);
    }

    obj->lastTick = tick;
    int32_t err = sub_141CA03D0(obj, &changed);
    if (err != 0) {
        return err;
    }
    if (changed != 0) {
        obj->dirty = 1;
        obj->sub7B0[0x58] = 0;
        obj->sub7B0[0x7C] = 0;
    }
    if (runCb != 0 && obj->dirty != 0) {
        obj->callback(obj, 0, 0, 0);
        obj->dirty = 0;
    }
    return 0;
}

// 0x141C990F0 (200B) - sub_141C990F0
int32_t sub_141C990F0(void* rawObj, void* tracker) {
    auto* obj = static_cast<SndMemTrackObj*>(rawObj);
    sub_141CA0AC0(tracker, nullptr, 0x40, 0x290);
    if (obj->strObj != nullptr) {
        uint32_t n = static_cast<uint32_t>(sub_141CA00F0(static_cast<const char*>(obj->strObj)));
        sub_141CA0AC0(tracker, nullptr, 2, n + 1U);
    }
    if (obj->list != nullptr) {
        sub_141CA0AC0(tracker, nullptr, 0x40, 0xA8);
        SndListNode* sentinel = reinterpret_cast<SndListNode*>(&obj->list->prev);
        for (SndListNode* it = obj->list->prev; it != sentinel; it = it->next) {
            uint8_t* item = reinterpret_cast<uint8_t*>(it) - 8;
            auto** vt = *reinterpret_cast<void***>(item);
            auto query = reinterpret_cast<int32_t (*)(void*, void*)>(vt[8 / 8]);
            int32_t err = query(item, tracker);
            if (err != 0) {
                return err;
            }
        }
    }
    return 0;
}

// 0x141CC4820 (192B) - sub_141CC4820
int32_t sub_141CC4820(void* rawDsp) {
    auto* dsp = static_cast<SndDspBase*>(rawDsp);
    g_142bcd7b0 = static_cast<SndAllocSystem*>(dsp->sys);
    dsp->cur1 = 0.2f;
    dsp->cur2 = 1.0f;
    for (int32_t i = 0; i < dsp->numParams; ++i) {
        int32_t err = dsp->vtbl->setParam(dsp, i, dsp->params[i].value);
        if (err != 0) {
            return err;
        }
    }
    sub_141CC6190(dsp);
    dsp->cur0 = dsp->tgt0;
    dsp->cur1 = dsp->tgt1;
    dsp->cur2 = dsp->tgt2;
    sub_141CC6380(dsp, dsp->cur0, dsp->cur1, dsp->cur2);
    return 0;
}

// 0x141CF1070 (188B) - sub_141CF1070
int32_t sub_141CF1070(void* rawSub) {
    auto* host = reinterpret_cast<SndDspPairHost*>(
        rawSub != nullptr ? static_cast<uint8_t*>(rawSub) - 0x38 : nullptr);
    sndClearDspUnit(host->unit0);
    sndClearDspUnit(host->unit1);
    return 0;
}

// 0x141D27750 (185B) - sub_141D27750
int32_t sub_141D27750(void* rawStream, void* rawBank, int32_t idx) {
    auto* stream = static_cast<SndStreamHost*>(rawStream);
    auto* bank = static_cast<SndBankObj*>(rawBank);
    SndSampleWrap* sample = bank->samples[idx];
    auto* holder = static_cast<SndStreamHolder*>(stream->holder);

    void* active = (sample->handle != nullptr) ? sample->handle : sample->parent->vtbl58;
    if (active == nullptr || holder->codecBase == nullptr) {
        return 0x21;
    }
    if ((sample->flags & 0x200U) == 0) {
        return 0x19;
    }

    auto seekFn = *reinterpret_cast<void (**)(void*, uint32_t)>(holder->codecBase + 0xE0);
    seekFn(holder->codecBase + 0x38, sample->offset);
    sub_141CA2CE0(stream->streamState, stream->sys, sample->sampleRate, 0);
    stream->cursor = 0;
    stream->duration = sample->duration;
    return 0;
}

// 0x141CA4080 (182B) - sub_141CA4080
int32_t sub_141CA4080(void* rawObj) {
    auto* obj = static_cast<SndNodeList*>(rawObj);
    if (obj->source == nullptr) {
        return 0;
    }
    auto** vt = *reinterpret_cast<void***>(obj->source);
    auto getFn = reinterpret_cast<int32_t (*)(void*, void**)>(vt[0x10 / 8]);
    void* node = nullptr;
    int32_t err = getFn(obj->source, &node);
    if (err != 0) {
        return err;
    }
    if (obj->head == nullptr) {
        auto* sentinel = static_cast<SndListNode*>(
            sub_141C97500(g_142bcd7b0->memPool, 0x48, g_142859bc0, 0xCB, 0, 0));
        sentinel->next = sentinel;
        sentinel->prev = sentinel;
        sentinel->data = nullptr;
        sentinel->owner = nullptr;
        sentinel->extra = nullptr;
        sentinel->buf0 = nullptr;
        sentinel->pool = nullptr;
        sentinel->type = 0;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(sentinel) + 0x3C) = 1U;
        sentinel->param = 0;
        obj->head = sentinel;
    }
    sub_141CA15E0(obj->head, node);
    return 0;
}

// 0x14153F590 (181B) - sub_14153F590
void sub_14153F590(void* rawEntry) {
    auto* entry = static_cast<SndAsyncEntry*>(rawEntry);
    uint8_t* owner = entry->owner;
    sub_1404E0D10(g_14316fc40);
    auto* refCount = reinterpret_cast<int32_t*>(owner + 0x10);
    --(*refCount);

    SndAsyncEntry* next = entry->next;
    if (next != nullptr) {
        uintptr_t rawPrev = reinterpret_cast<uintptr_t>(entry->prev);
        SndAsyncEntry** linkPtr = nullptr;
        if ((rawPrev & 1ULL) == 0 && rawPrev != 0) {
            int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&entry->next)) -
                            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(next) + 8);
            linkPtr = reinterpret_cast<SndAsyncEntry**>(rawPrev + delta);
        } else {
            linkPtr = reinterpret_cast<SndAsyncEntry**>(rawPrev & ~1ULL);
        }
        *linkPtr = next;
        entry->next->prev = entry->prev;
        entry->next = nullptr;
        entry->prev = nullptr;
    }

    sub_14020B190(entry, g_142c2d590, -2, 0);
    if (*refCount == 0 && owner[0x14] != 0) {
        sub_1405AAB20(owner + 8);
        sub_14153EA40(owner, 1);
    }
    sub_1404E0D40(g_14316fc40);
}

// 0x141CC2F90 (181B) - sub_141CC2F90
int32_t sub_141CC2F90(void* rawSub) {
    auto* dsp = reinterpret_cast<SndDspBase*>(
        rawSub != nullptr ? static_cast<uint8_t*>(rawSub) - 0x38 : nullptr);
    g_142bcd7b0 = static_cast<SndAllocSystem*>(dsp->sys);
    dsp->tgt1 = 1.0f;
    dsp->tgt0 = 1.0f;
    auto* rateSlot = reinterpret_cast<uint32_t*>(&dsp->tgt2);
    *rateSlot = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(dsp->state28) + 0x7C0);
    for (int32_t i = 0; i < dsp->numParams; ++i) {
        int32_t err = dsp->vtbl->setParam(dsp, i, dsp->params[i].value);
        if (err != 0) {
            return err;
        }
    }
    return 0;
}

// 0x141C8C0E0 (178B) - sub_141C8C0E0
int32_t sub_141C8C0E0(void* rawObj, int32_t targetIdx, SndListNode** outNode) {
    auto* obj = static_cast<SndChanListObj*>(rawObj);
    auto getCount = reinterpret_cast<int32_t (*)(void*, int32_t*)>(obj->vtbl[0x108 / 8]);
    int32_t count = 0;
    int32_t err = getCount(obj, &count);
    if (err != 0) {
        return err;
    }
    if (targetIdx < 0 || targetIdx >= count || outNode == nullptr) {
        return 0x25;
    }

    int32_t curIdx = 0;
    for (SndListNode* n = obj->head->next; n != obj->sentinel; n = n->next) {
        if (obj->filter != nullptr) {
            uint32_t nodeKind = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(n) + 0x34);
            if (nodeKind != obj->filterId) {
                continue;
            }
        }
        if (curIdx >= targetIdx) {
            *outNode = n;
            break;
        }
        ++curIdx;
    }
    return 0;
}

// 0x141CA11D0 (162B) - sub_141CA11D0
uint32_t sub_141CA11D0(void* rawThread) {
    auto* th = static_cast<SndThreadObj*>(rawThread);
    th->running = 1;
    sub_141CA0870(th->readyEvent, 0);
    while (th->running != 0) {
        if (th->waitHandle != nullptr) {
            sub_141CA08A0(th->waitHandle);
        }
        if (th->running == 0) {
            break;
        }
        if (th->customTick != nullptr) {
            th->customTick(th->userCtx);
        } else {
            th->defaultTick(th);
        }
        if (th->sleepMs != 0) {
            sub_141CA0A70(th->sleepMs);
        }
    }
    sub_141CA0870(th->readyEvent, 0);
    sub_1405281A4(0);
    return 0;
}

// 0x141C9E5D0 (161B) - sub_141C9E5D0
int32_t sub_141C9E5D0(void* rawDsp, int32_t idx, float* outVal, char* outName, int32_t nameLen) {
    auto* dsp = static_cast<SndDspBase*>(rawDsp);
    if (dsp->getParamFn == nullptr) {
        return 0x50;
    }
    if (idx < 0 || idx >= dsp->numParams) {
        return 0x25;
    }

    float val = 0.0f;
    char nameBuf[0x20] = {};
    dsp->selfPtr = dsp;
    int32_t err = dsp->getParamFn(&dsp->selfPtr, idx, &val, nameBuf);
    if (err != 0) {
        return err;
    }
    if (outVal != nullptr) {
        *outVal = val;
    }
    if (outName != nullptr) {
        int32_t copyLen = (nameLen > 0x10) ? 0x10 : nameLen;
        sub_141CA01D0(outName, nameBuf, copyLen);
    }
    return 0;
}

// 0x141D1CB70 (161B) - sub_141D1CB70
void sub_141D1CB70(void* rawObj, uint32_t id, uint32_t kind, const char* name, int32_t isUtf8) {
    auto* obj = static_cast<SndEventObj*>(rawObj);
    void* handle = nullptr;
    if (name != nullptr) {
        wchar_t wideBuf[0x80] = {};
        if (isUtf8 != 0) {
            MultiByteToWideChar(0, 0, name, -1, wideBuf, 0x80);
            handle = CreateEventW(nullptr, 0, 0, wideBuf);
        } else {
            handle = CreateEventA(nullptr, 0, 0, name);
        }
    } else {
        handle = CreateEventA(nullptr, 0, 0, nullptr);
    }

    obj->handle = handle;
    if (handle != nullptr) {
        obj->statePtr = const_cast<int32_t*>(&obj->state);
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(obj->statePtr) + 4) = 0;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj->statePtr) + 8) = id;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj->statePtr) + 12) = kind;
        InitializeCriticalSection(obj->crit);
        _InterlockedExchange(reinterpret_cast<volatile long*>(obj->statePtr), 1);
    }
}

// 0x141D44D20 (159B) - sub_141D44D20
int32_t sub_141D44D20(void* rawSub) {
    auto* s = reinterpret_cast<SndMediaStopper*>(
        rawSub != nullptr ? static_cast<uint8_t*>(rawSub) - 0x38 : nullptr);
    auto* activeFlag = reinterpret_cast<uint8_t*>(s) + 0x24A;
    if (*activeFlag == 0) {
        return 0;
    }
    int32_t err = sub_141CA1280(s->crit0);
    if (err != 0) {
        return err;
    }
    s->flag490 = 0;
    err = sub_141CA1280(s->crit1);
    if (err != 0) {
        return err;
    }
    SndCodecObj* obj = *s->objSlot;
    auto stopFn = reinterpret_cast<int32_t (*)(void*)>(reinterpret_cast<void**>(obj->vtbl)[0x58 / 8]);
    return (stopFn(obj) < 0) ? 0x39 : 0;
}

// 0x141CDEC40 (158B) - sub_141CDEC40
int32_t sub_141CDEC40(void* rawNode, void* tracker) {
    auto* node = static_cast<SndMemNode*>(rawNode);
    for (int i = 0; i < 4; ++i) {
        uint8_t* slot = reinterpret_cast<uint8_t*>(node) + 0x30 + i * 0x80;
        void* objA = *reinterpret_cast<void**>(slot - 8);
        if (objA != nullptr) {
            auto** vt = *reinterpret_cast<void***>(objA);
            auto q = reinterpret_cast<int32_t (*)(void*, void*)>(vt[0x10 / 8]);
            int32_t err = q(objA, tracker);
            if (err != 0) {
                return err;
            }
        }
        void* objB = *reinterpret_cast<void**>(slot);
        if (objB != nullptr) {
            uint32_t count = *reinterpret_cast<uint32_t*>(node->meta + 0x240);
            sub_141CA0AC0(tracker, nullptr, 0x40000, count * 40U);
            void* sub = *reinterpret_cast<void**>(static_cast<uint8_t*>(objB) + 0x18);
            if (sub != nullptr) {
                auto** vt = *reinterpret_cast<void***>(sub);
                auto q = reinterpret_cast<int32_t (*)(void*, void*)>(vt[8 / 8]);
                int32_t err = q(sub, tracker);
                if (err != 0) {
                    return err;
                }
            }
        }
    }
    return 0;
}

// 0x141CF1130 (158B) - sub_141CF1130
int32_t sub_141CF1130(void* rawHost) {
    return sub_141CF1070(static_cast<uint8_t*>(rawHost) + 0x38);
}

// 0x141D46830 (158B) - sub_141D46830
int32_t sub_141D46830(void* rawSrc, uint64_t a, uint64_t b, uint64_t c, uint64_t d,
                      uint64_t e, uint64_t f, uint64_t g) {
    (void)a; (void)b; (void)c; (void)d;
    auto* src = static_cast<SndSampleSource*>(rawSrc);
    if (src->reader == nullptr) {
        return 0x25;
    }
    auto readFn = reinterpret_cast<int32_t (*)(void*, uint64_t, uint64_t, uint64_t, uint32_t)>(
        reinterpret_cast<void**>(src->reader[0])[0x58 / 8]);
    int32_t res = readFn(src->reader, f, e, g, 0);
    if (static_cast<uint32_t>(res) == 0x80070057U) {
        return 0x25;
    }
    if (res == 2) {
        auto flushFn = reinterpret_cast<void (*)(void*)>(
            reinterpret_cast<void**>(src->reader[0])[0xA0 / 8]);
        auto resetFn = reinterpret_cast<void (*)(void*, uint32_t, uint32_t, uint32_t)>(
            reinterpret_cast<void**>(src->reader[0])[0x60 / 8]);
        flushFn(src->reader);
        resetFn(src->reader, 0, 0, 1);
        return 0;
    }
    return (res == 0) ? 0 : 0x39;
}

} // extern "C"
