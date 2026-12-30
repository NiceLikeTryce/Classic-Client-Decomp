// Wave 67 Tier 1 data / BNL Scene / Browser / Crypto-verify rebuilds (Batch 7).
// 7 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <emmintrin.h>
#include <intrin.h>

namespace wow {

struct DataStr67c {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(DataStr67c) == 40, "DataStr67c size mismatch");

struct DataRapidKey67c {
    u32 len;
    u32 pad04;
    u64 ptrWithTag;
};
static_assert(sizeof(DataRapidKey67c) == 16, "DataRapidKey67c size mismatch");

struct DataRapidObj67c {
    u32 count;
    u32 pad04;
    u64 elemsWithTag;
};

struct DataRapidVal67c {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(DataRapidVal67c) == 16, "DataRapidVal67c size mismatch");

struct DataRapidSlot67c {
    u8              key[16];
    DataRapidVal67c val;
};
static_assert(sizeof(DataRapidSlot67c) == 32, "DataRapidSlot67c size mismatch");

struct DataLogRec67c {
    u64         f0;
    const char* msg;
    char*       buf;
    u64         cap;
    u64         len;
    i32         level;
    u32         pad2C;
    const char* tag;
};

struct DataRjArray67c {
    u32 count;
    u32 capacity;
    u64 elemsWithTag;
};

struct DataRefCtrl67c {
    void**        vtbl;
    volatile long strong;
    volatile long weak;
};

extern "C" {
    void* w67g_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w67g_blz_free_raw(void* ptr);
    void  w67g_blz_free(void* ptr, const char* tag, i32 align);
    void  w67g_memset(void* dst, i32 val, u64 len);
    void  w67g_str_reserve(DataStr67c* s, u64 need);
    void  w67g_str_ctor(DataStr67c* s, const char* data, u64 len);
    void  w67g_str_dtor(void* obj);

    DataRapidSlot67c* w67g_json_find(DataRapidObj67c* obj, const DataRapidKey67c* key);
    void  w67g_log_fmt(DataLogRec67c* rec, const char* file, i32 line);
    void  w67g_log_i32(DataLogRec67c* rec, i32 val);
    void  w67g_log_end(DataLogRec67c* rec);
    void  w67g_log_flush(DataLogRec67c* rec);

    u64   w67g_rj_realloc(void* alloc, u64 oldPtr, u64 oldBytes, u64 newBytes);
    void  w67g_send_msg(void* queue, void* outBuf);

    i32   w67g_utf8_to_utf16(const char* in, void* out, i32 maxChars);
    i32   w67g_crypt_query(u32 type, const void* obj, u32 flags, u32 a4, u32 a5, u32 a6, u32* out1, u32* out2, u32* out3, void** hStore, void** hMsg);
    i32   w67g_msg_get_param(void* hMsg, u32 param, u32 idx, void* data, u32* sz);
    void* w67g_find_cert(void* hStore, u32 enc, u32 flags, u32 findType, const void* para, void* prev);
    u32   w67g_cert_get_name(void* cert, u32 type, u32 flags, const char* oid, void* out, u32 cch);
    void  w67g_cert_free(void* cert);
    void  w67g_store_close(void* hStore, u32 flags);
    void  w67g_msg_close(void* hMsg);

    u8    w67g_slot_lock(u8* mgr, u32 slotId);
    void  w67g_slot_unlock(u8* mgr);
    void  w67g_slot_list_init(u8* list);
    i32   w67g_slot_key_cmp(const void* a, const void* b);
    void  w67g_named_tag_alloc(void* out, const void* key);
    u8*   w67g_slot_wrap(u8* src, u8* out, void* vtbl);
    void  w67g_tag_copy_pair(void* dst, const void* src);
    void  w67g_tag_dtor_pair(void* obj);

    __m128* w67g_mat4_cofactors(__m128* outBuf, const __m128* src);

    extern u32 g_w67g_jsonDefault[4];
    extern void* g_w67g_slotWrapVtbl;
}

static inline u32 DataFnv1a32g(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline DataRapidKey67c DataMakeKey67g(const char* s, u32 len) noexcept {
    DataRapidKey67c k{};
    k.len = len;
    k.ptrWithTag = (reinterpret_cast<u64>(s) & 0x0000FFFFFFFFFFFFuLL) | (1029uLL << 48);
    return k;
}

static inline DataRapidSlot67c* DataObjEnd67g(DataRapidObj67c* obj) noexcept {
    return reinterpret_cast<DataRapidSlot67c*>(obj->elemsWithTag & 0x0000FFFFFFFFFFFFuLL) + obj->count;
}

static inline DataRapidVal67c* DataObjVal67g(DataRapidObj67c* obj, const char* name, u32 len) noexcept {
    DataRapidKey67c k = DataMakeKey67g(name, len);
    DataRapidSlot67c* slot = w67g_json_find(obj, &k);
    if (slot == DataObjEnd67g(obj)) {
        std::memset(g_w67g_jsonDefault, 0, sizeof(g_w67g_jsonDefault));
        return reinterpret_cast<DataRapidVal67c*>(g_w67g_jsonDefault);
    }
    return &slot->val;
}

static inline void DataPushRjKv67g(void* alloc, DataRjArray67c* arr, const char* key, u32 keyLen, u64 val, u16 valTag) noexcept {
    if (arr->count >= arr->capacity) {
        u32 nextCap = arr->capacity ? (arr->capacity + ((arr->capacity + 1u) >> 1)) : 16u;
        if (nextCap > arr->capacity) {
            u64 oldPtr = arr->elemsWithTag & 0x0000FFFFFFFFFFFFuLL;
            u64 newPtr = w67g_rj_realloc(alloc, oldPtr, 32uLL * arr->capacity, 32uLL * nextCap);
            arr->elemsWithTag = (arr->elemsWithTag & 0xFFFF000000000000uLL) | newPtr;
            arr->capacity = nextCap;
        }
    }
    auto* base = reinterpret_cast<DataRapidSlot67c*>(arr->elemsWithTag & 0x0000FFFFFFFFFFFFuLL);
    DataRapidSlot67c& dst = base[arr->count++];
    DataRapidKey67c k = DataMakeKey67g(key, keyLen);
    std::memcpy(dst.key, &k, 16);
    dst.val.lo = val;
    dst.val.hi = static_cast<u64>(valTag) << 48;
}

static inline void DataReleaseCtrl67g(DataRefCtrl67c* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        using DtorFn = void (*)(DataRefCtrl67c*);
        reinterpret_cast<DtorFn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            reinterpret_cast<DtorFn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

static inline void DataWeakAddRef67g(DataRefCtrl67c* ctrl, u64* outPtr) noexcept {
    if (!ctrl) return;
    long c = ctrl->strong;
    while (c != 0) {
        long prev = _InterlockedCompareExchange(&ctrl->strong, c + 1, c);
        if (prev == c) return;
        c = prev;
    }
    *outPtr = 0;
}

// 0x14227F7B0 (992B)
u64 DataBnlSceneHandleMouseButtonEvent(u8* scene, u32* jsonRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
    auto* obj = reinterpret_cast<DataRapidObj67c*>(jsonRaw);
    DataRapidSlot67c* end = DataObjEnd67g(obj);
    DataRapidKey67c kBtn = DataMakeKey67g("button", 6);
    DataRapidKey67c kEvt = DataMakeKey67g("event_type", 10);
    DataRapidKey67c kX = DataMakeKey67g("x_pos", 5);
    DataRapidKey67c kY = DataMakeKey67g("y_pos", 5);
    DataRapidKey67c kMod = DataMakeKey67g("modifiers", 9);
    char logBuf[568]{};
    if (w67g_json_find(obj, &kBtn) == end ||
        w67g_json_find(obj, &kEvt) == end ||
        w67g_json_find(obj, &kX) == end ||
        w67g_json_find(obj, &kY) == end ||
        w67g_json_find(obj, &kMod) == end) {
        DataLogRec67c rec{ 0, "Received scene mouse button event with missing fields.", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67g_log_fmt(&rec, kFile, 559);
        w67g_log_end(&rec);
        w67g_log_flush(&rec);
        return 0;
    }
    u32 btn = static_cast<u32>(DataObjVal67g(obj, "button", 6)->lo);
    if (btn > 2u) {
        DataLogRec67c rec{ 0, "Received invalid mouse button type. | Type: '%d'", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67g_log_fmt(&rec, kFile, 566);
        w67g_log_i32(&rec, static_cast<i32>(btn));
        w67g_log_end(&rec);
        w67g_log_flush(&rec);
        return 0;
    }
    i32 evtType = static_cast<i32>(DataObjVal67g(obj, "event_type", 10)->lo);
    if (static_cast<u32>(evtType) > 1u) {
        DataLogRec67c rec{ 0, "Received invalid input type. | Type: '%d'", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67g_log_fmt(&rec, kFile, 573);
        w67g_log_i32(&rec, evtType);
        w67g_log_end(&rec);
        w67g_log_flush(&rec);
        return 0;
    }
    i32 mods = static_cast<i32>(DataObjVal67g(obj, "modifiers", 9)->lo);
    i32 xPos = static_cast<i32>(DataObjVal67g(obj, "x_pos", 5)->lo);
    i32 yPos = static_cast<i32>(DataObjVal67g(obj, "y_pos", 5)->lo);
    struct Point2 { i32 x; i32 y; } pos{ xPos, yPos };
    u64 slot = reinterpret_cast<u64>(scene + 288);
    if ((*reinterpret_cast<u8*>(slot) & 1u) != 0) slot = *reinterpret_cast<u64*>(slot) & ~1uLL;
    using DispatchFn = u64 (*)(u64, u32*, i32*, Point2*, i32*);
    return reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(slot))[1])(slot, &btn, &evtType, &pos, &mods);
}

// 0x142289DF0 (648B)
void* DataBnlSceneSerializeResizeEvent(u8* self, void* outBuf, i32 reqId, const i32* dims) noexcept {
    void* alloc = *reinterpret_cast<void**>(self + 1320);
    auto* arr = *reinterpret_cast<DataRjArray67c**>(self + 1328);
    DataPushRjKv67g(alloc, arr, "type", 4, 3uLL, 502);
    DataPushRjKv67g(alloc, arr, "reqId", 5, static_cast<u64>(static_cast<std::int64_t>(reqId)), (reqId >= 0) ? 502u : 182u);
    DataPushRjKv67g(alloc, arr, "width", 5, static_cast<u64>(dims[0]), (dims[0] >= 0) ? 502u : 182u);
    DataPushRjKv67g(alloc, arr, "height", 6, static_cast<u64>(dims[1]), (dims[1] >= 0) ? 502u : 182u);
    w67g_send_msg(self + 1288, outBuf);
    return outBuf;
}

// 0x14228ED60 (579B)
u8 DataBnlVerifyExecutableSignature(const DataStr67c* path) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\PlatformUtilWindows.cpp";
    static constexpr const wchar_t kOrg[] = L"Blizzard Entertainment, Inc.";
    char logBuf[512]{};
    if (!path->len) {
        DataLogRec67c rec{ 0, "verify executable path empty", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67g_log_fmt(&rec, kFile, 113);
        w67g_log_end(&rec);
        w67g_log_flush(&rec);
        return 0;
    }
    wchar_t widePath[780]{};
    w67g_memset(widePath, 0, sizeof(widePath));
    if (w67g_utf8_to_utf16(path->ptr, widePath, 780) <= 0) {
        DataLogRec67c rec{ 0, "verify failed to convert to w-strings", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67g_log_fmt(&rec, kFile, 120);
        w67g_log_end(&rec);
        w67g_log_flush(&rec);
        return 0;
    }
    void* hStore = nullptr;
    void* hMsg = nullptr;
    u32 enc = 0, content = 0, fmt = 0;
    if (!w67g_crypt_query(1, widePath, 1024, 0, 0, 0, &enc, &content, &fmt, &hStore, &hMsg)) {
        if (hStore) w67g_store_close(hStore, 0);
        if (hMsg) w67g_msg_close(hMsg);
        return 0;
    }
    u32 infoSz = 0;
    if (!w67g_msg_get_param(hMsg, 6, 0, nullptr, &infoSz)) {
        if (hStore) w67g_store_close(hStore, 0);
        if (hMsg) w67g_msg_close(hMsg);
        return 0;
    }
    u32 hash = DataFnv1a32g(kFile);
    void* signerInfo = w67g_blz_alloc_file(static_cast<i32>(infoSz), 11, kFile, hash, 159);
    if (!signerInfo || !w67g_msg_get_param(hMsg, 6, 0, signerInfo, &infoSz)) {
        if (signerInfo) w67g_blz_free_raw(signerInfo);
        if (hStore) w67g_store_close(hStore, 0);
        if (hMsg) w67g_msg_close(hMsg);
        return 0;
    }
    struct CertFind { u8 pad00[8]; u8 serial[16]; u8 pad18[8]; u8 issuer[16]; } findPara{};
    std::memcpy(findPara.issuer, static_cast<const u8*>(signerInfo) + 8, 16);
    std::memcpy(findPara.serial, static_cast<const u8*>(signerInfo) + 24, 16);
    void* cert = w67g_find_cert(hStore, 65537, 0, 720896, &findPara, nullptr);
    u8 ok = 0;
    if (cert) {
        u32 chars = w67g_cert_get_name(cert, 3, 0, "2.5.4.10", nullptr, 0);
        if (chars) {
            auto* nameBuf = static_cast<wchar_t*>(w67g_blz_alloc_file(static_cast<i32>(chars * 2), 11, kFile, hash, 193));
            w67g_memset(nameBuf, 0, chars);
            if (w67g_cert_get_name(cert, 3, 0, "2.5.4.10", nameBuf, chars)) {
                ok = (std::wcscmp(nameBuf, kOrg) == 0) ? 1u : 0u;
            }
            if (nameBuf) w67g_blz_free_raw(nameBuf);
        }
        w67g_cert_free(cert);
    }
    w67g_blz_free_raw(signerInfo);
    if (hStore) w67g_store_close(hStore, 0);
    if (hMsg) w67g_msg_close(hMsg);
    return ok;
}

// 0x142266C20 (527B)
u8* DataBnlFindSlotOrError(u8* mgr, u8* out, u32 slotId, const void* queryRaw) noexcept {
    const auto* const* query = static_cast<const u8* const*>(queryRaw);
    u8* lockObj = mgr + 32;
    if (!w67g_slot_lock(lockObj, slotId)) {
        DataStr67c msg{};
        msg.ptr = msg.sso;
        msg.len = 0;
        msg.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
        msg.sso[0] = '\0';
        w67g_str_reserve(&msg, 22);
        std::memcpy(msg.ptr, "Failed to lock segment", 23);
        msg.len = 22;
        out[0] = 0;
        w67g_named_tag_alloc(out + 8, &msg);
        if (msg.capBits >= 0) w67g_blz_free(msg.ptr, ".D", -6);
        return out;
    }
    const u8* target = query[1];
    u8* list = *reinterpret_cast<u8* const*>(query[0] + 24);
    w67g_slot_list_init(list);
    u64 count = *reinterpret_cast<const u64*>(list + 16);
    u8* cur = list + 24;
    u8* end = cur + 248uLL * count;
    while (cur != end) {
        if (*reinterpret_cast<const i32*>(cur + 4) == *reinterpret_cast<const i32*>(target + 4) &&
            w67g_slot_key_cmp(target + 8, cur + 8) == 0) {
            break;
        }
        cur += 248;
    }
    u8 tmp[24]{};
    if (cur == end) {
        DataStr67c msg{};
        msg.ptr = msg.sso;
        msg.len = 0;
        msg.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
        msg.sso[0] = '\0';
        w67g_str_reserve(&msg, 16);
        std::memcpy(msg.ptr, "Cannot find slot", 17);
        msg.len = 16;
        tmp[0] = 0;
        w67g_named_tag_alloc(tmp + 8, &msg);
        if (msg.capBits >= 0) w67g_blz_free(msg.ptr, ".D", -6);
    } else {
        tmp[0] = 1;
        std::memcpy(tmp + 8, &cur, 8);
    }
    w67g_slot_wrap(tmp, out, g_w67g_slotWrapVtbl);
    if (!tmp[0]) {
        DataReleaseCtrl67g(*reinterpret_cast<DataRefCtrl67c**>(tmp + 16));
    }
    w67g_slot_unlock(lockObj);
    return out;
}

// 0x142281580 (494B)
u64 DataBnlBrowserHandleSelectionBounds(u8* scene, u32* jsonRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
    auto* obj = reinterpret_cast<DataRapidObj67c*>(jsonRaw);
    DataRapidSlot67c* end = DataObjEnd67g(obj);
    DataRapidKey67c kA = DataMakeKey67g("anchor_rect", 11);
    DataRapidKey67c kF = DataMakeKey67g("focus_rect", 10);
    DataRapidKey67c kI = DataMakeKey67g("is_anchor_first", 15);
    char logBuf[512]{};
    auto failLog = [&](const char* msg, i32 line) -> u64 {
        DataLogRec67c rec{ 0, msg, logBuf, 512, 0, 4, 0, "BNL_Browser" };
        w67g_log_fmt(&rec, kFile, line);
        w67g_log_end(&rec);
        w67g_log_flush(&rec);
        return 0;
    };
    if (w67g_json_find(obj, &kA) == end ||
        w67g_json_find(obj, &kF) == end ||
        w67g_json_find(obj, &kI) == end) {
        return failLog("Received page SelectionBoundsChanged with missing fields.", 871);
    }
    DataRapidVal67c* va = DataObjVal67g(obj, "anchor_rect", 11);
    if (static_cast<u32>(va->lo) != 4u) {
        return failLog("Received SelectionBoundsChanged with invalid anchor_rect fields.", 878);
    }
    const auto* aArr = reinterpret_cast<const i32*>(va->hi & 0x0000FFFFFFFFFFFFuLL);
    i32 anchor[4] = { aArr[0], aArr[4], aArr[8], aArr[12] };

    DataRapidVal67c* vf = DataObjVal67g(obj, "focus_rect", 10);
    if (static_cast<u32>(vf->lo) != 4u) {
        return failLog("Received SelectionBoundsChanged with invalid focus_rect fields.", 887);
    }
    const auto* fArr = reinterpret_cast<const i32*>(vf->hi & 0x0000FFFFFFFFFFFFuLL);
    i32 focus[4] = { fArr[0], fArr[4], fArr[8], fArr[12] };

    DataRapidSlot67c* sI = w67g_json_find(obj, &kI);
    bool isAnchorFirst = (sI != end) && (static_cast<u16>(sI->val.hi >> 48) == 10u);
    u64 slot = reinterpret_cast<u64>(scene + 1208);
    if ((*reinterpret_cast<u8*>(slot) & 1u) != 0) slot = *reinterpret_cast<u64*>(slot) & ~1uLL;
    using DispatchFn = u64 (*)(u64, i32*, i32*, bool*);
    return reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(slot))[1])(slot, anchor, focus, &isAnchorFirst);
}

struct DataTagRes67c {
    u8             ok;
    u8             pad01[7];
    DataStr67c     strA;
    DataStr67c     strB;
    u32            tag;
    u32            pad5C;
};

struct DataTagWrap67c {
    u8             kind;
    u8             pad01[7];
    DataTagRes67c  inner;
};

struct DataTagRef67c {
    u64            ptr;
    DataRefCtrl67c* ctrl;
};

// 0x142265680 (476B)
u8* DataBnlNamedTagInvokeOrClone(const u8* src, u8* out, void* fnRaw) noexcept {
    auto* fnSlot = static_cast<u64*>(fnRaw);
    DataTagRes67c  tmpA{};
    DataTagWrap67c tmpB{};
    DataTagWrap67c tmpC{};
    u8 mask = 0;
    const DataTagWrap67c* chosen = nullptr;
    if (src[0]) {
        u64 fnAddr = (*fnSlot & 1uLL) ? (*fnSlot & ~1uLL) : reinterpret_cast<u64>(fnSlot);
        using CallFn = void (*)(u64, DataTagRes67c*, const u8*);
        reinterpret_cast<CallFn>((*reinterpret_cast<void***>(fnAddr))[1])(fnAddr, &tmpA, src + 8);
        tmpB.kind = 1;
        tmpB.inner.ok = tmpA.ok;
        if (tmpA.ok) {
            w67g_str_ctor(&tmpB.inner.strA, tmpA.strA.ptr, tmpA.strA.len);
            w67g_str_ctor(&tmpB.inner.strB, tmpA.strB.ptr, tmpA.strB.len);
            tmpB.inner.tag = tmpA.tag;
        } else {
            auto* srcRef = reinterpret_cast<const DataTagRef67c*>(&tmpA.strA);
            auto* dstRef = reinterpret_cast<DataTagRef67c*>(&tmpB.inner.strA);
            dstRef->ptr = srcRef->ptr;
            dstRef->ctrl = srcRef->ctrl;
            DataWeakAddRef67g(dstRef->ctrl, &dstRef->ptr);
        }
        chosen = &tmpB;
        mask = 3;
    } else {
        struct KeyWithFlag { DataStr67c str; u32 tag; u32 pad; } kf{};
        const auto* strSrc = *reinterpret_cast<const DataStr67c* const*>(src + 8);
        w67g_str_ctor(&kf.str, strSrc->ptr, strSrc->len);
        kf.tag = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(strSrc) + 40);
        tmpC.kind = 0;
        w67g_named_tag_alloc(&tmpC.inner, &kf);
        if (kf.str.capBits >= 0) w67g_blz_free(kf.str.ptr, ".D", -6);
        chosen = &tmpC;
        mask = 4;
    }
    out[0] = chosen->kind;
    if (chosen->kind) {
        w67g_tag_copy_pair(out + 8, &chosen->inner);
    } else {
        std::memcpy(out + 8, &chosen->inner, 16);
        std::memset(&const_cast<DataTagWrap67c*>(chosen)->inner, 0, 16);
    }
    if (mask & 4) {
        if (tmpC.kind) w67g_tag_dtor_pair(&tmpC.inner);
        else DataReleaseCtrl67g(reinterpret_cast<DataTagRef67c*>(&tmpC.inner)->ctrl);
    }
    if (mask & 2) {
        if (tmpB.kind) w67g_tag_dtor_pair(&tmpB.inner);
        else DataReleaseCtrl67g(reinterpret_cast<DataTagRef67c*>(&tmpB.inner)->ctrl);
    }
    if (mask & 1) {
        if (tmpA.ok) {
            if (tmpA.strB.capBits >= 0) w67g_blz_free(tmpA.strB.ptr, ".D", -6);
            if (tmpA.strA.capBits >= 0) w67g_blz_free(tmpA.strA.ptr, ".D", -6);
        } else {
            DataReleaseCtrl67g(reinterpret_cast<DataTagRef67c*>(&tmpA.strA)->ctrl);
        }
    }
    void** obj = ((*fnSlot & 1uLL) == 0)
        ? reinterpret_cast<void**>(fnSlot)
        : reinterpret_cast<void**>(*fnSlot & ~1uLL);
    if (obj) {
        using DtorFn = void (*)(void**, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(*obj)[0])(obj, 0);
        if (*fnSlot & 1uLL) w67g_blz_free(reinterpret_cast<void*>(*fnSlot & ~1uLL), nullptr, -6);
        *fnSlot = 1uLL;
    }
    return out;
}

// 0x142298EA0 (471B)
void* DataMat4InverseSse(void* outMatRaw, const void* inMatRaw) noexcept {
    auto* out = static_cast<__m128*>(outMatRaw);
    const auto* m = static_cast<const __m128*>(inMatRaw);
    __m128 cof[14]{};
    w67g_mat4_cofactors(cof, m);
    f32 r0[4], r1[4], r2[4], r3[4];
    _mm_storeu_ps(r0, m[0]);
    _mm_storeu_ps(r1, m[1]);
    _mm_storeu_ps(r2, m[2]);
    _mm_storeu_ps(r3, m[3]);

    f32 s0 = r2[2] * r3[3] - r2[3] * r3[2];
    f32 s1 = r2[1] * r3[3] - r2[3] * r3[1];
    f32 s2 = r2[1] * r3[2] - r2[2] * r3[1];
    f32 s3 = r2[0] * r3[3] - r2[3] * r3[0];
    f32 s4 = r2[0] * r3[2] - r2[2] * r3[0];
    f32 s5 = r2[0] * r3[1] - r2[1] * r3[0];

    f32 c0 = r1[1] * s0 - r1[2] * s1 + r1[3] * s2;
    f32 c1 = r1[0] * s0 - r1[2] * s3 + r1[3] * s4;
    f32 c2 = r1[0] * s1 - r1[1] * s3 + r1[3] * s5;
    f32 c3 = r1[0] * s2 - r1[1] * s4 + r1[2] * s5;

    f32 det = r0[0] * c0 - r0[1] * c1 + r0[2] * c2 - r0[3] * c3;
    __m128 inv = _mm_set1_ps(1.0f / det);
    out[0] = _mm_mul_ps(inv, cof[0]);
    out[1] = _mm_mul_ps(inv, cof[1]);
    out[2] = _mm_mul_ps(inv, cof[2]);
    out[3] = _mm_mul_ps(inv, cof[3]);
    return out;
}

} // namespace wow
