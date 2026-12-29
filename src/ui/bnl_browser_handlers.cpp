#include "wow/bnl_browser_handlers.h"

#include <cstring>

namespace wow {

extern BnlRapidJsonMember* RapidJsonFindMember(const BnlRapidJsonValue* obj, const BnlRapidJsonValue* key);
extern void BnlDecodeUtf8ToInlineStr(TactInlineString* outStr, const char* src, bool* outFlag);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern BnlRapidJsonValue g_bnlRapidJsonNullFallback;
extern const char g_tactAllocTagString[];

extern "C" {
void    BnlBrwStrReserve(TactInlineString* str, uint64_t len);
void    BnlBrwMemCopy(void* dst, const void* src, uint64_t bytes);
void    BnlBrwStrVecReserve(void* vec);
void    BnlBrwStrMoveCtor(TactInlineString* dst, TactInlineString* src);
void*   BnlBrwParseJsVar(void* outJsVar, const BnlRapidJsonValue* val);
void    BnlBrwJsVarVecPushBack(void* vec, const void* jsVar);
void    BnlBrwJsVarDestroyNested(void* nestedField);
void*   BnlBrwParseBrowserState(void* outState, const BnlRapidJsonValue* val);
void    BnlBrwCopyHeaderMap(void* dstMap, const void* srcMap);
void    BnlBrwCopyStrVec(void* dstVec, const void* srcVec);
void    BnlBrwDestroyStrVec(void* vec);
int64_t BnlBrwDestroyHeaderTree(void* tree, void* node);
double  BnlBrwJsonGetDouble(const BnlRapidJsonValue* val);
void    BnlBrwMoveCallbackSlot(BrowserCallbackSlot* dst, BrowserCallbackSlot* src);
int64_t BnlBrwErasePendingZoomTail(BnlBrowserPendingZoomEntry* pos, BnlBrowserPendingZoomEntry* end, uint8_t tag);
void    BnlBrwParseAssetResponse(void* outResp, const BnlRapidJsonValue* val);
int64_t BnlBrwDestroyInitConfig(void* cfg);
void*   BnlBrwParseHeaderMap(void* outMap, const BnlRapidJsonValue* val);
void    BnlBrwLogAppendInt(TactLogRecord* rec, uint32_t value);
void*   BnlBrwParseCookie(void* outCookie, const BnlRapidJsonValue* val);
int64_t BnlBrwDestroyCookie(void* cookie);

extern const char g_BnlBrwStringTypeTag[];
extern const char g_BnlBrwJsVarTypeTag[];
extern const char g_BnlBrwHeaderNodeTypeTag[];
extern void*      g_BnlBrwStateVtblA;
extern void*      g_BnlBrwStateVtblB;
extern void*      g_BnlBrwAssetUrlReqVtbl;
}

namespace bnl_brw_hdl_detail {

constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;
constexpr const char* kBrowserMsgSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene_browser\\5.2.3\\source\\shared\\MessageSerializer.cpp";

struct InlineStrVec {
    TactInlineString* data;
    uint64_t          count;
    int64_t           capacityAndFlags;
};

struct JsVar {
    uint8_t          header[16];       // +0x00
    TactInlineString strVal;           // +0x10 (16..55)
    uint8_t          nested[24];       // +0x38 (56..79)
};
static_assert(sizeof(JsVar) == 80, "JsVar size");

struct JsVarVec {
    JsVar*   data;
    uint64_t count;
    int64_t  capacityAndFlags;
};

struct HeaderRbNode {
    HeaderRbNode*    parent;
    HeaderRbNode*    left;
    HeaderRbNode*    right;
    uint64_t         color;
    TactInlineString key;   // +0x20 (32)
    TactInlineString value; // +0x48 (72)
};
static_assert(offsetof(HeaderRbNode, key) == 32, "HeaderRbNode::key");
static_assert(offsetof(HeaderRbNode, value) == 72, "HeaderRbNode::value");

struct BrowserStateObj {
    void*         vtblA;          // +0x00
    int32_t       statusCode;     // +0x08
    uint32_t      pad0C;          // +0x0C
    void*         vtblB;          // +0x10
    int32_t       httpStatus;     // +0x18
    uint32_t      pad1C;          // +0x1C
    HeaderRbNode* headerRoot;     // +0x20
    void*         headerLeft;     // +0x28
    void*         headerRight;    // +0x30
    uint8_t       headerColor;    // +0x38
    uint8_t       pad39[15];      // +0x39
    uint8_t       redirectVec[24];// +0x48 (72)
    uint16_t      stateFlags;     // +0x60 (96)
    uint8_t       pad62[6];       // +0x62
};
static_assert(offsetof(BrowserStateObj, headerRoot) == 32, "headerRoot");
static_assert(offsetof(BrowserStateObj, redirectVec) == 72, "redirectVec");
static_assert(offsetof(BrowserStateObj, stateFlags) == 96, "stateFlags");

struct AssetResponseObj {
    void*   vtblB;          // +0x00
    uint64_t field08;       // +0x08
    void*   headerTree[5];  // +0x10 (16..55)
    uint8_t bodyVec[24];    // +0x38 (56..79)
};

struct HeaderMap {
    HeaderRbNode* root;       // +0x00
    void*         leftmost;   // +0x08
    void*         rightmost;  // +0x10
    uint8_t       colorFlag;  // +0x18
    uint8_t       pad19[7];   // +0x19
    uint64_t      count;      // +0x20
};
static_assert(sizeof(HeaderMap) == 40, "HeaderMap size");

struct AssetUrlRequestObj {
    void*            vtbl;    // +0x00
    TactInlineString url;     // +0x08
    HeaderMap        headers; // +0x30
};
static_assert(offsetof(AssetUrlRequestObj, url) == 8, "AssetUrlRequestObj::url");
static_assert(offsetof(AssetUrlRequestObj, headers) == 48, "AssetUrlRequestObj::headers");

struct BrowserInitConfig {
    TactInlineString userAgent;                  // +0x000
    bool             allowAllCerts;              // +0x028
    bool             enableLocalStorage;         // +0x029
    bool             enablePlugins;              // +0x02A
    bool             enableJavascriptConsole;    // +0x02B
    uint32_t         pad2C;                      // +0x02C
    TactInlineString startUrl;                   // +0x030
    TactInlineString cachePath;                  // +0x058
    TactInlineString extraStr1;                  // +0x080
    TactInlineString extraStr2;                  // +0x0A8
    int32_t          initFlag;                   // +0x0D0
    uint32_t         padD4;                      // +0x0D4
    int64_t          reserved0;                  // +0x0D8
    uint32_t         bgColorPad;                 // +0x0E0
    int32_t          bgColorR;                   // +0x0E4
    int32_t          bgColorG;                   // +0x0E8
    int32_t          bgColorB;                   // +0x0EC
    int32_t          bgColorA;                   // +0x0F0
    int32_t          locale;                     // +0x0F4
    bool             showNativeScrollbar;        // +0x0F8
    uint8_t          padF9[7];                   // +0x0F9
    int64_t          reserved1;                  // +0x100
    bool             enableHardwareAcceleration; // +0x108
    uint8_t          pad109[3];                  // +0x109
    int32_t          browserProcessRate;         // +0x10C
};
static_assert(offsetof(BrowserInitConfig, startUrl) == 48, "BrowserInitConfig::startUrl");
static_assert(offsetof(BrowserInitConfig, cachePath) == 88, "BrowserInitConfig::cachePath");
static_assert(offsetof(BrowserInitConfig, bgColorR) == 228, "BrowserInitConfig::bgColorR");
static_assert(offsetof(BrowserInitConfig, bgColorA) == 240, "BrowserInitConfig::bgColorA");
static_assert(offsetof(BrowserInitConfig, browserProcessRate) == 268, "BrowserInitConfig::browserProcessRate");
static_assert(sizeof(BrowserInitConfig) == 272, "BrowserInitConfig size");

static void InitEmptyInlineStr(TactInlineString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

static void AssignInlineStr(TactInlineString& dst, const char* src) {
    uint64_t len = (src[0] != '\0') ? std::strlen(src) : 0;
    uint64_t delta = static_cast<uint64_t>(src - dst.data);
    BnlBrwStrReserve(&dst, len);
    if (len != 0) {
        const char* copySrc = (delta >= dst.length) ? src : (dst.data + delta);
        BnlBrwMemCopy(dst.data, copySrc, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

static void InitHeaderMap(HeaderMap& map) {
    map.root = nullptr;
    map.leftmost = &map;
    map.rightmost = &map;
    map.colorFlag = 0;
    map.count = 0;
}

static int32_t ClampByte(int32_t v) {
    if (v > 255) return 255;
    if (v < 0) return 0;
    return v;
}

static BnlRapidJsonValue MakeKey(const char* lit, u32 len) {
    BnlRapidJsonValue v{};
    v.container.length = len;
    v.container.ptrAndFlags = (reinterpret_cast<u64>(lit) & kPtrMask) | (static_cast<u64>(1029U) << 48);
    return v;
}

static BnlRapidJsonMember* EndMember(const BnlRapidJsonValue* obj) {
    return reinterpret_cast<BnlRapidJsonMember*>(obj->container.ptrAndFlags & kPtrMask) + obj->container.length;
}

static BnlRapidJsonMember* FindMember(const BnlRapidJsonValue* obj, const char* lit, u32 len) {
    BnlRapidJsonValue k = MakeKey(lit, len);
    return RapidJsonFindMember(obj, &k);
}

static bool HasMember(const BnlRapidJsonValue* obj, const char* lit, u32 len) {
    return FindMember(obj, lit, len) != EndMember(obj);
}

static const BnlRapidJsonValue* FindValueOrNull(const BnlRapidJsonValue* obj, const char* lit, u32 len) {
    BnlRapidJsonMember* m = FindMember(obj, lit, len);
    if (m == EndMember(obj)) {
        g_bnlRapidJsonNullFallback = BnlRapidJsonValue{};
        return &g_bnlRapidJsonNullFallback;
    }
    return &m->value;
}

static const char* GetJsonCStr(const BnlRapidJsonValue* val) {
    return ((val->shortStr.flags & 0x1000U) != 0)
               ? val->shortStr.inlineChars
               : reinterpret_cast<const char*>(val->container.ptrAndFlags & kPtrMask);
}

static void CopyToInlineStr(TactInlineString& dst, const BnlRapidJsonValue* val) {
    const char* src = GetJsonCStr(val);
    dst.data = dst.inlineBuf;
    dst.length = 0;
    dst.capacityAndFlags = 0x800000000000000FULL;
    dst.inlineBuf[0] = '\0';
    uint64_t len = (src[0] != '\0') ? std::strlen(src) : 0;
    BnlBrwStrReserve(&dst, len);
    if (len != 0) {
        BnlBrwMemCopy(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

static void DestroyInlineStr(TactInlineString& s) {
    if (static_cast<int64_t>(s.capacityAndFlags) >= 0) {
        TactFreeTagged(s.data, g_tactAllocTagString, kDefaultFreeLine);
    }
}

static void DestroyJsVar(JsVar& v) {
    BnlBrwJsVarDestroyNested(v.nested);
    DestroyInlineStr(v.strVal);
}

static void DestroyJsVarVec(JsVarVec& vec) {
    for (uint64_t i = 0; i < vec.count; ++i) {
        DestroyJsVar(vec.data[i]);
    }
    if (vec.capacityAndFlags >= 0) {
        TactFreeTagged(vec.data, g_BnlBrwJsVarTypeTag, kDefaultFreeLine);
    }
}

static void DestroyHeaderMap(HeaderMap& map) {
    HeaderRbNode* node = map.root;
    while (node != nullptr) {
        BnlBrwDestroyHeaderTree(&map, node->left);
        HeaderRbNode* right = node->right;
        DestroyInlineStr(node->value);
        DestroyInlineStr(node->key);
        TactFreeTagged(node, g_BnlBrwHeaderNodeTypeTag, kDefaultFreeLine);
        node = right;
    }
}

static void ParseOptionalHeaderMap(const BnlRapidJsonValue* jsonObj, HeaderMap& dstMap) {
    BnlRapidJsonMember* hdrMem = FindMember(jsonObj, "header_map", 10);
    if (hdrMem == EndMember(jsonObj) || hdrMem->value.shortStr.flags != 4U) {
        return;
    }
    HeaderMap parsed{};
    auto* p = static_cast<HeaderMap*>(BnlBrwParseHeaderMap(&parsed, &hdrMem->value));
    DestroyHeaderMap(dstMap);
    InitHeaderMap(dstMap);

    HeaderMap emptySnap = dstMap;
    dstMap.root = p->root;
    dstMap.leftmost = p->leftmost;
    dstMap.rightmost = p->rightmost;
    dstMap.colorFlag = p->colorFlag;
    dstMap.count = p->count;

    p->root = emptySnap.root;
    p->leftmost = p;
    p->rightmost = p;
    p->colorFlag = emptySnap.colorFlag;
    p->count = 0;

    if (dstMap.count != 0) {
        dstMap.root->parent = reinterpret_cast<HeaderRbNode*>(&dstMap);
    } else {
        dstMap.leftmost = &dstMap;
        dstMap.rightmost = &dstMap;
    }
    DestroyHeaderMap(parsed);
}

static void ParseJsArgsArray(const BnlRapidJsonValue* jsonObj, JsVarVec& outArgs) {
    BnlRapidJsonMember* m = FindMember(jsonObj, "args", 4);
    if (m != EndMember(jsonObj) && m->value.shortStr.flags == 4U) {
        const auto* elems = reinterpret_cast<const BnlRapidJsonValue*>(m->value.container.ptrAndFlags & kPtrMask);
        for (u32 i = 0; i < m->value.container.length; ++i) {
            JsVar tmp{};
            void* parsed = BnlBrwParseJsVar(&tmp, &elems[i]);
            BnlBrwJsVarVecPushBack(&outArgs, parsed);
            DestroyJsVar(tmp);
        }
    }
}

static void* ResolveSlot(BrowserCallbackSlot& slot) {
    return ((slot.taggedVtbl & 1ULL) != 0)
               ? reinterpret_cast<void*>(slot.taggedVtbl & ~1ULL)
               : static_cast<void*>(&slot);
}

static int64_t LogMsg(const char* fmt, uint64_t line, int32_t severity) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = severity;
    rec.category = "BNL_Browser";
    TactLogBegin(&rec, kBrowserMsgSrc, line);
    TactLogCommit(&rec);
    return TactLogFlush(&rec);
}

} // namespace bnl_brw_hdl_detail

int64_t BnlBrowserHandleAddWhitelistEntry(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "entry", 5) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "flags", 5) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "is_regex", 8)) {
        return bnl_brw_hdl_detail::LogMsg("Received add whitelist entry with missing fields.", 1197, 4);
    }

    bnl_brw_hdl_detail::InlineStrVec respHeaders{};
    BnlRapidJsonMember* hdrMem = bnl_brw_hdl_detail::FindMember(jsonObj, "whitelisted_response_headers", 28);
    if (hdrMem != bnl_brw_hdl_detail::EndMember(jsonObj) && hdrMem->value.shortStr.flags == 4U) {
        const auto* elems = reinterpret_cast<const BnlRapidJsonValue*>(
            hdrMem->value.container.ptrAndFlags & bnl_brw_hdl_detail::kPtrMask);
        for (u32 i = 0; i < hdrMem->value.container.length; ++i) {
            TactInlineString s{};
            bnl_brw_hdl_detail::CopyToInlineStr(s, &elems[i]);
            uint64_t cap = static_cast<uint64_t>(respHeaders.capacityAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
            if (respHeaders.count == cap) {
                BnlBrwStrVecReserve(&respHeaders);
            }
            BnlBrwStrMoveCtor(&respHeaders.data[respHeaders.count], &s);
            ++respHeaders.count;
            bnl_brw_hdl_detail::DestroyInlineStr(s);
        }
    }

    bool isRegex = (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "is_regex", 8)->shortStr.flags == 10U);
    int32_t flags = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "flags", 5)->container.length);
    TactInlineString entryStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(entryStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "entry", 5));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onAddWhitelistEntry);
    using Fn = void(__fastcall*)(void*, TactInlineString*, int32_t*, bool*, bnl_brw_hdl_detail::InlineStrVec*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &entryStr, &flags, &isRegex, &respHeaders);

    bnl_brw_hdl_detail::DestroyInlineStr(entryStr);
    for (uint64_t i = 0; i < respHeaders.count; ++i) {
        bnl_brw_hdl_detail::DestroyInlineStr(respHeaders.data[i]);
    }
    if (respHeaders.capacityAndFlags >= 0) {
        TactFreeTagged(respHeaders.data, g_BnlBrwStringTypeTag, bnl_brw_hdl_detail::kDefaultFreeLine);
    }
    return 0;
}

