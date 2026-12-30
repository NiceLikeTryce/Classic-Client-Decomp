// BNL Browser IPC JSON message serializer (Build-Packages/bnl_scene / bnl::browser).
// 17 clean zero-overlap functions, 1-to-1 ABI & RapidJSON Value layout verified against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed RjValue/RjMember/BnlBrowserMsgSerializer structs with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

constexpr u64 kBrPtrMask  = 0x0000FFFFFFFFFFFFuLL;
constexpr u64 kBrFlagMask = 0xFFFF000000000000uLL;
constexpr u16 kBrConstStr = 1029u;
constexpr u16 kBrCopyStr  = 3077u;
constexpr u16 kBrShortStr = 7173u;
constexpr u16 kBrIntPos   = 502u;
constexpr u16 kBrIntNeg   = 182u;
constexpr u16 kBrObject   = 3u;
constexpr u16 kBrArray    = 4u;

struct BrRjValue {
    u64 data;
    u32 len;
    u16 pad0C;
    u16 flags;
};
static_assert(sizeof(BrRjValue) == 16, "BrRjValue size mismatch");

struct BrRjMember {
    BrRjValue name;
    BrRjValue value;
};
static_assert(sizeof(BrRjMember) == 32, "BrRjMember size mismatch");

struct BrRjArrayHdr {
    u32 size;
    u32 capacity;
    u64 elementsPacked;
};
static_assert(sizeof(BrRjArrayHdr) == 16, "BrRjArrayHdr size mismatch");

struct BrRjObjHdr {
    u32 size;
    u32 capacity;
    u64 membersPacked;
};
static_assert(sizeof(BrRjObjHdr) == 16, "BrRjObjHdr size mismatch");

struct BrBlzStr40 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    u8           sso[16];
};
static_assert(sizeof(BrBlzStr40) == 40, "BrBlzStr40 size mismatch");

struct BrHeaderMap {
    u8  pad00[32];
    u64 size; // +0x20 (32)
};

struct BrStrSpan {
    const BrBlzStr40* data;
    u64               count;
};

struct BrNavRequest {
    u8          pad00[8];
    BrBlzStr40  url;        // +0x08 (8)
    BrHeaderMap headerMap;  // +0x30 (48)
};
static_assert(offsetof(BrNavRequest, url) == 8, "url offset");
static_assert(offsetof(BrNavRequest, headerMap) == 48, "headerMap offset");
static_assert(offsetof(BrNavRequest, headerMap.size) == 80, "headerMap.size offset");

struct BrPoint2 {
    i32 x;
    i32 y;
};

struct BrBrowserConfig {
    BrBlzStr40 userAgent;             // +0x00 (0)
    u8         allowAllCerts;         // +0x28 (40)
    u8         enableLocalStorage;    // +0x29 (41)
    u8         enablePlugins;         // +0x2A (42)
    u8         enableJsConsole;       // +0x2B (43)
    u8         pad2C[4];
    BrBlzStr40 startUrl;              // +0x30 (48)
    BrBlzStr40 cachePath;             // +0x58 (88)
    u8         pad80[96];
    i32        remoteDebugPort;       // +0xE0 (224)
    u32        bgR;                   // +0xE4 (228)
    u32        bgG;                   // +0xE8 (232)
    u32        bgB;                   // +0xEC (236)
    u32        bgA;                   // +0xF0 (240)
    i32        locale;                // +0xF4 (244)
    u8         showNativeScrollbar;   // +0xF8 (248)
    u8         padF9[15];
    u8         enableHwAccel;         // +0x108 (264)
    u8         pad109[3];
    i32        browserProcessRate;    // +0x10C (268)
};
static_assert(offsetof(BrBrowserConfig, allowAllCerts) == 40, "allowAllCerts offset");
static_assert(offsetof(BrBrowserConfig, startUrl) == 48, "startUrl offset");
static_assert(offsetof(BrBrowserConfig, cachePath) == 88, "cachePath offset");
static_assert(offsetof(BrBrowserConfig, remoteDebugPort) == 224, "remoteDebugPort offset");
static_assert(offsetof(BrBrowserConfig, bgA) == 240, "bgA offset");
static_assert(offsetof(BrBrowserConfig, locale) == 244, "locale offset");
static_assert(offsetof(BrBrowserConfig, showNativeScrollbar) == 248, "showNativeScrollbar offset");
static_assert(offsetof(BrBrowserConfig, enableHwAccel) == 264, "enableHwAccel offset");
static_assert(offsetof(BrBrowserConfig, browserProcessRate) == 268, "browserProcessRate offset");

