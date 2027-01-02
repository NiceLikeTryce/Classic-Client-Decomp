#include "wow/player.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

extern "C" {

extern int32_t g_142f420e0; // 0x142f420e0
extern void** g_142f420e8; // 0x142f420e8
extern const char g_1427bb440[]; // 0x1427bb440
extern const char g_1427bc2d8[]; // 0x1427bc2d8
extern const char g_1425fc618[]; // 0x1425fc618
extern const char g_1427bc4f0[]; // 0x1427bc4f0
extern uint8_t g_142b8e290[]; // 0x142b8e290
extern void (*g_142b8e2b0)(const void* guid, void* out); // 0x142b8e2b0
extern const char g_142c26fd0[]; // 0x142c26fd0
extern uint8_t g_142f88320; // 0x142f88320
extern char g_142f44a90[]; // 0x142f44a90
extern uint8_t g_1411c1e00[]; // 0x1411c1e00
extern uint8_t g_1411c1e40[]; // 0x1411c1e40
extern uint8_t g_141122930[]; // 0x141122930
extern uint8_t g_14117d0f0[]; // 0x14117d0f0
extern uint8_t g_14118c890[]; // 0x14118c890
extern uint8_t g_14118d4b0[]; // 0x14118d4b0
extern uint8_t g_14118d4e0[]; // 0x14118d4e0

extern void* (*g_1425d03f8)(const uint16_t* path, uint32_t access, uint32_t share,
                            void* sec, uint32_t disp, uint32_t flags, void* tmpl); // 0x1425d03f8
extern uint32_t (*g_1425d0548)(); // 0x1425d0548
extern int32_t (*g_1425d06b0)(const uint16_t* existing, const uint16_t* newFile, uint32_t flags); // 0x1425d06b0
extern int32_t (*g_1425d0788)(const uint16_t* path, uint32_t level, void* outData); // 0x1425d0788
extern int32_t (*g_1425d07a0)(const uint16_t* existing, const uint16_t* newFile, uint32_t flags); // 0x1425d07a0
extern uint32_t (*g_1425d07e8)(uint32_t len, uint16_t* buf); // 0x1425d07e8
extern int32_t (*g_1425d08f8)(const uint16_t* existing, const uint16_t* newFile, uint32_t failIfExists); // 0x1425d08f8
extern uint32_t (*g_1425d0af0)(void* sock, uint32_t* outErr); // 0x1425d0af0
extern int32_t (*g_1425d0b58)(uint16_t* buf, int32_t cap); // 0x1425d0b58
extern uint32_t (*g_1425d1408)(uint32_t val); // 0x1425d1408

extern void sub_140204C00(char* dst, uint32_t maxLen, const uint16_t* src,
                          uint32_t srcCap, uint32_t* outLen, void* a6); // 0x140204c00
extern void sub_140204F50(void* dst, uint32_t cap, const char* src,
                          uint32_t maxLen, uint64_t* outLen, void* a6); // 0x140204f50
extern int32_t sub_140205170(const char* src, int32_t maxLen, uint32_t flags); // 0x140205170
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_140221700(void* dstStr, const char* fmt, ...); // 0x140221700
extern void sub_1403E8200(void* fn, uint32_t flag); // 0x1403e8200
extern void sub_1403E8220(void* fn, uint32_t flag); // 0x1403e8220
extern void sub_1404E1320(void* lock); // 0x1404e1320
extern void sub_1404E1330(void* crit); // 0x1404e1330
extern void sub_1404E1360(void* lock); // 0x1404e1360
extern const char* sub_1404FF180(const char* text, int32_t ch); // 0x1404ff180
extern void sub_1404FF230(void* dst, const void* src, size_t size); // 0x1404ff230
extern void sub_1406EE840(void* cache, void* outEntry, const void* guid); // 0x1406ee840
extern void* sub_1406FEC50(void* cache, const void* guid); // 0x1406fec50
extern void* sub_1408A9910(void* mgr, uint8_t flag, void* user, void* cb0,
                           void* cb1, void* cb2, void* cb3, uint8_t zero); // 0x1408a9910
extern void sub_14118CDE0(void* obj, float val); // 0x14118cde0
extern void sub_1411C2330(void* vec, int32_t delta, void* caller); // 0x1411c2330
extern void sub_1411CFA50(void* addr); // 0x1411cfa50
extern void sub_1411CFEC0(void* addr, void* outStr); // 0x1411cfec0
extern void sub_1411D4C00(void* node, uint32_t flag); // 0x1411d4c00
extern void sub_1411D8B30(void* ctx, void* sock, void* b, void* c, void* ov); // 0x1411d8b30
extern void sub_1411BD8A0(void* obj, uint32_t id, void* entry, uint8_t flag); // 0x1411bd8a0
extern int16_t sub_1411FB980(void* rec); // 0x1411fb980
extern int32_t sub_1412450E0(void* sub, uint8_t flag); // 0x1412450e0
extern uint8_t sub_141256728(void* player, int32_t skillId); // 0x141256728
extern void* sub_141268AF0(); // 0x141268af0
extern void sub_14229BB30(void* obj); // 0x14229bb30
extern void sub_14229C620(void* obj); // 0x14229c620
extern void* sub_142373DD0(int32_t skillId); // 0x142373dd0

namespace {

struct PlayerAudioItemVtbl {
    uint8_t pad0[0x78];
    void (*shutdown)(void* self);
};

struct PlayerAudioItem {
    PlayerAudioItemVtbl* vtbl;
    uint8_t pad08[0x10];
    uint8_t subObj[0x68];
    uint8_t tailObj[0x108];
    uint8_t flag188;
    uint8_t pad189[0x0F];
    void* heapBuf;
};

struct PlayerSkillVtbl {
    uint8_t pad0[0x3F0];
    int32_t (*getSkillValue)(void* self, int32_t skillId);
};

struct PlayerSkillObj {
    PlayerSkillVtbl* vtbl;
    uint8_t pad08[0x178];
    uint8_t skillSub[8];
};

struct PlayerGuidPair {
    uint64_t lo;
    uint64_t hi;
};

struct PlayerDesc33C {
    uint8_t pad0[0x33C];
    PlayerGuidPair guid;
};

struct PlayerLocalRef {
    uint8_t pad0[0x188];
    PlayerDesc33C* desc;
};

struct PlayerCacheSlot {
    uint8_t pad0[0x100];
    uint8_t loaded;
};

struct PlayerCacheEntry {
    uint8_t pad0[0xA8];
    PlayerGuidPair key;
    uint8_t padB8[0x30];
    uint32_t status;
};

struct PlayerNetAddr {
    uint64_t ptrOrIp;
    uint8_t pad08[8];
    int32_t kind;
};

struct PlayerFileAttrData {
    uint8_t pad0[0x1C];
    uint32_t sizeHigh;
    uint32_t sizeLow;
};

struct PlayerLoadVtbl {
    uint8_t pad0[0x1B0];
    void (*prepareLoad)(void* self);
};

struct PlayerLoadObj {
    PlayerLoadVtbl* vtbl;
    uint32_t flags;
    uint8_t pad0C[0x0C];
    void* token;
    uint8_t pad20[0x3D8];
    void* asyncHandle;
};

struct PlayerQuestListVtbl {
    uint8_t pad0[0x10];
    int32_t (*getCount)(void* self);
};

struct PlayerQuestListObj {
    PlayerQuestListVtbl* vtbl;
};

struct PlayerQuestInner {
    uint8_t pad0[0xA0];
    PlayerQuestListObj list;
    uint8_t padA8[0x10];
    int32_t* ids;
    uint8_t padC0[0x18];
    int32_t* states;
};

struct PlayerQuestHolder {
    uint8_t pad0[0x10];
    PlayerQuestInner* inner;
};

struct PlayerNetOutNode {
    uint8_t pad0[0x38];
    int32_t state;
};

struct PlayerNetConnVtbl {
    uint8_t pad0[0x78];
    void (*flushNode)(void* self, void* node);
};

struct PlayerNetConn {
    PlayerNetConnVtbl* vtbl;
    uint8_t pad08[0x78];
    uint8_t lockObj[0x48];
    PlayerNetOutNode* outHead;
};

struct PlayerNetPending {
    uint8_t pad0[0x28];
    int32_t status;
};

struct PlayerNetListener {
    const char* vtblTag;
    void* param8;
    uint64_t zero10;
    uint64_t zero18;
    uint16_t flags20;
    uint16_t pad22;
    uint32_t refCount;
    uint8_t addrData[0x40];
    uint32_t zero68;
    uint32_t pad6C;
    void* param70;
    void* param78;
    uint8_t crit[0x28];
    uint32_t threadId;
    uint32_t padAC;
    void* paramB0;
};

struct PlayerNetAccept {
    uint8_t pad0[0x20];
    void* userArg;
    uint8_t pad28[0x10];
    void* sockHandle;
    void* param40;
};

struct PlayerSyncVtbl {
    uint8_t pad0[8];
    void (*dispatch)(void* self, uint32_t* idPtr, void* ctx);
};

struct PlayerSyncSlot {
    uint8_t pad0[0x58];
    uint32_t flags;
    uint8_t pad5C[0x14C];
    uintptr_t syncPtr;
};

struct PlayerSyncEvent {
    uint8_t pad0[0x30];
    uint8_t payload[0x1C];
    uint8_t eventFlags;
    uint8_t pad4D;
    uint8_t param4E;
};

} // namespace

// 0x1411C2240 (236B) - sub_1411C2240
void sub_1411C2240(void* rawItem) {
    auto* item = static_cast<PlayerAudioItem*>(rawItem);
    int32_t count = g_142f420e0;
    for (int32_t i = count - 1; i >= 0; --i) {
        if (g_142f420e8[i] == item) {
            g_142f420e8[i] = g_142f420e8[count - 1];
            --count;
            if (static_cast<uint32_t>(count) > static_cast<uint32_t>(g_142f420e0)) {
                sub_1411C2330(&g_142f420e0, count - g_142f420e0, nullptr);
            }
            g_142f420e0 = count;
            break;
        }
    }
    if (count == 0) {
        sub_1403E8200(g_1411c1e00, 0);
        sub_1403E8220(g_1411c1e40, 0);
    }
    item->vtbl->shutdown(item);
    if (item->heapBuf != nullptr) {
        sub_14020B190(item->heapBuf, g_1427bb440, 0xD5, 0);
        item->heapBuf = nullptr;
    }
    if (item->flag188 != 0) {
        sub_14229BB30(item->subObj);
        item->flag188 = 0;
    }
    sub_14229C620(item->tailObj);
}

// 0x1411CF1F0 (232B) - sub_1411CF1F0
uint32_t sub_1411CF1F0() {
    uint16_t wideBuf[0x55] = {};
    if (g_1425d0b58(wideBuf, 0x55) == 0) {
        return 0x53556E65U;
    }
    char utf8[0x55] = {};
    sub_140204C00(utf8, 0x55, wideBuf, 0x55, nullptr, nullptr);
    size_t len = std::strlen(utf8);
    if (len == 5) {
        sub_1404FF230(utf8 + 2, utf8 + 3, 3);
    } else {
        const char* dash = sub_1404FF180(utf8, '-');
        if (dash == nullptr || (dash - utf8) < 2) {
            return 0x53556E65U;
        }
        uint16_t region = 0;
        std::memcpy(&region, dash + 1, sizeof(region));
        std::memcpy(utf8 + 2, &region, sizeof(region));
    }
    return (static_cast<uint32_t>(static_cast<uint8_t>(utf8[3])) << 24) |
           (static_cast<uint32_t>(static_cast<uint8_t>(utf8[2])) << 16) |
           (static_cast<uint32_t>(static_cast<uint8_t>(utf8[1])) << 8) |
           static_cast<uint32_t>(static_cast<uint8_t>(utf8[0]));
}

// 0x1412466B0 (228B) - sub_1412466B0
int32_t sub_1412466B0(void* rawPlayer, int32_t skillId) {
    auto* player = static_cast<PlayerSkillObj*>(rawPlayer);
    if (sub_141256728(player, skillId)) {
        return sub_1412450E0(player->skillSub, 1) * 5;
    }
    int32_t val = player->vtbl->getSkillValue(player, skillId);
    void* rec = sub_142373DD0(skillId);
    if (rec != nullptr) {
        int32_t maxLevel = sub_1411FB980(rec);
        if (maxLevel > 0) {
            int32_t cap = maxLevel * 5;
            if (val > cap) {
                val = cap;
            }
        }
    }
    return (val < 0) ? 0 : val;
}

// 0x141265240 (220B) - sub_141265240
uint8_t sub_141265240() {
    auto* local = static_cast<PlayerLocalRef*>(sub_141268AF0());
    if (local == nullptr) {
        return 0;
    }
    PlayerGuidPair* guid = &local->desc->guid;
    if (guid->lo == 0 && guid->hi == 0) {
        return 0;
    }
    PlayerCacheSlot* slot = nullptr;
    sub_1406EE840(g_142b8e290, &slot, guid);
    PlayerCacheEntry* entry = nullptr;
    if (slot != nullptr) {
        entry = reinterpret_cast<PlayerCacheEntry*>(reinterpret_cast<uint8_t*>(slot) + 0x18);
    } else {
        entry = static_cast<PlayerCacheEntry*>(sub_1406FEC50(g_142b8e290, guid));
        entry->key = *guid;
    }
    if (entry->status & 1U) {
        return (g_142f88320 == 0) ? 1 : 0;
    }
    if (!(entry->status & 2U)) {
        PlayerGuidPair dummy{};
        g_142b8e2b0(guid, &dummy);
        entry->status |= 2U;
    }
    return 0;
}

// 0x1411CF300 (211B) - sub_1411CF300
void* sub_1411CF300(void* outStr, void* rawAddr) {
    auto* addr = static_cast<PlayerNetAddr*>(rawAddr);
    sub_1411CFA50(addr);
    if (addr->kind == 0) {
        std::memcpy(outStr, "0.0.0.0", 8);
        return outStr;
    }
    if (addr->kind == 1) {
        uint32_t ip = g_1425d1408(static_cast<uint32_t>(addr->ptrOrIp));
        sub_140221700(outStr, g_1425fc618,
                      (ip >> 24) & 0xFFU,
                      (ip >> 16) & 0xFFU,
                      (ip >> 8) & 0xFFU,
                      ip & 0xFFU);
        return outStr;
    }
    if (addr->kind == 2) {
        sub_1411CFEC0(addr, outStr);
        return outStr;
    }
    if (addr->kind == 3) {
        sub_140221700(outStr, g_1427bc2d8, reinterpret_cast<const char*>(addr->ptrOrIp));
        return outStr;
    }
    return outStr;
}

// 0x1411CADA0 (205B) - sub_1411CADA0
uint64_t sub_1411CADA0(const char* path, uint64_t fallback) {
    int32_t chars = sub_140205170(path, 0x7FFFFFFF, 0);
    if (chars < 1) {
        return fallback;
    }
    auto* wpath = static_cast<uint16_t*>(_alloca(static_cast<size_t>(chars) * 2));
    sub_140204F50(wpath, static_cast<uint32_t>(chars), path, 0x7FFFFFFF, nullptr, nullptr);
    PlayerFileAttrData data{};
    if (g_1425d0788(wpath, 0, &data) == 0) {
        return fallback;
    }
    return (static_cast<uint64_t>(data.sizeHigh) << 32) | data.sizeLow;
}

// 0x14118D520 (171B) - sub_14118D520
uint8_t sub_14118D520(void* rawObj, void* token, void* asyncMgr) {
    auto* obj = static_cast<PlayerLoadObj*>(rawObj);
    obj->vtbl->prepareLoad(obj);
    if (asyncMgr != nullptr) {
        obj->asyncHandle = sub_1408A9910(
            asyncMgr, 0, obj, g_14118c890, g_14118d4e0, g_14118d4b0, g_141122930, 0);
    } else {
        sub_14118CDE0(obj, 0.2f);
        obj->flags |= 1U;
    }
    obj->token = token;
    return 1;
}

// 0x1411EF430 (165B) - sub_1411EF430
uint8_t sub_1411EF430(void* rawHolder, int32_t questId, int32_t* outType, int32_t* outState) {
    auto* holder = static_cast<PlayerQuestHolder*>(rawHolder);
    if (questId == 0) {
        return 0;
    }
    int32_t count = holder->inner->list.vtbl->getCount(&holder->inner->list);
    for (int32_t i = 0; i < count; ++i) {
        if (holder->inner->ids[i] == questId) {
            int32_t st = holder->inner->states[i];
            *outState = st;
            if (st & 4) {
                *outType = 3;
            } else if (st & 2) {
                *outType = 2;
            } else {
                *outType = st & 1;
            }
            return 1;
        }
    }
    return 0;
}

// 0x1411D78D0 (160B) - sub_1411D78D0
void sub_1411D78D0(void* rawConn, void* rawPending) {
    auto* conn = static_cast<PlayerNetConn*>(rawConn);
    auto* pending = static_cast<PlayerNetPending*>(rawPending);
    sub_1404E1320(conn->lockObj);
    pending->status = 2;
    for (;;) {
        PlayerNetOutNode* node = conn->outHead;
        if ((reinterpret_cast<uintptr_t>(node) & 1ULL) != 0 || node == nullptr) {
            sub_1404E1360(conn->lockObj);
            return;
        }
        if (node->state != 2) {
            conn->vtbl->flushNode(conn, node);
            return;
        }
        sub_1411D4C00(node, 0);
        sub_14020B190(node, g_142c26fd0, -2, 0);
    }
}

// 0x1411C9D60 (159B) - sub_1411C9D60
void* sub_1411C9D60(const char* path, uint32_t access, uint32_t share,
                    uint32_t disposition, uint32_t flags) {
    if (path == nullptr || access == 0 || (disposition - 1U) > 4U) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(-1));
    }
    uint16_t wpath[0x104] = {};
    sub_140204F50(wpath, 0x104, path, 0x7FFFFFFF, nullptr, nullptr);
    return g_1425d03f8(wpath, access, share, nullptr, disposition, flags, nullptr);
}

