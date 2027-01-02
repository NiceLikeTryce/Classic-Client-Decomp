// Clean Tier 1 bnet reconstruction: AuroraClubMember initialization from protobuf message.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct PbSmallStr;

struct ClubProtoStrView {
    const char* ptr;
    std::size_t len;
};

struct ClubProtoIntArray {
    i32* data;
    i32 count;
    i32 capacity;
};

struct AuroraClubProto {
    u8 pad00[0x10];
    u32 hasBits;                    // +0x10
    u32 pad14;
    const void* clubType;           // +0x18
    const ClubProtoStrView* name;   // +0x20
    ClubProtoIntArray roleIds;      // +0x28..+0x37
    u8 pad38[0x08];
    u8 presenceInfo[0x18];          // +0x40..+0x57
    u64 creationTime;               // +0x58
    u32 memberCount;                // +0x60
    u32 badgeId;                    // +0x64
    const ClubProtoStrView* desc;   // +0x68
    const void* settings;           // +0x70
    u8 flag78;                      // +0x78
    u8 flag79;                      // +0x79
};

struct AuroraClubMember {
    u32 clubKind;                   // +0x00
    u32 pad04;
    u8 nameStr[0x28];               // +0x08..+0x2F
    ClubProtoIntArray roleIds;      // +0x30..+0x3F
    u8 presenceInfo[0x10];          // +0x40..+0x4F
    u32 pad50;
    u32 pad54;
    u64 creationTime;               // +0x58
    u32 memberCount;                // +0x60
    u8 flag64;                      // +0x64
    u8 flag65;                      // +0x65
    u8 hasSettings;                 // +0x66
    u8 pad67;
    void* settings;                 // +0x68
    u32 badgeId;                    // +0x70
    u32 pad74;
    u8 descStr[0x28];               // +0x78..+0x9F
};
static_assert(offsetof(AuroraClubMember, roleIds) == 0x30, "roleIds");
static_assert(offsetof(AuroraClubMember, creationTime) == 0x58, "creationTime");
static_assert(offsetof(AuroraClubMember, hasSettings) == 0x66, "hasSettings");
static_assert(offsetof(AuroraClubMember, settings) == 0x68, "settings");
static_assert(offsetof(AuroraClubMember, badgeId) == 0x70, "badgeId");
static_assert(offsetof(AuroraClubMember, descStr) == 0x78, "descStr");

extern const AuroraClubProto* g_defaultClubProto;  // 0x14329A7E0
extern const char g_auroraClubSourceFile[];        // 0x1428352B0

extern "C" void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n);              // 0x140200E10
extern "C" void w97a_cl_mid_get_141bc28e0(std::uint32_t* out, const void* mid); // 0x141BC28E0
static inline void Adapt_ClubDecodeType(u32* _a0, const void* _a1) { w97a_cl_mid_get_141bc28e0(reinterpret_cast<std::uint32_t*>(_a0), _a1); }
extern "C" void w97h_attr_vec_copy_14191ab60(void* dst, const void* src); // 0x14191B760
static inline void Adapt_ClubCopyPresenceInfo(void* _a0, const void* _a1) { w97h_attr_vec_copy_14191ab60(_a0, _a1); }
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void* w97h_info_opt_ctor_141d916e0(void* mem); // 0x141D922E0
static inline void* Adapt_ClubSettingsCtor(void* _a0) { return w97h_info_opt_ctor_141d916e0(_a0); }
extern "C" void w97h_info_opt_copy_141d94180(void* dst, const void* src); // 0x141D94D80
static inline void Adapt_ClubSettingsCopyFrom(void* _a0, const void* _a1) { w97h_info_opt_copy_141d94180(_a0, _a1); }
struct RpcIntVec;
extern "C" void rpc_int_vec_reserve_1403d1020(RpcIntVec* v, std::int32_t cap); // 0x1403D1C20
static inline void Adapt_ClubReserveIntArray(ClubProtoIntArray* _a0, i32 _a1) { rpc_int_vec_reserve_1403d1020(reinterpret_cast<RpcIntVec*>(_a0), static_cast<std::int32_t>(_a1)); }
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t bytes);                  // 0x1404FFE30

static inline u32 HashClubFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x141BC2DA0 (420B)
AuroraClubMember* InitAuroraClubFromProto(AuroraClubMember* out, const AuroraClubProto* proto) {
    out->clubKind = 0;
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(out->nameStr), proto->name->ptr, proto->name->len);

    out->roleIds.data = nullptr;
    out->roleIds.count = 0;
    out->roleIds.capacity = 0;
    out->pad50 = 0;
    out->creationTime = proto->creationTime;
    out->memberCount = proto->memberCount;
    out->flag64 = proto->flag78;
    out->flag65 = proto->flag79;
    out->hasSettings = 0;
    out->settings = nullptr;
    out->badgeId = proto->badgeId;
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(out->descStr), proto->desc->ptr, proto->desc->len);

    const void* typePtr = (proto->clubType != nullptr) ? proto->clubType : g_defaultClubProto->clubType;
    u32 kind = 0;
    Adapt_ClubDecodeType(&kind, typePtr);
    out->clubKind = kind;
    Adapt_ClubCopyPresenceInfo(out->presenceInfo, proto->presenceInfo);

    if (((proto->hasBits >> 10) & 1u) != 0) {
        out->hasSettings = 1;
        if (out->settings == nullptr) {
            void* raw = blz_alloc_tagged_14020a0e0(
                0x30, 0x0B, g_auroraClubSourceFile, HashClubFile(g_auroraClubSourceFile + 1), 0x8C);
            out->settings = (raw != nullptr) ? Adapt_ClubSettingsCtor(raw) : nullptr;
        }
        const void* srcSettings = (proto->settings != nullptr) ? proto->settings : g_defaultClubProto->settings;
        Adapt_ClubSettingsCopyFrom(out->settings, srcSettings);
    }

    const ClubProtoIntArray* srcRoles = &proto->roleIds;
    if (srcRoles != &out->roleIds) {
        out->roleIds.count = 0;
        if (srcRoles->count != 0) {
            Adapt_ClubReserveIntArray(&out->roleIds, srcRoles->count);
            std::size_t bytes = static_cast<std::size_t>(srcRoles->count) * sizeof(i32);
            w92_memmove_1404ffe30(out->roleIds.data + out->roleIds.count, srcRoles->data, bytes);
            out->roleIds.count += srcRoles->count;
        }
    }
    return out;
}
