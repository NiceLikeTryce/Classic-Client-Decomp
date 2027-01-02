#include "wow/unit.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_1427d6758; // 0x1427d6758
char g_va_143134f40; // 0x143134f40
char g_va_14316b014; // 0x14316b014
char g_va_1425e5a90; // 0x1425e5a90
char g_va_142c28a30; // 0x142c28a30
char g_va_142c29538; // 0x142c29538
char g_va_1427d1e40; // 0x1427d1e40
char g_va_1427bd3c0; // 0x1427bd3c0
char g_va_142b78de0; // 0x142b78de0
char g_va_142c2b450; // 0x142c2b450
char g_va_1427d07e0; // 0x1427d07e0
char g_va_142bab330; // 0x142bab330

void sub_1404E10D0(uint32_t priority);
void sub_1404E0D10(void* lock);
void sub_1404E0D40(void* lock);
void sub_1404F17D0(void* cond, void* lock);
void sub_1404F1770(void* event);
void sub_1414BC560(uint64_t job);
void sub_141A55990(void* obj, uint8_t flag);
void sub_141A570F0(void* obj, uint32_t val);
void sub_141A57110(void* obj, uint32_t val);
void sub_141A57100(void* obj, uint32_t val);
void* sub_1414C1EA0(void* arg, uint64_t mask, void* listHead, uint32_t zero, uint32_t one, uint8_t zeroFlag);
void sub_141A56A50(void* obj, uint32_t slot, void* res);
void sub_1414C5880(void** ptr, uint8_t flag);
void sub_1405B78A0(void* listHead);
void sub_140270180(void* listNode);
void sub_14020B190(void* ptr, const char* typeName, int32_t tag, uint32_t zero);
void* sub_14020B0A0(size_t size, int32_t align, const char* typeName, uint32_t hash, int32_t tag, int32_t flags);
void sub_1406EE840(void* map, void** outNode, const void* key);
void sub_141288B80(void* obj);
void sub_140210770(void* sub);
void sub_1411A4370(void* state);
void sub_1411A4410(void* state);
void sub_14026FCE0(void* list);
void sub_1415E60E0(uint32_t active);
void sub_1413BFE70(void* obj);
void* sub_1412A2500(void* mem);
uint8_t sub_141A569F0(void* model);
uint32_t sub_140873900(void* model);
void* sub_1409C04C0(void* vec, uint64_t count);
float sub_141598B50(float value);
uint64_t* sub_140590A90(void* L, int32_t idx);
}

inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash ^= static_cast<uint8_t>(*p);
        hash *= 0x1000193u;
    }
    return hash;
}

struct WorkerCtx {
    uint8_t pad00[0x18];
    int32_t workerIndex;
    uint32_t state;
};

struct WorkerQueue {
    uint8_t condBytes[8];
    uint8_t eventBytes[8];
    uint8_t lockBytes[8];
    uint32_t writeIdx;
    uint32_t readIdx;
    uint64_t jobs[1024];
};

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

struct ExplicitListEntry {
    void* head;
    IntrusiveLink link;
};

struct ExplicitListArray {
    uint32_t count;
    uint32_t pad04;
    ExplicitListEntry* entries;
};

