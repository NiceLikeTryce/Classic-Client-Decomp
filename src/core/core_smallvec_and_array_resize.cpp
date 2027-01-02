#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14020B0A0(std::uint64_t bytes, std::int32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020B190
void sub_1404FF230(void* dst, const void* src, std::uint64_t count); // 0x1404FF230
void sub_1404FFA10(void* dst, std::int32_t val, std::uint64_t count); // 0x1404FFA10

extern const char g_type_JamGuildBankTabInfo_142C211D0[]; // 0x142C211D0
extern const char g_type_M2ModelCallback_142C26150[]; // 0x142C26150
extern const char g_type_JamLootRequest_142C20560[]; // 0x142C20560
extern const char g_type_JamDebugReportFileSpec_142C1F768[]; // 0x142C1F768
extern const char g_type_ClientSpellServerCooldown_142C52648[]; // 0x142C52648
extern const char g_type_QuestObjectiveCollect_142C20D30[]; // 0x142C20D30
extern const char g_type_ClientSpellCooldown_142C527F8[]; // 0x142C527F8
extern const char g_type_JamPetBattleActiveAbility_142C1F578[]; // 0x142C1F578
extern const char g_type_JamClientMOTD_142C20AE8[]; // 0x142C20AE8
extern const char g_type_BlzString_142BE49A0[]; // 0x142BE49A0
extern const char g_type_PrismEnqueuePair_142BE9B90[]; // 0x142BE9B90
extern const char g_type_DBCacheRef_142BEDB70[]; // 0x142BEDB70
extern const char g_type_WarGameTypePtr_142C31D20[]; // 0x142C31D20
extern const char g_type_CSimpleAnimPtr_142C1A7F8[]; // 0x142C1A7F8
extern const char g_type_PairVoidCb_142BE85B8[]; // 0x142BE85B8
extern const char g_type_FootstepSndCache_142C2DC40[]; // 0x142C2DC40
extern const char g_type_TSFixedArrayU32_142BE5258[]; // 0x142BE5258
extern const char g_type_CGConvActor_142C27680[]; // 0x142C27680
extern const char g_type_MirrorArenaCd_142C275C8[]; // 0x142C275C8
extern const char g_src_SMemNew_1426B2870[]; // 0x1426B2870
extern const char g_src_GxCopyCmdListPrism_1426BB010[]; // 0x1426BB010
extern const char g_src_ParticleSystem2_1427D5040[]; // 0x1427D5040
extern const char g_src_M2Scene_1427B8C40[]; // 0x1427B8C40
extern const char g_src_TransXML_cpp_142852840[]; // 0x142852840
extern const char g_src_TransXML_h_1428527D0[]; // 0x1428527D0

extern char* g_globalStrData_142BABB28; // 0x142BABB28
extern std::uint64_t g_globalStrLen_142BABB30; // 0x142BABB30
extern std::uint64_t g_globalStrCap_142BABB38; // 0x142BABB38
extern const void* g_diagCtx0_14311E908; // 0x14311E908
extern const void* g_diagCtx1_14311E910; // 0x14311E910
extern const void* g_diagCtx2_14311E920; // 0x14311E920
extern const void* g_diagCtx3_14311E928; // 0x14311E928

extern std::uint8_t* g_prismPairData_142CB29C0; // 0x142CB29C0
extern std::uint64_t g_prismPairSize_142CB29C8; // 0x142CB29C8
extern std::uint64_t g_prismPairCap_142CB29D0; // 0x142CB29D0
}

namespace {

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
constexpr std::uint64_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;

static std::uint32_t Fnv1a32(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x01000193u;
    }
    return h;
}

template <typename T>
struct SmallVec {
    T* data;
    std::uint64_t size;
    std::uint64_t cap;
};

struct BlzStrInline {
    char* data;
    std::uint64_t size;
    std::uint64_t cap;
    char inlineBuf[16];
};

