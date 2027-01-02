#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_142ce0190; // 0x142ce0190
char g_va_142ce16e0; // 0x142ce16e0
char g_va_142ce0d30; // 0x142ce0d30
char g_va_142cdf020; // 0x142cdf020
char g_va_142c36990; // 0x142c36990
char g_va_142c36940; // 0x142c36940
char g_va_142bbd528; // 0x142bbd528
char g_va_142bbd538; // 0x142bbd538
char g_va_1431ee348; // 0x1431ee348
char g_va_1431ee358; // 0x1431ee358
char g_va_142b8e018; // 0x142b8e018
char g_va_142b8e020; // 0x142b8e020
char g_va_142b8e038; // 0x142b8e038
char g_va_1425e6d84; // 0x1425e6d84
char g_va_1431ad000; // 0x1431ad000
char g_va_1431ad008; // 0x1431ad008
char g_va_1431ed848; // 0x1431ed848
char g_va_1431a6f90; // 0x1431a6f90
char g_va_1431a6f94; // 0x1431a6f94
char g_va_142804f60; // 0x142804f60
char g_va_142d1e728; // 0x142d1e728
char g_va_1431d1a00; // 0x1431d1a00
char g_va_1431d1a04; // 0x1431d1a04
char g_va_1431d1a10; // 0x1431d1a10
char g_va_1425ec1f8; // 0x1425ec1f8
char g_va_1427713a8; // 0x1427713a8
char g_va_1425e95a8; // 0x1425e95a8
char g_va_142f35360; // 0x142f35360
char g_va_14329d1a8; // 0x14329d1a8
char g_va_1427fe100; // 0x1427fe100
char g_va_142be49a0; // 0x142be49a0
char g_va_142c399f0; // 0x142c399f0
char g_va_14329a130; // 0x14329a130
char g_va_142737990; // 0x142737990
char g_va_14280adc8; // 0x14280adc8
char g_va_1431c13d8; // 0x1431c13d8
char g_va_1431c1428; // 0x1431c1428
char g_va_142bbe2a8; // 0x142bbe2a8
char g_va_142bbe2b0; // 0x142bbe2b0
char g_va_142bbe2b8; // 0x142bbe2b8
char g_va_142c377a0; // 0x142c377a0
char g_va_1431f03a8; // 0x1431f03a8

int32_t sub_1408A4EE0();
void* sub_1408638B0(void* db, int32_t id, uint32_t zero, void* outDummy);
uint8_t sub_141839460(void* rec);
void* sub_140863810(void* db, int32_t id);
void* sub_14020B0A0(size_t size, int32_t align, const char* typeName, uint32_t hash, int32_t tag, int32_t flags);
void sub_140200210(void* dst, const void* begin, const void* end);
void* sub_1406DBEF0(void* table, const int32_t* key);
void sub_1417C1E50(void* owner, void* entry, void* subItem);
uint32_t sub_14097AA80();
void sub_1415D7CE0(const void* guid, uint32_t zero);
void sub_141099F90();
void sub_14026D360(void* obj, uint32_t flag);
void sub_14174A3A0(void* sub);
void sub_140270180(void* list);
void sub_140A7F7B0(void* obj);
void sub_1402BCD10(void* obj);
void* sub_141BA0AD0();
void w91b_lua_pushbool_14058f940(void* L, int32_t val);
void* sub_1418DCF20(void* L, int32_t idx);
int32_t sub_14058F500(void* L, int32_t idx);
void sub_140591520(void* L, const char* msg, ...);
double sub_1405909C0(void* L, int32_t idx);
void sub_1416F5400(const uint32_t* msgId, const void* guid, uint32_t zero, void* target);
void sub_141FF8A40(uint32_t zero);
void sub_141FDD680(void* owner, void* child, uint32_t zero);
void sub_141FDBEA0(uint32_t zero);
void sub_141FDC710(void* owner, void* data, uint32_t count);
void* sub_141FE9FA0(void* anchor);
void sub_141FDE600(void* node, void* child, uint8_t flag);
void* sub_141268AF0();
void* sub_1413D0430(void* container, uint32_t slot);
int32_t sub_14132AB10(void* item);
void* sub_141484770(const void* guid, uint32_t mask, const char* file, int32_t line);
uint8_t* sub_14185F810(const void* guid);
void sub_14020B190(void* ptr, const char* typeName, int32_t tag, uint32_t zero);
void* sub_14195F460(void* obj, void* outMat);
void* sub_141924430(void* a, void* b, uint32_t c);
void sub_141924FF0(void* slot, void* target);
uint8_t sub_141F70BD0(void* lhs, void* rhs);
void* sub_1407DD5F0();
void sub_141879EB0();
void* sub_141949A40(void* out, uint8_t value);
void sub_1410C70E0(uint32_t spellId, void* target, uint32_t zero, const void* guid);
}

inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash ^= static_cast<uint8_t>(*p);
        hash *= 0x1000193u;
    }
    return hash;
}

struct Guid16 {
    uint64_t low;
    uint64_t high;
};

struct LineSource {
    uint32_t valuesA[5];
    uint32_t valuesB[5];
    const void* strABegin;
    const void* strAEnd;
    uint8_t pad38[0x18];
    const void* strBBegin;
    const void* strBEnd;
    uint8_t pad60[0x18];
    uint8_t flag;
    uint8_t pad79[3];
    uint32_t tailA;
    uint32_t tailB;
    uint32_t tailC;
};

struct LineListNode {
    LineListNode* next;
    LineListNode* prev;
    uint32_t valuesA[5];
    uint32_t valuesB[5];
    uint8_t strA[0x28];
    uint8_t strB[0x28];
    uint8_t flag;
    uint8_t pad89[3];
    uint32_t tailA;
    uint32_t tailB;
    uint32_t tailC;
};

struct LineListHead {
    LineListNode* next;
    LineListNode* prev;
    uint64_t count;
};

struct TalkingHeadNode {
    TalkingHeadNode* next;
    TalkingHeadNode* prev;
    Guid16 guid;
    LineListHead lines;
};

struct HashEntry {
    HashEntry* next;
    int32_t key;
    uint32_t pad0c;
};

struct HashRecord {
    uint8_t pad00[0x2e20];
    uint8_t* subArray;
    uint8_t pad2e28[0x130];
    int32_t recordId;
    uint8_t pad2f5c[0x34];
    uint32_t flags;
};

struct NotifyTargetVtbl {
    uint8_t pad00[0xb8];
    void (*onChanged)(void* self);
};

struct NotifyTarget {
    uint8_t pad00[0x28];
    NotifyTargetVtbl* vtable;
    uint8_t pad30[0x19c];
    uint32_t dirtyFlags;
};

struct TimerEntry {
    NotifyTarget* target;
    uint64_t reserved;
};

struct TimerRangeState {
    TimerEntry entries[3];
    uint32_t startMs;
    uint32_t midMs;
    uint32_t endMs;
};

struct DestroyableObj {
    void* vtable;
    uint8_t pad08[8];
    uint8_t* prev;
    uint8_t* next;
    uint8_t pad20[8];
    uint8_t subObj[8];
};

struct NamedFrameVtbl {
    void* slot0;
    const char* (*getName)(void* self);
};

struct ScaleFrame {
    NamedFrameVtbl* vtable;
    uint8_t pad08[0x78];
    float scale;
};

struct DispatchItem {
    uint8_t pad00[0x2e8];
    int32_t stage;
    uint8_t pad2ec[0x18c];
    void* blocker;
    uint8_t pad480[8];
    uint32_t enabled;
};

struct DispatchCtx {
    uint8_t pad00[0x1c90];
    int32_t currentStage;
    uint8_t pad1c94[0x24];
    int32_t itemCount;
    uint8_t pad1cbc[4];
    DispatchItem** items;
    uint8_t pad1cc8[0x15a0];
    uint8_t queueAnchor;
    uint8_t pad3269[0x1f];
    uint32_t extraCount;
    uint32_t pad328c;
    void* extraData;
};

struct PartyUnitData {
    uint8_t pad00[8];
    Guid16 guidA;
    uint8_t pad18[0x1e0];
    uint8_t hasGuid;
};

struct PartyMemberInfo {
    uint8_t pad00[0x10];
    Guid16 targetGuid;
};

struct FriendStringEntry {
    uint64_t pad00;
    void* heapPtr;
    uint64_t pad10;
    int64_t capacityAndFlags;
    uint8_t tail[0x18];
};