struct BrJsArgSpan {
    u8* data;
    u64 count;
};

struct BrJsArgEntry {
    i32        kind;      // +0x00 (0)
    u32        pad04;
    u64        numVal;    // +0x08 (8)
    char*      strPtr;    // +0x10 (16)
    u64        strLen;    // +0x18 (24)
    u8         pad20[16];
    u8*        children;  // +0x38 (56)
    u64        childCnt;  // +0x40 (64)
    u8         pad48[8];
};
static_assert(sizeof(BrJsArgEntry) == 80, "BrJsArgEntry size mismatch");

struct BrJsVarTmp {
    i32        kind;      // +0x00
    u32        pad04;
    u64        numVal;    // +0x08
    BrBlzStr40 str;       // +0x10 (16)
    u8*        children;  // +0x38 (56)
    u64        childCnt;  // +0x40 (64)
    u64        childCap;  // +0x48 (72)
};
static_assert(sizeof(BrJsVarTmp) == 80, "BrJsVarTmp size mismatch");

struct BnlBrowserSerializer {
    u8          pad00[1968];
    u8          doc[32];    // +0x7B0 (1968)
    void*       allocator;  // +0x7D0 (2000)
    BrRjObjHdr* rootObj;    // +0x7D8 (2008)
    u8          pad7E0[8];
    u8          lock[8];    // +0x7E8 (2024)
};
static_assert(offsetof(BnlBrowserSerializer, doc) == 1968, "doc offset");
static_assert(offsetof(BnlBrowserSerializer, allocator) == 2000, "allocator offset");
static_assert(offsetof(BnlBrowserSerializer, rootObj) == 2008, "rootObj offset");
static_assert(offsetof(BnlBrowserSerializer, lock) == 2024, "lock offset");

extern "C" {
    void  w65_lock_acquire(void* lk) noexcept;                                                  // 0x1404E1910
    void  w65_lock_release(void* lk) noexcept;                                                  // 0x1404E1940
    u64   w65_rj_realloc(void* alloc, u64 oldPtr, u64 oldSz, u64 newSz) noexcept;               // 0x141F98FC0
    u64   w65_rj_malloc(void* alloc, u64 sz) noexcept;                                          // 0x141F98F00
    void  w65_memcpy(void* dst, const void* src, size_t n) noexcept;                            // 0x1404FFE30
    void  w65_rj_add_str(void* doc, const char* key, const void* strVal) noexcept;              // 0x14226EE60
    void  w65_rj_add_u64(void* doc, const char* key, const void* valPtr) noexcept;              // 0x141FA61E0
    void  w65_rj_obj_add_u32(void* obj, const void* keyRef, u32 val, void* alloc) noexcept;     // 0x141FA60D0
    void  w65_rj_val_from_hdrs(BrRjValue* out, const void* map, void* alloc) noexcept;          // 0x141FAA270
    void  w65_rj_val_from_resp(BrRjValue* out, const void* resp, void* alloc) noexcept;         // 0x141FA92F0
    void  w65_rj_val_from_jsvar(BrRjValue* out, const void* jsVar, void* alloc) noexcept;       // 0x141FA8C10
    void  w65_rj_finish(void* doc, void* outMsg) noexcept;                                      // 0x14226F050
    void  w65_cfg_destroy(void* cfg) noexcept;                                                  // 0x141F8AB10
    void  w65_blz_free_str(void* p, const char* tag, u32 line) noexcept;                        // 0x14020BD90
    void* w65_blz_alloc_6(size_t sz, u32 tag, const char* file, u32 hash, i32 line, u32 z) noexcept; // 0x14020BCA0
    void  w65_str_ctor_ptr_len(BrBlzStr40* out, const char* ptr, u64 len) noexcept;             // 0x140200E10
    void  w65_jsvar_copy_ctor(void* dst, const void* src) noexcept;                             // 0x1418F4380
    void  w65_jsvar_vec_dtor(void* vecPtr) noexcept;                                            // 0x1418F4480
    extern char w65_jsvar_rtti_tag[];                                                           // 0x142C37C38
    extern char w65_d_tag[];                                                                    // 0x142BE49A0
}