// 0x1411CB190 (150B) - sub_1411CB190
uint8_t sub_1411CB190(const char* existingPath, const char* newPath, uint8_t flag) {
    uint16_t wNew[0x104] = {};
    uint16_t wExisting[0x104] = {};
    sub_140204F50(wNew, 0x104, newPath, 0x7FFFFFFF, nullptr, nullptr);
    sub_140204F50(wExisting, 0x104, existingPath, 0x7FFFFFFF, nullptr, nullptr);
    return (g_1425d06b0(wExisting, wNew, static_cast<uint32_t>(flag) | 0x0AU) != 0) ? 1 : 0;
}

// 0x1411D31A0 (147B) - sub_1411D31A0
void* sub_1411D31A0(void* rawObj, void* paramB0, void* param8, void* param70,
                    void* param78, const void* addr64) {
    auto* obj = static_cast<PlayerNetListener*>(rawObj);
    obj->vtblTag = g_1427bc4f0;
    obj->param8 = param8;
    obj->flags20 = 4;
    obj->zero10 = 0;
    obj->zero18 = 0;
    obj->zero68 = 0;
    obj->param78 = param78;
    obj->refCount = 1;
    obj->param70 = param70;
    sub_1404E1330(obj->crit);
    obj->paramB0 = paramB0;
    obj->threadId = g_1425d0548();
    std::memcpy(obj->addrData, addr64, 0x40);
    return obj;
}

