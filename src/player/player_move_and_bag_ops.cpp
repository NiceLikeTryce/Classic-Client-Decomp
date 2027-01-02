#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_141195740(void* state, uint32_t a, uint8_t b);                                                        // 0x141195740
void sub_141190C60(void* state, uint32_t a, uint32_t b);                                                        // 0x141190C60
void sub_14020A260(void* ptr, size_t size);                                                                     // 0x14020A260
void sub_141191D80(void* state);                                                                                // 0x141191D80
void sub_1411AC830(void* queue, void* ev);                                                                      // 0x1411AC830
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                  // 0x14020B190
void sub_1411F44A0(void* arr, uint32_t newCap);                                                                 // 0x1411F44A0
void* sub_141268AF0();                                                                                          // 0x141268AF0
void sub_141768410(uint32_t id);                                                                                // 0x141768410
void sub_1401FE520(const void* guid);                                                                           // 0x1401FE520
uint8_t sub_1411BB870(void* state, uint32_t a, uint8_t b);                                                      // 0x1411BB870
uint8_t sub_1411BC4D0(void* state, uint32_t a, uint8_t b);                                                      // 0x1411BC4D0
void sub_141193B20(void* state, const void* vec, uint8_t flag);                                                 // 0x141193B20
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                      // 0x141484770
void* sub_1413CFF60(void* obj);                                                                                 // 0x1413CFF60
void sub_140A3CC50(void* pkt, uint32_t code);                                                                   // 0x140A3CC50
void sub_1411C6310(void* self, void* pkt, void* chan);                                                          // 0x1411C6310
void sub_1402502E0(void* channel);                                                                              // 0x1402502E0
void sub_1424C1A40(void* ctx);                                                                                  // 0x1424C1A40
uint8_t sub_1411BDAA0(void* self, uint32_t id, uint32_t line, void* outArr, void* ctx);                         // 0x1411BDAA0
void* sub_140228380(void* holder);                                                                              // 0x140228380
void sub_141861720(void* elem);                                                                                 // 0x141861720
void sub_1415D8E00(uint32_t errorCode);                                                                         // 0x1415D8E00
void sub_141915540(const void* pos);                                                                            // 0x141915540
void sub_14109A2F0();                                                                                           // 0x14109A2F0
void sub_14109A350();                                                                                           // 0x14109A350
void sub_1415A2500(void* outMat, const void* orientation);                                                      // 0x1415A2500
void sub_141286050(const void* guid, void* outMat);                                                             // 0x141286050
void sub_1409C9250(void* outMat, const void* a, const void* b);                                                 // 0x1409C9250
float sub_141598B50(float angle);                                                                               // 0x141598B50
bool sub_14124A110(void* sub);                                                                                  // 0x14124A110
uint32_t sub_14097AA80();                                                                                       // 0x14097AA80
void* sub_1411DA4C0(void* map, uint32_t key, uint32_t zeroA, uint32_t zeroB);                                   // 0x1411DA4C0
void sub_1411D5180(void* mgr, void* entry, uint8_t isSecondary);                                                // 0x1411D5180
}

extern const char g_pmb_gemTag[];            // 0x142c27600
extern void* g_pmb_initSpells;               // 0x142f87ef8
extern uint32_t g_pmb_initSpellsCap;         // 0x142f87f00
extern uint32_t g_pmb_initSpellsCnt;         // 0x142f87ef0
extern void* g_pmb_initInts;                 // 0x142f87f18
extern uint32_t g_pmb_initIntsCap;           // 0x142f87f20
extern uint32_t g_pmb_initIntsCnt;           // 0x142f87f10
extern void* g_pmb_initSwaps;                // 0x142f87f60
extern uint32_t g_pmb_initSwapsCap;          // 0x142f87f68
extern uint32_t g_pmb_initSwapsCnt;          // 0x142f87f58
extern uint8_t g_pmb_pendingCreate;          // 0x142f88320
extern const char g_pmb_playerFile[];        // 0x1427c1ff0
extern const char g_pmb_guidTag[];           // 0x142be6d98
extern uint32_t g_pmb_createErrs[6];         // 0x142ba7070
extern void* g_pmb_tcpVtbl[];                // 0x1427bc9b8
extern const char g_pmb_tcpFile[];           // 0x1427bc440

