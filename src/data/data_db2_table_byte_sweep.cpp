#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace {

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct Db2ByteRowDesc {
    u8 pad0[0x08];
    const u8* basePtr;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 rowCount;
};

struct Db2ByteCommonPair {
    u32 id;
    u32 val;
};

struct Db2ByteCommonMap {
    const Db2ByteCommonPair* entries;
    u64 count;
};

struct Db2ByteMeta {
    u8 pad0[0x08];
    const u8* storage;
    const u8* fieldTable;
    u8 pad18[0x10];
    const u8* palletBase;
    u8 pad30[0x28];
    const u8* commonBase;
    u8 pad60[0xE0];
    const Db2ByteRowDesc* rowDesc;
};

struct Db2ByteFieldInfo {
    u32 kind;
    u32 bitStart;
    u32 bitWidth;
};

extern "C" {
const Db2ByteMeta* db2_bmeta_1407B7FF0(void); // 0x1407B7FF0
const Db2ByteMeta* db2_bmeta_140890600(void); // 0x140890600
const Db2ByteMeta* db2_bmeta_140894490(void); // 0x140894490
const Db2ByteMeta* db2_bmeta_140897D90(void); // 0x140897D90
}

inline u8 db2_read_byte_field(const Db2ByteMeta* meta, const u8* row, u32 fldOff, u32 palOff) {
    const Db2ByteRowDesc* desc = meta->rowDesc;
    if (!desc || static_cast<u64>(row - desc->basePtr) >= static_cast<u64>(desc->rowCount) * desc->stride) {
        return 0;
    }
    Db2ByteFieldInfo info{};
    std::memcpy(&info, meta->fieldTable + fldOff, sizeof(info));
    u32 shift = 64u - info.bitWidth;
    u32 bitShift = shift - (info.bitStart & 7u);
    const u8* bytePtr = row + (info.bitStart >> 3);
    u64 rawBits = 0;
    std::memcpy(&rawBits, bytePtr, sizeof(rawBits));
    u32 val = static_cast<u32>((rawBits << bitShift) >> shift);
    if (info.kind == 1u) {
        return static_cast<u8>(val);
    }
    if (info.kind == 3u) {
        const u32* pal = nullptr;
        std::memcpy(&pal, meta->palletBase + palOff, sizeof(pal));
        return static_cast<u8>(pal[val]);
    }
    if (info.kind == 5u) {
        u32 signBit = 1u << (info.bitWidth - 1u);
        return static_cast<u8>((val ^ signBit) - signBit);
    }
    return 0;
}

} // namespace

// 0x1413DB2B0 (real 0x1413DBEB0, 283B) — DB2 byte getter
extern "C" u8 db2_get_byte_1413DB2B0(const u8* row) {
    return db2_read_byte_field(db2_bmeta_1407B7FF0(), row, 0xB0u, 0xA8u);
}

// 0x141519260 (real 0x141519E60, 283B) — DB2 byte getter
extern "C" u8 db2_get_byte_141519260(const u8* row) {
    return db2_read_byte_field(db2_bmeta_140897D90(), row, 0x128u, 0x120u);
}

// 0x141519460 (real 0x14151A060, 283B) — DB2 byte getter
extern "C" u8 db2_get_byte_141519460(const u8* row) {
    return db2_read_byte_field(db2_bmeta_140894490(), row, 0xE0u, 0xD8u);
}

// 0x141535510 (real 0x141536110, 283B) — DB2 byte getter
extern "C" u8 db2_get_byte_141535510(const u8* row) {
    return db2_read_byte_field(db2_bmeta_140890600(), row, 0x98u, 0x90u);
}
