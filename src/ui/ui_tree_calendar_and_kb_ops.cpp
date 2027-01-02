#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_142becf18; // 0x142becf18
char g_va_1426b5470; // 0x1426b5470
char g_va_1428c4dc8; // 0x1428c4dc8
char g_va_1431f0a5b; // 0x1431f0a5b
char g_va_1431f0a50; // 0x1431f0a50
char g_va_14281d0e0; // 0x14281d0e0
char g_va_1431f1930; // 0x1431f1930
char g_va_1431f1940; // 0x1431f1940
char g_va_142bb84b0; // 0x142bb84b0
char g_va_142bb84b8; // 0x142bb84b8
char g_va_142bb84f0; // 0x142bb84f0
char g_va_142801f90; // 0x142801f90
char g_va_142801fd0; // 0x142801fd0
char g_va_14269f970; // 0x14269f970
char g_va_142802868; // 0x142802868
char g_va_142716bd0; // 0x142716bd0
char g_va_1431b74b8; // 0x1431b74b8
char g_va_142d23fe0; // 0x142d23fe0
char g_va_142d23fe8; // 0x142d23fe8
char g_va_142d23ff0; // 0x142d23ff0
char g_va_142d23ff4; // 0x142d23ff4
char g_va_142c331b0; // 0x142c331b0

void* sub_14020B0A0(size_t size, int32_t align, const char* file, uint32_t hash, int32_t tag, int32_t flags);
void* sub_14020A0E0(size_t size, int32_t align, const char* file, uint32_t hash, int32_t line);
void sub_14020A260(void* ptr, size_t size);
void sub_14036E720(void* tree);
void sub_14168BDD0(void* tree, void* outPair, const int32_t* key);
void sub_141FC7080(void* obj, uint32_t mode, void* handlePair);
void* sub_141933DF0();
void* sub_141926810(void* mgr, void* outDate);
void sub_141946ED0(void* cal);
uint32_t sub_141949C30(uint8_t kind);
void* sub_141949B00(void* date);
void* sub_141946CF0(void* mem, void* dateInfo, uint32_t kind, uint32_t flags);
void sub_141948E30(void* cal, uint64_t dateVal);
void sub_140591520(void* L, const char* msg);
double sub_1405909C0(void* L, int32_t idx);
void* sub_14171CC50(void* setup, int32_t catIdx, int32_t subIdx);
const char* sub_1409819D0(void* node, const char* attr);
int32_t sub_140529284(const char* str);
void lua_pushnum_14058fbf0(void* L, double val);
void sub_14058FC10(void* L, const char* str);
uint32_t sub_141901B00(uint32_t eventId);
void sub_1417DD3D0(void* owner, int32_t index);
void sub_1417DE5E0(void* vec, void* const* itemPtr);
void* sub_14077C640();
int64_t sub_1411CE3C0();
void sub_1417C64A0(int32_t flag);
int64_t sub_1409BA9E0(int32_t flag);
int64_t sub_1409BAA10(uint32_t mode);
int32_t sub_14058F500(void* L, int32_t idx);
uint8_t sub_1403E2040(int32_t idx, uint32_t* outPacked);
}

inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash ^= static_cast<uint8_t>(*p);
        hash *= 0x1000193u;
    }
    return hash;
}

struct RbNodeInt {
    RbNodeInt* parent;
    RbNodeInt* left;
    RbNodeInt* right;
    uint8_t color;
    uint8_t pad[7];
    int32_t value;
};

struct RbTreeInt {
    RbNodeInt* root;
    RbNodeInt* leftmost;
    RbNodeInt* rightmost;
    uint64_t pad;
    uint64_t count;
};

struct RbInsertPos {
    RbNodeInt* parent;
    RbNodeInt** slot;
};

struct UniquePayloadSrc {
    uint32_t mode;
    uint32_t pad;
    void* handleA;
    void* handleB;
    void* extraA;
    void* extraB;
    uint8_t inlineData[16];
};

struct UniquePayloadObj {
    void* vtable;
    uint8_t baseBytes[0x20];
    void* extraA;
    void* extraB;
    uint32_t refCount;
    uint8_t activeFlag;
    uint8_t pad3d[3];
    uint8_t inlineData[16];
    uint8_t zeroBlockA[16];
    uint8_t zeroBlockB[16];
    uint32_t stateCode;
    uint32_t pad74;
    uint8_t readyFlag;
    uint8_t pad79[7];
    void* tailA;
    void* tailB;
    void* tailC;
    void* tailD;
};

