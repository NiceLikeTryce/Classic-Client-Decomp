#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (unit): reconstructed row-offset DB2 scalar field getters

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_140714870(void); // 0x140714870
extern void* sub_140772AD0(void); // 0x140772ad0
extern void* sub_140791100(void); // 0x140791100
extern void* sub_1407D5EB0(void); // 0x1407d5eb0
extern void* sub_140825960(void); // 0x140825960
extern void* sub_140889180(void); // 0x140889180
}

namespace {

struct Db2AdjMeta { uint8_t pad00[0x08]; uint32_t storageType; uint32_t bitOffset; uint32_t bitWidth; };
struct Db2AdjRowTable { uint8_t pad00[0x08]; uintptr_t rowBase; uint8_t pad10[0x20]; uint32_t rowStride; uint8_t pad34[0x0C]; uint32_t rowCount; };
struct Db2AdjSparseBucket { uint64_t count; uintptr_t entries; };
struct Db2AdjSparseResult { uint64_t hash; uintptr_t entryPtr; };
struct Db2AdjFallback { uint8_t pad00[0x20]; const uint32_t* offsets; };
struct Db2AdjStorage {
    uint8_t pad00[0x08]; const Db2AdjFallback* fallback; const uint8_t* fieldMetaBase;
    uint8_t pad18[0x10]; const uint8_t* paletteBase; uint8_t pad30[0x28];
    uint8_t* sparseBase; uint8_t pad60[0xE0]; const Db2AdjRowTable* table;
};

template <typename T>
inline T load_adj(const uint8_t* p, size_t off) { T o{}; std::memcpy(&o, p + off, sizeof(T)); return o; }

inline uint64_t bits_adj(const uint8_t* row, uint32_t bitOff, uint32_t bitW) {
    uint32_t sr = 64u - bitW; uint32_t sl = sr - (bitOff & 7u);
    return (load_adj<uint64_t>(row, bitOff >> 3) << sl) >> sr;
}

template <typename T, bool FloatCast>
T read_db2_adj(void* (*getSt)(), const uint8_t* row, uint32_t rowAdj,
               uint32_t metaOff, uint32_t palOff, uint32_t spOff, uint32_t fbOff) {
    auto* st = static_cast<Db2AdjStorage*>(getSt());
    const uint8_t* baseRow = row - rowAdj;
    const Db2AdjRowTable* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(baseRow) - tbl->rowBase) >= static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fb = static_cast<Db2AdjStorage*>(getSt());
        uint32_t off = load_adj<uint32_t>(reinterpret_cast<const uint8_t*>(fb->fallback->offsets), fbOff);
        return load_adj<T>(baseRow, off);
    }
    auto* ms = static_cast<Db2AdjStorage*>(getSt());
    Db2AdjMeta meta = load_adj<Db2AdjMeta>(ms->fieldMetaBase, metaOff);
    switch (meta.storageType) {
        case 1: {
            uint64_t v = bits_adj(row, meta.bitOffset, meta.bitWidth);
            if constexpr (FloatCast) return static_cast<T>(static_cast<uint32_t>(v));
            uint32_t u = static_cast<uint32_t>(v); T o{}; std::memcpy(&o, &u, sizeof(T)); return o;
        }
        case 2: {
            uint32_t key = sub_140863740(reinterpret_cast<Db2TableMeta*>(ms), baseRow);
            auto* ss = static_cast<Db2AdjStorage*>(getSt());
            Db2AdjSparseBucket sp = load_adj<Db2AdjSparseBucket>(ss->sparseBase, spOff);
            Db2AdjSparseResult res{};
            sub_14022D8A0(ss->sparseBase + spOff, &res, const_cast<uint32_t*>(&key));
            if (res.entryPtr == sp.entries + static_cast<uintptr_t>(sp.count * 8u)) {
                T o{}; std::memcpy(&o, &meta.bitOffset, sizeof(T)); return o;
            }
            return load_adj<T>(reinterpret_cast<const uint8_t*>(res.entryPtr), 4u);
        }
        case 3: {
            uint64_t idx = bits_adj(row, meta.bitOffset, meta.bitWidth);
            auto* ps = static_cast<Db2AdjStorage*>(getSt());
            const uint8_t* pal = load_adj<const uint8_t*>(ps->paletteBase, palOff);
            return load_adj<T>(pal, idx * 4u);
        }
        case 5: {
            uint64_t v = bits_adj(row, meta.bitOffset, meta.bitWidth);
            uint32_t sb = 1u << (meta.bitWidth - 1u);
            uint32_t s = (static_cast<uint32_t>(v) ^ sb) - sb;
            if constexpr (FloatCast) return static_cast<T>(static_cast<int32_t>(s));
            T o{}; std::memcpy(&o, &s, sizeof(T)); return o;
        }
        default: return T{};
    }
}

} // namespace

// 0x14128af70 (477B) - sub_14128AF70
uint16_t sub_14128AF70(const void* row) {
    return read_db2_adj<uint16_t, false>(&sub_140825960, static_cast<const uint8_t*>(row), 24u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x1412ade10 (492B) - sub_1412ADE10
uint8_t sub_1412ADE10(const void* row) {
    return read_db2_adj<uint8_t, false>(&sub_140889180, static_cast<const uint8_t*>(row), 8u, 0x188u, 0x180u, 0x280u, 0x40u);
}

// 0x1412af680 (447B) - sub_1412AF680
uint16_t sub_1412AF680(const void* row) {
    return read_db2_adj<uint16_t, false>(&sub_1407D5EB0, static_cast<const uint8_t*>(row), 8u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x1412b19b0 (381B) - sub_1412B19B0
uint32_t sub_1412B19B0(const void* row) {
    return read_db2_adj<uint32_t, false>(&sub_140791100, static_cast<const uint8_t*>(row), 4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141302980 (352B) - sub_141302980
uint16_t sub_141302980(const void* row) {
    return read_db2_adj<uint16_t, false>(&sub_140772AD0, static_cast<const uint8_t*>(row), 32u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x1413d49a0 (492B) - sub_1413D49A0
uint8_t sub_1413D49A0(const void* row) {
    return read_db2_adj<uint8_t, false>(&sub_140714870, static_cast<const uint8_t*>(row), 12u, 0x158u, 0x150u, 0x230u, 0x38u);
}
