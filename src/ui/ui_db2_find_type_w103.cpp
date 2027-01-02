// 0x141969230 (1098B) - Db2_FindFirstEnabledByType
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>

namespace wow {

namespace {

struct Db2SpecIter {
    int32_t id;
    uint32_t pad;
    void* db2;
};

struct HashSlot {
    int32_t key;
    uint8_t val;
    uint8_t pad[3];
};

using FnSpecIterInit = const int32_t* (*)(void* iter, void* outCtx);
using FnGetDb2Meta = uint8_t* (*)();
using FnDb2GetKey = int32_t (*)(uint8_t* meta, const uint8_t* rec);

inline uint64_t MixKey64(int64_t k) {
    uint64_t x = static_cast<uint64_t>(k);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

inline uint64_t ReadBits(const uint8_t* rec, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t rshift = 64 - bitWidth;
    uint32_t lshift = rshift - (bitOff & 7);
    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
    return (raw << lshift) >> rshift;
}

inline uint8_t ReadCompressedU8(uint8_t* meta, const uint8_t* rec, uint32_t infoOff, uint32_t palOff, uint32_t mapOff) {
    const uint8_t* info = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiDb2FindType_MetaLayout*>(meta)->off_0x10_void);
    uint32_t mode = *reinterpret_cast<const uint32_t*>(info + infoOff + 0x08);
    uint32_t bitOff = *reinterpret_cast<const uint32_t*>(info + infoOff + 0x0C);
    uint32_t bitWidth = *reinterpret_cast<const uint32_t*>(info + infoOff + 0x10);

    switch (mode) {
        case 1:
            return static_cast<uint8_t>(ReadBits(rec, bitOff, bitWidth));
        case 2: {
            int64_t key = reinterpret_cast<FnDb2GetKey>(0x140864340)(meta, rec);
            const uint8_t* mapBase = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiDb2FindType_MetaLayout*>(meta)->off_0x58_void);
            uint64_t cap = *reinterpret_cast<const uint64_t*>(mapBase + mapOff);
            const auto* slots = *reinterpret_cast<const HashSlot* const*>(mapBase + mapOff + 8);
            uint64_t hasExtra = *reinterpret_cast<const uint64_t*>(mapBase + mapOff + 0x18);
            uint64_t mask = cap - 1;
            uint64_t idx = MixKey64(key) & mask;
            uint64_t step = 0;
            while (slots[idx].key != -2) {
                if (!hasExtra || (slots[idx].key != -3 && slots[idx].key == static_cast<int32_t>(key))) {
                    return slots[idx].val;
                }
                ++step;
                idx = (idx + step) & mask;
            }
            return static_cast<uint8_t>(bitOff & 0xFF);
        }
        case 3: {
            uint64_t palIdx = ReadBits(rec, bitOff, bitWidth);
            const uint8_t* palBase = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiDb2FindType_MetaLayout*>(meta)->off_0x28_void);
            const uint8_t* pal = *reinterpret_cast<const uint8_t* const*>(palBase + palOff);
            return pal[palIdx * 4];
        }
        case 5: {
            uint8_t sign = static_cast<uint8_t>(1u << (bitWidth - 1));
            uint8_t v = static_cast<uint8_t>(ReadBits(rec, bitOff, bitWidth));
            return static_cast<uint8_t>((v ^ sign) - sign);
        }
        default:
            return 0;
    }
}

inline uint8_t ReadFieldU8(const uint8_t* rec, uint32_t infoOff, uint32_t palOff, uint32_t mapOff, uint32_t rawIdxOff) {
    uint8_t* meta = reinterpret_cast<FnGetDb2Meta>(0x140807110)();
    const uint8_t* tbl = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiDb2FindType_MetaLayout*>(meta)->off_0x140_void);
    if (tbl) {
        uint32_t span = reinterpret_cast<const UiDb2FindType_TblLayout*>(tbl)->off_0x40_uint32_t *
                        reinterpret_cast<const UiDb2FindType_TblLayout*>(tbl)->off_0x30_uint32_t;
        uintptr_t diff = reinterpret_cast<uintptr_t>(rec) - reinterpret_cast<const UiDb2FindType_TblLayout*>(tbl)->off_0x8_uintptr_t;
        if (diff < span) {
            return ReadCompressedU8(meta, rec, infoOff, palOff, mapOff);
        }
    }
    const uint8_t* base = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiDb2FindType_MetaLayout*>(meta)->off_0x8_void);
    const uint8_t* offs = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiDb2FindType_BaseLayout*>(base)->off_0x20_void);
    return rec[*reinterpret_cast<const uint32_t*>(offs + rawIdxOff)];
}

} // namespace

const uint8_t* Db2_FindFirstEnabledByType(uint32_t targetType) {
    void* db2 = *reinterpret_cast<void**>(0x142D05370);
    if (!db2) {
        return nullptr;
    }

    int32_t ctx = 0;
    Db2SpecIter it{-2, 0, db2};
    it.id = *reinterpret_cast<FnSpecIterInit>(0x1408830F0)(&it, &ctx);
    while (it.id != -2) {
        auto getRec = *reinterpret_cast<const uint8_t* (**)(void*, int32_t*)>(
            *reinterpret_cast<uintptr_t*>(it.db2) + 0x58);
        const uint8_t* rec = getRec(it.db2, &it.id);
        uint8_t typeVal = ReadFieldU8(rec, 0x00, 0x00, 0x00, 0x00);
        if (typeVal == targetType) {
            uint8_t enabled = ReadFieldU8(rec, 0x30, 0x30, 0x50, 0x08);
            if (enabled != 0) {
                return rec;
            }
        }

        auto next = *reinterpret_cast<void (**)(void*, int32_t*)>(
            *reinterpret_cast<uintptr_t*>(it.db2) + 0x50);
        next(it.db2, &it.id);
    }
    return nullptr;
}

} // namespace wow