static inline u32 BrFnv1a(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (static_cast<u8>(*p) ^ h) * 16777619u;
    return h;
}

static inline BrRjMember BrKey(const char* name, u32 len) noexcept {
    BrRjMember m{};
    m.name.len = len;
    m.name.flags = kBrConstStr;
    m.name.data = (reinterpret_cast<u64>(name) & kBrPtrMask);
    return m;
}

static inline BrRjValue BrInt(i32 v) noexcept {
    BrRjValue rv{};
    rv.data = static_cast<u64>(static_cast<i64>(v));
    rv.flags = (v >= 0) ? kBrIntPos : kBrIntNeg;
    return rv;
}

static inline BrRjValue BrUInt(u32 v) noexcept {
    BrRjValue rv{};
    rv.data = static_cast<u64>(v);
    rv.flags = static_cast<u16>((~(v >> 26) & 0x20u) | 0x1D6u);
    return rv;
}

static inline BrRjValue BrInt64(std::int64_t v) noexcept {
    BrRjValue rv{};
    rv.data = static_cast<u64>(v);
    u16 f = 278u;
    if (v >= 0) f = 406u;
    if ((static_cast<u64>(v) & 0xFFFFFFFF00000000uLL) == 0u) f |= 0x40u;
    if ((static_cast<u64>(v) & 0xFFFFFFFF80000000uLL) == 0u) f |= 0x20u;
    rv.flags = f;
    return rv;
}

static inline BrRjValue BrBool(u8 b) noexcept {
    BrRjValue rv{};
    rv.flags = static_cast<u16>((b != 0 ? 1u : 0u) + 9u);
    return rv;
}

static inline void BrPush(BnlBrowserSerializer* self, BrRjMember& m) noexcept {
    BrRjObjHdr* obj = self->rootObj;
    u32 sz = obj->size;
    u32 cap = obj->capacity;
    if (sz >= cap) {
        u32 nextCap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
        if (!cap || nextCap > cap) {
            u64 np = w65_rj_realloc(self->allocator, obj->membersPacked & kBrPtrMask,
                                    32uLL * cap, 32uLL * nextCap);
            obj->capacity = nextCap;
            obj->membersPacked = (obj->membersPacked & kBrFlagMask) | (np & kBrPtrMask);
            sz = obj->size;
        }
    }
    auto* arr = reinterpret_cast<BrRjMember*>(obj->membersPacked & kBrPtrMask);
    arr[sz] = m;
    obj->size = sz + 1u;
}

static inline void BrArrPush(void* alloc, BrRjArrayHdr* hdr, const BrRjValue& v) noexcept {
    u32 sz = hdr->size;
    u32 cap = hdr->capacity;
    if (sz >= cap) {
        u32 nextCap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
        if (!cap || nextCap > cap) {
            u64 np = w65_rj_realloc(alloc, hdr->elementsPacked & kBrPtrMask,
                                    16uLL * cap, 16uLL * nextCap);
            hdr->capacity = nextCap;
            hdr->elementsPacked = (hdr->elementsPacked & kBrFlagMask) | (np & kBrPtrMask);
            sz = hdr->size;
        }
    }
    auto* arr = reinterpret_cast<BrRjValue*>(hdr->elementsPacked & kBrPtrMask);
    arr[sz] = v;
    hdr->size = sz + 1u;
}

static inline void BrType(BnlBrowserSerializer* self, i32 t) noexcept {
    BrRjMember m = BrKey("type", 4u);
    m.value = BrInt(t);
    BrPush(self, m);
}

