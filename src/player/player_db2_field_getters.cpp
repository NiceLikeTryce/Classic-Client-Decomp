#include "wow/player.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (player): reconstructed DB2 scalar field getters (field index & row-offset variants).

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

struct FieldMeta {
    u8 pad00[0x08];
    u32 storageType; // 0x08
    u32 bitOffset;   // 0x0C
    u32 bitWidth;    // 0x10
};

struct SparseIter {
    u64 hash;
    const u8* entry;
};

} // namespace

struct Db2TableMeta;

extern "C" {

extern void* sub_14071C120(void); // 0x14071c120
extern void* sub_140827120(void); // 0x140827120
extern void* sub_1407C7E80(void); // 0x1407c7e80
extern void* sub_14075B390(void); // 0x14075b390
extern bool sub_14124A2D0(void* db, const u8* baseRow); // 0x14124a2d0
extern u32 sub_1412445C0(void* db, u32 fieldIdx); // 0x1412445c0
extern uint32_t sub_141243920(void*); // 0x141243920
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_141243AB0(void* db, u32 fieldIdx); // 0x141243ab0
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern SparseIter* sub_14125DC98(void* map, SparseIter* outIter); // 0x14125dc98
extern u32 sub_141242080(const u8* row, u32 bitOff, u32 bitWidth); // 0x141242080
extern const u32* const* sub_141245650(void* db, u32 fieldIdx); // 0x141245650
extern uint32_t sub_1401FEC30(const void* ptr); // 0x1401fec30
extern bool sub_14022A910(void*); // 0x14022a910

} // extern "C"

namespace {

inline u8 read_u8_14022a910(const void* p) { return sub_14022A910(const_cast<void*>(p)) ? 1u : 0u; }

template <typename T, T (*ReadPtr)(const void*)>
T read_player_db2_field(void* (*getDb)(), const u8* row, u32 rowAdj, u32 fieldIdx) {
    const u8* baseRow = row - rowAdj;
    if (!sub_14124A2D0(getDb(), baseRow)) {
        u32 off = sub_1412445C0(getDb(), fieldIdx);
        return *reinterpret_cast<const T*>(baseRow + off);
    }
    FieldMeta* meta = reinterpret_cast<FieldMeta*>(static_cast<uintptr_t>(sub_141243920(getDb())));
    switch (meta->storageType) {
        case 1u:
            return static_cast<T>(sub_141242080(row, meta->bitOffset, meta->bitWidth));
        case 2u: {
            u32 key = sub_140863740(reinterpret_cast<Db2TableMeta*>(getDb()), baseRow);
            void* spMap = sub_141243AB0(getDb(), fieldIdx);
            SparseIter it{};
            SparseIter endIt{};
            sub_14022D8A0(spMap, &it, const_cast<uint32_t*>(&key));
            SparseIter* endPtr = sub_14125DC98(spMap, &endIt);
            if (it.entry == endPtr->entry) {
                return ReadPtr(&meta->bitOffset);
            }
            return ReadPtr(it.entry + 4u);
        }
        case 3u: {
            u32 idx = sub_141242080(row, meta->bitOffset, meta->bitWidth);
            const u32* const* pal = sub_141245650(getDb(), fieldIdx);
            return ReadPtr((*pal) + idx);
        }
        case 5u: {
            u32 signBit = 1u << (meta->bitWidth - 1u);
            u32 val = sub_141242080(row, meta->bitOffset, meta->bitWidth);
            return static_cast<T>((val ^ signBit) - signBit);
        }
        default:
            return static_cast<T>(0);
    }
}

} // namespace

// 0x1411fd4c4 (717B) - sub_1411FD4C4
u32 sub_1411FD4C4(const void* row) {
    return read_player_db2_field<u32, &sub_1401FEC30>(&sub_14071C120, static_cast<const u8*>(row), 0x18u, 2u);
}

// 0x1411fcc54 (717B) - sub_1411FCC54
u32 sub_1411FCC54(const void* row) {
    return read_player_db2_field<u32, &sub_1401FEC30>(&sub_140827120, static_cast<const u8*>(row), 0x04u, 1u);
}

// 0x1411fa324 (717B) - sub_1411FA324
u8 sub_1411FA324(const void* row) {
    return read_player_db2_field<u8, &read_u8_14022a910>(&sub_1407C7E80, static_cast<const u8*>(row), 0x14u, 6u);
}

// 0x1411fa5f4 (701B) - sub_1411FA5F4
u8 sub_1411FA5F4(const void* row) {
    return read_player_db2_field<u8, &read_u8_14022a910>(&sub_14075B390, static_cast<const u8*>(row), 0x00u, 0u);
}

} // namespace wow
