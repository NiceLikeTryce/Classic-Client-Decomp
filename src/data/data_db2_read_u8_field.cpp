#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Db2FieldMeta {
    u8 pad0[0xb0];
    i32 storageType; // +0xb0
    u32 bitOffset; // +0xb4
    u32 bitWidth; // +0xb8
};

struct Db2Palette {
    u8 pad0[0xa8];
    const u32* values; // +0xa8
};

struct Db2SparseRange {
    const u32* keys; // +0x00
    u8 pad08[0x110];
    u64 count; // +0x118
    const u8* base; // +0x120
};

struct Db2HeaderMeta {
    u8 pad0[0x20];
    struct RecordLayout {
        u8 pad0[0x1c];
        u32 fieldOffset; // +0x1c
    }* layout; // +0x20
};

struct Db2ColumnInfo {
    u8 pad0[0x08];
    u64 baseAddr; // +0x08
    u8 pad10[0x20];
    u32 recordSize; // +0x30
    u8 pad34[0x0c];
    u32 recordCount; // +0x40
};

struct Db2TableCtx {
    u8 pad0[0x08];
    Db2HeaderMeta* header; // +0x08
    Db2FieldMeta* fieldMeta; // +0x10
    u8 pad18[0x10];
    Db2Palette* palette; // +0x28
    u8 pad30[0x28];
    Db2SparseRange* sparse; // +0x58
    u8 pad60[0xe0];
    Db2ColumnInfo* colInfo; // +0x140
};

struct SparseFindOut {
    u8 pad0[0x08];
    const u8* entry; // +0x08
};

extern "C" {
Db2TableCtx* data_db2_get_ctx_a(); // 0x140888a50
u32 data_db2_get_record_id(Db2TableCtx* ctx, const u8* record); // 0x140863740
SparseFindOut* data_db2_find_sparse(const void* sparseMap, SparseFindOut* out,
                                    const u32* id); // 0x14022d8a0
}

static inline u64 readBitfield(const u8* rec, u32 bitOff, u32 bitWidth) {
    const u32 shift = 0x40u - bitWidth;
    const u64 raw = *reinterpret_cast<const u64*>(rec + (bitOff >> 3));
    return (raw << (shift - (bitOff & 7u))) >> shift;
}

} // namespace

// 0x1406FFAF0 (539B)
extern "C" u8 data_db2_read_u8_field(const u8* fieldPtr) {
    Db2TableCtx* ctx = data_db2_get_ctx_a();
    Db2ColumnInfo* col = ctx->colInfo;
    if (col != nullptr) {
        const u64 rel = reinterpret_cast<std::uintptr_t>(fieldPtr - 0x18) - col->baseAddr;
        const u64 limit = static_cast<u64>(col->recordSize * col->recordCount);
        if (rel < limit) {
            Db2FieldMeta* fm = data_db2_get_ctx_a()->fieldMeta;
            switch (fm->storageType) {
            case 1:
                return static_cast<u8>(readBitfield(fieldPtr, fm->bitOffset, fm->bitWidth));
            case 2: {
                Db2TableCtx* ctx2 = data_db2_get_ctx_a();
                u32 recId = data_db2_get_record_id(ctx2, fieldPtr - 0x18);
                Db2SparseRange* sp = data_db2_get_ctx_a()->sparse;
                SparseFindOut found{};
                data_db2_find_sparse(&sp->count, &found, &recId);
                const u8* end = sp->base + sp->count * 8u;
                if (found.entry == end) {
                    return static_cast<u8>(fm->bitOffset);
                }
                return static_cast<u8>(*reinterpret_cast<const u32*>(found.entry + 4));
            }
            case 3: {
                const u64 idx = readBitfield(fieldPtr, fm->bitOffset, fm->bitWidth);
                return static_cast<u8>(data_db2_get_ctx_a()->palette->values[idx]);
            }
            case 5: {
                const u32 signBit = 1u << (fm->bitWidth - 1u);
                const u32 raw = static_cast<u32>(readBitfield(fieldPtr, fm->bitOffset, fm->bitWidth));
                return static_cast<u8>((raw ^ signBit) - signBit);
            }
            default:
                return 0;
            }
        }
    }

    Db2TableCtx* fallback = data_db2_get_ctx_a();
    const u32 off = fallback->header->layout->fieldOffset;
    return static_cast<u8>(*reinterpret_cast<const u32*>(fieldPtr - 0x18 + off));
}

} // namespace data
} // namespace wow