struct PtrVector {
    void** data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct LookupNode {
    uint8_t pad00[0x100];
    uint32_t outerFlags;
};

struct UnitBaseInit {
    void* vtable;
    uint8_t pad08[0x08];
    uint64_t hdrA;
    uint64_t hdrB;
    uint64_t hdrC;
    uint64_t hdrD;
    uint64_t hdrE;
    uint32_t hdrF;
    uint8_t pad3c[0x14];
    uint64_t slotA;
    uint64_t slotB;
    uint8_t pad60[0x10];
    uint32_t scaleA;
    uint32_t zero74;
    uint64_t zero78;
    uint32_t zero80;
    uint32_t scaleB;
    uint32_t zero88;
    uint64_t zero8c;
    uint32_t zero94;
    uint32_t scaleC;
    uint32_t zero9c;
    uint64_t zeroa0;
    uint32_t zeroa8;
    uint32_t scaleD;
    uint32_t zerob0;
    uint32_t zerob4;
    uint32_t scaleE;
    uint32_t padbc;
    uint64_t zeroc0;
    uint32_t zeroc8;
    uint32_t padcc;
    uint64_t zerod0;
    uint64_t zerod8;
    uint64_t zeroe0;
    uint32_t scaleF;
    uint32_t padec;
    uint64_t zerof0;
    uint32_t invalidId;
    uint32_t padfc;
    uint64_t zero100;
    uint64_t zero108;
    uint8_t subObj[8];
    uint32_t subFlags;
    uint16_t subState;
    uint8_t subEnabled;
    uint8_t pad11f;
    uint64_t tail120;
    uint32_t tail128;
    uint32_t pad12c;
    uint64_t tail130;
    uint64_t tail138;
    uint32_t pad140;
    uint32_t maxDist;
    uint64_t tail148;
    uint32_t tail150;
    uint32_t pad154;
    uint64_t tail158;
    uint32_t tail160;
};

struct UnitFlagsMeta {
    uint8_t pad00[0x38];
    uint64_t attrBits;
};

struct UnitStateOwner {
    uint8_t pad00[0x20];
    uint8_t objectType;
    uint8_t pad21[0x167];
    UnitFlagsMeta* meta;
    uint8_t pad190[0x1450];
    uint8_t moveState[0x388];
    uint32_t stateFlags;
    uint32_t extraFlags;
};

struct ExplicitListHeader {
    int32_t linkOffset;
    uint32_t pad04;
    uint8_t* prev;
    uint8_t* next;
};

struct ModelHolder {
    uint8_t pad00[0x18];
    void* model;
};

struct Uint32Vector {
    uint8_t tag;
    uint8_t pad01[7];
    uint32_t* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct FloatStoreUnit {
    uint8_t pad00[0x1aa4];
    float savedAngle;
    uint32_t angleDirty;
};

struct RefCountBlock {
    uint8_t pad00[8];
    int32_t refs;
};

struct RefCountObj {
    void (**vtable)(void* self);
    RefCountBlock* block;
};

struct MapTreeNode {
    uint8_t pad00[8];
    MapTreeNode* left;
    MapTreeNode* right;
    uint8_t pad18[8];
    uint64_t key;
    RefCountObj* value;
};

} // namespace

// 0x1414bc810 (576B) - sub_1414BC810
extern "C" void sub_1414BC810(WorkerCtx* ctx) {
    const uint32_t* priorities = reinterpret_cast<const uint32_t*>(&g_va_1427d6758);
    sub_1404E10D0(priorities[ctx->workerIndex]);
    WorkerQueue* queues = reinterpret_cast<WorkerQueue*>(&g_va_143134f40);
    WorkerQueue* q = &queues[ctx->workerIndex];
    const uint8_t* shutdownFlag = reinterpret_cast<const uint8_t*>(&g_va_14316b014);

    for (;;) {
        sub_1404E0D10(q->lockBytes);
        ctx->state = 2;
        uint32_t w = q->writeIdx;
        uint32_t r = q->readIdx;
        while (w == r && *shutdownFlag == 0) {
            sub_1404F17D0(q->condBytes, q->lockBytes);
            w = q->writeIdx;
            r = q->readIdx;
        }
        if (*shutdownFlag != 0 && w == r) {
            ctx->state = 4;
            sub_1404E0D40(q->lockBytes);
            sub_1404F1770(q->eventBytes);
            return;
        }
        uint64_t job = 0;
        if (w != r) {
            ctx->state = 3;
            job = q->jobs[r];
            q->jobs[r] = job & 0xffff000000000000ull;
            q->readIdx = (r + 1u) & 0x3ffu;
        }
        sub_1404E0D40(q->lockBytes);
        sub_1414BC560(job);
        sub_1404F1770(q->eventBytes);
    }
}

// 0x1412a57e0 (428B) - sub_1412A57E0
extern "C" void sub_1412A57E0(
    void* target, const uint32_t* valA, const uint32_t* valB, const uint32_t* valC, void* assetArg) {
    sub_141A55990(target, 1);
    sub_141A570F0(target, *valA);
    sub_141A57110(target, *valC);
    sub_141A57100(target, *valB);

    struct TempList {
        void* tag;
        void* head;
        void* tail;
        uint64_t reserved;
        uint32_t count;
    };
    TempList list{};
    list.tag = &g_va_1425e5a90;
    list.head = &list.head;
    list.tail = &list.head;

    void* created = sub_1414C1EA0(assetArg, 0x82001ull, &list, 0, 1, 0);
    if (created) {
        sub_141A56A50(target, 0x12, created);
        sub_1414C5880(&created, 1);
    }
    sub_1405B78A0(&list);
}

// 0x141301ee0 (384B) - sub_141301EE0
extern "C" void sub_141301EE0(ExplicitListArray* arr) {
    for (uint32_t i = 0; i < arr->count; ++i) {
        ExplicitListEntry* e = &arr->entries[i];
        sub_140270180(e);
        if (e->link.prev) {
            uintptr_t nextRaw = reinterpret_cast<uintptr_t>(e->link.next);
            IntrusiveLink** target = nullptr;
            if ((nextRaw & 1u) == 0 && nextRaw != 0) {
                uint32_t baseOff = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&e->link));
                uint32_t prevOff = *reinterpret_cast<const uint32_t*>(
                    reinterpret_cast<const uint8_t*>(e->link.prev) + 8);
                int32_t diff = static_cast<int32_t>(baseOff - prevOff);
                target = reinterpret_cast<IntrusiveLink**>(nextRaw + diff);
            } else {
                target = reinterpret_cast<IntrusiveLink**>(nextRaw & ~static_cast<uintptr_t>(1));
            }
            *target = e->link.prev;
            e->link.prev->next = e->link.next;
            e->link.prev = nullptr;
            e->link.next = nullptr;
        }
    }
    if (arr->entries) {
        sub_14020B190(arr->entries, &g_va_142c28a30, -2, 0);
    }
}