namespace {

struct PmbGuid {
    uint64_t low;
    uint64_t high;
};

struct PmbMoveState {
    uint8_t pad0[0x10];
    uint8_t guid[16];
    uint8_t pad20[0x08];
    uint32_t tick;
    uint8_t pad2C[0x04];
    float heading;
    uint8_t pad34[0x24];
    uint32_t moveFlags;
    uint32_t moveFlags2;
    uint8_t pad60[0x1C];
    float fwdX;
    float fwdY;
    float fwdZ;
    float rightX;
    float rightY;
    uint8_t pad90[0x08];
    uint32_t fallTime;
    uint32_t fallStart;
    uint32_t padA0;
    float speed;
    uint8_t padA8[0x28];
    float fallVel;
    uint8_t padD4[0xAC];
    uint32_t animTarget;
    uint32_t pad184;
    uint32_t animState;
};

struct PmbLinkPair {
    uintptr_t prev;
    uintptr_t next;
};

struct PmbDualLinkObj {
    PmbLinkPair linkA;
    PmbLinkPair linkB;
    uint8_t pad20[0x08];
    void* buf;
};

struct PmbTcpObj {
    void* vtbl;
    uint8_t pad08[0x08];
    PmbLinkPair link;
    uint8_t pad20[0x08];
    void* buf;
};

struct PmbPendingNode {
    PmbLinkPair link;
    uint32_t seq;
    uint32_t key;
    uint8_t pad18[0x0C];
    float angle;
    uint8_t pad28[0x24];
    uint32_t flags;
    uint8_t pad50[0x3C];
    uint32_t state;
};

struct PmbPendingQueue {
    uint8_t pad0[0x08];
    PmbLinkPair* sentinel;
    uint8_t* head;
    uint8_t pad18[0x18];
    uint32_t count;
};

struct PmbDeferredQueue {
    uint8_t pad0[0x10];
    uint8_t* head;
};

struct PmbGemEntry {
    uint32_t a;
    uint8_t body[0x20];
    uint8_t flag;
    uint8_t pad25[3];
};

struct PmbGemArray {
    uint8_t pad0[0x08];
    uint32_t count;
    uint32_t cap;
    uint8_t pad10[0x08];
    PmbGemEntry* data;
};

struct PmbPlayerDesc {
    uint8_t pad0[0x28];
    uint64_t petGuid;
    uint8_t pad30[0x30C];
    uint8_t spawnPos[16];
};

struct PmbPlayerObj {
    uint8_t pad0[0x10];
    const PmbGuid* guid;
    uint8_t pad18[0x170];
    const PmbPlayerDesc* desc;
    uint8_t pad190[0x11B0C];
    uint32_t flags;
    uint8_t pad11CA0[0x1F0];
    uint32_t lastTick;
    uint8_t pad11E94[0x24];
    const uint8_t* subData;
};

struct PmbGuidArr {
    uint32_t count;
    uint32_t pad04;
    const PmbGuid* data;
};

struct PmbTradeCtx {
    uint8_t pad0[0x190];
    void* channels[4];
    uint8_t pad1B0[0x58];
    uint8_t active[2];
};

struct PmbTrackData {
    uint8_t pad0[0x08];
    uint16_t count;
    uint16_t dataHigh;
    uint32_t dataLow;
};

struct PmbTrackHolder {
    uint8_t pad0[0x1A8];
    struct {
        uint8_t pad0[0x08];
        const PmbTrackData* track;
    }* owner;
};

struct PmbTrackOwner {
    uint8_t pad0[0x38];
    const PmbTrackHolder* primary;
    uint8_t pad40[0x08];
    const PmbTrackHolder* secondary;
};

struct PmbTrackItem {
    uint8_t pad0[0x20];
    uint64_t z0;
    uint32_t z1;
    float f0;
    float f1;
    uint32_t index;
    uint8_t pad38[0x08];
};

struct PmbAngleQueue {
    uint8_t pad0[0x1A0];
    uint8_t* head;
};

struct PmbChanEntry {
    uint8_t pad0[0x08];
    uint32_t key;
    uint8_t pad0C[0xBC];
    uintptr_t altHead;
};

struct PmbChanNode {
    uint8_t pad0[0x28];
    uint32_t key;
    uint32_t pad2C;
    void* entry;
};

struct PmbSlotObj {
    uint8_t pad0[0x18];
    uint32_t limit;
};

struct PmbErrPayload {
    int32_t code;
};

struct PmbErrPkt {
    uint8_t pad0[0x20];
    const PmbErrPayload* payload;
};

struct PmbTimerObj {
    uint8_t pad0[0x11E90];
    uint32_t targetTick;
};

struct PmbPetDesc {
    uint8_t pad0[0x30];
    PmbGuid ownerGuid;
    uint8_t pad40[0x127];
    uint8_t flags;
};

struct PmbPetObj {
    uint8_t pad0[0x188];
    const PmbPetDesc* desc;
};

inline void pmb_unlink(PmbLinkPair* link) {
    if (link->prev == 0ULL) {
        return;
    }
    uintptr_t nextAddr = link->next;
    uintptr_t* slot = nullptr;
    if ((nextAddr & 1ULL) == 0ULL && nextAddr != 0ULL) {
        auto* prevWords = reinterpret_cast<const int32_t*>(link->prev);
        int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - prevWords[2];
        slot = reinterpret_cast<uintptr_t*>(nextAddr + off);
    } else {
        slot = reinterpret_cast<uintptr_t*>(nextAddr & ~1ULL);
    }
    *slot = link->prev;
    reinterpret_cast<uintptr_t*>(link->prev)[1] = nextAddr;
    link->prev = 0ULL;
    link->next = 0ULL;
}

inline uint32_t pmb_extract_id(uint64_t high) {
    uint32_t kind = static_cast<uint32_t>(high >> 0x3A);
    if (kind == 10U || kind == 8U || kind == 9U) {
        return static_cast<uint32_t>((high >> 6) & 0x7FFFFFU);
    }
    return 0U;
}

inline uint8_t pmb_find_guid(const PmbGuidArr* arr, const PmbGuid& needle) {
    for (uint32_t i = 0; i < arr->count; ++i) {
        if (arr->data[i].low == needle.low && arr->data[i].high == needle.high) {
            return static_cast<uint8_t>(i);
        }
    }
    return 0xFFU;
}

} // namespace

