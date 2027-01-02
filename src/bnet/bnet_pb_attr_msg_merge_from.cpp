// Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h
// Rebuilt 1-to-1 from 0x141ED6A30 (405B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct PbUnknownFieldSet {
    void* ptr;
};

struct PbAttrRepField {
    void** items;
    i32 count;
    i32 capacity;
};

struct PbAttrMsg {
    PbUnknownFieldSet unknownFields; // +0x08
    u32 hasBits;                     // +0x10
    u32 pad14;
    void* fieldA;                    // +0x18
    void* fieldB;                    // +0x20
    PbAttrRepField attrs;            // +0x28
};

extern "C" {
void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
void* w96c_nt_add_attr_141baca80(PbAttrRepField* f); // 0x141BACA80
void w95p_um_ent_merge_141e3cda0(void* dst, const void* src); // 0x141E3CDA0
void w96c_nt_copy_attr_141e547c0(void* dst, const void* src); // 0x141E547C0
void* pb_attr_mut_a_141edcc70(PbAttrMsg* msg); // 0x141EDCC70
void* pb_attr_mut_b_141edd2a0(PbAttrMsg* msg); // 0x141EDD2A0
void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
}

static PbAttrMsg* g_defaultAttrMsg = nullptr;

// 0x141ED6A30 (405B) - PbAttrMsgMergeFrom_141ED6A30
void PbAttrMsgMergeFrom_141ED6A30(PbAttrMsg* dst, const PbAttrMsg* src) {
    if (src == dst) {
        u8 logBuf[0x60] = {};
        void* os = pb_log_begin_1403cc940(logBuf, 3, "repeated_field.h", 0xF8E);
        os = pb_log_append_1403cd170(os, "self merge");
        i32 sentinel = 0;
        pb_log_finish_1403ccb30(&sentinel, os);
        pb_log_dtor_1403cca70(logBuf);
    }

    if (&src->attrs == &dst->attrs) {
        u8 logBuf[0x60] = {};
        void* os = pb_log_begin_1403cc940(logBuf, 3, "repeated_field.h", 0x3A3);
        os = pb_log_append_1403cd170(os, "self repeated merge");
        i32 sentinel = 0;
        pb_log_finish_1403ccb30(&sentinel, os);
        pb_log_dtor_1403cca70(logBuf);
    }

    pb_rep_reserve_1403cdfb0(&dst->attrs);
    for (i32 i = 0; i < src->attrs.count; ++i) {
        void* slot = w96c_nt_add_attr_141baca80(&dst->attrs);
        w96c_nt_copy_attr_141e547c0(slot, src->attrs.items[i]);
    }

    const u32 bits = src->hasBits;
    if ((bits & 0xFFu) != 0) {
        if ((bits & 1u) != 0) {
            void* dstA = pb_attr_mut_a_141edcc70(dst);
            const void* srcA = src->fieldA ? src->fieldA : (g_defaultAttrMsg ? g_defaultAttrMsg->fieldA : nullptr);
            w95p_um_ent_merge_141e3cda0(dstA, srcA);
        }
        if ((src->hasBits & 2u) != 0) {
            void* dstB = pb_attr_mut_b_141edd2a0(dst);
            const void* srcB = src->fieldB ? src->fieldB : (g_defaultAttrMsg ? g_defaultAttrMsg->fieldB : nullptr);
            w95p_um_ent_merge_141e3cda0(dstB, srcB);
        }
    }

    pb_unknown_merge_from_142210620(&dst->unknownFields, &src->unknownFields);
}

} // namespace wow