// 0x141369cd0 (382B) - sub_141369CD0
extern "C" void sub_141369CD0(PtrVector* vec, uint64_t minCap) {
    constexpr uint64_t kCapMask = 0x7fffffffffffffffull;
    uint64_t oldField = vec->capacityAndFlags;
    uint64_t oldCap = oldField & kCapMask;
    if (minCap <= oldCap) {
        return;
    }
    uint64_t newCap = oldCap + ((oldField >> 1) & 0x3fffffffffffffffull);
    if (newCap < minCap) {
        newCap = minCap;
    }
    vec->capacityAndFlags = oldField ^ ((oldField ^ newCap) & kCapMask);
    uint32_t hash = HashFnv1a(&g_va_142c29538);
    void** nextData = static_cast<void**>(
        sub_14020B0A0(newCap * sizeof(void*), 11, &g_va_142c29538, hash, -6, 0));
    for (uint64_t i = 0; i < vec->count; ++i) {
        nextData[i] = vec->data[i];
    }
    if (static_cast<int64_t>(vec->capacityAndFlags) >= 0) {
        sub_14020B190(vec->data, &g_va_142c29538, -6, 0);
    }
    vec->data = nextData;
    vec->capacityAndFlags &= kCapMask;
}

// 0x1412cd880 (352B) - sub_1412CD880
extern "C" uint8_t* sub_1412CD880(uint8_t* owner, const void* key) {
    void* found = nullptr;
    sub_1406EE840(owner + 8, &found, key);
    if (!found) {
        return nullptr;
    }
    LookupNode* node = static_cast<LookupNode*>(found);
    if ((node->outerFlags & 1u) == 0) {
        return nullptr;
    }
    uint8_t* inner = static_cast<uint8_t*>(found) + 0x18;
    if ((inner[0xe8] & 1u) == 0) {
        return nullptr;
    }
    return inner;
}

