#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_142b8e0b8; // 0x142b8e0b8
char g_va_142b8e0c0; // 0x142b8e0c0
char g_va_142b8e0d8; // 0x142b8e0d8
char g_va_1431deb50; // 0x1431deb50
char g_va_1431deb58; // 0x1431deb58
char g_va_1427ea8b0; // 0x1427ea8b0
char g_va_1431a6210; // 0x1431a6210
char g_va_1431a6218; // 0x1431a6218
char g_va_142d24720; // 0x142d24720
char g_va_1428c36a0; // 0x1428c36a0
char g_va_1425ec1f8; // 0x1425ec1f8
char g_va_142814ec8; // 0x142814ec8
char g_va_1425e95a8; // 0x1425e95a8
char g_va_143170a52; // 0x143170a52
char g_va_1431a6b98; // 0x1431a6b98
char g_va_1431a6ba0; // 0x1431a6ba0
char g_va_1431f0a5b; // 0x1431f0a5b
char g_va_1431f0aa0; // 0x1431f0aa0
char g_va_1431f1930; // 0x1431f1930
char g_va_1431f1938; // 0x1431f1938
char g_va_1431f193c; // 0x1431f193c
char g_va_1431f1940; // 0x1431f1940
char g_va_1431f1944; // 0x1431f1944
char g_va_142bc0b34; // 0x142bc0b34
char g_va_142d16350; // 0x142d16350
char g_va_14335fbc0; // 0x14335fbc0
char g_va_14335fd81; // 0x14335fd81
char g_va_143253910; // 0x143253910
char g_va_143360190; // 0x143360190

char g_va_141a4e900; // 0x141a4e900
char g_va_141a4d520; // 0x141a4d520
char g_va_141a4d540; // 0x141a4d540
char g_va_141a4e7e0; // 0x141a4e7e0
char g_va_141a4f0d0; // 0x141a4f0d0
char g_va_141a4f0f0; // 0x141a4f0f0

void* sub_141FE9FA0(void* ctx);
void sub_141FDE600(void* node, void* item, uint8_t flag);
void* sub_1406DB710(void* table, const int32_t* key);
void sub_141099D80();
int32_t sub_14058F500(void* L, int32_t idx);
void sub_140591520(void* L, const char* msg, ...);
double sub_1405909C0(void* L, int32_t idx);
int32_t sub_1405908A0(void* L, int32_t idx);
int32_t sub_140590AD0(void* L, int32_t idx);
void sub_1409C6A20(void* mgr, float facing, float cone, uint32_t mask);
void sub_1416EB1B0(void* vec, uint32_t addCount, void* allocator);
void sub_1416E7400(void* elem);
uint8_t sub_14193E6A0(void* owner, void* entry);
void sub_1404E0D10(void* lock);
void sub_1404E0D40(void* lock);
void sub_141F99920(void* queue, void* task);
void sub_14020B190(void* ptr, uint32_t flags, int32_t tag, uint32_t zero);
void* sub_1418DCF20(void* L, int32_t idx);
int32_t sub_1408A4ED0();
int64_t sub_140527D28(const char* text, char** endPtr, int32_t base);
void sub_141907020(void* ctx, uint32_t value);
void lua_pushnum_14058fbf0(void* L, double val);
uint8_t sub_141908120();
void sub_140A54810(void* guard);
void sub_1409BC2D0(void* guard);
void sub_141A09FD0(void* self, uint32_t a, uint32_t b, void* c, float d, uint8_t e, void* f);
void* sub_1408638B0(void* db, int32_t id, uint32_t zero, void* outDummy);
uint8_t sub_141429E40(void* entry, uint32_t flag);
uint8_t sub_141AB0950(void* delegateObj, int32_t id);
void sub_140865130(void* db, uint32_t flag);
void* sub_1408639F0(void* db, uint32_t id, uint32_t zero);