int64_t BnlBrowserHandleJsDialog(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "dialog_type", 11) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "origin", 6) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "message", 7) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "default_prompt", 14) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "guid", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received on JS dialog message with missing fields.", 1823, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onJavascriptDialog);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnJavascriptDialog] callback not assigned.", 1830, 2);
    }

    uint64_t guid = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "guid", 4)->container.ptrAndFlags;
    TactInlineString defaultPrompt{};
    bnl_brw_hdl_detail::CopyToInlineStr(defaultPrompt, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "default_prompt", 14));
    TactInlineString message{};
    bnl_brw_hdl_detail::CopyToInlineStr(message, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "message", 7));
    TactInlineString origin{};
    bnl_brw_hdl_detail::CopyToInlineStr(origin, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "origin", 6));
    int32_t dialogType = static_cast<int32_t>(
        bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "dialog_type", 11)->container.length);

    using Fn = int64_t(__fastcall*)(void*, int32_t*, TactInlineString*, TactInlineString*, TactInlineString*, uint64_t*);
    int64_t res = reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(
        cb, &dialogType, &origin, &message, &defaultPrompt, &guid);

    bnl_brw_hdl_detail::DestroyInlineStr(origin);
    bnl_brw_hdl_detail::DestroyInlineStr(message);
    bnl_brw_hdl_detail::DestroyInlineStr(defaultPrompt);
    return res;
}

