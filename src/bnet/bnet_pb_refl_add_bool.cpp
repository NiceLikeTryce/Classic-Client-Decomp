// Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h
// Rebuilt 1-to-1 from 0x142212D90 (386B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct PbBoolFieldDesc {
    u8 pad00[0x28];
    u32 number;         // +0x28
    i32 type;           // +0x2C
    i32 label;          // +0x30
    u8 isExtension;     // +0x34
    u8 pad35[0x0B];
    const void* owner;  // +0x40
    u8 pad48[0x28];
    const u8* options;  // +0x70
};

struct PbBoolReflection {
    u8 pad00[0x08];
    const void* descriptor; // +0x08
    u8 pad10[0x24];
    i32 extSetOffset;       // +0x34
};

struct PbRepeatedBool {
    u8* data;
    i32 size;
    i32 capacity;
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void blz_free_14020a400(void* ptr); // 0x14020B000
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void* pb_refl_mut_raw_1422112c0(const void* refl, void* msg, const void* field); // 0x142211EC0
void w97b_refl_err_142215c30(const void* desc, const void* field, const char* fn, const char* msg); // 0x142216830
void w97b_refl_type_err_142215d10(const void* desc, const void* field, const char* fn, std::int64_t cpp_type); // 0x142216910
void pb_ext_add_bool_14221ef30(void* ext, std::uint32_t num, std::uint8_t type, bool packed, bool val, const void* field); // 0x14221EF30
}

static const char* kFnName = "AddBool";
static const char* kRepFile = "repeated_field.h";

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x142212D90 (386B) - PbReflAddBool_142212D90
void PbReflAddBool_142212D90(const PbBoolReflection* refl, u8* msg, const PbBoolFieldDesc* field, bool value) {
    if (field->owner != refl->descriptor) {
        w97b_refl_err_142215c30(refl->descriptor, field, kFnName, "field does not belong to message");
    }
    if (field->label != 3) {
        w97b_refl_err_142215c30(refl->descriptor, field, kFnName, "field is not repeated");
    }
    static const i32 kExpectedCppType = 7;
    if (field->type != kExpectedCppType) {
        w97b_refl_type_err_142215d10(refl->descriptor, field, kFnName, kExpectedCppType);
    }

    if (field->isExtension) {
        const bool isPacked = (field->options[0x44] != 0);
        pb_ext_add_bool_14221ef30(
            msg + refl->extSetOffset, field->number, static_cast<u8>(field->type), isPacked, value, field);
        return;
    }

    PbRepeatedBool* rep = static_cast<PbRepeatedBool*>(pb_refl_mut_raw_1422112c0(refl, msg, field));
    if (rep->size == rep->capacity) {
        const i32 minCap = rep->capacity + 1;
        if (rep->capacity < minCap) {
            i32 newCap = rep->capacity * 2;
            if (newCap < minCap) newCap = minCap;
            if (newCap < 4) newCap = 4;
            rep->capacity = newCap;

            u8* oldData = rep->data;
            rep->data = static_cast<u8*>(
                w57a_AllocTagged(static_cast<u64>(newCap), 11u, kRepFile, HashTag(kRepFile + 1), 0x330, 0));
            if (oldData) {
                w92_memmove_1404ffe30(rep->data, oldData, static_cast<std::size_t>(rep->size));
                blz_free_14020a400(oldData);
            }
        }
    }

    rep->data[rep->size++] = value ? 1u : 0u;
}

} // namespace wow