template <typename T>
struct TSGrowableArr {
    std::uint32_t count;
    std::uint32_t pad04;
    T* data;
    std::uint32_t cap;
};

template <typename T>
struct MirrorArr {
    std::uint64_t vtbl;
    std::uint32_t cap;
    std::uint32_t count;
    std::uint64_t pad10;
    T* data;
};

template <typename T>
static void SmallVecGrow(SmallVec<T>* vec, std::uint64_t minCap, const char* typeTag) {
    std::uint64_t oldCap = vec->cap & kCapMask;
    std::uint64_t grow = (vec->cap >> 1) & kHalfMask;
    std::uint64_t newCap = oldCap + grow;
    if (newCap < minCap) {
        newCap = minCap;
    }
    vec->cap = (vec->cap & ~kCapMask) | (newCap & kCapMask);
    std::uint32_t hash = Fnv1a32(typeTag);
    auto* next = static_cast<T*>(
        sub_14020B0A0(newCap * sizeof(T), 11, typeTag, hash, -6, 0));
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        next[i] = vec->data[i];
    }
    if ((vec->cap & kInlineBit) == 0) {
        sub_14020B190(vec->data, typeTag, -6, 0);
    }
    vec->data = next;
    vec->cap &= kCapMask;
}

template <typename T>
static void SmallVecResizeImpl(SmallVec<T>* vec, std::uint64_t newSize, const char* typeTag, const T& fillVal) {
    if (newSize < vec->size) {
        vec->size = newSize;
        return;
    }
    if (newSize == vec->size) {
        return;
    }
    if (newSize > (vec->cap & kCapMask)) {
        SmallVecGrow(vec, newSize, typeTag);
    }
    for (std::uint64_t i = vec->size; i < newSize; ++i) {
        vec->data[i] = fillVal;
    }
    vec->size = newSize;
}

template <typename T>
static void SmallVecResizeNoFill(SmallVec<T>* vec, std::uint64_t newSize, const char* typeTag) {
    if (newSize < vec->size) {
        vec->size = newSize;
        return;
    }
    if (newSize > (vec->cap & kCapMask)) {
        SmallVecGrow(vec, newSize, typeTag);
    }
    vec->size = newSize;
}

template <typename T>
static void SmallVecPushBackRef(SmallVec<T>* vec, const T* value, const char* typeTag) {
    std::uint64_t idx = static_cast<std::uint64_t>(value - vec->data);
    std::uint64_t curCap = vec->cap & kCapMask;
    if (vec->size == curCap && curCap + 1 > curCap) {
        SmallVecGrow(vec, curCap + 1, typeTag);
    }
    vec->data[vec->size] = (idx < vec->size) ? vec->data[idx] : *value;
    ++vec->size;
}

template <typename T>
static void TSGrowableReserveImpl(TSGrowableArr<T>* arr, std::uint32_t newCap, const char* freeTag, const char* allocTag) {
    T* oldData = arr->data;
    arr->cap = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        arr->data = static_cast<T*>(
            sub_14020B0A0(static_cast<std::uint64_t>(newCap) * sizeof(T), 8, allocTag, 0, -7, 0));
    }
    if (oldData) {
        std::uint32_t copyCount = newCap < arr->count ? newCap : arr->count;
        for (std::uint32_t i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        sub_14020B190(oldData, freeTag, -2, 0);
    }
}

template <typename T>
static void MirrorReserveImpl(MirrorArr<T>* arr, std::uint32_t newCap, const char* typeTag) {
    T* oldData = arr->data;
    arr->cap = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        arr->data = static_cast<T*>(
            sub_14020B0A0(static_cast<std::uint64_t>(newCap) * sizeof(T), 3, typeTag, 0, -7, 0));
    }
    if (oldData) {
        std::uint32_t copyCount = newCap < arr->count ? newCap : arr->count;
        for (std::uint32_t i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        sub_14020B190(oldData, typeTag, -2, 0);
    }
}

