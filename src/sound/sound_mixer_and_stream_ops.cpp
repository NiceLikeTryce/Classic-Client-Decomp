#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_141C97500(void* alloc, uint32_t size, const char* tag, uint32_t line, uint32_t zero, uint8_t flag); // 0x141C97500
void* sub_141C978C0(void* alloc, uint32_t size, const char* tag, uint32_t line, uint32_t zero);               // 0x141C978C0
void sub_141C97A20(void* alloc, void* ptr, const char* tag, uint32_t line);                                   // 0x141C97A20
void* sub_14051D794(void* ptr, size_t size);                                                                  // 0x14051D794
void sub_1404FF230(void* dst, const void* src, size_t size);                                                  // 0x1404FF230
void sub_141D53970(void* seq);                                                                                // 0x141D53970
void sub_141D0ADD0(void* seq);                                                                                // 0x141D0ADD0
void sub_141D0A270(void* seq);                                                                                // 0x141D0A270
int32_t sub_141D405B0(void* out);                                                                             // 0x141D405B0
void sub_141CDCE40(void* dst, const void* src, uint32_t maxChars);                                            // 0x141CDCE40
void sub_141D43630(void* out, const void* driverGuid, void* outCaps);                                         // 0x141D43630
void sub_141C90A50(void* ch, float* outA, float* outB);                                                       // 0x141C90A50
void sub_141C92BC0(void* ch, float valA, float valB, uint32_t zero);                                          // 0x141C92BC0
int32_t sub_141D72CA0(void* ring, uint64_t* outStamp);                                                        // 0x141D72CA0
int32_t sub_141D58880(void* ctx, void* stream, uint32_t a, uint32_t b, uint32_t c);                           // 0x141D58880
void sub_141D72D20(void* ring, int32_t count);                                                                // 0x141D72D20
int32_t sub_141C81EF0(void* sys, float* outDsp, float* outStream, float* outGeom, float* outUpdate, float* outTotal); // 0x141C81EF0
void sub_141D15650(void* queue, const void* packet);                                                          // 0x141D15650
void sub_141D4AC00(void* timer, float sampleRate);                                                            // 0x141D4AC00
void sub_141CDA1E0(void* bus);                                                                                // 0x141CDA1E0
void* sub_14053B508(const char* path, const char* mode);                                                      // 0x14053B508
size_t sub_1405391DC(void* buf, size_t size, size_t count, void* fp);                                         // 0x1405391DC
int32_t sub_141D59020(void* fp, int64_t off, int32_t origin);                                                 // 0x141D59020
int32_t sub_14053992C(void* fp);                                                                              // 0x14053992C
int64_t sub_14053A8F4(void* fp);                                                                              // 0x14053A8F4
int32_t sub_141D55EE0(void* ctx, void* fp, void* user, uint32_t flags, uint32_t zero, const void* cbs);       // 0x141D55EE0
int32_t sub_141D56140(void* ctx, void* user);                                                                 // 0x141D56140
void sub_141CA0A10(uint32_t* outMs);                                                                          // 0x141CA0A10
void sub_1415326A0(uint32_t handle, uint32_t flag);                                                           // 0x1415326A0
void sub_1409C4F40(void* params);                                                                             // 0x1409C4F40
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                // 0x14020B190
void sub_14020A260(void* ptr, size_t size);                                                                   // 0x14020A260
}

extern void* g_sms_soundSys;                 // 0x142bcd7b0
extern const char g_sms_allocTag[];          // 0x14285f480
extern const char g_sms_freeTag[];           // 0x142859320
extern uint32_t g_sms_elemBits;              // 0x1428818f4
extern uint32_t g_sms_hashCapA;              // 0x142bac9f8
extern uint8_t* g_sms_hashBucketsA;          // 0x142bac9e0
extern uint32_t g_sms_hashCapB;              // 0x142baca48
extern uint8_t* g_sms_hashBucketsB;          // 0x142baca30
extern const char g_sms_rbMode[];            // 0x1425eed68
extern void* g_sms_busVtbl[];                // 0x14285d798
extern const char g_sms_vecTag[];            // 0x142be5030

