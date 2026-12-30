// Wave 67 Tier 1 data / BNL Scene / unique_ptr rebuilds (Batch 6).
// 6 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataStr67b {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(DataStr67b) == 40, "DataStr67b size mismatch");

struct DataSceneRect67 {
    u32 words[4];
};

struct DataSceneRectNode67 {
    u32 id;
    u32 rect[4];
    u8  active;
    u8  pad15[3];
    u8* buf;
    u64 len;
    std::int64_t capBits;
    u64 userPtr;
};
static_assert(sizeof(DataSceneRectNode67) == 56, "DataSceneRectNode67 size mismatch");

struct DataSceneImpl67 {
    u8  pad00[147];
    u8  ready;      // +147
    u8  pad94[2004];
    u8  dirty;      // +2152
    u8  pad869[7];
    u8* rectVec;    // +2160
    u64 rectCount;  // +2168
};
static_assert(offsetof(DataSceneImpl67, ready) == 147, "ready mismatch");
static_assert(offsetof(DataSceneImpl67, dirty) == 2152, "dirty mismatch");
static_assert(offsetof(DataSceneImpl67, rectVec) == 2160, "rectVec mismatch");

struct DataSceneHost67 {
    u64              pad00;
    DataSceneImpl67* impl;
};

struct DataRapidKey67 {
    u32 len;
    u32 pad04;
    u64 ptrWithTag;
};
static_assert(sizeof(DataRapidKey67) == 16, "DataRapidKey67 size mismatch");

struct DataRapidObj67 {
    u32 count;
    u32 pad04;
    u64 elemsWithTag;
};

struct DataRapidVal67 {
    i32 val;
    u32 pad04[3];
};

struct DataRapidSlot67 {
    u8             key[16];
    DataRapidVal67 val;
};
static_assert(sizeof(DataRapidSlot67) == 32, "DataRapidSlot67 size mismatch");

struct DataLogRec67 {
    u64         f0;
    const char* msg;
    char*       buf;
    u64         cap;
    u64         len;
    i32         level;
    u32         pad2C;
    const char* tag;
};

struct DataSceneCbSlot67 {
    u64 data[5];
};
static_assert(sizeof(DataSceneCbSlot67) == 40, "DataSceneCbSlot67 size mismatch");

struct DataSceneCbTable67 {
    DataSceneCbSlot67 slots[12];
};

struct DataRefCtrl67 {
    void**        vtbl;
    volatile long strong;
    volatile long weak;
};

struct DataNamedTag67 {
    u8             isRaw;
    u8             pad01[7];
    u64            val;
    DataRefCtrl67* ctrl;
};

struct DataCfgNode67 {
    DataCfgNode67* next;
    u64            payload[11];
};
static_assert(sizeof(DataCfgNode67) == 96, "DataCfgNode67 size mismatch");

struct DataStartupCfgMap67 {
    u64             bucketCount;
    DataCfgNode67** buckets;
    u64             size;
    u32             loadBits;
    u32             pad1C;
};

extern "C" {
    void* w67f_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void* w67f_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32 extra);
    void  w67f_blz_free(void* ptr, const char* tag, i32 align);
    void  w67f_blz_free_sized(void* ptr, u64 size);

    void  w67f_rect_grow(void* vec);
    void  w67f_rect_remove(DataSceneImpl67* impl, u32 id);

    DataRapidSlot67* w67f_json_find(DataRapidObj67* obj, const DataRapidKey67* key);
    void  w67f_log_fmt(DataLogRec67* rec, const char* file, i32 line);
    void  w67f_log_i32(DataLogRec67* rec, i32 val);
    void  w67f_log_end(DataLogRec67* rec);
    void  w67f_log_flush(DataLogRec67* rec);

    void  w67f_cb_copy(DataSceneCbSlot67* dst, const DataSceneCbSlot67* src);
    void  w67f_cb_copy_alt(DataSceneCbSlot67* dst, const DataSceneCbSlot67* src);

    void  w67f_str_ctor(DataStr67b* s, const char* data, u64 len);
    void  w67f_named_tag_alloc(void* out, const void* key);

    void  w67f_hmap_reserve(DataStartupCfgMap67* map);
    void* w67f_cfg_move_ctor(void* mem, DataStartupCfgMap67* map, u64 extra);

    extern u32 g_w67f_jsonDefault[4];
}