int64_t BnlBrowserHandleJsConsoleMessage(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "message", 7) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "method", 6) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "source", 6) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "line", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received on JS console message with missing fields.", 1843, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onJavascriptConsoleMessage);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnJavascriptConsoleMessage] callback not assigned.", 1850, 2);
    }

    int32_t line = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "line", 4)->container.length);
    TactInlineString source{};
    bnl_brw_hdl_detail::CopyToInlineStr(source, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "source", 6));
    TactInlineString message{};
    bnl_brw_hdl_detail::CopyToInlineStr(message, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "message", 7));
    int32_t method = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "method", 6)->container.length);

    using Fn = int64_t(__fastcall*)(void*, int32_t*, TactInlineString*, TactInlineString*, int32_t*);
    int64_t res = reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &method, &message, &source, &line);

    bnl_brw_hdl_detail::DestroyInlineStr(message);
    bnl_brw_hdl_detail::DestroyInlineStr(source);
    return res;
}

int64_t BnlBrowserHandleRegisterJsVariable(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "name", 4) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "value", 5) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "persist", 7) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "scope", 5)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser register javascript variable with missing fields.", 1242, 4);
    }

    bnl_brw_hdl_detail::JsVar jsVal{};
    BnlBrwParseJsVar(&jsVal, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "value", 5));

    TactInlineString scope{};
    bnl_brw_hdl_detail::CopyToInlineStr(scope, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "scope", 5));
    bool persist = (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "persist", 7)->shortStr.flags == 10U);
    TactInlineString name{};
    bnl_brw_hdl_detail::CopyToInlineStr(name, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "name", 4));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onRegisterJsVariable);
    using Fn = void(__fastcall*)(void*, TactInlineString*, bnl_brw_hdl_detail::JsVar*, bool*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &name, &jsVal, &persist, &scope);

    bnl_brw_hdl_detail::DestroyInlineStr(name);
    bnl_brw_hdl_detail::DestroyInlineStr(scope);
    bnl_brw_hdl_detail::DestroyJsVar(jsVal);
    return 0;
}

