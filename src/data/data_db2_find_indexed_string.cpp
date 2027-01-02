#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct Db2StringRec {
    std::int32_t offset;
};

struct Db2IterVtbl {
    void* pad[5];
    Db2StringRec* (__fastcall* getRecord)(void* self, std::int32_t* key);
    void* pad2;
    void (__fastcall* advance)(void* self, std::int32_t* key);
};

struct Db2Iter {
    Db2IterVtbl* vtbl;
};

struct Db2RangeQuery {
    std::int32_t sentinel;
    std::uint32_t key;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    void* tablePtr;
    std::uint32_t tableKey;
};

struct Db2RangeResult {
    std::int32_t currentKey;
    std::int32_t pad0;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    Db2Iter* iter;
};

struct Db2RangeScratch {
    std::int32_t sentinel;
    std::int32_t key;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
};

inline void free_range_buf(void*& data, std::uint64_t capacity);

} // namespace

extern "C" {
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x1407018F0
void w91_db2_range_open_140700cf0(void* q, void* iter);
// 0x1416C2320
std::uint32_t w94g_lvl_key_1416c2320(const void* rec);
// 0x142CDAD48
extern void* g_db2_level_str_tbl_142cdad48;
// 0x1425E2615
extern const char g_empty_str_1425e2615[];
}

namespace {
inline void free_range_buf(void*& data, std::uint64_t capacity) {
    if (static_cast<std::int64_t>(capacity) >= 0) {
        w57a_SMemFree(data, "WowClient_GameWorld.cpp", 0xFF);
        data = nullptr;
    }
}
} // namespace

// 0x142380AF0 (570B) - Db2FindIndexedString
extern "C" const char* __fastcall Db2FindIndexedString(const std::uint8_t* rec, std::uint32_t targetIndex) {
    const std::uint32_t key = w94g_lvl_key_1416c2320(rec + 4);

    Db2RangeQuery query{};
    query.sentinel = -1;
    query.key = key;
    query.data = query.storage;
    query.size = 0;
    query.capacity = 0x8000000000000400ULL;
    query.tablePtr = g_db2_level_str_tbl_142cdad48;
    query.tableKey = key;

    Db2RangeResult range{};
    w91_db2_range_open_140700cf0(&query, &range);

    Db2RangeScratch scratch{};
    scratch.sentinel = -1;
    scratch.key = -1;
    scratch.data = scratch.storage;
    scratch.size = 0;
    scratch.capacity = 0x8000000000000400ULL;

    const char* result = g_empty_str_1425e2615;
    std::uint32_t idx = 0;
    if (range.currentKey != -1) {
        do {
            Db2StringRec* entry = range.iter->vtbl->getRecord(range.iter, &range.currentKey);
            if (idx == targetIndex) {
                if (entry->offset != 0) {
                    result = reinterpret_cast<const char*>(entry) + entry->offset;
                }
                break;
            }
            ++idx;
            range.iter->vtbl->advance(range.iter, &range.currentKey);
        } while (range.currentKey != scratch.sentinel);
    }

    free_range_buf(scratch.data, scratch.capacity);
    free_range_buf(range.data, range.capacity);
    free_range_buf(query.data, query.capacity);
    return result;
}
