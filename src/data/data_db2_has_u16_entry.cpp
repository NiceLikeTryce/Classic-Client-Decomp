#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct Db2IterVtbl {
    void* pad[5];
    const void* (__fastcall* getRecord)(void* self, std::int32_t* key);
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
// 0x14237A030
std::uint16_t db2_get_u16_14237a030(const void* rec);
// 0x14237A200
std::uint16_t db2_get_u16_14237a200(const void* rec);
// 0x14237A9F0
bool Db2MatchUpgradeU16Range(const std::uint8_t* rec, std::uint32_t key, std::uint32_t target);
// 0x1423886C0
const void* Db2FindRowByU8At0(std::uint32_t key, std::uint32_t subKey);
// 0x142D00D08
extern void* g_db2_upgrade_range_tbl_142d00d08;
}

namespace {
inline void free_range_buf(void*& data, std::uint64_t capacity) {
    if (static_cast<std::int64_t>(capacity) >= 0) {
        w57a_SMemFree(data, "WowClient_GameWorld.cpp", 0xFF);
        data = nullptr;
    }
}
} // namespace

// 0x14237AE20 (619B) - Db2HasUpgradeU16Entry
extern "C" bool __fastcall Db2HasUpgradeU16Entry(const std::uint8_t* rec, std::uint32_t key,
                                                  std::uint32_t target, std::uint32_t subKey) {
    if (target == 0) {
        return false;
    }

    const void* direct = Db2FindRowByU8At0(key, subKey);
    if (direct == nullptr) {
        return Db2MatchUpgradeU16Range(rec, key, target);
    }

    if (db2_get_u16_14237a030(direct) == target) {
        return true;
    }

    Db2RangeQuery query{};
    query.sentinel = -1;
    query.key = key;
    query.data = query.storage;
    query.size = 0;
    query.capacity = 0x8000000000000400ULL;
    query.tablePtr = g_db2_upgrade_range_tbl_142d00d08;
    query.tableKey = key;

    Db2RangeResult range{};
    w91_db2_range_open_140700cf0(&query, &range);

    Db2RangeScratch scratch{};
    scratch.sentinel = -1;
    scratch.key = -1;
    scratch.data = scratch.storage;
    scratch.size = 0;
    scratch.capacity = 0x8000000000000400ULL;

    bool found = false;
    if (range.currentKey != -1) {
        do {
            const void* row = range.iter->vtbl->getRecord(range.iter, &range.currentKey);
            if (db2_get_u16_14237a200(row) == target) {
                found = true;
                break;
            }
            range.iter->vtbl->advance(range.iter, &range.currentKey);
        } while (range.currentKey != scratch.sentinel);
    }

    free_range_buf(scratch.data, scratch.capacity);
    free_range_buf(range.data, range.capacity);
    free_range_buf(query.data, query.capacity);
    return found;
}
