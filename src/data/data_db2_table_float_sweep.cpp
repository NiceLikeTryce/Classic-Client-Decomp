#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct Db2FloatRowDesc {
    u8 pad0[0x08];
    const u8* basePtr;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 rowCount;
};

struct Db2FloatPallet {
    u8 pad0[0x90];
    const float* values;
};

struct Db2FloatCommonPair {
    u32 id;
    float val;
};

struct Db2FloatCommonMap {
    const Db2FloatCommonPair* entries;
    u64 count;
};

struct Db2FloatLayout {
    u8 pad0[0x18];
    u32 offsets[32];
};

struct Db2FloatStorage {
    u8 pad0[0x20];
    const Db2FloatLayout* layout;
};

struct Db2FloatMeta {
    u8 pad0[0x08];
    const Db2FloatStorage* storage;
    const u8* fieldTable;
    u8 pad18[0x10];
    const u8* palletBase;
    u8 pad30[0x28];
    const u8* commonBase;
    u8 pad60[0xE0];
    const Db2FloatRowDesc* rowDesc;
};

struct Db2FloatFieldInfo {
    u32 kind;
    u32 bitStart;
    u32 bitWidth;
};

struct Db2FloatIter {
    u64 key;
    const Db2FloatCommonPair* ptr;
};

extern "C" {
u32 db2_row_get_id_v4(const Db2FloatMeta* meta, const u8* row); // 0x140864340
Db2FloatIter* db2_common_find_v4(const Db2FloatCommonMap* map, Db2FloatIter* out, const u32* key); // 0x14022e4a0
const Db2FloatMeta* db2_meta_14071DB80(void); // 0x14071DB80
const Db2FloatMeta* db2_meta_14073D8D0(void); // 0x14073D8D0
const Db2FloatMeta* db2_meta_140798140(void); // 0x140798140
const Db2FloatMeta* db2_meta_1407A0B60(void); // 0x1407A0B60
const Db2FloatMeta* db2_meta_1407A6750(void); // 0x1407A6750
const Db2FloatMeta* db2_meta_1407D5C30(void); // 0x1407D5C30
const Db2FloatMeta* db2_meta_140811F20(void); // 0x140811F20
const Db2FloatMeta* db2_meta_140820F90(void); // 0x140820F90
const Db2FloatMeta* db2_meta_14083B430(void); // 0x14083B430
const Db2FloatMeta* db2_meta_140840800(void); // 0x140840800
const Db2FloatMeta* db2_meta_140843A50(void); // 0x140843A50
const Db2FloatMeta* db2_meta_14088AD90(void); // 0x14088AD90
const Db2FloatMeta* db2_meta_140894490(void); // 0x140894490
const Db2FloatMeta* db2_meta_14089F900(void); // 0x14089F900
}

inline float db2_read_float_field(const Db2FloatMeta* meta, const u8* row, u32 fldOff, u32 palOff, u32 comOff, u32 defIdx) {
    const Db2FloatRowDesc* desc = meta->rowDesc;
    if (!desc || static_cast<u64>(row - desc->basePtr) >= static_cast<u64>(desc->rowCount) * desc->stride) {
        u32 relOff = meta->storage->layout->offsets[defIdx];
        float outVal = 0.0f;
        std::memcpy(&outVal, row + relOff, sizeof(outVal));
        return outVal;
    }
    Db2FloatFieldInfo info{};
    std::memcpy(&info, meta->fieldTable + fldOff, sizeof(info));
    u32 shift = 64u - info.bitWidth;
    u32 bitShift = shift - (info.bitStart & 7u);
    const u8* bytePtr = row + (info.bitStart >> 3);
    u64 rawBits = 0;
    if (info.kind == 1u) {
        std::memcpy(&rawBits, bytePtr, sizeof(rawBits));
        u32 uval = static_cast<u32>((rawBits << bitShift) >> shift);
        float outVal = 0.0f;
        std::memcpy(&outVal, &uval, sizeof(outVal));
        return outVal;
    }
    if (info.kind == 2u) {
        u32 key = db2_row_get_id_v4(meta, row);
        const Db2FloatCommonMap* cmap = reinterpret_cast<const Db2FloatCommonMap*>(meta->commonBase + comOff);
        Db2FloatIter it{};
        db2_common_find_v4(cmap, &it, &key);
        if (it.ptr == cmap->entries + cmap->count) {
            float defVal = 0.0f;
            std::memcpy(&defVal, &info.bitStart, sizeof(defVal));
            return defVal;
        }
        return it.ptr->val;
    }
    if (info.kind == 3u) {
        std::memcpy(&rawBits, bytePtr, sizeof(rawBits));
        u32 idx = static_cast<u32>((rawBits << bitShift) >> shift);
        const float* pal = nullptr;
        std::memcpy(&pal, meta->palletBase + palOff, sizeof(pal));
        return pal[idx];
    }
    if (info.kind == 5u) {
        std::memcpy(&rawBits, bytePtr, sizeof(rawBits));
        u32 signBit = 1u << (info.bitWidth - 1u);
        u32 sval = (static_cast<u32>((rawBits << bitShift) >> shift) ^ signBit) - signBit;
        float outVal = 0.0f;
        std::memcpy(&outVal, &sval, sizeof(outVal));
        return outVal;
    }
    return 0.0f;
}

} // namespace