struct Bytes328 { std::uint8_t b[0x148]; };
struct Bytes80 { std::uint8_t b[0x50]; };
struct Bytes88 { std::uint8_t b[0x58]; };
struct Bytes44 { std::uint8_t b[0x2C]; };
struct Bytes12 { std::uint8_t b[0x0C]; };
struct Bytes100 { std::uint8_t b[0x64]; };
struct Bytes292 { std::uint8_t b[0x124]; };
struct Bytes192 { std::uint8_t b[0xC0]; };
struct Bytes24 { std::uint8_t b[0x18]; };
struct Bytes32 { std::uint8_t b[0x20]; };
struct Bytes16 { std::uint8_t b[0x10]; };

struct LootItemRecord {
    std::uint8_t header[0x10];
    std::uint8_t tag;
    std::uint8_t pad11[7];
};

struct LootSourceList {
    std::uint8_t header[0x10];
    std::uint8_t pad10[0x30];
    std::uint32_t inlineCount;
    std::uint32_t pad44;
    std::uint8_t* heapItems;
    std::uint8_t pad50[0x20];
    std::int32_t heapFlag;
};

struct PrismPairEntry {
    const void* owner;
    std::uint32_t flag;
    std::uint32_t pad0C;
};

struct PrismOwner {
    std::uint8_t pad00[0x79D];
    std::uint8_t flag79D;
};

struct RingDeque {
    void** slots;
    std::uint64_t cap;
    std::uint64_t headAndCount;
};

struct StrViewArg {
    const char* data;
    std::uint64_t size;
};

struct ByteBufOut {
    std::uint8_t* data;
    std::uint32_t size;
    std::uint32_t cap;
};

struct HexStrIn {
    const char* data;
    std::uint32_t len;
};

struct CopyArenaD8 {
    std::uint8_t pad00[0xD8];
    std::uint8_t* ptr;
    std::uint64_t size;
};

struct CopyArenaA8 {
    std::uint8_t pad00[0xA8];
    std::uint8_t* ptr;
    std::uint64_t size;
};

struct ParticleBuf {
    std::uint32_t cap;
    std::uint32_t pad04;
    std::uint8_t* data;
    std::uint32_t used;
};

struct M2SceneBuf {
    std::uint8_t pad00[0xD6C0];
    void* data;
    std::uint64_t padD6C8;
    std::uint32_t cap;
};

struct FootstepCacheNode {
    std::uint64_t zero00[5];
    std::uint32_t zero28;
    std::uint32_t pad2C;
    std::uint32_t zero30;
    std::uint32_t pad34;
    std::uint64_t zero38;
    std::uint32_t zero40;
    std::uint32_t pad44;
    std::uint32_t zero48;
    std::uint32_t pad4C;
    std::uint32_t zero50;
    std::uint32_t pad54;
    void* array58;
    std::uint32_t zero60;
    std::uint32_t pad64;
    std::uint32_t zero68;
};

struct ExplicitListHead {
    std::int32_t linkOffset;
    std::uint32_t pad04;
    std::uintptr_t next;
    std::uintptr_t prev;
};

static std::uint8_t* ArenaReserveImpl(std::uint8_t** ptrSlot, std::uint64_t* capSlot, std::uint64_t needed, std::uint64_t align) {
    if (align <= 0x10) {
        align = 0x10;
    }
    if ((needed - 0x10) + align > *capSlot) {
        std::uint64_t nextCap = (needed + 0xFFEF + align) & ~0xFFFFULL;
        if (nextCap <= 0x100000ULL) {
            nextCap = 0x100000ULL;
        }
        *capSlot = nextCap;
        std::uint8_t* oldPtr = *ptrSlot;
        *ptrSlot = nullptr;
        if (oldPtr) {
            sub_14020B190(oldPtr, g_src_SMemNew_1426B2870, 0xA8, 0);
        }
        std::uint32_t hash = Fnv1a32(g_src_GxCopyCmdListPrism_1426BB010);
        auto* fresh = static_cast<std::uint8_t*>(
            sub_14020B0A0(*capSlot, 13, g_src_GxCopyCmdListPrism_1426BB010, hash, 0x148, 0));
        oldPtr = *ptrSlot;
        *ptrSlot = fresh;
        if (oldPtr) {
            sub_14020B190(oldPtr, g_src_SMemNew_1426B2870, 0xA8, 0);
        }
    }
    std::uintptr_t addr = reinterpret_cast<std::uintptr_t>(*ptrSlot);
    addr = (addr - 1 + align) & ~(align - 1);
    return reinterpret_cast<std::uint8_t*>(addr);
}

