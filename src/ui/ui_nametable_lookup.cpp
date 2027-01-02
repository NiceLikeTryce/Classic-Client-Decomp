#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint32_t sub_14020CAA0(const char*, int, int); // 0x14020CAA0
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern void sub_1417DF370(void*, uint64_t); // 0x1417DF370
}

namespace wow {

struct NameMapEntry_w316 {
    const char* name;
    int32_t     id;
    int32_t     pad;
};
static_assert(sizeof(NameMapEntry_w316) == 0x10, "NameMapEntry_w316");

struct NameSrcEntry_w316 {
    uint32_t    pad00;
    int32_t     id;    // +0x04
    const char* name;  // +0x08
    uint8_t     pad10[0x30];
};
static_assert(sizeof(NameSrcEntry_w316) == 0x40, "NameSrcEntry_w316");

struct NameMap_w316 {
    uint64_t           cap;      // +0x00
    NameMapEntry_w316* slots;    // +0x08
    uint64_t           size;     // +0x10
    uint64_t           expected; // +0x18
    float              maxLoad;  // +0x20
};

struct NameTable_w316 {
    NameSrcEntry_w316* items;    // +0x000
    uint64_t           count;    // +0x008
    uint8_t            pad010[0x210];
    NameMap_w316       map;      // +0x220
};
static_assert(offsetof(NameTable_w316, map) == 0x220, "map");

// 0x1417DD0D0 (527B) - NameTable_LookupId
int32_t NameTable_LookupId_w316(NameTable_w316* tbl, const char* key) {
    using RehashFn  = void(__fastcall*)(NameMap_w316*, uint64_t);
    using HashFn    = uint32_t(__fastcall*)(const char*, int, int);
    using StricmpFn = int(__fastcall*)(const char*, const char*);

    const auto hashFn    = reinterpret_cast<HashFn>(&sub_14020CAA0);
    const auto stricmpFn = reinterpret_cast<StricmpFn>(&sub_14050F884);

    NameMap_w316* m = &tbl->map;
    if (m->size == m->expected) {
        for (uint64_t i = 0; i < tbl->count; ++i) {
            const char* nm = tbl->items[i].name;
            int32_t id = tbl->items[i].id;
            float load = static_cast<float>(m->size + 1) / static_cast<float>(m->cap);
            if (load > m->maxLoad) {
                reinterpret_cast<RehashFn>(&sub_1417DF370)(m, 0);
            }
            uint64_t h = hashFn(nm, 0, 0);
            uint64_t idx = h & (m->cap - 1);
            uint64_t probe = 0;
            NameMapEntry_w316* slot = &m->slots[idx];
            while (slot->name) {
                if (stricmpFn(slot->name, nm) == 0) {
                    goto next_item;
                }
                ++probe;
                idx = (idx + probe) & (m->cap - 1);
                slot = &m->slots[idx];
            }
            ++m->size;
            slot->name = nm;
            slot->id   = id;
        next_item:;
        }
    }

    uint64_t h = hashFn(key, 0, 0);
    uint64_t idx = h & (m->cap - 1);
    uint64_t probe = 0;
    NameMapEntry_w316* slot = &m->slots[idx];
    while (slot->name) {
        if (stricmpFn(slot->name, key) == 0) {
            return slot->id;
        }
        ++probe;
        idx = (idx + probe) & (m->cap - 1);
        slot = &m->slots[idx];
    }
    return 0;
}

} // namespace wow
