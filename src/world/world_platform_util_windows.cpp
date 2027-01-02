// Clean Tier 2 world reconstruction: Win32 user name lookup (UTF-8) and Authenticode signature verify.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct TactLogBuf;

struct WorldSmallStr {
    char* data;
    u64 size;
    u64 capAndFlag;
    char inlineBuf[16];
};

struct WorldLogFrame {
    u64 reserved;
    const char* message;
    u8* buffer;
    u64 capacity;
    u64 length;
    i32 severity;
    const char* tag;
};

struct WinTrustGuid {
    u32 d1;
    u32 d2;
    u32 d3;
    u32 d4;
};

struct WinTrustFileInfo {
    u32 cbStruct;
    u32 pad04;
    const wchar_t* pcwszFilePath;
    void* hFile;
    void* pgKnownSubject;
};

struct WinTrustData {
    u32 cbStruct;
    u32 pad04;
    void* pPolicyCallbackData;
    void* pSIPClientData;
    u32 dwUIChoice;
    u32 fdwRevocationChecks;
    u32 dwUnionChoice;
    u32 pad24;
    WinTrustFileInfo* pFile;
    u32 dwStateAction;
    u32 pad34;
    void* hWVTStateData;
    void* pwszURLReference;
    u32 dwProvFlags;
    u32 dwUIContext;
    void* pSignatureSettings;
};

extern const char g_platUtilFile[];              // 0x142926960
extern const char g_platUtilTag[];               // 0x1428C3870
extern const char g_platErrLookup[];             // 0x142926BA8
extern const char g_platErrConvert[];            // 0x142926BE0
extern const char g_platErrNullPath[];           // 0x142926940
extern const char g_platErrUtf16[];              // 0x1429269D8
extern const char g_platErrNoSig[];              // 0x142926A00
extern const char g_platErrNoSigOther[];         // 0x142926A18
extern const char g_platErrUntrusted[];          // 0x142926A38
extern const char g_platErrVerifyOther[];        // 0x142926A60

extern "C" i32 WinGetUserNameExOrToken(u32 a, u32 b, u32 c, u32 d, wchar_t* outBuf); // 0x1425D18F8
extern "C" void w93_memset_140500610(void* dst, i32 val, std::size_t n);             // 0x140500610
extern "C" i32 WinWideCharToMultiByte(u32 cp, u32 flags, const wchar_t* src, i32 srcLen, char* dst, i32 dstLen, const char* def, i32* used); // 0x1425D12A8
extern "C" u32 WinGetLastErrorCode();                                                                 // 0x1425D1020
static inline u32 Adapt_WinGetLastErrorPlat() { return WinGetLastErrorCode(); }
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line);          // 0x1403E0430
extern "C" void LogAppendSignedI32(void* log, i32 value);                            // 0x1403DE860
extern "C" void LogAppendUnsignedU32(void* log, u32 value);                          // 0x1403DE8B0
extern "C" void w57b_LogEnd(TactLogBuf* buf);                                        // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* buf);                                      // 0x1403DEBD0
struct PbSmallStr;
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap);   // 0x1401FF710
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t bytes);// 0x1404FFE30
extern "C" i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 max_chars); // 0x1403E0A50
static inline i32 Adapt_ConvertUtf8PathToUtf16(const char* _a0, wchar_t* _a1, i32 _a2) { return w92b_utf8_to_wide_1403e0a50(_a0, _a1, static_cast<u64>(_a2)); }
extern "C" u32 WinVerifyTrustCall(void* hwnd, const WinTrustGuid* actionId, WinTrustData* data); // 0x14234CB7B

static inline void InitSmallStr(WorldSmallStr* out) {
    out->data = out->inlineBuf;
    out->size = 0;
    out->capAndFlag = 0x800000000000000Full;
    out->inlineBuf[0] = '\0';
}

