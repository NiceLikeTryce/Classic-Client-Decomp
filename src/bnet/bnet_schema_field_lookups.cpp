#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

struct BnetFieldLookupResult_Fam008 {
    const void* typeInfo;   // +0x00
    std::uint64_t offset;   // +0x08
    std::uint64_t flags;    // +0x10
};

extern std::uint8_t g_defaultFieldType_14284E950;          // 0x14284E950
extern std::uint8_t g_xyzwFieldOffsets_14284EA44[4];       // 0x14284EA44
extern const char* g_xyzwFieldNames_14284EA48[4];          // 0x14284EA48
extern const void* g_xyzwFieldTypes_14284EA68[4];          // 0x14284EA68
extern std::uint8_t g_typedFieldOffsets_14284EA88[4];      // 0x14284EA88
extern const void* g_typedFieldTypes_1428504D0[4];         // 0x1428504D0
extern std::uint8_t g_rtsFieldOffsets_142850508[3];        // 0x142850508
extern const char* g_rtsFieldNames_142850510[3];           // 0x142850510
extern const void* g_rtsFieldTypes_1428504F0[3];           // 0x1428504F0
extern const char* g_lhFieldNames_142850530[2];            // 0x142850530

static BnetFieldLookupResult_Fam008* LookupNamedField(
    BnetFieldLookupResult_Fam008* outResult,
    std::uint64_t baseOffset,
    const char* fieldName,
    std::uint32_t initialChars,
    const char* const* names,
    const std::uint8_t* offsets,
    const void* const* types)
{
    const char first = fieldName[0];
    std::uint32_t mask = initialChars;
    std::size_t idx = 0;
    while (mask != 0u) {
        if (first == static_cast<char>(mask & 0xFFu) && std::strcmp(fieldName, names[idx]) == 0) {
            outResult->typeInfo = types[idx];
            outResult->offset = baseOffset + offsets[idx];
            outResult->flags = 0;
            return outResult;
        }
        mask >>= 8;
        ++idx;
    }
    outResult->typeInfo = &g_defaultFieldType_14284E950;
    outResult->offset = 0;
    outResult->flags = 0;
    return outResult;
}

// 0x141C49430 (187B)
BnetFieldLookupResult_Fam008* BnetSchema_LookupXyzw_141C49430(
    BnetFieldLookupResult_Fam008* outResult, std::uint64_t baseOffset, void* /*ctx*/, const char* fieldName)
{
    return LookupNamedField(outResult, baseOffset, fieldName, 0x777A7978u, g_xyzwFieldNames_14284EA48, g_xyzwFieldOffsets_14284EA44, g_xyzwFieldTypes_14284EA68);
}

// 0x141C49BD0 (187B)
BnetFieldLookupResult_Fam008* BnetSchema_LookupXyzwTyped_141C49BD0(
    BnetFieldLookupResult_Fam008* outResult, std::uint64_t baseOffset, void* /*ctx*/, const char* fieldName)
{
    return LookupNamedField(outResult, baseOffset, fieldName, 0x777A7978u, g_xyzwFieldNames_14284EA48, g_typedFieldOffsets_14284EA88, g_typedFieldTypes_1428504D0);
}

// 0x141C4A250 (187B)
BnetFieldLookupResult_Fam008* BnetSchema_LookupRts_141C4A250(
    BnetFieldLookupResult_Fam008* outResult, std::uint64_t baseOffset, void* /*ctx*/, const char* fieldName)
{
    return LookupNamedField(outResult, baseOffset, fieldName, 0x00737472u, g_rtsFieldNames_142850510, g_rtsFieldOffsets_142850508, g_rtsFieldTypes_1428504F0);
}

// 0x141C4A4F0 (187B)
BnetFieldLookupResult_Fam008* BnetSchema_LookupLh_141C4A4F0(
    BnetFieldLookupResult_Fam008* outResult, std::uint64_t baseOffset, void* /*ctx*/, const char* fieldName)
{
    return LookupNamedField(outResult, baseOffset, fieldName, 0x0000686Cu, g_lhFieldNames_142850530, g_typedFieldOffsets_14284EA88, g_typedFieldTypes_1428504D0);
}
