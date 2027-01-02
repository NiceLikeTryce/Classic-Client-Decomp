// 0x1419238E0 (529B) - UI_CommitNameEntry  [real=0x1419244E0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_141BC6B00(void* arg); // 0x141BC6B00
extern void sub_141925D40(void* outStr, void* ctx, void* arg, uint8_t flagA, uint8_t flagB, uint8_t flagC); // 0x141925D40
extern int32_t sub_140500C70(const void* a, const void* b, uint64_t n); // 0x140500C70
extern void sub_140200E10(void* outStr, const char* src, uint64_t len); // 0x140200E10
extern void sub_1402941E0(void* srcStr, void* dstStr); // 0x1402941E0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint32_t sub_141BB4E30(const void* a); // 0x141BB4E30
extern void* sub_141934BB0(); // 0x141934BB0
extern uint8_t sub_14192C680(void* mgr, uint32_t id); // 0x14192C680
extern void* sub_141938360(void*, const void*); // 0x141938360
extern void sub_141923F90(void* target, void* entry, void* opt, void* info, void* ctx, void* arg); // 0x141923F90

extern uint8_t* g_uiDefaultCtx_142C9A6C0; // 0x142C9A6C0
extern const char g_uiEmptyStr_1425E25D0[]; // 0x1425E25D0
extern const char g_uiNameStrTag_142BE54C0[]; // 0x142BE54C0
}

namespace {

struct SmallStr {
    const char* data;
    uint64_t    len;
    int64_t     cap;
};

struct NameCtx {
    uint8_t  pad00[0x18];
    uint32_t id;
};

struct NameHolder {
    uint8_t  pad00[0x18];
    NameCtx* ctx;
};

struct NameEntry {
    uint8_t  pad00[0x8];
    uint8_t  nameStr[0x38];
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t  hasGuid;
    uint8_t  pad51[7];
    uint32_t id;
    uint8_t  hasName;
};

static uint32_t ResolveCtxId(NameHolder* holder) {
    NameCtx* ctx = holder->ctx;
    if (!ctx) {
        auto* def = reinterpret_cast<NameHolder*>(g_uiDefaultCtx_142C9A6C0);
        ctx = def->ctx;
    }
    return ctx->id;
}

} // namespace

// 0x1419238E0 (529B) - UI_CommitNameEntry
extern "C" void UI_CommitNameEntry(
    uint8_t* entryPtr, uint8_t mode, void* target, void* arg,
    void* arg5, void* arg6, uint8_t arg7) {
    auto* entry = reinterpret_cast<NameEntry*>(entryPtr);
    auto* holder = reinterpret_cast<NameHolder*>(sub_141BC6B00(arg));

    if (mode == 0) {
        SmallStr formatted{};
        sub_141925D40(&formatted, holder, arg5, 1, arg7, 0);
        const char* str = formatted.data;
        uint64_t len = formatted.len;
        if (len != 0) {
            int32_t diff = sub_140500C70(str, g_uiEmptyStr_1425E25D0, len);
            if (diff != 0 || len != 0) {
                SmallStr copy{};
                sub_140200E10(&copy, str, len);
                sub_1402941E0(&copy, entry->nameStr);
                if (copy.cap >= 0) {
                    w98d_free_14020b190(const_cast<char*>(copy.data), g_uiNameStrTag_142BE54C0, -6);
                }
                uint32_t rawId = ResolveCtxId(holder);
                uint32_t resolved = sub_141BB4E30(&rawId);
                entry->guidLo = resolved;
                entry->guidHi = 0x7800000000000000ULL;
                if (entry->hasGuid == 0) {
                    entry->hasGuid = 1;
                    entry->id = resolved;
                }
                if (entry->hasName == 0) {
                    entry->hasName = 1;
                }
            }
        }
        if (formatted.cap >= 0) {
            w98d_free_14020b190(const_cast<char*>(formatted.data), g_uiNameStrTag_142BE54C0, -6);
        }
        return;
    }

    void* mgr = sub_141934BB0();
    uint32_t rawId = ResolveCtxId(holder);
    void* info = nullptr;
    if (sub_14192C680(mgr, rawId)) {
        void* mgr2 = sub_141934BB0();
        uint32_t rawId2 = ResolveCtxId(holder);
        info = sub_141938360(mgr2, &rawId2);
    }
    sub_141923F90(target, entry, arg6, info, holder, arg);
}
