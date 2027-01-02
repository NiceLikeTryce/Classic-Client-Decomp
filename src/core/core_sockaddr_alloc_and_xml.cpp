#include "wow/core.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct OsIpAddr;
struct PosUnitDisplay;
struct TactLogBuf;

struct OsIpVariant {
    union {
        std::uint32_t v4;
        std::uint8_t v6[16];
        const char* host;
    } data;
    std::uint32_t kind;
    std::uint32_t pad14;
};

struct DataAllocatorPool {
    std::uint32_t elem_size;
    std::uint32_t elems_per_chunk;
    std::uint32_t alloc_count;
    std::uint32_t chunk_count;
    void* chunk_head;
    void* free_head;
    bool warned_large;
};

struct TcpIntrusiveNode {
    TcpIntrusiveNode* next;
    std::uint64_t prev_tagged;
};

struct TcpRecvPool {
    std::uint8_t pad0[0x60];
    std::int32_t link_offset;
    std::uint8_t pad64[0x0C];
    std::uint64_t cached_tagged;
};

struct W97kLink;
struct W97kListBucket;
struct TcpRecvBuffer {
    std::uint64_t next_buf;
    std::uint64_t prev_buf;
    std::uint64_t reserved_a;
    std::uint64_t reserved_b;
    std::uint8_t pad20[0x0C];
    std::uint32_t capacity;
};

struct SockAddrOwner {
    std::uint8_t pad0[0x128];
    OsIpVariant addr;
    std::uint16_t port;
    std::uint8_t pad142[0x106];
    std::uint8_t allow_v6;
};

struct DynStringBox {
    char* text;
    std::uint32_t length;
    bool owned;
};

struct XmlStringBox {
    char* text;
    std::uint32_t length;
};

struct JpegImageDesc {
    std::uint8_t pad0[0x10];
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t channels;
    std::uint32_t pad1C;
    void* pixels;
};

struct PosGuid128 {
    std::uint64_t low;
    std::uint64_t high;
};

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern const char* w97ad_strdup_14020bcf0(const char* text, std::int32_t a, std::int32_t b); // 0x14020C8F0
extern void os_ip_normalize_1411d0650(OsIpAddr* addr); // 0x1411D0650
extern void os_ip6_format_1411d0ac0(const OsIpAddr* addr, char* out); // 0x1411D0AC0
extern void os_ip4_format_1411d0770(char* out, std::uint32_t ip_v4, std::uint16_t port); // 0x1411D0770
extern std::uint32_t w97c_snprintf_140221700(char* out, const char* fmt, ...); // 0x140222300
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void w46c_BatchReset(); // 0x141897EB0
extern void batch_event_init_140a992b0(void* pkt); // 0x140A992B0
extern void w97y_ev_post_1402bcd10(void* pkt); // 0x1402BD910
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern void* cas_singleton_ctor_1405bca00(void* mem); // 0x1405BCA00
extern bool cas_singleton_open_1405bebb0(void* cas, const void* a, const void* b, const void* c, const void* d, void* log); // 0x1405BEBB0
extern void w97i_status_log_1405b78e0(void* log, std::int32_t sev, const char* fmt, ...); // 0x1405B84E0
extern void cas_client_shutdown_1405b0260(); // 0x1405B0260
extern u8 w51b_ParseIpLiteral(void* outAddr, const char* host); // 0x1411D03F0
extern OsIpVariant* os_resolve_host_140251d30(OsIpVariant* out, const char* host, std::uint8_t allow_v6, std::uint32_t flags, void* ctx); // 0x140251D30
extern void sock_addr_post_update_140253c20(SockAddrOwner* self); // 0x140253C20
extern u64 tact_url_format(const void* url, char* outBuf, u64 cap, u64 flags); // 0x14212D970
extern const char* tact_error_to_string(u32 errCode); // 0x14212BE30
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void* w93a_tslist_head_140211980(void* list); // 0x140211980
extern void w97m_tslist_clear_140255fc0(void* list); // 0x140256BC0
extern void transxml_node_dtor_141c52c20(void* node); // 0x141C52C20
extern void transxml_attrs_dtor_141c52b90(void* attrs); // 0x141C52B90
extern void transxml_text_dtor_141c52af0(void* text); // 0x141C52AF0
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern float w57e_GetDispHeightA(PosUnitDisplay* disp); // 0x141322570
extern u8 w96e_pos_guid_res_141295f30(const u8* guid, i32 a, void** out, i32 b, u8 c); // 0x141295F30
extern u8 w57e_GetUnitScale(u64 unit, float* outScale); // 0x141A56E40