// 0x141195A90 (185B) - sub_141195A90
bool sub_141195A90(PmbPendingQueue* q, uint32_t key) {
    uint32_t before = q->count;
    for (uint8_t* raw = q->head; raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* n = reinterpret_cast<PmbPendingNode*>(raw);
        auto* next = reinterpret_cast<uint8_t*>(n->link.next);
        if (n->flags == key) {
            pmb_unlink(&n->link);
            PmbLinkPair* sent = q->sentinel;
            n->link.prev = reinterpret_cast<uintptr_t>(sent);
            n->link.next = sent->next;
            sent->next = reinterpret_cast<uintptr_t>(n);
            q->sentinel = &n->link;
            ++q->count;
        }
        raw = next;
    }
    return q->count > before;
}

// 0x141194850 (184B) - sub_141194850
void sub_141194850(PmbMoveState* st, float fallVel, uint8_t argA, uint8_t argB) {
    if ((st->moveFlags & (1U << 10)) != 0U) {
        st->moveFlags = (st->moveFlags & ~(1U << 10)) | (1U << 19);
    }
    sub_141195740(st, argB, 1U);
    st->moveFlags &= 0xFD9FFFFFU;
    if ((st->moveFlags2 & 0x10U) == 0U) {
        st->moveFlags &= 0xFFFFFF3FU;
    }
    if ((st->moveFlags & (1U << 11)) == 0U) {
        sub_141190C60(st, 0U, argA);
    }
    st->moveFlags2 &= ~(1U << 14);
    st->fallVel = fallVel;
    st->moveFlags = (st->moveFlags & 0xFEEFFFFFU) | (1U << 11);
    st->fallTime = 0U;
    st->fallStart = st->tick;
}

// 0x1411D4990 (184B) - sub_1411D4990
PmbDualLinkObj* sub_1411D4990(PmbDualLinkObj* obj, uint32_t flags) {
    pmb_unlink(&obj->linkB);
    pmb_unlink(&obj->linkA);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x38U);
    }
    return obj;
}

// 0x141190A70 (178B) - sub_141190A70
bool sub_141190A70(PmbMoveState* st) {
    if ((st->moveFlags2 & (1U << 12)) == 0U || (st->moveFlags & (1U << 11)) == 0U || st->fallVel == 0.0f) {
        return false;
    }
    float elapsed = static_cast<float>(st->fallTime) * 0.001f;
    if (st->fallVel * -0.103675f <= elapsed) {
        return false;
    }
    if ((st->moveFlags2 & 0x6000U) != 0U || (st->moveFlags & (1U << 19)) != 0U) {
        return false;
    }
    st->moveFlags &= 0xFFFFE7FFU;
    sub_141191D80(st);
    sub_141194850(st, st->fallVel * 1.25f, 0U, 0U);
    st->moveFlags2 |= 0x2000U;
    return true;
}

