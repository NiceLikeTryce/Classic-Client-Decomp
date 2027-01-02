// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc
// Rebuilt 1-to-1 from 0x1421FDB60 (870B)

#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct PbSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t capAndFlag;
    char inlineBuf[16];
};

struct PbDescBuilder;

struct PbUnknownField {
    i32 number;        // +0x00
    i32 type;          // +0x04
    union {
        PbUnknownField* group;
        PbSmallStr* bytes;
    } value;           // +0x08
};
static_assert(sizeof(PbUnknownField) == 0x10, "PbUnknownField size mismatch");

struct PbUnknownFieldVec {
    PbUnknownField* items;
};

struct PbUnknownFieldSet {
    PbUnknownFieldVec* vec;
};

struct PbFieldMeta {
    u8 pad00[0x28];
    i32 fieldNumber;   // +0x28
    i32 fieldType;     // +0x2C
};

struct PbPathNode {
    const PbFieldMeta* field; // +0x00
    const PbPathNode* next;   // +0x08
};

struct PbOptionValidator {
    PbDescBuilder* builder;     // +0x00
    const PbSmallStr* fullName; // +0x08
    const void* proto;          // +0x10
};

extern "C" {
void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
void* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void atl_buf_mgr_ctor_140210770(void* buf); // 0x140211370
void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
void* pb_log_append_u32_1403ccd00(void* s, std::uint32_t value); // 0x1403CD900
void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void pb_builder_add_error_1421edb00(PbDescBuilder* b, const PbSmallStr* full_name, const void* proto, std::int32_t loc, const PbSmallStr* msg); // 0x1421EE700
std::int32_t pb_unknown_count_14220ab90(const PbUnknownFieldSet* set); // 0x14220B790
void pb_unknown_clear_14220f780(PbUnknownFieldSet* set); // 0x142210380
bool pb_unknown_parse_bytes_142210770(PbUnknownFieldSet* set, const void* data, std::uint32_t len); // 0x142211370
}

static void InitStr(PbSmallStr* s, const char* text, std::size_t len) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->capAndFlag = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
    pb_str_reserve_1401feb10(s, len);
    if (len > 0) {
        w92_memmove_1404ffe30(s->data, text, len);
    }
    s->data[len] = '\0';
    s->len = len;
}

static void FreeStr(PbSmallStr* s) {
    if ((s->capAndFlag & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(s->data, "descriptor.cc", -6);
    }
}

// 0x1421FDB60 (870B) - PbValidateOptionValue_1421FDB60
bool PbValidateOptionValue_1421FDB60(PbOptionValidator* validator,
                                     const PbPathNode* cur,
                                     const PbPathNode* end,
                                     const PbFieldMeta* targetField,
                                     const PbSmallStr* optionName,
                                     const PbUnknownFieldSet* unknowns) {
    if (cur == end) {
        const i32 count = pb_unknown_count_14220ab90(unknowns);
        if (count > 0) {
            const PbUnknownField* items = unknowns->vec->items;
            for (i32 i = 0; i < count; ++i) {
                if (items[i].number == targetField->fieldNumber) {
                    PbSmallStr prefix;
                    InitStr(&prefix, "Option \"", 8);
                    PbSmallStr* combined = static_cast<PbSmallStr*>(
                        pb_str_append_140200290(&prefix, optionName->data, optionName->len));
                    PbSmallStr msg;
                    InitStr(&msg, combined->data, combined->len);
                    FreeStr(&prefix);

                    static const char* kSuffix = "\" is already set.";
                    const std::size_t suffixLen = 0x12;
                    const std::size_t newLen = msg.len + suffixLen;
                    pb_str_reserve_1401feb10(&msg, newLen);
                    w92_memmove_1404ffe30(msg.data + msg.len, kSuffix, suffixLen);
                    msg.data[newLen] = '\0';
                    msg.len = newLen;

                    pb_builder_add_error_1421edb00(
                        validator->builder, validator->fullName, validator->proto, 7, &msg);
                    FreeStr(&msg);
                    return false;
                }
            }
        }
        return true;
    }

    const i32 count = pb_unknown_count_14220ab90(unknowns);
    for (i32 i = 0; i < count; ++i) {
        const PbUnknownField& f = unknowns->vec->items[i];
        if (f.number != cur->field->fieldNumber) {
            continue;
        }
        const i32 ftype = cur->field->fieldType;
        if (ftype == 10) {
            if (f.type == 4) {
                if (!PbValidateOptionValue_1421FDB60(
                        validator, cur->next, end, targetField, optionName, f.value.group ? reinterpret_cast<const PbUnknownFieldSet*>(f.value.group) : unknowns)) {
                    return false;
                }
            }
        } else if (ftype == 11) {
            if (f.type == 3) {
                PbUnknownFieldSet nested = {};
                atl_buf_mgr_ctor_140210770(&nested);
                if (pb_unknown_parse_bytes_142210770(
                        &nested, f.value.bytes->data, static_cast<u32>(f.value.bytes->len))) {
                    const bool ok = PbValidateOptionValue_1421FDB60(
                        validator, cur->next, end, targetField, optionName, &nested);
                    pb_unknown_clear_14220f780(&nested);
                    if (!ok) return false;
                } else {
                    pb_unknown_clear_14220f780(&nested);
                }
            }
        } else {
            u8 logBuf[0x80] = {};
            void* stream = pb_log_begin_1403cc940(logBuf, 3, "descriptor.cc", 0x1395);
            stream = pb_log_append_1403cd170(stream, "Unexpected field type: ");
            stream = pb_log_append_u32_1403ccd00(stream, static_cast<u32>(ftype));
            i32 sentinel = 0;
            pb_log_finish_1403ccb30(&sentinel, stream);
            pb_log_dtor_1403cca70(logBuf);
            return false;
        }
    }

    return true;
}

} // namespace wow