namespace {

struct SmsSys {
    void* vtbl;
    void* alloc;
    uint8_t pad10[0x70];
    void* queue;
    uint8_t pad88[0x740];
    int32_t streamCount;
    int32_t activeCount;
};

struct SmsRingBuf {
    uint8_t pad0[0x28];
    void* slots;
    int32_t slotCount;
    uint32_t pad34;
    uint8_t* ringBase;
    uint8_t* ringWrite;
    uint8_t* ringRead;
    int32_t pad50;
    int32_t frameCap;
};

struct SmsEncStatus {
    int32_t status;
};

struct SmsEncState {
    uint8_t pad0[0x348];
    int32_t enabled;
    uint8_t pad34C[0x1F4];
    uint8_t* buf;
    uint64_t count;
    uint64_t cap;
};

struct SmsEncCtx {
    SmsEncStatus* status;
    SmsEncState* state;
};

struct SmsSeq {
    uint8_t pad0[0x764];
    int32_t stepInc;
    int32_t totalSteps;
    uint8_t pad76C[0x90];
    int32_t patternCount;
    uint8_t pad800[0x2E0];
    int32_t loopOrder;
    uint8_t padAE4[0x15];
    uint8_t stopped;
    uint8_t paused;
    uint8_t padAFB;
    int32_t delay;
    int32_t delayEnd;
    uint8_t padB04[4];
    int32_t row;
    int32_t order;
    int32_t delayReset;
    uint8_t padB14[4];
    int32_t nextRow;
    int32_t nextOrder;
};

struct SmsHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint8_t* head;
};

struct SmsHashNode {
    uint8_t pad0[0x28];
    uint32_t key;
    uint32_t pad2C;
    void* value;
    int32_t hasAlias;
    uint32_t pad3C;
    uint32_t* aliasPtr;
};

struct SmsAsioOut {
    uint8_t pad0[0x58];
    uint8_t initialized;
    uint8_t pad59[0xD7];
    const void* driverNames[32];
    uint8_t pad230[0x20];
    int32_t driverCount;
    uint32_t pad254;
    const void* driverGuids[32];
};

struct SmsMixNode {
    uint8_t pad0[0x08];
    SmsMixNode* next;
    uint8_t pad10[0x38];
    SmsMixNode* parent;
    SmsMixNode* childSentinel;
    void* channelHead;
    uint8_t pad60[0x28];
    float muteSelf;
    float pauseSelf;
    float muteEff;
    float pauseEff;
};

struct SmsChanLink {
    SmsChanLink* next;
    SmsChanLink* prev;
    void* chan;
};

struct SmsStreamObj {
    uint8_t pad0[0x78];
    uint64_t samplesRead;
    int32_t state;
    uint32_t pad84;
    int32_t sampleRate;
    uint8_t pad8C[0x184];
    uint8_t ring[8];
};

struct SmsStatCtx {
    uint8_t pad0[0x40];
    uint8_t* pktPtr;
    uint8_t pad48[0x08];
    int32_t slotIndex;
};

struct SmsStatPkt {
    uint32_t tag;
    uint32_t reserved;
    uint8_t op;
    uint8_t subOp;
    uint8_t argType;
    uint8_t padB;
    float cpuRatio;
    uint8_t count;
};

struct SmsBusInitCfg {
    uint8_t pad0[0x1C8];
    float sampleRate;
};

struct SmsBusObj {
    void* vtbl;
    SmsBusObj* listNext;
    SmsBusObj* listPrev;
    uint64_t listCount;
    uint8_t pad20[0x08];
    SmsBusInitCfg* cfg;
    void* ptrA;
    void* ptrB;
    void* ptrC;
    uint32_t stateA;
    uint32_t pad4C;
    void* ptrD;
    uint8_t pad58[0x08];
    void* ptrE;
    uint8_t pad68[0x18];
    uint8_t active;
    uint8_t pad81[3];
    uint64_t pairA;
    uint64_t gainA;
    uint64_t gainB;
    uint64_t zeroA;
    uint32_t zeroB;
    float scaleA;
    float scaleB;
    float scaleC;
    uint8_t padB4[0x6C];
    uint8_t timer[0x20];
    void* ptrF;
    uint8_t flagF;
};

