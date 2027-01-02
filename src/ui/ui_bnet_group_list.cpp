#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* sub_140228F80(void*); // 0x140228F80
extern void sub_140D42670(void*, const void*); // 0x140D42670
extern void* sub_141926220(void*, void*, const void*, const void*); // 0x141926220
extern void sub_141933AD0(void*, uint64_t); // 0x141933AD0
extern void* sub_141BB40E0(); // 0x141BB40E0
extern void* sub_141BB40F0(); // 0x141BB40F0
extern void* sub_141BED000(void*, uint64_t); // 0x141BED000
extern uint8_t g_data_1425F48EC[]; // 0x1425F48EC
extern uint8_t g_data_1428BC93C[]; // 0x1428BC93C
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}


namespace {

struct BnetSmallStr {
    uint8_t pad00[0x08];
    const char* ptr;
    uint64_t len;
    uint64_t cap;
};
static_assert(offsetof(BnetSmallStr, cap) == 0x18, "BnetSmallStr::cap");

struct BnetGroupRef {
    uint8_t pad00[0x08];
    uint64_t id;
    uint8_t pad10[0xC8];
};
static_assert(sizeof(BnetGroupRef) == 0xD8, "BnetGroupRef size");

struct BnetGroupVec {
    BnetGroupRef* data;
    uint64_t count;
};

struct BnetGroupStrDesc {
    const char* ptr;
    uint64_t len;
};

struct BnetGroupRecord {
    uint8_t pad00[0x20];
    const BnetGroupStrDesc* tagStr;
    uint32_t magic;
};
static_assert(offsetof(BnetGroupRecord, tagStr) == 0x20, "BnetGroupRecord::tagStr");
static_assert(offsetof(BnetGroupRecord, magic) == 0x28, "BnetGroupRecord::magic");

struct BnetGroupOutEntry {
    uint8_t pad00[0x08];
    char* s0Ptr;
    uint64_t pad10;
    uint64_t s0Cap;
    uint8_t pad20[0x10];
    char* s1Ptr;
    uint64_t pad38;
    uint64_t s1Cap;
    uint8_t hasS1;
    uint8_t pad49[0x17];
    char* s2Ptr;
    uint64_t pad68;
    uint64_t s2Cap;
    uint8_t pad78[0x10];
    char* s3Ptr;
    uint64_t pad90;
    uint64_t s3Cap;
    uint8_t padA0[0x1C];
    uint8_t fBC;
    uint8_t padBD[0x0B];
    uint8_t fC8;
    uint8_t padC9[0x0F];
    uint8_t fD8;
    uint8_t padD9[0x08];
    uint8_t fE1;
    uint8_t padE2[0x06];
};
static_assert(sizeof(BnetGroupOutEntry) == 0xE8, "BnetGroupOutEntry size");
static_assert(offsetof(BnetGroupOutEntry, s0Ptr) == 0x08, "BnetGroupOutEntry::s0Ptr");
static_assert(offsetof(BnetGroupOutEntry, s0Cap) == 0x18, "BnetGroupOutEntry::s0Cap");
static_assert(offsetof(BnetGroupOutEntry, s1Ptr) == 0x30, "BnetGroupOutEntry::s1Ptr");
static_assert(offsetof(BnetGroupOutEntry, s1Cap) == 0x40, "BnetGroupOutEntry::s1Cap");
static_assert(offsetof(BnetGroupOutEntry, hasS1) == 0x48, "BnetGroupOutEntry::hasS1");
static_assert(offsetof(BnetGroupOutEntry, s2Ptr) == 0x60, "BnetGroupOutEntry::s2Ptr");
static_assert(offsetof(BnetGroupOutEntry, s2Cap) == 0x70, "BnetGroupOutEntry::s2Cap");
static_assert(offsetof(BnetGroupOutEntry, s3Ptr) == 0x88, "BnetGroupOutEntry::s3Ptr");
static_assert(offsetof(BnetGroupOutEntry, s3Cap) == 0x98, "BnetGroupOutEntry::s3Cap");
static_assert(offsetof(BnetGroupOutEntry, fBC) == 0xBC, "BnetGroupOutEntry::fBC");
static_assert(offsetof(BnetGroupOutEntry, fC8) == 0xC8, "BnetGroupOutEntry::fC8");
static_assert(offsetof(BnetGroupOutEntry, fD8) == 0xD8, "BnetGroupOutEntry::fD8");
static_assert(offsetof(BnetGroupOutEntry, fE1) == 0xE1, "BnetGroupOutEntry::fE1");

struct BnetGroupOutVec {
    BnetGroupOutEntry* data;
    uint64_t count;
    uint64_t cap;
};

inline void FreeIfHeap(char* ptr, uint64_t cap, const char* tag) {
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    if ((cap & 0x8000000000000000ULL) == 0ULL) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(ptr, tag, -6, 0U);
    }
}

}  // namespace

