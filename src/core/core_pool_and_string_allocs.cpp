#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14020B0A0(std::uint64_t size, std::uint32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::uint32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void sub_14020A260(void* ptr, std::uint64_t size);                                      // 0x14020A260
void* sub_1404FF230(void* dst, const void* src, std::uint64_t len);                     // 0x1404FF230
void* sub_1404FFA10(void* dst, std::int32_t val, std::uint64_t len);                    // 0x1404FFA10
void sub_1401FEB10(void* str, std::uint64_t newSize);                                  // 0x1401FEB10
}

extern const char g_type_BlzString_142BE49A0[];                  // 0x142BE49A0
extern const char g_src_PoolAlloc_14294E1E0[];                   // 0x14294E1E0
extern const char g_src_StringArena_14294E240[];                 // 0x14294E240
extern const char g_src_DataMesh_142783420[];                    // 0x142783420
extern const char g_src_RenderConfig_1427D7230[];                // 0x1427D7230
extern const char g_type_GuildBrowseArr_142C35FF8[];             // 0x142C35FF8
extern const char g_type_GuildRecruitArr_142C35FB8[];            // 0x142C35FB8
extern const char g_type_GuildAppArr_142C35F70[];                // 0x142C35F70
extern const char g_type_OutbidItemArr_142C36EE8[];              // 0x142C36EE8
extern void* g_renderConfig_14316B190;                           // 0x14316B190
extern std::uint8_t g_guildScratch_1431D1A40[0x408];             // 0x1431D1A40
extern std::uint8_t g_guildHeaderInit_14280DEA0[16];             // 0x14280DEA0
extern std::uint8_t g_guildHeader_1431D1A30[16];                 // 0x1431D1A30
extern std::uint8_t g_guildFlags_1431D1E48;                      // 0x1431D1E48
extern std::uint8_t g_guildFlags_1431D1E49;                      // 0x1431D1E49
extern std::uint32_t g_guildState_1431D1E4C;                     // 0x1431D1E4C
extern std::uint64_t g_guildPtrs_1431D1E50[5];                   // 0x1431D1E50
extern std::uint32_t g_guildBrowseCap_1431D1E78;                 // 0x1431D1E78
extern void* g_guildBrowseData_1431D1E80;                        // 0x1431D1E80
extern std::uint32_t g_guildBrowseCount_1431D1E88;               // 0x1431D1E88
extern std::uint32_t g_guildRecruitCap_1431D1E98;                // 0x1431D1E98
extern void* g_guildRecruitData_1431D1EA0;                       // 0x1431D1EA0
extern std::uint32_t g_guildRecruitCount_1431D1EA8;              // 0x1431D1EA8
extern std::uint32_t g_guildAppCap_1431D1EB8;                    // 0x1431D1EB8
extern void* g_guildAppData_1431D1EC0;                           // 0x1431D1EC0
extern std::uint32_t g_guildAppCount_1431D1EC8;                  // 0x1431D1EC8
extern void* g_guildCb0_142F30730;                               // 0x142F30730
extern void* g_guildCb1_142F30738;                               // 0x142F30738
extern void* g_guildCb2_142F30740;                               // 0x142F30740
extern void* g_guildCb3_142F30748;                               // 0x142F30748
extern void* g_guildCb4_142F30750;                               // 0x142F30750
extern void* g_guildCb5_142F30770;                               // 0x142F30770
extern void* g_guildCb6_142F30778;                               // 0x142F30778
extern void sub_141849D70();                                     // 0x141849D70
extern void sub_141849B30();                                     // 0x141849B30
extern void sub_141849E20();                                     // 0x141849E20
extern void sub_141849D50();                                     // 0x141849D50
extern void sub_141849930();                                     // 0x141849930
extern void sub_1401FE520();                                     // 0x1401FE520
extern std::uint32_t g_outbidCount_1431EFAF8;                    // 0x1431EFAF8
extern void** g_outbidItems_1431EFB00;                           // 0x1431EFB00
extern std::uint32_t g_outbidCap_1431EFB08;                      // 0x1431EFB08
extern std::uint32_t g_outbidPending_1431EE70C;                  // 0x1431EE70C
extern void* g_outbidPtrs_142F2FFA8;                             // 0x142F2FFA8
extern void* g_outbidPtrs_142F300C0;                             // 0x142F300C0
extern void* g_outbidPtrs_142F2EE60;                             // 0x142F2EE60
extern void* g_outbidPtrs_142F2FAE8;                             // 0x142F2FAE8
extern void* g_outbidPtrs_142F2FB40;                             // 0x142F2FB40
extern void* g_outbidPtrs_142F30118;                             // 0x142F30118
extern void* g_outbidPtrs_142F30160;                             // 0x142F30160
extern void* g_outbidPtrs_142F301B8;                             // 0x142F301B8
extern void* g_outbidPtrs_142F2E8C8;                             // 0x142F2E8C8
extern void* g_outbidPtrs_142F2E9B0;                             // 0x142F2E9B0