struct SmsStreamBuf {
    uint8_t pad0[0x1B20];
    uint8_t* base;
    int32_t unitCount;
};

struct SmsLagTracker {
    uint32_t lastTick;
    uint32_t curTick;
    uint8_t pad08[0x08];
    uint32_t prevSampleMs;
    uint32_t sampleMs;
    float smoothedLag;
    float smoothedDelta;
    uint8_t pad20[0x04];
    float finalLag;
    uint8_t pad28[0x04];
    uint32_t extraMs;
    uint32_t pendingMs;
    uint8_t active;
};

struct SmsEmitter {
    void* linkPrev;
    void* linkNext;
    uint8_t pad10[0x08];
    uint32_t handle;
    uint8_t pad1C[0x1C];
    void* vecData;
    uint64_t vecLen;
    int64_t vecCap;
    uint8_t params[8];
};

struct SmsFileCallbacks {
    size_t (*readFn)(void*, size_t, size_t, void*);
    int32_t (*seekFn)(void*, int64_t, int32_t);
    int32_t (*closeFn)(void*);
    int64_t (*tellFn)(void*);
};

struct SmsBitStream {
    uint8_t pad0[0x4338];
    uint32_t* wordPtr;
    uint8_t bitsLeft;
};

inline SmsHashNode* sms_hash_head(uint8_t* raw) {
    auto addr = reinterpret_cast<uintptr_t>(raw);
    if (raw == nullptr || (addr & 1ULL) != 0ULL) {
        return nullptr;
    }
    return reinterpret_cast<SmsHashNode*>(raw);
}

inline SmsHashNode* sms_hash_next(SmsHashNode* node, int32_t linkOffset) {
    auto* raw = reinterpret_cast<uint8_t*>(node) + linkOffset + 8;
    return *reinterpret_cast<SmsHashNode**>(raw);
}

inline void sms_free_slot(void** slot) {
    if (slot != nullptr && *slot != nullptr) {
        auto* sys = static_cast<SmsSys*>(g_sms_soundSys);
        sub_141C97A20(sys->alloc, *slot, g_sms_freeTag, 0xB7U);
        *slot = nullptr;
    }
}

} // namespace

// 0x141D16810 (264B) - sub_141D16810
int32_t sub_141D16810(SmsRingBuf* ring) {
    auto* sys = static_cast<SmsSys*>(g_sms_soundSys);
    ring->slots = sub_141C97500(sys->alloc, static_cast<uint32_t>(ring->slotCount) << 3, g_sms_allocTag, 0x51U, 0U, 0U);
    if (ring->slots != nullptr) {
        auto* sys2 = static_cast<SmsSys*>(g_sms_soundSys);
        uint32_t bytes = static_cast<uint32_t>(ring->frameCap * 0x3D + 0x11);
        ring->ringBase = static_cast<uint8_t*>(sub_141C978C0(sys2->alloc, bytes, g_sms_allocTag, 0x56U, 0U));
        if (ring->ringBase != nullptr) {
            ring->ringWrite = ring->ringBase;
            ring->ringRead = ring->ringBase + 0x11;
            return 0;
        }
        sms_free_slot(reinterpret_cast<void**>(&ring->ringBase));
    }
    sms_free_slot(&ring->slots);
    return 0x2B;
}

// 0x141D4E860 (262B) - sub_141D4E860
int32_t sub_141D4E860(SmsEncCtx* ctx, const void* sample) {
    if (ctx->status->status != 9) {
        return 0;
    }
    SmsEncState* st = ctx->state;
    if (st->enabled != 0) {
        if (st->count == st->cap) {
            if (st->cap > 0x7FFFFFFFFFFFFFFFULL) {
                st->buf = nullptr;
                ctx->status->status = 8;
                return 0;
            }
            size_t req = st->cap != 0ULL ? static_cast<size_t>(st->cap * 2ULL) : 0U;
            auto* grown = static_cast<uint8_t*>(sub_14051D794(st->buf, req));
            st->buf = grown;
            if (grown == nullptr) {
                ctx->status->status = 8;
                return 0;
            }
            st->cap *= 2ULL;
        }
        size_t stride = static_cast<size_t>(g_sms_elemBits >> 3);
        sub_1404FF230(st->buf + stride * static_cast<size_t>(st->count), sample, stride);
        ++st->count;
    }
    return 1;
}