struct FriendVector {
    FriendStringEntry* items;
    uint64_t count;
    int64_t capacityAndFlags;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct TransformObj {
    uint8_t pad00[0x28];
    Vec3 pos;
    uint8_t pad34[0x84];
    uint64_t parentGuidHigh;
};

struct PlayerByteData {
    uint8_t pad00[0xb4];
    uint8_t value;
};

struct PlayerFlagHolder {
    uint8_t pad00[0x30];
    uint32_t flags;
};

struct PlayerRef {
    uint8_t pad00[0x188];
    PlayerByteData* byteData;
    uint8_t pad190[0xe810];
    PlayerFlagHolder* flagHolder;
};

struct CraftEntry {
    uint32_t recipeId;
    uint32_t tail[4];
};

struct PartyObjWrap {
    uint8_t pad00[0x188];
    Guid16* data;
};

struct PartyUnitWrap {
    uint8_t pad00[0x180];
    PartyUnitData data;
};

struct FilterTagMeta {
    uint8_t pad00[0x20];
    uint32_t required;
};

struct FilterNode {
    uint8_t pad00[0x20];
    FilterNode* tag;
    uint8_t pad28[0x18];
    uint8_t slot40[8];
};

struct FilterCond {
    uint8_t pad00[0x18];
    void** refPtr;
    FilterNode* tag;
};

struct FilterList {
    uint8_t pad00[0x18];
    FilterCond** items;
    int32_t count;
};

struct SparseInfoUi {
    uint64_t pad00;
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct BitFieldMetaUi {
    uint8_t pad00[0xe0];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct PaletteUi {
    uint8_t pad00[0x48];
    const uint32_t* entries;
};

struct Db2StoreUi {
    uint8_t pad00[0x10];
    const BitFieldMetaUi* meta;
    uint8_t pad18[0x28];
    const PaletteUi* palette;
    uint8_t pad48[0xf8];
    const SparseInfoUi* sparse;
};

struct Db2OffsetUi {
    uint8_t pad00[0x24];
    int32_t offset;
};

struct ZoneHashNode {
    ZoneHashNode* next;
};

using ResolveHashFn = void (*)(const int32_t* key, void* outPair);

} // namespace

// 0x141839de0 (269B) - sub_141839DE0
extern "C" void* sub_141839DE0(int32_t index) {
    if (index < 1 || index > 15) {
        return nullptr;
    }
    void* dummyA = nullptr;
    void* dummyB = nullptr;
    int32_t baseId = sub_1408A4EE0();
    void* recA = sub_1408638B0(&g_va_142ce0190, baseId, 0, &dummyA);
    int32_t keyB = recA ? static_cast<int32_t>(sub_141839460(recA)) : 0;
    if (!sub_1408638B0(&g_va_142ce16e0, keyB, 0, &dummyB)) {
        return nullptr;
    }
    int32_t adj = index - 1;
    if (adj <= 0 || !sub_1408638B0(&g_va_142ce0d30, adj, 0, &dummyA)) {
        return nullptr;
    }
    return sub_140863810(&g_va_142cdf020, adj);
}

// 0x141879660 (268B) - sub_141879660
extern "C" void sub_141879660(uint8_t* container, const LineSource* src) {
    LineListHead* head = reinterpret_cast<LineListHead*>(container + 0x10);
    uint32_t hash = HashFnv1a(&g_va_142c36990);
    LineListNode* node = static_cast<LineListNode*>(
        sub_14020B0A0(sizeof(LineListNode), 11, &g_va_142c36990, hash, -6, 0));
    if (node) {
        for (int i = 0; i < 5; ++i) {
            node->valuesA[i] = src->valuesA[i];
        }
        for (int i = 0; i < 5; ++i) {
            node->valuesB[i] = src->valuesB[i];
        }
        sub_140200210(node->strA, src->strABegin, src->strAEnd);
        sub_140200210(node->strB, src->strBBegin, src->strBEnd);
        node->flag = src->flag;
        node->tailA = src->tailA;
        node->tailB = src->tailB;
        node->tailC = src->tailC;
    }
    node->next = head->next;
    node->prev = reinterpret_cast<LineListNode*>(head);
    head->next = node;
    node->next->prev = node;
    ++head->count;
}

// 0x1417c2020 (264B) - sub_1417C2020
extern "C" void sub_1417C2020(void* owner, int32_t key, int32_t subIndex) {
    uint64_t pair[2] = { 0, 0 };
    HashRecord* rec = nullptr;
    if (key >= 1) {
        HashEntry** buckets = *reinterpret_cast<HashEntry***>(&g_va_142b8e020);
        if (buckets) {
            uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
            h ^= h >> 33;
            h *= 0xff51afd7ed558ccdull;
            h ^= h >> 33;
            h *= 0xc4ceb9fe1a85ec53ull;
            h ^= h >> 33;
            uint64_t mask = *reinterpret_cast<uint64_t*>(&g_va_142b8e018) - 1;
            HashEntry** slot = &buckets[h & mask];
            for (HashEntry* cur = *slot; cur; cur = cur->next) {
                if (cur->key == key) {
                    break;
                }
                slot = &cur->next;
            }
            if (*slot) {
                rec = reinterpret_cast<HashRecord*>(*slot + 1);
            }
        }
        if (!rec) {
            rec = static_cast<HashRecord*>(sub_1406DBEF0(&g_va_142b8e018, &key));
            rec->recordId = key;
        }
        if ((rec->flags & 1u) == 0) {
            if ((rec->flags & 2u) != 0) {
                rec = nullptr;
            } else {
                ResolveHashFn fn = *reinterpret_cast<ResolveHashFn*>(&g_va_142b8e038);
                fn(&key, pair);
                rec->flags |= 2u;
                rec = nullptr;
            }
        }
    }
    sub_1417C1E50(owner, rec, rec->subArray + static_cast<ptrdiff_t>(subIndex) * 0x138);
}

// 0x1418d4660 (260B) - sub_1418D4660
extern "C" void sub_1418D4660(TimerRangeState* state, float baseDur, float fadeDur) {
    const float msScale = *reinterpret_cast<const float*>(&g_va_1425e6d84);
    float total = baseDur + fadeDur;
    if (total < 0.0f) {
        total = 0.0f;
    }
    uint32_t now = sub_14097AA80();
    state->startMs = now;
    uint32_t end = now + static_cast<uint32_t>(total * msScale);
    state->endMs = end;
    float clampedFade = (fadeDur > 0.0f) ? fadeDur : 0.0f;
    if (clampedFade > total) {
        clampedFade = total;
    }
    state->midMs = end - static_cast<uint32_t>(clampedFade * msScale);
    for (int i = 0; i < 3; ++i) {
        NotifyTarget* target = state->entries[i].target;
        if (target) {
            target->dirtyFlags |= 1u;
            target->vtable->onChanged(target);
        }
    }
}

// 0x1416c1010 (256B) - sub_1416C1010
extern "C" int32_t sub_1416C1010() {
    Guid16* target = reinterpret_cast<Guid16*>(&g_va_1431ad000);
    if (((target->high >> 58) & 0xffu) == 0) {
        return 0;
    }
    if (target->low == 0 && target->high == 0) {
        return 0;
    }
    uint64_t activeHigh = *reinterpret_cast<uint64_t*>(&g_va_1431ed848);
    if (((activeHigh >> 58) & 0xffu) == 0) {
        Guid16 copy = *target;
        sub_1415D7CE0(&copy, 0);
    }
    target->low = 0;
    target->high = 0;
    *reinterpret_cast<uint32_t*>(&g_va_1431a6f90) = 0;
    *reinterpret_cast<uint32_t*>(&g_va_1431a6f94) = 0;
    sub_141099F90();
    return 0;
}

// 0x14174a640 (256B) - sub_14174A640
extern "C" void sub_14174A640(DestroyableObj* obj) {
    obj->vtable = &g_va_142804f60;
    sub_14026D360(obj, 1);
    sub_14174A3A0(obj->subObj);
    sub_140270180(&obj->pad08[0]);
    if (obj->prev) {
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(obj->next);
        uint8_t** slot = nullptr;
        if ((nextRaw & 1u) == 0 && nextRaw != 0) {
            uint32_t addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&obj->prev));
            uint32_t prevOff = *reinterpret_cast<const uint32_t*>(obj->prev + 8);
            slot = reinterpret_cast<uint8_t**>(nextRaw + static_cast<int32_t>(addr - prevOff));
        } else {
            slot = reinterpret_cast<uint8_t**>(nextRaw & ~static_cast<uintptr_t>(1));
        }
        *slot = obj->prev;
        *reinterpret_cast<uint8_t**>(obj->prev + 8) = obj->next;
        obj->prev = nullptr;
        obj->next = nullptr;
    }
}