void sub_1405C1DF0(void* fn);
void sub_141AD29D0();
void sub_1401FE520();
void sub_141AD3590();
void sub_1414CD500();
void sub_14149EFF0();
void sub_1414964A0();
void sub_1414E6DD0();
void sub_141ADFFB0();
void sub_141AAE040();
void sub_1403E8200(void* fn, uint32_t flags);
void sub_1403E8220(void* fn, uint32_t flags);
void sub_1414C5AC0(void* fn);
void sub_141AA4AE0();
void sub_141A76F70();
void sub_141ACA300();
void sub_141AC4FB0();
void sub_141AC4F80();
void sub_141AC0B60();
void sub_1425118F0();
void sub_141506B30();
void sub_1414FF620();
void sub_14252E780();
void sub_1414FE380();
void sub_1415051F0();
void sub_14252EDE0();
void sub_141AD8B10();
void sub_142389EB0();
void sub_142511BD0(void* fn);
void sub_142511C60(void* fn);
void sub_141B87820(void* ptr);
void sub_14020A260(void* ptr, size_t size);
void sub_141AC80A0();
void sub_141A67380();
void sub_141AD4EA0();
void sub_14086A0F0(void* ptr, uint32_t flags);
}

struct DispatchChild {
    uint8_t pad00[0x2e8];
    int32_t stage;
    uint8_t pad2ec[0x18c];
    void* blocker;
    uint8_t pad480[8];
    uint32_t enabled;
};

struct DispatchOwner {
    uint8_t pad00[0x1c90];
    int32_t currentStage;
    uint8_t pad1c94[0x24];
    int32_t childCount;
    uint8_t pad1cbc[4];
    DispatchChild** children;
    uint8_t pad1cc8[0x15a0];
    uint8_t queueAnchor;
};

struct TreeLinkNode {
    int32_t key;
    uint8_t pad04[0xc];
    TreeLinkNode* next;
};

struct HashNodeHeader {
    HashNodeHeader* next;
    int32_t key;
    uint32_t pad0c;
};

struct HashRecordBody {
    uint8_t pad00[0x1350];
    int32_t recordId;
    uint8_t pad1354[0x34];
    uint32_t stateFlags;
};

struct LargeSlotElem {
    uint8_t blockA[16];
    uint8_t blockB[16];
    uint64_t ptrC;
    uint32_t valD;
    uint32_t mode;
    uint8_t pad2c[8];
    uint8_t flag;
    uint8_t pad35[0x3b];
    uint32_t metaA;
    uint32_t pad74;
    uint32_t metaB;
    uint32_t pad7c;
    uint64_t metaC;
    uint32_t metaD;
    uint32_t pad8c;
    uint32_t metaE;
    uint32_t pad94;
    uint64_t metaF;
};

struct LargeSlotVector {
    uint32_t count;
    uint32_t pad04;
    LargeSlotElem* items;
};

struct CountOwner {
    uint8_t pad00[0x10];
    uint8_t* entries;
    uint64_t count;
};

struct LockedCallbackOwner {
    uint8_t pad00[0xed8];
    uint8_t lockBytes[8];
    uint8_t queueBytes[8];
};

struct CallbackTask {
    uintptr_t vtableOrTagged;
    void* owner;
    uint8_t flag;
    uint8_t pad11[7];
};

struct NamedFrameVtable {
    void* slot0;
    const char* (*getName)(void* self);
};

struct ParticleFrame {
    NamedFrameVtable* vtable;
    uint8_t pad08[0x84];
    float overrideScale;
    uint8_t hasOverride;
};

struct MetricEntity {
    uint8_t pad00[0x17c];
    int32_t metricValue;
};

struct CalendarSlotItem {
    uint64_t eventId;
    uint8_t pad08[0x84];
    uint32_t eventType;
    uint8_t pad90[8];
    uint32_t startPacked;
    uint32_t endPacked;
    uint32_t flags;
};

struct CalendarBucket {
    uint32_t count;
    uint32_t pad04;
    CalendarSlotItem** items;
    uint8_t pad10[0x10];
};

