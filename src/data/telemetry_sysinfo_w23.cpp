#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwchar>

namespace wow {

namespace {

struct BlzSmallStr23 {
    char* ptr;                     // +0x00
    u64 len;                       // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18..+0x27
};
static_assert(sizeof(BlzSmallStr23) == 40, "BlzSmallStr23 size");

struct BlzSmallWstr23 {
    wchar_t* ptr;                  // +0x00
    u64 len;                       // +0x08
    std::int64_t capFlags;         // +0x10
    wchar_t inlineBuf[16];         // +0x18..+0x37
};
static_assert(sizeof(BlzSmallWstr23) == 56, "BlzSmallWstr23 size");

struct BlzWstrVec23 {
    BlzSmallWstr23* data;          // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
};
static_assert(sizeof(BlzWstrVec23) == 24, "BlzWstrVec23 size");

struct BlzU32Vec23 {
    u32* data;                     // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
};
static_assert(sizeof(BlzU32Vec23) == 24, "BlzU32Vec23 size");

struct BlzHashMapHdr23 {
    u64 bucketCount;               // +0x00
    void** buckets;                // +0x08
    u64 elemCount;                 // +0x10
    float maxLoadFactor;           // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(BlzHashMapHdr23) == 32, "BlzHashMapHdr23 size");

struct BlzRbNodeHdr23 {
    BlzRbNodeHdr23* parent;        // +0x00
    BlzRbNodeHdr23* left;          // +0x08
    BlzRbNodeHdr23* right;         // +0x10
    u8 color;                      // +0x18
    u8 pad19[7];                   // +0x19..+0x1F
};
static_assert(sizeof(BlzRbNodeHdr23) == 32, "BlzRbNodeHdr23 size");

struct BlzRbTree23 {
    BlzRbNodeHdr23* root;          // +0x00
    BlzRbNodeHdr23* leftmost;      // +0x08
    BlzRbNodeHdr23* rightmost;     // +0x10
    u8 flag18;                     // +0x18
    u8 pad19[7];                   // +0x19..+0x1F
    u64 count;                     // +0x20
};
static_assert(sizeof(BlzRbTree23) == 40, "BlzRbTree23 size");

struct WmiVariant23 {
    u16 vt;                        // +0x00
    u16 reserved[3];               // +0x02..+0x07
    union {
        std::int8_t i8Val;
        u8 u8Val;
        std::int16_t i16Val;
        u16 u16Val;
        i32 i32Val;
        u32 u32Val;
        std::int64_t i64Val;
        u64 u64Val;
        float f32Val;
        double f64Val;
        const char* ansiPtr;
        const wchar_t* widePtr;
        void* safeArray;
    };                             // +0x08
};
static_assert(offsetof(WmiVariant23, u64Val) == 8, "WmiVariant23 payload offset");

struct TelemetrySysInfoObj23 {
    u8 pad00[36];                  // +0x00..+0x23
    u8 initialized;                // +0x24 (36)
    u8 pad25[43];                  // +0x25..+0x4F
    u8 mutexObj[64];               // +0x50 (80)
};
static_assert(offsetof(TelemetrySysInfoObj23, initialized) == 36, "initialized offset");
static_assert(offsetof(TelemetrySysInfoObj23, mutexObj) == 80, "mutexObj offset");

struct TelemetryHttpCfg23 {
    u8 useFallbackMode;            // +0x00
    u8 pad01[15];                  // +0x01..+0x0F
    u8 userAgentCtx[232];          // +0x10..+0xF7
    i32 transportMode;             // +0xF8 (248)
};
static_assert(offsetof(TelemetryHttpCfg23, transportMode) == 248, "transportMode offset");

struct TelemetryIdHashNode23 {
    TelemetryIdHashNode23* next;   // +0x00
    u32 idValue;                   // +0x08
    u32 pad0C;                     // +0x0C
};

struct TelemetryIdSetObj23 {
    u64 pad00[2];                  // +0x00..+0x0F
    u64 bucketCount;               // +0x10
    TelemetryIdHashNode23** buckets; // +0x18
    u64 elemCount;                 // +0x20
};
static_assert(offsetof(TelemetryIdSetObj23, elemCount) == 32, "elemCount offset");

struct MsgStatsHist23 {
    u64 summaryWords[5];           // +0x00..+0x27
    const void* vtbl;              // +0x28
    BlzRbTree23 bucketTree;        // +0x30..+0x57
};
static_assert(sizeof(MsgStatsHist23) == 88, "MsgStatsHist23 size");

struct MsgStatsEntryNode23 {
    BlzRbNodeHdr23 hdr;            // +0x00..+0x1F (4 qwords)
    BlzSmallStr23 messageName;     // +0x20..+0x47 (qwords 4..8)
    u64 histSummary[5];            // +0x48..+0x6F (qwords 9..13)
    u64 pad70;                     // +0x70 (qword 14)
    BlzRbTree23 histTree;          // +0x78..+0x9F (qwords 15..19)
    u64 enqueues;                  // +0xA0 (qword 20)
    u64 rejects;                   // +0xA8 (qword 21)
    u64 filters;                   // +0xB0 (qword 22)
    u64 successes;                 // +0xB8 (qword 23)
    u64 fails;                     // +0xC0 (qword 24)
    u64 retries;                   // +0xC8 (qword 25)
    u64 drops;                     // +0xD0 (qword 26)
};
static_assert(offsetof(MsgStatsEntryNode23, histTree) == 120, "histTree offset");
static_assert(offsetof(MsgStatsEntryNode23, enqueues) == 160, "enqueues offset");
static_assert(offsetof(MsgStatsEntryNode23, drops) == 208, "drops offset");

struct PackageStatsNode23 {
    BlzRbNodeHdr23 hdr;            // +0x00..+0x1F (qwords 0..3)
    BlzSmallStr23 packageName;     // +0x20..+0x47 (qwords 4..8)
    BlzRbTree23 messageTree;       // +0x48..+0x6F (qwords 9..13)
};
static_assert(offsetof(PackageStatsNode23, messageTree) == 72, "messageTree offset");

struct StatsSourceVtable23 {
    void* pad00[17];               // +0x00..+0x87
    BlzRbTree23* (*getPackageMap)(void*); // +0x88 (136)
};

struct StatsSourceObj23 {
    const StatsSourceVtable23* vtbl;
};

struct TelemetryTagPair23 {
    const char* key;
    const char* val;
};

struct TelemetryTagSpan23 {
    TelemetryTagPair23* begin;
    TelemetryTagPair23* end;
};

struct AnsiSlice23 {
    const char* ptr;
    u64 len;
};

extern "C" {
extern const char aD_9[];                                                                      // 0x142BE49A0
extern const char aW_4[];                                                                      // 0x142BE8220
extern const char aI_3[];                                                                      // 0x142BE6768
extern const char aAvBasicStringW[];                                                           // 0x142BE8440
extern const char aAuRbNodeUPairC_0[];                                                         // 0x142BE79F8
extern const char aAuRbNodeUPairC_1[];                                                         // 0x142BE7EB0
extern const void* off_1426A6AF0;                                                              // 0x1426A6AF0

void sv_push_unique_1401ff710(void* strObj, u64 newLen);                                       // 0x1401FEB10
void sub_1404FF230(void* dst, const void* src, u64 len);                                       // 0x1404FF230
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
BlzSmallStr23* sub_140200290(BlzSmallStr23* dst, const char* src, u64 len);                    // 0x140200290
void sub_140200320(BlzSmallStr23* dst, const char* src, u64 len);                              // 0x140200320
void smallstr_ctor_140200210(BlzSmallStr23* outStr, const char* src, u64 len);                 // 0x140200210
void blz_string_move_assign(void* dstStr, void* srcStr);                                       // 0x140213090
void sub_14038C9D0(BlzSmallWstr23* wstrObj, u64 newLen);                                       // 0x14038C9D0
void sub_1403A1520(BlzSmallWstr23* dst, const BlzSmallWstr23* src);                            // 0x1403A1520
void sub_1403A4C50(BlzWstrVec23* dst, const BlzWstrVec23* src);                                // 0x1403A4C50
void sub_1403A1370(BlzWstrVec23* vec);                                                         // 0x1403A1370
void wstrvec_reserve_1403a5130(BlzWstrVec23* vec, u64 newCap);                                 // 0x1403A5130
void smallwstr_ctor_1403a4e00(BlzSmallWstr23* dst, const wchar_t* src, u64 len);               // 0x1403A4E00

BlzSmallWstr23* sub_1404DCDD0(BlzSmallWstr23* out, i32 val);                                   // 0x1404DCDD0
BlzSmallWstr23* sub_1404DCF50(BlzSmallWstr23* out, i32 val);                                   // 0x1404DCF50
BlzSmallWstr23* sub_1404DD010(BlzSmallWstr23* out, u32 val);                                   // 0x1404DD010
BlzSmallWstr23* sub_1404DD0D0(BlzSmallWstr23* out, float val);                                 // 0x1404DD0D0
BlzSmallWstr23* sub_1404DD1A0(BlzSmallWstr23* out, double val);                                // 0x1404DD1A0
BlzSmallWstr23* sub_1404DD270(BlzSmallWstr23* out, std::int64_t val);                          // 0x1404DD270
BlzSmallWstr23* sub_1404DD330(BlzSmallWstr23* out, u64 val);                                   // 0x1404DD330
BlzSmallWstr23* sub_14038C4D0(BlzSmallWstr23* out, const AnsiSlice23* slice);                  // 0x14038C4D0

i32 SafeArrayGetLBound(void* psa, u32 nDim, i32* plLbound);
i32 SafeArrayGetUBound(void* psa, u32 nDim, i32* plUbound);
i32 SafeArrayAccessData(void* psa, void** ppvData);
i32 SafeArrayUnaccessData(void* psa);

i32 sub_14039F8B0(void* regObj, const BlzSmallStr23* key, i32 defVal);                         // 0x14039F8B0
BlzSmallStr23* sub_14039F740(void* regObj, BlzSmallStr23* outStr, const BlzSmallStr23* key, const BlzSmallStr23* defVal); // 0x14039F740
BlzSmallStr23* sub_14038C110(BlzSmallStr23* outStr, const char* fmt, ...);                     // 0x14038C110

bool sub_1404DE2C0(const char* path);                                                          // 0x1404DE2C0
void sub_14039AB00(const BlzSmallStr23* oldDir, const BlzSmallStr23* newDir);                  // 0x14039AB00
void sub_1404DE120(const char* dir, u64 flags);                                                // 0x1404DE120

void sub_140376E70(BlzSmallStr23* dst, const BlzSmallStr23* src);                              // 0x140376E70
BlzRbNodeHdr23* sub_140389210(BlzRbTree23* dstTree, BlzRbNodeHdr23* srcRoot, BlzRbNodeHdr23* parent); // 0x140389210
BlzRbNodeHdr23* sub_140389520(BlzRbTree23* dstTree, BlzRbNodeHdr23* srcRoot, BlzRbNodeHdr23* parent); // 0x140389520
void sub_140396A00(void* emitter, const char* metricName, const MsgStatsHist23* hist, const TelemetryTagSpan23* tags); // 0x140396A00
void sub_140396720(void* emitter, const char* metricName, u64 val, i32 kind, const TelemetryTagSpan23* tags); // 0x140396720
void sub_140371440(BlzRbTree23* tree, BlzRbNodeHdr23* subRoot);                                // 0x140371440
void sub_1403712A0(BlzRbTree23* tree, BlzRbNodeHdr23* subRoot);                                // 0x1403712A0

BlzSmallStr23* sub_140377DD0(void* mapObj, const BlzSmallStr23* key);                          // 0x140377DD0
void sub_140378130(void* mapObj);                                                              // 0x140378130
void sub_140378020(void* mapObj);                                                              // 0x140378020
BlzSmallStr23* sub_14038D4A0(BlzSmallStr23* outStr, const void* uaCtx);                        // 0x14038D4A0

void sub_1404E0D10(void* mtx);                                                                 // 0x1404E0D10
void sub_1404E0D40(void* mtx);                                                                 // 0x1404E0D40
BlzSmallStr23* sub_1403A2870(void* sysInfo, BlzSmallStr23* outStr, const BlzSmallStr23* key);  // 0x1403A2870
void sub_140398290(BlzSmallStr23* outStr, u8 useUserDir);                                      // 0x140398290

void sv_res_sc_140299540(BlzU32Vec23* vec, u64 newCap);                                        // 0x140298940
void sub_140366880(u32* begin, u32* end, std::int64_t count, u8 flag);                         // 0x140366880
i32 sstr_printf_14020C530(char* dst, u64 cap, const char* fmt, ...);                           // 0x14020C530
}

static void InitSmallStr23(BlzSmallStr23& s) noexcept {
    s.ptr = s.inlineBuf;
    s.len = 0;
    s.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    s.inlineBuf[0] = '\0';
}

static void AssignSmallStr23(BlzSmallStr23& s, const char* text, u64 len) noexcept {
    sv_push_unique_1401ff710(&s, len);
    if (len > 0) {
        sub_1404FF230(s.ptr, text, len);
    }
    s.ptr[len] = '\0';
    s.len = len;
}

static void AssignSmallStrLit23(BlzSmallStr23& s, const char* lit) noexcept {
    AssignSmallStr23(s, lit, std::strlen(lit));
}

static void FreeSmallStr23(BlzSmallStr23& s) noexcept {
    if (s.capFlags >= 0) {
        sub_14020B190(s.ptr, aD_9, 4294967290ULL);
    }
}

static void InitSmallWstr23(BlzSmallWstr23& w) noexcept {
    w.ptr = w.inlineBuf;
    w.len = 0;
    w.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    w.inlineBuf[0] = L'\0';
}

static void AssignSmallWstr23(BlzSmallWstr23& w, const wchar_t* text, u64 len) noexcept {
    sub_14038C9D0(&w, len);
    if (len > 0) {
        sub_1404FF230(w.ptr, text, len * sizeof(wchar_t));
    }
    w.ptr[len] = L'\0';
    w.len = len;
}

static void AppendSmallWstr23(BlzSmallWstr23& w, const wchar_t* text, u64 len) noexcept {
    if (len == 0) return;
    u64 newLen = w.len + len;
    sub_14038C9D0(&w, newLen);
    sub_1404FF230(w.ptr + w.len, text, len * sizeof(wchar_t));
    w.ptr[newLen] = L'\0';
    w.len = newLen;
}

static void FreeSmallWstr23(BlzSmallWstr23& w) noexcept {
    if (w.capFlags >= 0) {
        sub_14020B190(w.ptr, aW_4, 4294967290ULL);
    }
}

static BlzRbNodeHdr23* RbNextNode23(BlzRbNodeHdr23* node) noexcept {
    if (node->right) {
        node = node->right;
        while (node->left) {
            node = node->left;
        }
        return node;
    }
    BlzRbNodeHdr23* p = node->parent;
    while (node == p->right) {
        node = p;
        p = p->parent;
    }
    return (node->right != p) ? p : node;
}

static void FreeRbU64Tree23(BlzRbTree23& tree) noexcept {
    BlzRbNodeHdr23* cur = tree.root;
    while (cur) {
        sub_140371440(&tree, cur->left);
        BlzRbNodeHdr23* right = cur->right;
        sub_14020B190(cur, aAuRbNodeUPairC_0, 4294967290ULL);
        cur = right;
    }
}

} // namespace

// 0x1403A42E0 (2408B) - Format a Windows WMI VARIANT (scalar or SAFEARRAY) as a wide blz::string
void* TelemetryFormatWmiVariantValue(void* outWstr, const void* variantPtr) {
    auto* out = static_cast<BlzSmallWstr23*>(outWstr);
    const auto* var = static_cast<const WmiVariant23*>(variantPtr);

    BlzSmallWstr23 buf{};
    InitSmallWstr23(buf);

    if ((var->vt & 0x2000u) != 0) {
        BlzWstrVec23 items{};
        TelemetryExtractWmiSafeArrayStrings(&items, variantPtr);

        InitSmallWstr23(*out);
        AppendSmallWstr23(*out, L"{", 1);
        for (u64 i = 0; i < items.count; ++i) {
            if (i > 0) {
                AppendSmallWstr23(*out, L", ", 2);
            }
            AppendSmallWstr23(*out, items.data[i].ptr, items.data[i].len);
        }
        AppendSmallWstr23(*out, L"}", 1);

        for (u64 i = 0; i < items.count; ++i) {
            FreeSmallWstr23(items.data[i]);
        }
        if (items.capFlags >= 0) {
            sub_14020B190(items.data, aAvBasicStringW, 4294967290ULL);
        }
        FreeSmallWstr23(buf);
        return out;
    }

    BlzSmallWstr23 tmp{};
    switch (var->vt) {
        case 1:
            AssignSmallWstr23(buf, L"", 0);
            break;
        case 2:
            sub_1403A1520(&buf, sub_1404DCDD0(&tmp, static_cast<i32>(var->i16Val)));
            FreeSmallWstr23(tmp);
            break;
        case 3:
            sub_1403A1520(&buf, sub_1404DCF50(&tmp, var->i32Val));
            FreeSmallWstr23(tmp);
            break;
        case 4:
            sub_1403A1520(&buf, sub_1404DD0D0(&tmp, var->f32Val));
            FreeSmallWstr23(tmp);
            break;
        case 5:
            sub_1403A1520(&buf, sub_1404DD1A0(&tmp, var->f64Val));
            FreeSmallWstr23(tmp);
            break;
        case 8:
        case 31:
            if (var->widePtr && *var->widePtr) {
                AssignSmallWstr23(buf, var->widePtr, std::wcslen(var->widePtr));
            } else {
                AssignSmallWstr23(buf, L"", 0);
            }
            break;
        case 11: {
            const wchar_t* s = var->u16Val ? L"TRUE" : L"FALSE";
            AssignSmallWstr23(buf, s, std::wcslen(s));
            break;
        }
        case 16:
            sub_1403A1520(&buf, sub_1404DCDD0(&tmp, static_cast<i32>(var->i8Val)));
            FreeSmallWstr23(tmp);
            break;
        case 17:
            sub_1403A1520(&buf, sub_1404DCDD0(&tmp, static_cast<i32>(var->u8Val)));
            FreeSmallWstr23(tmp);
            break;
        case 18:
            sub_1403A1520(&buf, sub_1404DCDD0(&tmp, static_cast<i32>(var->u16Val)));
            FreeSmallWstr23(tmp);
            break;
        case 19:
            sub_1403A1520(&buf, sub_1404DD010(&tmp, var->u32Val));
            FreeSmallWstr23(tmp);
            break;
        case 20:
            sub_1403A1520(&buf, sub_1404DD270(&tmp, var->i64Val));
            FreeSmallWstr23(tmp);
            break;
        case 21:
            sub_1403A1520(&buf, sub_1404DD330(&tmp, var->u64Val));
            FreeSmallWstr23(tmp);
            break;
        case 30:
            if (var->ansiPtr) {
                AnsiSlice23 sl{var->ansiPtr, std::strlen(var->ansiPtr)};
                sub_1403A1520(&buf, sub_14038C4D0(&tmp, &sl));
                FreeSmallWstr23(tmp);
            } else {
                InitSmallWstr23(tmp);
                sub_1403A1520(&buf, &tmp);
                FreeSmallWstr23(tmp);
            }
            break;
        default:
            AssignSmallWstr23(buf, L"(unknown)", 9);
            break;
    }

    if (buf.capFlags < 0) {
        InitSmallWstr23(*out);
        AssignSmallWstr23(*out, buf.ptr, buf.len);
    } else {
        out->ptr = buf.ptr;
        out->len = buf.len;
        out->capFlags = buf.capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFULL);
        InitSmallWstr23(buf);
    }
    FreeSmallWstr23(buf);
    return out;
}

// 0x1403A01D0 (1992B) - Build Windows OS version string from registry keys (Major.Minor.Build-SP.CSDBuild)
void* TelemetryBuildWindowsVersionString(void* regObj, void* outStr) {
    auto* out = static_cast<BlzSmallStr23*>(outStr);
    InitSmallStr23(*out);

    auto* regHandle = static_cast<void**>(regObj);
    if (!*regHandle) {
        return out;
    }

    BlzSmallStr23 keyStr{}, defStr{}, tmpStr{};
    InitSmallStr23(keyStr);
    AssignSmallStrLit23(keyStr, "CurrentMajorVersionNumber");
    i32 majorVer = sub_14039F8B0(regObj, &keyStr, 0);
    FreeSmallStr23(keyStr);

    if (majorVer > 0) {
        sub_14038C110(&tmpStr, "%lu", majorVer);
        sub_140200290(out, tmpStr.ptr, tmpStr.len);
        FreeSmallStr23(tmpStr);
        sub_140200290(out, ".", 1);

        InitSmallStr23(keyStr);
        AssignSmallStrLit23(keyStr, "CurrentMinorVersionNumber");
        i32 minorVer = sub_14039F8B0(regObj, &keyStr, 0);
        FreeSmallStr23(keyStr);

        sub_14038C110(&tmpStr, "%lu", minorVer);
        sub_140200290(out, tmpStr.ptr, tmpStr.len);
        FreeSmallStr23(tmpStr);
    } else {
        InitSmallStr23(defStr);
        InitSmallStr23(keyStr);
        AssignSmallStrLit23(keyStr, "CurrentVersion");
        sub_14039F740(regObj, &tmpStr, &keyStr, &defStr);
        blz_string_move_assign(out, &tmpStr);
        FreeSmallStr23(tmpStr);
        FreeSmallStr23(keyStr);
        FreeSmallStr23(defStr);
    }

    sub_140200290(out, ".", 1);
    InitSmallStr23(defStr);
    InitSmallStr23(keyStr);
    AssignSmallStrLit23(keyStr, "CurrentBuildNumber");
    sub_14039F740(regObj, &tmpStr, &keyStr, &defStr);
    FreeSmallStr23(keyStr);
    FreeSmallStr23(defStr);
    sub_140200290(out, tmpStr.ptr, tmpStr.len);
    FreeSmallStr23(tmpStr);

    BlzSmallStr23 csdStr{};
    InitSmallStr23(defStr);
    InitSmallStr23(keyStr);
    AssignSmallStrLit23(keyStr, "CSDVersion");
    sub_14039F740(regObj, &csdStr, &keyStr, &defStr);
    FreeSmallStr23(keyStr);
    FreeSmallStr23(defStr);

    if (csdStr.len > 0) {
        const char* sp = std::strstr(csdStr.ptr, "Service Pack ");
        if (sp) {
            u64 pos = static_cast<u64>(sp - csdStr.ptr);
            u64 tailLen = csdStr.len - pos - 13;
            BlzSmallStr23 replaced{};
            InitSmallStr23(replaced);
            if (pos > 0) {
                sub_140200290(&replaced, csdStr.ptr, pos);
            }
            sub_140200290(&replaced, "SP", 2);
            if (tailLen > 0) {
                sub_140200290(&replaced, sp + 13, tailLen);
            }
            blz_string_move_assign(&csdStr, &replaced);
            FreeSmallStr23(replaced);
        }
        sub_140200290(out, "-", 1);
        sub_140200290(out, csdStr.ptr, csdStr.len);

        InitSmallStr23(defStr);
        InitSmallStr23(keyStr);
        AssignSmallStrLit23(keyStr, "CSDBuildNumber");
        sub_14039F740(regObj, &tmpStr, &keyStr, &defStr);
        blz_string_move_assign(&csdStr, &tmpStr);
        FreeSmallStr23(tmpStr);
        FreeSmallStr23(keyStr);
        FreeSmallStr23(defStr);

        if (csdStr.len > 0) {
            sub_140200290(out, ".", 1);
            sub_140200290(out, csdStr.ptr, csdStr.len);
        }
    }

    FreeSmallStr23(csdStr);
    return out;
}

// 0x140398EF0 (1937B) - Migrate legacy Battle.net and Blizzard telemetry folders to Blizzard Entertainment\Telemetry
void TelemetryMigrateLegacyDirs(const void* basePathStr) {
    const auto* srcBase = static_cast<const BlzSmallStr23*>(basePathStr);
    BlzSmallStr23 root{}, suffix{}, dstDir{}, legacyDir{};
    InitSmallStr23(root);
    AssignSmallStr23(root, srcBase->ptr, srcBase->len);
    if (root.len > 0 && root.ptr[root.len - 1] != '\\') {
        sub_140200290(&root, "\\", 1);
    }

    sub_14038C110(&suffix, "%c%s%c", '\\', "Telemetry", '\\');

    InitSmallStr23(dstDir);
    AssignSmallStr23(dstDir, root.ptr, root.len);
    sub_140200290(&dstDir, "Blizzard Entertainment", 22);
    sub_140200290(&dstDir, suffix.ptr, suffix.len);

    InitSmallStr23(legacyDir);
    AssignSmallStr23(legacyDir, root.ptr, root.len);
    sub_140200290(&legacyDir, "Battle.net", 10);
    sub_140200290(&legacyDir, suffix.ptr, suffix.len);
    if (sub_1404DE2C0(legacyDir.ptr)) {
        sub_14039AB00(&legacyDir, &dstDir);
    }

    AssignSmallStr23(legacyDir, root.ptr, root.len);
    sub_140200290(&legacyDir, "Blizzard", 8);
    sub_140200290(&legacyDir, suffix.ptr, suffix.len);
    if (sub_1404DE2C0(legacyDir.ptr)) {
        sub_14039AB00(&legacyDir, &dstDir);
    }

    if (!sub_1404DE2C0(dstDir.ptr)) {
        sub_1404DE120(dstDir.ptr, 0);
    }

    FreeSmallStr23(legacyDir);
    FreeSmallStr23(dstDir);
    FreeSmallStr23(suffix);
    FreeSmallStr23(root);
}

// 0x1403A3B10 (1684B) - Extract all elements of a WMI VARIANT SAFEARRAY into a vector of wide blz::strings
void* TelemetryExtractWmiSafeArrayStrings(void* outVec, const void* variantPtr) {
    auto* out = static_cast<BlzWstrVec23*>(outVec);
    const auto* var = static_cast<const WmiVariant23*>(variantPtr);

    BlzWstrVec23 localVec{nullptr, 0, 0};

    if ((var->vt & 0x2000u) != 0) {
        void* psa = var->safeArray;
        i32 lbound = 0;
        i32 ubound = 0;
        if (SafeArrayGetLBound(psa, 1u, &lbound) >= 0 && SafeArrayGetUBound(psa, 1u, &ubound) >= 0) {
            void* rawData = nullptr;
            if (SafeArrayAccessData(psa, &rawData) < 0) {
                out->data = nullptr;
                out->count = 0;
                out->capFlags = 0;
                sub_1403A4C50(out, &localVec);
                sub_1403A1370(&localVec);
                return out;
            }

            u32 elemVt = static_cast<u32>(var->vt & 0xDFFFu);
            for (i32 idx = lbound; idx <= ubound; ++idx) {
                BlzSmallWstr23 item{}, tmp{};
                InitSmallWstr23(item);
                switch (elemVt) {
                    case 1:
                        AssignSmallWstr23(item, L"", 0);
                        break;
                    case 2:
                        sub_1403A1520(&item, sub_1404DCDD0(&tmp, static_cast<const std::int16_t*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 3:
                        sub_1403A1520(&item, sub_1404DCF50(&tmp, static_cast<const i32*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 4:
                        sub_1403A1520(&item, sub_1404DD0D0(&tmp, static_cast<const float*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 5:
                        sub_1403A1520(&item, sub_1404DD1A0(&tmp, static_cast<const double*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 8:
                    case 31: {
                        const wchar_t* ws = static_cast<const wchar_t* const*>(rawData)[idx];
                        if (ws && *ws) {
                            AssignSmallWstr23(item, ws, std::wcslen(ws));
                        } else {
                            AssignSmallWstr23(item, L"", 0);
                        }
                        break;
                    }
                    case 11: {
                        const wchar_t* ws = var->u16Val ? L"TRUE" : L"FALSE";
                        AssignSmallWstr23(item, ws, std::wcslen(ws));
                        break;
                    }
                    case 16:
                        sub_1403A1520(&item, sub_1404DCDD0(&tmp, static_cast<const std::int8_t*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 17:
                        sub_1403A1520(&item, sub_1404DCDD0(&tmp, static_cast<const u8*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 18:
                        sub_1403A1520(&item, sub_1404DCDD0(&tmp, static_cast<const u16*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 19:
                        sub_1403A1520(&item, sub_1404DD010(&tmp, static_cast<const u32*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 20:
                        sub_1403A1520(&item, sub_1404DD270(&tmp, static_cast<const std::int64_t*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    case 21:
                        sub_1403A1520(&item, sub_1404DD330(&tmp, static_cast<const u64*>(rawData)[idx]));
                        FreeSmallWstr23(tmp);
                        break;
                    default:
                        AssignSmallWstr23(item, L"(unknown)", 9);
                        break;
                }

                u64 cap = static_cast<u64>(localVec.capFlags) & 0x7FFFFFFFFFFFFFFFULL;
                if (localVec.count == cap) {
                    wstrvec_reserve_1403a5130(&localVec, cap + 1);
                }
                smallwstr_ctor_1403a4e00(&localVec.data[localVec.count], item.ptr, item.len);
                ++localVec.count;
                FreeSmallWstr23(item);
            }
            SafeArrayUnaccessData(psa);
        }
    }

    out->data = nullptr;
    out->count = 0;
    out->capFlags = 0;
    sub_1403A4C50(out, &localVec);

    for (u64 i = 0; i < localVec.count; ++i) {
        FreeSmallWstr23(localVec.data[i]);
    }
    if (localVec.capFlags >= 0) {
        sub_14020B190(localVec.data, aAvBasicStringW, 4294967290ULL);
    }
    return out;
}

// 0x140396CC0 (1653B) - Iterate package/message telemetry statistics maps and emit session metric counters
void* TelemetryEmitSessionMessageStats(void* emitterObj, void* statsSource) {
    auto* src = static_cast<StatsSourceObj23*>(statsSource);
    BlzRbTree23* pkgMap = src->vtbl->getPackageMap(src);
    BlzRbNodeHdr23* pkgEnd = reinterpret_cast<BlzRbNodeHdr23*>(pkgMap);
    BlzRbNodeHdr23* pkgCur = pkgMap->leftmost;

    while (pkgCur != pkgEnd) {
        auto* pkgNode = reinterpret_cast<PackageStatsNode23*>(pkgCur);
        BlzSmallStr23 pkgName{};
        sub_140376E70(&pkgName, &pkgNode->packageName);

        BlzRbTree23 msgTreeCopy{nullptr, nullptr, nullptr, 0, {}, 0};
        auto* msgSent = reinterpret_cast<BlzRbNodeHdr23*>(&msgTreeCopy);
        msgTreeCopy.leftmost = msgSent;
        msgTreeCopy.rightmost = msgSent;

        if (&msgTreeCopy != &pkgNode->messageTree && pkgNode->messageTree.root) {
            BlzRbNodeHdr23* cloned = sub_140389210(&msgTreeCopy, pkgNode->messageTree.root, msgSent);
            msgTreeCopy.root = cloned;
            BlzRbNodeHdr23* lo = cloned;
            while (lo->left) lo = lo->left;
            BlzRbNodeHdr23* hi = cloned;
            while (hi->right) hi = hi->right;
            msgTreeCopy.leftmost = lo;
            msgTreeCopy.rightmost = hi;
            msgTreeCopy.count = pkgNode->messageTree.count;
        }

        for (BlzRbNodeHdr23* cur = msgTreeCopy.leftmost; cur != msgSent; cur = RbNextNode23(cur)) {
            auto* entry = reinterpret_cast<MsgStatsEntryNode23*>(cur);
            BlzSmallStr23 msgName{};
            sub_140376E70(&msgName, &entry->messageName);

            MsgStatsHist23 hist{};
            std::memcpy(hist.summaryWords, entry->histSummary, sizeof(hist.summaryWords));
            hist.vtbl = off_1426A6AF0;
            auto* histSent = reinterpret_cast<BlzRbNodeHdr23*>(&hist.bucketTree);
            hist.bucketTree.root = nullptr;
            hist.bucketTree.leftmost = histSent;
            hist.bucketTree.rightmost = histSent;
            hist.bucketTree.flag18 = 0;
            hist.bucketTree.count = 0;

            if (&hist.bucketTree != &entry->histTree && entry->histTree.root) {
                BlzRbNodeHdr23* hc = sub_140389520(&hist.bucketTree, entry->histTree.root, histSent);
                hist.bucketTree.root = hc;
                BlzRbNodeHdr23* hlo = hc;
                while (hlo->left) hlo = hlo->left;
                BlzRbNodeHdr23* hhi = hc;
                while (hhi->right) hhi = hhi->right;
                hist.bucketTree.leftmost = hlo;
                hist.bucketTree.rightmost = hhi;
                hist.bucketTree.count = entry->histTree.count;
            }

            TelemetryTagPair23 tagPairs[2] = {
                {"package.name", pkgName.ptr},
                {"message.name", msgName.ptr},
            };
            TelemetryTagSpan23 tagSpan{tagPairs, tagPairs + 2};

            sub_140396A00(emitterObj, "session.message.size", &hist, &tagSpan);
            sub_140396720(emitterObj, "session.message.enqueues", entry->enqueues, 4, &tagSpan);
            sub_140396720(emitterObj, "session.message.rejects", entry->rejects, 4, &tagSpan);
            sub_140396720(emitterObj, "session.message.filters", entry->filters, 4, &tagSpan);
            sub_140396720(emitterObj, "session.message.successes", entry->successes, 4, &tagSpan);
            sub_140396720(emitterObj, "session.message.fails", entry->fails, 4, &tagSpan);
            sub_140396720(emitterObj, "session.message.retries", entry->retries, 4, &tagSpan);
            sub_140396720(emitterObj, "session.message.drops", entry->drops, 4, &tagSpan);

            FreeRbU64Tree23(hist.bucketTree);
            FreeSmallStr23(msgName);
        }

        BlzRbNodeHdr23* mcur = msgTreeCopy.root;
        while (mcur) {
            sub_1403712A0(&msgTreeCopy, mcur->left);
            auto* mnode = reinterpret_cast<MsgStatsEntryNode23*>(mcur);
            BlzRbNodeHdr23* right = mcur->right;
            FreeRbU64Tree23(mnode->histTree);
            FreeSmallStr23(mnode->messageName);
            sub_14020B190(mnode, aAuRbNodeUPairC_1, 4294967290ULL);
            mcur = right;
        }

        FreeSmallStr23(pkgName);
        pkgCur = RbNextNode23(pkgCur);
    }
    return pkgEnd;
}

// 0x1403778E0 (1261B) - Populate default HTTP headers hash map for telemetry upload requests
void* TelemetryBuildDefaultHttpHeaders(void* outHeaderMap, const void* cfgObj) {
    auto* hdrMap = static_cast<BlzHashMapHdr23*>(outHeaderMap);
    const auto* cfg = static_cast<const TelemetryHttpCfg23*>(cfgObj);

    hdrMap->bucketCount = 8;
    hdrMap->buckets = nullptr;
    hdrMap->elemCount = 0;
    hdrMap->maxLoadFactor = 1.0f;

    auto setHeader = [hdrMap](const char* key, const char* val) noexcept {
        BlzSmallStr23 k{};
        InitSmallStr23(k);
        AssignSmallStrLit23(k, key);
        BlzSmallStr23* slot = sub_140377DD0(hdrMap, &k);
        AssignSmallStrLit23(*slot, val);
        FreeSmallStr23(k);
    };

    setHeader("Content-Transfer-Encoding", "binary");
    setHeader("Content-Type", "application/octet-stream");
    setHeader("Cache-Control", "no-cache");
    setHeader("Pragma", "no-cache");

    if (cfg->transportMode == 0) {
        if (cfg->useFallbackMode) {
            sub_140378020(hdrMap);
        } else {
            sub_140378130(hdrMap);
        }
    } else if (cfg->transportMode == 1) {
        sub_140378020(hdrMap);
    } else if (cfg->transportMode == 2) {
        sub_140378130(hdrMap);
    }

    BlzSmallStr23 uaVal{}, uaKey{};
    sub_14038D4A0(&uaVal, cfg->userAgentCtx);
    InitSmallStr23(uaKey);
    AssignSmallStrLit23(uaKey, "User-Agent");
    BlzSmallStr23* uaSlot = sub_140377DD0(hdrMap, &uaKey);
    if (uaVal.capFlags < 0) {
        sub_140200320(uaSlot, uaVal.ptr, uaVal.len);
    } else {
        FreeSmallStr23(*uaSlot);
        uaSlot->ptr = uaVal.ptr;
        uaSlot->len = uaVal.len;
        uaSlot->capFlags = uaVal.capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFULL);
        InitSmallStr23(uaVal);
    }
    FreeSmallStr23(uaKey);
    FreeSmallStr23(uaVal);
    return outHeaderMap;
}

// 0x1403A33F0 (1130B) - Thread-safely read OS Version + optional "-CSDVersion" from system info cache
void* TelemetryGetOsVersionString(void* sysInfoObj, void* outStr) {
    auto* info = static_cast<TelemetrySysInfoObj23*>(sysInfoObj);
    auto* out = static_cast<BlzSmallStr23*>(outStr);

    sub_1404E0D10(info->mutexObj);
    if (info->initialized) {
        BlzSmallStr23 csdKey{}, csdVal{};
        InitSmallStr23(csdKey);
        AssignSmallStrLit23(csdKey, "CSDVersion");
        sub_1403A2870(info, &csdVal, &csdKey);
        FreeSmallStr23(csdKey);

        if (csdVal.len > 0) {
            BlzSmallStr23 prefixed{};
            InitSmallStr23(prefixed);
            AssignSmallStrLit23(prefixed, "-");
            sub_140200290(&prefixed, csdVal.ptr, csdVal.len);
            blz_string_move_assign(&csdVal, &prefixed);
            FreeSmallStr23(prefixed);
        }

        BlzSmallStr23 verKey{}, verVal{};
        InitSmallStr23(verKey);
        AssignSmallStrLit23(verKey, "Version");
        sub_1403A2870(info, &verVal, &verKey);
        if (csdVal.len > 0) {
            sub_140200290(&verVal, csdVal.ptr, csdVal.len);
        }

        if (verVal.capFlags < 0) {
            smallstr_ctor_140200210(out, verVal.ptr, verVal.len);
        } else {
            out->ptr = verVal.ptr;
            out->len = verVal.len;
            out->capFlags = verVal.capFlags & static_cast<std::int64_t>(0x7FFFFFFFFFFFFFFFULL);
            InitSmallStr23(verVal);
        }

        FreeSmallStr23(verVal);
        FreeSmallStr23(verKey);
        FreeSmallStr23(csdVal);
    } else {
        InitSmallStr23(*out);
        AssignSmallStr23(*out, "", 0);
    }
    sub_1404E0D40(info->mutexObj);
    return out;
}

// 0x140397B60 (979B) - Resolve a relative or absolute telemetry storage path against the default base directory
void* TelemetryResolveFilePath(void* outStr, const void* dirStr, const void* fileStr, u8 useUserDir) {
    auto* out = static_cast<BlzSmallStr23*>(outStr);
    const auto* dir = static_cast<const BlzSmallStr23*>(dirStr);
    const auto* file = static_cast<const BlzSmallStr23*>(fileStr);

    BlzSmallStr23 resolved{};
    InitSmallStr23(resolved);
    AssignSmallStr23(resolved, dir->ptr, dir->len);

    auto isAbsolute = [](const BlzSmallStr23& s) noexcept -> bool {
        return s.len > 0 && (s.ptr[0] == '\\' || (s.len > 1 && s.ptr[1] == ':'));
    };

    if (!isAbsolute(resolved)) {
        BlzSmallStr23 base{};
        sub_140398290(&base, useUserDir);
        if (resolved.len > 0) {
            if (isAbsolute(resolved)) {
                AssignSmallStr23(base, resolved.ptr, resolved.len);
                if (base.len > 0 && base.ptr[base.len - 1] != '\\') {
                    sub_140200290(&base, "\\", 1);
                }
            } else {
                sub_140200290(&base, resolved.ptr, resolved.len);
                sub_140200290(&base, "\\", 1);
            }
        }
        blz_string_move_assign(&resolved, &base);
        FreeSmallStr23(base);
    }

    if (resolved.len > 0 && resolved.ptr[resolved.len - 1] != '\\') {
        sub_140200290(&resolved, "\\", 1);
    }

    BlzSmallStr23 combined{};
    InitSmallStr23(combined);
    AssignSmallStr23(combined, resolved.ptr, resolved.len);
    sub_140200290(&combined, file->ptr, file->len);
    smallstr_ctor_140200210(out, combined.ptr, combined.len);

    FreeSmallStr23(combined);
    FreeSmallStr23(resolved);
    return out;
}

// 0x140368380 (955B) - Collect unsigned 32-bit IDs from hash set, sort ascending, and format as CSV string
void* TelemetryFormatSortedIdList(void* idSetObj, void* outStr) {
    auto* idSet = static_cast<TelemetryIdSetObj23*>(idSetObj);
    auto* out = static_cast<BlzSmallStr23*>(outStr);

    BlzU32Vec23 ids{nullptr, 0, 0};
    sv_res_sc_140299540(&ids, idSet->elemCount);

    if (idSet->buckets) {
        for (u64 bi = 0; bi < idSet->bucketCount; ++bi) {
            for (TelemetryIdHashNode23* node = idSet->buckets[bi]; node != nullptr; node = node->next) {
                u64 cap = static_cast<u64>(ids.capFlags) & 0x7FFFFFFFFFFFFFFFULL;
                if (ids.count == cap) {
                    sv_res_sc_140299540(&ids, cap + 1);
                }
                ids.data[ids.count++] = node->idValue;
            }
        }
    }

    sub_140366880(ids.data, ids.data + ids.count, static_cast<std::int64_t>(ids.count), 0);

    InitSmallStr23(*out);
    char numBuf[32];
    for (u64 i = 0; i < ids.count; ++i) {
        if (i > 0) {
            sub_140200290(out, ",", 1);
        }
        i32 n = sstr_printf_14020C530(numBuf, 24, "%u", ids.data[i]);
        if (n > 0) {
            sub_140200290(out, numBuf, static_cast<u64>(n));
        }
    }

    if (ids.capFlags >= 0) {
        sub_14020B190(ids.data, aI_3, 4294967290ULL);
    }
    return out;
}

} // namespace wow