// 0x141819ec0 (240B) - sub_141819EC0
extern "C" void sub_141819EC0() {
    uint8_t temp[0x38]{};
    sub_140A7F7B0(temp);
    sub_1402BCD10(temp);
}

// 0x141955e10 (240B) - sub_141955E10
extern "C" int32_t sub_141955E10() {
    uint32_t value = *reinterpret_cast<uint32_t*>(&g_va_142d1e728);
    uint8_t* obj = static_cast<uint8_t*>(sub_141BA0AD0());
    uint32_t flags = 0;
    std::memcpy(&flags, obj + 0x1b0, sizeof(flags));
    if ((flags & (1u << 10)) != 0) {
        flags |= (1u << 11);
        std::memcpy(obj + 0x1e0, &value, sizeof(value));
        std::memcpy(obj + 0x1b0, &flags, sizeof(flags));
    }
    return 0;
}

// 0x1418485c0 (240B) - sub_1418485C0
extern "C" int32_t sub_1418485C0(void* L) {
    uint8_t flag = *reinterpret_cast<uint8_t*>(&g_va_1431d1a00);
    uint32_t cur = *reinterpret_cast<uint32_t*>(&g_va_1431d1a04);
    uint32_t limit = *reinterpret_cast<uint32_t*>(&g_va_1431d1a10);
    w91b_lua_pushbool_14058f940(L, (flag == 0 && (cur + 1u) < limit) ? 1 : 0);
    return 1;
}