struct CalendarDateResult {
    uint64_t dateVal;
    uint8_t loaded;
};

struct CalendarEntrySrc {
    uint64_t entryId;
    uint8_t pad08[0x84];
    uint32_t eventType;
    uint8_t pad90[0x10];
    uint32_t flags;
};

struct CalendarEntrySummary {
    uint8_t hasFlag;
    uint8_t pad01[3];
    uint32_t category;
    uint64_t entryId;
};

struct SlotContainer {
    uint8_t pad00[0x68];
    void** items;
    uint64_t count;
};

struct Db2SparseInfo {
    uint64_t pad00;
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct Db2FieldMeta {
    uint8_t pad00[0x38];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2PaletteStore {
    uint8_t pad00[0x10];
    const uint8_t* values;
};

struct Db2TableHandle {
    uint8_t pad00[0x10];
    const Db2FieldMeta* meta;
    uint8_t pad18[0x28];
    const Db2PaletteStore* palette;
    uint8_t pad48[0xf8];
    const Db2SparseInfo* sparse;
};

struct Db2ByteLayout {
    uint8_t pad00[8];
    int32_t fieldByteOffset;
};

struct CriteriaVectorHeader {
    void* data;
    uint64_t size;
    uint64_t capacityAndFlags;
};

struct SortRecord20 {
    uint8_t body[16];
    uint32_t tag;
};

using SortCompareFn = uint8_t (*)(const SortRecord20*, const SortRecord20*);

} // namespace

// 0x14167ee70 (2175B) - sub_14167EE70
extern "C" void sub_14167EE70(RbTreeInt* tree, int32_t key) {
    RbInsertPos pos{};
    sub_14168BDD0(tree, &pos, &key);
    if (!pos.slot) {
        return;
    }
    uint32_t hash = HashFnv1a(&g_va_142becf18);
    RbNodeInt* node = static_cast<RbNodeInt*>(
        sub_14020B0A0(sizeof(RbNodeInt), 11, &g_va_142becf18, hash, -6, 0));
    if (node) {
        node->value = key;
    }
    ++tree->count;
    RbNodeInt* parent = pos.parent;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;
    if (reinterpret_cast<void*>(parent) == reinterpret_cast<void*>(tree)) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *pos.slot = node;
        if (parent == tree->leftmost && pos.slot == &parent->left) {
            tree->leftmost = node;
        }
        if (parent == tree->rightmost && pos.slot == &parent->right) {
            tree->rightmost = node;
        }
    }
    sub_14036E720(tree);
}