struct CalendarScopeGuard {
    uint8_t header[0x20];
    uint64_t* targetPtr;
    uint8_t tail[0x08];
};

struct Db2DelegateOwner {
    uint8_t pad00[0x10];
    void* delegateObj;
};

struct TripleData {
    uint64_t low;
    uint32_t high;
};

using TaskInvokeFn = void (*)(void* self, uint32_t arg);
using HashResolveFn = void (*)(const int32_t* key, void* outPair);

} // namespace

// 0x141fdc640 (319B) - sub_141FDC640
extern "C" void sub_141FDC640(DispatchOwner* owner, int32_t filterKey) {
    for (int32_t i = 0; i < owner->childCount; ++i) {
        DispatchChild* child = owner->children[i];
        if (!child->enabled) {
            continue;
        }
        if (child->stage < owner->currentStage - 1) {
            continue;
        }
        if (child->blocker) {
            continue;
        }
        TreeLinkNode* node = static_cast<TreeLinkNode*>(sub_141FE9FA0(&owner->queueAnchor));
        if (filterKey != 0) {
            TreeLinkNode* tail = node;
            for (TreeLinkNode* cur = node->next; cur; cur = cur->next) {
                tail = cur;
            }
            if (tail->key != filterKey) {
                continue;
            }
        }
        sub_141FDE600(node, child, 1);
    }
}

// 0x141860f30 (319B) - sub_141860F30
extern "C" void sub_141860F30(void* unused, int32_t key) {
    (void)unused;
    uint64_t emptyPair[2] = { 0, 0 };
    HashRecordBody* rec = nullptr;
    if (key >= 1) {
        HashNodeHeader** buckets = *reinterpret_cast<HashNodeHeader***>(&g_va_142b8e0c0);
        if (buckets) {
            uint64_t h = static_cast<uint64_t>(key);
            h ^= h >> 33;
            h *= 0xff51afd7ed558ccdull;
            h ^= h >> 33;
            h *= 0xc4ceb9fe1a85ec53ull;
            h ^= h >> 33;
            uint64_t mask = *reinterpret_cast<uint64_t*>(&g_va_142b8e0b8) - 1;
            HashNodeHeader** slot = &buckets[h & mask];
            for (HashNodeHeader* cur = *slot; cur; cur = cur->next) {
                if (cur->key == key) {
                    break;
                }
                slot = &cur->next;
            }
            if (*slot) {
                rec = reinterpret_cast<HashRecordBody*>(*slot + 1);
            }
        }
        if (!rec) {
            rec = static_cast<HashRecordBody*>(sub_1406DB710(&g_va_142b8e0b8, &key));
            rec->recordId = key;
        }
        if ((rec->stateFlags & 1u) == 0) {
            if ((rec->stateFlags & 2u) != 0) {
                rec = nullptr;
            } else {
                HashResolveFn resolve = *reinterpret_cast<HashResolveFn*>(&g_va_142b8e0d8);
                resolve(&key, emptyPair);
                rec->stateFlags |= 2u;
                rec = nullptr;
            }
        }
    }
    *reinterpret_cast<HashRecordBody**>(&g_va_1431deb58) = rec;
    if (*reinterpret_cast<int32_t*>(&g_va_1431deb50) == 0 && rec) {
        sub_141099D80();
    }
}

// 0x1415cafe0 (317B) - sub_1415CAFE0
extern "C" int32_t sub_1415CAFE0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, &g_va_1427ea8b0);
        return 0;
    }
    if (*reinterpret_cast<uint64_t*>(&g_va_1431a6218) == 0 ||
        (*reinterpret_cast<uint32_t*>(&g_va_1431a6210) & 0x20u) != 0) {
        float facing = static_cast<float>(sub_1405909C0(L, 1));
        float cone = 0.0f;
        if (sub_14058F500(L, 2)) {
            cone = static_cast<float>(sub_1405909C0(L, 2));
        }
        sub_1409C6A20(&g_va_142d24720, facing, cone, 0x80u);
        *reinterpret_cast<uint32_t*>(&g_va_1431a6210) &= ~0x20u;
    }
    return 0;
}

