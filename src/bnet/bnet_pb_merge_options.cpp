// Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h
// Rebuilt 1-to-1 from 0x14223CD20 (619B)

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

struct PbRepPtrField {
    void** items;
    i32 count;
    i32 capacity;
};

struct PbMergeOptions {
    PbUnknownFieldSet unknownFields; // +0x08 (8 bytes offset)
    u32 hasBits;                     // +0x10
    u32 pad14;
    PbSmallStr* name;                // +0x18
    u8 repA[0x18];                   // +0x20
    u8 repB[0x18];                   // +0x38
    u8 repC[0x18];                   // +0x50
    u8 repD[0x18];                   // +0x68
    u8 repE[0x18];                   // +0x80
    PbRepPtrField repPtr;            // +0x98
    void* extraMsg;                  // +0xB0
};

extern "C" {
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
void* pb_rep_add_slot_1421eab00(PbRepPtrField* rep); // 0x1421EAB00
void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
void pb_rf_msg20_ufs_merge_142233FA0(void* dst, const void* src); // 0x142233FA0
void pb_rf_msg40_ufs_merge_142234150(void* dst, const void* src); // 0x142234150
void pb_rf_rep_c_merge_14223cba0(void* dst, const void* src); // 0x14223CBA0
void pb_mergefrom_rpf60_14223cc60(void* dst, const void* src); // 0x14223CC60
void pb_extra_merge_14223e930(void* dst, const void* src); // 0x14223E930
void pb_item_merge_14223ef10(void* dst, const void* src); // 0x14223EF10
void* pb_mut_extra_14224a970(PbMergeOptions* msg); // 0x14224A970
}

static const char* kPbRepFile = "repeated_field.h";
static PbSmallStr* g_defaultEmptyStr = nullptr;
static PbMergeOptions* g_defaultOpts = nullptr;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x14223CD20 (619B) - PbMergeOptionsMergeFrom_14223CD20
void PbMergeOptionsMergeFrom_14223CD20(PbMergeOptions* dst, const PbMergeOptions* src) {
    if (src == dst) {
        u8 logBuf[0x60] = {};
        void* os = pb_log_begin_1403cc940(logBuf, 3, kPbRepFile, 0x983);
        os = pb_log_append_1403cd170(os, "self merge");
        i32 sentinel = 0;
        pb_log_finish_1403ccb30(&sentinel, os);
        pb_log_dtor_1403cca70(logBuf);
    }

    pb_mergefrom_rpf60_14223cc60(dst->repA, src->repA);
    pb_mergefrom_rpf60_14223cc60(dst->repB, src->repB);
    pb_rf_rep_c_merge_14223cba0(dst->repC, src->repC);
    pb_rf_msg40_ufs_merge_142234150(dst->repD, src->repD);
    pb_rf_msg20_ufs_merge_142233FA0(dst->repE, src->repE);

    if (&src->repPtr == &dst->repPtr) {
        u8 logBuf[0x60] = {};
        void* os = pb_log_begin_1403cc940(logBuf, 3, kPbRepFile, 0x3A3);
        os = pb_log_append_1403cd170(os, "self repeated merge");
        i32 sentinel = 0;
        pb_log_finish_1403ccb30(&sentinel, os);
        pb_log_dtor_1403cca70(logBuf);
    }

    pb_rep_reserve_1403cdfb0(&dst->repPtr);
    for (i32 i = 0; i < src->repPtr.count; ++i) {
        void* slot = pb_rep_add_slot_1421eab00(&dst->repPtr);
        pb_item_merge_14223ef10(slot, src->repPtr.items[i]);
    }

    if ((src->hasBits & 0xFFu) != 0) {
        if ((src->hasBits & 1u) != 0) {
            PbSmallStr* srcName = src->name;
            dst->hasBits |= 1u;
            if (dst->name == g_defaultEmptyStr) {
                PbSmallStr* created = static_cast<PbSmallStr*>(
                    w57a_AllocTagged(0x28u, 11u, kPbRepFile, HashTag(kPbRepFile + 1), 0xD90, 0));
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
        if ((src->hasBits & 0x80u) != 0) {
            void* dstExtra = pb_mut_extra_14224a970(dst);
            const void* srcExtra = src->extraMsg ? src->extraMsg : (g_defaultOpts ? g_defaultOpts->extraMsg : nullptr);
            pb_extra_merge_14223e930(dstExtra, srcExtra);
        }
    }

    pb_unknown_merge_from_142210620(&dst->unknownFields, &src->unknownFields);
}

} // namespace wow