// 0x141D0A170 (256B) - sub_141D0A170
int32_t sub_141D0A170(SmsSeq* seq, uint8_t flag) {
    if (seq->delay == 0) {
        if (seq->stopped != 0U && seq->paused == 0U) {
            sub_141D53970(seq);
        } else {
            if (seq->nextOrder >= 0) {
                seq->order = seq->nextOrder;
                seq->nextOrder = -1;
            }
            if (seq->nextRow >= 0) {
                seq->row = seq->nextRow;
                seq->nextRow = -1;
            }
            sub_141D0ADD0(seq);
            if (seq->nextRow == -1) {
                int32_t nextRow = seq->row + 1;
                seq->nextRow = nextRow;
                if (nextRow >= 0x40) {
                    int32_t nextOrder = seq->order + 1;
                    seq->nextOrder = nextOrder >= seq->patternCount ? seq->loopOrder : nextOrder;
                    seq->nextRow = 0;
                }
            }
        }
    } else if (flag != 0U) {
        sub_141D0A270(seq);
    }
    int32_t limit = seq->delayEnd + seq->delayReset;
    ++seq->delay;
    if (seq->delay >= limit) {
        seq->delayReset = 0;
        seq->delay = 0;
    }
    seq->totalSteps += seq->stepInc;
    return 0;
}

// 0x141525F60 (252B) - sub_141525F60
void* sub_141525F60(uint32_t key) {
    while (key != 0U) {
        if (g_sms_hashCapA != 0xFFFFFFFFU) {
            auto* b = reinterpret_cast<SmsHashBucket*>(g_sms_hashBucketsA) + (key % g_sms_hashCapA);
            for (SmsHashNode* n = sms_hash_head(b->head);
                 n != nullptr && (reinterpret_cast<uintptr_t>(n) & 1ULL) == 0ULL;
                 n = sms_hash_next(n, b->linkOffset)) {
                if (n->key == key) {
                    if (n->value != nullptr) {
                        return n->value;
                    }
                    break;
                }
            }
        }
        if (g_sms_hashCapB == 0xFFFFFFFFU) {
            return nullptr;
        }
        auto* b2 = reinterpret_cast<SmsHashBucket*>(g_sms_hashBucketsB) + (key % g_sms_hashCapB);
        SmsHashNode* found = nullptr;
        for (SmsHashNode* n = sms_hash_head(b2->head);
             n != nullptr && (reinterpret_cast<uintptr_t>(n) & 1ULL) == 0ULL;
             n = sms_hash_next(n, b2->linkOffset)) {
            if (n->key == key) {
                found = n;
                break;
            }
        }
        if (found == nullptr || found->hasAlias == 0) {
            return nullptr;
        }
        key = *found->aliasPtr;
    }
    return nullptr;
}

// 0x141D419C0 (251B) - sub_141D419C0
int32_t sub_141D419C0(uint8_t* iface, int32_t index, char* nameOut, int32_t nameLen, uint16_t* guidStrOut, int32_t guidStrLen, void* guidOut) {
    auto* out = iface != nullptr ? reinterpret_cast<SmsAsioOut*>(iface - 0x38) : nullptr;
    if (out->initialized == 0U) {
        int32_t rc = sub_141D405B0(out);
        if (rc != 0) {
            return rc;
        }
    }
    if (index < 0 || index >= out->driverCount) {
        return 0x25;
    }
    if (nameOut != nullptr && nameLen >= 1) {
        sub_141CDCE40(nameOut, out->driverNames[index * 2], static_cast<uint32_t>(nameLen - 1));
        reinterpret_cast<uint16_t*>(nameOut)[nameLen - 1] = 0U;
    }
    if (guidStrOut != nullptr && guidStrLen >= 1) {
        sub_141CDCE40(guidStrOut, out->driverGuids[index * 2], static_cast<uint32_t>(guidStrLen - 1));
        guidStrOut[guidStrLen - 1] = 0U;
    }
    if (guidOut != nullptr) {
        sub_141D43630(out, out->driverGuids[index * 2], guidOut);
    }
    return 0;
}

