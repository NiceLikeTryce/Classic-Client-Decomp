#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_1407C2B90(); // 0x1407C2B90
extern int32_t sub_140864340(const uint8_t*, const uint8_t*); // 0x140864340
extern int32_t* sub_1408830F0(void*, int32_t*); // 0x1408830F0
extern uint8_t g_data_142CF4A50[]; // 0x142CF4A50
extern uint8_t g_data_143172218[]; // 0x143172218
extern uint8_t g_data_1431ADD2E[]; // 0x1431ADD2E
extern uint8_t g_data_1431AE874[]; // 0x1431AE874
}

namespace wow {

namespace {

struct SparseTableHdr {
    uint64_t pad0;
    const uint8_t* base; // +0x08
    uint8_t pad10[0x20];
    uint32_t stride;     // +0x30
    uint8_t pad34[0x0C];
    uint32_t count;      // +0x40
};

struct FieldMetaEntry {
    uint64_t pad0;
    uint32_t type;       // +0x08
    uint32_t bitOff;     // +0x0C
    uint32_t bitSize;    // +0x10
};

struct HashSlot {
    int32_t key;
    uint16_t val;
    uint16_t pad;
};

struct HashMapHdr {
    uint64_t cap;        // +0x00
    const HashSlot* slots; // +0x08
    uint64_t pad10;
    uint64_t active;     // +0x18
};

struct Db2Storage {
    uint64_t pad0;
    const uint8_t* const* const* rawTable; // +0x08
    const FieldMetaEntry* meta;            // +0x10
    uint64_t pad18[2];
    const uint8_t* const* palette;         // +0x28
    uint64_t pad30[5];
    const HashMapHdr* map;                 // +0x58
    uint8_t pad60[0xE0];
    const SparseTableHdr* sparse;          // +0x140
};

using Db2InitIterFn = int32_t* (*)(void* db, int32_t* out);
using GetStorageFn = Db2Storage* (*)();
using GetBitfieldFn = int32_t (*)(Db2Storage* s, const uint8_t* rec);

const auto fn_db2InitIter = reinterpret_cast<Db2InitIterFn>(&sub_1408830F0);
const auto fn_getStorage = reinterpret_cast<GetStorageFn>(&sub_1407C2B90);
const auto fn_getBitfield = reinterpret_cast<GetBitfieldFn>(&sub_140864340);

static const uint32_t* const g_currentAreaId = reinterpret_cast<const uint32_t*>(g_data_143172218);
static uint32_t* const g_cachedAreaId = reinterpret_cast<uint32_t*>(g_data_1431AE874);
static uint8_t* const g_cachedResult = reinterpret_cast<uint8_t*>(g_data_1431ADD2E);
static void* const* const g_dbTable = reinterpret_cast<void* const*>(g_data_142CF4A50);

inline uint64_t ReadPacked(const uint8_t* rec, uint32_t bitOff, uint32_t bitSz) {
    const uint32_t sh = 64u - bitSz;
    const uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
    return (raw << (sh - (bitOff & 7u))) >> sh;
}

} // namespace

// 0x1416DA680 (726B) - UiArea_IsCurrentAreaListed
uint8_t UiArea_IsCurrentAreaListed() {
    const uint32_t areaId = *g_currentAreaId;
    if (areaId == *g_cachedAreaId) {
        return *g_cachedResult;
    }
    *g_cachedAreaId = areaId;

    void* db = *g_dbTable;
    if (!db) {
        *g_cachedResult = 0;
        return 0;
    }

    int32_t iter = -2;
    iter = *fn_db2InitIter(db, &iter);
    while (iter != -2) {
        const uint8_t* rec = reinterpret_cast<const uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x58 / 8])(db, &iter);
        Db2Storage* st = fn_getStorage();
        const SparseTableHdr* sp = st->sparse;
        uint16_t recArea = 0;

        if (sp && static_cast<size_t>(rec - sp->base) < static_cast<size_t>(sp->count * sp->stride)) {
            const FieldMetaEntry* m = fn_getStorage()->meta;
            switch (m->type) {
            case 1: {
                const uint32_t sh = m->bitSize - 1u;
                const uint16_t signBit = static_cast<uint16_t>(1u << sh);
                const uint16_t val = static_cast<uint16_t>(ReadPacked(rec, m->bitOff, m->bitSize));
                recArea = static_cast<uint16_t>((val ^ signBit) - signBit);
                break;
            }
            case 2: {
                const uint64_t p = ReadPacked(rec, m->bitOff, m->bitSize);
                const uint16_t* pal = reinterpret_cast<const uint16_t*>(fn_getStorage()->palette[0]);
                recArea = pal[p * 2];
                break;
            }
            case 3: {
                const int64_t key = fn_getBitfield(fn_getStorage(), rec);
                uint64_t h = static_cast<uint64_t>(key);
                h ^= h >> 33;
                h *= 0xFF51AFD7ED558CCDULL;
                h ^= h >> 33;
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= h >> 33;
                const HashMapHdr* map = fn_getStorage()->map;
                const uint64_t mask = map->cap - 1;
                uint64_t idx = h & mask;
                uint64_t step = 0;
                const HashSlot* found = map->slots + map->cap;
                while (map->slots[idx].key != -2) {
                    if (map->active == 0) {
                        break;
                    }
                    if (map->slots[idx].key != -3 && map->slots[idx].key == static_cast<int32_t>(key)) {
                        found = map->slots + idx;
                        break;
                    }
                    ++step;
                    idx = (idx + step) & mask;
                }
                recArea = (found != map->slots + map->cap) ? found->val : static_cast<uint16_t>(m->bitOff);
                break;
            }
            case 5:
                recArea = static_cast<uint16_t>(ReadPacked(rec, m->bitOff, m->bitSize));
                break;
            default:
                recArea = 0;
                break;
            }
        } else {
            const uint32_t off = *reinterpret_cast<const uint32_t*>(fn_getStorage()->rawTable[4]);
            recArea = *reinterpret_cast<const uint16_t*>(rec + off);
        }

        if (recArea == areaId) {
            *g_cachedResult = 1;
            return 1;
        }
        reinterpret_cast<void (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x50 / 8])(db, &iter);
    }

    *g_cachedResult = 0;
    return 0;
}

} // namespace wow