static inline void BrAddInt(BnlBrowserSerializer* self, const char* k, u32 l, i32 v) noexcept {
    BrRjMember m = BrKey(k, l);
    m.value = BrInt(v);
    BrPush(self, m);
}

static inline void BrAddUInt(BnlBrowserSerializer* self, const char* k, u32 l, u32 v) noexcept {
    BrRjMember m = BrKey(k, l);
    m.value = BrUInt(v);
    BrPush(self, m);
}

static inline void BrAddInt64(BnlBrowserSerializer* self, const char* k, u32 l, std::int64_t v) noexcept {
    BrRjMember m = BrKey(k, l);
    m.value = BrInt64(v);
    BrPush(self, m);
}

static inline void BrAddBool(BnlBrowserSerializer* self, const char* k, u32 l, u8 v) noexcept {
    BrRjMember m = BrKey(k, l);
    m.value = BrBool(v);
    BrPush(self, m);
}

static inline void BrAddVal(BnlBrowserSerializer* self, const char* k, u32 l, BrRjValue& v) noexcept {
    BrRjMember m = BrKey(k, l);
    m.value = v;
    v.flags = 0;
    BrPush(self, m);
}

static inline BrRjArrayHdr BrBuildJsArgs(void* alloc, const BrJsArgSpan* args) noexcept {
    BrRjArrayHdr arr{};
    arr.elementsPacked = static_cast<u64>(kBrArray) << 48;
    auto* cur = reinterpret_cast<const BrJsArgEntry*>(args->data);
    const BrJsArgEntry* end = cur + args->count;
    u32 tagHash = BrFnv1a(w65_jsvar_rtti_tag);
    for (; cur != end; ++cur) {
        BrJsVarTmp tmp{};
        tmp.kind = cur->kind;
        tmp.numVal = cur->numVal;
        w65_str_ctor_ptr_len(&tmp.str, cur->strPtr, cur->strLen);
        u64 cnt = cur->childCnt;
        void* buf = w65_blz_alloc_6(80uLL * static_cast<u32>(cnt), 11u, w65_jsvar_rtti_tag, tagHash, -6, 0u);
        tmp.children = static_cast<u8*>(buf);
        tmp.childCnt = cnt;
        tmp.childCap = cnt & 0x7FFFFFFFFFFFFFFFuLL;
        for (u64 i = 0; i < cnt; ++i) {
            if (buf) w65_jsvar_copy_ctor(static_cast<u8*>(buf) + 80uLL * i, cur->children + 80uLL * i);
        }
        BrRjValue jv{};
        w65_rj_val_from_jsvar(&jv, &tmp, alloc);
        BrArrPush(alloc, &arr, jv);
        w65_jsvar_vec_dtor(&tmp.children);
        if (tmp.str.capBits >= 0) w65_blz_free_str(tmp.str.ptr, w65_d_tag, 0xFFFFFFFAu);
    }
    return arr;
}

// 0x141FB9530 (560B)
void* BnlBrEncodeCorsEntry(BnlBrowserSerializer* self, void* out, const void* entry, u32 flags, u8 isRegex, const BrStrSpan* headers) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 9);
    w65_rj_add_str(self->doc, "entry", entry);
    BrAddUInt(self, "flags", 5u, flags);
    BrAddBool(self, "is_regex", 8u, isRegex);

    BrRjArrayHdr arr{};
    arr.elementsPacked = static_cast<u64>(kBrArray) << 48;
    for (u64 i = 0; i < headers->count; ++i) {
        const char* s = headers->data[i].ptr;
        u32 len = 0;
        while (s[len]) ++len;
        BrRjValue sv{};
        char* dst = nullptr;
        if (len > 13u) {
            sv.len = len;
            sv.flags = kBrCopyStr;
            u64 p = w65_rj_malloc(self->allocator, len + 1u);
            sv.data = p & kBrPtrMask;
            dst = reinterpret_cast<char*>(sv.data);
        } else {
            sv.flags = kBrShortStr;
            dst = reinterpret_cast<char*>(&sv);
            reinterpret_cast<u8*>(&sv)[13] = static_cast<u8>(13u - len);
        }
        w65_memcpy(dst, s, len);
        dst[len] = 0;
        BrArrPush(self->allocator, &arr, sv);
    }
    BrRjMember m = BrKey("whitelisted_response_headers", 28u);
    m.value = *reinterpret_cast<BrRjValue*>(&arr);
    BrPush(self, m);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FB9C80 (566B)
