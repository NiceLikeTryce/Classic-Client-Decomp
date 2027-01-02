#include "wow/data.h"
#include <cstdint>

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SboCallableVtbl {
    void (*destroy)(void* self, i32 freeFlag);
};

struct SboCallableHeader {
    const SboCallableVtbl* vtbl;
};

struct SboCallableSlot {
    u64 taggedPtr;
    u8 inlineStorage[0x20];
};

struct SboHandlerTable {
    SboCallableSlot slotPrimary;
    SboCallableSlot slotSecondary;
    SboCallableSlot slotEmbedded;
    SboCallableSlot trailingSlots[15];
};

extern "C" {
void data_sbo_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020B190
void data_sbo_embedded_dtor(void* slot); // 0x140216A50
}

static void destroy_sbo_slot(SboCallableSlot* slot) {
    SboCallableHeader* target = (slot->taggedPtr & 1ULL)
        ? reinterpret_cast<SboCallableHeader*>(slot->taggedPtr & ~1ULL)
        : reinterpret_cast<SboCallableHeader*>(slot);
    if (!target) {
        return;
    }
    target->vtbl->destroy(target, 0);
    if (slot->taggedPtr & 1ULL) {
        void* heapObj = reinterpret_cast<void*>(slot->taggedPtr & ~1ULL);
        data_sbo_mem_free(heapObj, nullptr, -6, 0);
    }
    slot->taggedPtr = 1ULL;
}

static void destroy_sbo_root_slot(SboCallableSlot* slot) {
    SboCallableHeader* target = (slot->taggedPtr & 1ULL)
        ? reinterpret_cast<SboCallableHeader*>(slot->taggedPtr & ~1ULL)
        : reinterpret_cast<SboCallableHeader*>(slot);
    if (target) {
        target->vtbl->destroy(target, 0);
        if (slot->taggedPtr & 1ULL) {
            void* heapObj = reinterpret_cast<void*>(slot->taggedPtr & ~1ULL);
            data_sbo_mem_free(heapObj, nullptr, -6, 0);
        }
        slot->taggedPtr = 1ULL;
    }
}

// 0x141F9B210 (1815B) - Destroy 18-slot SBO callable handler table in reverse order
void data_sbo_table_dtor(SboHandlerTable* table) {
    for (i32 i = 14; i >= 0; --i) {
        destroy_sbo_slot(&table->trailingSlots[i]);
    }
    destroy_sbo_slot(&table->slotEmbedded);
    data_sbo_embedded_dtor(&table->slotEmbedded);
    destroy_sbo_slot(&table->slotSecondary);
    destroy_sbo_root_slot(&table->slotPrimary);
}
