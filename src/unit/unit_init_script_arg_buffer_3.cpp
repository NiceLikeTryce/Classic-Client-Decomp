// 0x1413A0990 (450B) - Unit_InitScriptArgBuffer3  [real=0x1413A0990]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitScriptArgSlot3 {
    uint8_t active;
    uint8_t pad01[7];
    void* primaryPtr;
    void* secondaryPtr;
    void* typeName;
    uint32_t argIndex;
    uint32_t pad24;
    void* extraPtr;
};
static_assert(sizeof(UnitScriptArgSlot3) == 0x30, "UnitScriptArgSlot3 size");

struct UnitScriptArgBuffer3 {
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
    UnitScriptArgSlot3 slots[8];
};
static_assert(offsetof(UnitScriptArgBuffer3, slots) == 0x48, "slots offset");

struct UnitScriptArgTempDesc3 {
    uint64_t zero00[6];
    uint32_t zero30[4];
    uint32_t zero40;
    uint32_t pad44;
    uint64_t zero48;
    uint32_t zero50;
    float unitScale;
    uint64_t zero58;
    float row0[4];
    float row1[4];
    float row2[4];
    float row3[4];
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
void* sub_14143E380(const void* tempDesc);
void* sub_1414373B0(void* argDesc);
}

}  // namespace

UnitScriptArgBuffer3* Unit_InitScriptArgBuffer3(UnitScriptArgBuffer3* buf, void* returnTypeTag) {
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

    UnitScriptArgTempDesc3 tempDesc{};
    tempDesc.unitScale = 1.0f;
    tempDesc.row0[2] = 1.0f;
    tempDesc.row1[3] = 1.0f;
    tempDesc.row3[0] = 1.0f;
    tempDesc.row3[1] = 1.0f;
    tempDesc.enabledFlag = 1;

    buf->slots[1].active = 1;
    buf->slots[1].argIndex = 1;
    buf->slots[1].primaryPtr = sub_1402DA9C0(sub_14143E380(&tempDesc));
    buf->slots[1].secondaryPtr = nullptr;

    buf->slots[2].active = 1;
    buf->slots[2].argIndex = 2;
    buf->slots[2].primaryPtr = sub_1414373B0(returnTypeTag);
    buf->slots[2].secondaryPtr = nullptr;

    return buf;
}