// 0x1410BA2D0 (real 0x1410BAED0, 510B) — DB2 float getter
extern "C" float db2_get_float_1410BA2D0(const u8* row) {
    return db2_read_float_field(db2_meta_14071DB80(), row, 0x188u, 0x180u, 0x280u, 16u);
}

// 0x1410F0210 (real 0x1410F0E10, 510B) — DB2 float getter
extern "C" float db2_get_float_1410F0210(const u8* row) {
    return db2_read_float_field(db2_meta_140798140(), row, 0x98u, 0x90u, 0xF0u, 6u);
}

// 0x1412FC110 (real 0x1412FCD10, 510B) — DB2 float getter
extern "C" float db2_get_float_1412FC110(const u8* row) {
    return db2_read_float_field(db2_meta_140820F90(), row, 0x98u, 0x90u, 0xF0u, 6u);
}

// 0x1412FC710 (real 0x1412FD310, 510B) — DB2 float getter
extern "C" float db2_get_float_1412FC710(const u8* row) {
    return db2_read_float_field(db2_meta_1407A0B60(), row, 0xB0u, 0xA8u, 0x118u, 7u);
}

// 0x14131F210 (real 0x14131FE10, 510B) — DB2 float getter
extern "C" float db2_get_float_14131F210(const u8* row) {
    return db2_read_float_field(db2_meta_1407D5C30(), row, 0xB0u, 0xA8u, 0x118u, 7u);
}

// 0x14131F410 (real 0x141320010, 510B) — DB2 float getter
extern "C" float db2_get_float_14131F410(const u8* row) {
    return db2_read_float_field(db2_meta_1407D5C30(), row, 0xC8u, 0xC0u, 0x140u, 8u);
}

// 0x14131F610 (real 0x141320210, 510B) — DB2 float getter
extern "C" float db2_get_float_14131F610(const u8* row) {
    return db2_read_float_field(db2_meta_14073D8D0(), row, 0xC8u, 0xC0u, 0x140u, 8u);
}

// 0x14131F810 (real 0x141320410, 510B) — DB2 float getter
extern "C" float db2_get_float_14131F810(const u8* row) {
    return db2_read_float_field(db2_meta_1407D5C30(), row, 0xF8u, 0xF0u, 0x190u, 10u);
}

// 0x141426720 (real 0x141427320, 510B) — DB2 float getter
extern "C" float db2_get_float_141426720(const u8* row) {
    return db2_read_float_field(db2_meta_140840800(), row, 0x98u, 0x90u, 0xF0u, 6u);
}

// 0x141426D20 (real 0x141427920, 510B) — DB2 float getter
extern "C" float db2_get_float_141426D20(const u8* row) {
    return db2_read_float_field(db2_meta_14083B430(), row, 0xB0u, 0xA8u, 0x118u, 7u);
}

// 0x1414D9060 (real 0x1414D9C60, 510B) — DB2 float getter
extern "C" float db2_get_float_1414D9060(const u8* row) {
    return db2_read_float_field(db2_meta_14088AD90(), row, 0x110u, 0x108u, 0x1B8u, 11u);
}

// 0x1414D9260 (real 0x1414D9E60, 510B) — DB2 float getter
extern "C" float db2_get_float_1414D9260(const u8* row) {
    return db2_read_float_field(db2_meta_14088AD90(), row, 0x128u, 0x120u, 0x1E0u, 12u);
}

// 0x1414D9460 (real 0x1414DA060, 510B) — DB2 float getter
extern "C" float db2_get_float_1414D9460(const u8* row) {
    return db2_read_float_field(db2_meta_14088AD90(), row, 0x140u, 0x138u, 0x208u, 13u);
}

// 0x141520F50 (real 0x141521B50, 510B) — DB2 float getter
extern "C" float db2_get_float_141520F50(const u8* row) {
    return db2_read_float_field(db2_meta_140894490(), row, 0x1A0u, 0x198u, 0x2A8u, 17u);
}