// 0x141fc24e0 (1182B) - sub_141FC24E0
extern "C" UniquePayloadObj** sub_141FC24E0(UniquePayloadObj** outPtr, UniquePayloadSrc* src) {
    uint32_t hash = HashFnv1a(&g_va_1426b5470);
    UniquePayloadObj* obj = static_cast<UniquePayloadObj*>(
        sub_14020A0E0(sizeof(UniquePayloadObj), 11, &g_va_1426b5470, hash, 0x1e7));
    if (obj) {
        void* pair[2] = { src->handleA, src->handleB };
        src->handleA = nullptr;
        src->handleB = nullptr;
        sub_141FC7080(obj, src->mode, pair);
        obj->vtable = &g_va_1428c4dc8;
        *outPtr = obj;
        obj->extraA = src->extraA;
        obj->extraB = src->extraB;
        src->extraA = nullptr;
        src->extraB = nullptr;
        obj->refCount = 1;
        obj->activeFlag = 0;
        std::memcpy(obj->inlineData, src->inlineData, sizeof(obj->inlineData));
        std::memset(obj->zeroBlockA, 0, sizeof(obj->zeroBlockA));
        std::memset(obj->zeroBlockB, 0, sizeof(obj->zeroBlockB));
        obj->stateCode = 0;
        obj->readyFlag = 0;
        obj->tailA = nullptr;
        obj->tailB = nullptr;
        obj->tailC = nullptr;
        obj->tailD = nullptr;
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}

// 0x1418fe380 (1072B) - sub_1418FE380
extern "C" void sub_1418FE380() {
    uint8_t dateBuf[16]{};
    CalendarDateResult* res = static_cast<CalendarDateResult*>(
        sub_141926810(sub_141933DF0(), dateBuf));
    if (!res->loaded) {
        *reinterpret_cast<uint8_t*>(&g_va_1431f0a5b) = 0;
        return;
    }
    void*& calSlot = *reinterpret_cast<void**>(&g_va_1431f0a50);
    if (calSlot) {
        sub_141946ED0(calSlot);
        sub_14020A260(calSlot, 0x540);
    }
    uint32_t hash = HashFnv1a(&g_va_14281d0e0);
    void* mem = sub_14020B0A0(0x540, 29, &g_va_14281d0e0, hash, 0x99d, 0);
    uint32_t kind = sub_141949C30(0xd);
    void* dateInfo = sub_141949B00(dateBuf);
    calSlot = sub_141946CF0(mem, dateInfo, kind, 3);
    CalendarDateResult* res2 = static_cast<CalendarDateResult*>(
        sub_141926810(sub_141933DF0(), dateBuf));
    sub_141948E30(calSlot, res2->dateVal);
    std::memset(&g_va_1431f1930, 0, 16);
    *reinterpret_cast<uint64_t*>(&g_va_1431f1940) = 0;
}

// 0x14171a810 (605B) - sub_14171A810
extern "C" int32_t sub_14171A810(void* L) {
    int32_t& state = *reinterpret_cast<int32_t*>(&g_va_142bb84b8);
    if (state != 2) {
        sub_140591520(L, &g_va_142801f90);
        return 0;
    }
    int32_t subIdx = static_cast<int32_t>(sub_1405909C0(L, 2));
    int32_t catIdx = static_cast<int32_t>(sub_1405909C0(L, 1));
    void* node = sub_14171CC50(&g_va_142bb84b0, catIdx - 1, subIdx - 1);
    if (!node) {
        sub_140591520(L, &g_va_142801fd0);
        return 0;
    }
    void* root = *reinterpret_cast<void**>(&g_va_142bb84f0);
    int32_t idVal = 0;
    if (state == 2 && root) {
        const char* idStr = sub_1409819D0(node, &g_va_14269f970);
        if (idStr) {
            idVal = sub_140529284(idStr);
        }
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(idVal));
    const char* caption = nullptr;
    if (state == 2 && root) {
        caption = sub_1409819D0(node, &g_va_142802868);
    }
    sub_14058FC10(L, caption);
    return 2;
}

// 0x1418f95f0 (464B) - sub_1418F95F0
extern "C" CalendarEntrySummary* sub_1418F95F0(CalendarEntrySummary* out, const CalendarEntrySrc* src) {
    out->category = sub_141901B00(src->eventType);
    out->hasFlag = (src->flags & 0xc40u) != 0 ? 1 : 0;
    out->entryId = src->entryId;
    return out;
}

// 0x1417db210 (398B) - sub_1417DB210
extern "C" void sub_1417DB210(SlotContainer* owner, void* item, uint8_t preferBack) {
    void* localItem = item;
    if (preferBack && (owner->count < 16 || !owner->items[owner->count - 1])) {
        if (!owner->items[owner->count - 1]) {
            owner->items[owner->count - 1] = localItem;
            sub_1417DD3D0(owner, static_cast<int32_t>(owner->count) - 1);
            return;
        }
        sub_1417DE5E0(&owner->items, &localItem);
        sub_1417DD3D0(owner, static_cast<int32_t>(owner->count) - 1);
        return;
    }
    uint32_t count = static_cast<uint32_t>(owner->count);
    uint32_t found = count;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t idx = count - i - 1;
        if (!owner->items[idx]) {
            found = idx;
            break;
        }
    }
    if (found < owner->count) {
        owner->items[found] = localItem;
        sub_1417DD3D0(owner, static_cast<int32_t>(found));
        return;
    }
    sub_1417DE5E0(&owner->items, &localItem);
    sub_1417DD3D0(owner, static_cast<int32_t>(owner->count) - 1);
}

// 0x1419fbf90 (368B) - sub_1419FBF90
extern "C" uint8_t sub_1419FBF90(const uint8_t* record, size_t elemIndex) {
    const Db2TableHandle* handle = static_cast<const Db2TableHandle*>(sub_14077C640());
    const Db2SparseInfo* sparse = handle->sparse;
    if (sparse) {
        uint64_t span = static_cast<uint64_t>(sparse->stride * sparse->count);
        uint64_t offset = reinterpret_cast<uintptr_t>(record) - sparse->baseAddr;
        if (offset < span) {
            const Db2FieldMeta* meta = static_cast<const Db2TableHandle*>(sub_14077C640())->meta;
            if (meta->kind != 4) {
                return 0;
            }
            uint32_t bitOffset = meta->bitOffset;
            uint32_t shift = 64u - meta->bitWidth;
            uint64_t raw = 0;
            std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
            raw <<= (shift - (bitOffset & 7u));
            raw >>= shift;
            uint32_t paletteBase = static_cast<uint32_t>(raw) * 5u;
            const Db2PaletteStore* palette =
                static_cast<const Db2TableHandle*>(sub_14077C640())->palette;
            return palette->values[(paletteBase + elemIndex) * 4];
        }
    }
    const Db2ByteLayout* layout = *reinterpret_cast<const Db2ByteLayout* const*>(&g_va_142716bd0);
    return record[static_cast<ptrdiff_t>(layout->fieldByteOffset) + elemIndex];
}