int64_t BnlBrowserHandlePageLoadCompleted(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "new_url", 7) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "browser_state", 13)) {
        return bnl_brw_hdl_detail::LogMsg("Received page load complete with missing fields.", 1482, 4);
    }

    bnl_brw_hdl_detail::BrowserStateObj state{};
    state.vtblA = g_BnlBrwStateVtblA;
    state.vtblB = g_BnlBrwStateVtblB;
    state.headerLeft = &state.headerRoot;
    state.headerRight = &state.headerRoot;

    BnlRapidJsonMember* stMem = bnl_brw_hdl_detail::FindMember(jsonObj, "browser_state", 13);
    if (stMem != bnl_brw_hdl_detail::EndMember(jsonObj) && stMem->value.shortStr.flags == 3U) {
        bnl_brw_hdl_detail::BrowserStateObj parsed{};
        auto* p = static_cast<bnl_brw_hdl_detail::BrowserStateObj*>(BnlBrwParseBrowserState(&parsed, &stMem->value));
        state.statusCode = p->statusCode;
        state.httpStatus = p->httpStatus;
        BnlBrwCopyHeaderMap(&state.headerRoot, &p->headerRoot);
        BnlBrwCopyStrVec(state.redirectVec, p->redirectVec);
        state.stateFlags = p->stateFlags;

        parsed.vtblA = g_BnlBrwStateVtblA;
        parsed.vtblB = g_BnlBrwStateVtblB;
        BnlBrwDestroyStrVec(parsed.redirectVec);
        BnlBrwDestroyHeaderTree(&parsed.headerRoot, parsed.headerRoot);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onPageLoadCompleted);
    if (cb != nullptr) {
        TactInlineString newUrl{};
        bnl_brw_hdl_detail::CopyToInlineStr(newUrl, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "new_url", 7));
        using Fn = void(__fastcall*)(void*, TactInlineString*, bnl_brw_hdl_detail::BrowserStateObj*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &newUrl, &state);
        bnl_brw_hdl_detail::DestroyInlineStr(newUrl);
    } else {
        bnl_brw_hdl_detail::LogMsg("[OnPageLoadCompleted] callback not assigned.", 1493, 2);
    }

    state.vtblA = g_BnlBrwStateVtblA;
    state.vtblB = g_BnlBrwStateVtblB;
    BnlBrwDestroyStrVec(state.redirectVec);
    bnl_brw_hdl_detail::HeaderRbNode* node = state.headerRoot;
    while (node != nullptr) {
        BnlBrwDestroyHeaderTree(&state.headerRoot, node->left);
        bnl_brw_hdl_detail::HeaderRbNode* right = node->right;
        bnl_brw_hdl_detail::DestroyInlineStr(node->value);
        bnl_brw_hdl_detail::DestroyInlineStr(node->key);
        TactFreeTagged(node, g_BnlBrwHeaderNodeTypeTag, bnl_brw_hdl_detail::kDefaultFreeLine);
        node = right;
    }
    return 0;
}

int64_t BnlBrowserHandleRegisteredFuncCalled(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "name", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received registered function called with missing fields.", 1543, 4);
    }

    bnl_brw_hdl_detail::JsVarVec args{};
    bnl_brw_hdl_detail::ParseJsArgsArray(jsonObj, args);

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onRegisteredFuncCalled);
    if (cb != nullptr) {
        TactInlineString name{};
        bnl_brw_hdl_detail::CopyToInlineStr(name, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "name", 4));
        using Fn = void(__fastcall*)(void*, TactInlineString*, bnl_brw_hdl_detail::JsVarVec*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &name, &args);
        bnl_brw_hdl_detail::DestroyInlineStr(name);
    } else {
        bnl_brw_hdl_detail::LogMsg("[OnRegisteredFunctionCalled] callback not assigned.", 1561, 2);
    }

    bnl_brw_hdl_detail::DestroyJsVarVec(args);
    return 0;
}