// 0x14140cf00 (314B) - sub_14140CF00
extern "C" UnitBaseInit* sub_14140CF00(UnitBaseInit* obj) {
    obj->hdrA = 0;
    obj->hdrB = 0;
    obj->hdrC = 0;
    obj->hdrD = 0;
    obj->hdrE = 0;
    obj->hdrF = 0;
    sub_141288B80(obj);
    obj->vtable = &g_va_1427d1e40;
    obj->slotA = 0;
    obj->slotB = 0;
    obj->scaleA = 0x3f800000u;
    obj->zero74 = 0;
    obj->zero78 = 0;
    obj->zero80 = 0;
    obj->scaleB = 0x3f800000u;
    obj->zero88 = 0;
    obj->zero8c = 0;
    obj->zero94 = 0;
    obj->scaleC = 0x3f800000u;
    obj->zero9c = 0;
    obj->zeroa0 = 0;
    obj->zeroa8 = 0;
    obj->scaleD = 0x3f800000u;
    obj->zerob0 = 0;
    obj->zerob4 = 0;
    obj->scaleE = 0x3f800000u;
    obj->zeroc0 = 0;
    obj->zeroc8 = 0;
    obj->zerod0 = 0;
    obj->zerod8 = 0;
    obj->zeroe0 = 0;
    obj->scaleF = 0x3f800000u;
    obj->zerof0 = 0;
    obj->invalidId = 0xffffffffu;
    obj->zero100 = 0;
    obj->zero108 = 0;
    sub_140210770(obj->subObj);
    obj->subFlags = 0;
    obj->subState = 0;
    obj->subEnabled = 1;
    obj->tail120 = 0;
    obj->tail128 = 0;
    obj->tail130 = 0;
    obj->tail138 = 0;
    obj->maxDist = 0x40a00000u;
    obj->tail148 = 0;
    obj->tail150 = 0;
    obj->tail158 = 0;
    obj->tail160 = 0;
    return obj;
}

// 0x1412eaf10 (301B) - sub_1412EAF10
extern "C" void sub_1412EAF10(UnitStateOwner* unit, uint8_t enable) {
    const uint32_t* typeFlags = reinterpret_cast<const uint32_t*>(&g_va_1427bd3c0);
    if (enable) {
        unit->extraFlags |= 0x300u;
        unit->stateFlags |= (1u << 10);
        sub_1411A4370(unit->moveState);
    } else {
        unit->stateFlags &= ~(1u << 10);
        if (((unit->meta->attrBits >> 58) & 0xffu) != 0) {
            unit->stateFlags |= (1u << 11);
        }
        sub_1411A4410(unit->moveState);
        if (((typeFlags[unit->objectType] >> 5) & 1u) != 0) {
            sub_14026FCE0(&g_va_142b78de0);
        }
    }
    if (((typeFlags[unit->objectType] >> 5) & 1u) != 0) {
        sub_1415E60E0((unit->stateFlags >> 10) & 1u);
        if (((unit->stateFlags >> 10) & 1u) != 0) {
            sub_1413BFE70(unit);
        }
    }
}

