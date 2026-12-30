// Wave 70 Tier 1 core OsTcp TSHashTableReuse clear & CDataStore::GetPtr rebuilds.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CoreHashNodeLink70 {
    u64 next;
    u64 prev;
};

struct CoreHashTable70 {
    u8  pad00[80];
    i32 linkOffset;     // +80
    u8  pad54[12];
    u64 head;           // +96
};
static_assert(offsetof(CoreHashTable70, linkOffset) == 80, "linkOffset mismatch");
static_assert(offsetof(CoreHashTable70, head) == 96, "head mismatch");

struct CoreDataStore70 {
    void** vtbl;
    u8*    buffer;      // +8
    u32    base;        // +16
    u32    alloc;       // +20
    u32    size;        // +24
};
static_assert(offsetof(CoreDataStore70, buffer) == 8, "buffer mismatch");
static_assert(offsetof(CoreDataStore70, base) == 16, "base mismatch");
static_assert(offsetof(CoreDataStore70, alloc) == 20, "alloc mismatch");
static_assert(offsetof(CoreDataStore70, size) == 24, "size mismatch");

extern "C" {
    void w70ns_free(void* ptr, const char* tag, std::int64_t line);

// 0x1411D8F30 (850B) OsTcp TSHashTableReuse<NETSELSOCKPTR> clear list
void __fastcall CoreNetSockTableClear70(CoreHashTable70* tbl) {
    for (;;) {
        const u64 cur = tbl->head;
        if (!cur || (cur & 1uLL))
            break;
        CoreHashNodeLink70* link = reinterpret_cast<CoreHashNodeLink70*>(cur + tbl->linkOffset);
        if (link->next) {
            u64* prevNext = nullptr;
            if (!link->prev || (link->prev & 1uLL)) {
                prevNext = reinterpret_cast<u64*>(link->prev & ~1uLL);
            } else {
                const i32 nextLinkOff = *reinterpret_cast<const i32*>(link->next + 8);
                prevNext = reinterpret_cast<u64*>(link->prev + reinterpret_cast<std::intptr_t>(link) - nextLinkOff);
            }
            *prevNext = link->next;
            *reinterpret_cast<u64*>(link->next + 8) = link->prev;
            link->next = 0;
            link->prev = 0;
        }
        w70ns_free(reinterpret_cast<void*>(cur), "TSHashTableReuse", -2);
    }
}

// 0x1405BA74E (395B) CDataStore::GetPtr reserve/advance buffer cursor
u8* __fastcall CoreDataStoreGetPtr70(CoreDataStore70* ds, u32 count) {
    u32 pos = ds->size;
    u32 base = ds->base;
    if (pos < base || pos + count > base + ds->alloc) {
        auto fetch = reinterpret_cast<void (__fastcall*)(CoreDataStore70*, u32, u32, u8**, u32*, u32*, const char*, i32)>(ds->vtbl[3]);
        fetch(ds, pos, count, &ds->buffer, &ds->base, &ds->alloc, "CDataStore.cpp", 874);
        pos = ds->size;
        base = ds->base;
    }
    ds->size = pos + count;
    return ds->buffer + (pos - base);
}

} // extern "C"

} // namespace wow