// 0x1416eb510 (317B) - sub_1416EB510
extern "C" void sub_1416EB510(LargeSlotVector* vec, uint32_t newCount) {
    uint32_t oldCount = vec->count;
    if (newCount > oldCount) {
        sub_1416EB1B0(vec, newCount - oldCount, nullptr);
        for (uint32_t i = vec->count; i < newCount; ++i) {
            LargeSlotElem& e = vec->items[i];
            e.metaA = 0;
            e.metaB = 0;
            e.metaC = 0;
            e.metaD = 0;
            e.metaE = 0;
            std::memset(e.blockA, 0, sizeof(e.blockA));
            std::memset(e.blockB, 0, sizeof(e.blockB));
            e.ptrC = 0;
            e.valD = 0;
            e.mode = 1;
            e.flag = 0;
            e.metaF = 0;
        }
    } else if (newCount < oldCount) {
        for (uint32_t i = newCount; i < vec->count; ++i) {
            sub_1416E7400(&vec->items[i]);
        }
    }
    vec->count = newCount;
}

// 0x14193e540 (307B) - sub_14193E540
extern "C" uint64_t sub_14193E540(CountOwner* owner) {
    uint64_t matches = 0;
    uint8_t* cur = owner->entries;
    uint8_t* end = cur + owner->count * 0x30ull;
    for (; cur != end; cur += 0x30) {
        if (sub_14193E6A0(owner, cur)) {
            ++matches;
        }
    }
    return matches;
}

// 0x141f9e2b0 (304B) - sub_141F9E2B0
extern "C" void sub_141F9E2B0(LockedCallbackOwner* owner, uint8_t flag) {
    CallbackTask task{};
    task.vtableOrTagged = reinterpret_cast<uintptr_t>(&g_va_1428c36a0);
    task.owner = owner;
    task.flag = flag;
    sub_1404E0D10(owner->lockBytes);
    sub_141F99920(owner->queueBytes, &task);
    sub_1404E0D40(owner->lockBytes);

    void* target = nullptr;
    if ((task.vtableOrTagged & 1u) != 0) {
        target = reinterpret_cast<void*>(task.vtableOrTagged & ~static_cast<uintptr_t>(1));
    } else {
        target = &task;
    }
    if (target) {
        TaskInvokeFn* vtbl = *static_cast<TaskInvokeFn**>(target);
        vtbl[0](target, 0);
    }
    if ((task.vtableOrTagged & 1u) != 0) {
        void* heapPtr = reinterpret_cast<void*>(task.vtableOrTagged & ~static_cast<uintptr_t>(1));
        sub_14020B190(heapPtr, 0, -6, 0);
    }
}

// 0x1418dc3e0 (304B) - sub_1418DC3E0
extern "C" int32_t sub_1418DC3E0(void* L) {
    ParticleFrame* frame = static_cast<ParticleFrame*>(sub_1418DCF20(L, 0));
    if (!sub_140590AD0(L, 2)) {
        if (frame->hasOverride) {
            frame->hasOverride = 0;
        }
        return 0;
    }
    if (!sub_14058F500(L, 2)) {
        const char* name = frame->vtable->getName(frame);
        sub_140591520(L, &g_va_142814ec8, name ? name : &g_va_1425ec1f8);
        return 0;
    }
    float scale = static_cast<float>(sub_1405909C0(L, 2));
    float minScale = *reinterpret_cast<const float*>(&g_va_1425e95a8);
    frame->overrideScale = (scale > minScale) ? scale : minScale;
    if (!frame->hasOverride) {
        frame->hasOverride = 1;
    }
    return 0;
}