namespace wow::core::pool_string {

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;

inline std::uint32_t Fnv1a32(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

struct BlzStrInline {
    char* data;
    std::uint64_t size;
    std::uint64_t cap;
    char inlineBuf[16];
};

struct BlockPool {
    std::uint32_t elemSize;
    std::uint32_t blockCount;
    std::uint32_t activeCount;
    std::uint32_t slabCount;
    void* slabs;
    void* freeList;
    std::uint8_t warnFlag;
};

struct StringArenaSlab {
    StringArenaSlab* next;
    std::uint32_t used;
    char buf[0xFF4];
};

struct StringArena {
    StringArenaSlab* head;
};

struct VolumeDataDesc {
    std::uint8_t pad00[0x10];
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t depth;
    std::uint32_t pad1C;
    void* data;
};

struct RenderConfigSlot {
    std::uint64_t a;
    std::uint32_t weightBits;
    std::uint32_t pad0C;
};

struct RenderConfigTriple {
    std::uint32_t v[3];
};

struct RenderConfigBlock {
    std::uint64_t pad00;
    std::uint64_t pad08;
    std::uint64_t pad10;
    std::uint64_t pad18;
    float paramX;
    float paramY;
    std::uint64_t pad28;
    RenderConfigSlot slots[6];
    RenderConfigTriple triples[8];
    std::uint64_t zeroE8;
    std::uint64_t zeroF0;
    std::uint64_t zeroF8;
    std::uint64_t zero100;
    std::uint32_t zero108;
    std::uint8_t pad10C[0x10];
    std::uint64_t zero11C;
    std::uint32_t zero124;
    std::uint32_t id;
    std::uint64_t zero12C;
    std::uint64_t zero134;
    std::uint32_t pad13C;
    void* owner;
};

struct OwnerWithStr290 {
    std::uint8_t pad00[0x1F0];
    BlzStrInline mediaStr;
    std::uint8_t pad218[0x78];
    BlzStrInline pathStr;
};

struct OwnerWithStrD8 {
    std::uint8_t pad00[0x06];
    std::uint8_t flag06;
    std::uint8_t pad07[0xD1];
    BlzStrInline text;
    std::uint64_t metaA;
    std::uint64_t metaB;
};

} // namespace wow::core::pool_string

using namespace wow::core::pool_string;

// 0x14184A100 (253B)
void GuildFinder_ClearCachedArrays() {
    sub_1404FFA10(g_guildScratch_1431D1A40, 0, sizeof(g_guildScratch_1431D1A40));
    std::memcpy(g_guildHeader_1431D1A30, g_guildHeaderInit_14280DEA0, sizeof(g_guildHeader_1431D1A30));
    if (g_guildBrowseData_1431D1E80) {
        sub_14020B190(g_guildBrowseData_1431D1E80, g_type_GuildBrowseArr_142C35FF8, -2, 0);
    }
    g_guildBrowseCount_1431D1E88 = 0;
    g_guildBrowseCap_1431D1E78 = 0;
    g_guildBrowseData_1431D1E80 = nullptr;
    if (g_guildRecruitData_1431D1EA0) {
        sub_14020B190(g_guildRecruitData_1431D1EA0, g_type_GuildRecruitArr_142C35FB8, -2, 0);
    }
    g_guildRecruitCount_1431D1EA8 = 0;
    g_guildRecruitCap_1431D1E98 = 0;
    g_guildRecruitData_1431D1EA0 = nullptr;
    if (g_guildAppData_1431D1EC0) {
        sub_14020B190(g_guildAppData_1431D1EC0, g_type_GuildAppArr_142C35F70, -2, 0);
    }
    g_guildAppCount_1431D1EC8 = 0;
    g_guildAppCap_1431D1EB8 = 0;
    g_guildAppData_1431D1EC0 = nullptr;
    g_guildState_1431D1E4C = 0;
    for (int i = 0; i < 5; ++i) {
        g_guildPtrs_1431D1E50[i] = 0;
    }
    g_guildFlags_1431D1E49 = 0;
    g_guildFlags_1431D1E48 = 0;
}

// 0x14184A200 (351B)
void GuildFinder_ResetStateAndCallbacks() {
    GuildFinder_ClearCachedArrays();
    g_guildCb0_142F30730 = reinterpret_cast<void*>(&sub_141849D70);
    g_guildCb1_142F30738 = reinterpret_cast<void*>(&sub_141849B30);
    g_guildCb2_142F30740 = reinterpret_cast<void*>(&sub_141849E20);
    g_guildCb3_142F30748 = reinterpret_cast<void*>(&sub_141849D50);
    g_guildCb4_142F30750 = reinterpret_cast<void*>(&sub_141849930);
    g_guildCb5_142F30770 = reinterpret_cast<void*>(&sub_1401FE520);
    g_guildCb6_142F30778 = reinterpret_cast<void*>(&sub_1401FE520);
}

// 0x1414C6F80 (347B)
void RenderConfig_ReplaceGlobal(std::uint32_t id, void* owner, float paramX, float paramY) {
    if (g_renderConfig_14316B190) {
        sub_14020A260(g_renderConfig_14316B190, 0x148);
        g_renderConfig_14316B190 = nullptr;
    }
    std::uint32_t hash = Fnv1a32(g_src_RenderConfig_1427D7230);
    auto* cfg = static_cast<RenderConfigBlock*>(
        sub_14020B0A0(0x148, 1, g_src_RenderConfig_1427D7230, hash, 0x34, 0));
    cfg->pad00 = 0;
    cfg->pad08 = 0;
    cfg->pad10 = 0;
    cfg->paramX = paramX;
    cfg->paramY = paramY;
    for (int i = 0; i < 6; ++i) {
        cfg->slots[i].a = 0;
        cfg->slots[i].weightBits = 0x3F800000u;
    }
    for (int i = 0; i < 8; ++i) {
        cfg->triples[i].v[0] = 0;
        cfg->triples[i].v[1] = 0;
        cfg->triples[i].v[2] = 0;
    }
    cfg->zeroE8 = 0;
    cfg->zeroF0 = 0;
    cfg->zeroF8 = 0;
    cfg->zero100 = 0;
    cfg->zero108 = 0;
    cfg->zero11C = 0;
    cfg->zero124 = 0;
    cfg->id = id;
    cfg->zero12C = 0;
    cfg->zero134 = 0;
    cfg->owner = owner;
    g_renderConfig_14316B190 = cfg;
}

// 0x140213090 (248B)
BlzStrInline* BlzStr_MoveOrCopyAssign(BlzStrInline* dst, BlzStrInline* src) {
    if ((src->cap & kInlineBit) == 0) {
        if ((dst->cap & kInlineBit) == 0) {
            sub_14020B190(dst->data, g_type_BlzString_142BE49A0, -6, 0);
        }
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = src->cap & kCapMask;
        src->data = src->inlineBuf;
        src->size = 0;
        src->cap = kInlineBit | 0x0FULL;
        src->inlineBuf[0] = '\0';
        return dst;
    }
    std::uint64_t relOff = static_cast<std::uint64_t>(src->data - dst->data);
    std::uint64_t len = src->size;
    sub_1401FEB10(dst, len);
    if (len != 0) {
        const char* copySrc = (relOff < dst->size) ? (dst->data + relOff) : src->data;
        sub_1404FF230(dst->data, copySrc, len);
    }
    dst->data[len] = '\0';
    dst->size = len;
    return dst;
}

// 0x14253AF60 (276B)
void Owner_AppendTempString(OwnerWithStr290* owner, const char* src, std::uint64_t len) {
    BlzStrInline tmp{};
    tmp.data = tmp.inlineBuf;
    tmp.cap = kInlineBit | 0x0FULL;
    sub_1401FEB10(&tmp, len);
    if (len != 0) {
        sub_1404FF230(tmp.data, src, len);
    }
    tmp.data[len] = '\0';
    tmp.size = len;

    BlzStrInline* dst = &owner->pathStr;
    std::uint64_t newSize = dst->size + len;
    std::uint64_t relOff = static_cast<std::uint64_t>(tmp.data - dst->data);
    sub_1401FEB10(dst, newSize);
    if (len != 0) {
        const char* copySrc = (relOff < dst->size) ? (dst->data + relOff) : tmp.data;
        sub_1404FF230(dst->data + dst->size, copySrc, len);
    }
    dst->data[newSize] = '\0';
    dst->size = newSize;
    if ((tmp.cap & kInlineBit) == 0) {
        sub_14020B190(tmp.data, g_type_BlzString_142BE49A0, -6, 0);
    }
}

// 0x14253A7B0 (268B)
void Owner_SetMediaTag(OwnerWithStr290* owner) {
    static const char kTag[] = "media[]";
    BlzStrInline tmp{};
    tmp.data = tmp.inlineBuf;
    tmp.cap = kInlineBit | 0x0FULL;
    sub_1401FEB10(&tmp, 7);
    std::memcpy(tmp.data, kTag, 7);
    tmp.data[7] = '\0';
    tmp.size = 7;

    BlzStrInline* dst = &owner->mediaStr;
    std::uint64_t relOff = static_cast<std::uint64_t>(tmp.data - dst->data);
    sub_1401FEB10(dst, 7);
    if (relOff < dst->size) {
        sub_1404FF230(dst->data, dst->data + relOff, 7);
    } else {
        std::memcpy(dst->data, tmp.data, 7);
    }
    dst->data[7] = '\0';
    dst->size = 7;
    if ((tmp.cap & kInlineBit) == 0) {
        sub_14020B190(tmp.data, g_type_BlzString_142BE49A0, -6, 0);
    }
}

// 0x142362A20 (247B)
void* BlockPool_Alloc(BlockPool* pool, bool zeroFill, const char* file, std::uint32_t line, std::uint32_t flags) {
    const char* allocFile = (pool->blockCount != 1u && file) ? file : g_src_PoolAlloc_14294E1E0;
    std::uint32_t allocLine = (pool->blockCount != 1u && file) ? line : 0x109u;
    if (!pool->freeList) {
        std::uint64_t slabBytes = static_cast<std::uint64_t>(pool->elemSize) * pool->blockCount + 8;
        auto* slab = static_cast<void**>(sub_14020B0A0(slabBytes, flags, allocFile, 0, static_cast<std::int32_t>(allocLine), 0));
        ++pool->slabCount;
        if (!pool->warnFlag && pool->slabCount >= 10000u) {
            pool->warnFlag = 1;
        }
        auto* cur = reinterpret_cast<std::uint8_t*>(slab) + 8;
        pool->freeList = cur;
        for (std::uint32_t i = 0; i + 1 < pool->blockCount; ++i) {
            auto* next = cur + pool->elemSize;
            std::memcpy(cur, &next, sizeof(next));
            cur = next;
        }
        void* nullPtr = nullptr;
        std::memcpy(cur, &nullPtr, sizeof(nullPtr));
        slab[0] = pool->slabs;
        pool->slabs = slab;
    }
    void* item = pool->freeList;
    void* nextFree = nullptr;
    std::memcpy(&nextFree, item, sizeof(nextFree));
    pool->freeList = nextFree;
    if (zeroFill) {
        sub_1404FFA10(item, 0, pool->elemSize);
    }
    ++pool->activeCount;
    return item;
}

// 0x142362CB0 (223B)
char* StringArena_Dup(StringArena* arena, const char* src) {
    std::uint32_t len = 0;
    while (src[len] != '\0') {
        ++len;
    }
    ++len;
    StringArenaSlab* slab = arena->head;
    if (!slab || slab->used + len > 0xFF4u) {
        std::uint32_t hash = Fnv1a32(g_src_StringArena_14294E240);
        slab = static_cast<StringArenaSlab*>(
            sub_14020B0A0(0x1000, 1, g_src_StringArena_14294E240, hash, 0x1F, 0));
        slab->next = arena->head;
        slab->used = 0;
        arena->head = slab;
    }
    char* dst = slab->buf + slab->used;
    sub_1404FF230(dst, src, len);
    slab->used += len;
    return dst;
}

// 0x14189DB20 (196B)
void OutbidItems_ReleaseAll() {
    g_outbidPtrs_142F2FFA8 = nullptr;
    g_outbidPtrs_142F300C0 = nullptr;
    g_outbidPtrs_142F2EE60 = nullptr;
    g_outbidPtrs_142F2FAE8 = nullptr;
    g_outbidPtrs_142F2FB40 = nullptr;
    g_outbidPtrs_142F30118 = nullptr;
    g_outbidPtrs_142F30160 = nullptr;
    g_outbidPtrs_142F301B8 = nullptr;
    g_outbidPtrs_142F2E8C8 = nullptr;
    g_outbidPtrs_142F2E9B0 = nullptr;
    for (std::uint32_t i = 0; i < g_outbidCount_1431EFAF8; ++i) {
        sub_14020A260(g_outbidItems_1431EFB00[i], 8);
    }
    if (g_outbidItems_1431EFB00) {
        sub_14020B190(g_outbidItems_1431EFB00, g_type_OutbidItemArr_142C36EE8, -2, 0);
    }
    g_outbidCap_1431EFB08 = 0;
    g_outbidCount_1431EFAF8 = 0;
    g_outbidItems_1431EFB00 = nullptr;
    g_outbidPending_1431EE70C = 0;
}

// 0x140A312A0 (179B)
std::int32_t VolumeData_AllocAndCopy(VolumeDataDesc* desc, const void* src, std::uint32_t w, std::uint32_t h, std::uint32_t d) {
    desc->width = w;
    desc->height = h;
    desc->depth = d;
    std::uint32_t byteCount = w * h * d;
    std::uint32_t hash = Fnv1a32(g_src_DataMesh_142783420);
    void* buf = sub_14020B0A0(byteCount, 1, g_src_DataMesh_142783420, hash, 0x1BF, 0);
    desc->data = buf;
    if (!buf) {
        return 0;
    }
    sub_1404FF230(buf, src, byteCount);
    return 1;
}

// 0x141BC02E0 (166B)
void OwnerWithStrD8_Reset(OwnerWithStrD8* owner) {
    BlzStrInline tmp{};
    tmp.data = tmp.inlineBuf;
    tmp.cap = kInlineBit | 0x0FULL;
    sub_1401FEB10(&owner->text, 0);
    owner->text.data[0] = '\0';
    owner->text.size = 0;
    owner->metaA = 0;
    owner->metaB = 0;
    if ((tmp.cap & kInlineBit) == 0) {
        sub_14020B190(tmp.data, g_type_BlzString_142BE49A0, -6, 0);
    }
    owner->flag06 = 0;
}

// 0x14020BCF0 (112B)
char* SMem_StrDup(const char* src, const char* file, std::int32_t line) {
    std::uint64_t len = 0;
    while (src[len] != '\0') {
        ++len;
    }
    auto* copy = static_cast<char*>(sub_14020B0A0(len + 1, 7, file, 0, line, 0));
    sub_1404FF230(copy, src, len + 1);
    return copy;
}

// 0x141F77660 (95B)
void* SMem_Calloc(std::uint32_t count, std::uint32_t elemSize) {
    std::uint32_t total = count * elemSize;
    void* mem = sub_14020B0A0(total, 11, nullptr, 0, -6, 0);
    if (mem) {
        sub_1404FFA10(mem, 0, total);
    }
    return mem;
}
