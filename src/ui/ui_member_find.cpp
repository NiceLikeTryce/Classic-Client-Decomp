#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int32_t* sub_1408830F0(void*, int32_t*); // 0x1408830F0
extern uint32_t sub_1413294C0(uint8_t* rec); // 0x1413294C0
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_142BB7448[]; // 0x142BB7448
extern uint8_t g_data_142BB7450[]; // 0x142BB7450
extern uint8_t g_data_142CD4DC0[]; // 0x142CD4DC0
extern uint8_t g_data_142CF9690[]; // 0x142CF9690
extern uint8_t g_data_142CF97D0[]; // 0x142CF97D0
}

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct PtrList {
    uint8_t pad0[0x68];
    const void* const* items; // +0x68
    uint32_t count;           // +0x70
};

struct MemberNode {
    MemberNode* next;         // +0x00
    uint8_t pad08[0x10];
    Guid128 guid;             // +0x18
    uint32_t id;              // +0x28
    uint8_t pad2C[0x2C];
    char name[64];            // +0x58
};

using StrICmpFn = int32_t (*)(const char* a, const char* b, uint32_t maxLen);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using ReadU32Fn = uint32_t (*)(uint8_t* rec);
using Db2InitIterFn = int32_t* (*)(void* db, int32_t* out);

const auto fn_strICmp = reinterpret_cast<StrICmpFn>(&sub_14020C4F0);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(&w98b_db2_get_1408638b0);
const auto fn_readU32 = reinterpret_cast<ReadU32Fn>(&sub_1413294C0);
const auto fn_db2InitIter = reinterpret_cast<Db2InitIterFn>(&sub_1408830F0);

static const uint64_t* const g_mapCap = reinterpret_cast<const uint64_t*>(g_data_142BB7448);
static MemberNode* const* const* const g_mapBuckets = reinterpret_cast<MemberNode* const* const*>(g_data_142BB7450);
static void* const g_dbA = reinterpret_cast<void*>(g_data_142CF9690);
static void* const g_dbB = reinterpret_cast<void*>(g_data_142CD4DC0);
static void* const* const g_dbC = reinterpret_cast<void* const*>(g_data_142CF97D0);
static const char* const g_emptyStr = reinterpret_cast<const char*>(g_data_1425E2615);

inline const char* ResolveDbName(uint32_t id) {
    uint32_t outIdx = 0;
    uint8_t* rec = fn_getDb2Rec(g_dbB, id, 0, &outIdx);
    if (!rec) {
        return nullptr;
    }
    const int32_t off = *reinterpret_cast<const int32_t*>(rec);
    return (off != 0) ? reinterpret_cast<const char*>(rec + off) : g_emptyStr;
}

} // namespace

// 0x141671170 (69B) - UiPtrList_FindReverse
uint32_t UiPtrList_FindReverse(const PtrList* list, const void* target) {
    const uint32_t count = list->count;
    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t idx = count - i - 1;
        if (list->items[idx] == target) {
            return idx;
        }
    }
    return count;
}

// 0x1416711C0 (634B) - UiMemberMap_FindByName
uint8_t UiMemberMap_FindByName(const char* name, Guid128* outGuid, uint32_t* outId) {
    MemberNode* const* buckets = *g_mapBuckets;
    if (buckets) {
        MemberNode* const* end = buckets + *g_mapCap;
        for (MemberNode* const* b = buckets; b < end; ++b) {
            for (MemberNode* node = *b; node; node = node->next) {
                if (fn_strICmp(node->name, name, 0x7FFFFFFFu) == 0) {
                    if (outGuid) *outGuid = node->guid;
                    if (outId) *outId = node->id;
                    return 1;
                }
                uint32_t outIdx = 0;
                if (uint8_t* recA = fn_getDb2Rec(g_dbA, node->id, 0, &outIdx)) {
                    const uint32_t refId = fn_readU32(recA + 8);
                    if (const char* dbName = ResolveDbName(refId)) {
                        if (fn_strICmp(dbName, name, 0x7FFFFFFFu) == 0) {
                            if (outGuid) *outGuid = node->guid;
                            if (outId) *outId = node->id;
                            return 1;
                        }
                    }
                }
            }
        }
    }

    void* dbC = *g_dbC;
    if (dbC) {
        int32_t iter = -2;
        iter = *fn_db2InitIter(dbC, &iter);
        while (iter != -2) {
            uint8_t* rec = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(dbC))[0x58 / 8])(dbC, &iter);
            const uint32_t refId = fn_readU32(rec + 8);
            if (const char* dbName = ResolveDbName(refId)) {
                if (fn_strICmp(dbName, name, 0x7FFFFFFFu) == 0) {
                    if (outGuid) *outGuid = Guid128{};
                    if (outId) {
                        *outId = reinterpret_cast<uint32_t (*)(void*, int32_t*)>((*reinterpret_cast<void***>(dbC))[0x60 / 8])(dbC, &iter);
                    }
                    return 1;
                }
            }
            reinterpret_cast<void (*)(void*, int32_t*)>((*reinterpret_cast<void***>(dbC))[0x50 / 8])(dbC, &iter);
        }
    }
    return 0;
}

} // namespace wow
