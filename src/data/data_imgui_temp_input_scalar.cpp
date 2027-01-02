#include "wow/data.h"
#include <cstdint>
#include <cstring>

struct ImGuiSliderRect_142020930 {
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct ImGuiSliderVec2_142020930 {
    float x;
    float y;
};

struct ImGuiSliderWindow_142020930 {
    std::uint8_t pad00[0x118];
    ImGuiSliderVec2_142020930 cursorPos; // +0x118
};

struct ImGuiSliderContext_142020930 {
    std::uint8_t pad00[0x1D18];
    ImGuiSliderWindow_142020930* currentWindow; // +0x1D18
    std::uint8_t pad1D20[0x4C];
    std::uint32_t activeId;                     // +0x1D6C
    std::uint8_t pad1D70[0x570];
    void* inputTextState;                       // +0x22E0
    std::uint8_t pad22E8[0xEC8];
    std::uint32_t tempInputId;                  // +0x31B0
};

struct ImGuiDataTypeInfo_142020930 {
    std::size_t sizeBytes;
    const char* name;
    const char* printFmt;
    const char* scanFmt;
};

extern ImGuiSliderContext_142020930* g_imguiContext_14329D1A8;     // 0x14329D1A8
extern ImGuiDataTypeInfo_142020930 g_imguiDataTypeInfo_1428C8AC0[10]; // 0x1428C8AC0

extern const char* DataUi_ParseFormatFindEnd_1420147C0(const char* fmt); // 0x1420147C0
extern void DataUi_Strncpy_141FEB720(char* dst, const char* src, std::size_t count); // 0x141FEB720
extern int DataUi_DataTypeFormatString_142012B30(
    char* buf, int bufSize, std::int32_t dataType, const void* pData, const char* fmt); // 0x142012B30
extern void DataUi_TrimDecimalZeros_141FEB370(char* buf); // 0x141FEB370
extern void DataUi_ClearActiveId_141FD67A0();             // 0x141FD67A0
extern bool DataUi_InputTextEx_1420160C0(
    const char* label,
    const char* hint,
    char* buf,
    int bufSize,
    const ImGuiSliderVec2_142020930* sizeArg,
    std::uint32_t flags,
    void* callback,
    void* userData); // 0x1420160C0
extern void DataUi_DataTypeApplyOpFromText_142012400(
    const char* buf, const void* initialVal, std::int32_t dataType, void* pData, const char* fmt); // 0x142012400
extern int DataUi_DataTypeCompare_142012A00(std::int32_t dataType, const void* lhs, const void* rhs); // 0x142012A00
extern void DataUi_MarkItemEdited_141FEEB10(std::uint32_t id); // 0x141FEEB10

static const char* ParseFormatFindStart(const char* fmt) {
    const char* p = fmt;
    while (*p != '\0') {
        if (p[0] == '%') {
            if (p[1] != '%') {
                return p;
            }
            ++p;
        }
        ++p;
    }
    return p;
}

template <typename T>
static void ClampTypedValue(T* pVal, const void* pMin, const void* pMax) {
    if (pMin != nullptr && *pVal < *static_cast<const T*>(pMin)) {
        *pVal = *static_cast<const T*>(pMin);
    } else if (pMax != nullptr && *pVal > *static_cast<const T*>(pMax)) {
        *pVal = *static_cast<const T*>(pMax);
    }
}

// 0x142020930 (1124B)
bool DataUi_TempInputScalar_142020930(
    const ImGuiSliderRect_142020930* bb,
    std::uint32_t id,
    const char* label,
    std::int32_t dataType,
    void* pData,
    const char* format,
    const void* pClampMin,
    const void* pClampMax)
{
    char fmtBuf[32];
    const char* fmtStart = ParseFormatFindStart(format);
    if (fmtStart[0] == '%') {
        const char* fmtEnd = DataUi_ParseFormatFindEnd_1420147C0(fmtStart);
        if (fmtEnd[0] == '\0') {
            format = fmtStart;
        } else {
            const std::size_t len = static_cast<std::size_t>(fmtEnd - fmtStart) + 1u;
            DataUi_Strncpy_141FEB720(fmtBuf, fmtStart, (len < sizeof(fmtBuf)) ? len : sizeof(fmtBuf));
            format = fmtBuf;
        }
    }

    char valueBuf[32];
    DataUi_DataTypeFormatString_142012B30(valueBuf, static_cast<int>(sizeof(valueBuf)), dataType, pData, format);
    DataUi_TrimDecimalZeros_141FEB370(valueBuf);

    ImGuiSliderContext_142020930* ctx = g_imguiContext_14329D1A8;
    const std::uint32_t inputFlags = (dataType == 8 || dataType == 9) ? 0x18020010u : 0x18000011u;
    const bool isActive = (ctx->tempInputId == id);
    if (!isActive) {
        DataUi_ClearActiveId_141FD67A0();
    }

    ctx->currentWindow->cursorPos.x = bb->minX;
    ctx->currentWindow->cursorPos.y = bb->minY;
    const ImGuiSliderVec2_142020930 size{ bb->maxX - bb->minX, bb->maxY - bb->minY };
    const bool changed = DataUi_InputTextEx_1420160C0(
        label, nullptr, valueBuf, static_cast<int>(sizeof(valueBuf)), &size, inputFlags, nullptr, nullptr);
    if (!isActive) {
        ctx->tempInputId = ctx->activeId;
    }
    if (!changed) {
        return false;
    }

    const std::size_t typeSize = g_imguiDataTypeInfo_1428C8AC0[dataType].sizeBytes;
    std::uint8_t prevBytes[16]{};
    std::memcpy(prevBytes, pData, typeSize);
    DataUi_DataTypeApplyOpFromText_142012400(valueBuf, ctx->inputTextState, dataType, pData, nullptr);

    const void* lo = pClampMin;
    const void* hi = pClampMax;
    if (lo != nullptr && hi != nullptr && DataUi_DataTypeCompare_142012A00(dataType, lo, hi) > 0) {
        const void* tmp = lo;
        lo = hi;
        hi = tmp;
    }

    switch (dataType) {
    case 0: ClampTypedValue(static_cast<std::int8_t*>(pData), lo, hi); break;
    case 1: ClampTypedValue(static_cast<std::uint8_t*>(pData), lo, hi); break;
    case 2: ClampTypedValue(static_cast<std::int16_t*>(pData), lo, hi); break;
    case 3: ClampTypedValue(static_cast<std::uint16_t*>(pData), lo, hi); break;
    case 4: ClampTypedValue(static_cast<std::int32_t*>(pData), lo, hi); break;
    case 5: ClampTypedValue(static_cast<std::uint32_t*>(pData), lo, hi); break;
    case 6: ClampTypedValue(static_cast<std::int64_t*>(pData), lo, hi); break;
    case 7: ClampTypedValue(static_cast<std::uint64_t*>(pData), lo, hi); break;
    case 8: ClampTypedValue(static_cast<float*>(pData), lo, hi); break;
    case 9: ClampTypedValue(static_cast<double*>(pData), lo, hi); break;
    default: break;
    }

    const bool valueChanged = (std::memcmp(prevBytes, pData, typeSize) != 0);
    if (valueChanged) {
        DataUi_MarkItemEdited_141FEEB10(id);
    }
    return valueChanged;
}