// 0x1411ACD30 (177B) - sub_1411ACD30
bool sub_1411ACD30(PmbDeferredQueue* q, uint32_t key, uint32_t seq) {
    for (uint8_t* raw = q->head; raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* n = reinterpret_cast<PmbPendingNode*>(raw);
        auto* next = reinterpret_cast<uint8_t*>(n->link.next);
        if (n->key == key) {
            pmb_unlink(&n->link);
            n->seq = seq;
            n->state |= 1U;
            sub_1411AC830(q, n);
            return true;
        }
        raw = next;
    }
    return false;
}

// 0x1411F4610 (177B) - sub_1411F4610
void sub_1411F4610(PmbGemArray* arr, uint32_t byteSize) {
    uint32_t newCap = byteSize / 0x28U;
    if (newCap == arr->cap) {
        return;
    }
    if (newCap == 0U) {
        if (arr->data != nullptr) {
            sub_14020B190(arr->data, g_pmb_gemTag, -2, 0U);
        }
        arr->count = 0U;
        arr->cap = 0U;
        arr->data = nullptr;
        return;
    }
    sub_1411F44A0(arr, newCap);
    for (uint32_t i = arr->cap; i < newCap; ++i) {
        arr->data[i] = PmbGemEntry{};
    }
    arr->cap = newCap;
}

// 0x1412723F0 (170B) - sub_1412723F0
void sub_1412723F0() {
    if (g_pmb_initSpells != nullptr) {
        sub_14020B190(g_pmb_initSpells, ".?AV?$TSFixedArray@UInitialSpellStruct@@$07@@", -2, 0U);
    }
    g_pmb_initSpellsCap = 0U;
    g_pmb_initSpellsCnt = 0U;
    g_pmb_initSpells = nullptr;
    if (g_pmb_initInts != nullptr) {
        sub_14020B190(g_pmb_initInts, ".?AV?$TSFixedArray@H$07@@", -2, 0U);
    }
    g_pmb_initIntsCap = 0U;
    g_pmb_initIntsCnt = 0U;
    g_pmb_initInts = nullptr;
    if (g_pmb_initSwaps != nullptr) {
        sub_14020B190(g_pmb_initSwaps, ".?AV?$TSFixedArray@UITEMSWAP@@$07@@", -2, 0U);
    }
    g_pmb_initSwapsCap = 0U;
    g_pmb_initSwapsCnt = 0U;
    g_pmb_initSwaps = nullptr;
    g_pmb_pendingCreate = 0U;
}

// 0x141267A50 (169B) - sub_141267A50
int32_t sub_141267A50(void*, void*, void*, const PmbGuid* guid) {
    auto* player = static_cast<const PmbPlayerObj*>(sub_141268AF0());
    if (player != nullptr) {
        sub_141768410(pmb_extract_id(guid->high));
        sub_141768410(pmb_extract_id(player->desc->petGuid));
        sub_1401FE520(nullptr);
    }
    return 1;
}

// 0x1411A7B70 (168B) - sub_1411A7B70
bool sub_1411A7B70(PmbMoveState* st, uint32_t target, uint32_t state) {
    if (state != 3U) {
        st->animTarget = target;
        st->animState = state;
        return false;
    }
    if (st->animState != 0U && (st->moveFlags2 & 0x08000000U) == 0U) {
        float diff = st->heading - 3.4028235e+38f;
        if (diff < 0.0f) {
            diff = -diff;
        }
        if (diff < 0.005f) {
            st->animState = 0U;
            return false;
        }
        if (sub_1411BB870(st, target, 1U) == 0U) {
            return false;
        }
        st->animState = 0U;
        return true;
    }
    if (sub_1411BC4D0(st, target, 1U) == 0U) {
        return false;
    }
    st->animState = 0U;
    st->moveFlags2 &= ~0x08000000U;
    return true;
}

