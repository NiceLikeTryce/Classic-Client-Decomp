// 0x141677BD0 (294B) - UiSubmitSearchString
// 0x141677D00 (9B) - UiDispatchListener
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1401FF710(void* str, uint64_t len); // 0x1401FF710
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_141670250(const char* text); // 0x141670250
extern uint8_t g_uiSearchSvc_142BB7320[]; // 0x142BB7320
extern char g_uiSearchStrTag_142BE55A0[]; // 0x142BE55A0
}

namespace {

struct SsoStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

struct SearchSvcVtbl {
    uint8_t pad00[0x10];
    void (*Submit)(void* self, const SsoStr* text, uint32_t zero);
    void (*Clear)(void* self, uint32_t zero);
};

} // namespace

// 0x141677BD0 (294B) - UiSubmitSearchString
extern "C" void UiSubmitSearchString(const char* text) {
    sub_141670250(text);
    auto* vtbl = *reinterpret_cast<SearchSvcVtbl**>(g_uiSearchSvc_142BB7320);
    if (!text || text[0] == '\0') {
        vtbl->Clear(g_uiSearchSvc_142BB7320, 0);
        return;
    }
    uint64_t len = 0;
    while (text[len] != '\0') {
        ++len;
    }
    SsoStr s{};
    s.inlineBuf[0] = '\0';
    s.ptr = s.inlineBuf;
    s.len = 0;
    s.cap = 0x800000000000000FULL;
    sub_1401FF710(&s, len);
    if (len != 0) {
        w98e_memcpy_1404ff230(s.ptr, text, len);
    }
    s.ptr[len] = '\0';
    s.len = len;
    vtbl->Submit(g_uiSearchSvc_142BB7320, &s, 0);
    if ((s.cap & 0x8000000000000000ULL) == 0) {
        w98d_free_14020b190(s.ptr, g_uiSearchStrTag_142BE55A0, -6);
    }
}

// 0x141677D00 (9B) - UiDispatchListener
extern "C" void UiDispatchListener(void* svc, const SsoStr* text) {
    (*reinterpret_cast<SearchSvcVtbl**>(svc))->Submit(svc, text, 0);
}