static inline u32 DataFnv1a32f(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline DataRapidKey67 DataMakeJsonKey67(const char* s, u32 len) noexcept {
    DataRapidKey67 k{};
    k.len = len;
    k.ptrWithTag = (reinterpret_cast<u64>(s) & 0x0000FFFFFFFFFFFFuLL) | (1029uLL << 48);
    return k;
}

static inline DataRapidSlot67* DataJsonEnd67(DataRapidObj67* obj) noexcept {
    auto* base = reinterpret_cast<DataRapidSlot67*>(obj->elemsWithTag & 0x0000FFFFFFFFFFFFuLL);
    return base + obj->count;
}

static inline i32 DataJsonGetInt67(DataRapidObj67* obj, const char* name, u32 len) noexcept {
    DataRapidKey67 k = DataMakeJsonKey67(name, len);
    DataRapidSlot67* slot = w67f_json_find(obj, &k);
    if (slot == DataJsonEnd67(obj)) {
        std::memset(g_w67f_jsonDefault, 0, sizeof(g_w67f_jsonDefault));
        return static_cast<i32>(g_w67f_jsonDefault[0]);
    }
    return slot->val.val;
}

static inline void DataCloneCbSlot67(DataSceneCbSlot67* dst, const DataSceneCbSlot67* src) noexcept {
    dst->data[0] = 1uLL;
    void** obj = ((src->data[0] & 1uLL) == 0)
        ? const_cast<void**>(reinterpret_cast<const void* const*>(src->data))
        : reinterpret_cast<void**>(src->data[0] & ~1uLL);
    if (!obj) return;
    struct Sz { u64 bytes; u64 align; u8 trivial; } sz{};
    using SzFn = void (*)(void**, Sz*);
    using CloneFn = void (*)(void**, void*);
    auto* vt = static_cast<void**>(*obj);
    reinterpret_cast<SzFn>(vt[2])(obj, &sz);
    void* mem = (sz.trivial && sz.bytes <= 40 && sz.align <= 8)
        ? static_cast<void*>(dst->data)
        : w67f_blz_alloc(static_cast<i32>(sz.bytes), 11, nullptr, 0, -6, 0);
    if (mem != dst->data) dst->data[0] = reinterpret_cast<u64>(mem) | 1uLL;
    reinterpret_cast<CloneFn>(vt[4])(obj, mem);
}

static inline void DataWeakAddRef67(DataRefCtrl67* ctrl, u64* outVal) noexcept {
    if (!ctrl) return;
    long c = ctrl->strong;
    while (c != 0) {
        long prev = _InterlockedCompareExchange(&ctrl->strong, c + 1, c);
        if (prev == c) return;
        c = prev;
    }
    *outVal = 0;
}

static inline void DataReleaseRef67(DataRefCtrl67* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        using DtorFn = void (*)(DataRefCtrl67*);
        reinterpret_cast<DtorFn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            reinterpret_cast<DtorFn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

// 0x142274380 (1118B)
void DataBnlSceneQueueRectOverlay(DataSceneHost67* host, const u32* idPtr, const DataSceneRect67* rect, const u64* userPtr) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    DataSceneImpl67* impl = host->impl;
    u32 id = *idPtr;
    if (!impl->ready) {
        w67f_rect_remove(impl, id);
        return;
    }
    if (!*userPtr) return;
    auto* node = static_cast<DataSceneRectNode67*>(
        w67f_blz_alloc_file(56, 11, kFile, DataFnv1a32f(kFile), 487));
    if (node) std::memset(node, 0, sizeof(DataSceneRectNode67));
    node->id = id;
    std::memcpy(node->rect, rect->words, 16);
    node->active = 1;
    node->userPtr = *userPtr;

    w67f_rect_grow(&impl->rectVec);
    auto** slot = reinterpret_cast<DataSceneRectNode67**>(impl->rectVec + 16uLL * impl->rectCount - 16);
    DataSceneRectNode67* old = *slot;
    *slot = node;
    if (old) {
        if (old->capBits >= 0) {
            w67f_blz_free(old->buf, ".?AURect@scene@bnl@@", -6);
            old->buf = nullptr;
        }
        w67f_blz_free_sized(old, 48uLL);
    }
    impl->dirty = 1;
}

// 0x14227EF90 (1040B)
u64 DataBnlSceneHandleKeyboardEvent(u8* scene, u32* jsonRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
    auto* obj = reinterpret_cast<DataRapidObj67*>(jsonRaw);
    DataRapidSlot67* end = DataJsonEnd67(obj);
    DataRapidKey67 kCode = DataMakeJsonKey67("key_code", 8);
    DataRapidKey67 kType = DataMakeJsonKey67("event_type", 10);
    DataRapidKey67 kChar = DataMakeJsonKey67("character", 9);
    DataRapidKey67 kMod  = DataMakeJsonKey67("modifiers", 9);
    char logBuf[576]{};
    if (w67f_json_find(obj, &kCode) == end ||
        w67f_json_find(obj, &kType) == end ||
        w67f_json_find(obj, &kChar) == end ||
        w67f_json_find(obj, &kMod) == end) {
        DataLogRec67 rec{ 0, "Received scene keyboard event with missing fields.", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67f_log_fmt(&rec, kFile, 508);
        w67f_log_end(&rec);
        w67f_log_flush(&rec);
        return 0;
    }
    i32 keyCode = DataJsonGetInt67(obj, "key_code", 8);
    i32 evtType = DataJsonGetInt67(obj, "event_type", 10);
    if (static_cast<u32>(evtType) > 1u) {
        DataLogRec67 rec{ 0, "Received invalid input type. | Type: '%d'", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67f_log_fmt(&rec, kFile, 517);
        w67f_log_i32(&rec, evtType);
        w67f_log_end(&rec);
        w67f_log_flush(&rec);
        return 0;
    }
    i32 ch   = DataJsonGetInt67(obj, "character", 9);
    i32 mods = DataJsonGetInt67(obj, "modifiers", 9);
    u64 slot = reinterpret_cast<u64>(scene + 168);
    if ((*reinterpret_cast<u8*>(slot) & 1u) != 0) slot = *reinterpret_cast<u64*>(slot) & ~1uLL;
    using DispatchFn = u64 (*)(u64, i32*, i32*, i32*, i32*);
    return reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(slot))[1])(slot, &keyCode, &evtType, &ch, &mods);
}

// 0x142271AB0 (784B)
DataSceneCbTable67* DataBnlSceneCallbacksCopyCtor(DataSceneCbTable67* dst, const DataSceneCbTable67* src) noexcept {
    w67f_cb_copy(&dst->slots[0], &src->slots[0]);
    w67f_cb_copy(&dst->slots[1], &src->slots[1]);
    w67f_cb_copy_alt(&dst->slots[2], &src->slots[2]);
    DataCloneCbSlot67(&dst->slots[3], &src->slots[3]);
    DataCloneCbSlot67(&dst->slots[4], &src->slots[4]);
    w67f_cb_copy_alt(&dst->slots[5], &src->slots[5]);
    DataCloneCbSlot67(&dst->slots[6], &src->slots[6]);
    DataCloneCbSlot67(&dst->slots[7], &src->slots[7]);
    w67f_cb_copy(&dst->slots[8], &src->slots[8]);
    DataCloneCbSlot67(&dst->slots[9], &src->slots[9]);
    DataCloneCbSlot67(&dst->slots[10], &src->slots[10]);
    DataCloneCbSlot67(&dst->slots[11], &src->slots[11]);
    return dst;
}

// 0x14226AF30 (781B)
DataNamedTag67* DataBnlNamedTagAcquireOrClone(const DataNamedTag67* src, DataNamedTag67* out) noexcept {
    DataNamedTag67 tmp{};
    if (src->isRaw) {
        tmp.isRaw = static_cast<u8>(src->val & 0xFFu);
        if (tmp.isRaw) {
            tmp.val = static_cast<u32>(reinterpret_cast<u64>(src->ctrl) & 0xFFFFFFFFu);
        } else {
            tmp.val = reinterpret_cast<u64>(src->ctrl);
            tmp.ctrl = reinterpret_cast<DataRefCtrl67*>(*reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(src) + 24));
            DataWeakAddRef67(tmp.ctrl, &tmp.val);
        }
    } else {
        struct KeyWithFlag { DataStr67b str; u32 tag; u32 pad; } kf{};
        const auto* strSrc = reinterpret_cast<const DataStr67b*>(src->val);
        w67f_str_ctor(&kf.str, strSrc->ptr, strSrc->len);
        kf.tag = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(strSrc) + 40);
        tmp.isRaw = 0;
        w67f_named_tag_alloc(&tmp.val, &kf);
        if (kf.str.capBits >= 0) w67f_blz_free(kf.str.ptr, ".D", -6);
    }
    out->isRaw = tmp.isRaw;
    if (tmp.isRaw) {
        out->val = static_cast<u32>(tmp.val & 0xFFFFFFFFu);
    } else {
        out->val = tmp.val;
        out->ctrl = tmp.ctrl;
        DataWeakAddRef67(out->ctrl, &out->val);
        DataReleaseRef67(tmp.ctrl);
    }
    return out;
}

