// 0x141705740 (313B) - AuthChallengeStartGet
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_140212050(const char* fmt, ...); // 0x140212050
extern void sub_141704B30(uint32_t code, uint32_t zero); // 0x141704B30
extern void sub_141706570(uint32_t token, const char* url); // 0x141706570
extern int32_t sub_141706660(void* handler, void* ctx, uint32_t zero, uint32_t maxLen, const char* url); // 0x141706660
extern char g_authChallengeFile_142801C80[]; // 0x142801C80
extern void* g_authReqVtbl_142801AB0[]; // 0x142801AB0
extern const char* g_authErrNames_142801AD0[]; // 0x142801AD0
extern char g_authErrUnknown_142801C60[]; // 0x142801C60
extern char g_fmtAuthStartErr_142801D30[]; // 0x142801D30
extern char g_fmtAuthStartUrl_142801D68[]; // 0x142801D68
extern uint32_t g_authChallengeActive_1431B05D0; // 0x1431B05D0
extern uint8_t g_authHttpCtx_1431B0738[]; // 0x1431B0738
}

namespace {

uint32_t Fnv1a32(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

// 0x141705740 (313B) - AuthChallengeStartGet
extern "C" void AuthChallengeStartGet(const uint8_t* req) {
    if (g_authChallengeActive_1431B05D0 != 0) {
        sub_141704B30(2, 0);
    }
    const char* url = reinterpret_cast<const char*>(req + 0x24);
    uint32_t hash = Fnv1a32(g_authChallengeFile_142801C80);
    void** handler = static_cast<void**>(w98d_alloc_z_14020b0a0(8, 0x1D, g_authChallengeFile_142801C80, hash, 0x3CD, 0));
    *handler = g_authReqVtbl_142801AB0;
    int32_t rc = sub_141706660(handler, g_authHttpCtx_1431B0738, 0, 0x4000u, url);
    uint32_t token = *reinterpret_cast<const uint32_t*>(req + 0x20);
    if (rc == 0) {
        sub_141706570(token, url);
        return;
    }
    const char* errStr = (static_cast<uint32_t>(rc) <= 0xAu) ? g_authErrNames_142801AD0[rc] : g_authErrUnknown_142801C60;
    sub_140212050(g_fmtAuthStartErr_142801D30, errStr);
    sub_140212050(g_fmtAuthStartUrl_142801D68, url);
    g_authChallengeActive_1431B05D0 = token;
    uint32_t outCode = 2;
    if (rc == 3) {
        outCode = 2;
    } else if (rc == 10) {
        outCode = 3;
    } else if (rc > 2) {
        outCode = 5;
    }
    sub_141704B30(outCode, 0);
}
