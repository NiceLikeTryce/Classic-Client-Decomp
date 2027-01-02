// Battle.net.aurora/src/low/pb/client/club_role.pb.cc
// Rebuilt 1-to-1 from 0x141DFFC90 (878B)

#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

namespace wow {

static inline u32 fnv1a_clubrole_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct PbInlineStr {
    char* data;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[16];
};

struct PbFileDesc {
    u8 pad00[0x50];
    u8* messageTypes; // +0x50 (stride 0x88)
};

extern const char g_clubrole_proto_name_14288e8e0[33]; // 0x14288E8E0
extern const char g_clubrole_source_file_14288e910[];  // 0x14288E910
extern const char g_clubrole_free_tag_142be55a0[];     // 0x142BE55A0
extern const char g_clubrole_err_msg_1427dfd00[];      // 0x1427DFD00
extern const void* g_clubrole_offsets_0_14288e7f0;     // 0x14288E7F0
extern const void* g_clubrole_offsets_1_14288e8b8;     // 0x14288E8B8
extern const void* g_clubrole_offsets_2_14288e8d0;     // 0x14288E8D0

extern const void* g_clubrole_default_0_14329b328;     // 0x14329B328
extern const void* g_clubrole_default_1_14329b330;     // 0x14329B330
extern const void* g_clubrole_default_2_14329b338;     // 0x14329B338
extern void* g_clubrole_desc_0_14329b358;              // 0x14329B358
extern void* g_clubrole_refl_0_14329b360;              // 0x14329B360
extern void* g_clubrole_desc_1_14329b368;              // 0x14329B368
extern void* g_clubrole_refl_1_14329b370;              // 0x14329B370
extern void* g_clubrole_desc_2_14329b378;              // 0x14329B378
extern void* g_clubrole_refl_2_14329b380;              // 0x14329B380

extern "C" void clubrole_add_descriptors_141dff9b0(); // 0x141DFF9B0
extern "C" void* pb_generated_pool_14220aba0(); // 0x14220B7A0
struct PbSmallStr;
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern "C" std::uint8_t* w97g_find_file_1421fe410(void* pool, PbSmallStr* name); // 0x1421FF010
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void* pb_log_begin_1403cc940(void* s, std::int32_t level, const char* file, std::int32_t line); // 0x1403CD540
extern "C" void* pb_log_append_1403cd170(void* s, const char* text); // 0x1403CDD70
extern "C" void pb_log_finish_1403ccb30(std::int32_t* finisher, void* log); // 0x1403CD730
extern "C" void pb_log_dtor_1403cca70(void* log); // 0x1403CD670
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void* pb_msg_factory_generated_14220fd30(); // 0x14220FD30
extern "C" void pb_reflection_ctor_142212c60(
    void* mem, void* desc, const void* prototype, const void* offsets,
    i32 hasBitsOff, i32 unknownOff, i32 extOff, void* pool, void* factory, i32 objectSize); // 0x142212C60

// 0x141DFFC90 (878B) — club_role.pb.cc protobuf_AssignDesc_club_role_proto
void ClubRolePb_AssignDescriptors() {
    clubrole_add_descriptors_141dff9b0();
    void* pool = pb_generated_pool_14220aba0();

    PbInlineStr fileName{};
    fileName.data = fileName.inlineBuf;
    fileName.len = 0;
    fileName.capAndFlag = 0x800000000000000FULL;
    fileName.inlineBuf[0] = '\0';
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&fileName), 0x21);
    std::memcpy(fileName.data, g_clubrole_proto_name_14288e8e0, 0x21);
    fileName.data[0x21] = '\0';
    fileName.len = 0x21;

    auto* fileDesc = reinterpret_cast<PbFileDesc*>(w97g_find_file_1421fe410(pool, reinterpret_cast<PbSmallStr*>(&fileName)));
    if ((fileName.capAndFlag & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(fileName.data, g_clubrole_free_tag_142be55a0, -6);
    }

    if (fileDesc == nullptr) {
        alignas(8) u8 logBuf[0x60]{};
        std::int32_t finisher = 0;
        void* s = pb_log_begin_1403cc940(logBuf, 3, g_clubrole_source_file_14288e910, 0x31);
        s = pb_log_append_1403cd170(s, g_clubrole_err_msg_1427dfd00);
        pb_log_finish_1403ccb30(&finisher, s);
        pb_log_dtor_1403cca70(logBuf);
    }

    const u32 hash = fnv1a_clubrole_file(g_clubrole_source_file_14288e910);

    g_clubrole_desc_0_14329b358 = fileDesc->messageTypes;
    void* mem0 = blz_alloc_tagged_14020a0e0(0x50, 0x0Bu, g_clubrole_source_file_14288e910, hash, 0x67);
    if (mem0 != nullptr) {
        void* factory = pb_msg_factory_generated_14220fd30();
        void* p = pb_generated_pool_14220aba0();
        pb_reflection_ctor_142212c60(
            mem0, g_clubrole_desc_0_14329b358, g_clubrole_default_0_14329b328, g_clubrole_offsets_0_14288e7f0,
            0x10, 8, -1, p, factory, 0x50);
    }
    g_clubrole_refl_0_14329b360 = mem0;

    g_clubrole_desc_1_14329b368 = fileDesc->messageTypes + 0x88;
    void* mem1 = blz_alloc_tagged_14020a0e0(0x50, 0x0Bu, g_clubrole_source_file_14288e910, hash, 0x7A);
    if (mem1 != nullptr) {
        void* factory = pb_msg_factory_generated_14220fd30();
        void* p = pb_generated_pool_14220aba0();
        pb_reflection_ctor_142212c60(
            mem1, g_clubrole_desc_1_14329b368, g_clubrole_default_1_14329b330, g_clubrole_offsets_1_14288e8b8,
            0x10, 8, -1, p, factory, 0x30);
    }
    g_clubrole_refl_1_14329b370 = mem1;

    g_clubrole_desc_2_14329b378 = fileDesc->messageTypes + 0x110;
    void* mem2 = blz_alloc_tagged_14020a0e0(0x50, 0x0Bu, g_clubrole_source_file_14288e910, hash, 0x8C);
    if (mem2 != nullptr) {
        void* factory = pb_msg_factory_generated_14220fd30();
        void* p = pb_generated_pool_14220aba0();
        pb_reflection_ctor_142212c60(
            mem2, g_clubrole_desc_2_14329b378, g_clubrole_default_2_14329b338, g_clubrole_offsets_2_14288e8d0,
            0x10, 8, -1, p, factory, 0x58);
    }
    g_clubrole_refl_2_14329b380 = mem2;
}

} // namespace wow