// 0x141489ef0 (288B) - sub_141489EF0
extern "C" void* sub_141489EF0(void* unused, ExplicitListHeader* list, uint32_t baseSize) {
    (void)unused;
    void* mem = sub_14020B0A0(static_cast<size_t>(baseSize) + 0x180, 8, &g_va_142c2b450, 0, -2, 8);
    void* obj = sub_1412A2500(mem);
    uint8_t* nodeLink = obj
        ? static_cast<uint8_t*>(obj) + list->linkOffset
        : reinterpret_cast<uint8_t*>(&list->prev);

    uintptr_t prevRaw = 0;
    uintptr_t nextRaw = 0;
    std::memcpy(&prevRaw, nodeLink, sizeof(prevRaw));
    if (prevRaw != 0) {
        std::memcpy(&nextRaw, nodeLink + 8, sizeof(nextRaw));
        uint8_t** slot = nullptr;
        if ((nextRaw & 1u) == 0 && nextRaw != 0) {
            uint32_t linkAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(nodeLink));
            uint32_t prevOff = *reinterpret_cast<const uint32_t*>(prevRaw + 8);
            int32_t diff = static_cast<int32_t>(linkAddr - prevOff);
            slot = reinterpret_cast<uint8_t**>(nextRaw + diff);
        } else {
            slot = reinterpret_cast<uint8_t**>(nextRaw & ~static_cast<uintptr_t>(1));
        }
        *slot = reinterpret_cast<uint8_t*>(prevRaw);
        *reinterpret_cast<uintptr_t*>(prevRaw + 8) = nextRaw;
        std::memset(nodeLink, 0, 16);
    }

    uint8_t* headPtr = reinterpret_cast<uint8_t*>(&list->prev);
    uint8_t* oldNext = list->next;
    std::memcpy(nodeLink, &headPtr, sizeof(headPtr));
    std::memcpy(nodeLink + 8, &oldNext, sizeof(oldNext));
    uintptr_t oldNextRaw = reinterpret_cast<uintptr_t>(oldNext);
    if ((oldNextRaw & 1u) == 0 && oldNextRaw != 0) {
        int32_t off = list->linkOffset;
        if (off < 0) {
            uint32_t headAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(headPtr));
            uint32_t baseOff = *reinterpret_cast<const uint32_t*>(headPtr + 8);
            off = static_cast<int32_t>(headAddr - baseOff);
        }
        *reinterpret_cast<uint8_t**>(oldNextRaw + off) = nodeLink;
    } else {
        *reinterpret_cast<uint8_t**>(oldNextRaw & ~static_cast<uintptr_t>(1)) = nodeLink;
    }
    list->next = static_cast<uint8_t*>(obj);
    return obj;
}

// 0x141392640 (285B) - sub_141392640
extern "C" uint8_t sub_141392640(ModelHolder* holder) {
    if (!sub_141A569F0(holder->model)) {
        return 0;
    }
    uint32_t modelId = sub_140873900(holder->model);
    const uint32_t* table = reinterpret_cast<const uint32_t*>(&g_va_1427d07e0);
    uint32_t blocked[5] = { table[0], table[1], table[2], table[3], 0x13e099u };
    for (int i = 0; i < 5; ++i) {
        if (modelId == blocked[i]) {
            return 0;
        }
    }
    return 1;
}

// 0x141327250 (281B) - sub_141327250
extern "C" Uint32Vector* sub_141327250(Uint32Vector* dst, const Uint32Vector* src) {
    dst->tag = src->tag;
    dst->data = nullptr;
    dst->count = 0;
    dst->capacityAndFlags = 0;
    uint64_t n = src->count;
    uint32_t* buf = static_cast<uint32_t*>(sub_1409C04C0(&dst->data, n));
    dst->data = buf;
    dst->capacityAndFlags = n & 0x7fffffffffffffffull;
    for (uint64_t i = 0; i < n; ++i) {
        buf[i] = src->data[i];
    }
    dst->count = n;
    return dst;
}

// 0x141404140 (272B) - sub_141404140
extern "C" void sub_141404140(FloatStoreUnit* unit, float angle) {
    unit->savedAngle = sub_141598B50(angle);
    unit->angleDirty = 0;
}

// 0x141437780 (269B) - sub_141437780
extern "C" int32_t sub_141437780(void* L) {
    uint64_t key = *sub_140590A90(L, 1);
    MapTreeNode* sentinel = reinterpret_cast<MapTreeNode*>(&g_va_142bab330);
    MapTreeNode* best = sentinel;
    MapTreeNode* cur = *reinterpret_cast<MapTreeNode**>(&g_va_142bab330);
    while (cur) {
        if (cur->key >= key) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (best != sentinel && key >= best->key) {
        RefCountObj* obj = best->value;
        if (--obj->block->refs == 0) {
            obj->vtable[1](obj);
        }
    }
    return 0;
}
