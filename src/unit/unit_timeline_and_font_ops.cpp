#include "wow/unit.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {

extern uint8_t  g_142bab300[];        // 0x142bab300
extern uint32_t g_142bab96c;          // 0x142bab96c
extern uint8_t  g_142babd20[];        // 0x142babd20
extern uint8_t  g_142ca92b8[];        // 0x142ca92b8
extern uint8_t  g_142f2fcb8[];        // 0x142f2fcb8
extern uint8_t  g_142f8ff28[];        // 0x142f8ff28
extern uint8_t* g_142fd36a8;          // 0x142fd36a8
extern uint8_t  g_1427c3e78[];        // 0x1427c3e78
extern const char g_1427d4bf0[];      // 0x1427d4bf0
extern const char g_1427d4d28[];      // 0x1427d4d28 ("Client Object Manager Initialized: %d")
extern const char g_1427d51d0[];      // 0x1427d51d0
extern const char g_1427d73a8[];      // 0x1427d73a8 ("HTEXTFONT")
extern uint8_t  g_141489ff0[];        // 0x141489ff0

extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash,
                           uint32_t line, uint32_t flags);                                                    // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020b190
extern void sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                      // 0x14020c530
extern void sub_140213490(const char* msg);                                                                   // 0x140213490
extern void sub_1403E78B0(uint8_t* tailBuf);                                                                  // 0x1403e78b0
extern int32_t sub_14058E890(void* luaState, int32_t needed);                                                 // 0x14058e890
extern void sub_14058F0E0(void* luaState, int32_t idx, const void* key);                                      // 0x14058f0e0
extern void sub_14058FEF0(void* luaState, int32_t idx, uint32_t ref);                                         // 0x14058fef0
extern void sub_140590540(void* luaState, int32_t idx);                                                       // 0x140590540
extern void sub_140590650(void* luaState, int32_t count);                                                     // 0x140590650
extern int32_t sub_140590AD0(void* luaState, int32_t idx);                                                    // 0x140590ad0
struct UnitFontNode;
extern void* sub_1405BA310(UnitFontNode* node, const char* typeName);                                                 // 0x1405ba310
extern void sub_1411F7040(uint32_t poolId, uint32_t tag);                                                     // 0x1411f7040
extern void sub_1412A6A70(void* handle);                                                                      // 0x1412a6a70
extern void sub_141410040(void* node);                                                                        // 0x141410040
extern void* sub_14147D850(void* mgr);                                                                        // 0x14147d850
extern uint8_t* sub_1414C9080(void* table, uint32_t hash, uint32_t a, uint32_t b);                            // 0x1414c9080
extern const uint8_t* sub_1414FD4C0(const void* tmp, uint32_t val);                                              // 0x1414fd4c0
extern uint32_t sub_141514A90(void* allocMgr);                                                                // 0x141514a90
extern void sub_1415E75D0(uint32_t oldId, uint32_t newId);                                                    // 0x1415e75d0
extern void sub_1415F3A40();                                                                                  // 0x1415f3a40
extern void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                                    // 0x142362b20

struct UnitIntrusiveLink {
    uint8_t* next;
    uintptr_t prevRaw;
};

struct UnitInitDescBuf {
    uint64_t idA;
    uint8_t blockA[0x14];
    uint8_t pad1c[0x3c];
    uint8_t blockB[0x14];
    uint64_t idB;
    uint8_t pad74[0xc];
    uint8_t tail80[8];
};

struct UnitObjMgrHeader {
    uint8_t pad00[0x1e8];
    uint32_t mapId;
    uint32_t pad1ec;
    void* ctxPtr;
};

struct UnitSizeBucket {
    uint32_t maxSize;
    uint32_t pad04;
    struct {
        uint8_t pad00[0x8];
        int32_t tagOffset;
        uint32_t pad0c;
        int64_t activeCount;
        uint8_t pad18[0x10];
        uint32_t poolId;
    }* pool;
};

struct UnitSizePoolMgr {
    UnitSizeBucket* buckets;
    uint64_t count;
};

struct UnitWatcherNode {
    void* vtable;
    uint8_t pad08[0x28];
    uint8_t* listNext;
    uint8_t* listPrev;
    void* childObj;
    uint8_t pad48[0x10];
    void* poolNode;
};

struct UnitFontNode {
    uint8_t pad00[0x38];
    uint32_t nameHash;
    uint32_t pad3c;
    uint8_t keyData[0x10];
    void* fontPtr;
};

static uint32_t unit_fnv1a_cstr(const char* s) {
    uint32_t h = 0x811c9dc5u;
    for (; *s != '\0'; ++s) {
        h ^= static_cast<uint8_t>(*s);
        h *= 0x1000193u;
    }
    return h;
}