// 0x142264B20 (775B)
void** DataBnlMakeStartupConfigUnique(void** out, DataStartupCfgMap67* srcMap, const u64* extra) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    static constexpr const char kNodeTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBV?$FixedHashedString@$0EA@@@UServiceStartupConfig@@@blz@@@blz@@";
    void* mem = w67f_blz_alloc_file(144, 11, kFile, DataFnv1a32f(kFile), 487);
    if (!mem) {
        *out = nullptr;
        return out;
    }
    DataStartupCfgMap67 copy{};
    copy.bucketCount = srcMap->bucketCount;
    copy.buckets = nullptr;
    copy.size = srcMap->size;
    copy.loadBits = srcMap->loadBits;
    w67f_hmap_reserve(&copy);
    if (srcMap->buckets) {
        u32 tagHash = DataFnv1a32f(kNodeTag);
        for (u64 i = 0; i < copy.bucketCount; ++i) {
            for (DataCfgNode67* n = srcMap->buckets[i]; n; n = n->next) {
                auto* dst = static_cast<DataCfgNode67*>(w67f_blz_alloc(96, 11, kNodeTag, tagHash, -6, 0));
                if (dst) {
                    dst->next = copy.buckets[i];
                    std::memcpy(dst->payload, n->payload, sizeof(dst->payload));
                }
                copy.buckets[i] = dst;
            }
        }
    }
    *out = w67f_cfg_move_ctor(mem, &copy, *extra);
    return out;
}

