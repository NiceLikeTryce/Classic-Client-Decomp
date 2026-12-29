#include <wow/world_zone_effect.h>

namespace wow {

struct ZoneEffectDb2Iter {
    int32_t currentIdx;
    u32 pad04;
    void* bufferPtr;
    u64 pad10;
    u64 capFlags;
    u8 inlineStorage[8192];
    void* db2Table;
};
static_assert(offsetof(ZoneEffectDb2Iter, bufferPtr) == 8, "bufferPtr offset");
static_assert(offsetof(ZoneEffectDb2Iter, capFlags) == 24, "capFlags offset");
static_assert(offsetof(ZoneEffectDb2Iter, db2Table) == 8224, "db2Table offset");

struct ZoneEffectDb2Range {
    int32_t startIdx;
    u32 keyAreaId;
    void* bufferPtr;
    u64 count;
    u64 capFlags;
    u8 inlineStorage[8192];
    void* db2Table;
    u32 filterAreaId;
};
static_assert(offsetof(ZoneEffectDb2Range, bufferPtr) == 8, "bufferPtr offset");
static_assert(offsetof(ZoneEffectDb2Range, capFlags) == 24, "capFlags offset");
static_assert(offsetof(ZoneEffectDb2Range, db2Table) == 8224, "db2Table offset");

struct ZoneEffectSparseBucket {
    u32 key;
    u32 value;
};

struct ZoneEffectHashTable {
    u64 pad00[5];
    u64 bucketCount;
    ZoneEffectSparseBucket* buckets;
    u64 pad38;
    u64 hasTombstones;
};

struct ZoneEffectColumnMeta {
    u8 pad00[32];
    u32 compressionType;
    u32 bitOffsetOrDefault;
    u32 bitWidth;
};

struct ZoneEffectPalette {
    u64 pad00[3];
    u32* entries;
};

struct ZoneEffectRecordLayout {
    u64 pad00[4];
    u32* fieldByteOffsets;
};

struct ZoneEffectSectionRange {
    u64 pad00;
    u64 baseAddr;
    u8 pad10[32];
    u32 recordSize;
    u8 pad34[12];
    u32 recordCount;
};

struct ZoneEffectDb2Meta {
    u64 pad00;
    ZoneEffectRecordLayout* layout;
    ZoneEffectColumnMeta* colMeta;
    u64 pad18[2];
    ZoneEffectPalette* palette;
    u64 pad30[5];
    ZoneEffectHashTable* sparseMap;
    u64 pad60[28];
    ZoneEffectSectionRange* denseSection;
};
static_assert(offsetof(ZoneEffectDb2Meta, layout) == 8, "layout offset");
static_assert(offsetof(ZoneEffectDb2Meta, colMeta) == 16, "colMeta offset");
static_assert(offsetof(ZoneEffectDb2Meta, palette) == 40, "palette offset");
static_assert(offsetof(ZoneEffectDb2Meta, sparseMap) == 88, "sparseMap offset");
static_assert(offsetof(ZoneEffectDb2Meta, denseSection) == 320, "denseSection offset");

extern void* WorldFrameGetEffectChannel(void* sceneTarget);
extern void* WorldFrameGetActivePlayer();
extern void ZoneEffectDb2BeginRange(ZoneEffectDb2Range* range, ZoneEffectDb2Iter* outIter);
extern ZoneEffectDb2Meta* ZoneEffectGetCondDb2Meta();
extern int32_t ZoneEffectDb2ReadBitfield64(ZoneEffectDb2Meta* meta, const void* record);
extern u8 WorldFrameEvaluatePlayerCondition(void* player, u32 condId, u64 flags);
extern u16 ZoneEffectRecordGetEffectId(const void* record);
extern void WorldFrameSetEffectEnabled(void* channel, u8 enabled);
extern void WorldFrameSetEffectId(void* channel, u32 effectId);
extern const void* WowClientDb2GetAreaRecord(void* areaDb2, u32 areaId, u64 unused, u64* outHandle);
extern u16 AreaRecordGetParentAreaIdA(const void* areaFields);
extern u16 AreaRecordGetParentAreaIdB(const void* areaFields);
extern void TactFreeTagged(void* ptr, const char* file, u64 line);

extern void* g_zoneEffectDb2Table;
extern void* g_areaTableDb2;

namespace world_zone_fx_detail {

constexpr const char* kDbcTypesHeader =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr u64 kInlineCapFlag = 0x8000000000000400ULL;

static u32 ReadConditionId(const void* record) {
    ZoneEffectDb2Meta* meta = ZoneEffectGetCondDb2Meta();
    const ZoneEffectSectionRange* sec = meta->denseSection;
    const u64 recAddr = reinterpret_cast<u64>(record);
    if (sec != nullptr &&
        recAddr - sec->baseAddr < static_cast<u64>(sec->recordSize * sec->recordCount)) {
        const ZoneEffectColumnMeta* col = meta->colMeta;
        const u32 bitOff = col->bitOffsetOrDefault;
        const u32 bitWidth = col->bitWidth;
        const u64 rawWord = *reinterpret_cast<const u64*>(
            reinterpret_cast<const u8*>(record) + (bitOff >> 3));
        switch (col->compressionType) {
            case 1:
                return static_cast<u32>((rawWord << (64U - bitWidth - (bitOff & 7U))) >> (64U - bitWidth));
            case 2: {
                const u64 key = static_cast<u64>(static_cast<int64_t>(ZoneEffectDb2ReadBitfield64(meta, record)));
                ZoneEffectHashTable* map = meta->sparseMap;
                const u64 n = map->bucketCount;
                u64 h = key ^ (key >> 33);
                h *= 0xFF51AFD7ED558CCDULL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= (h >> 33);
                u64 idx = (n - 1) & h;
                u64 step = 0;
                while (true) {
                    const int32_t k = static_cast<int32_t>(map->buckets[idx].key);
                    if (k == -2) {
                        return col->bitOffsetOrDefault;
                    }
                    if (!(map->hasTombstones && k == -3) && k == static_cast<int32_t>(key)) {
                        return map->buckets[idx].value;
                    }
                    idx = (n - 1) & (++step + idx);
                }
            }
            case 3: {
                const u32 palIdx = static_cast<u32>((rawWord << (64U - bitWidth - (bitOff & 7U))) >> (64U - bitWidth));
                return meta->palette->entries[palIdx];
            }
            case 5: {
                const u32 val = static_cast<u32>((rawWord << (64U - bitWidth - (bitOff & 7U))) >> (64U - bitWidth));
                const u32 signBit = 1U << (bitWidth - 1U);
                return (val ^ signBit) - signBit;
            }
            default:
                return 0;
        }
    }
    return *reinterpret_cast<const u32*>(
        reinterpret_cast<const u8*>(record) + meta->layout->fieldByteOffsets[1]);
}

static const void* IterGetRecord(ZoneEffectDb2Iter* iter) {
    using Fn = const void*(__fastcall*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<Fn**>(iter->db2Table);
    return vtbl[5](iter->db2Table, &iter->currentIdx);
}

static void IterAdvance(ZoneEffectDb2Iter* iter) {
    using Fn = void(__fastcall*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<Fn**>(iter->db2Table);
    vtbl[7](iter->db2Table, &iter->currentIdx);
}

} // namespace world_zone_fx_detail

u8 WorldFrameUpdateZoneAreaEffect(WorldFrameEffectHost* worldFrame, u32 areaId) {
    for (;;) {
        void* effectChannel = WorldFrameGetEffectChannel(worldFrame->sceneEffectTarget);
        void* player = WorldFrameGetActivePlayer();

        ZoneEffectDb2Range range{};
        range.startIdx = -1;
        range.keyAreaId = areaId;
        range.bufferPtr = range.inlineStorage;
        range.count = 0;
        range.capFlags = world_zone_fx_detail::kInlineCapFlag;
        range.db2Table = g_zoneEffectDb2Table;
        range.filterAreaId = areaId;

        ZoneEffectDb2Iter iter{};
        ZoneEffectDb2BeginRange(&range, &iter);

        ZoneEffectDb2Iter endIter{};
        endIter.currentIdx = -1;
        endIter.bufferPtr = endIter.inlineStorage;
        endIter.capFlags = world_zone_fx_detail::kInlineCapFlag;

        const void* matchedRec = nullptr;
        while (iter.currentIdx != endIter.currentIdx) {
            const void* rec = world_zone_fx_detail::IterGetRecord(&iter);
            const u32 condId = world_zone_fx_detail::ReadConditionId(rec);
            if (condId == 0 || (player != nullptr && WorldFrameEvaluatePlayerCondition(player, condId, 0) != 0)) {
                matchedRec = rec;
                break;
            }
            world_zone_fx_detail::IterAdvance(&iter);
        }

        if (matchedRec != nullptr) {
            const u16 fxId = ZoneEffectRecordGetEffectId(matchedRec);
            WorldFrameSetEffectEnabled(effectChannel, fxId != 0 ? 1 : 0);
            if (fxId != 0) {
                WorldFrameSetEffectId(effectChannel, fxId);
            }
            if (static_cast<int64_t>(endIter.capFlags) >= 0) {
                TactFreeTagged(endIter.bufferPtr, world_zone_fx_detail::kDbcTypesHeader, 255);
            }
            if (static_cast<int64_t>(iter.capFlags) >= 0) {
                TactFreeTagged(iter.bufferPtr, world_zone_fx_detail::kDbcTypesHeader, 255);
            }
            if (static_cast<int64_t>(range.capFlags) >= 0) {
                TactFreeTagged(range.bufferPtr, world_zone_fx_detail::kDbcTypesHeader, 255);
            }
            return 1;
        }

        if (static_cast<int64_t>(endIter.capFlags) >= 0) {
            TactFreeTagged(endIter.bufferPtr, world_zone_fx_detail::kDbcTypesHeader, 255);
        }
        if (static_cast<int64_t>(iter.capFlags) >= 0) {
            TactFreeTagged(iter.bufferPtr, world_zone_fx_detail::kDbcTypesHeader, 255);
        }
        if (static_cast<int64_t>(range.capFlags) >= 0) {
            TactFreeTagged(range.bufferPtr, world_zone_fx_detail::kDbcTypesHeader, 255);
        }

        u64 areaHandle = 0;
        const void* areaRec = WowClientDb2GetAreaRecord(&g_areaTableDb2, areaId, 0, &areaHandle);
        if (areaRec == nullptr) {
            WorldFrameSetEffectEnabled(effectChannel, 0);
            return 0;
        }
        const void* areaFields = reinterpret_cast<const u8*>(areaRec) + 24;
        const u16 parentA = AreaRecordGetParentAreaIdA(areaFields);
        if ((parentA & 0x8000U) == 0) {
            areaId = static_cast<u32>(static_cast<int16_t>(parentA));
        } else {
            const u16 parentB = AreaRecordGetParentAreaIdB(areaFields);
            if ((parentB & 0x8000U) != 0) {
                WorldFrameSetEffectEnabled(effectChannel, 0);
                return 0;
            }
            areaId = static_cast<u32>(static_cast<int16_t>(parentB));
        }
    }
}

} // namespace wow
