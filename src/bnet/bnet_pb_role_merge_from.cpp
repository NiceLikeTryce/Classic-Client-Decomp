// Battle.net.aurora/include/bgs/low/pb/client/role_types.pb.h
// Rebuilt 1-to-1 from 0x141EA6810 (271B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct PbSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t capAndFlag;
    char inlineBuf[16];
};

struct PbUnknownFieldSet {
    void* ptr;
};

struct PbRoleMsg {
    PbUnknownFieldSet unknownFields; // +0x08
    u32 hasBits;                     // +0x10
    u32 pad14;
    PbSmallStr* name;                // +0x18
    u8 pad20[0x2C];
    u32 roleId;                      // +0x4C
    u8 required;                     // +0x50
    u8 unique;                       // +0x51
    u8 pad52[0x32];
    u32 assignableRole;              // +0x84
};

extern "C" {
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
}

static const char* kRoleFile = "role_types.pb.h";
static PbSmallStr* g_defaultRoleName = nullptr;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x141EA6810 (271B) - PbRoleMergeFrom_141EA6810
void PbRoleMergeFrom_141EA6810(PbRoleMsg* dst, const PbRoleMsg* src) {
    const u32 bits = src->hasBits;
    if ((bits & 1u) != 0) {
        dst->hasBits |= 1u;
        dst->roleId = src->roleId;
    }
    if ((bits & 2u) != 0) {
        PbSmallStr* srcName = src->name;
        dst->hasBits |= 2u;
        if (dst->name == g_defaultRoleName) {
            PbSmallStr* created = static_cast<PbSmallStr*>(
                w57a_AllocTagged(0x28u, 11u, kRoleFile, HashTag(kRoleFile + 1), 0x1C4, 0));
            if (created) {
                created->data = created->inlineBuf;
                created->len = 0;
                created->capAndFlag = 0x800000000000000FULL;
                created->inlineBuf[0] = '\0';
            }
            dst->name = created;
        }
        if (dst->name != srcName) {
            tact_str_assign_140200320(dst->name, srcName->data, srcName->len);
        }
    }
    if ((src->hasBits & 0x10u) != 0) {
        dst->hasBits |= 0x10u;
        dst->required = src->required;
    }
    if ((src->hasBits & 0x20u) != 0) {
        dst->hasBits |= 0x20u;
        dst->unique = src->unique;
    }
    if ((src->hasBits & 0x40u) != 0) {
        dst->hasBits |= 0x40u;
        dst->assignableRole = src->assignableRole;
    }
    pb_unknown_merge_from_142210620(&dst->unknownFields, &src->unknownFields);
}

} // namespace wow
