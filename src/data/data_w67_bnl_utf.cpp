// Wave 67 Tier 1 data / BNL Scene / text break / asset response rebuilds (Batch 9).
// 5 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct DataStr67i {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(DataStr67i) == 40, "DataStr67i size mismatch");

struct DataRapidKey67i {
    u32 len;
    u32 pad04;
    u64 ptrWithTag;
};
static_assert(sizeof(DataRapidKey67i) == 16, "DataRapidKey67i size mismatch");

struct DataRapidObj67i {
    u32 count;
    u32 pad04;
    u64 elemsWithTag;
};

struct DataRapidVal67i {
    u64 lo;
    u64 hi;
};

struct DataRapidSlot67i {
    u8              key[16];
    DataRapidVal67i val;
};
static_assert(sizeof(DataRapidSlot67i) == 32, "DataRapidSlot67i size mismatch");

struct DataLogRec67i {
    u64         f0;
    const char* msg;
    char*       buf;
    u64         cap;
    u64         len;
    i32         level;
    u32         pad2C;
    const char* tag;
};

struct DataFrameReaderRec67i {
    u32 id;
    u32 rect[4];
    u8  active;
    u8  pad15[3];
    u8* buf;
    u64 len;
    std::int64_t capBits;
    u64 handleA;
    u64 handleB;
};
static_assert(sizeof(DataFrameReaderRec67i) == 64, "DataFrameReaderRec67i size mismatch");

