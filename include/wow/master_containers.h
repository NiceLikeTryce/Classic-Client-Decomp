#pragma once
// Shared verified engine container & DB2 blueprints for WowClassic.exe v1.14.2.
// Reuse these verified layouts across new sweeps and units instead of re-declaring local structs.

#include <cstdint>

namespace wow {

template <typename T>
struct TSGrowableArray {
    uint32_t m_alloc;
    uint32_t m_count;
    T* m_data;
    uint32_t m_chunk;
};

template <typename T>
struct TSLink {
    TSLink<T>* m_prevlink;
    T* m_next;
};

template <typename T>
struct TSList {
    intptr_t m_linkoffset;
    TSLink<T> m_terminator;
};

struct SmallVecHeader {
    void* data;
    uint64_t size;
    uint64_t cap;
    uint8_t is_inline;
};

struct Db2Hdr {
    uint8_t pad00[0x08];
    const uint8_t* data;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct Db2CommonNode {
    uint32_t key;
    uint32_t value;
};

struct Db2CommonIter {
    const void* map;
    const Db2CommonNode* ptr;
    const Db2CommonNode* end;
};

struct Db2CommonMap {
    uint64_t cap;
    const Db2CommonNode* items;
    Db2CommonIter find(const uint32_t& key) const;
};

struct Db2Meta {
    uint8_t pad00[0x20];
    const uint8_t* fields;
};

struct Db2Store {
    uint8_t pad00[0x08];
    const Db2Meta* meta;
    const uint8_t* cols;
    uint8_t pad18[0x10];
    const uint8_t* pallet;
    uint8_t pad30[0x28];
    const uint8_t* common;
    uint8_t pad60[0xE0];
    const Db2Hdr* hdr;
    uint32_t get_id(const void* row) const;
};

} // namespace wow