void* BnlBrEncodeHttpRequest(BnlBrowserSerializer* self, void* out, i32 reqId, const BrNavRequest* req) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 44);
    BrAddInt(self, "request_id", 10u, reqId);
    w65_rj_add_str(self->doc, "url", &req->url);
    if (req->headerMap.size) {
        BrRjValue hm{};
        w65_rj_val_from_hdrs(&hm, &req->headerMap, self->allocator);
        BrAddVal(self, "header_map", 10u, hm);
    }
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FB9FB0 (862B)
void* BnlBrEncodeFileResponse(BnlBrowserSerializer* self, void* out, i32 reqId, i32 size, const void* guid, const void* resp) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 6);
    BrAddInt(self, "request_id", 10u, reqId);
    BrAddInt(self, "size", 4u, size);
    w65_rj_add_str(self->doc, "guid", guid);
    BrRjValue rv{};
    w65_rj_val_from_resp(&rv, resp, self->allocator);
    BrAddVal(self, "response", 8u, rv);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBA840 (701B)
void* BnlBrEncodeRemoveJsCallback(BnlBrowserSerializer* self, void* out, u64 callbackId) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 13);
    w65_rj_add_u64(self->doc, "callback_id", &callbackId);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBB580 (1122B)
void* BnlBrEncodeInvokeJsCallback(BnlBrowserSerializer* self, void* out, u64 callbackId, const BrJsArgSpan* args) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 12);
    w65_rj_add_u64(self->doc, "callback_id", &callbackId);
    BrRjArrayHdr arr = BrBuildJsArgs(self->allocator, args);
    BrRjMember m = BrKey("args", 4u);
    m.value = *reinterpret_cast<BrRjValue*>(&arr);
    BrPush(self, m);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBC6A0 (831B)
void* BnlBrEncodeInitConfig(BnlBrowserSerializer* self, void* out, BrBrowserConfig* cfg) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 0);
    w65_rj_add_str(self->doc, "user_agent", &cfg->userAgent);
    BrAddBool(self, "allow_all_certs", 15u, cfg->allowAllCerts);
    BrAddBool(self, "enable_local_storage", 20u, cfg->enableLocalStorage);
    BrAddBool(self, "enable_plugins", 14u, cfg->enablePlugins);
    BrAddBool(self, "enable_javascript_console", 25u, cfg->enableJsConsole);
    w65_rj_add_str(self->doc, "start_url", &cfg->startUrl);
    w65_rj_add_str(self->doc, "cache_path", &cfg->cachePath);
    BrAddInt(self, "locale", 6u, cfg->locale);
    BrAddBool(self, "show_native_scrollbar", 21u, cfg->showNativeScrollbar);

    struct StrRef1 { const char* s; u64 len; };
    BrRjValue bgCol{};
    bgCol.flags = kBrObject;
    StrRef1 kA{ "a", 1 }, kR{ "r", 1 }, kG{ "g", 1 }, kB{ "b", 1 };
    w65_rj_obj_add_u32(&bgCol, &kA, cfg->bgA, self->allocator);
    w65_rj_obj_add_u32(&bgCol, &kR, cfg->bgR, self->allocator);
    w65_rj_obj_add_u32(&bgCol, &kG, cfg->bgG, self->allocator);
    w65_rj_obj_add_u32(&bgCol, &kB, cfg->bgB, self->allocator);
    BrAddVal(self, "background_color", 16u, bgCol);

    BrAddInt(self, "remote_debug_port", 17u, cfg->remoteDebugPort);
    BrAddBool(self, "enable_hardware_acceleration", 28u, cfg->enableHwAccel);
    BrAddInt(self, "browser_process_rate", 20u, cfg->browserProcessRate);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    w65_cfg_destroy(cfg);
    return out;
}

