#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (unit): reconstructed DB2 scalar field getters (extra sweep).

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_14073A4A0(void); // 0x14073a4a0
extern void* sub_14073B740(void); // 0x14073b740
extern void* sub_14073E260(void); // 0x14073e260
extern void* sub_1407A1C40(void); // 0x1407a1c40
extern void* sub_1407F4F40(void); // 0x1407f4f40
extern void* sub_1408320B0(void); // 0x1408320b0
}

namespace {

struct Db2ExMeta { uint8_t pad00[0x08]; uint32_t storageType; uint32_t bitOffset; uint32_t bitWidth; };
struct Db2ExRowTable { uint8_t pad00[0x08]; uintptr_t rowBase; uint8_t pad10[0x20]; uint32_t rowStride; uint8_t pad34[0x0C]; uint32_t rowCount; };
struct Db2ExSparseBucket { uint64_t count; uintptr_t entries; };
struct Db2ExSparseResult { uint64_t hash; uintptr_t entryPtr; };
struct Db2ExFallback { uint8_t pad00[0x20]; const uint32_t* offsets; };
struct Db2ExStorage {
    uint8_t pad00[0x08]; const Db2ExFallback* fallback; const uint8_t* fieldMetaBase;
    uint8_t pad18[0x10]; const uint8_t* paletteBase; uint8_t pad30[0x28];
    uint8_t* sparseBase; uint8_t pad60[0xE0]; const Db2ExRowTable* table;
};

template <typename T>
inline T load_ex(const uint8_t* p, size_t off) { T o{}; std::memcpy(&o, p + off, sizeof(T)); return o; }

inline uint64_t bits_ex(const uint8_t* row, uint32_t bitOff, uint32_t bitW) {
    uint32_t sr = 64u - bitW; uint32_t sl = sr - (bitOff & 7u);
    return (load_ex<uint64_t>(row, bitOff >> 3) << sl) >> sr;
}

template <typename T, bool LoadU32Trunc>
T read_db2_ex(void* (*getSt)(), const uint8_t* row, uint32_t rowAdj,
              uint32_t metaOff, uint32_t palOff, uint32_t spOff, uint32_t fbOff) {
    auto* st = static_cast<Db2ExStorage*>(getSt());
    const uint8_t* baseRow = row - rowAdj;
    const Db2ExRowTable* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(baseRow) - tbl->rowBase) >= static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fb = static_cast<Db2ExStorage*>(getSt());
        uint32_t off = load_ex<uint32_t>(reinterpret_cast<const uint8_t*>(fb->fallback->offsets), fbOff);
        if constexpr (LoadU32Trunc) return static_cast<T>(load_ex<uint32_t>(baseRow, off));
        return load_ex<T>(baseRow, off);
    }
    auto* ms = static_cast<Db2ExStorage*>(getSt());
    Db2ExMeta meta = load_ex<Db2ExMeta>(ms->fieldMetaBase, metaOff);
    switch (meta.storageType) {
        case 1: {
            uint64_t v = bits_ex(row, meta.bitOffset, meta.bitWidth);
            uint32_t u = static_cast<uint32_t>(v);
            if constexpr (LoadU32Trunc) return static_cast<T>(u);
            T o{}; std::memcpy(&o, &u, sizeof(T)); return o;
        }
        case 2: {
            uint32_t key = sub_140863740(reinterpret_cast<Db2TableMeta*>(ms), baseRow);
            auto* ss = static_cast<Db2ExStorage*>(getSt());
            Db2ExSparseBucket sp = load_ex<Db2ExSparseBucket>(ss->sparseBase, spOff);
            Db2ExSparseResult res{};
            sub_14022D8A0(ss->sparseBase + spOff, &res, const_cast<uint32_t*>(&key));
            if (res.entryPtr == sp.entries + static_cast<uintptr_t>(sp.count * 8u)) {
                if constexpr (LoadU32Trunc) return static_cast<T>(meta.bitOffset);
                T o{}; std::memcpy(&o, &meta.bitOffset, sizeof(T)); return o;
            }
            if constexpr (LoadU32Trunc) return static_cast<T>(load_ex<uint32_t>(reinterpret_cast<const uint8_t*>(res.entryPtr), 4u));
            return load_ex<T>(reinterpret_cast<const uint8_t*>(res.entryPtr), 4u);
        }
        case 3: {
            uint64_t idx = bits_ex(row, meta.bitOffset, meta.bitWidth);
            auto* ps = static_cast<Db2ExStorage*>(getSt());
            const uint8_t* pal = load_ex<const uint8_t*>(ps->paletteBase, palOff);
            if constexpr (LoadU32Trunc) return static_cast<T>(load_ex<uint32_t>(pal, idx * 4u));
            return load_ex<T>(pal, idx * 4u);
        }
        case 5: {
            uint64_t v = bits_ex(row, meta.bitOffset, meta.bitWidth);
            uint32_t sb = 1u << (meta.bitWidth - 1u);
            uint32_t s = (static_cast<uint32_t>(v) ^ sb) - sb;
            if constexpr (LoadU32Trunc) return static_cast<T>(s);
            T o{}; std::memcpy(&o, &s, sizeof(T)); return o;
        }
        default: return T{};
    }
}

} // namespace

namespace wow {

// 0x14128ad80 (973B) - sub_14128AD80
uint16_t sub_14128AD80(const void* row) {
    return read_db2_ex<uint16_t, false>(&sub_1407F4F40, static_cast<const uint8_t*>(row), 0u, 192u, 192u, 320u, 32u);
}

// 0x141290d30 (988B) - sub_141290D30
float sub_141290D30(const void* row) {
    return read_db2_ex<float, false>(&sub_14073A4A0, static_cast<const uint8_t*>(row), 0u, 240u, 240u, 400u, 40u);
}

// 0x141290f30 (476B) - sub_141290F30
float sub_141290F30(const void* row) {
    return read_db2_ex<float, false>(&sub_14073B740, static_cast<const uint8_t*>(row), 0u, 240u, 240u, 400u, 40u);
}

// 0x1412abec0 (976B) - sub_1412ABEC0
uint8_t sub_1412ABEC0(const void* row) {
    return read_db2_ex<uint8_t, false>(&sub_14073E260, static_cast<const uint8_t*>(row), 0u, 192u, 192u, 320u, 32u);
}

// 0x1412afa80 (319B) - sub_1412AFA80
uint16_t sub_1412AFA80(const void* row) {
    return read_db2_ex<uint16_t, false>(&sub_1408320B0, static_cast<const uint8_t*>(row), 0u, 0u, 0u, 0u, 0u);
}

// 0x1414074c0 (320B) - sub_1414074C0
uint32_t sub_1414074C0(const void* row) {
    return read_db2_ex<uint32_t, false>(&sub_1407A1C40, static_cast<const uint8_t*>(row), 0u, 0u, 0u, 0u, 0u);
}

} // namespace wow
