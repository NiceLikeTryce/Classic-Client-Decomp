#include "wow/core.h"
#include <cstdint>
#include <cstring>
#include <windows.h>

namespace {

using u32 = std::uint32_t;
using usize = std::size_t;

extern "C" const wchar_t g_coreQuoteDelim[]; // 0x1426D2B10
extern "C" const wchar_t g_coreSpaceDelim[]; // 0x1426D2B08

extern "C" wchar_t* core_path_tokenize(wchar_t* str, const wchar_t* delim); // 0x14055011C
extern "C" int core_verify_file_exists(const wchar_t* path); // 0x1400FF970
extern "C" int core_verify_signature_cached(const wchar_t* path); // 0x140101410
extern "C" int core_verify_signature_direct(const wchar_t* path, u32* outState); // 0x140105E20
extern "C" int core_verify_signature_fallback(const wchar_t* path, u32 errCode); // 0x140106480

} // namespace

// 0x140107080 (362B)
extern "C" int core_verify_command_target(const wchar_t* explicitPath,
                                          const wchar_t* commandLine,
                                          int requireValidState) {
    SetLastError(0);
    wchar_t* buffer = nullptr;
    const wchar_t* target = explicitPath;

    if (target == nullptr) {
        if (commandLine == nullptr) {
            SetLastError(0x57u);
            return 0;
        }
        usize len = 0;
        while (commandLine[len] != L'\0') {
            ++len;
        }
        const usize bytes = (len + 1u) * sizeof(wchar_t);
        buffer = static_cast<wchar_t*>(LocalAlloc(0x40u, bytes));
        if (buffer == nullptr) {
            return 0;
        }
        std::memcpy(buffer, commandLine, bytes);
        const wchar_t* delim = (buffer[0] == L'"') ? g_coreQuoteDelim : g_coreSpaceDelim;
        target = core_path_tokenize(buffer, delim);
        if (target == nullptr) {
            LocalFree(buffer);
            SetLastError(0x57u);
            return 0;
        }
    }

    if (core_verify_file_exists(target) == 0) {
        LocalFree(buffer);
        SetLastError(0xA0u);
        return 0;
    }
    if (core_verify_signature_cached(target) != 0) {
        LocalFree(buffer);
        return 1;
    }

    u32 validState = 0;
    int result = 0;
    u32 savedError = 0;
    if (core_verify_signature_direct(target, requireValidState != 0 ? &validState : nullptr) != 0) {
        if (requireValidState != 0 && validState == 0) {
            SetLastError(0x80092009u);
        } else {
            result = 1;
        }
    }
    if (result == 0) {
        if (core_verify_signature_fallback(target, GetLastError()) != 0) {
            result = 1;
        } else {
            savedError = GetLastError();
        }
    }

    LocalFree(buffer);
    if (result == 0) {
        SetLastError(savedError);
    }
    return result;
}
