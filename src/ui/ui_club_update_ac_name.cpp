// 0x141939B90 (348B) - ClubUpdateAutoCompleteName
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1401FF710(void* str, uint64_t len); // 0x1401FF710
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_141668680(uint32_t slot, int32_t a, int32_t b, const char* name); // 0x141668680
extern void sub_14166B160(uint32_t slot, int32_t flag); // 0x14166B160
extern void sub_14166BB90(uint32_t slot, const char* name, uint8_t flag); // 0x14166BB90
extern const uint8_t* sub_141934B30(); // 0x141934B30
extern const char* sub_14193EE70(void* mgr, const void* key); // 0x14193EE70
extern bool sub_14193F260(void* mgr, const uint32_t* key); // 0x14193F260
extern const char* const* sub_141967B50(uint32_t zero, void* str); // 0x141967B50
extern bool sub_141BB4140(void* outId); // 0x141BB4140
extern uint32_t sub_141BB4E30(const void* key); // 0x141BB4E30
extern char g_clubStrTag_142BE55A0[]; // 0x142BE55A0
}

namespace {

struct TempSsoStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

} // namespace

// 0x141939B90 (348B) - ClubUpdateAutoCompleteName
extern "C" void ClubUpdateAutoCompleteName(const uint32_t* key, int32_t argA, int32_t argB, const char* name) {
    uint32_t slot = sub_141BB4E30(key);
    if (*key != 0) {
        uint32_t localId = 0;
        sub_141BB4140(&localId);
        if (localId == *key) {
            sub_14166B160(slot, 0x7FFFFFFF);
            return;
        }
    }
    void* mgr = const_cast<uint8_t*>(sub_141934B30());
    if (sub_14193F260(mgr, key)) {
        const auto* entry = reinterpret_cast<const char* const*>(sub_14193EE70(const_cast<uint8_t*>(sub_141934B30()), key));
        if (entry[1] != nullptr) {
            name = entry[0];
        }
    }
    sub_141668680(slot, argA, argB, name);
    if (!name || name[0] == '\0') {
        return;
    }
    uint64_t len = 0;
    while (name[len] != '\0') {
        ++len;
    }
    TempSsoStr s{};
    s.inlineBuf[0] = '\0';
    s.ptr = s.inlineBuf;
    s.len = 0;
    s.cap = 0x800000000000000FULL;
    sub_1401FF710(&s, len);
    if (len != 0) {
        w98e_memcpy_1404ff230(s.ptr, name, len);
    }
    s.ptr[len] = '\0';
    s.len = len;
    const char* const* res = sub_141967B50(0, &s);
    sub_14166BB90(slot, res[0], 1);
    if ((s.cap & 0x8000000000000000ULL) == 0) {
        w98d_free_14020b190(s.ptr, g_clubStrTag_142BE55A0, -6);
    }
}