// 0x141194580 (165B) - sub_141194580
void sub_141194580(PmbMoveState* st, uint8_t clearFlag) {
    uint32_t prev = st->moveFlags & 0x60000FU;
    float vec[3] = {st->speed * st->fwdX, st->speed * st->fwdY, st->speed * st->fwdZ};
    if (clearFlag != 0U) {
        st->moveFlags &= ~(1U << 8);
    } else {
        st->moveFlags |= (1U << 8);
    }
    sub_141195740(st, 0U, 1U);
    if ((st->moveFlags & (1U << 11)) == 0U) {
        sub_141190C60(st, 0U, 0U);
    }
    if (prev != 0U) {
        sub_141193B20(st, vec, 1U);
    }
}

// 0x141268030 (155B) - sub_141268030
uint8_t sub_141268030(void*, const void* guid, const PmbGuid* const* needlePtr) {
    PmbGuid needle = **needlePtr;
    void* obj = sub_141484770(&needle, 1U, g_pmb_playerFile, 0x18ADU);
    (void)guid;
    auto* arr = static_cast<const PmbGuidArr*>(sub_1413CFF60(obj));
    return pmb_find_guid(arr, needle);
}

// 0x1411C2EF0 (150B) - sub_1411C2EF0
bool sub_1411C2EF0(PmbTradeCtx* ctx, void* channel) {
    uint32_t idx = 0U;
    while (idx < 4U && ctx->channels[idx] != channel) {
        ++idx;
    }
    if (idx >= 4U) {
        return false;
    }
    if ((idx & 2U) == 0U && ctx->active[idx & 1U] == 0U) {
        return true;
    }
    uint8_t pkt[0x28]{};
    sub_140A3CC50(pkt, 3U);
    sub_1411C6310(ctx, pkt, channel);
    sub_1402502E0(channel);
    return false;
}

// 0x1411BB480 (144B) - sub_1411BB480
bool sub_1411BB480(void* self, uint32_t id, uint8_t enabled) {
    if (enabled == 0U) {
        return false;
    }
    uint8_t ctx[0x20]{};
    sub_1424C1A40(ctx);
    struct GuidArr {
        uint8_t pad0[0x90];
        void* data;
        uint64_t len;
        int64_t cap;
    } outArr{};
    bool res = sub_1411BDAA0(self, id, 0x3A32U, &outArr, ctx) != 0U;
    if (outArr.cap >= 0) {
        sub_14020B190(outArr.data, g_pmb_guidTag, -6, 0U);
    }
    return res;
}

// 0x1412680D0 (143B) - sub_1412680D0
uint8_t sub_1412680D0(void*, const void* guid, const PmbGuid* needle) {
    void* obj = sub_141484770(guid, 1U, g_pmb_playerFile, 0x18ADU);
    auto* arr = static_cast<const PmbGuidArr*>(sub_1413CFF60(obj));
    return pmb_find_guid(arr, *needle);
}

// 0x14123A390 (141B) - sub_14123A390
void sub_14123A390(uint8_t* obj) {
    struct ElemVec {
        uint8_t* data;
        uint64_t count;
    };
    struct ElemHolder {
        uint64_t pad0;
        ElemVec vec;
    };
    auto* holder = static_cast<ElemHolder*>(sub_140228380(obj + 0x20));
    ElemVec* vec = &holder->vec;
    for (uint64_t i = 0; i < vec->count; ++i) {
        sub_141861720(vec->data + i * 0x80ULL);
    }
}

// 0x14118B9B0 (140B) - sub_14118B9B0
void sub_14118B9B0(const PmbTrackOwner* owner) {
    const PmbTrackHolder* h = owner->secondary != nullptr ? owner->secondary : owner->primary;
    const PmbTrackData* tr = h->owner->track;
    uintptr_t ptr = (static_cast<uintptr_t>(tr->dataHigh) << 32) | static_cast<uintptr_t>(tr->dataLow);
    auto* items = reinterpret_cast<PmbTrackItem*>(ptr);
    for (uint32_t i = 0; i < tr->count; ++i) {
        items[i].z0 = 0ULL;
        items[i].z1 = 0U;
        items[i].f0 = 0.0f;
        items[i].f1 = 0.0f;
        items[i].index = i;
    }
}

// 0x141192BC0 (127B) - sub_141192BC0
void sub_141192BC0(const PmbMoveState* st, float scale, float* outVec) {
    constexpr float kInvSqrt2 = 0.70710678f;
    float s = st->speed;
    float z = ((st->moveFlags >> 21) & 1U) != 0U ? kInvSqrt2 : -kInvSqrt2;
    outVec[0] = (st->rightX * s) * (scale * kInvSqrt2);
    outVec[1] = (s * scale) * (st->rightY * kInvSqrt2);
    outVec[2] = (z * scale) * s;
}

