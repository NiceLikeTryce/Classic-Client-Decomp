// Wave 67 Tier 1 data / BNL Scene / PlatformUtil final rebuilds (Batch 10).
// 5 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataStr67j {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(DataStr67j) == 40, "DataStr67j size mismatch");

struct DataRectVec67j {
    u32 id;
    u32 rect[4];
    u8  flags;
    u8  pad15[3];
    u8* rects;
    u64 count;
    u64 capBits;
};

struct DataRapidKey67j {
    u32 len;
    u32 pad04;
    u64 ptrWithTag;
};
static_assert(sizeof(DataRapidKey67j) == 16, "DataRapidKey67j size mismatch");

struct DataRapidObj67j {
    u32 count;
    u32 pad04;
    u64 elemsWithTag;
};

struct DataRapidVal67j {
    u64 lo;
    u64 hi;
};

struct DataRapidSlot67j {
    u8              key[16];
    DataRapidVal67j val;
};
static_assert(sizeof(DataRapidSlot67j) == 32, "DataRapidSlot67j size mismatch");

struct DataLogRec67j {
    u64         f0;
    const char* msg;
    char*       buf;
    u64         cap;
    u64         len;
    i32         level;
    u32         pad2C;
    const char* tag;
};

static inline DataRapidKey67j DataMakeKey67j(const char* s, u32 len) noexcept {
    DataRapidKey67j k{};
    k.len = len;
    k.ptrWithTag = (reinterpret_cast<u64>(s) & 0x0000FFFFFFFFFFFFuLL) | (1029uLL << 48);
    return k;
}

extern "C" {
    void* w67j_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32 extra);
    void  w67j_blz_free(void* ptr, const char* tag, i32 align);
    void  w67j_blz_free_sized(void* ptr, u64 size);
    void  w67j_tree_unwrap(void* obj, i32* outPair);
    void  w67j_unlock_os(void* h);
    void  w67j_reader_stop();
    void  w67j_reader_sub_dtor(void* obj);
    void  w67j_memset(void* dst, i32 val, u64 len);
    void  w67j_memmove(void* dst, const void* src, u64 len);
    u32   w67j_get_mod_filename_w(void* mod, wchar_t* buf, u32 cch);
    i32   w67j_wc_to_mb(u32 cp, u32 flags, const wchar_t* src, i32 srcLen, char* dst, i32 dstLen, void* a, void* b);
    u32   w67j_get_last_err();
    void  w67j_str_reserve(DataStr67j* s, u64 need);
    void  w67j_log_fmt(DataLogRec67j* rec, const char* file, i32 line);
    void  w67j_log_u32(DataLogRec67j* rec, u32 val);
    void  w67j_log_end(DataLogRec67j* rec);
    void  w67j_log_flush(DataLogRec67j* rec);
    DataRapidSlot67j* w67j_json_find(DataRapidObj67j* obj, const DataRapidKey67j* key);

    extern u32 g_w67j_jsonDefault[4];
}

static inline u32 DataFnv1a32j(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

// 0x142277A30 (393B)
void* DataBnlSceneAddDirtyRect(u8* self, i32 id, const i32* rect) noexcept {
    static constexpr const char kTag[] = ".?AURect@scene@bnl@@";
    auto** begin = *reinterpret_cast<DataRectVec67j***>(self + 2160);
    u64 count = *reinterpret_cast<u64*>(self + 2168);
    auto** slot = begin;
    auto** end = begin + count * 2;
    while (slot != end && static_cast<i32>((*slot)->id) != id) {
        slot += 2;
    }
    if (slot == end) return slot;
    DataRectVec67j* rec = *slot;
    if (rec->flags & 2u) return rec;
    if (!self[147]) {
        i32 pair[2]{};
        w67j_tree_unwrap(slot[1], pair);
        if (!pair[0] && !pair[1]) return pair;
    }
    if (rect[2] > 0 && rect[3] > 0) {
        u64 cap = rec->capBits & 0x7FFFFFFFFFFFFFFFuLL;
        u64 idx = static_cast<u64>(reinterpret_cast<const u8*>(rect) - rec->rects) / 16uLL;
        if (rec->count == cap && cap + 1 >= cap) {
            u64 grow = (rec->capBits >> 1) & 0x3FFFFFFFFFFFFFFFuLL;
            u64 newCap = cap + ((grow >= 1) ? grow : 1);
            rec->capBits = (rec->capBits & 0x8000000000000000uLL) | newCap;
            auto* newBuf = static_cast<u8*>(w67j_blz_alloc(static_cast<i32>(16uLL * newCap), 11, kTag, DataFnv1a32j(kTag), -6, 0));
            if (rec->count) std::memcpy(newBuf, rec->rects, 16uLL * rec->count);
            if (static_cast<std::int64_t>(rec->capBits) >= 0) w67j_blz_free(rec->rects, kTag, -6);
            rec->rects = newBuf;
            rec->capBits &= 0x7FFFFFFFFFFFFFFFuLL;
        }
        const void* src = (idx < rec->count) ? static_cast<const void*>(rec->rects + 16uLL * idx) : rect;
        std::memcpy(rec->rects + 16uLL * rec->count++, src, 16);
        rec->flags |= 0x10u;
    }
    self[2152] = 1;
    return rec;
}

// 0x14226E260 (388B)
i32 DataBnlReleaseSpinlock(u8* lockObj) noexcept {
    w67j_unlock_os(*reinterpret_cast<void**>(lockObj + 8));
    return _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(lockObj), -1);
}