static inline u32 DataFnv1a32i(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline DataRapidKey67i DataMakeKey67i(const char* s, u32 len) noexcept {
    DataRapidKey67i k{};
    k.len = len;
    k.ptrWithTag = (reinterpret_cast<u64>(s) & 0x0000FFFFFFFFFFFFuLL) | (1029uLL << 48);
    return k;
}

extern "C" {
    i32   w67i_fmt_buf(char* out, const char* fmt, ...);
    void  w67i_str_reserve(DataStr67i* s, u64 need);
    void  w67i_memmove(void* dst, const void* src, u64 len);
    void  w67i_blz_free(void* ptr, const char* tag, i32 align);
    void  w67i_blz_free_sized(void* ptr, u64 size);
    void* w67i_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w67i_reader_open(void** outReader, const void* rectRest, const DataStr67i* name, const void* cb);
    u64   w67i_reader_handle_a(void* reader);
    u64   w67i_reader_handle_b(void* reader);
    void  w67i_reader_dtor(void* reader);
    void  w67i_rect_grow(void* vec);
    void  w67i_lock(void* mtx);
    void  w67i_unlock(void* mtx);
    void  w67i_notify(void* queue, const void* cb);
    void  w67i_log_fmt(DataLogRec67i* rec, const char* file, i32 line);
    void  w67i_log_end(DataLogRec67i* rec);
    void  w67i_log_flush(DataLogRec67i* rec);

    u32   w67i_code_break(u32 cp, u32* outState, u32* flags);

    DataRapidSlot67i* w67i_json_find(DataRapidObj67i* obj, const DataRapidKey67i* key);
    void  w67i_str_from_cstr(DataStr67i* out, const char* cstr);

    void  w67i_printer_init(void* printer, void* outStr);
    void  w67i_printer_dtor(void* printer);
    void  w67i_str_pad(DataStr67i* s, u64 count, u8 ch);
    void  w67i_proto_print(i32 indent, void* msg, i32 typeId, i32 a4, i32 a5, void* printerState);

    extern void* g_w67i_openCbVtbl;
    extern void* g_w67i_doneCbVtbl;
    extern u32   g_w67i_jsonDefault[4];
}

// 0x142273120 (414B)
void DataBnlSceneCreateFrameReader(u8* self, i32 id, const void* rectRaw) noexcept {
    static constexpr const char kUniqFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    static constexpr const char kImplFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\SceneWindowOutImpl.cpp";
    char nameBuf[504]{};
    w67i_fmt_buf(nameBuf, "%d_%d_%d", *reinterpret_cast<i32*>(self + 2064), *reinterpret_cast<i32*>(self + 2068), id);

    DataStr67i nameStr{};
    nameStr.ptr = nameStr.sso;
    nameStr.len = 0;
    nameStr.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    nameStr.sso[0] = '\0';
    u64 nLen = nameBuf[0] ? std::strlen(nameBuf) : 0;
    w67i_str_reserve(&nameStr, nLen);
    if (nLen) w67i_memmove(nameStr.ptr, nameBuf, nLen);
    nameStr.ptr[nLen] = '\0';
    nameStr.len = nLen;

    struct OpenCb { void* vtbl; u8* self; i32 id; i32 pad; u64 extra[2]; } openCb{ g_w67i_openCbVtbl, self, id, 0, {} };
    void* reader = nullptr;
    w67i_reader_open(&reader, static_cast<const u8*>(rectRaw) + 8, &nameStr, &openCb);
    if (nameStr.capBits >= 0) w67i_blz_free(nameStr.ptr, ".D", -6);
    if ((reinterpret_cast<u64>(openCb.vtbl) & 1uLL) == 0) {
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(openCb.vtbl)[0])(&openCb, 0);
    }

    u8 ok = 1;
    if (reader) {
        auto* rec = static_cast<DataFrameReaderRec67i*>(
            w67i_blz_alloc_file(64, 11, kUniqFile, DataFnv1a32i(kUniqFile), 487));
        if (rec) std::memset(rec, 0, sizeof(DataFrameReaderRec67i));
        rec->id = static_cast<u32>(id);
        std::memcpy(rec->rect, rectRaw, 16);
        rec->active = 1;
        rec->handleA = w67i_reader_handle_a(reader);
        rec->handleB = w67i_reader_handle_b(reader);
        w67i_rect_grow(self + 2160);
        u8* base = *reinterpret_cast<u8**>(self + 2160) + 16uLL * *reinterpret_cast<u64*>(self + 2168);
        auto** slotR = reinterpret_cast<void**>(base - 8);
        auto** slotN = reinterpret_cast<DataFrameReaderRec67i**>(base - 16);
        void* oldR = *slotR;
        *slotR = reader;
        reader = nullptr;
        if (oldR) { w67i_reader_dtor(oldR); w67i_blz_free_sized(oldR, 224uLL); }
        DataFrameReaderRec67i* oldN = *slotN;
        *slotN = rec;
        if (oldN) {
            if (oldN->capBits >= 0) { w67i_blz_free(oldN->buf, ".?AURect@scene@bnl@@", -6); oldN->buf = nullptr; }
            w67i_blz_free_sized(oldN, 48uLL);
        }
        self[2152] = 1;
    } else {
        char logBuf[512]{};
        DataLogRec67i logRec{ 0, "failed to create frame reader", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67i_log_fmt(&logRec, kImplFile, 318);
        w67i_log_end(&logRec);
        w67i_log_flush(&logRec);
        ok = 0;
    }
    struct DoneCb { void* vtbl; u8* self; i32 id; u8 ok; u8 pad[3]; u64 extra[2]; } doneCb{ g_w67i_doneCbVtbl, self, id, ok, {}, {} };
    w67i_lock(self + 2008);
    w67i_notify(self + 2016, &doneCb);
    w67i_unlock(self + 2008);
    if (reader) { w67i_reader_dtor(reader); w67i_blz_free_sized(reader, 224uLL); }
}

static inline u32 DataBnlTextBreakImpl(const u32** pCur, const u32* endOrNull, u64** outCount, u32* flags, u8 mode) noexcept {
    u32 f = *flags;
    u32 state = (f & 0x0C000000u) ? 1u : ((f & 0x03000000u) ? 2u : 0u);
    if (f & 0x40000000u) {
        u32 rep = 65533u;
        const u32* rPair[2] = { &rep, &rep + 1 };
        u32 adv = f >> 31;
        *flags = f & 0x3FFFFFFFu;
        u32 rc = DataBnlTextBreakImpl(&rPair[0], rPair[1], outCount, flags, 0);
        if (rc) {
            if (rc != 3u) *flags = (*flags & 0x3FFFFFFFu) | (adv << 31) | 0x40000000u;
            return rc;
        }
        if (adv) ++(*pCur);
        state = 0;
    }
    while (endOrNull ? (*pCur != endOrNull) : (**pCur != 0u)) {
        *flags = (*flags & 0x7FFFFFFFu) | ((*flags & 0x0C000000u) ? 0u : 0x80000000u);
        u32 tmp = 0;
        state = w67i_code_break(**pCur, &tmp, flags);
        if (state == 3u) {
            if ((mode & 1u) == 0u) return 3u;
            u32 nf = *flags;
            u32 adv = nf >> 31;
            u32 rep = 65533u;
            const u32* rPair[2] = { &rep, &rep + 1 };
            *flags = nf & 0x3FFFFFFFu;
            u32 rc = DataBnlTextBreakImpl(&rPair[0], rPair[1], outCount, flags, 0);
            if (rc) {
                if (rc != 3u) *flags = (*flags & 0x3FFFFFFFu) | (adv << 31) | 0x40000000u;
                return rc;
            }
            if (adv) ++(*pCur);
            state = 0;
        } else {
            if (state == 1u || (++(**outCount), state != 2u)) {
                ++(*pCur);
            }
        }
    }
    return state;
}

// 0x14228D800 (410B)
u32 DataBnlTextLayoutBreakNullTerm(const u32** pCur, u64** outCount, u32* flags, u8 mode) noexcept {
    return DataBnlTextBreakImpl(pCur, nullptr, outCount, flags, mode);
}

// 0x14228DE00 (400B)
u32 DataBnlTextLayoutBreakRange(const u32** pBegin, u64** outCount, u32* flags, u8 mode) noexcept {
    return DataBnlTextBreakImpl(pBegin, pBegin[1], outCount, flags, mode);
}

// 0x14227D240 (400B)
void DataBnlSceneHandleAssetResponse(u8* scene, u32* jsonRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
    auto* obj = reinterpret_cast<DataRapidObj67i*>(jsonRaw);
    auto* end = reinterpret_cast<DataRapidSlot67i*>(obj->elemsWithTag & 0x0000FFFFFFFFFFFFuLL) + obj->count;
    DataRapidKey67i kReq = DataMakeKey67i("req_id", 6);
    DataRapidKey67i kGuid = DataMakeKey67i("guid", 4);
    DataRapidKey67i kSize = DataMakeKey67i("size", 4);
    if (w67i_json_find(obj, &kReq) == end ||
        w67i_json_find(obj, &kGuid) == end ||
        w67i_json_find(obj, &kSize) == end) {
        char logBuf[512]{};
        DataLogRec67i rec{ 0, "Received an asset response with missing fields.", logBuf, 512, 0, 4, 0, "BNL_Scene" };
        w67i_log_fmt(&rec, kFile, 597);
        w67i_log_end(&rec);
        w67i_log_flush(&rec);
        return;
    }
    DataRapidSlot67i* sSize = w67i_json_find(obj, &kSize);
    std::int64_t assetSize = (sSize == end) ? (std::memset(g_w67i_jsonDefault, 0, 16), 0LL) : static_cast<std::int64_t>(sSize->val.lo);
    DataRapidSlot67i* sGuid = w67i_json_find(obj, &kGuid);
    const void* gVal = (sGuid == end) ? (std::memset(g_w67i_jsonDefault, 0, 16), g_w67i_jsonDefault) : static_cast<const void*>(&sGuid->val);
    const char* gStr = ((static_cast<const u16*>(gVal)[7] & 0x1000u) == 0u)
        ? reinterpret_cast<const char*>(static_cast<const DataRapidVal67i*>(gVal)->hi & 0x0000FFFFFFFFFFFFuLL)
        : static_cast<const char*>(gVal);
    DataStr67i guidStr{};
    w67i_str_from_cstr(&guidStr, gStr);
    DataRapidSlot67i* sReq = w67i_json_find(obj, &kReq);
    i32 reqId = (sReq == end) ? 0 : static_cast<i32>(sReq->val.lo);
    u64 slot = reinterpret_cast<u64>(scene + 368);
    if ((*reinterpret_cast<u8*>(slot) & 1u) != 0) slot = *reinterpret_cast<u64*>(slot) & ~1uLL;
    using DispatchFn = void (*)(u64, i32*, DataStr67i*, std::int64_t*);
    reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(slot))[1])(slot, &reqId, &guidStr, &assetSize);
    if (guidStr.capBits >= 0) w67i_blz_free(guidStr.ptr, ".D", -6);
}

