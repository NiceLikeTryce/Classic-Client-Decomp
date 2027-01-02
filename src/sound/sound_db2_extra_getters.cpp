#include "wow/sound.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (sound): reconstructed DB2 scalar field getters (extra sweep).

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_140893890(void); // 0x140893890
extern void* sub_140897190(void); // 0x140897190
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

// 0x141519260 (518B) - sub_141519260
uint8_t sub_141519260(const void* row) {
    return read_db2_ex<uint8_t, true>(&sub_140897190, static_cast<const uint8_t*>(row), 0u, 288u, 288u, 480u, 48u);
}

// 0x141519460 (518B) - sub_141519460
uint8_t sub_141519460(const void* row) {
    return read_db2_ex<uint8_t, true>(&sub_140893890, static_cast<const uint8_t*>(row), 0u, 216u, 216u, 360u, 36u);
}

} // namespace wow
