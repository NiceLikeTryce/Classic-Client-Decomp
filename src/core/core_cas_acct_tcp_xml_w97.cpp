// Wave 97 File 9: core CAS open, AccountData inflate, OsTcp queue write, XMLTree parse.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kCasFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";
static constexpr const char* kAcctDataFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\AccountData.cpp";
static constexpr const char* kOsTcpFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
static constexpr const char* kXmlTreeFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\FrameXML\\XMLTree.cpp";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97iGuid { u64 lo; u64 hi; };

struct W97iTcpNode {
    W97iTcpNode* next;
    u64 prev_tagged;
    u64 pad10[2];
    void* buf;
    u64 pad28;
    u32 pad30;
    u32 pad34;
    void* ctx;
    u32 len;
    u32 pad44;
    void* cb;
};

struct W97iXmlDoc {
    void* root;
    void* cur;
    void* err_log;
    void* parser;
};

struct W97iXmlMem {
    void* alloc_fn;
    void* realloc_fn;
    void* free_fn;
};

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60

extern const char* w97i_cas_key_1405b6830(); // 0x1405B7430
extern const char* w97i_cas_local_1405bd8e0(void* mgr, const char* key, std::int32_t* out_err); // 0x1405BE4E0
extern std::int64_t w93e_file_open_1411ca960(const char* path, std::uint32_t access, std::int32_t share, std::int32_t disp, std::int32_t flags); // 0x1411CA960
extern std::uint8_t* w97i_cas_find_1405bd750(void* idx, const char* key, const void* id, std::int32_t flag); // 0x1405BE350
extern std::uint8_t w97i_cas_open_entry_1405b4440(void* store, const void* entry, void** out); // 0x1405B5040

extern std::uint8_t w97i_acct_guid_14022c600(W97iGuid* out); // 0x14022D200
extern void w97i_acct_slice_1405b8cb0(void* src, void** out_ptr, std::uint32_t len); // 0x1405B98B0
extern std::int32_t w97i_zlib_inflate_141581bf0(void* dst, std::uint32_t* dst_len, const void* src, std::uint32_t src_len); // 0x1415827F0
extern void w97i_acct_apply_1402bda20(std::uint32_t slot, const void* data, std::uint64_t len); // 0x1402BE620

extern void w97i_xml_reset_141c5bd50(void* p, const char* enc); // 0x141C5C950
extern void* w97i_xml_create_141c5b630(const char* enc, const W97iXmlMem* mem, const char* sep); // 0x141C5C230
extern void w97i_xml_alloc_140982070(); // 0x140982C70
extern void w97i_xml_realloc_1409820f0(); // 0x140982CF0
extern void w97i_xml_free_1409820d0(); // 0x140982CD0
extern void w97i_xml_set_elem_141c5bf40(void* p, void* start, void* end); // 0x141C5CB40
extern void w97i_xml_start_1409825a0(); // 0x1409831A0
extern void w97i_xml_end_1409828c0(); // 0x1409834C0
extern void w97i_xml_set_char_141930600(void* p, void* fn); // 0x141931200
extern void w97i_xml_char_1409828d0(); // 0x1409834D0
extern void w97i_xml_set_user_141c5c0d0(void* p, void* user); // 0x141C5CCD0
extern std::int32_t w97i_xml_parse_141c5b3f0(void* p, const char* buf, std::uint32_t len, std::int32_t is_final); // 0x141C5BFF0
extern std::uint32_t w97i_xml_err_code_141c5b370(void* p); // 0x141C5BF70
extern const char* w97i_xml_err_str_141c5ab80(std::uint32_t code); // 0x141C5B780
extern std::int32_t w97i_xml_err_line_141c5b320(void* p); // 0x141C5BF20
extern void w97i_status_log_1405b78e0(void* log, std::int32_t sev, const char* fmt, ...); // 0x1405B84E0
extern void w97i_xml_node_dtor_140981b70(void* node); // 0x140982770

static void unlink_tcp_node(W97iTcpNode* node) noexcept {
    if (!node->next) return;
    u64 prev = node->prev_tagged;
    W97iTcpNode** slot = nullptr;
    if ((prev & 1u) || prev == 0) {
        slot = reinterpret_cast<W97iTcpNode**>(prev & ~1ull);
    } else {
        i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) -
                    *reinterpret_cast<i32*>(reinterpret_cast<u8*>(node->next) + 8);
        slot = reinterpret_cast<W97iTcpNode**>(prev + static_cast<i64>(delta));
    }
    *slot = node->next;
    node->next->prev_tagged = node->prev_tagged;
    node->next = nullptr;
    node->prev_tagged = 0;
}

} // namespace

