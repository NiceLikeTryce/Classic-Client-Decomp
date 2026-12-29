#include <wow/dbc_record_lookup.h>

namespace wow {

namespace dbc_lookup_detail {

struct DbcCursorVtable {
    void* pad_00[5];
    u8*(__fastcall* GetCurrent)(void* cursor, i32* iterState);
    void* pad_30;
    void(__fastcall* Next)(void* cursor, i32* iterState);
};
static_assert(offsetof(DbcCursorVtable, GetCurrent) == 40, "DbcCursorVtable::GetCurrent offset");
static_assert(offsetof(DbcCursorVtable, Next) == 56, "DbcCursorVtable::Next offset");

struct DbcCursor {
    DbcCursorVtable* vtbl;
};

struct DbcRangeQuery {
    i32 startIndex;
    i32 groupKey;
    char* bufPtr;
    u64 bufLen;
    u64 bufCapAndFlags;
    char inlineBuf[0x2000];
    DbcCursor* tableRef;
    i32 queryKey;
};
static_assert(offsetof(DbcRangeQuery, bufPtr) == 8, "DbcRangeQuery::bufPtr offset");
static_assert(offsetof(DbcRangeQuery, bufCapAndFlags) == 24, "DbcRangeQuery::bufCapAndFlags offset");

struct DbcRangeIter {
    i32 index;
    u32 pad_04;
    void* heapBuf;
    u64 pad_10;
    int64_t capAndFlags;
    u8 inlineBuf[0x2000];
    DbcCursor* cursor;
};
static_assert(offsetof(DbcRangeIter, heapBuf) == 8, "DbcRangeIter::heapBuf offset");
static_assert(offsetof(DbcRangeIter, capAndFlags) == 24, "DbcRangeIter::capAndFlags offset");

using OpenDbcRangeFn = void(__fastcall*)(DbcRangeQuery* query, DbcRangeIter* outIter);
using FreeDbcBufFn = void(__fastcall*)(void* ptr, const char* file, u64 line);
using ReadDbcFilterAFn = u32(__fastcall*)(u8* payload);
using ReadDbcFilterBFn = u32(__fastcall*)(u8* payload);
using ReadDbcModeFn = u32(__fastcall*)(u8* payload);

}  // namespace dbc_lookup_detail

using namespace dbc_lookup_detail;

extern DbcCursor* g_dbcLookupTable;
extern OpenDbcRangeFn g_dbcOpenRange;
extern FreeDbcBufFn g_dbcFreeBuf;
extern ReadDbcFilterAFn g_dbcReadFilterA;
extern ReadDbcFilterBFn g_dbcReadFilterB;
extern ReadDbcModeFn g_dbcReadMode;

void* __fastcall FindMatchingDbcRecord(i32 groupKey, int8_t targetMode, u32 filterA, int8_t filterB) {
    static constexpr const char* kDbcTypesPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

    while (true) {
        DbcRangeQuery query{};
        query.startIndex = -1;
        query.groupKey = groupKey;
        query.bufPtr = query.inlineBuf;
        query.bufLen = 0;
        query.bufCapAndFlags = 0x8000000000000400ull;
        query.tableRef = g_dbcLookupTable;
        query.queryKey = groupKey;

        DbcRangeIter iter{};
        g_dbcOpenRange(&query, &iter);

        u8* fallback = nullptr;
        while (iter.index != -1) {
            u8* rec = iter.cursor->vtbl->GetCurrent(iter.cursor, &iter.index);
            if ((filterA >= 10u || filterA == g_dbcReadFilterA(rec + 4)) &&
                (static_cast<u8>(filterB) >= 8u || static_cast<u32>(filterB) == g_dbcReadFilterB(rec + 4))) {
                if (g_dbcReadMode(rec + 4) == static_cast<u32>(targetMode)) {
                    if (iter.capAndFlags >= 0) {
                        g_dbcFreeBuf(iter.heapBuf, kDbcTypesPath, 255);
                    }
                    if (static_cast<int64_t>(query.bufCapAndFlags) >= 0) {
                        g_dbcFreeBuf(query.bufPtr, kDbcTypesPath, 255);
                    }
                    return rec;
                }
                if (g_dbcReadMode(rec + 4) > 2u) {
                    fallback = rec;
                }
            }
            iter.cursor->vtbl->Next(iter.cursor, &iter.index);
        }

        if (iter.capAndFlags >= 0) {
            g_dbcFreeBuf(iter.heapBuf, kDbcTypesPath, 255);
        }
        if (static_cast<int64_t>(query.bufCapAndFlags) >= 0) {
            g_dbcFreeBuf(query.bufPtr, kDbcTypesPath, 255);
        }
        if (fallback) {
            return fallback;
        }
        if (groupKey == 0) {
            return nullptr;
        }
        groupKey = 0;
    }
}

}  // namespace wow
