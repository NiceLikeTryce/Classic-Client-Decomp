#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (ui): reconstructed DB2 scalar field getters (extra sweep).

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_1407431C0(void); // 0x1407431c0
extern void* sub_14079B330(void); // 0x14079b330
extern void* sub_1407AFDB0(void); // 0x1407afdb0
extern void* sub_1407C1F90(void); // 0x1407c1f90
extern void* sub_1407CE250(void); // 0x1407ce250
extern void* sub_1407E0D70(void); // 0x1407e0d70
extern void* sub_140811320(void); // 0x140811320
extern void* sub_140835F00(void); // 0x140835f00
extern void* sub_140840330(void); // 0x140840330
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

// 0x14162c480 (590B) - sub_14162C480
uint32_t sub_14162C480(const void* row) {
    return read_db2_ex<uint32_t, false>(&sub_14079B330, static_cast<const uint8_t*>(row), 8u, 96u, 96u, 160u, 16u);
}

// 0x1416d1c10 (365B) - sub_1416D1C10
uint16_t sub_1416D1C10(const void* row) {
    return read_db2_ex<uint16_t, false>(&sub_1407C1F90, static_cast<const uint8_t*>(row), 0u, 72u, 72u, 120u, 12u);
}

// 0x1416d1de0 (381B) - sub_1416D1DE0
uint16_t sub_1416D1DE0(const void* row) {
    return read_db2_ex<uint16_t, false>(&sub_1407C1F90, static_cast<const uint8_t*>(row), 0u, 0u, 0u, 0u, 0u);
}

// 0x141749350 (511B) - sub_141749350
uint16_t sub_141749350(const void* row) {
    return read_db2_ex<uint16_t, true>(&sub_1407AFDB0, static_cast<const uint8_t*>(row), 0u, 0u, 0u, 0u, 0u);
}

// 0x141781740 (942B) - sub_141781740
uint16_t sub_141781740(const void* row) {
    return read_db2_ex<uint16_t, false>(&sub_1407E0D70, static_cast<const uint8_t*>(row), 8u, 72u, 72u, 120u, 12u);
}

// 0x14179d640 (1054B) - sub_14179D640
uint32_t sub_14179D640(const void* row) {
    return read_db2_ex<uint32_t, false>(&sub_1407CE250, static_cast<const uint8_t*>(row), 4u, 264u, 264u, 440u, 44u);
}

// 0x1417e36c0 (317B) - sub_1417E36C0
uint16_t sub_1417E36C0(const void* row) {
    return read_db2_ex<uint16_t, false>(&sub_140835F00, static_cast<const uint8_t*>(row), 0u, 0u, 0u, 0u, 0u);
}

// 0x1417e3de0 (910B) - sub_1417E3DE0
uint32_t sub_1417E3DE0(const void* row) {
    return read_db2_ex<uint32_t, false>(&sub_140840330, static_cast<const uint8_t*>(row), 0u, 48u, 48u, 80u, 8u);
}

// 0x141a332d0 (588B) - sub_141A332D0
uint8_t sub_141A332D0(const void* row) {
    return read_db2_ex<uint8_t, true>(&sub_140811320, static_cast<const uint8_t*>(row), 0u, 264u, 264u, 440u, 44u);
}

// 0x1417a6a10 (501B) - sub_1417A6A10
uint8_t sub_1417A6A10(const void* row) {
    return read_db2_ex<uint8_t, true>(&sub_1407431C0, static_cast<const uint8_t*>(row), 0u, 24u, 24u, 40u, 4u);
}

} // namespace wow