// 0x141C99DF0 (247B) - sub_141C99DF0
int32_t sub_141C99DF0(SmsMixNode* node) {
    float mute = 1.0f - node->muteSelf;
    float pauseParent = 1.0f;
    if (node->parent != nullptr) {
        node->muteEff = mute * node->parent->muteEff;
        pauseParent = node->parent->pauseEff;
    } else {
        node->muteEff = mute;
    }
    node->pauseEff = (1.0f - node->pauseSelf) * pauseParent;
    if (node->childSentinel != nullptr) {
        auto* sent = node->childSentinel;
        for (SmsMixNode* child = sent->next != nullptr ? reinterpret_cast<SmsMixNode*>(reinterpret_cast<uint8_t*>(sent->next) - 8) : nullptr;
             child != sent;
             child = child->next != nullptr ? reinterpret_cast<SmsMixNode*>(reinterpret_cast<uint8_t*>(child->next) - 8) : nullptr) {
            sub_141C99DF0(child);
        }
    }
    auto* head = reinterpret_cast<SmsChanLink*>(&node->channelHead);
    for (SmsChanLink* it = head->next; it != head; it = it->next) {
        float valA = 0.0f;
        float valB = 0.0f;
        sub_141C90A50(it->chan, &valA, &valB);
        sub_141C92BC0(it->chan, valA, valB, 0U);
    }
    return 0;
}

// 0x141D57790 (226B) - sub_141D57790
int32_t sub_141D57790(void* ctx, SmsStreamObj* stream, uint64_t* outStamp, int32_t maxFrames, int32_t* outRate) {
    if (stream->state < 2) {
        return -131;
    }
    for (;;) {
        uint64_t stamp = 0ULL;
        int32_t avail = 0;
        if (stream->state == 4) {
            avail = sub_141D72CA0(stream->ring, &stamp);
            if (avail != 0) {
                if (outStamp != nullptr) {
                    *outStamp = stamp;
                }
                if (avail > maxFrames) {
                    avail = maxFrames;
                }
                sub_141D72D20(stream->ring, avail);
                stream->samplesRead += static_cast<uint64_t>(avail);
                if (outRate != nullptr) {
                    *outRate = stream->sampleRate;
                }
                return avail;
            }
        }
        int32_t rc = sub_141D58880(ctx, stream, 0U, 1U, 1U);
        if (rc == -2) {
            return 0;
        }
        if (rc <= 0) {
            return rc;
        }
    }
}

// 0x141D169F0 (216B) - sub_141D169F0
void sub_141D169F0(SmsStatCtx* ctx, SmsSys* sys) {
    float total = 0.0f;
    float a = 0.0f;
    float b = 0.0f;
    if (sub_141C81EF0(sys, nullptr, nullptr, &a, &b, &total) == 0) {
        auto* pkt = reinterpret_cast<SmsStatPkt*>(ctx->pktPtr);
        pkt->tag = static_cast<uint32_t>(ctx->slotIndex * 0x3D + 0x11);
        pkt->reserved = 0U;
        pkt->op = 1U;
        pkt->subOp = 0U;
        pkt->argType = 2U;
        pkt->padB = 0U;
        pkt->cpuRatio = total * 0.01f;
        pkt->count = static_cast<uint8_t>(sys->activeCount < sys->streamCount ? sys->activeCount : sys->streamCount);
        auto* root = static_cast<SmsSys*>(g_sms_soundSys);
        sub_141D15650(root->queue, pkt);
    }
}