// 0x141929D10 (685B) - BnetGroup_CollectGroups
extern "C" BnetGroupOutVec* __cdecl BnetGroup_CollectGroups(void* ctx, BnetGroupOutVec* out) {
    using GetClubSvcFn = void*(__cdecl*)();
    using GetClubListFn = BnetGroupVec*(__cdecl*)(void*);
    using GetClubMgrFn = void*(__cdecl*)();
    using FindRecordFn = BnetGroupRecord*(__cdecl*)(void*, uint64_t);
    using BuildEntryFn = BnetGroupOutEntry*(__cdecl*)(void*, BnetGroupOutEntry*, const BnetGroupRef*, const BnetGroupRecord*);
    using ReserveVecFn = void(__cdecl*)(BnetGroupOutVec*, uint64_t);
    using CopyEntryFn = void(__cdecl*)(BnetGroupOutEntry*, const BnetGroupOutEntry*);

    const auto getClubSvc = reinterpret_cast<GetClubSvcFn>(&sub_141BB40F0);
    const auto getClubList = reinterpret_cast<GetClubListFn>(&sub_140228F80);
    const auto getClubMgr = reinterpret_cast<GetClubMgrFn>(&sub_141BB40E0);
    const auto findRecord = reinterpret_cast<FindRecordFn>(&sub_141BED000);
    const auto buildEntry = reinterpret_cast<BuildEntryFn>(&sub_141926220);
    const auto reserveVec = reinterpret_cast<ReserveVecFn>(&sub_141933AD0);
    const auto copyEntry = reinterpret_cast<CopyEntryFn>(&sub_140D42670);

    const uint32_t targetMagic = *reinterpret_cast<const uint32_t*>(g_data_1428BC93C);
    const char* groupStr = reinterpret_cast<const char*>(g_data_1425F48EC);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142BE55A0);

    out->data = nullptr;
    out->count = 0ULL;
    out->cap = 0ULL;

    BnetGroupVec* list = getClubList(getClubSvc());
    const BnetGroupRef* begin = list->data;
    const BnetGroupRef* end = begin + list->count;
    for (const BnetGroupRef* it = begin; it != end; ++it) {
        const uint64_t id = it->id;
        BnetGroupVec* checkList = getClubList(getClubSvc());
        void* mgr = getClubMgr();
        bool found = false;
        for (uint64_t i = 0; i < checkList->count; ++i) {
            if (checkList->data[i].id == id) {
                found = true;
                break;
            }
        }
        if (!found) {
            continue;
        }

        BnetGroupRecord* rec = findRecord(mgr, id);
        if (rec == nullptr || rec->magic != targetMagic) {
            continue;
        }

        const BnetGroupStrDesc* desc = rec->tagStr;
        const uint64_t cmpLen = (desc->len <= 5ULL) ? desc->len : 5ULL;
        if (cmpLen != 0ULL && std::memcmp(desc->ptr, groupStr, static_cast<size_t>(cmpLen)) != 0) {
            continue;
        }
        if (desc->len != 5ULL) {
            continue;
        }

        BnetGroupOutEntry tmp{};
        BnetGroupOutEntry* built = buildEntry(ctx, &tmp, it, rec);
        const uint64_t srcIdx = static_cast<uint64_t>(built - out->data);
        const uint64_t curCap = out->cap & 0x7FFFFFFFFFFFFFFFULL;
        if (out->count == curCap) {
            reserveVec(out, curCap + 1ULL);
        }
        BnetGroupOutEntry* dst = out->data + out->count;
        if (dst != nullptr) {
            const BnetGroupOutEntry* src = (srcIdx < out->count) ? (out->data + srcIdx) : built;
            copyEntry(dst, src);
        }
        ++out->count;

        tmp.fE1 = 0U;
        tmp.fD8 = 0U;
        tmp.fC8 = 0U;
        tmp.fBC = 0U;
        FreeIfHeap(tmp.s3Ptr, tmp.s3Cap, allocTag);
        FreeIfHeap(tmp.s2Ptr, tmp.s2Cap, allocTag);
        if (tmp.hasS1 != 0U) {
            FreeIfHeap(tmp.s1Ptr, tmp.s1Cap, allocTag);
            tmp.hasS1 = 0U;
        }
        FreeIfHeap(tmp.s0Ptr, tmp.s0Cap, allocTag);
    }
    return out;
}