int64_t BnlBrowserHandleRegisterJsFunction(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "name", 4) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "persist", 7) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "scope", 5)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser register javascript function with missing fields.", 1229, 4);
    }

    TactInlineString scope{};
    bnl_brw_hdl_detail::CopyToInlineStr(scope, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "scope", 5));
    bool persist = (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "persist", 7)->shortStr.flags == 10U);
    TactInlineString name{};
    bnl_brw_hdl_detail::CopyToInlineStr(name, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "name", 4));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onRegisterJsFunction);
    using Fn = int64_t(__fastcall*)(void*, TactInlineString*, bool*, TactInlineString*);
    int64_t res = reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &name, &persist, &scope);

    bnl_brw_hdl_detail::DestroyInlineStr(name);
    bnl_brw_hdl_detail::DestroyInlineStr(scope);
    return res;
}

int64_t BnlBrowserHandleGetHostZoomResponse(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "zoom", 4) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "guid", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser get host zoom level with missing fields.", 1678, 4);
    }

    uint64_t guid = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "guid", 4)->container.ptrAndFlags;
    BnlBrowserPendingZoomEntry* cur = tbl->pendingZoomEntries;
    BnlBrowserPendingZoomEntry* end = cur + tbl->pendingZoomCount;
    while (cur != end && cur->guid != guid) {
        ++cur;
    }
    if (cur == end) {
        return bnl_brw_hdl_detail::LogMsg("[OnGetHostZoom] callback not assigned.", 1699, 2);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(cur->callback);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnGetHostZoom] assigned callback was nullptr.", 1690, 2);
    }

    double zoomVal = BnlBrwJsonGetDouble(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "zoom", 4));
    using Fn = void(__fastcall*)(void*, double*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &zoomVal);

    BnlBrowserPendingZoomEntry* tailEnd = tbl->pendingZoomEntries + tbl->pendingZoomCount;
    for (BnlBrowserPendingZoomEntry* it = cur; it + 1 != tailEnd; ++it) {
        it->guid = (it + 1)->guid;
        void* oldObj = bnl_brw_hdl_detail::ResolveSlot(it->callback);
        if (oldObj != nullptr) {
            using DtorFn = void(__fastcall*)(void*, uint64_t);
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(oldObj))[0])(oldObj, 0);
            if ((it->callback.taggedVtbl & 1ULL) != 0) {
                TactFreeTagged(oldObj, nullptr, bnl_brw_hdl_detail::kDefaultFreeLine);
            }
            it->callback.taggedVtbl = 1ULL;
        }
        BnlBrwMoveCallbackSlot(&it->callback, &(it + 1)->callback);
    }

    int64_t res = BnlBrwErasePendingZoomTail(tailEnd - 1, tailEnd, 0);
    --tbl->pendingZoomCount;
    return res;
}

int64_t BnlBrowserHandleAssetResponse(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "request_id", 10) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "response", 8) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "size", 4) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "guid", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received asset response with missing fields.", 1159, 4);
    }

    bnl_brw_hdl_detail::AssetResponseObj resp{};
    BnlBrwParseAssetResponse(&resp, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "response", 8));

    const char* guidText = bnl_brw_hdl_detail::GetJsonCStr(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "guid", 4));
    TactInlineString guidStr{};
    bool tmpFlag = false;
    BnlDecodeUtf8ToInlineStr(&guidStr, guidText, &tmpFlag);

    int32_t sizeVal = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "size", 4)->container.length);
    int32_t reqId = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "request_id", 10)->container.length);

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onAssetResponse);
    using Fn = void(__fastcall*)(void*, int32_t*, int32_t*, TactInlineString*, bnl_brw_hdl_detail::AssetResponseObj*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &reqId, &sizeVal, &guidStr, &resp);

    bnl_brw_hdl_detail::DestroyInlineStr(guidStr);
    resp.vtblB = g_BnlBrwStateVtblB;
    BnlBrwDestroyStrVec(resp.bodyVec);
    return BnlBrwDestroyHeaderTree(resp.headerTree, resp.headerTree[0]);
}

int64_t BnlBrowserHandleDataPost(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "key", 3) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "data", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received data post with missing fields.", 1505, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onDataPost);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnDataPost] callback not assigned.", 1512, 2);
    }

    TactInlineString dataStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(dataStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "data", 4));
    TactInlineString keyStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(keyStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "key", 3));

    using Fn = int64_t(__fastcall*)(void*, TactInlineString*, TactInlineString*);
    int64_t res = reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &keyStr, &dataStr);

    bnl_brw_hdl_detail::DestroyInlineStr(keyStr);
    bnl_brw_hdl_detail::DestroyInlineStr(dataStr);
    return res;
}

int64_t BnlBrowserHandleCallJsCallback(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "callback_id", 11) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "args", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received call javascript callback with missing fields.", 1258, 4);
    }

    bnl_brw_hdl_detail::JsVarVec args{};
    bnl_brw_hdl_detail::ParseJsArgsArray(jsonObj, args);

    uint64_t callbackId = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "callback_id", 11)->container.ptrAndFlags;
    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onCallJsCallback);
    using Fn = void(__fastcall*)(void*, uint64_t*, bnl_brw_hdl_detail::JsVarVec*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &callbackId, &args);

    bnl_brw_hdl_detail::DestroyJsVarVec(args);
    return 0;
}

int64_t BnlBrowserHandleDialogClosed(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "guid", 4) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "result", 6) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "input", 5)) {
        return bnl_brw_hdl_detail::LogMsg("Received dialog closed message with missing fields.", 1355, 4);
    }

    TactInlineString inputStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(inputStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "input", 5));
    int32_t resultCode = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "result", 6)->container.length);
    uint64_t guid = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "guid", 4)->container.ptrAndFlags;

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onDialogClosed);
    using Fn = void(__fastcall*)(void*, uint64_t*, int32_t*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &guid, &resultCode, &inputStr);

    bnl_brw_hdl_detail::DestroyInlineStr(inputStr);
    return 0;
}