// 0x1415419B0 (real 0x1415425B0, 510B) — DB2 float getter
extern "C" float db2_get_float_1415419B0(const u8* row) {
    return db2_read_float_field(db2_meta_140894490(), row, 0x1D0u, 0x1C8u, 0x2F8u, 19u);
}

// 0x141541BB0 (real 0x1415427B0, 510B) — DB2 float getter
extern "C" float db2_get_float_141541BB0(const u8* row) {
    return db2_read_float_field(db2_meta_140894490(), row, 0x1E8u, 0x1E0u, 0x320u, 20u);
}

// 0x1417D1950 (real 0x1417D2550, 510B) — DB2 float getter
extern "C" float db2_get_float_1417D1950(const u8* row) {
    return db2_read_float_field(db2_meta_140843A50(), row, 0xF8u, 0xF0u, 0x190u, 10u);
}

// 0x1417D1B50 (real 0x1417D2750, 510B) — DB2 float getter
extern "C" float db2_get_float_1417D1B50(const u8* row) {
    return db2_read_float_field(db2_meta_140843A50(), row, 0x188u, 0x180u, 0x280u, 16u);
}

// 0x1417D1D50 (real 0x1417D2950, 510B) — DB2 float getter
extern "C" float db2_get_float_1417D1D50(const u8* row) {
    return db2_read_float_field(db2_meta_140843A50(), row, 0x110u, 0x108u, 0x1B8u, 11u);
}

// 0x1417D1F50 (real 0x1417D2B50, 510B) — DB2 float getter
extern "C" float db2_get_float_1417D1F50(const u8* row) {
    return db2_read_float_field(db2_meta_140843A50(), row, 0x128u, 0x120u, 0x1E0u, 12u);
}

// 0x1417D2150 (real 0x1417D2D50, 510B) — DB2 float getter
extern "C" float db2_get_float_1417D2150(const u8* row) {
    return db2_read_float_field(db2_meta_140843A50(), row, 0x140u, 0x138u, 0x208u, 13u);
}

// 0x141A34680 (real 0x141A35280, 510B) — DB2 float getter
extern "C" float db2_get_float_141A34680(const u8* row) {
    return db2_read_float_field(db2_meta_140811F20(), row, 0x98u, 0x90u, 0xF0u, 6u);
}

// 0x141A34880 (real 0x141A35480, 510B) — DB2 float getter
extern "C" float db2_get_float_141A34880(const u8* row) {
    return db2_read_float_field(db2_meta_140811F20(), row, 0xB0u, 0xA8u, 0x118u, 7u);
}

// 0x1423914D0 (real 0x1423920D0, 510B) — DB2 float getter
extern "C" float db2_get_float_1423914D0(const u8* row) {
    return db2_read_float_field(db2_meta_14089F900(), row, 0x200u, 0x1F8u, 0x348u, 21u);
}

// 0x1423916D0 (real 0x1423922D0, 510B) — DB2 float getter
extern "C" float db2_get_float_1423916D0(const u8* row) {
    return db2_read_float_field(db2_meta_14089F900(), row, 0x218u, 0x210u, 0x370u, 22u);
}

// 0x1423918D0 (real 0x1423924D0, 510B) — DB2 float getter
extern "C" float db2_get_float_1423918D0(const u8* row) {
    return db2_read_float_field(db2_meta_14089F900(), row, 0x230u, 0x228u, 0x398u, 23u);
}

// 0x142391AD0 (real 0x1423926D0, 510B) — DB2 float getter
extern "C" float db2_get_float_142391AD0(const u8* row) {
    return db2_read_float_field(db2_meta_14089F900(), row, 0x248u, 0x240u, 0x3C0u, 24u);
}

// 0x142391CD0 (real 0x1423928D0, 510B) — DB2 float getter
extern "C" float db2_get_float_142391CD0(const u8* row) {
    return db2_read_float_field(db2_meta_14089F900(), row, 0x260u, 0x258u, 0x3E8u, 25u);
}

// 0x14249A790 (real 0x14249B390, 510B) — DB2 float getter
extern "C" float db2_get_float_14249A790(const u8* row) {
    return db2_read_float_field(db2_meta_1407A6750(), row, 0x98u, 0x90u, 0xF0u, 6u);
}

// 0x14249A990 (real 0x14249B590, 510B) — DB2 float getter
extern "C" float db2_get_float_14249A990(const u8* row) {
    return db2_read_float_field(db2_meta_1407A6750(), row, 0xB0u, 0xA8u, 0x118u, 7u);
}
