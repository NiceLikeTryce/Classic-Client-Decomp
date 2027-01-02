#include "wow/combat.h"

#include <cstdint>

extern "C" {

extern void* g_142ce7c38; // 0x142ce7c38
extern void* g_142d132d8; // 0x142d132d8
extern const char g_1425e6e50[]; // 0x1425e6e50

extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_140238650(void* src, void* dst); // 0x140238650
extern void sub_140700CF0(void* src, void* dst); // 0x140700cf0
extern uint8_t sub_1410AE470(void* rec); // 0x1410ae470
extern uint32_t sub_1410B66F0(void* rec); // 0x1410b66f0
extern bool sub_141110730(uint32_t val); // 0x141110730

namespace {

constexpr uint64_t kInlineCap = 0x8000000000000400ULL;

struct Db2RangeVtbl {
    uint8_t pad0[0x28];
    void* (*getRecord)(void* self, void* iter);
    uint8_t pad30[8];
    void (*advance)(void* self, void* iter);
};

struct Db2RangeTable {
    Db2RangeVtbl* vtbl;
};

struct Db2RangeKey {
    int32_t rowId;
    int32_t lookupKey;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
    Db2RangeTable* table;
    int32_t lookupKeyCopy;
    uint8_t pad202C[4];
};

struct Db2RangeIter {
    int32_t rowId;
    int32_t pad04;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
    Db2RangeTable* table;
    int32_t lookupKeyCopy;
    uint8_t pad202C[4];
};

struct Db2RangeEnd {
    int32_t rowId;
    int32_t pad04;
    void* buf;
    uint64_t len;
    int64_t cap;
    uint8_t inlineBuf[0x2000];
};

static inline void free_if_heap(void*& buf, int64_t cap) {
    if (cap >= 0) {
        sub_14020B190(buf, g_1425e6e50, 0xFF, 0);
        buf = nullptr;
    }
}

} // namespace

// 0x1410BDD10 (547B) - sub_1410BDD10
void* sub_1410BDD10(int32_t key, uint32_t mask) {
    Db2RangeKey range{};
    range.rowId = -1;
    range.lookupKey = key;
    range.buf = range.inlineBuf;
    range.len = 0;
    range.cap = static_cast<int64_t>(kInlineCap);
    range.table = static_cast<Db2RangeTable*>(g_142ce7c38);
    range.lookupKeyCopy = key;

    Db2RangeIter iter{};
    sub_140700CF0(&range, &iter);

    Db2RangeEnd endIter{};
    endIter.rowId = -1;
    endIter.buf = endIter.inlineBuf;
    endIter.len = 0;
    endIter.cap = static_cast<int64_t>(kInlineCap);

    void* found = nullptr;
    if (iter.rowId != -1) {
        do {
            uint8_t* rec = static_cast<uint8_t*>(iter.table->vtbl->getRecord(iter.table, &iter));
            uint8_t bit = sub_1410AE470(rec + 8);
            if (mask & (1U << bit)) {
                found = rec;
                break;
            }
            iter.table->vtbl->advance(iter.table, &iter);
        } while (iter.rowId != endIter.rowId);
        free_if_heap(endIter.buf, endIter.cap);
    }

    free_if_heap(iter.buf, iter.cap);
    free_if_heap(range.buf, range.cap);
    return found;
}

// 0x141110510 (535B) - sub_141110510
uint8_t sub_141110510(int32_t key) {
    Db2RangeKey range{};
    range.rowId = -1;
    range.lookupKey = key;
    range.buf = range.inlineBuf;
    range.len = 0;
    range.cap = static_cast<int64_t>(kInlineCap);
    range.table = static_cast<Db2RangeTable*>(g_142d132d8);
    range.lookupKeyCopy = key;

    Db2RangeIter iter{};
    sub_140238650(&range, &iter);

    Db2RangeEnd endIter{};
    endIter.rowId = -1;
    endIter.buf = endIter.inlineBuf;
    endIter.len = 0;
    endIter.cap = static_cast<int64_t>(kInlineCap);

    uint8_t matched = 0;
    if (iter.rowId != -1) {
        do {
            void* rec = iter.table->vtbl->getRecord(iter.table, &iter);
            uint32_t val = sub_1410B66F0(rec);
            if (sub_141110730(val)) {
                matched = 1;
                break;
            }
            iter.table->vtbl->advance(iter.table, &iter);
        } while (iter.rowId != endIter.rowId);
        free_if_heap(endIter.buf, endIter.cap);
    }

    free_if_heap(iter.buf, iter.cap);
    free_if_heap(range.buf, range.cap);
    return matched;
}

} // extern "C"