int64_t BnlBrowserHandleGetCookieRequest(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "url", 3) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "name", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received get cookie with missing fields.", 1185, 4);
    }

    TactInlineString nameStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(nameStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "name", 4));
    TactInlineString urlStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(urlStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "url", 3));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onGetCookieRequest);
    using Fn = int64_t(__fastcall*)(void*, TactInlineString*, TactInlineString*);
    int64_t res = reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &urlStr, &nameStr);

    bnl_brw_hdl_detail::DestroyInlineStr(urlStr);
    bnl_brw_hdl_detail::DestroyInlineStr(nameStr);
    return res;
}

int64_t BnlBrowserHandleExternalLink(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "link_type", 9) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "url", 3)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser external link with missing fields.", 1524, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onExternalLink);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnExternalLink] callback not assigned.", 1531, 2);
    }

    TactInlineString urlStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(urlStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "url", 3));
    int32_t linkType = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "link_type", 9)->container.length);

    using Fn = void(__fastcall*)(void*, int32_t*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &linkType, &urlStr);

    bnl_brw_hdl_detail::DestroyInlineStr(urlStr);
    return 0;
}

int64_t BnlBrowserHandleSetHostZoom(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "host", 4) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "zoom", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received set host zoom message with missing fields.", 1344, 4);
    }

    double zoomVal = BnlBrwJsonGetDouble(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "zoom", 4));
    TactInlineString hostStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(hostStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "host", 4));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onSetHostZoom);
    using Fn = void(__fastcall*)(void*, TactInlineString*, double*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &hostStr, &zoomVal);

    bnl_brw_hdl_detail::DestroyInlineStr(hostStr);
    return 0;
}

int64_t BnlBrowserHandleInitialize(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "enable_local_storage", 20) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "start_url", 9) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "allow_all_certs", 15) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "enable_plugins", 14) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "user_agent", 10) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "background_color", 16) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "locale", 6) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "show_native_scrollbar", 21) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "enable_javascript_console", 25) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "browser_process_rate", 20) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "enable_hardware_acceleration", 28)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser initialize event with missing fields.", 1043, 4);
    }

    const BnlRapidJsonValue* bgObj = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "background_color", 16);
    if (!bnl_brw_hdl_detail::HasMember(bgObj, "r", 1) ||
        !bnl_brw_hdl_detail::HasMember(bgObj, "g", 1) ||
        !bnl_brw_hdl_detail::HasMember(bgObj, "b", 1) ||
        !bnl_brw_hdl_detail::HasMember(bgObj, "a", 1)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser initialize color event with missing fields.", 1049, 4);
    }

    bnl_brw_hdl_detail::BrowserInitConfig cfg{};
    bnl_brw_hdl_detail::InitEmptyInlineStr(cfg.userAgent);
    bnl_brw_hdl_detail::InitEmptyInlineStr(cfg.startUrl);
    BnlBrwStrReserve(&cfg.startUrl, 11);
    std::memcpy(cfg.startUrl.data, "about:blank", 12);
    cfg.startUrl.length = 11;
    bnl_brw_hdl_detail::InitEmptyInlineStr(cfg.cachePath);
    bnl_brw_hdl_detail::InitEmptyInlineStr(cfg.extraStr1);
    bnl_brw_hdl_detail::InitEmptyInlineStr(cfg.extraStr2);
    cfg.initFlag = 1;
    cfg.locale = 2;
    cfg.enableHardwareAcceleration = true;
    cfg.browserProcessRate = 10;

    bnl_brw_hdl_detail::AssignInlineStr(
        cfg.userAgent,
        bnl_brw_hdl_detail::GetJsonCStr(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "user_agent", 10)));
    cfg.allowAllCerts = (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "allow_all_certs", 15)->shortStr.flags == 10U);
    cfg.enableLocalStorage = (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "enable_local_storage", 20)->shortStr.flags == 10U);
    cfg.enablePlugins = (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "enable_plugins", 14)->shortStr.flags == 10U);
    cfg.enableJavascriptConsole =
        (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "enable_javascript_console", 25)->shortStr.flags == 10U);

    bnl_brw_hdl_detail::AssignInlineStr(
        cfg.startUrl,
        bnl_brw_hdl_detail::GetJsonCStr(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "start_url", 9)));
    bnl_brw_hdl_detail::AssignInlineStr(
        cfg.cachePath,
        bnl_brw_hdl_detail::GetJsonCStr(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "cache_path", 10)));

    cfg.showNativeScrollbar =
        (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "show_native_scrollbar", 21)->shortStr.flags == 10U);
    cfg.locale = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "locale", 6)->container.length);

    int32_t aVal = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(bgObj, "a", 1)->container.length);
    int32_t bVal = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(bgObj, "b", 1)->container.length);
    int32_t gVal = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(bgObj, "g", 1)->container.length);
    int32_t rVal = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(bgObj, "r", 1)->container.length);
    cfg.bgColorR = bnl_brw_hdl_detail::ClampByte(rVal);
    cfg.bgColorG = bnl_brw_hdl_detail::ClampByte(gVal);
    cfg.bgColorB = bnl_brw_hdl_detail::ClampByte(bVal);
    cfg.bgColorA = bnl_brw_hdl_detail::ClampByte(aVal);

    cfg.enableHardwareAcceleration =
        (bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "enable_hardware_acceleration", 28)->shortStr.flags == 10U);
    cfg.browserProcessRate =
        static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "browser_process_rate", 20)->container.length);

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onInitialize);
    using Fn = void(__fastcall*)(void*, bnl_brw_hdl_detail::BrowserInitConfig*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &cfg);
    return BnlBrwDestroyInitConfig(&cfg);
}