static std::int32_t HexDigitValue(std::uint8_t ch) {
    if (static_cast<std::uint8_t>(ch - '0') <= 9) {
        return ch - '0';
    }
    if (static_cast<std::uint8_t>(ch - 'a') <= 5) {
        return ch - 'a' + 10;
    }
    if (static_cast<std::uint8_t>(ch - 'A') <= 5) {
        return ch - 'A' + 10;
    }
    return 0;
}

} // namespace

// 0x140C47310 (598B)
void SmallVec_Resize_GuildBankTab(SmallVec<Bytes328>* vec, std::uint64_t newSize) {
    SmallVecResizeNoFill(vec, newSize, g_type_JamGuildBankTabInfo_142C211D0);
}

// 0x141169A40 (575B)
void SmallVec_Resize_M2ModelCallback(SmallVec<Bytes80>* vec, std::uint64_t newSize) {
    Bytes80 zero{};
    SmallVecResizeImpl(vec, newSize, g_type_M2ModelCallback_142C26150, zero);
}

// 0x1416E9EA0 (565B)
void SmallVec_CollectLootByTag(const LootSourceList* src, std::uint32_t filterTag, SmallVec<LootItemRecord>* dst) {
    std::uint32_t count = (src->heapFlag == -1) ? src->inlineCount : static_cast<std::uint32_t>(src->heapFlag);
    const std::uint8_t* base = (src->heapFlag == -1) ? src->heapItems : reinterpret_cast<const std::uint8_t*>(&src->inlineCount);
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint8_t* entry = base + static_cast<std::uint64_t>(i) * 12;
        if (entry[10] != filterTag) {
            continue;
        }
        if (dst->size >= 1) {
            break;
        }
        std::uint64_t curCap = dst->cap & kCapMask;
        if (dst->size == curCap && curCap + 1 > curCap) {
            SmallVecGrow(dst, curCap + 1, g_type_JamLootRequest_142C20560);
        }
        LootItemRecord& out = dst->data[dst->size++];
        std::memset(&out, 0, sizeof(out));
        std::memcpy(out.header, src->header, sizeof(out.header));
        out.tag = entry[8];
    }
}

// 0x140BCD680 (563B)
void SmallVec_Resize_DebugReportFile(SmallVec<Bytes88>* vec, std::uint64_t newSize) {
    Bytes88 zero{};
    SmallVecResizeImpl(vec, newSize, g_type_JamDebugReportFileSpec_142C1F768, zero);
}

// 0x14114FEC0 (535B)
void SmallVec_PushBack_M2ModelCallback(SmallVec<Bytes80>* vec, const Bytes80* value) {
    SmallVecPushBackRef(vec, value, g_type_M2ModelCallback_142C26150);
}

// 0x1424BFA80 (528B)
void SmallVec_Resize_ServerCooldown(SmallVec<Bytes44>* vec, std::uint64_t newSize) {
    Bytes44 zero{};
    SmallVecResizeImpl(vec, newSize, g_type_ClientSpellServerCooldown_142C52648, zero);
}

// 0x140C136E0 (527B)
void SmallVec_Resize_QuestObjectiveCollect(SmallVec<Bytes12>* vec, std::uint64_t newSize) {
    Bytes12 zero{};
    SmallVecResizeImpl(vec, newSize, g_type_QuestObjectiveCollect_142C20D30, zero);
}