// 0x1418dc330 (240B) - sub_1418DC330
extern "C" int32_t sub_1418DC330(void* L) {
    ScaleFrame* frame = static_cast<ScaleFrame*>(sub_1418DCF20(L, 0));
    if (!sub_14058F500(L, 2)) {
        const char* name = frame->vtable->getName(frame);
        sub_140591520(L, &g_va_1427713a8, name ? name : &g_va_1425ec1f8);
        return 0;
    }
    float val = static_cast<float>(sub_1405909C0(L, 2));
    float minVal = *reinterpret_cast<const float*>(&g_va_1425e95a8);
    frame->scale = (val < minVal) ? 0.01f : val;
    return 0;
}

// 0x1416f0f10 (236B) - sub_1416F0F10
extern "C" int32_t sub_1416F0F10() {
    uint32_t msgId = 0x7000001u;
    Guid16 emptyGuid{ 0, 0 };
    sub_1416F5400(&msgId, &emptyGuid, 0, &g_va_142f35360);
    return 0;
}

// 0x141fde360 (236B) - sub_141FDE360
extern "C" void sub_141FDE360(DispatchCtx* ctx) {
    sub_141FF8A40(0);
    DispatchCtx* globalCtx = *reinterpret_cast<DispatchCtx**>(&g_va_14329d1a8);
    for (int32_t i = 0; i < globalCtx->itemCount; ++i) {
        sub_141FDD680(globalCtx, globalCtx->items[i], 0);
    }
    sub_141FDBEA0(0);
    sub_141FDC710(ctx, ctx->extraData, ctx->extraCount);
    for (int32_t i = 0; i < ctx->itemCount; ++i) {
        DispatchItem* item = ctx->items[i];
        if (item->enabled && item->stage >= ctx->currentStage - 1 && !item->blocker) {
            void* node = sub_141FE9FA0(&ctx->queueAnchor);
            sub_141FDE600(node, item, 1);
        }
    }
}

// 0x1417acc60 (230B) - sub_1417ACC60
extern "C" uint8_t sub_1417ACC60() {
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    if (!player) {
        return 0;
    }
    void* entry = sub_1413D0430(player + 0x28fe0, 0x10);
    if (!entry) {
        return 0;
    }
    return (sub_14132AB10(entry) == 2) ? 1 : 0;
}

