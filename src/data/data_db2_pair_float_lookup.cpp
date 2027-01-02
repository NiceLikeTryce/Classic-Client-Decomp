#include "wow/data.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct Db2FieldLayout {
    u8 pad00[0x20];
    i32 storageType;
    i32 bitOffset;
    i32 bitWidth;
};

struct Db2SparseMeta {
    u8 pad00[0x08];
    const u8* sectionBase;
    u8 pad10[0x20];
    i32 recordSize;
    u8 pad34[0x0C];
    i32 recordCount;
};

struct Db2ColumnData {
    u8 pad00[0x08];
    const float* paletteValues;
};

struct Db2TableHeader {
    u8 pad00[0x10];
    const Db2FieldLayout* fields;
    u8 pad18[0x28];
    const Db2ColumnData* columnData;
    u8 pad48[0xF8];
    const Db2SparseMeta* sparseMeta;
};

struct Db2OffsetDesc {
    i32 headerPad;
    i32 fieldByteOffset;
};

extern "C" {
const u8* db2_find_record_by_id(const void* store, i32 keyId, u8 flag, i32* outIndex); // 0x1408638B0
const Db2TableHeader* db2_meta_primary_a(); // 0x140822AA0
const Db2TableHeader* db2_meta_fallback_a(); // 0x1408267C0
const Db2TableHeader* db2_meta_primary_b(); // 0x14082BF90
const Db2TableHeader* db2_meta_fallback_b(); // 0x140830110

extern const u8 g_db2_pair_store_a_hi[]; // 0x142D0B0C0
extern const i32 g_db2_pair_default_a_hi; // 0x142D0B268
extern const Db2OffsetDesc* g_db2_pair_desc_a_hi; // 0x14274EFB0
extern const u8 g_db2_pair_store_a_lo[]; // 0x142D0C1E0
extern const i32 g_db2_pair_default_a_lo; // 0x142D0C388
extern const Db2OffsetDesc* g_db2_pair_desc_a_lo; // 0x142750550

extern const u8 g_db2_pair_store_b_hi[]; // 0x142D0D730
extern const i32 g_db2_pair_default_b_hi; // 0x142D0D8D8
extern const Db2OffsetDesc* g_db2_pair_desc_b_hi; // 0x142752110
extern const u8 g_db2_pair_store_b_lo[]; // 0x142D0E6B0
extern const i32 g_db2_pair_default_b_lo; // 0x142D0E858
extern const Db2OffsetDesc* g_db2_pair_desc_b_lo; // 0x142753480
}

static float db2_read_pair_float(
    i32 flags,
    i32 keyId,
    i32 slotIndex,
    const void* storeHi,
    i32 defaultIdHi,
    const Db2TableHeader* (*metaHi)(),
    const Db2OffsetDesc* descHi,
    const void* storeLo,
    i32 defaultIdLo,
    const Db2TableHeader* (*metaLo)(),
    const Db2OffsetDesc* descLo)
{
    i32 foundIndex = 0;
    const bool useHigh = (flags & (1 << 9)) != 0;
    const void* activeStore = useHigh ? storeHi : storeLo;
    const i32 fallbackId = useHigh ? defaultIdHi : defaultIdLo;
    const Db2TableHeader* (*activeMeta)() = useHigh ? metaHi : metaLo;
    const Db2OffsetDesc* activeDesc = useHigh ? descHi : descLo;

    const u8* rec = db2_find_record_by_id(activeStore, keyId, 0, &foundIndex);
    if (!rec) {
        i32 dummyIndex = 0;
        rec = db2_find_record_by_id(activeStore, fallbackId, 0, &dummyIndex);
        if (!rec) {
            return 0.0f;
        }
    }

    const Db2TableHeader* hdr = activeMeta();
    const Db2SparseMeta* sparse = hdr->sparseMeta;
    if (!sparse) {
        const i64 baseOff = static_cast<i64>(activeDesc->fieldByteOffset);
        const float* vals = reinterpret_cast<const float*>(rec + baseOff);
        return vals[slotIndex];
    }

    const u64 span = static_cast<u64>(static_cast<u32>(sparse->recordCount) * static_cast<u32>(sparse->recordSize));
    const u64 rel = static_cast<u64>(rec - sparse->sectionBase);
    if (rel >= span) {
        const i64 baseOff = static_cast<i64>(activeDesc->fieldByteOffset);
        const float* vals = reinterpret_cast<const float*>(rec + baseOff);
        return vals[slotIndex];
    }

    const Db2FieldLayout* field = activeMeta()->fields;
    if (field->storageType != 4) {
        return 0.0f;
    }

    const u32 bitOff = static_cast<u32>(field->bitOffset);
    const u32 shiftRight = 64u - static_cast<u32>(field->bitWidth);
    const u32 shiftLeft = shiftRight - (bitOff & 7u);
    const u64 rawWord = *reinterpret_cast<const u64*>(rec + (bitOff >> 3));
    const u32 paletteIdx = static_cast<u32>((rawWord << shiftLeft) >> shiftRight);

    const Db2ColumnData* col = activeMeta()->columnData;
    return col->paletteValues[paletteIdx * 7u + static_cast<u32>(slotIndex)];
}

// 0x1417F27D0 (463B) - DB2 pair float lookup variant A
float data_db2_pair_float_lookup_a(i32 flags, i32 keyId, i32 slotIndex) {
    return db2_read_pair_float(
        flags, keyId, slotIndex,
        g_db2_pair_store_a_hi, g_db2_pair_default_a_hi, db2_meta_primary_a, g_db2_pair_desc_a_hi,
        g_db2_pair_store_a_lo, g_db2_pair_default_a_lo, db2_meta_fallback_a, g_db2_pair_desc_a_lo);
}

// 0x1417F29A0 (463B) - DB2 pair float lookup variant B
float data_db2_pair_float_lookup_b(i32 flags, i32 keyId, i32 slotIndex) {
    return db2_read_pair_float(
        flags, keyId, slotIndex,
        g_db2_pair_store_b_hi, g_db2_pair_default_b_hi, db2_meta_primary_b, g_db2_pair_desc_b_hi,
        g_db2_pair_store_b_lo, g_db2_pair_default_b_lo, db2_meta_fallback_b, g_db2_pair_desc_b_lo);
}