// 0x1415dbe90 (302B) - sub_1415DBE90
extern "C" void sub_1415DBE90(int32_t* outCodes, int32_t* outCount) {
    *outCount = 0;
    switch (sub_1408A4ED0()) {
    case 1:
        outCodes[0] = 0;
        outCodes[1] = 7;
        outCodes[2] = 10;
        *outCount = 3;
        break;
    case 2:
        outCodes[0] = 1;
        *outCount = 1;
        break;
    case 3:
        outCodes[0] = 3;
        outCodes[1] = 0;
        outCodes[2] = 6;
        outCodes[3] = 2;
        outCodes[4] = 8;
        outCodes[5] = 10;
        *outCount = 6;
        break;
    case 4:
        outCodes[0] = 5;
        *outCount = 1;
        break;
    case 5:
        outCodes[0] = 4;
        *outCount = 1;
        break;
    default:
        outCodes[0] = 3;
        outCodes[1] = 0;
        outCodes[2] = 6;
        outCodes[3] = 2;
        outCodes[4] = 1;
        outCodes[5] = 4;
        outCodes[6] = 5;
        outCodes[7] = 7;
        outCodes[8] = 8;
        outCodes[9] = 10;
        *outCount = 10;
        break;
    }
}

// 0x1415efb00 (301B) - sub_1415EFB00
extern "C" uint8_t sub_1415EFB00(void* ctx, void* unused, const char* text) {
    (void)unused;
    if (*reinterpret_cast<uint8_t*>(&g_va_143170a52) != 0) {
        int32_t base = 10;
        if (text && text[0] == '0' && (text[1] == 'x' || text[1] == 'X')) {
            base = 16;
        }
        uint32_t val = static_cast<uint32_t>(sub_140527D28(text, nullptr, base));
        sub_141907020(ctx, val);
    }
    return 1;
}

// 0x1416accd0 (301B) - sub_1416ACCD0
extern "C" int32_t sub_1416ACCD0(void* L) {
    MetricEntity* entity = nullptr;
    if (sub_14058F500(L, 1)) {
        int32_t idx = sub_1405908A0(L, 1) - 1;
        if (idx >= 0 && idx <= 1) {
            MetricEntity* const* table = reinterpret_cast<MetricEntity* const*>(&g_va_1431a6b98);
            entity = table[idx];
        } else {
            entity = *reinterpret_cast<MetricEntity**>(&g_va_1431a6ba0);
            if (!entity) {
                entity = *reinterpret_cast<MetricEntity**>(&g_va_1431a6b98);
            }
        }
    } else {
        entity = *reinterpret_cast<MetricEntity**>(&g_va_1431a6ba0);
        if (!entity) {
            entity = *reinterpret_cast<MetricEntity**>(&g_va_1431a6b98);
        }
    }
    double val = 0.0;
    if (entity) {
        val = static_cast<double>(entity->metricValue);
    }
    lua_pushnum_14058fbf0(L, val);
    return 1;
}

// 0x141903cd0 (288B) - sub_141903CD0
extern "C" uint8_t sub_141903CD0(int32_t monthOffset, uint32_t dayIndex, uint32_t eventIndex) {
    uint8_t& busy = *reinterpret_cast<uint8_t*>(&g_va_1431f0a5b);
    if (busy != 0) {
        return 0;
    }
    if (static_cast<uint32_t>(monthOffset + 1) > 2u || dayIndex >= 31u) {
        return 0;
    }
    CalendarBucket* buckets = reinterpret_cast<CalendarBucket*>(&g_va_1431f0aa0);
    CalendarBucket& bucket = buckets[(monthOffset + 1) * 31 + static_cast<int32_t>(dayIndex)];
    if (eventIndex >= bucket.count) {
        return 0;
    }
    if (!sub_141908120()) {
        return 0;
    }
    if (eventIndex >= bucket.count) {
        return 0;
    }
    CalendarSlotItem* item = bucket.items[eventIndex];
    if (!item) {
        return 0;
    }
    if ((item->flags & 0xd43u) == 0) {
        *reinterpret_cast<uint64_t*>(&g_va_1431f1930) = item->eventId;
        *reinterpret_cast<uint32_t*>(&g_va_1431f1938) = item->eventType;
        *reinterpret_cast<uint32_t*>(&g_va_1431f193c) = item->startPacked;
        *reinterpret_cast<uint32_t*>(&g_va_1431f1940) = item->endPacked;
        *reinterpret_cast<uint32_t*>(&g_va_1431f1944) = item->flags;
        return 1;
    }
    CalendarScopeGuard guard{};
    sub_140A54810(&guard);
    *guard.targetPtr = item->eventId;
    sub_1409BC2D0(&guard);
    busy = 1;
    return 1;
}