int64_t BnlBrowserHandleNavigate(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "nav_type", 8) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "url", 3)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser navigate with missing fields.", 1082, 4);
    }

    int32_t navType = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "nav_type", 8)->container.length);
    if (navType != 0 && navType != 1 && navType != 2 && static_cast<uint32_t>(navType - 3) >= 2U) {
        TactLogRecord rec{};
        rec.format = "Received invalid navigation type. | Type: '%d'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_brw_hdl_detail::kBrowserMsgSrc, 1095);
        uint32_t badNav = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "nav_type", 8)->container.length;
        BnlBrwLogAppendInt(&rec, badNav);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    bnl_brw_hdl_detail::HeaderMap headerMap{};
    bnl_brw_hdl_detail::InitHeaderMap(headerMap);
    bnl_brw_hdl_detail::ParseOptionalHeaderMap(jsonObj, headerMap);

    TactInlineString urlStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(urlStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "url", 3));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onNavigate);
    using Fn = void(__fastcall*)(void*, int32_t*, TactInlineString*, bnl_brw_hdl_detail::HeaderMap*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &navType, &urlStr, &headerMap);

    bnl_brw_hdl_detail::DestroyInlineStr(urlStr);
    bnl_brw_hdl_detail::DestroyHeaderMap(headerMap);
    return 0;
}

int64_t BnlBrowserHandleAssetUrlRequest(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "request_id", 10) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "url", 3)) {
        return bnl_brw_hdl_detail::LogMsg("Received asset url request with missing fields.", 1778, 4);
    }

    bnl_brw_hdl_detail::AssetUrlRequestObj req{};
    req.vtbl = g_BnlBrwAssetUrlReqVtbl;
    bnl_brw_hdl_detail::InitEmptyInlineStr(req.url);
    bnl_brw_hdl_detail::InitHeaderMap(req.headers);

    bnl_brw_hdl_detail::AssignInlineStr(
        req.url,
        bnl_brw_hdl_detail::GetJsonCStr(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "url", 3)));
    bnl_brw_hdl_detail::ParseOptionalHeaderMap(jsonObj, req.headers);

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onAssetUrlRequest);
    if (cb != nullptr) {
        int32_t reqId =
            static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "request_id", 10)->container.length);
        using Fn = void(__fastcall*)(void*, int32_t*, bnl_brw_hdl_detail::AssetUrlRequestObj*);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &reqId, &req);
    } else {
        bnl_brw_hdl_detail::LogMsg("[AssetUrlRequest] callback not assigned.", 1791, 2);
    }

    req.vtbl = g_BnlBrwAssetUrlReqVtbl;
    bnl_brw_hdl_detail::DestroyHeaderMap(req.headers);
    bnl_brw_hdl_detail::DestroyInlineStr(req.url);
    return 0;
}

int64_t BnlBrowserHandleGetHostZoom(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "host", 4) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "guid", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received get host zoom message with missing fields.", 1333, 4);
    }

    uint64_t guid = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "guid", 4)->container.ptrAndFlags;
    TactInlineString hostStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(hostStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "host", 4));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onGetHostZoom);
    using Fn = void(__fastcall*)(void*, TactInlineString*, uint64_t*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &hostStr, &guid);

    bnl_brw_hdl_detail::DestroyInlineStr(hostStr);
    return 0;
}

int64_t BnlBrowserHandleSetCookie(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "url", 3) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "cookie", 6)) {
        return bnl_brw_hdl_detail::LogMsg("Received set cookie with missing fields.", 1173, 4);
    }

    alignas(8) uint8_t cookieStorage[608]{};
    void* cookiePtr = BnlBrwParseCookie(cookieStorage, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "cookie", 6));

    TactInlineString urlStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(urlStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "url", 3));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onSetCookie);
    using Fn = void(__fastcall*)(void*, TactInlineString*, void*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &urlStr, cookiePtr);

    bnl_brw_hdl_detail::DestroyInlineStr(urlStr);
    return BnlBrwDestroyCookie(cookieStorage);
}

int64_t BnlBrowserHandleSchemeLoadBegin(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "url", 3)) {
        return bnl_brw_hdl_detail::LogMsg("Received on scheme load begin message with missing fields.", 1863, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onSchemeLoadBegin);
    if (cb == nullptr) {
        bnl_brw_hdl_detail::LogMsg("[OnSchemeLoadBegin] callback not assigned.", 1870, 2);
    }

    TactInlineString urlStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(urlStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "url", 3));

    cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onSchemeLoadBegin);
    using Fn = void(__fastcall*)(void*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &urlStr);

    bnl_brw_hdl_detail::DestroyInlineStr(urlStr);
    return 0;
}

int64_t BnlBrowserHandlePageLoadBegin(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "new_url", 7)) {
        return bnl_brw_hdl_detail::LogMsg("Received page load begin with missing fields.", 1463, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onPageLoadBegin);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnPageLoadBegin] callback not assigned.", 1470, 2);
    }

    TactInlineString newUrl{};
    bnl_brw_hdl_detail::CopyToInlineStr(newUrl, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "new_url", 7));

    using Fn = void(__fastcall*)(void*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &newUrl);

    bnl_brw_hdl_detail::DestroyInlineStr(newUrl);
    return 0;
}

int64_t BnlBrowserHandleTitleChanged(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "title", 5)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser title change with missing fields.", 1611, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onTitleChanged);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnTitleChanged] callback not assigned.", 1618, 2);
    }

    TactInlineString titleStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(titleStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "title", 5));

    using Fn = void(__fastcall*)(void*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &titleStr);

    bnl_brw_hdl_detail::DestroyInlineStr(titleStr);
    return 0;
}

int64_t BnlBrowserHandleCursorRequest(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "cursor", 6)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser request cursor with missing fields.", 1737, 4);
    }

    int32_t cursor = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "cursor", 6)->container.length);
    if (static_cast<uint32_t>(cursor) > 12U) {
        TactLogRecord rec{};
        rec.format = "Received invalid cursor type. | Type: '%d'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_brw_hdl_detail::kBrowserMsgSrc, 1759);
        uint32_t badVal = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "bar", 3)->container.length;
        BnlBrwLogAppendInt(&rec, badVal);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onCursorRequest);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnCursorRequest] callback not assigned.", 1766, 2);
    }

    using Fn = int64_t(__fastcall*)(void*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &cursor);
}