static inline void LogPlatError(const char* msg, i32 lineNo) {
    u8 buf[0x200];
    WorldLogFrame log = {0, msg, buf, 0x200, 0, 4, g_platUtilTag};
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), g_platUtilFile, lineNo);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
}

// 0x14228F960 (579B)
WorldSmallStr* QueryPlatformUserPathUtf8(WorldSmallStr* outStr) {
    wchar_t wideBuf[0x310];
    i32 err = WinGetUserNameExOrToken(0, 0x1C, 0, 0, wideBuf);
    if (err != 0) {
        u8 logBuf[0x200];
        WorldLogFrame log = {0, g_platErrLookup, logBuf, 0x200, 0, 4, g_platUtilTag};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), g_platUtilFile, 0x139);
        LogAppendSignedI32(&log, err);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));

        InitSmallStr(outStr);
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(outStr), 0);
        outStr->data[0] = '\0';
        outStr->size = 0;
        return outStr;
    }

    char utf8Buf[0x30D];
    w93_memset_140500610(utf8Buf, 0, 0x30D);
    if (WinWideCharToMultiByte(0xFDE9u, 0, wideBuf, -1, utf8Buf, 0x30D, nullptr, nullptr) == 0) {
        u8 logBuf[0x200];
        WorldLogFrame log = {0, g_platErrConvert, logBuf, 0x200, 0, 4, g_platUtilTag};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), g_platUtilFile, 0x143);
        LogAppendUnsignedU32(&log, Adapt_WinGetLastErrorPlat());
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));

        InitSmallStr(outStr);
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(outStr), 0);
        outStr->data[0] = '\0';
        outStr->size = 0;
        return outStr;
    }

    utf8Buf[0x30C] = '\0';
    u64 len = 0;
    while (utf8Buf[len] != '\0') {
        ++len;
    }
    InitSmallStr(outStr);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(outStr), len);
    if (len != 0) {
        w92_memmove_1404ffe30(outStr->data, utf8Buf, len);
    }
    outStr->data[len] = '\0';
    outStr->size = len;
    return outStr;
}

// 0x14228F050 (544B)
bool VerifyFileAuthenticodeSignature(const char* const* pathPtr) {
    if (pathPtr[1] == nullptr) {
        LogPlatError(g_platErrNullPath, 0x2D);
        return false;
    }

    wchar_t widePath[0x30C];
    w93_memset_140500610(widePath, 0, sizeof(widePath));
    if (Adapt_ConvertUtf8PathToUtf16(pathPtr[0], widePath, 0x30C) <= 0) {
        LogPlatError(g_platErrUtf16, 0x34);
        return false;
    }

    WinTrustFileInfo fileInfo{};
    fileInfo.cbStruct = 0x20;
    fileInfo.pcwszFilePath = widePath;

    WinTrustData trustData{};
    trustData.cbStruct = 0x58;
    trustData.dwUIChoice = 2;          // WTD_UI_NONE
    trustData.dwUnionChoice = 1;       // WTD_CHOICE_FILE
    trustData.pFile = &fileInfo;

    const WinTrustGuid actionVerifyV2 = {0x00AAC56Bu, 0x11D0CD44u, 0xC000C28Cu, 0xEE95C24Fu};
    u32 status = WinVerifyTrustCall(nullptr, &actionVerifyV2, &trustData);
    if (status == 0) {
        return true;
    }

    if (status == 0x800B0100u) {
        u32 lastErr = Adapt_WinGetLastErrorPlat();
        if (lastErr == 0x800B0100u) {
            LogPlatError(g_platErrNoSig, 0x5B);
        } else {
            LogPlatError(g_platErrNoSigOther, 0x5D);
        }
        return false;
    }

    if (status == 0x80092026u || status == 0x800B0004u || status == 0x800B0111u) {
        LogPlatError(g_platErrUntrusted, 0x65);
        return false;
    }

    LogPlatError(g_platErrVerifyOther, 0x68);
    return false;
}