// 0x1422810A0 (718B)
u64 DataBnlSceneHandleResizeBufferTex(u8* scene, u32* jsonRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
    auto* obj = reinterpret_cast<DataRapidObj67*>(jsonRaw);
    DataRapidSlot67* end = DataJsonEnd67(obj);
    DataRapidKey67 kId = DataMakeJsonKey67("id", 2);
    DataRapidKey67 kReq = DataMakeJsonKey67("reqId", 5);
    DataRapidKey67 kW = DataMakeJsonKey67("width", 5);
    DataRapidKey67 kH = DataMakeJsonKey67("height", 6);
    char logBuf[576]{};
    if (w67f_json_find(obj, &kId) == end ||
        w67f_json_find(obj, &kReq) == end ||
        w67f_json_find(obj, &kW) == end ||
        w67f_json_find(obj, &kH) == end) {
        DataLogRec67 rec{ 0, "Received resize BufferTexture request with missing fields.", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67f_log_fmt(&rec, kFile, 688);
        w67f_log_end(&rec);
        w67f_log_flush(&rec);
        return 0;
    }
    i32 reqId = DataJsonGetInt67(obj, "reqId", 5);
    i32 width = DataJsonGetInt67(obj, "width", 5);
    i32 height = DataJsonGetInt67(obj, "height", 6);
    i32 id = DataJsonGetInt67(obj, "id", 2);
    struct Size2 { i32 w; i32 h; } dims{ width, height };
    u64 slot = reinterpret_cast<u64>(scene + 768);
    if ((*reinterpret_cast<u8*>(slot) & 1u) != 0) slot = *reinterpret_cast<u64*>(slot) & ~1uLL;
    using DispatchFn = u64 (*)(u64, i32*, Size2*, i32*);
    return reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(slot))[1])(slot, &id, &dims, &reqId);
}

} // namespace wow
