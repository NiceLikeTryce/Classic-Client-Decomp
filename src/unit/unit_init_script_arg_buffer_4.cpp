// 0x1413A0610 (468B) - Unit_InitScriptArgBuffer4  [real=0x1413A0610]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitScriptArgSlot {
    uint8_t active;
    uint8_t pad01[7];
    void* primaryPtr;
    void* secondaryPtr;
    void* typeName;
    uint32_t argIndex;
    uint32_t pad24;
    void* extraPtr;
};
static_assert(sizeof(UnitScriptArgSlot) == 0x30, "UnitScriptArgSlot size");
static_assert(offsetof(UnitScriptArgSlot, primaryPtr) == 0x08, "primaryPtr offset");
static_assert(offsetof(UnitScriptArgSlot, secondaryPtr) == 0x10, "secondaryPtr offset");
static_assert(offsetof(UnitScriptArgSlot, typeName) == 0x18, "typeName offset");
static_assert(offsetof(UnitScriptArgSlot, argIndex) == 0x20, "argIndex offset");

struct UnitScriptArgBuffer4 {
    uint8_t initialized;
    uint8_t pad01[7];
    uint8_t hasError;
    uint8_t pad09[7];
    void* header10;
    void* header18;
    void* header20;
    uint8_t returnActive;
    uint8_t pad29[7];
    void* returnInfo30;
    void* returnTypeName;
    void* returnExtra;
    UnitScriptArgSlot slots[8];
};
static_assert(offsetof(UnitScriptArgBuffer4, hasError) == 0x08, "hasError offset");
static_assert(offsetof(UnitScriptArgBuffer4, returnActive) == 0x28, "returnActive offset");
static_assert(offsetof(UnitScriptArgBuffer4, returnTypeName) == 0x38, "returnTypeName offset");
static_assert(offsetof(UnitScriptArgBuffer4, slots) == 0x48, "slots offset");

struct UnitScriptDefaultColor {
    float row0[4];
    float row1[4];
    float row2[4];
    float row3[4];
};

struct UnitScriptArgTempDesc {
    uint64_t zero00[6];
    uint32_t zero30[4];
    uint32_t zero40;
    uint32_t pad44;
    uint64_t zero48;
    uint32_t zero50;
    float unitScale;
    uint64_t zero58;
    UnitScriptDefaultColor color;
    uint32_t tailZero[4];
    uint64_t extraA0;
    uint32_t extraA8;
    uint32_t padAC;
    uint64_t extraB0[3];
    uint32_t extraC8;
    uint16_t extraCC;
    uint8_t enabledFlag;
    uint8_t padCF;
    uint32_t extraD0;
    uint8_t extraD4;
    uint8_t padD5[3];
    uint32_t extraD8;
};

extern "C" {
void* sub_14143E390(void* argTag);
void* sub_1402DA9C0(void* typeInfo);
void* sub_1413B4C60();
void* sub_141437370(void* argDesc);
void* sub_14143E380(const UnitScriptArgTempDesc* tempDesc);
void* sub_1414373B0(void* argDesc);
}

}  // namespace

UnitScriptArgBuffer4* Unit_InitScriptArgBuffer4(
    UnitScriptArgBuffer4* buf,
    void* returnTypeTag,
    void* arg1Desc) {
    buf->hasError = 0;
    buf->header10 = nullptr;
    buf->header18 = nullptr;
    buf->header20 = nullptr;
    buf->returnInfo30 = nullptr;
    buf->returnTypeName = nullptr;
    buf->returnExtra = nullptr;

    for (uint32_t i = 0; i < 8; ++i) {
        buf->slots[i].active = 0;
        buf->slots[i].primaryPtr = nullptr;
        buf->slots[i].secondaryPtr = nullptr;
        buf->slots[i].typeName = nullptr;
        buf->slots[i].argIndex = 0;
        buf->slots[i].extraPtr = nullptr;
    }

    buf->returnActive = 1;
    buf->returnTypeName = sub_1402DA9C0(sub_14143E390(returnTypeTag));
    buf->returnExtra = nullptr;
    buf->initialized = 1;

    buf->slots[0].active = 1;
    buf->slots[0].typeName = const_cast<char*>("self");
    buf->slots[0].primaryPtr = sub_1402DA9C0(sub_1413B4C60());
    buf->slots[0].secondaryPtr = nullptr;

    buf->slots[1].active = 1;
    buf->slots[1].argIndex = 1;
    buf->slots[1].primaryPtr = sub_141437370(arg1Desc);
    buf->slots[1].secondaryPtr = nullptr;

    UnitScriptArgTempDesc tempDesc{};
    tempDesc.unitScale = 1.0f;
    tempDesc.color.row0[2] = 1.0f;
    tempDesc.color.row1[3] = 1.0f;
    tempDesc.color.row3[0] = 1.0f;
    tempDesc.color.row3[1] = 1.0f;
    tempDesc.enabledFlag = 1;

    buf->slots[2].active = 1;
    buf->slots[2].argIndex = 2;
    buf->slots[2].primaryPtr = sub_1402DA9C0(sub_14143E380(&tempDesc));
    buf->slots[2].secondaryPtr = nullptr;

    buf->slots[3].active = 1;
    buf->slots[3].argIndex = 3;
    buf->slots[3].primaryPtr = sub_1414373B0(returnTypeTag);
    buf->slots[3].secondaryPtr = nullptr;

    return buf;
}