// 0x1424BF380 (526B)
void SmallVec_Resize_ClientCooldown(SmallVec<Bytes12>* vec, std::uint64_t newSize) {
    Bytes12 initVal{};
    std::uint32_t oneFloat = 0x3F800000u;
    std::memcpy(initVal.b + 8, &oneFloat, 4);
    SmallVecResizeImpl(vec, newSize, g_type_ClientSpellCooldown_142C527F8, initVal);
}

// 0x140C55EE0 (523B)
void SmallVec_Resize_PetBattleAbility(SmallVec<Bytes12>* vec, std::uint64_t newSize) {
    Bytes12 initVal{};
    initVal.b[9] = 9;
    SmallVecResizeImpl(vec, newSize, g_type_JamPetBattleActiveAbility_142C1F578, initVal);
}

// 0x140BD67C0 (511B)
void SmallVec_Resize_ClientMOTD(SmallVec<Bytes100>* vec, std::uint64_t newSize) {
    Bytes100 zero{};
    SmallVecResizeImpl(vec, newSize, g_type_JamClientMOTD_142C20AE8, zero);
}

// 0x1414B84F0 (457B)
void BlzStr_SaveDiagAndReplaceGlobal(const void* c0, const void* c1, const void* c2, SmallVec<char>* src, const void* c3) {
    g_diagCtx0_14311E908 = c0;
    g_diagCtx1_14311E910 = c3;
    g_diagCtx2_14311E920 = c1;
    g_diagCtx3_14311E928 = c2;
    std::uint64_t oldCap = g_globalStrCap_142BABB38 & kCapMask;
    std::uint64_t relOff = static_cast<std::uint64_t>(src->data - g_globalStrData_142BABB28);
    if (src->size > oldCap) {
        std::uint64_t grow = (g_globalStrCap_142BABB38 >> 1) & kHalfMask;
        std::uint64_t newCap = oldCap + grow;
        if (newCap < src->size) {
            newCap = src->size;
        }
        g_globalStrCap_142BABB38 = (g_globalStrCap_142BABB38 & ~kCapMask) | (newCap & kCapMask);
        std::uint32_t hash = Fnv1a32(g_type_BlzString_142BE49A0);
        auto* buf = static_cast<char*>(
            sub_14020B0A0(newCap + 1, 11, g_type_BlzString_142BE49A0, hash, -6, 0));
        if (g_globalStrLen_142BABB30 + 1 != 0) {
            sub_1404FF230(buf, g_globalStrData_142BABB28, g_globalStrLen_142BABB30 + 1);
        }
        if ((g_globalStrCap_142BABB38 & kInlineBit) == 0) {
            sub_14020B190(g_globalStrData_142BABB28, g_type_BlzString_142BE49A0, -6, 0);
        }
        g_globalStrData_142BABB28 = buf;
        g_globalStrCap_142BABB38 &= kCapMask;
    }
    if (src->size != 0) {
        const char* copySrc = (relOff < g_globalStrLen_142BABB30)
            ? (g_globalStrData_142BABB28 + relOff)
            : src->data;
        sub_1404FF230(g_globalStrData_142BABB28, copySrc, src->size);
    }
    g_globalStrData_142BABB28[src->size] = '\0';
    g_globalStrLen_142BABB30 = src->size;
    if ((src->cap & kInlineBit) == 0) {
        sub_14020B190(src->data, g_type_BlzString_142BE49A0, -6, 0);
    }
}

// 0x14045ADE0 (452B)
void Prism_PushEnqueuePair(const PrismOwner* owner) {
    std::uint64_t curCap = g_prismPairCap_142CB29D0 & kCapMask;
    if (g_prismPairSize_142CB29C8 == curCap && curCap + 1 > curCap) {
        auto* vec = reinterpret_cast<SmallVec<PrismPairEntry>*>(&g_prismPairData_142CB29C0);
        SmallVecGrow(vec, curCap + 1, g_type_PrismEnqueuePair_142BE9B90);
    }
    auto* entries = reinterpret_cast<PrismPairEntry*>(g_prismPairData_142CB29C0);
    PrismPairEntry& slot = entries[g_prismPairSize_142CB29C8];
    slot.flag = owner->flag79D;
    slot.owner = owner;
    ++g_prismPairSize_142CB29C8;
}

