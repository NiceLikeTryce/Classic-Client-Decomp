#include "wow/world.h"

#include <cstdint>

namespace {

struct WorldTableMeta {
    std::uint8_t pad00[0x72];
    std::uint16_t tbl72Hi;
    std::uint32_t tbl74Lo;
    std::uint8_t pad78[0x0A];
    std::uint16_t tbl82Hi;
    std::uint32_t tbl84Lo;
    std::uint8_t pad88[0x0A];
    std::uint16_t tbl92Hi;
    std::uint32_t tbl94Lo;
};

struct WorldTargetWrap {
    std::uint8_t pad00[0x1D8];
    const WorldTableMeta* meta;
};

struct WorldCtxWrap {
    std::uint8_t pad00[0x3D0];
    const WorldTargetWrap* target;
};

struct WorldSrcRecord {
    std::uint8_t tag00;
    std::uint8_t pad01[0x03];
    std::uint16_t groupId;
    std::uint16_t pad06;
    std::uint16_t slotId;
    std::uint16_t idx0A;
    std::uint32_t pad0C;
    std::uint16_t idx10;
    std::uint16_t pad12;
    std::uint16_t idx14;
};

struct WorldCompactEntry {
    std::uint8_t tag00;
    std::uint8_t flags01;
    std::uint16_t pad02;
    std::uint16_t groupId;
    std::uint16_t mapped06;
    std::uint16_t slotId;
    std::uint16_t mapped0A;
};

inline std::uint64_t JoinSplitPtr(std::uint16_t hi, std::uint32_t lo) {
    return (static_cast<std::uint64_t>(hi) << 32) | static_cast<std::uint64_t>(lo);
}

} // namespace

// 0x141133FC0 (209B)
void WorldEntry_PackCompact_141133FC0(const void* ctxPtr, const void* srcPtr, void* outPtr) {
    const auto* ctx = reinterpret_cast<const WorldCtxWrap*>(ctxPtr);
    const auto* src = reinterpret_cast<const WorldSrcRecord*>(srcPtr);
    auto* out = reinterpret_cast<WorldCompactEntry*>(outPtr);
    const WorldTableMeta* meta = ctx->target->meta;

    const auto* tbl92 = reinterpret_cast<const std::uint16_t*>(JoinSplitPtr(meta->tbl92Hi, meta->tbl94Lo));
    const auto* tbl82 = reinterpret_cast<const std::uint16_t*>(JoinSplitPtr(meta->tbl82Hi, meta->tbl84Lo));
    const auto* tbl72 = reinterpret_cast<const std::uint16_t*>(JoinSplitPtr(meta->tbl72Hi, meta->tbl74Lo));

    const std::uint16_t mappedA = tbl92[src->idx14];
    const std::uint16_t mappedB = tbl82[src->idx10];
    const std::uint16_t* attr = tbl72 + static_cast<std::size_t>(src->idx0A) * 2;

    out->tag00 = src->tag00;
    std::uint8_t flags = 0;
    if ((attr[0] & 0x04u) != 0) {
        flags = 1u;
    }
    if (attr[1] == 0) {
        flags |= 2u;
    }
    if ((attr[0] & 0x80u) != 0) {
        flags |= 4u;
        if ((attr[0] & 0x400u) != 0) {
            flags |= 2u;
        }
    }
    out->flags01 = flags;
    out->groupId = src->groupId;
    out->mapped06 = mappedB;
    out->slotId = src->slotId;
    out->mapped0A = mappedA;
}
