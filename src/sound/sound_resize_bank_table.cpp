// 0x14157A200 (514B) - Sound_ResizeBankTable  [real=0x14157A200]
#include "wow/sound.h"
#include <cstdint>
#include <cstring>

struct SoundBankSlot {
    uint8_t data[0x40];
};
static_assert(sizeof(SoundBankSlot) == 0x40, "SoundBankSlot size");

struct SoundBankEntry {
    SoundBankSlot slots[11]; // 0x2C0 bytes
};
static_assert(sizeof(SoundBankEntry) == 0x2C0, "SoundBankEntry size");

struct SoundBankTable {
    uint32_t count;          // 0x00
    uint32_t pad04;          // 0x04
    SoundBankEntry* data;    // 0x08
    uint32_t capacity;       // 0x10
};
static_assert(offsetof(SoundBankTable, data) == 0x08, "data offset");
static_assert(offsetof(SoundBankTable, capacity) == 0x10, "capacity offset");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                    // 0x14020B190
extern void sub_1402131F0(void* base, uint32_t stride, uint32_t count, void* dtor);                      // 0x1402131F0
extern void sub_14026B210(void* dst, const void* src, uint32_t stride, uint32_t count, void* copyCtor);  // 0x14026B210
}

namespace {

static void ClearBankEntry(SoundBankEntry* entry) {
    for (int32_t i = 10; i >= 0; --i) {
        std::memset(entry->slots[i].data, 0, sizeof(SoundBankSlot));
        sub_1402131F0(entry->slots[i].data, 0x20, 2, nullptr);
    }
}

} // namespace

// 0x14157A200 (514B) - Sound_ResizeBankTable
extern "C" void Sound_ResizeBankTable(
    SoundBankTable* table,
    uint32_t newCap,
    const char* file,
    const char* tagName)
{
    SoundBankEntry* oldData = table->data;
    for (uint32_t i = newCap; i < table->count; ++i) {
        ClearBankEntry(&oldData[i]);
    }

    table->capacity = newCap;
    table->data = nullptr;
    if (newCap != 0) {
        table->data = static_cast<SoundBankEntry*>(
            sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(SoundBankEntry), 8, tagName, 0u, static_cast<uint32_t>(-7), 0u));
    }

    if (oldData != nullptr) {
        uint32_t keep = (newCap < table->count) ? newCap : table->count;
        for (uint32_t i = 0; i < keep; ++i) {
            for (int32_t s = 0; s < 11; ++s) {
                sub_14026B210(
                    table->data[i].slots[s].data,
                    oldData[i].slots[s].data,
                    0x20, 2, nullptr);
            }
            ClearBankEntry(&oldData[i]);
        }
        sub_14020B190(oldData, file, -2, 0);
    }
}