// 0x141a4d3a0 (287B) - sub_141A4D3A0
extern "C" void sub_141A4D3A0() {
    sub_1405C1DF0(&g_va_141a4e900);
    sub_141AD29D0();
    sub_1401FE520();
    sub_141AD3590();
    sub_1414CD500();
    sub_14149EFF0();
    sub_1414964A0();
    sub_1401FE520();
    sub_1414E6DD0();
    sub_141ADFFB0();
    sub_141AAE040();
    sub_1403E8200(&g_va_141a4d520, 0);
    sub_1403E8220(&g_va_141a4d540, 0);
    sub_1414C5AC0(&g_va_141a4e7e0);
    sub_141AA4AE0();
    sub_141A76F70();
    sub_141ACA300();
    sub_1401FE520();
    sub_141AC4FB0();
    sub_141AC4F80();
    sub_141AC0B60();
    sub_1425118F0();
    sub_141506B30();
    sub_1414FF620();
    sub_14252E780();
    sub_1414FE380();
    sub_1415051F0();
    sub_1401FE520();
    sub_14252EDE0();
    sub_141AD8B10();
    sub_142389EB0();
    sub_1401FE520();
    sub_1401FE520();
    sub_142511BD0(&g_va_141a4f0d0);
    sub_142511C60(&g_va_141a4f0f0);
    void*& bigObj = *reinterpret_cast<void**>(&g_va_143253910);
    if (bigObj) {
        sub_141B87820(bigObj);
        sub_14020A260(bigObj, 0xf26000);
    }
    bigObj = nullptr;
    sub_141AC80A0();
    sub_141A67380();
    sub_141AD4EA0();
    sub_14086A0F0(&g_va_143360190, 0);
}

// 0x141a0a4f0 (272B) - sub_141A0A4F0
extern "C" void sub_141A0A4F0(void* self, uint32_t a, uint32_t b, uint8_t flag, float weight) {
    sub_141A09FD0(self, a, b, &g_va_142bc0b34, weight, flag, nullptr);
}

// 0x141a4ebc0 (271B) - sub_141A4EBC0
extern "C" uint8_t sub_141A4EBC0(Db2DelegateOwner* owner, int32_t entryId) {
    void* dummy = nullptr;
    uint8_t* rec = static_cast<uint8_t*>(sub_1408638B0(&g_va_142d16350, entryId, 0, &dummy));
    if (rec && (sub_141429E40(rec + 0x18, 1) & 1u) != 0) {
        return 1;
    }
    if (entryId >= 0 && owner->delegateObj) {
        return sub_141AB0950(owner->delegateObj, entryId);
    }
    return 0;
}

// 0x141685330 (270B) - sub_141685330
extern "C" uint8_t sub_141685330(void* unused, uint32_t id, TripleData* outVal) {
    (void)unused;
    if (*reinterpret_cast<uint8_t*>(&g_va_14335fd81) == 0) {
        sub_140865130(&g_va_14335fbc0, 3);
    }
    const TripleData* rec = static_cast<const TripleData*>(sub_1408639F0(&g_va_14335fbc0, id, 0));
    if (!rec) {
        return 0;
    }
    outVal->low = rec->low;
    outVal->high = rec->high;
    return 1;
}