int64_t BnlBrowserHandleAudioStateChanged(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "state", 5)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser audio state change with missing fields.", 1630, 4);
    }

    uint32_t state = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "state", 5)->container.length;
    if (state >= 2U) {
        TactLogRecord rec{};
        rec.format = "Received invalid mute state. | Type: '%d'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_brw_hdl_detail::kBrowserMsgSrc, 1640);
        uint32_t badVal = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "bar", 3)->container.length;
        BnlBrwLogAppendInt(&rec, badVal);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onAudioStateChanged);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnAudioStateChanged] callback not assigned.", 1647, 2);
    }

    int32_t stateArg = static_cast<int32_t>(state);
    using Fn = int64_t(__fastcall*)(void*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &stateArg);
}

int64_t BnlBrowserHandleScrollPositionChanged(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "x", 1) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "y", 1)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser scroll position change with missing fields.", 1573, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onScrollPositionChanged);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnScrollPositionChanged] callback not assigned.", 1580, 2);
    }

    int32_t pt[2];
    pt[1] = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "y", 1)->container.length);
    pt[0] = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "x", 1)->container.length);
    using Fn = int64_t(__fastcall*)(void*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, pt);
}

int64_t BnlBrowserHandleScrollSizeChanged(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "x", 1) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "y", 1)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser scroll position change with missing fields.", 1592, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onScrollSizeChanged);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnScrollSizedChanged] callback not assigned.", 1599, 2);
    }

    int32_t sz[2];
    sz[1] = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "y", 1)->container.length);
    sz[0] = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "x", 1)->container.length);
    using Fn = int64_t(__fastcall*)(void*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, sz);
}

int64_t BnlBrowserHandleSetAudioMute(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "state", 5)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser set audio mute with missing fields.", 1301, 4);
    }

    uint32_t state = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "state", 5)->container.length;
    if (state >= 2U) {
        TactLogRecord rec{};
        rec.format = "Received invalid mute state. | Type: '%d'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_brw_hdl_detail::kBrowserMsgSrc, 1311);
        uint32_t badVal = bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "bar", 3)->container.length;
        BnlBrwLogAppendInt(&rec, badVal);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    int32_t stateArg = static_cast<int32_t>(state);
    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onSetAudioMute);
    using Fn = int64_t(__fastcall*)(void*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &stateArg);
}

int64_t BnlBrowserHandleSetScrollPosition(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "x", 1) ||
        !bnl_brw_hdl_detail::HasMember(jsonObj, "y", 1)) {
        return bnl_brw_hdl_detail::LogMsg("Received set scroll position message with missing fields.", 1367, 4);
    }

    int32_t yVal = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "y", 1)->container.length);
    int32_t xVal = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "x", 1)->container.length);
    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onSetScrollPosition);
    using Fn = int64_t(__fastcall*)(void*, int32_t*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &xVal, &yVal);
}

int64_t BnlBrowserHandleRegisterMatchingScheme(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "scheme", 6)) {
        return bnl_brw_hdl_detail::LogMsg(
            "Received a register matching scheme request entry with missing fields.", 1217, 4);
    }

    TactInlineString schemeStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(schemeStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "scheme", 6));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onRegisterMatchingScheme);
    using Fn = void(__fastcall*)(void*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &schemeStr);

    bnl_brw_hdl_detail::DestroyInlineStr(schemeStr);
    return 0;
}

int64_t BnlBrowserHandleRegisterAssetUrl(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "key", 3)) {
        return bnl_brw_hdl_detail::LogMsg("Received register asset URL with missing fields.", 1147, 4);
    }

    TactInlineString keyStr{};
    bnl_brw_hdl_detail::CopyToInlineStr(keyStr, bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "key", 3));

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onRegisterAssetUrl);
    using Fn = void(__fastcall*)(void*, TactInlineString*);
    reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &keyStr);

    bnl_brw_hdl_detail::DestroyInlineStr(keyStr);
    return 0;
}

int64_t BnlBrowserHandleGetZoom(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "zoom", 4)) {
        return bnl_brw_hdl_detail::LogMsg("Received browser get zoom level with missing fields.", 1659, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onGetZoom);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[OnGetZoom] callback not assigned.", 1666, 2);
    }

    double zoomVal = BnlBrwJsonGetDouble(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "zoom", 4));
    using Fn = int64_t(__fastcall*)(void*, double*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &zoomVal);
}

int64_t BnlBrowserHandleDisconnectReason(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "reason", 6)) {
        return bnl_brw_hdl_detail::LogMsg(
            "Received browser termination error message with missing fields.", 1415, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onBrowserDisconnectReason);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[onBrowserDisconnectReason] callback not assigned.", 1422, 2);
    }

    int32_t reason = static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "reason", 6)->container.length);
    using Fn = int64_t(__fastcall*)(void*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &reason);
}

int64_t BnlBrowserHandleAssetUrlComplete(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj) {
    if (!bnl_brw_hdl_detail::HasMember(jsonObj, "request_id", 10)) {
        return bnl_brw_hdl_detail::LogMsg("Received asset url complete with missing fields.", 1803, 4);
    }

    void* cb = bnl_brw_hdl_detail::ResolveSlot(tbl->onAssetUrlComplete);
    if (cb == nullptr) {
        return bnl_brw_hdl_detail::LogMsg("[AssetUrlComplete] callback not assigned.", 1810, 2);
    }

    int32_t reqId =
        static_cast<int32_t>(bnl_brw_hdl_detail::FindValueOrNull(jsonObj, "request_id", 10)->container.length);
    using Fn = int64_t(__fastcall*)(void*, int32_t*);
    return reinterpret_cast<Fn>((*reinterpret_cast<void***>(cb))[1])(cb, &reqId);
}

} // namespace wow
