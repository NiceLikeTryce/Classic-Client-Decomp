#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters verified against orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_14071B9F0();
void* sub_1407563B0();
void* sub_1407599E0();
void* sub_140763610();
void* sub_140765E40();
void* sub_14076A5B0();
void* sub_14077FFC0();
void* sub_140781F30();
void* sub_140791100();
void* sub_14079D1A0();
void* sub_1407A5420();
void* sub_1407B1340();
void* sub_1407B5F70();
void* sub_1407CB590();
void* sub_1407E7E90();
void* sub_14081A340();
void* sub_14081D6C0();
void* sub_14082B130();
void* sub_14082C6C0();
void* sub_14083C170();
void* sub_140842E50();
void* sub_140888A50();
}

namespace {

struct Db2ScalarMeta {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2RowTable {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};

struct Db2SparseBucket {
    uint64_t count;
    uintptr_t entries;
};

struct Db2SparseResult {
    uint64_t hash;
    uintptr_t entryPtr;
};

struct Db2FallbackInfo {
    uint8_t pad00[0x20];
    const uint32_t* offsets;
};

struct Db2ScalarStorage {
    uint8_t pad00[0x08];
    const Db2FallbackInfo* fallback;
    const uint8_t* fieldMetaBase;
    uint8_t pad18[0x10];
    const uint8_t* paletteBase;
    uint8_t pad30[0x28];
    uint8_t* sparseBase;
    uint8_t pad60[0xE0];
    const Db2RowTable* table;
};

uint64_t extract_bits(const uint8_t* row, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOff & 7u);
    uint64_t word = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
    return (word << shiftL) >> shiftR;
}

template <typename T, bool FloatCast>
T read_db2_scalar(void* (*getStorage)(), const uint8_t* row, uint32_t rowAdj,
                  uint32_t metaOff, uint32_t palOff, uint32_t sparseOff, uint32_t fbOff) {
    auto* st = static_cast<Db2ScalarStorage*>(getStorage());
    const uint8_t* baseRow = row - rowAdj;
    const Db2RowTable* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(baseRow) - tbl->rowBase) >=
                    static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fbSt = static_cast<Db2ScalarStorage*>(getStorage());
        uint32_t off = *reinterpret_cast<const uint32_t*>(
            reinterpret_cast<const uint8_t*>(fbSt->fallback->offsets) + fbOff);
        return *reinterpret_cast<const T*>(baseRow + off);
    }
    auto* metaSt = static_cast<Db2ScalarStorage*>(getStorage());
    const auto* meta = reinterpret_cast<const Db2ScalarMeta*>(metaSt->fieldMetaBase + metaOff);
    switch (meta->storageType) {
        case 1: {
            uint64_t v = extract_bits(row, meta->bitOffset, meta->bitWidth);
            if constexpr (FloatCast) {
                return static_cast<T>(static_cast<uint32_t>(v));
            } else {
                uint32_t u = static_cast<uint32_t>(v);
                T out{};
                std::memcpy(&out, &u, sizeof(T));
                return out;
            }
        }
        case 2: {
            uint32_t key = sub_140863740(metaSt, baseRow);
            auto* spSt = static_cast<Db2ScalarStorage*>(getStorage());
            auto* sp = reinterpret_cast<Db2SparseBucket*>(spSt->sparseBase + sparseOff);
            Db2SparseResult res{};
            sub_14022D8A0(sp, &res, &key);
            uintptr_t end = sp->entries + static_cast<uintptr_t>(sp->count * 8u);
            if (res.entryPtr == end) {
                T out{};
                std::memcpy(&out, &meta->bitOffset, sizeof(T));
                return out;
            }
            return *reinterpret_cast<const T*>(res.entryPtr + 4u);
        }
        case 3: {
            uint64_t idx = extract_bits(row, meta->bitOffset, meta->bitWidth);
            auto* palSt = static_cast<Db2ScalarStorage*>(getStorage());
            const auto* pal = *reinterpret_cast<const uint8_t* const*>(palSt->paletteBase + palOff);
            return *reinterpret_cast<const T*>(pal + idx * 4u);
        }
        case 5: {
            uint64_t v = extract_bits(row, meta->bitOffset, meta->bitWidth);
            uint32_t signBit = 1u << (meta->bitWidth - 1u);
            uint32_t s = (static_cast<uint32_t>(v) ^ signBit) - signBit;
            if constexpr (FloatCast) {
                return static_cast<T>(static_cast<int32_t>(s));
            } else {
                T out{};
                std::memcpy(&out, &s, sizeof(T));
                return out;
            }
        }
        default:
            return T{};
    }
}

}  // namespace