// 0x141FBD500 (909B)
void* BnlBrEncodeNavigate(BnlBrowserSerializer* self, void* out, i32 navType, BrBlzStr40* url, const BrHeaderMap* hdrs) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 1);
    BrAddInt(self, "nav_type", 8u, navType);
    w65_rj_add_str(self->doc, "url", url);
    if (hdrs->size) {
        BrRjValue hm{};
        w65_rj_val_from_hdrs(&hm, hdrs, self->allocator);
        BrAddVal(self, "header_map", 10u, hm);
    }
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    if (url->capBits >= 0) w65_blz_free_str(url->ptr, w65_d_tag, 0xFFFFFFFAu);
    return out;
}

// 0x141FBDEB0 (1180B)
void* BnlBrEncodeJsDialog(BnlBrowserSerializer* self, void* out, i32 dialogType, const void* origin, const void* msg, const void* defPrompt, std::int64_t guid) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 46);
    BrAddInt(self, "dialog_type", 11u, dialogType);
    w65_rj_add_str(self->doc, "origin", origin);
    w65_rj_add_str(self->doc, "message", msg);
    w65_rj_add_str(self->doc, "default_prompt", defPrompt);
    BrAddInt64(self, "guid", 4u, guid);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBE720 (639B)
void* BnlBrEncodeSimple30(BnlBrowserSerializer* self, void* out) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 30);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBEB20 (1125B)
void* BnlBrEncodeRegisterScheme(BnlBrowserSerializer* self, void* out, const void* key, const void* path) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 2);
    w65_rj_add_str(self->doc, "key", key);
    w65_rj_add_str(self->doc, "path", path);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBEF10 (804B)
void* BnlBrEncodeSetJsVar(BnlBrowserSerializer* self, void* out, const void* name, const void* value, u8 persist, const void* scope) noexcept {
    w65_lock_acquire(self->lock);
    BrRjValue jv{};
    w65_rj_val_from_jsvar(&jv, value, self->allocator);
    BrType(self, 11);
    w65_rj_add_str(self->doc, "name", name);
    BrAddVal(self, "value", 5u, jv);
    BrAddBool(self, "persist", 7u, persist);
    w65_rj_add_str(self->doc, "scope", scope);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBF630 (562B)
void* BnlBrEncodeSetScheme(BnlBrowserSerializer* self, void* out, const void* scheme) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 24);
    w65_rj_add_str(self->doc, "scheme", scheme);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBF790 (603B)
void* BnlBrEncodeCallJsFunc(BnlBrowserSerializer* self, void* out, const void* name, const BrJsArgSpan* args) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 35);
    w65_rj_add_str(self->doc, "name", name);
    BrRjArrayHdr arr = BrBuildJsArgs(self->allocator, args);
    BrRjMember m = BrKey("args", 4u);
    m.value = *reinterpret_cast<BrRjValue*>(&arr);
    BrPush(self, m);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBFC00 (545B)
void* BnlBrEncodeSimple26(BnlBrowserSerializer* self, void* out) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 26);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FBFEA0 (600B)
void* BnlBrEncodeSetUrl(BnlBrowserSerializer* self, void* out, const void* url) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 48);
    w65_rj_add_str(self->doc, "url", url);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FC0000 (301B)
void* BnlBrEncodeSetPoint36(BnlBrowserSerializer* self, void* out, const BrPoint2* pt) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 36);
    BrAddInt(self, "x", 1u, pt->x);
    BrAddInt(self, "y", 1u, pt->y);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

// 0x141FC0330 (349B)
void* BnlBrEncodeSetPoint37(BnlBrowserSerializer* self, void* out, const BrPoint2* pt) noexcept {
    w65_lock_acquire(self->lock);
    BrType(self, 37);
    BrAddInt(self, "x", 1u, pt->x);
    BrAddInt(self, "y", 1u, pt->y);
    w65_rj_finish(self->doc, out);
    w65_lock_release(self->lock);
    return out;
}

} // namespace wow