// 0x141237470 (126B) - sub_141237470
uint32_t sub_141237470(PmbSlotObj* obj, uint32_t val) {
    if (val >= 10U) {
        obj->limit = 10U;
        return 10U;
    }
    while ((val & (val - 1U)) != 0U) {
        val &= (val - 1U);
    }
    return val < 1U ? 1U : val;
}

// 0x14126CE40 (126B) - sub_14126CE40
void sub_14126CE40(const PmbErrPkt* pkt) {
    int32_t idx = pkt->payload->code;
    if (static_cast<uint32_t>(idx) > 5U) {
        return;
    }
    uint32_t err = g_pmb_createErrs[idx];
    if (err != 0x41AU) {
        sub_1415D8E00(err);
        idx = pkt->payload->code;
    }
    g_pmb_pendingCreate = 0U;
    if (idx == 0) {
        auto* player = static_cast<const PmbPlayerObj*>(sub_141268AF0());
        if (player != nullptr) {
            sub_141915540(player->desc->spawnPos);
        }
        sub_14109A2F0();
    } else {
        sub_14109A350();
    }
}

// 0x14118E650 (122B) - sub_14118E650
float* sub_14118E650(const PmbMoveState* st, float* outMat) {
    float local[4]{};
    sub_1415A2500(local, &st->heading);
    const auto* guidWords = reinterpret_cast<const uint64_t*>(st->guid);
    if ((guidWords[1] >> 0x3A) == 0ULL) {
        for (int i = 0; i < 4; ++i) {
            outMat[i] = local[i];
        }
        return outMat;
    }
    float base[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    sub_141286050(st->guid, base);
    sub_1409C9250(outMat, base, local);
    return outMat;
}

// 0x14119C700 (122B) - sub_14119C700
void sub_14119C700(const PmbAngleQueue* q, float delta) {
    for (uint8_t* raw = q->head; raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* n = reinterpret_cast<PmbPendingNode*>(raw);
        auto* next = reinterpret_cast<uint8_t*>(n->link.next);
        if (n->key == 0x13U || (n->flags & 1U) != 0U) {
            n->angle = sub_141598B50(n->angle + delta);
            n->state |= 8U;
        }
        raw = next;
    }
}

// 0x1411D40F0 (120B) - sub_1411D40F0
void sub_1411D40F0(PmbTcpObj* obj) {
    obj->vtbl = g_pmb_tcpVtbl;
    sub_14020B190(obj->buf, g_pmb_tcpFile, 0x365, 0U);
    pmb_unlink(&obj->link);
}

// 0x1412455C0 (119B) - sub_1412455C0
int32_t sub_1412455C0(PmbTimerObj* obj) {
    if (!sub_14124A110(reinterpret_cast<uint8_t*>(obj) + 0xE9A0)) {
        return 0x493E0;
    }
    uint32_t now = sub_14097AA80();
    uint32_t target = obj->targetTick;
    if (target == 0U || static_cast<int32_t>(now - target) >= 0) {
        return -1;
    }
    return static_cast<int32_t>(target - now);
}

// 0x14126AFD0 (119B) - sub_14126AFD0
void* sub_14126AFD0(const PmbPlayerObj* player) {
    if ((player->flags & 1U) == 0U) {
        return nullptr;
    }
    auto* pet = static_cast<PmbPetObj*>(sub_141484770(player->subData + 0x810, 8U, g_pmb_playerFile, 0x1928U));
    if (pet == nullptr) {
        return nullptr;
    }
    const PmbPetDesc* desc = pet->desc;
    if ((desc->flags & 1U) == 0U) {
        return nullptr;
    }
    if (desc->ownerGuid.low != player->guid->low || desc->ownerGuid.high != player->guid->high) {
        return nullptr;
    }
    return pet;
}

// 0x1411D5040 (114B) - sub_1411D5040
void sub_1411D5040(PmbChanEntry* entry, uint8_t* mgr) {
    auto* node = static_cast<PmbChanNode*>(sub_1411DA4C0(mgr + 0x620, entry->key, 0U, 0U));
    node->key = entry->key;
    node->entry = entry;
    sub_1411D5180(mgr, entry, 0U);
    if (entry->altHead != 0ULL && (entry->altHead & 1ULL) == 0ULL) {
        sub_1411D5180(mgr, entry, 1U);
    }
}
