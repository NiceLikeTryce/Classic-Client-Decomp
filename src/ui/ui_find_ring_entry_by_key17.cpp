#include "wow/ui.h"

#include <cstdint>

namespace {

struct RingKey17 {
    uint64_t lo;
    uint64_t hi;
    uint8_t tag;
};

struct RingEntryItem {
    uint8_t pad00[0xC8];
    uint64_t keyLo;
    uint64_t keyHi;
    uint8_t keyTag;
};

static int32_t g_ringCount = 0;
static uint64_t g_ringStart = 0;
static uint64_t g_ringBlockCount = 0;
static RingEntryItem*** g_ringBlocks = nullptr;

static inline RingEntryItem* ringAt(int64_t idx) {
    uint64_t pos = static_cast<uint64_t>(idx) + g_ringStart;
    uint64_t block = (pos >> 3) & (g_ringBlockCount - 1ull);
    uint64_t slot = pos & 7ull;
    return g_ringBlocks[block][slot];
}

} // namespace

// 0x141885700 (238B) - ui_find_ring_entry_by_key17
extern "C" RingEntryItem* ui_find_ring_entry_by_key17(const RingKey17* key, int32_t* outIndex) {
    int32_t count = g_ringCount;
    for (int32_t i = 0; i < count; ++i) {
        RingEntryItem* item = ringAt(i);
        if (item->keyLo == key->lo && item->keyHi == key->hi && item->keyTag == key->tag) {
            if (outIndex != nullptr) {
                *outIndex = i;
            }
            return ringAt(i);
        }
    }
    return nullptr;
}