// 0x1411C9B50 (146B) - sub_1411C9B50
uint8_t sub_1411C9B50(const char* existingPath, const char* newPath, uint8_t failIfExists) {
    uint16_t wNew[0x104] = {};
    uint16_t wExisting[0x104] = {};
    sub_140204F50(wNew, 0x104, newPath, 0x7FFFFFFF, nullptr, nullptr);
    sub_140204F50(wExisting, 0x104, existingPath, 0x7FFFFFFF, nullptr, nullptr);
    return (g_1425d08f8(wExisting, wNew, failIfExists) != 0) ? 1 : 0;
}

// 0x1411CA680 (142B) - sub_1411CA680
const char* sub_1411CA680() {
    if (g_142f44a90[0] == '\0') {
        uint16_t wbuf[0x104] = {};
        if (g_1425d07e8(0x104, wbuf) != 0) {
            uint32_t outLen = 0;
            sub_140204C00(g_142f44a90, 0x104, wbuf, 0x7FFFFFFF, &outLen, nullptr);
            uint32_t termIdx = outLen - 1U;
            if (termIdx > 0x103U) {
                termIdx = 0x103U;
            }
            g_142f44a90[termIdx] = '\0';
        }
    }
    return g_142f44a90;
}

// 0x1411D88C0 (136B) - sub_1411D88C0
void sub_1411D88C0(void* ctx, void* rawAccept) {
    auto* accept = static_cast<PlayerNetAccept*>(rawAccept);
    uint8_t ov[0x40] = {};
    uint32_t errVal = 0;
    uint32_t status = g_1425d0af0(accept->sockHandle, &errVal);
    uint64_t combined = (static_cast<uint64_t>(errVal) << 32) | status;
    std::memcpy(ov + 0x20, &combined, sizeof(combined));
    sub_1411D8B30(ctx, accept->sockHandle, accept->param40, accept->userArg, ov);
    accept->sockHandle = reinterpret_cast<void*>(static_cast<uintptr_t>(-1));
}