// 0x1417CB590 (445B) - ui_db2_get_1417CB590
uint32_t ui_db2_get_1417CB590(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140781F30, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1417CFC70 (481B) - ui_db2_get_1417CFC70
uint32_t ui_db2_get_1417CFC70(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140842E50, row, 0x0u, 0x98u, 0x90u, 0xF0u, 0x18u);
}

// 0x1417CFE60 (481B) - ui_db2_get_1417CFE60
uint32_t ui_db2_get_1417CFE60(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140842E50, row, 0x0u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x1417D0050 (481B) - ui_db2_get_1417D0050
uint32_t ui_db2_get_1417D0050(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140842E50, row, 0x0u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x1417D0240 (481B) - ui_db2_get_1417D0240
uint32_t ui_db2_get_1417D0240(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140842E50, row, 0x0u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x1417D6020 (513B) - ui_db2_get_1417D6020
uint32_t ui_db2_get_1417D6020(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140763610, row, 0x20u, 0x110u, 0x108u, 0x1B8u, 0x2Cu);
}

// 0x1417DADB0 (489B) - ui_db2_get_1417DADB0
uint8_t ui_db2_get_1417DADB0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14077FFC0, row, 0x4u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x141811920 (516B) - ui_db2_get_141811920
uint8_t ui_db2_get_141811920(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140765E40, row, 0x8u, 0x98u, 0x90u, 0xF0u, 0x18u);
}

// 0x1418289F0 (480B) - ui_db2_get_1418289F0
uint8_t ui_db2_get_1418289F0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14079D1A0, row, 0x4u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14182F170 (477B) - ui_db2_get_14182F170
uint32_t ui_db2_get_14182F170(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14081A340, row, 0x8u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14182F350 (445B) - ui_db2_get_14182F350
uint32_t ui_db2_get_14182F350(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14082B130, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14184DB50 (484B) - ui_db2_get_14184DB50
uint8_t ui_db2_get_14184DB50(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14071B9F0, row, 0x0u, 0x170u, 0x168u, 0x258u, 0x3Cu);
}

// 0x14184E100 (518B) - ui_db2_get_14184E100
float ui_db2_get_14184E100(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_140791100, row, 0x4u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x141862EC0 (448B) - ui_db2_get_141862EC0
uint8_t ui_db2_get_141862EC0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14082C6C0, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141863080 (451B) - ui_db2_get_141863080
uint8_t ui_db2_get_141863080(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14082C6C0, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x14186CBC0 (513B) - ui_db2_get_14186CBC0
uint32_t ui_db2_get_14186CBC0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407A5420, row, 0xCu, 0x128u, 0x120u, 0x1E0u, 0x30u);
}

// 0x141876080 (480B) - ui_db2_get_141876080
uint8_t ui_db2_get_141876080(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407599E0, row, 0x4u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141876260 (477B) - ui_db2_get_141876260
uint32_t ui_db2_get_141876260(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407563B0, row, 0x8u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141876620 (486B) - ui_db2_get_141876620
uint32_t ui_db2_get_141876620(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407563B0, row, 0x8u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x141876810 (513B) - ui_db2_get_141876810
uint32_t ui_db2_get_141876810(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407599E0, row, 0x4u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x14187ADC0 (486B) - ui_db2_get_14187ADC0
uint32_t ui_db2_get_14187ADC0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14081D6C0, row, 0x10u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x14187AFB0 (510B) - ui_db2_get_14187AFB0
uint32_t ui_db2_get_14187AFB0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14081D6C0, row, 0x10u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x14187B1B0 (513B) - ui_db2_get_14187B1B0
uint32_t ui_db2_get_14187B1B0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14081D6C0, row, 0x10u, 0x98u, 0x90u, 0xF0u, 0x18u);
}

// 0x1418A0C50 (513B) - ui_db2_get_1418A0C50
uint8_t ui_db2_get_1418A0C50(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407B1340, row, 0x14u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x1418B93A0 (486B) - ui_db2_get_1418B93A0
uint32_t ui_db2_get_1418B93A0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14076A5B0, row, 0x10u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x1418BD9F0 (445B) - ui_db2_get_1418BD9F0
uint32_t ui_db2_get_1418BD9F0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14083C170, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1418C86F0 (448B) - ui_db2_get_1418C86F0
uint32_t ui_db2_get_1418C86F0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407E7E90, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1418D5A40 (513B) - ui_db2_get_1418D5A40
uint32_t ui_db2_get_1418D5A40(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140888A50, row, 0x18u, 0x1D0u, 0x1C8u, 0x2F8u, 0x4Cu);
}

// 0x1418F9FD0 (481B) - ui_db2_get_1418F9FD0
uint8_t ui_db2_get_1418F9FD0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407B5F70, row, 0x0u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x141918F70 (477B) - ui_db2_get_141918F70
uint32_t ui_db2_get_141918F70(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407CB590, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}