// 0x141CD9DC0 (215B) - sub_141CD9DC0
SmsBusObj* sub_141CD9DC0(SmsBusObj* bus, SmsBusInitCfg* cfg) {
    bus->listNext = reinterpret_cast<SmsBusObj*>(&bus->listNext);
    bus->listPrev = reinterpret_cast<SmsBusObj*>(&bus->listNext);
    bus->listCount = 0ULL;
    bus->vtbl = g_sms_busVtbl;
    sub_141D4AC00(bus->timer, cfg->sampleRate);
    bus->cfg = cfg;
    bus->ptrA = nullptr;
    bus->ptrB = nullptr;
    bus->ptrC = nullptr;
    bus->stateA = 0U;
    bus->ptrD = nullptr;
    bus->pairA = 0ULL;
    bus->gainA = 0x3F800000ULL;
    bus->gainB = 0x3F800000ULL;
    bus->zeroA = 0ULL;
    bus->zeroB = 0U;
    bus->scaleA = 1.0f;
    bus->scaleB = 1.0f;
    bus->scaleC = 1.0f;
    sub_141CDA1E0(bus);
    bus->ptrE = nullptr;
    bus->ptrF = nullptr;
    bus->flagF = 0U;
    bus->active = 1U;
    return bus;
}

// 0x141D552F0 (208B) - sub_141D552F0
int32_t sub_141D552F0(void* ctx, const char* path, void* user) {
    void* fp = sub_14053B508(path, g_sms_rbMode);
    if (fp == nullptr) {
        return -1;
    }
    SmsFileCallbacks cbs{};
    cbs.readFn = &sub_1405391DC;
    cbs.seekFn = &sub_141D59020;
    cbs.closeFn = &sub_14053992C;
    cbs.tellFn = &sub_14053A8F4;
    int32_t rc = sub_141D55EE0(ctx, fp, user, 0U, 0U, &cbs);
    if (rc == 0) {
        rc = sub_141D56140(ctx, user);
        if (rc == 0) {
            return 0;
        }
    }
    sub_14053992C(fp);
    return rc;
}

// 0x141D48530 (206B) - sub_141D48530
int32_t sub_141D48530(SmsStreamBuf* buf, uint32_t, uint32_t offset, uint32_t len, uint8_t** outPtrA, uint8_t** outPtrB, uint32_t* outLenA, uint32_t* outLenB) {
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
        *outPtrB = buf->base;
        *outLenB = 0U;
    } else {
        *outLenA = total - offset;
        *outPtrB = buf->base;
        *outLenB = len - (total - offset);
    }
    return 0;
}

// 0x141CA1D90 (193B) - sub_141CA1D90
void sub_141CA1D90(SmsLagTracker* tr, int32_t alphaPct) {
    float alpha = static_cast<float>(alphaPct) * 0.01f;
    uint32_t now = 0U;
    sub_141CA0A10(&now);
    tr->curTick = now;
    tr->sampleMs = now;
    float delta = now >= tr->prevSampleMs ? static_cast<float>(now - tr->prevSampleMs) : 0.0f;
    float inv = 1.0f - alpha;
    tr->smoothedLag *= alpha;
    tr->smoothedDelta = alpha * tr->smoothedDelta + delta;
    if (now > tr->lastTick) {
        float denom = tr->smoothedDelta * inv;
        float num = static_cast<float>(now - tr->extraMs - tr->lastTick) * 100.0f;
        tr->smoothedLag += num / denom;
    }
    tr->finalLag = inv * tr->smoothedLag;
    tr->prevSampleMs = now;
    tr->extraMs = 0U;
    tr->pendingMs = 0U;
    tr->active = 0U;
}