// 0x1416b50b0 (230B) - sub_1416B50B0
extern "C" Guid16* sub_1416B50B0(PartyMemberInfo* info, Guid16* outGuid) {
    Guid16 query = info->targetGuid;
    PartyObjWrap* obj = static_cast<PartyObjWrap*>(sub_141484770(&query, 8, &g_va_1427fe100, 0xb3));
    if (obj) {
        Guid16* data = obj->data;
        if (((data->high >> 58) & 0xffu) == 0) {
            data += 1;
        }
        *outGuid = *data;
        return outGuid;
    }
    if (((info->targetGuid.high >> 58) & 0xffu) == 2) {
        Guid16 copy = info->targetGuid;
        PartyUnitWrap* unit = reinterpret_cast<PartyUnitWrap*>(sub_14185F810(&copy));
        if (unit->data.hasGuid) {
            *outGuid = unit->data.guidA;
            return outGuid;
        }
    }
    outGuid->low = 0;
    outGuid->high = 0;
    return outGuid;
}

// 0x14193d0f0 (224B) - sub_14193D0F0
extern "C" void sub_14193D0F0(FriendVector* vec) {
    for (uint64_t i = 0; i < vec->count; ++i) {
        if (vec->items[i].capacityAndFlags >= 0) {
            sub_14020B190(vec->items[i].heapPtr, &g_va_142be49a0, -6, 0);
        }
    }
    if (vec->capacityAndFlags >= 0) {
        sub_14020B190(vec->items, &g_va_142c399f0, -6, 0);
        vec->items = nullptr;
    }
}

// 0x14195f060 (223B) - sub_14195F060
extern "C" Vec3* sub_14195F060(TransformObj* obj, Vec3* outPos) {
    if (((obj->parentGuidHigh >> 58) & 0xffu) == 0) {
        *outPos = obj->pos;
        return outPos;
    }
    float mat[9]{};
    const float* m = static_cast<const float*>(sub_14195F460(obj, mat));
    float x = obj->pos.x;
    float y = obj->pos.y;
    float z = obj->pos.z;
    outPos->x = x * m[0] + y * m[3] + z * m[6];
    outPos->y = x * m[1] + y * m[4] + z * m[7];
    outPos->z = x * m[2] + y * m[5] + z * m[8];
    return outPos;
}

// 0x14191fa40 (222B) - sub_14191FA40
extern "C" uint8_t sub_14191FA40(void* argA, void* argB, uint32_t argC, FilterList* list) {
    FilterNode* fallbackRoot = *reinterpret_cast<FilterNode**>(&g_va_14329a130);
    for (int32_t i = 0; i < list->count; ++i) {
        FilterCond* cond = list->items[i];
        FilterNode* condTag = cond->tag ? cond->tag : fallbackRoot->tag;
        uint32_t required = reinterpret_cast<const FilterTagMeta*>(condTag)->required;
        void* refVal = *cond->refPtr;
        FilterNode* node = static_cast<FilterNode*>(sub_141924430(argA, argB, argC));
        if (node) {
            sub_141924FF0(node->slot40, refVal);
        }
        if (required == 0) {
            if (node) {
                return 1;
            }
            continue;
        }
        if (!node) {
            return 1;
        }
        FilterNode* nodeTag = node->tag ? node->tag : fallbackRoot->tag;
        if (!sub_141F70BD0(condTag, nodeTag)) {
            return 1;
        }
    }
    return 0;
}

// 0x1417659b0 (221B) - sub_1417659B0
extern "C" int32_t sub_1417659B0(const uint8_t* record) {
    if (!record) {
        return 0;
    }
    const uint8_t* payload = record + 4;
    for (uint32_t i = 0; i < 8; ++i) {
        const Db2StoreUi* store = static_cast<const Db2StoreUi*>(sub_1407DD5F0());
        const SparseInfoUi* sparse = store->sparse;
        uint32_t val = 0;
        if (sparse &&
            (reinterpret_cast<uintptr_t>(record) - sparse->baseAddr) <
                static_cast<uint64_t>(sparse->stride * sparse->count)) {
            const BitFieldMetaUi* meta = static_cast<const Db2StoreUi*>(sub_1407DD5F0())->meta;
            if (meta->kind != 4) {
                continue;
            }
            uint32_t bitOffset = meta->bitOffset;
            uint32_t shift = 64u - meta->bitWidth;
            uint64_t raw = 0;
            std::memcpy(&raw, payload + (bitOffset >> 3), sizeof(raw));
            raw <<= (shift - (bitOffset & 7u));
            raw >>= shift;
            uint32_t idx = static_cast<uint32_t>(raw);
            const PaletteUi* palette = static_cast<const Db2StoreUi*>(sub_1407DD5F0())->palette;
            val = palette->entries[idx * 8 + i];
        } else {
            const Db2OffsetUi* desc = *reinterpret_cast<const Db2OffsetUi* const*>(&g_va_142737990);
            std::memcpy(&val, record + static_cast<ptrdiff_t>(desc->offset) + i * 4, sizeof(val));
        }
        if (val != 0) {
            return 1;
        }
    }
    return 0;
}