extern u32 g_w97e_tls_index_142cba4e0;
extern void* g_w97i_cas_local_142cbcfd8;
extern u8 g_w97i_cas_offline_142cbcffa;
extern void* g_w97i_cas_idx_142cbd0c8;
extern void* g_w97i_cas_store_142cbd0d0;
extern u8 g_w97i_acct_table_142b7a090[];
extern void* g_w97i_xml_parser_142d20fd0;

// 0x1405AF700 (447B) [IDA 0x1405AEB00]
bool CasOpenFileHandle(const void* file_id, void** out_handle, u8 flags) {
    *out_handle = nullptr;
    const char* key = w97i_cas_key_1405b6830();
    auto* tls_arr = reinterpret_cast<u8**>(__readgsqword(0x58));
    u8* tls = tls_arr[g_w97e_tls_index_142cba4e0];

    if ((flags & 1u) != 0 && g_w97i_cas_local_142cbcfd8 != nullptr) {
        i32 err = 0;
        const char* path = w97i_cas_local_1405bd8e0(g_w97i_cas_local_142cbcfd8, key, &err);
        if (path != nullptr) {
            *reinterpret_cast<i32*>(tls + 568) = 2;
            i64 h = w93e_file_open_1411ca960(path, 0x80000000u, 1, 3, 0);
            if (h == -1) return false;
            auto* rec = static_cast<u8*>(Adapt_w57a_AllocTagged(40, 10, kCasFile, fnv1a_tail(kCasFile), 2943, 0));
            *reinterpret_cast<i32*>(rec) = 1;
            *reinterpret_cast<i64*>(rec + 8) = h;
            *out_handle = rec;
            return true;
        }
    }

    *reinterpret_cast<i32*>(tls + 568) = 1;
    if (g_w97i_cas_offline_142cbcffa != 0) {
        *reinterpret_cast<i32*>(tls + 572) = 3;
        *out_handle = nullptr;
        return false;
    }
    if (g_w97i_cas_idx_142cbd0c8 != nullptr) {
        u8* entry = w97i_cas_find_1405bd750(g_w97i_cas_idx_142cbd0c8, key, file_id, (flags & 0x20u) ? 1 : 0);
        if (entry != nullptr) {
            *reinterpret_cast<i32*>(tls + 568) = 0;
            return w97i_cas_open_entry_1405b4440(g_w97i_cas_store_142cbd0d0, entry + 16, out_handle) != 0;
        }
    }
    *reinterpret_cast<i32*>(tls + 568) = 1;
    *reinterpret_cast<i32*>(tls + 572) = 2;
    *out_handle = nullptr;
    return false;
}

// 0x1402BEA70 (447B) [IDA 0x1402BDE70]
void AccountDataOnDownloadComplete(u8* msg) {
    u32 slot = msg[60];
    W97iGuid want{};
    std::memcpy(&want, msg + 32, sizeof(want));
    W97iGuid cur{};
    if (!w97i_acct_guid_14022c600(&cur)) cur = {};
    u8* entry = g_w97i_acct_table_142b7a090 + slot * 96u;
    if ((cur.lo != want.lo || cur.hi != want.hi) && entry[1] == 0) return;
    if (entry[0] == 0 || entry[33] == 0) return;

    entry[33] = 0;
    u32 out_len = *reinterpret_cast<u32*>(msg + 56);
    if (out_len == 0) {
        w97i_acct_apply_1402bda20(slot, nullptr, 0);
    } else {
        u32 comp_len = *reinterpret_cast<u32*>(msg + 88);
        void* comp_ptr = nullptr;
        w97i_acct_slice_1405b8cb0(msg + 64, &comp_ptr, comp_len);
        void* heap = nullptr;
        void* dst = nullptr;
        if (out_len >= 0x1000u) {
            heap = Adapt_w57a_AllocTagged(static_cast<i32>(out_len + 1u), 3, kAcctDataFile, fnv1a_tail(kAcctDataFile), 388, 0);
            dst = heap;
        } else {
            dst = _alloca(static_cast<std::size_t>(out_len) + 1u);
        }
        u32 dec_len = out_len;
        if (w97i_zlib_inflate_141581bf0(dst, &dec_len, comp_ptr, comp_len) != 0) {
            w97i_acct_apply_1402bda20(slot, nullptr, 0);
        } else {
            static_cast<u8*>(dst)[out_len] = 0;
            w97i_acct_apply_1402bda20(slot, dst, dec_len);
        }
        Adapt_w57a_SMemFree(heap, reinterpret_cast<u64>(kAcctDataFile), 400);
    }
    entry[73] = 1;
}