// 0x14222E910 (400B)
void DataBnlProtoIndentPrint(const i32* printer, void* msg, i32 a3, i32 a4, void* outStrRaw) noexcept {
    auto* outStr = static_cast<DataStr67i*>(outStrRaw);
    outStr->ptr[0] = '\0';
    outStr->len = 0;
    u8 pBuf[16]{};
    w67i_printer_init(pBuf, outStr);
    struct PrintState { void* printer; u64 zero; i32 depth; u8 f1; u8 f2; u16 pad; DataStr67i indent; i32 width; i32 pad2; } st{};
    st.printer = pBuf;
    st.f1 = 1;
    st.indent.ptr = st.indent.sso;
    st.indent.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    st.indent.sso[0] = '\0';
    st.width = *printer;
    w67i_str_pad(&st.indent, static_cast<u64>(2 * st.width), ' ');
    using TypeFn = i32 (*)(void*);
    i32 typeId = reinterpret_cast<TypeFn>(static_cast<void***>(msg)[0][17])(msg);
    w67i_proto_print(*printer, msg, typeId, a3, a4, &st);
    if (!st.f2 && st.depth > 0) {
        using FlushFn = void (*)(void*);
        reinterpret_cast<FlushFn>(static_cast<void***>(st.printer)[0][2])(st.printer);
    }
    if (st.indent.capBits >= 0) w67i_blz_free(st.indent.ptr, ".D", -6);
    w67i_printer_dtor(pBuf);
}

} // namespace wow
