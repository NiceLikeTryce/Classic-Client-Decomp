#include "wow/player.h"
#include <cstddef>
#include <cstdint>
#include <malloc.h>

extern "C" {
void* sub_141203B00(size_t size, uint8_t tag, void* pool);                                                    // 0x141203B00
void sub_14158FE50(void* spline, void* outPoints, uint32_t count);                                            // 0x14158FE50
void sub_141592640(void* spline, const void* points, uint32_t count);                                         // 0x141592640
void sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                             // 0x14020C530
int32_t sub_1422960F0(void* obj, const char* path, uint32_t mode, uint32_t flags, void* extra);               // 0x1422960F0
void sub_14118AAD0(void* node, void* slot, uint8_t flag);                                                     // 0x14118AAD0
int32_t sub_14229B1AE(void* handle, uint16_t* buf, uint32_t maxChars);                                        // 0x14229B1AE
int32_t sub_140204C00(char* dst, uint32_t maxLen, const uint16_t* src, uint32_t srcCap, uint32_t* outLen, void* a6); // 0x140204C00
int32_t sub_14050EC84(const char* a, const char* b);                                                          // 0x14050EC84
uint8_t sub_141192300(void* self, uint32_t flag);                                                             // 0x141192300
bool sub_141286400(const void* guidA, const void* guidB);                                                     // 0x141286400
bool sub_14119D450(void* unit, const void* target, uint8_t mode, uint32_t a, uint8_t b);                      // 0x14119D450
void sub_1404E1320(void* lock);                                                                               // 0x1404E1320
void sub_1404E1360(void* lock);                                                                               // 0x1404E1360
void sub_1411D84F0(void* stream, const void* data, uint32_t size);                                            // 0x1411D84F0
void* sub_1411D31A0(void* base, const void* a, uint64_t b, uint64_t c, uint64_t d, uint64_t e);               // 0x1411D31A0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                // 0x14020B190
void sub_1411F3350(void* vec, uint32_t newCap);                                                               // 0x1411F3350
}

extern void* g_obsBaseVtableA;             // 0x1425E4448
extern void* g_obsFinalVtableA;            // 0x1425E4720
extern void* g_obsOuterVtableA;            // 0x1427C1680
extern void* g_obsBaseVtableB;             // 0x1427C0EA8
extern void* g_obsFinalVtableB;            // 0x1427C1600
extern void* g_obsOuterVtableB;            // 0x1427C1650
extern const char g_cfgFmtStr[];           // 0x1427BCEE8
extern char g_imeNameBuf[0x104];           // 0x142F45550
extern const uint8_t g_imeCompatTable[];   // 0x1427BD1C8
extern const uint8_t g_imeCompatEnd[];     // 0x1427BD1F8
extern uint64_t g_playerGuidLo;            // 0x142F42010
extern uint64_t g_playerGuidHi;            // 0x142F42018
extern void (*g_tcpSignalFn)(void*);       // 0x1425D0570
extern void* g_tcpListenerVtable;          // 0x1427BC688
extern const char g_arenaCooldownTag[];    // 0x142C275C8

namespace {

struct ObsSource {
    void* vtable;
    void* inner;
};

struct ObsWrapper {
    void* vtable;
    void* inner;
};

struct SplineVec3 {
    float x;
    float y;
    float z;
};

struct PlayerSplineMover {
    uint8_t pad00[0x30];
    uint8_t spline[0x10];
    uint32_t pointCount;
    uint8_t pad44[0x134];
    int32_t activeCount;
    uint8_t pad17C[0x90];
    uint32_t splineDirty;
};

struct PlayerRefSlot {
    uint8_t pad00[0x10];
    uint32_t flags;
};

struct PlayerRefList {
    uint8_t pad00[0x70];
    void* head;
};

struct PlayerRefNode {
    void** prevLink;
    PlayerRefNode* next;
    uint8_t pad10[0x10];
    int32_t refCount;
    uint8_t pad24[0x0C];
    PlayerRefList* owner;
    PlayerRefSlot* primarySlot;
    PlayerRefSlot* secondarySlot;
};

struct ImeCompatEntry {
    const char* name;
    uint32_t flags;
    uint32_t pad0C;
};

struct PlayerGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct PlayerAutoInteract {
    uint8_t pad00[0x10];
    PlayerGuid128 selfGuid;
    PlayerGuid128 auxGuid;
    uint8_t pad30[0x08];
    PlayerGuid128* ownerGuid;
    uint8_t pad40[0x98];
    uint64_t transportPtr;
};

struct PlayerTcpParent {
    uint8_t pad00[0x38];
    uint8_t lock[0x910];
    void* signalHandle;
};

struct PlayerTcpChannel {
    uint8_t pad00[0xB0];
    PlayerTcpParent* parent;
    void* outStream;
};

struct TcpListHead {
    TcpListHead* next;
    void* zero;
    uintptr_t sentinel;
};

struct PlayerTcpListener {
    void* vtable;
    uint8_t baseData[0xB0];
    uint32_t state;
    uint32_t padBC;
    void* handler;
    uint32_t flagsA;
    uint32_t padCC;
    TcpListHead listA;
    uint32_t flagsB;
    uint32_t padE4;
    TcpListHead listB;
};

struct ArenaCooldownVec {
    uint8_t pad00[0x08];
    uint32_t pad08;
    uint32_t count;
    uint8_t pad10[0x08];
    uint8_t* data;
};

} // namespace