// 0x141D16F70 (182B) - sub_141D16F70
void sub_141D16F70(void*, SmsSys* sys) {
    float total = 0.0f;
    float dsp = 0.0f;
    float stream = 0.0f;
    float geom = 0.0f;
    if (sub_141C81EF0(sys, &dsp, &stream, &geom, nullptr, &total) == 0) {
        struct SmsCpuPkt {
            uint32_t tag;
            uint32_t reserved;
            uint16_t op;
            uint8_t flag;
            uint8_t padB;
            float total;
            float dsp;
            float stream;
            float geom;
        } pkt{};
        pkt.tag = 0x1CU;
        pkt.op = 3U;
        pkt.flag = 1U;
        pkt.total = total;
        pkt.dsp = dsp;
        pkt.stream = stream;
        pkt.geom = geom;
        auto* root = static_cast<SmsSys*>(g_sms_soundSys);
        sub_141D15650(root->queue, &pkt);
    }
}

// 0x141539B70 (177B) - sub_141539B70
SmsEmitter* sub_141539B70(SmsEmitter* em, uint32_t flags) {
    sub_1415326A0(em->handle, 0U);
    sub_1409C4F40(em->params);
    if (em->vecCap >= 0) {
        sub_14020B190(em->vecData, g_sms_vecTag, -6, 0U);
        em->vecData = nullptr;
    }
    if (em->linkPrev != nullptr) {
        auto* prev = static_cast<uintptr_t*>(em->linkPrev);
        auto nextAddr = reinterpret_cast<uintptr_t>(em->linkNext);
        uintptr_t* slot = nullptr;
        if ((nextAddr & 1ULL) == 0ULL && nextAddr != 0ULL) {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(em)) - *reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(prev) + 8);
            slot = reinterpret_cast<uintptr_t*>(nextAddr + off);
        } else {
            slot = reinterpret_cast<uintptr_t*>(nextAddr & ~1ULL);
        }
        *slot = reinterpret_cast<uintptr_t>(prev);
        prev[1] = nextAddr;
        em->linkPrev = nullptr;
        em->linkNext = nullptr;
    }
    if ((flags & 1U) != 0U) {
        sub_14020A260(em, 0x1B8U);
    }
    return em;
}

// 0x141C97970 (174B) - sub_141C97970
int32_t sub_141C97970(const uint8_t* const* bitsPtr, int32_t start, int32_t limit, int32_t needed) {
    const uint8_t* bits = *bitsPtr;
    int32_t maxBits = *reinterpret_cast<const int32_t*>(bitsPtr + 3);
    int32_t bit = start;
    uint32_t mask = 1U << (start & 7);
    int32_t run = 0;
    int32_t byteIdx = start >> 3;
    while (run < needed && bit < limit && bit < maxBits) {
        if ((bits[byteIdx] & mask) == 0U && ((bit & 31) != 0 || *reinterpret_cast<const int32_t*>(bits + byteIdx) != -1)) {
            ++run;
        } else {
            run = 0;
        }
        if ((bit & 31) == 0 && *reinterpret_cast<const int32_t*>(bits + byteIdx) == -1) {
            byteIdx += 4;
            bit += 32;
        } else {
            ++bit;
            mask <<= 1;
            if ((bit & 7) == 0) {
                mask = 1U;
                ++byteIdx;
            }
        }
    }
    return run == needed ? bit - needed : -1;
}

// 0x141CF66C0 (172B) - sub_141CF66C0
int32_t sub_141CF66C0(SmsBitStream* bs, uint8_t count, uint32_t* outVal) {
    uint32_t val = 0U;
    if (count <= bs->bitsLeft) {
        uint32_t mask = (1U << count) - 1U;
        uint32_t cur = *bs->wordPtr;
        val = cur & mask;
        *bs->wordPtr = cur >> count;
        bs->bitsLeft = static_cast<uint8_t>(bs->bitsLeft - count);
    } else {
        uint8_t loBits = bs->bitsLeft;
        uint8_t hiBits = static_cast<uint8_t>(count - loBits);
        val = *bs->wordPtr++;
        uint32_t cur = *bs->wordPtr;
        uint32_t hiMask = (1U << hiBits) - 1U;
        val |= (cur & hiMask) << loBits;
        *bs->wordPtr = cur >> hiBits;
        bs->bitsLeft = static_cast<uint8_t>(32U - hiBits);
    }
    if (outVal != nullptr) {
        *outVal = val;
    }
    return 0;
}
