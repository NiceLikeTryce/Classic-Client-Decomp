#include <cstdint>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

struct ClubInviteSrc {
    std::uint8_t pad0[0x08];
    std::uint8_t inviter[0x30];
    std::uint8_t invitee[0x30];
    std::uint8_t clubDesc[0xD0];
    std::uint8_t ext[0x28];
    std::uint8_t attrs[0x18];
};

struct ClubInviteProto {
    std::uint8_t pad0[0x10];
    std::uint32_t hasBits;
    std::uint8_t pad14[0x0C];
    void* inviter;
    void* invitee;
    void* clubDesc;
    void* ext;
    std::uint8_t attrs[0x18];
};

inline std::uint32_t fnv1a_hash(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x14191B760
void w97h_attr_vec_copy_14191ab60(void* dst, const void* src);
// 0x141BC51A0
void* club_desc_to_proto_141bc51a0(const void* src, void* scratch);
// 0x141BC57C0
void* w57f_ExtractSenderInfo(const void* sender, void* outInfo);
// 0x141D91F70
void club_member_clear_141d91370(void* dst);
// 0x141D92820
void w57f_DtorSenderInfo(void* info);
// 0x141D94C00
void club_member_merge_141d94c00(void* dst, const void* src);
// 0x141DD86E0
void club_desc_ctor_141dd86e0(void* obj);
// 0x141DD90B0
void club_desc_dtor_141dd90b0(void* obj);
// 0x141DDC150
void club_desc_merge_141ddc150(void* dst, const void* src);
// 0x141DE8F80
void club_invite_proto_ctor_141de8f80(void* dst);
// 0x141DE9030
void* w95p_ci_ext_init_141de9030(void* mem);
// 0x141DEAC00
void club_invite_ext_merge_141deac00(void* dst, const void* src);
// 0x14281F2D0
extern const char g_bnet_club_alloc_file_14281f2d0[];
}

// 0x141BC5550 (609B) - BnetClubInviteFullToProto
extern "C" ClubInviteProto* __fastcall BnetClubInviteFullToProto(const ClubInviteSrc* src, ClubInviteProto* dst) {
    club_invite_proto_ctor_141de8f80(dst);
    const char* hashName = g_bnet_club_alloc_file_14281f2d0 + 1;

    dst->hasBits |= 2u;
    if (dst->inviter == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(0x28, 11, g_bnet_club_alloc_file_14281f2d0, fnv1a_hash(hashName), 0x4A8);
        if (mem != nullptr) {
            club_member_clear_141d91370(mem);
            dst->inviter = mem;
        }
    }
    std::uint8_t tmpSender[0x28] = {};
    void* senderPtr = w57f_ExtractSenderInfo(src->inviter, tmpSender);
    club_member_merge_141d94c00(dst->inviter, senderPtr);
    w57f_DtorSenderInfo(tmpSender);

    dst->hasBits |= 4u;
    if (dst->invitee == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(0x28, 11, g_bnet_club_alloc_file_14281f2d0, fnv1a_hash(hashName), 0x4D1);
        if (mem != nullptr) {
            club_member_clear_141d91370(mem);
            dst->invitee = mem;
        }
    }
    void* inviteePtr = w57f_ExtractSenderInfo(src->invitee, tmpSender);
    club_member_merge_141d94c00(dst->invitee, inviteePtr);
    w57f_DtorSenderInfo(tmpSender);

    std::uint8_t tmpDesc[0x70] = {};
    void* descPtr = club_desc_to_proto_141bc51a0(src->clubDesc, tmpDesc);
    dst->hasBits |= 8u;
    if (dst->clubDesc == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(0x70, 11, g_bnet_club_alloc_file_14281f2d0, fnv1a_hash(hashName), 0x4FA);
        if (mem != nullptr) {
            club_desc_ctor_141dd86e0(mem);
        }
        dst->clubDesc = mem;
    }
    club_desc_merge_141ddc150(dst->clubDesc, descPtr);
    club_desc_dtor_141dd90b0(tmpDesc);

    dst->hasBits |= 0x10u;
    if (dst->ext == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(0x28, 11, g_bnet_club_alloc_file_14281f2d0, fnv1a_hash(hashName), 0x523);
        if (mem != nullptr) {
            w95p_ci_ext_init_141de9030(mem);
        }
        dst->ext = mem;
    }
    club_invite_ext_merge_141deac00(dst->ext, src->ext);
    w97h_attr_vec_copy_14191ab60(dst->attrs, src->attrs);
    return dst;
}