// 0x1416F6B20 (438B)
void BlzStr_MoveOrCopyInline(BlzStrInline* dst, BlzStrInline* src) {
    if ((src->cap & kInlineBit) == 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = src->cap & kCapMask;
        src->data = src->inlineBuf;
        src->size = 0;
        src->cap = kInlineBit | 0x0FULL;
        src->inlineBuf[0] = '\0';
        return;
    }
    dst->data = dst->inlineBuf;
    dst->size = 0;
    dst->cap = kInlineBit | 0x0FULL;
    dst->inlineBuf[0] = '\0';
    if (src->size > 0x0FULL) {
        std::uint64_t newCap = src->size;
        std::uint64_t grow = 0x0FULL + ((kInlineBit | 0x0FULL) >> 1 & kHalfMask);
        if (grow >= newCap) {
            newCap = grow;
        }
        dst->cap = kInlineBit | newCap;
        std::uint32_t hash = Fnv1a32(g_type_BlzString_142BE49A0);
        auto* buf = static_cast<char*>(
            sub_14020B0A0(newCap + 1, 11, g_type_BlzString_142BE49A0, hash, -6, 0));
        if (dst->size + 1 != 0) {
            sub_1404FF230(buf, dst->data, dst->size + 1);
        }
        dst->data = buf;
        dst->cap &= kCapMask;
    }
    if (src->size != 0) {
        sub_1404FF230(dst->data, src->data, src->size);
    }
    dst->data[src->size] = '\0';
    dst->size = src->size;
}

// 0x1406E9250 (394B)
void SmallVec_PushBack_DBCacheRef(SmallVec<void*>* vec, void* const* value) {
    SmallVecPushBackRef(vec, value, g_type_DBCacheRef_142BEDB70);
}

// 0x1416DE6F0 (390B)
void SmallVec_PushBack_WarGameType(SmallVec<void*>* vec, void* const* value) {
    SmallVecPushBackRef(vec, value, g_type_WarGameTypePtr_142C31D20);
}

// 0x1409458F0 (390B)
void SmallVec_PushBack_CSimpleAnim(SmallVec<void*>* vec, void* const* value) {
    SmallVecPushBackRef(vec, value, g_type_CSimpleAnimPtr_142C1A7F8);
}

// 0x1416AA420 (320B)
void TSGrowable_Reserve_Bytes292(TSGrowableArr<Bytes292>* arr, std::uint32_t newCap, const char* freeTag, const char* allocTag) {
    TSGrowableReserveImpl(arr, newCap, freeTag, allocTag);
}

// 0x141B972F0 (319B)
void TSGrowable_Reserve_Bytes192(TSGrowableArr<Bytes192>* arr, std::uint32_t newCap, const char* freeTag, const char* allocTag) {
    TSGrowableReserveImpl(arr, newCap, freeTag, allocTag);
}

// 0x1403E8A50 (318B)
void RingDeque_Grow_PairVoidCb(RingDeque* dq) {
    std::uint64_t newCap = dq->cap ? dq->cap : 8;
    if (dq->cap != 0) {
        std::uint64_t target = dq->cap + 1;
        while (newCap < target) {
            newCap *= 2;
        }
    }
    std::uint32_t hash = Fnv1a32(g_type_PairVoidCb_142BE85B8);
    auto** next = static_cast<void**>(
        sub_14020B0A0(newCap * 8, 11, g_type_PairVoidCb_142BE85B8, hash, -6, 0));
    std::uint64_t head = (dq->headAndCount >> 3) & (dq->cap - 1);
    std::uint64_t tailCount = dq->cap - head;
    sub_1404FF230(next, dq->slots + head, tailCount * 8);
    sub_1404FF230(next + tailCount, dq->slots, head * 8);
    sub_1404FFA10(next + dq->cap, 0, (newCap - dq->cap) * 8);
    sub_14020B190(dq->slots, g_type_PairVoidCb_142BE85B8, -6, 0);
    dq->headAndCount &= 7;
    dq->slots = next;
    dq->cap = newCap;
}

