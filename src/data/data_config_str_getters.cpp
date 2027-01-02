#include "wow/data.h"
#include <cstdint>
#include <cstring>

using u64 = std::uint64_t;
extern void sub_140200210(void* str_obj, const char* s, u64 len); // 0x140200210

extern const char* g_dataConfigStr_142BDD620; // 0x142BDD620
extern const char* g_dataConfigStr_142BDD628; // 0x142BDD628
extern const char* g_dataConfigStr_142BDD5D8; // 0x142BDD5D8
extern const char* g_dataConfigStr_142BDD618; // 0x142BDD618
extern const char* g_dataConfigStr_142BDD5F8; // 0x142BDD5F8
extern const char* g_dataConfigStr_142BDD5D0; // 0x142BDD5D0

// 0x141F7C610 (79B)
void* DataStr_GetConfig_141F7C610(void* /*ctx*/, void* outStr) {
    const char* s = g_dataConfigStr_142BDD620;
    const std::size_t len = (s[0] != '\0') ? std::strlen(s) : 0u;
    sub_140200210(outStr, s, len);
    return outStr;
}

// 0x141F7C660 (79B)
void* DataStr_GetConfig_141F7C660(void* /*ctx*/, void* outStr) {
    const char* s = g_dataConfigStr_142BDD628;
    const std::size_t len = (s[0] != '\0') ? std::strlen(s) : 0u;
    sub_140200210(outStr, s, len);
    return outStr;
}

// 0x141F7C6B0 (79B)
void* DataStr_GetConfig_141F7C6B0(void* /*ctx*/, void* outStr) {
    const char* s = g_dataConfigStr_142BDD5D8;
    const std::size_t len = (s[0] != '\0') ? std::strlen(s) : 0u;
    sub_140200210(outStr, s, len);
    return outStr;
}

// 0x141F7C700 (79B)
void* DataStr_GetConfig_141F7C700(void* /*ctx*/, void* outStr) {
    const char* s = g_dataConfigStr_142BDD618;
    const std::size_t len = (s[0] != '\0') ? std::strlen(s) : 0u;
    sub_140200210(outStr, s, len);
    return outStr;
}

// 0x141F7C750 (79B)
void* DataStr_GetConfig_141F7C750(void* /*ctx*/, void* outStr) {
    const char* s = g_dataConfigStr_142BDD5F8;
    const std::size_t len = (s[0] != '\0') ? std::strlen(s) : 0u;
    sub_140200210(outStr, s, len);
    return outStr;
}

// 0x141F7C7A0 (79B)
void* DataStr_GetConfig_141F7C7A0(void* /*ctx*/, void* outStr) {
    const char* s = g_dataConfigStr_142BDD5D0;
    const std::size_t len = (s[0] != '\0') ? std::strlen(s) : 0u;
    sub_140200210(outStr, s, len);
    return outStr;
}