static void unit_unlink_intrusive_node(uint8_t* nodeBytes) {
    auto* node = reinterpret_cast<UnitIntrusiveLink*>(nodeBytes);
    if (!node->next) {
        return;
    }
    auto* nextLink = reinterpret_cast<UnitIntrusiveLink*>(node->next);
    uintptr_t prevRaw = node->prevRaw;
    uint8_t** linkSlot = nullptr;
    if ((prevRaw & 1u) == 0 && prevRaw != 0) {
        intptr_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(node) - static_cast<uint32_t>(nextLink->prevRaw));
        linkSlot = reinterpret_cast<uint8_t**>(prevRaw + delta);
    } else {
        linkSlot = reinterpret_cast<uint8_t**>(prevRaw & ~static_cast<uintptr_t>(1));
    }
    *linkSlot = node->next;
    nextLink->prevRaw = prevRaw;
    node->next = nullptr;
    node->prevRaw = 0;
}

// 0x141484560 (179B) - Initialize client object manager
void sub_141484560(uint32_t mapId) {
    void* raw = sub_14020B0A0(0x200, 0x2b, g_1427d4bf0, unit_fnv1a_cstr(g_1427d4bf0), 0xa68, 0);
    auto* mgr = static_cast<UnitObjMgrHeader*>(sub_14147D850(raw));
    g_142fd36a8 = reinterpret_cast<uint8_t*>(mgr);
    mgr->ctxPtr = g_142ca92b8;
    *reinterpret_cast<void**>(g_142f2fcb8) = g_141489ff0;
    sub_1415E75D0(mgr->mapId, mapId);
    reinterpret_cast<UnitObjMgrHeader*>(g_142fd36a8)->mapId = mapId;
    sub_1415F3A40();
    char logBuf[0x80];
    sub_14020C530(logBuf, sizeof(logBuf), g_1427d4d28, mapId);
    sub_140213490(logBuf);
}

// 0x141438290 (162B) - Push Lua registry subtable helper
void sub_141438290(void* luaState, const void* key) {
    sub_14058E890(luaState, 3);
    sub_14058FEF0(luaState, -10000, g_142bab96c);
    sub_14058F0E0(luaState, -1, key);
    if (sub_140590AD0(luaState, -1) == 5) {
        sub_14058F0E0(luaState, -1, g_142bab300);
        if (sub_140590AD0(luaState, -1) == 5) {
            sub_140590540(luaState, -4);
        } else {
            sub_140590650(luaState, -2);
        }
    }
    sub_140590650(luaState, -3);
}

// 0x1414A17E0 (162B) - Free memory block to matching size pool
void sub_1414A17E0(UnitSizePoolMgr* mgr, uint8_t* ptr, uint32_t size) {
    if (size > sub_141514A90(mgr)) {
        for (uint64_t i = 0; i < mgr->count; ++i) {
            if (size <= mgr->buckets[i].maxSize) {
                auto* pool = mgr->buckets[i].pool;
                _InterlockedExchangeAdd64(&pool->activeCount, -1);
                uint32_t tag = *reinterpret_cast<uint32_t*>(ptr + pool->tagOffset - 4);
                sub_1411F7040(pool->poolId, tag);
                return;
            }
        }
    }
    sub_14020B190(ptr, g_1427d51d0, 0x46, 0);
}

// 0x1412A69C0 (161B) - Unit watcher node destructor
void sub_1412A69C0(UnitWatcherNode* self) {
    self->vtable = g_1427c3e78;
    if (self->childObj) {
        sub_141410040(self->childObj);
        self->childObj = nullptr;
    }
    if (self->poolNode) {
        sub_142362B20(g_142f8ff28, self->poolNode, 0, 0);
        self->poolNode = nullptr;
    }
    unit_unlink_intrusive_node(reinterpret_cast<uint8_t*>(&self->listNext));
    sub_1412A6A70(self);
}

// 0x1414ECBC0 (161B) - Initialize descriptor block from lookup
void sub_1414ECBC0(UnitInitDescBuf* dst, const uint64_t* idPtr, uint32_t kind) {
    uint8_t tmp[8]{};
    const uint8_t* rec = sub_1414FD4C0(tmp, kind);
    uint8_t bufA[0x14]{};
    bufA[0] = rec[0];
    bufA[0x0c] = 1;
    bufA[0x0e] = 1;

    uint8_t bufB[0x14]{};
    bufB[0] = rec[4];
    bufB[0x0c] = 1;

    dst->idA = *idPtr;
    dst->idB = *idPtr;
    std::memcpy(dst->blockA, bufA, sizeof(dst->blockA));
    std::memcpy(dst->blockB, bufB, sizeof(dst->blockB));
    sub_1403E78B0(dst->tail80);
}

// 0x1414C9270 (156B) - Register HTEXTFONT handle by 5-byte FNV-1a hash
void* sub_1414C9270(const uint8_t* keyData, void* fontPtr) {
    uint32_t h = 0x811c9dc5u;
    for (int i = 0; i < 5; ++i) {
        h ^= keyData[i];
        h *= 0x1000193u;
    }
    auto* node = reinterpret_cast<UnitFontNode*>(sub_1414C9080(g_142babd20, h, 0, 0));
    node->nameHash = h;
    std::memcpy(node->keyData, keyData, sizeof(node->keyData));
    node->fontPtr = fontPtr;
    return sub_1405BA310(reinterpret_cast<UnitFontNode*>(node), g_1427d73a8);
}

} // extern "C"