// 0x142278DD0 (354B)
void DataBnlFrameReaderDtor(void** obj) noexcept {
    w67j_reader_stop();
    if (reinterpret_cast<std::int64_t>(obj[27]) >= 0) {
        w67j_blz_free(obj[25], ".E", -6);
        obj[25] = nullptr;
    }
    if (obj[23]) {
        w67j_reader_sub_dtor(obj[23]);
        w67j_blz_free_sized(obj[23], 56uLL);
    }
    if (reinterpret_cast<std::int64_t>(obj[19]) >= 0) w67j_blz_free(obj[17], ".D", -6);
    if (reinterpret_cast<std::int64_t>(obj[13]) >= 0) w67j_blz_free(obj[11], ".D", -6);
    void** cb = ((reinterpret_cast<u64>(obj[6]) & 1uLL) != 0)
        ? reinterpret_cast<void**>(reinterpret_cast<u64>(obj[6]) & ~1uLL)
        : (obj + 6);
    if (cb) {
        using DtorFn = void (*)(void**, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(*cb)[0])(cb, 0);
        if (reinterpret_cast<u64>(obj[6]) & 1uLL) {
            w67j_blz_free(reinterpret_cast<void*>(reinterpret_cast<u64>(obj[6]) & ~1uLL), nullptr, -6);
        }
        obj[6] = reinterpret_cast<void*>(1uLL);
    }
    if (reinterpret_cast<std::int64_t>(obj[3]) >= 0) w67j_blz_free(obj[1], ".D", -6);
}

// 0x14228F2EE (352B)
void* DataBnlGetExecutablePathUtf8(void* outStrRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\PlatformUtilWindows.cpp";
    auto* outStr = static_cast<DataStr67j*>(outStrRaw);
    outStr->ptr = outStr->sso;
    outStr->len = 0;
    outStr->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    outStr->sso[0] = '\0';

    wchar_t wide[784]{};
    w67j_memset(wide, 0, 1562);
    char logBuf[520]{};
    if (w67j_get_mod_filename_w(nullptr, wide, 781) == 781) {
        DataLogRec67j rec{ 0, "failed to get executable path: path too long", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67j_log_fmt(&rec, kFile, 249);
        w67j_log_end(&rec);
        w67j_log_flush(&rec);
        w67j_str_reserve(outStr, 0);
        outStr->ptr[0] = '\0';
        return outStr;
    }
    char utf8[784]{};
    w67j_memset(utf8, 0, 781);
    if (!w67j_wc_to_mb(65001, 0, wide, -1, utf8, 781, nullptr, nullptr)) {
        DataLogRec67j rec{ 0, "failed to translate executable path: WideCharToMultiByte() error %d", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67j_log_fmt(&rec, kFile, 259);
        w67j_log_u32(&rec, w67j_get_last_err());
        w67j_log_end(&rec);
        w67j_log_flush(&rec);
        w67j_str_reserve(outStr, 0);
        outStr->ptr[0] = '\0';
        return outStr;
    }
    utf8[780] = '\0';
    u64 n = utf8[0] ? std::strlen(utf8) : 0;
    w67j_str_reserve(outStr, n);
    if (n) w67j_memmove(outStr->ptr, utf8, n);
    outStr->ptr[n] = '\0';
    outStr->len = n;
    return outStr;
}

// 0x142280250 (352B)
u64 DataBnlSceneHandleChangeTexOrder(u8* scene, u32* jsonRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
    auto* obj = reinterpret_cast<DataRapidObj67j*>(jsonRaw);
    auto* end = reinterpret_cast<DataRapidSlot67j*>(obj->elemsWithTag & 0x0000FFFFFFFFFFFFuLL) + obj->count;
    DataRapidKey67j kFrom = DataMakeKey67j("texFrom", 7);
    DataRapidKey67j kTo   = DataMakeKey67j("texTo", 5);
    if (w67j_json_find(obj, &kFrom) == end || w67j_json_find(obj, &kTo) == end) {
        char logBuf[512]{};
        DataLogRec67j rec{ 0, "Received change texture order request with missing fields.", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67j_log_fmt(&rec, kFile, 723);
        w67j_log_end(&rec);
        w67j_log_flush(&rec);
        return 0;
    }
    DataRapidSlot67j* sTo = w67j_json_find(obj, &kTo);
    i32 toVal = (sTo == end) ? (std::memset(g_w67j_jsonDefault, 0, 16), 0) : static_cast<i32>(sTo->val.lo);
    DataRapidSlot67j* sFrom = w67j_json_find(obj, &kFrom);
    i32 fromVal = (sFrom == end) ? 0 : static_cast<i32>(sFrom->val.lo);
    u64 slot = reinterpret_cast<u64>(scene + 888);
    if ((*reinterpret_cast<u8*>(slot) & 1u) != 0) slot = *reinterpret_cast<u64*>(slot) & ~1uLL;
    using DispatchFn = u64 (*)(u64, i32*, i32*);
    return reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(slot))[1])(slot, &fromVal, &toVal);
}

} // namespace wow
