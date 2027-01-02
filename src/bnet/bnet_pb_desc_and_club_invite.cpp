// descriptor.pb.h & club_membership_types.pb.h
// Rebuilt 1-to-1 from 0x1421F6BC0 (343B), 0x141BC5E20 (343B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static inline u32 fnv1a_pb_path(const char* path) {
    u32 hash = 0x811C9DC5u;
    u32 ch = static_cast<u8>(*path);
    while (ch != 0) {
        hash = (ch ^ hash) * 0x01000193u;
        ++path;
        ch = static_cast<u8>(*path);
    }
    return hash;
}

struct PbStringBuf {
    char* data;
    u64 length;
    u64 capacity;
};

struct PbFieldSrc {
    PbStringBuf* namePtr; // +0x00
    u8 pad08[0x08];
    i32 number;           // +0x10
    u8 pad14[0x0C];
    void* options;        // +0x20
};

struct PbFieldDst {
    u8 pad00[0x10];
    u32 hasBits;          // +0x10
    u32 pad14;
    PbStringBuf* namePtr; // +0x18
    void* options;        // +0x20
    i32 number;           // +0x28
};

struct ClubInviteSrc {
    u8 memberId[8];   // +0x00
    u8 inviteData[8]; // +0x08
};

struct ClubInviteProto {
    u8 pad00[0x10];
    u32 hasBits;     // +0x10
    u32 pad14;
    void* memberPtr; // +0x18
    void* clubPtr;   // +0x20
};

extern PbStringBuf* g_pb_empty_string_142cb1008; // 0x142CB1008

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t, std::size_t, const char*, std::uint32_t, std::int32_t); // 0x14020ACE0
extern "C" void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern "C" void* pb_default_field_options_142249e90(); // 0x142249E90
extern "C" void* w96h_cc_eo_ctor_142235020(void*); // 0x142235C20
extern "C" void pb_field_options_merge_14223b660(void* dst, const void* src); // 0x14223B660

extern "C" void club_invite_proto_init_141df13c0(ClubInviteProto* proto); // 0x141DF13C0
extern "C" void* club_id_extract_141bc4e00(void*, void*); // 0x141BC5A00
extern "C" void* club_id_ctor_141d8fdc0(void*); // 0x141D909C0
extern "C" void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
extern "C" void club_id_dtor_141d8fe00(void* obj); // 0x141D90A00
extern "C" void* club_desc_to_proto_141bc51a0(const void* src, void* scratch); // 0x141BC51A0
extern "C" void club_desc_ctor_141dd86e0(void* obj); // 0x141DD86E0
extern "C" void club_desc_merge_141ddc150(void* dst, const void* src); // 0x141DDC150
extern "C" void club_desc_dtor_141dd90b0(void* obj); // 0x141DD90B0

// 0x1421F6BC0 (343B) — descriptor.pb FieldDescriptor copy/merge
void pb_descriptor_field_merge_1421f6bc0(const PbFieldSrc* src, PbFieldDst* dst) {
    static constexpr const char kSourceFile[] =
        "Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/descriptor.pb.h";

    PbStringBuf* srcName = src->namePtr;
    dst->hasBits |= 1u;
    PbStringBuf* dstName = dst->namePtr;
    if (dstName == g_pb_empty_string_142cb1008) {
        PbStringBuf* mem = static_cast<PbStringBuf*>(
            blz_alloc_tagged_14020a0e0(0x28, 0x0B, kSourceFile, fnv1a_pb_path(kSourceFile), 0x1163));
        if (mem != nullptr) {
            mem->length = 0;
            mem->capacity = 0x800000000000000FULL;
            char* inlineBuf = reinterpret_cast<char*>(mem) + 0x18;
            mem->data = inlineBuf;
            inlineBuf[0] = '\0';
        }
        dstName = mem;
        dst->namePtr = dstName;
    }
    if (dstName != srcName) {
        tact_str_assign_140200320(dstName, srcName->data, srcName->length);
    }

    dst->hasBits |= 2u;
    dst->number = src->number;

    if (src->options != pb_default_field_options_142249e90()) {
        dst->hasBits |= 4u;
        void* dstOpts = dst->options;
        if (dstOpts == nullptr) {
            dstOpts = blz_alloc_tagged_14020a0e0(
                0x60, 0x0B, kSourceFile, fnv1a_pb_path(kSourceFile), 0x11C4);
            if (dstOpts != nullptr) {
                w96h_cc_eo_ctor_142235020(dstOpts);
            }
            dst->options = dstOpts;
        }
        pb_field_options_merge_14223b660(dstOpts, src->options);
    }
}

// 0x141BC5E20 (343B) — club_membership_types.pb ClubInvite copy
ClubInviteProto* club_invite_to_proto_141bc5e20(const ClubInviteSrc* src, ClubInviteProto* dst) {
    static constexpr const char kSourceFile[] =
        "Battle.net.aurora/include/bgs/low/pb/client/club_membership_types.pb.h";

    club_invite_proto_init_141df13c0(dst);

    alignas(8) u8 memberScratch[0x28]{};
    void* memberSrc = club_id_extract_141bc4e00(const_cast<u8*>(src->memberId), memberScratch);
    dst->hasBits |= 1u;
    void* memberDst = dst->memberPtr;
    if (memberDst == nullptr) {
        memberDst = blz_alloc_tagged_14020a0e0(
            0x28, 0x0B, kSourceFile, fnv1a_pb_path(kSourceFile), 0x40B);
        if (memberDst != nullptr) {
            club_id_ctor_141d8fdc0(memberDst);
        }
        dst->memberPtr = memberDst;
    }
    club_id_copy_141d8ffa0(memberDst, memberSrc);
    club_id_dtor_141d8fe00(memberScratch);

    alignas(8) u8 clubScratch[0x70]{};
    void* clubSrc = club_desc_to_proto_141bc51a0(src->inviteData, clubScratch);
    dst->hasBits |= 2u;
    void* clubDst = dst->clubPtr;
    if (clubDst == nullptr) {
        clubDst = blz_alloc_tagged_14020a0e0(
            0x70, 0x0B, kSourceFile, fnv1a_pb_path(kSourceFile), 0x434);
        if (clubDst != nullptr) {
            club_desc_ctor_141dd86e0(clubDst);
        }
        dst->clubPtr = clubDst;
    }
    club_desc_merge_141ddc150(clubDst, clubSrc);
    club_desc_dtor_141dd90b0(clubScratch);
    return dst;
}

} // namespace wow