namespace {

std::int32_t g_batch_init_flag = 0;
std::uint8_t g_batch_dirty_flag = 0;
std::int32_t g_batch_counter_a = 0;
std::int32_t g_batch_counter_b = 0;
std::int32_t g_batch_counter_c = 0;
std::int32_t g_batch_seq = 0;
std::int32_t g_batch_ref = 0;
std::int32_t g_batch_time_a = 0;
std::int32_t g_batch_time_b = 0;
std::uint8_t g_batch_payload[16]{};
void* g_cas_singleton = nullptr;

std::uint32_t fnv1a_core(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

void release_ip_variant(OsIpVariant* addr) {
    if (addr->kind == 3 && addr->data.host != nullptr) {
        w57a_SMemFree(const_cast<char*>(addr->data.host), "SockAddr.h", 0x25);
    }
}

void reset_ip_variant(OsIpVariant* addr) {
    addr->data.v6[0] = 0;
    for (std::size_t i = 1; i < 16; ++i) {
        addr->data.v6[i] = 0;
    }
    addr->kind = 0;
}

} // namespace

// 0x14024F7A0 (168B) - SockAddr.h: move-assign OsIpVariant
OsIpVariant* OsIpVariantMoveAssign(OsIpVariant* dst, OsIpVariant* src) {
    release_ip_variant(dst);
    reset_ip_variant(dst);
    dst->kind = src->kind;
    switch (src->kind) {
    case 1:
        dst->data.v4 = src->data.v4;
        break;
    case 2:
        w92_memmove_1404ffe30(dst->data.v6, src->data.v6, sizeof(dst->data.v6));
        break;
    case 3:
        dst->data.host = src->data.host;
        src->data.host = nullptr;
        break;
    default:
        break;
    }
    release_ip_variant(src);
    reset_ip_variant(src);
    return dst;
}

// 0x1411D01F0 (258B) - SockAddr.h: normalize and format OsIpVariant + port
char* OsSockAddrFormat(char* out, const OsIpVariant* src, std::uint16_t port) {
    OsIpVariant copy{};
    copy.kind = src->kind;
    switch (src->kind) {
    case 1:
        copy.data.v4 = src->data.v4;
        break;
    case 2:
        w92_memmove_1404ffe30(copy.data.v6, src->data.v6, sizeof(copy.data.v6));
        break;
    case 3:
        copy.data.host = w97ad_strdup_14020bcf0(src->data.host, 0, 0);
        break;
    default:
        break;
    }

    os_ip_normalize_1411d0650(reinterpret_cast<OsIpAddr*>(&copy));
    switch (copy.kind) {
    case 0:
        w97c_snprintf_140221700(out, "0.0.0.0:%u", static_cast<unsigned>(port));
        break;
    case 1:
        os_ip4_format_1411d0770(out, copy.data.v4, port);
        break;
    case 2: {
        char ip6_buf[0x40]{};
        os_ip6_format_1411d0ac0(reinterpret_cast<const OsIpAddr*>(&copy), ip6_buf);
        w97c_snprintf_140221700(out, "[%s]:%u", ip6_buf, static_cast<unsigned>(port));
        break;
    }
    case 3:
        release_ip_variant(&copy);
        break;
    default:
        break;
    }
    return out;
}

// 0x142363620 (247B) - CDataAllocator.cpp: allocate slot from fixed-size slab pool
void* DataAllocatorAlloc(DataAllocatorPool* pool, bool zero_init, const char* file, std::int32_t line, std::uint32_t flags) {
    const char* alloc_file = (pool->elems_per_chunk != 1) ? file : nullptr;
    const std::int32_t alloc_line = (pool->elems_per_chunk != 1) ? line : 0;

    if (pool->free_head == nullptr) {
        const std::uint64_t chunk_bytes = static_cast<std::uint64_t>(pool->elem_size) * pool->elems_per_chunk + 8;
        const char* tag_file = (alloc_file != nullptr) ? alloc_file : "CDataAllocator.cpp";
        const std::int32_t tag_line = (alloc_file != nullptr) ? alloc_line : 0x109;
        auto* chunk = static_cast<std::uint8_t*>(
            w57a_AllocTagged(chunk_bytes, flags, tag_file, 0, tag_line, 0));

        ++pool->chunk_count;
        if (!pool->warned_large && pool->chunk_count >= 0x2710u) {
            pool->warned_large = true;
        }

        std::uint8_t* slot = chunk + 8;
        pool->free_head = slot;
        for (std::uint32_t i = 0; i + 1 < pool->elems_per_chunk; ++i) {
            std::uint8_t* next = slot + pool->elem_size;
            *reinterpret_cast<void**>(slot) = next;
            slot = next;
        }
        *reinterpret_cast<void**>(slot) = nullptr;
        *reinterpret_cast<void**>(chunk) = pool->chunk_head;
        pool->chunk_head = chunk;
    }

    void* result = pool->free_head;
    pool->free_head = *reinterpret_cast<void**>(result);
    if (zero_init) {
        w93_memset_140500610(result, 0, pool->elem_size);
    }
    ++pool->alloc_count;
    return result;
}

// 0x14189DEC0 (241B) - DynamicString.h: flush batch notification packet and reset timestamps
void BatchFlushAndPost() {
    if (g_batch_init_flag == 0) {
        w46c_BatchReset();
    }
    g_batch_dirty_flag = 0;

    struct BatchEventPacket {
        std::uint8_t head[0x20];
        std::uint8_t payload[0x10];
        char* str_a;
        std::uint8_t pad38[4];
        std::uint8_t owned_a;
        std::uint8_t pad3D[3];
        char* str_b;
        std::uint8_t pad48[4];
        std::uint8_t owned_b;
        std::uint8_t pad4D[0x13];
        std::int32_t counter_a;
        std::int32_t counter_b;
        std::int32_t counter_c;
        std::int32_t seq;
    } pkt{};

    batch_event_init_140a992b0(&pkt);
    pkt.seq = g_batch_seq;
    pkt.counter_a = g_batch_counter_a;
    pkt.counter_b = g_batch_counter_b;
    pkt.counter_c = g_batch_counter_c;
    w92_memmove_1404ffe30(pkt.payload, g_batch_payload, sizeof(pkt.payload));
    w97y_ev_post_1402bcd10(&pkt);

    const std::int32_t next_ref = g_batch_ref + 1;
    g_batch_ref = (next_ref < 0) ? 0 : next_ref;
    g_batch_time_a = w91c_now_ms_14097aa80();
    g_batch_time_b = w91c_now_ms_14097aa80();

    if (pkt.str_b != nullptr && pkt.owned_b != 0) {
        w57a_SMemFree(pkt.str_b, "DynamicString.h", 0x82);
    }
    if (pkt.str_a != nullptr && pkt.owned_a != 0) {
        w57a_SMemFree(pkt.str_a, "DynamicString.h", 0x82);
    }
}

// 0x1411DC280 (231B) - OsTcp.cpp: acquire reusable MTU recv buffer or allocate larger one
TcpRecvBuffer* OsTcpAcquireRecvBuffer(TcpRecvPool* pool, std::uint32_t size) {
    constexpr std::uint32_t kDefaultMtu = 0x5B4u;
    if (size <= kDefaultMtu && (pool->cached_tagged & 1u) == 0 && pool->cached_tagged != 0) {
        auto* buf = reinterpret_cast<std::uint8_t*>(pool->cached_tagged);
        auto* node = reinterpret_cast<TcpIntrusiveNode*>(buf + pool->link_offset);
        if (node->next != nullptr) {
            const std::uint64_t raw = node->prev_tagged;
            TcpIntrusiveNode** prev_slot = nullptr;
            if ((raw & 1u) == 0 && raw != 0) {
                const std::int64_t delta = static_cast<std::int32_t>(
                    reinterpret_cast<std::uintptr_t>(node) -
                    reinterpret_cast<std::uintptr_t>(&node->next->prev_tagged));
                prev_slot = reinterpret_cast<TcpIntrusiveNode**>(
                    reinterpret_cast<std::uint8_t*>(raw) + delta);
            } else {
                prev_slot = reinterpret_cast<TcpIntrusiveNode**>(raw & ~1ULL);
            }
            *prev_slot = node->next;
            node->next->prev_tagged = node->prev_tagged;
            node->next = nullptr;
            node->prev_tagged = 0;
        }
        return reinterpret_cast<TcpRecvBuffer*>(buf);
    }

    const std::uint32_t cap = (size > kDefaultMtu) ? size : kDefaultMtu;
    const char* kFile = "OsTcp.cpp";
    auto* buf = static_cast<TcpRecvBuffer*>(
        w57a_AllocTagged(static_cast<std::uint64_t>(cap) + 0x34u, 0x13u, kFile, fnv1a_core(kFile), 0xE4B, 0));
    buf->next_buf = 0;
    buf->prev_buf = 0;
    buf->reserved_a = 0;
    buf->reserved_b = 0;
    buf->capacity = cap;
    return buf;
}

// 0x1405B42A0 (230B) - CAS.cpp: construct and open global CAS client singleton
bool CasInitGlobal(const void* a, const void* b, const void* c, const void* d, void* log) {
    const char* kFile = "CAS.cpp";
    void* mem = w57a_AllocTagged(0x40, 0x0A, kFile, fnv1a_core(kFile), 0x751, 0);
    g_cas_singleton = cas_singleton_ctor_1405bca00(mem);
    if (!cas_singleton_open_1405bebb0(g_cas_singleton, d, c, b, a, log)) {
        w97i_status_log_1405b78e0(log, 3, "Failed to initialize CAS");
        cas_client_shutdown_1405b0260();
        return false;
    }
    return true;
}

// 0x140250820 (215B) - SockAddr.h: set endpoint address from IP literal or DNS resolution
bool SockAddrSetHostPort(SockAddrOwner* self, const char* host, std::uint16_t port) {
    release_ip_variant(&self->addr);
    reset_ip_variant(&self->addr);

    if (w51b_ParseIpLiteral(&self->addr, host) == 0) {
        OsIpVariant resolved{};
        os_resolve_host_140251d30(&resolved, host, self->allow_v6, 0, nullptr);
        OsIpVariantMoveAssign(&self->addr, &resolved);
        release_ip_variant(&resolved);
    }

    self->port = port;
    sock_addr_post_update_140253c20(self);
    return true;
}

// 0x1405B4E20 (206B) - CAS.cpp: log formatted URL alongside TACT error description
void CasLogUrlError(void* /*self*/, const void* url, std::uint32_t err_code) {
    char url_buf[0x800]{};
    tact_url_format(url, url_buf, sizeof(url_buf), 0x7F);

    std::uint8_t log_buf[0x240]{};
    auto* log = reinterpret_cast<TactLogBuf*>(log_buf);
    w57b_LogBegin(log, "CAS.cpp", 0x178);
    tact_log_str_1403ddda0(log, url_buf);
    tact_log_str_1403ddda0(log, tact_error_to_string(err_code));
    w57b_LogEnd(log);
    w57b_LogFlush(log);
}

// 0x141C52CA0 (199B) - TransXML.cpp: destroy TransXML node tree and child list
void TransXmlDocDestroy(std::uint8_t* doc) {
    w57a_SMemFree(*reinterpret_cast<void**>(doc + 0x78), "TransXML.cpp", 0x28A);
    while (void* child = w93a_tslist_head_140211980(doc + 0x38)) {
        transxml_node_dtor_141c52c20(child);
        w57a_SMemFree(child, "TransXML.cpp", -2);
    }
    transxml_attrs_dtor_141c52b90(doc + 0xD0);
    transxml_text_dtor_141c52af0(doc + 0xB0);
    void* extra = *reinterpret_cast<void**>(doc + 0x88);
    if (extra != nullptr) {
        w57a_SMemFree(extra, "TransXML.cpp", -2);
    }
    w97m_tslist_clear_140255fc0(doc + 0x38);
    transxml_node_dtor_141c52c20(doc + 0x10);
}

// 0x142364660 (184B) - DynamicString.cpp: initialize string box by duplicating length-prefixed buffer
void DynStringInitCopy(DynStringBox* dst, const char* src, std::size_t len) {
    if (len != 0) {
        const char* kFile = "DynamicString.cpp";
        char* buf = static_cast<char*>(
            w57a_AllocTagged(len + 1, 3, kFile, fnv1a_core(kFile), 0x1A, 0));
        w92_memmove_1404ffe30(buf, src, len);
        buf[len] = '\0';
        dst->text = buf;
        dst->length = static_cast<std::uint32_t>(len);
        dst->owned = true;
        return;
    }
    dst->text = const_cast<char*>("");
    dst->length = 0;
    dst->owned = false;
}

// 0x141C56A50 (181B) - TransXML.h: replace owned XML string contents
void TransXmlAssignStr(XmlStringBox* dst, const char* src, std::uint32_t len) {
    w57a_SMemFree(dst->text, "TransXML.h", 0x81);
    dst->text = nullptr;
    dst->length = 0;

    const char* kFile = "TransXML.h";
    char* buf = static_cast<char*>(
        w57a_AllocTagged(static_cast<std::uint64_t>(len) + 1u, 3, kFile, fnv1a_core(kFile), 0x34, 0));
    dst->text = buf;
    w92_memmove_1404ffe30(buf, src, len);
    dst->length = len;
    dst->text[len] = '\0';
}

// 0x140A31EA0 (179B) - Jpeg.cpp: allocate and copy decoded JPEG pixel buffer
bool JpegSetPixelData(JpegImageDesc* img, const void* pixels, std::uint32_t width, std::uint32_t height, std::uint32_t channels) {
    img->width = width;
    img->height = height;
    img->channels = channels;
    const std::uint32_t total = width * height * channels;
    const char* kFile = "Jpeg.cpp";
    void* buf = w57a_AllocTagged(total, 1, kFile, fnv1a_core(kFile), 0x1BF, 0);
    img->pixels = buf;
    if (buf == nullptr) {
        return false;
    }
    w92_memmove_1404ffe30(buf, pixels, total);
    return true;
}

// 0x1409CC380 (171B) - Positioner.cpp: resolve unit display height or scale factor
bool PositionerGetEntityScale(void* /*self*/, const PosGuid128* guid, float threshold, float* out_scale) {
    *out_scale = 1.0f;
    if ((guid->high >> 58) == 0x0Du) {
        std::uint8_t* obj = w90_taxi_lookup_141484770(guid, 0x200u, "Positioner.cpp", 0x1442);
        if (obj != nullptr) {
            *out_scale = w57e_GetDispHeightA(reinterpret_cast<PosUnitDisplay*>(obj));
            return true;
        }
        return false;
    }

    void* resolved = nullptr;
    if (w96e_pos_guid_res_141295f30(reinterpret_cast<const u8*>(guid), 0, &resolved, 0, 0) != 0 && resolved != nullptr) {
        return w57e_GetUnitScale(reinterpret_cast<u64>(resolved), out_scale) != 0;
    }
    (void)threshold;
    return false;
}

} // namespace wow