// 0x1417afae0 (350B) - sub_1417AFAE0
extern "C" int32_t sub_1417AFAE0(void* L) {
    int64_t now = sub_1411CE3C0();
    int64_t deadline = *reinterpret_cast<int64_t*>(&g_va_1431b74b8);
    if (deadline != 0 && now >= deadline) {
        sub_1417C64A0(1);
    }
    int64_t curTime = sub_1411CE3C0();
    uint8_t& hasBias = *reinterpret_cast<uint8_t*>(&g_va_142d23ff0);
    int64_t& biasVal = *reinterpret_cast<int64_t*>(&g_va_142d23fe8);
    int64_t& epochVal = *reinterpret_cast<int64_t*>(&g_va_142d23fe0);
    uint32_t& modeVal = *reinterpret_cast<uint32_t*>(&g_va_142d23ff4);

    int64_t bias = hasBias ? biasVal : (biasVal = sub_1409BA9E0(1), hasBias = 1, biasVal);
    int64_t epoch = epochVal ? epochVal : (epochVal = sub_1409BAA10(modeVal));
    uint32_t elapsed = static_cast<uint32_t>(curTime - epoch + bias);
    uint32_t days = static_cast<uint32_t>((static_cast<uint64_t>(elapsed) * 0xc22e4507ull) >> 48);
    if (!epochVal) {
        epochVal = sub_1409BAA10(modeVal);
    }
    int64_t nextReset = epochVal + static_cast<int64_t>((days + 1u) * 86400u) - 1;
    int64_t checkTime = sub_1411CE3C0();
    if (!hasBias) {
        biasVal = sub_1409BA9E0(1);
        hasBias = 1;
    }
    int64_t adjusted = checkTime + biasVal;
    int32_t remaining = (adjusted < nextReset) ? static_cast<int32_t>(nextReset - adjusted) : 0;
    lua_pushnum_14058fbf0(L, static_cast<double>(remaining));
    return 1;
}

// 0x141727ab0 (335B) - sub_141727AB0
extern "C" int32_t sub_141727AB0(void* L) {
    int32_t index = 0;
    if (sub_14058F500(L, 1)) {
        index = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    }
    uint32_t packed = 0;
    if (!sub_1403E2040(index, &packed)) {
        return 0;
    }
    uint16_t numer = static_cast<uint16_t>(packed & 0xffffu);
    uint16_t denom = static_cast<uint16_t>(packed >> 16);
    float ratio = static_cast<float>(numer) / static_cast<float>(denom);
    lua_pushnum_14058fbf0(L, static_cast<double>(ratio));
    return 1;
}

// 0x141760c70 (333B) - sub_141760C70
extern "C" void* sub_141760C70(CriteriaVectorHeader* vec, uint64_t minCap) {
    constexpr uint64_t kCapMask = 0x7fffffffffffffffull;
    uint64_t oldField = vec->capacityAndFlags;
    uint64_t oldCap = oldField & kCapMask;
    uint64_t grown = oldCap + ((oldField >> 1) & 0x3fffffffffffffffull);
    if (grown < minCap) {
        grown = minCap;
    }
    vec->capacityAndFlags = oldField ^ ((oldField ^ grown) & kCapMask);
    uint32_t hash = HashFnv1a(&g_va_142c331b0);
    return sub_14020B0A0(grown * 40ull, 11, &g_va_142c331b0, hash, -6, 0);
}

// 0x1418080b0 (332B) - sub_1418080B0
extern "C" void sub_1418080B0(SortRecord20* begin, SortRecord20* end, SortCompareFn compare) {
    for (SortRecord20* cur = begin + 1; cur != end; ++cur) {
        SortRecord20 value = *cur;
        SortRecord20* hole = cur;
        while (hole != begin) {
            SortRecord20* prev = hole - 1;
            if (!compare(&value, prev)) {
                break;
            }
            *hole = *prev;
            hole = prev;
        }
        *hole = value;
    }
}