// 0x1411f879c (185B) - Player_CreateObserverWrapperA
ObsWrapper* Player_CreateObserverWrapperA(ObsSource* src, void* pool) {
    auto* obj = static_cast<ObsWrapper*>(sub_141203B00(sizeof(ObsWrapper), 0, pool));
    if (!obj) return nullptr;
    obj->vtable = g_obsBaseVtableA;
    obj->vtable = g_obsFinalVtableA;
    obj->inner = src->inner;
    obj->vtable = g_obsOuterVtableA;
    return obj;
}

// 0x1411f8858 (185B) - Player_CreateObserverWrapperB
ObsWrapper* Player_CreateObserverWrapperB(ObsSource* src, void* pool) {
    auto* obj = static_cast<ObsWrapper*>(sub_141203B00(sizeof(ObsWrapper), 0, pool));
    if (!obj) return nullptr;
    obj->vtable = g_obsBaseVtableB;
    obj->vtable = g_obsFinalVtableB;
    obj->inner = src->inner;
    obj->vtable = g_obsOuterVtableB;
    return obj;
}

// 0x1411f8428 (181B) - Player_CreateObserverWrapperC
ObsWrapper* Player_CreateObserverWrapperC(void* pool, void* const* srcPtr) {
    auto* obj = static_cast<ObsWrapper*>(sub_141203B00(sizeof(ObsWrapper), 0, pool));
    if (!obj) return nullptr;
    obj->vtable = g_obsBaseVtableB;
    obj->vtable = g_obsFinalVtableB;
    obj->inner = *srcPtr;
    obj->vtable = g_obsOuterVtableB;
    return obj;
}

// 0x1411972d0 (182B) - Player_FinalizeSplinePath
void Player_FinalizeSplinePath(PlayerSplineMover* mover) {
    int32_t count = mover->activeCount;
    if (count == -1) count = static_cast<int32_t>(mover->pointCount);
    if (static_cast<uint32_t>(count) < 4u) return;

    auto* pts = static_cast<SplineVec3*>(_alloca(static_cast<size_t>(count) * sizeof(SplineVec3)));
    sub_14158FE50(mover->spline, pts, static_cast<uint32_t>(count));
    pts[1] = pts[count - 3];
    sub_141592640(mover->spline, pts, static_cast<uint32_t>(count - 1));
    mover->splineDirty = 0;
}

// 0x1411e3a00 (168B) - Player_OpenIndexedConfigFile
bool Player_OpenIndexedConfigFile(void* obj, const char* prefix, uint32_t index, uint32_t flags, int32_t mode) {
    char pathBuf[0x100];
    sub_14020C530(pathBuf, sizeof(pathBuf), g_cfgFmtStr, prefix, index);

    uint32_t openMode = 0;
    switch (mode) {
        case 0: openMode = 0; break;
        case 1: openMode = 1; break;
        case 2: openMode = 2; break;
        case 3: openMode = 3; break;
        default: return true;
    }
    return sub_1422960F0(obj, pathBuf, openMode, flags, nullptr) != 0;
}

// 0x14118aa20 (167B) - Player_ReleaseRefNode
int32_t Player_ReleaseRefNode(PlayerRefNode* node) {
    if (--node->refCount != 0) {
        return node->refCount;
    }

    PlayerRefSlot* primary = node->primarySlot;
    sub_14118AAD0(node, primary, static_cast<uint8_t>((~(primary->flags >> 3)) & 1u));
    if (node->secondarySlot) {
        PlayerRefSlot* secondary = node->secondarySlot;
        sub_14118AAD0(node, secondary, static_cast<uint8_t>((~(secondary->flags >> 3)) & 1u));
    }

    PlayerRefList* owner = node->owner;
    if (node->prevLink) *node->prevLink = node->next;
    if (node->next) node->next->prevLink = node->prevLink;

    node->next = nullptr;
    node->owner = nullptr;

    void** headLink = &owner->head;
    node->prevLink = headLink;
    auto* prevHead = static_cast<PlayerRefNode*>(*headLink);
    node->next = prevHead;
    *headLink = node;
    if (prevHead) prevHead->prevLink = reinterpret_cast<void**>(&node->next);

    return node->refCount;
}