// 0x14157D0A0 (312B)
FootstepCacheNode* TSList_AllocFootstepNode(ExplicitListHead* list, std::uint32_t extraBytes, std::uint32_t flags) {
    auto* node = static_cast<FootstepCacheNode*>(
        sub_14020B0A0(static_cast<std::uint64_t>(extraBytes) + 0x70, 8, g_type_FootstepSndCache_142C2DC40, 0, -2, flags | 8));
    std::memset(node, 0, 0x6C);
    if (node->array58) {
        sub_14020B190(node->array58, g_type_TSFixedArrayU32_142BE5258, -2, 0);
    }
    node->zero60 = 0;
    node->zero50 = 0;
    node->array58 = nullptr;

    auto* linkAddr = reinterpret_cast<std::uint8_t*>(node) + list->linkOffset;
    auto* prevPtr = reinterpret_cast<std::uintptr_t*>(linkAddr);
    auto* nextPtr = reinterpret_cast<std::uintptr_t*>(linkAddr + 8);
    *prevPtr = reinterpret_cast<std::uintptr_t>(&list->next);
    *nextPtr = list->prev;
    std::uintptr_t prevRaw = list->prev;
    std::uintptr_t* slot;
    if ((prevRaw & 1) == 0 && prevRaw != 0) {
        std::int32_t off = list->linkOffset;
        if (off < 0) {
            auto* firstPrev = reinterpret_cast<const std::uint32_t*>(list->next);
            off = static_cast<std::int32_t>(
                reinterpret_cast<std::uintptr_t>(&list->next) - firstPrev[2]);
        }
        slot = reinterpret_cast<std::uintptr_t*>(prevRaw + off);
    } else {
        slot = reinterpret_cast<std::uintptr_t*>(prevRaw & ~std::uintptr_t(1));
    }
    *slot = reinterpret_cast<std::uintptr_t>(linkAddr);
    list->prev = reinterpret_cast<std::uintptr_t>(node);
    return node;
}

// 0x141C52880 (306B)
void TransXML_DecodeHexBytes(const HexStrIn* hex, ByteBufOut* out) {
    std::uint32_t allocSize = (hex->len >> 1) + 1;
    std::uint32_t hash = Fnv1a32(g_src_TransXML_cpp_142852840);
    auto* buf = static_cast<std::uint8_t*>(
        sub_14020B0A0(allocSize, 3, g_src_TransXML_cpp_142852840, hash, 0x10F, 0));
    std::uint32_t outLen = 0;
    std::uint32_t nibbles = 0;
    std::uint32_t acc = 0;
    for (std::uint32_t i = 0; i < hex->len; ++i) {
        std::uint8_t ch = static_cast<std::uint8_t>(hex->data[i]);
        if (static_cast<std::uint8_t>(ch - '0') > 9 &&
            static_cast<std::uint8_t>(ch - 'a') > 5 &&
            static_cast<std::uint8_t>(ch - 'A') > 5) {
            continue;
        }
        acc = (acc << 4) | static_cast<std::uint32_t>(HexDigitValue(ch));
        ++nibbles;
        if (nibbles == 2) {
            buf[outLen++] = static_cast<std::uint8_t>(acc);
            acc = 0;
            nibbles = 0;
        }
    }
    sub_14020B190(out->data, g_src_TransXML_h_1428527D0, 0x9F, 0);
    out->data = buf;
    out->size = outLen;
    out->cap = outLen;
}