// 0x1411C9E00 (133B) - sub_1411C9E00
uint8_t sub_1411C9E00(const char* existingPath, const char* newPath) {
    uint16_t wNew[0x104] = {};
    uint16_t wExisting[0x104] = {};
    sub_140204F50(wNew, 0x104, newPath, 0x7FFFFFFF, nullptr, nullptr);
    sub_140204F50(wExisting, 0x104, existingPath, 0x7FFFFFFF, nullptr, nullptr);
    return (g_1425d07a0(wExisting, wNew, 0) != 0) ? 1 : 0;
}

// 0x1411A8880 (131B) - sub_1411A8880
uint8_t sub_1411A8880(void* rawSlot, uint32_t id, const void* rawEvt, void* ctx) {
    auto* slot = static_cast<PlayerSyncSlot*>(rawSlot);
    auto* evt = static_cast<const PlayerSyncEvent*>(rawEvt);
    uint32_t localId = id;
    auto* cb = (slot->syncPtr & 1ULL)
        ? reinterpret_cast<PlayerSyncVtbl* const*>(slot->syncPtr & ~1ULL)
        : reinterpret_cast<PlayerSyncVtbl* const*>(&slot->syncPtr);
    (*cb)->dispatch(const_cast<PlayerSyncVtbl**>(cb), &localId, ctx);
    if ((evt->eventFlags & 2U) && !((slot->flags >> 30) & 1U)) {
        sub_1411BD8A0(slot, id, const_cast<uint8_t*>(evt->payload), evt->param4E);
        return 1;
    }
    return 0;
}

} // extern "C"