// 0x141879570 (215B) - sub_141879570
extern "C" void sub_141879570(const Guid16* guid, const LineSource* firstLine) {
    uint32_t hash = HashFnv1a(&g_va_142c36940);
    TalkingHeadNode* node = static_cast<TalkingHeadNode*>(
        sub_14020B0A0(sizeof(TalkingHeadNode), 11, &g_va_142c36940, hash, -6, 0));
    if (node) {
        node->guid = *guid;
        node->lines.next = reinterpret_cast<LineListNode*>(&node->lines);
        node->lines.prev = reinterpret_cast<LineListNode*>(&node->lines);
        node->lines.count = 0;
        sub_141879660(reinterpret_cast<uint8_t*>(&node->guid), firstLine);
    }
    TalkingHeadNode* head = reinterpret_cast<TalkingHeadNode*>(&g_va_142bbd528);
    node->next = head->next;
    node->prev = head;
    head->next = node;
    node->next->prev = node;
    ++(*reinterpret_cast<uint64_t*>(&g_va_142bbd538));
    if (*reinterpret_cast<int32_t*>(&g_va_1431ee348) == 0 &&
        *reinterpret_cast<int32_t*>(&g_va_1431ee358) == 0) {
        sub_141879EB0();
    }
}

// 0x141949ab0 (211B) - sub_141949AB0
extern "C" void* sub_141949AB0(void* out) {
    PlayerRef* player = static_cast<PlayerRef*>(sub_141268AF0());
    uint8_t val = player ? player->byteData->value : 0;
    return sub_141949A40(out, val);
}

// 0x1415c7120 (208B) - sub_1415C7120
extern "C" int32_t sub_1415C7120(void* L) {
    PlayerRef* player = static_cast<PlayerRef*>(sub_141268AF0());
    int32_t active = 0;
    if (player) {
        active = ((player->flagHolder->flags >> 27) & 1u) != 0 ? 1 : 0;
    }
    w91b_lua_pushbool_14058f940(L, active);
    return 1;
}

// 0x1418070e0 (208B) - sub_1418070E0
extern "C" int32_t sub_1418070E0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, &g_va_14280adc8);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (idx < *reinterpret_cast<uint32_t*>(&g_va_1431c13d8)) {
        const CraftEntry* entries = *reinterpret_cast<const CraftEntry* const*>(&g_va_1431c1428);
        Guid16 empty{ 0, 0 };
        sub_1410C70E0(entries[idx].recipeId, &g_va_142f35360, 0, &empty);
    }
    return 0;
}

// 0x1418d5c50 (208B) - sub_1418D5C50
extern "C" void sub_1418D5C50() {
    ZoneHashNode** buckets = *reinterpret_cast<ZoneHashNode***>(&g_va_142bbe2b0);
    if (buckets) {
        uint64_t bucketCount = *reinterpret_cast<uint64_t*>(&g_va_142bbe2a8);
        for (uint64_t i = 0; i < bucketCount; ++i) {
            ZoneHashNode* cur = buckets[i];
            while (cur) {
                ZoneHashNode* next = cur->next;
                sub_14020B190(cur, &g_va_142c377a0, -6, 0);
                cur = next;
            }
            buckets[i] = nullptr;
        }
    }
    *reinterpret_cast<uint64_t*>(&g_va_142bbe2b8) = 0;
    *reinterpret_cast<uint64_t*>(&g_va_1431f03a8) = 0;
}