// 0x14044DD40 (271B)
std::uint8_t* CopyArena_ReserveD8(CopyArenaD8* arena, std::uint64_t needed, std::uint64_t align) {
    return ArenaReserveImpl(&arena->ptr, &arena->size, needed, align);
}

// 0x14044DB20 (271B)
std::uint8_t* CopyArena_ReserveA8(CopyArenaA8* arena, std::uint64_t needed, std::uint64_t align) {
    return ArenaReserveImpl(&arena->ptr, &arena->size, needed, align);
}

// 0x1414978C0 (219B)
bool ParticleBuf_EnsureCapacity(ParticleBuf* buf, std::uint32_t needed) {
    if (needed <= buf->cap) {
        return true;
    }
    std::uint32_t nextCap = (buf->cap * 2 > needed ? buf->cap : needed) * 2;
    if (nextCap <= buf->cap) {
        return false;
    }
    std::uint32_t hash = Fnv1a32(g_src_ParticleSystem2_1427D5040);
    auto* next = static_cast<std::uint8_t*>(
        sub_14020B0A0(nextCap, 0x15, g_src_ParticleSystem2_1427D5040, hash, 0xE22, 0));
    if (!next) {
        return false;
    }
    std::uint32_t copyLen = buf->used < buf->cap ? buf->used : buf->cap;
    sub_1404FF230(next, buf->data, copyLen);
    sub_14020B190(buf->data, g_src_ParticleSystem2_1427D5040, 0xE27, 0);
    buf->data = next;
    buf->cap = nextCap;
    return true;
}

// 0x1411737E0 (208B)
void TSGrowable_Reserve_Bytes24(TSGrowableArr<Bytes24>* arr, std::uint32_t newCap, const char* freeTag, const char* allocTag) {
    TSGrowableReserveImpl(arr, newCap, freeTag, allocTag);
}

// 0x1414DC4D0 (206B)
void TSGrowable_Reserve_Bytes12(TSGrowableArr<Bytes12>* arr, std::uint32_t newCap, const char* freeTag, const char* allocTag) {
    TSGrowableReserveImpl(arr, newCap, freeTag, allocTag);
}

// 0x141154010 (197B)
void M2Scene_GrowBuffer(M2SceneBuf* scene, std::uint32_t minCap) {
    std::uint32_t cap = scene->cap;
    if (cap != 0) {
        sub_14020B190(scene->data, g_src_M2Scene_1427B8C40, 0x1245, 0);
        cap = scene->cap;
    } else {
        cap = 1;
        scene->cap = 1;
    }
    while (cap < minCap) {
        cap *= 2;
        scene->cap = cap;
    }
    std::uint32_t hash = Fnv1a32(g_src_M2Scene_1427B8C40);
    scene->data = sub_14020B0A0(cap * 12, 0x12, g_src_M2Scene_1427B8C40, hash, 0x1250, 0);
}

// 0x1411F5DB0 (190B)
void MirrorArr_Reserve_ConvActor(MirrorArr<Bytes24>* arr, std::uint32_t newCap) {
    MirrorReserveImpl(arr, newCap, g_type_CGConvActor_142C27680);
}

// 0x1411F3350 (188B)
void MirrorArr_Reserve_ArenaCd(MirrorArr<Bytes32>* arr, std::uint32_t newCap) {
    MirrorReserveImpl(arr, newCap, g_type_MirrorArenaCd_142C275C8);
}

// 0x1405E43F0 (180B)
void TSGrowable_Reserve_Ptr(TSGrowableArr<void*>* arr, std::uint32_t newCap, const char* freeTag, const char* allocTag) {
    TSGrowableReserveImpl(arr, newCap, freeTag, allocTag);
}

// 0x1402ABAC0 (180B)
void TSGrowable_Reserve_Bytes16(TSGrowableArr<Bytes16>* arr, std::uint32_t newCap, const char* freeTag, const char* allocTag) {
    TSGrowableReserveImpl(arr, newCap, freeTag, allocTag);
}
