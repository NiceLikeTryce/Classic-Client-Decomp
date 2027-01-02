#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (ui): reconstructed row-offset DB2 scalar field getters

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_14075D9C0(void); // 0x14075d9c0
extern void* sub_140791100(void); // 0x140791100
extern void* sub_14079B330(void); // 0x14079b330
extern void* sub_1407CE250(void); // 0x1407ce250
extern void* sub_1407ED0F0(void); // 0x1407ed0f0
extern void* sub_1407FBF80(void); // 0x1407fbf80
extern void* sub_14081D6C0(void); // 0x14081d6c0
extern void* sub_140839E80(void); // 0x140839e80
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

// 0x141645a00 (448B) - sub_141645840
uint8_t sub_141645840(const void* row) {
    return read_db2_adj<uint8_t, false>(&sub_1407ED0F0, static_cast<const uint8_t*>(row), 4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1416463c0 (477B) - sub_1416463C0
uint16_t sub_1416463C0(const void* row) {
    return read_db2_adj<uint16_t, false>(&sub_1407FBF80, static_cast<const uint8_t*>(row), 4u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14174c5c0 (477B) - sub_14174C5C0
uint16_t sub_14174C5C0(const void* row) {
    return read_db2_adj<uint16_t, false>(&sub_14079B330, static_cast<const uint8_t*>(row), 8u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14179d850 (526B) - sub_14179D850
uint32_t sub_14179D850(const void* row) {
    return read_db2_adj<uint32_t, false>(&sub_1407CE250, static_cast<const uint8_t*>(row), 4u, 0x128u, 0x120u, 0x1E0u, 0x30u);
}

// 0x1417e3c00 (384B) - sub_1417E3C00
uint32_t sub_1417E3C00(const void* row) {
    return read_db2_adj<uint32_t, false>(&sub_140839E80, static_cast<const uint8_t*>(row), 4u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141811b30 (477B) - sub_141811B30
uint16_t sub_141811B30(const void* row) {
    return read_db2_adj<uint16_t, false>(&sub_14075D9C0, static_cast<const uint8_t*>(row), 4u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14184df10 (496B) - sub_14184DF10
uint32_t sub_14184DF10(const void* row) {
    return read_db2_adj<uint32_t, false>(&sub_140791100, static_cast<const uint8_t*>(row), 4u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x14187abb0 (510B) - sub_14187ABB0
uint32_t sub_14187ABB0(const void* row) {
    return read_db2_adj<uint32_t, false>(&sub_14081D6C0, static_cast<const uint8_t*>(row), 16u, 0xF8u, 0xF0u, 0x190u, 0x28u);
}