// 0x1411e7920 (163B) - Player_LookupImeCompatFlags
uint32_t Player_LookupImeCompatFlags(int32_t /*unused*/, void* imeHandle) {
    uint16_t wideBuf[0x104];
    if (sub_14229B1AE(imeHandle, wideBuf, 0x103) <= 0) return 0;
    if (sub_140204C00(g_imeNameBuf, 0x104, wideBuf, 0x7FFFFFFFu, nullptr, nullptr) != 0) return 0;

    auto* cur = reinterpret_cast<const ImeCompatEntry*>(g_imeCompatTable);
    auto* end = reinterpret_cast<const ImeCompatEntry*>(g_imeCompatEnd);
    for (; cur != end; ++cur) {
        if (sub_14050EC84(cur->name, g_imeNameBuf) == 0) {
            return cur->flags;
        }
    }
    return 0;
}

// 0x1411a9210 (159B) - Player_CanStartAutoInteract
bool Player_CanStartAutoInteract(PlayerAutoInteract* unit, const PlayerGuid128* target) {
    if (g_playerGuidLo != unit->ownerGuid->lo || g_playerGuidHi != unit->ownerGuid->hi) {
        return false;
    }
    if (unit->transportPtr && sub_141192300(unit, 0x80) == 0) {
        return false;
    }
    if (((target->hi >> 58) & 0xFFu) == 0 && ((unit->selfGuid.hi >> 58) & 0xFFu) != 0) {
        if (sub_141286400(&unit->selfGuid, &unit->auxGuid)) {
            return false;
        }
    }
    return sub_14119D450(unit, target, 0xFFu, 0, 0);
}

// 0x1411dd4b0 (156B) - Player_TcpSendLocked
void Player_TcpSendLocked(PlayerTcpChannel* channel, const void* data, uint32_t size) {
    if (!size) return;
    sub_1404E1320(channel->parent->lock);
    if (!channel->outStream) {
        sub_1404E1360(channel->parent->lock);
        return;
    }
    sub_1411D84F0(channel->outStream, data, size);
    sub_1404E1360(channel->parent->lock);
    g_tcpSignalFn(channel->parent->signalHandle);
}

// 0x1411d2ac0 (153B) - Player_InitTcpListener
PlayerTcpListener* Player_InitTcpListener(PlayerTcpListener* self, const void* a, void* handler, uint64_t d, uint64_t e) {
    sub_1411D31A0(self, a, UINT64_MAX, d, e, 0);
    self->handler = handler;
    self->vtable = g_tcpListenerVtable;

    self->listA.next = &self->listA;
    self->listA.zero = nullptr;
    self->listA.sentinel = reinterpret_cast<uintptr_t>(&self->listA) | 1u;

    self->listB.next = &self->listB;
    self->listB.zero = nullptr;
    self->listB.sentinel = reinterpret_cast<uintptr_t>(&self->listB) | 1u;

    self->state = 1;
    self->flagsA = 0;
    self->flagsB = 0;
    return self;
}

// 0x1411f3410 (153B) - Player_ResizeArenaCooldownVec
void Player_ResizeArenaCooldownVec(ArenaCooldownVec* vec, uint32_t newBits) {
    uint32_t newCount = static_cast<uint32_t>((static_cast<uint64_t>(newBits) << 2) >> 5);
    if (newCount == vec->count) return;

    if (newCount == 0) {
        if (vec->data) {
            sub_14020B190(vec->data, g_arenaCooldownTag, -2, 0);
        }
        vec->count = 0;
        vec->data = nullptr;
        return;
    }

    sub_1411F3350(vec, newCount);
    uint32_t oldCount = vec->count;
    if (oldCount < newCount) {
        uint8_t* dst = vec->data + static_cast<size_t>(oldCount) * 32;
        for (uint32_t i = oldCount; i < newCount; ++i, dst += 32) {
            uint64_t* q = reinterpret_cast<uint64_t*>(dst);
            q[0] = 0;
            q[1] = 0;
            q[2] = 0;
            q[3] = 0;
        }
    }
    vec->count = newCount;
}
