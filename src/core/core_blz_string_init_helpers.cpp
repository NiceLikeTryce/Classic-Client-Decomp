#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FEB10(void* str, std::uint64_t len); // 0x1401FEB10
extern const char g_emptyStr_1425E1A15; // 0x1425E1A15
}

namespace {

constexpr std::uint64_t kSsoCapFlag = 0x800000000000000FULL;

struct BlzString {
    char* data;
    std::uint64_t size;
    std::uint64_t cap;
    char inlineBuf[16];
};

struct TwoStringOwner {
    std::uint8_t pad00[0x110];
    BlzString first;
    BlzString second;
};

struct EmptyHeaderWithStrings {
    BlzString name;
    const char* ptr28;
    const char* ptr30;
    std::uint32_t int38;
    std::uint32_t pad3C;
    const char* ptr40;
    const char* ptr48;
    std::uint64_t zero50;
    std::uint64_t zero58;
    std::uint64_t zero60;
    std::uint64_t zero68;
    std::uint64_t zero70;
    std::uint32_t zero78;
};

struct DualStringPair {
    BlzString first;
    BlzString second;
    std::uint64_t tail;
};

static void InitEmptyBlzString(BlzString* str) {
    str->data = str->inlineBuf;
    str->size = 0;
    str->cap = kSsoCapFlag;
    str->inlineBuf[0] = '\0';
}

static BlzString* AssignLiteralBlzString(BlzString* out, const char* text, std::uint64_t len) {
    InitEmptyBlzString(out);
    sub_1401FEB10(out, len);
    std::memcpy(out->data, text, len);
    out->data[len] = '\0';
    out->size = len;
    return out;
}

static void WipeAndClearBlzString(BlzString* str) {
    for (std::uint64_t i = 0; i < str->size; ++i) {
        str->data[i] = '\0';
    }
    sub_1401FEB10(str, 0);
    str->data[0] = '\0';
    str->size = 0;
}

} // namespace

// 0x1403A61D0 (174B)
BlzString* BlzStr_GetModeName(BlzString* out, std::int32_t mode) {
    InitEmptyBlzString(out);
    if (mode == 0) {
        sub_1401FEB10(out, 8);
        std::memcpy(out->data, "SAMPLING", 8);
        out->data[8] = '\0';
        out->size = 8;
    } else if (mode == 1) {
        sub_1401FEB10(out, 13);
        std::memcpy(out->data, "PARTICIPATION", 13);
        out->data[13] = '\0';
        out->size = 13;
    }
    return out;
}

// 0x1403C91A0 (147B)
BlzString* BlzStr_GetUdpQualityMetricName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric", 0x3B);
}

// 0x1403BD8F0 (145B)
BlzString* BlzStr_GetAttributionInstallName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "Blizzard.Telemetry.Standard.Attribution.Install", 0x2F);
}

// 0x141BC0390 (139B)
void BlzStr_ScrubAndClearPair(TwoStringOwner* owner) {
    WipeAndClearBlzString(&owner->first);
    WipeAndClearBlzString(&owner->second);
}

// 0x1403ADCA0 (135B)
BlzString* BlzStr_GetSdkInfoName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "Blizzard.Telemetry.Context.ProgramInfo.SdkInfo", 0x2E);
}

// 0x1416A1940 (126B)
EmptyHeaderWithStrings* BlzStr_InitEmptyHeader(EmptyHeaderWithStrings* out) {
    InitEmptyBlzString(&out->name);
    sub_1401FEB10(&out->name, 0);
    out->name.data[0] = '\0';
    out->name.size = 0;
    const char* empty = &g_emptyStr_1425E1A15;
    out->ptr28 = empty;
    out->ptr30 = empty;
    out->int38 = 0;
    out->ptr40 = empty;
    out->ptr48 = empty;
    out->zero50 = 0;
    out->zero58 = 0;
    out->zero60 = 0;
    out->zero68 = 0;
    out->zero70 = 0;
    out->zero78 = 0;
    return out;
}

// 0x1403CE2E0 (124B)
BlzString* BlzStr_GetLiteMissingFieldsMsg(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "(cannot determine missing fields for lite message)", 0x32);
}

// 0x1403A8340 (124B)
BlzString* BlzStr_GetCachedRuleName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "Blizzard.Telemetry.Internal.FlowControl.CachedRule", 0x32);
}

// 0x1403ADC20 (122B)
BlzString* BlzStr_GetProgramInfoName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "Blizzard.Telemetry.Context.ProgramInfo", 0x26);
}

// 0x1403BB560 (112B)
BlzString* BlzStr_GetAlertName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "Blizzard.Telemetry.Standard.Alert", 0x21);
}

// 0x1403ADDB0 (111B)
BlzString* BlzStr_GetTraceInfoName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "Blizzard.Telemetry.Context.TraceInfo", 0x24);
}

// 0x142267EF0 (110B)
DualStringPair* BlzStr_InitDualStringPair(void*, DualStringPair* out) {
    out->tail = 0;
    InitEmptyBlzString(&out->first);
    InitEmptyBlzString(&out->second);
    sub_1401FEB10(&out->second, 0);
    out->second.data[0] = '\0';
    out->second.size = 0;
    return out;
}

// 0x14038BFA0 (101B)
BlzString* BlzStr_GetWinPlatformName(void*, BlzString* out) {
    return AssignLiteralBlzString(out, "win", 3);
}

// 0x14038DED0 (74B)
void BlzStr_AppendChar(BlzString* str, char ch) {
    std::uint64_t nextLen = str->size + 1;
    sub_1401FEB10(str, nextLen);
    str->data[str->size] = ch;
    str->data[nextLen] = '\0';
    str->size = nextLen;
}