// 0x1411DD7E0 (446B) [IDA 0x1411DCBE0]
bool OsTcpEnqueueWrite(u64* self, void* buf, void* cb, u32 len, void* ctx) {
    auto* node = static_cast<W97iTcpNode*>(
        Adapt_w57a_AllocTagged(80, 19, kOsTcpFile, fnv1a_tail(kOsTcpFile), 5000, 0));
    std::memset(node, 0, 52);
    node->buf = buf;
    node->ctx = ctx;
    node->len = len;
    node->cb = cb;

    dx12_desc_lock_1404e1320(self + 16);
    if (self[24] == static_cast<u64>(-1)) {
        dx12_desc_unlock_1404e1360(self + 16);
        unlink_tcp_node(node);
        blz_free_sized_14020a260(node, 80);
        return false;
    }
    unlink_tcp_node(node);
    auto* tail = reinterpret_cast<W97iTcpNode*>(self[29]);
    node->next = tail;
    node->prev_tagged = tail->prev_tagged;
    tail->prev_tagged = reinterpret_cast<u64>(node);
    self[29] = reinterpret_cast<u64>(node);
    using KickFn = void (*)(void*);
    using SubmitFn = void (*)(void*, void*);
    reinterpret_cast<KickFn>((*reinterpret_cast<void***>(self))[5])(self);
    dx12_desc_unlock_1404e1360(self + 16);
    reinterpret_cast<SubmitFn>((*reinterpret_cast<void***>(self))[11])(self, node);
    return true;
}

// 0x140982FE0 (445B) [IDA 0x1409823E0]
W97iXmlDoc* XmlTreeParseBuffer(const char* buf, u32 len, void* err_log, const char* filename) {
    auto* doc = static_cast<W97iXmlDoc*>(
        Adapt_w57a_AllocTagged(32, 1, kXmlTreeFile, fnv1a_tail(kXmlTreeFile), 139, 0));
    doc->root = nullptr;
    doc->cur = nullptr;
    doc->err_log = err_log;
    doc->parser = nullptr;

    if (g_w97i_xml_parser_142d20fd0 != nullptr) {
        w97i_xml_reset_141c5bd50(g_w97i_xml_parser_142d20fd0, nullptr);
    } else {
        W97iXmlMem mem{
            reinterpret_cast<void*>(w97i_xml_alloc_140982070),
            reinterpret_cast<void*>(w97i_xml_realloc_1409820f0),
            reinterpret_cast<void*>(w97i_xml_free_1409820d0),
        };
        g_w97i_xml_parser_142d20fd0 = w97i_xml_create_141c5b630(nullptr, &mem, nullptr);
    }
    w97i_xml_set_elem_141c5bf40(g_w97i_xml_parser_142d20fd0, reinterpret_cast<void*>(w97i_xml_start_1409825a0), reinterpret_cast<void*>(w97i_xml_end_1409828c0));
    w97i_xml_set_char_141930600(g_w97i_xml_parser_142d20fd0, reinterpret_cast<void*>(w97i_xml_char_1409828d0));
    w97i_xml_set_user_141c5c0d0(g_w97i_xml_parser_142d20fd0, doc);
    doc->parser = g_w97i_xml_parser_142d20fd0;

    if (w97i_xml_parse_141c5b3f0(g_w97i_xml_parser_142d20fd0, buf, len, 1) != 0) {
        return doc;
    }
    u32 code = w97i_xml_err_code_141c5b370(g_w97i_xml_parser_142d20fd0);
    const char* msg = w97i_xml_err_str_141c5ab80(code);
    i32 line = w97i_xml_err_line_141c5b320(g_w97i_xml_parser_142d20fd0);
    if (err_log != nullptr) {
        w97i_status_log_1405b78e0(err_log, 2, "%s(%d): error: %s", filename, line, msg);
    }
    if (doc->root != nullptr) {
        w97i_xml_node_dtor_140981b70(doc->root);
    }
    blz_free_sized_14020a260(doc, 32);
    return nullptr;
}
