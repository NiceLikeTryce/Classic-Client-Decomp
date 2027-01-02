#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern std::uint8_t g_sendbuf_lock_142ca5518[]; // 0x142CA6118
extern void* g_sendbuf_free_142b78dc0; // 0x142B799C0
extern std::uint64_t g_sendbuf_count_142b78dc8; // 0x142B799C8
extern std::int32_t g_sendbuf_avail_142ca5530; // 0x142CA6130
extern void* g_chat_vtbl_14278f310; // 0x14278FF10
extern std::int32_t g_dxgi_fmt_1426b8f90[]; // 0x1426B9B90
extern const char* g_lua_nil_1426e7ba8; // 0x1426E87A8
extern std::uint64_t g_lua_ctx_142cbcf40; // 0x142CBDB40

namespace wow::core {
namespace {

struct NetRecord {
    std::uint32_t id;
    char name[256];
    std::uint8_t b104;
    std::uint8_t pad105[3];
    std::uint32_t d108;
    std::uint32_t d10c;
    std::uint32_t d110;
    std::uint32_t d114;
    std::uint32_t d118;
    std::uint8_t b11c;
    std::uint8_t pad11d[3];
    std::uint32_t q120_lo;
    std::uint8_t b124;
    std::uint8_t pad125[3];
    std::uint32_t d128;
    std::uint8_t pad12c[4];
    std::uint8_t sub_a[24];
    std::uint8_t sub_b[21504];
    std::uint8_t b5548;
    std::uint8_t pad5549[7];
    std::uint32_t d5550;
    std::uint32_t d5554;
    std::uint32_t d5558;
    std::uint32_t d555c;
};
static_assert(offsetof(NetRecord, b104) == 0x104, "NetRecord::b104");
static_assert(offsetof(NetRecord, b124) == 0x124, "NetRecord::b124");
static_assert(offsetof(NetRecord, d128) == 0x128, "NetRecord::d128");
static_assert(offsetof(NetRecord, sub_a) == 0x130, "NetRecord::sub_a");
static_assert(offsetof(NetRecord, sub_b) == 0x148, "NetRecord::sub_b");
static_assert(offsetof(NetRecord, b5548) == 0x5548, "NetRecord::b5548");
static_assert(offsetof(NetRecord, d5550) == 0x5550, "NetRecord::d5550");

struct GxCallbackEntry {
    void* ptr;
    std::uint64_t tag;
};
static_assert(sizeof(GxCallbackEntry) == 16, "GxCallbackEntry size");

struct GxCallbackList {
    GxCallbackEntry* data;
    std::uint64_t len;
    std::uint64_t cap;
};

struct SendPageNode {
    SendPageNode* next;
    SendPageNode* prev;
    std::uint8_t data[16368];
};
static_assert(sizeof(SendPageNode) == 0x4000, "SendPageNode size");

struct SendBufList {
    SendPageNode* head;
    SendPageNode* tail;
    std::uint64_t page_count;
    std::uint8_t* cur;
    std::uint8_t* end;
};

struct ChatMsgObj {
    void* vtbl;
    void* owner;
    void* ctx;
    std::int32_t flags;
    std::uint32_t pad1c;
    std::uint32_t msg_id;
    std::uint32_t pad24;
    std::uint8_t body_a[200];
    std::uint8_t body_b[200];
};
static_assert(offsetof(ChatMsgObj, flags) == 0x18, "ChatMsgObj::flags");
static_assert(offsetof(ChatMsgObj, msg_id) == 0x20, "ChatMsgObj::msg_id");
static_assert(offsetof(ChatMsgObj, body_a) == 0x28, "ChatMsgObj::body_a");
static_assert(offsetof(ChatMsgObj, body_b) == 0xF0, "ChatMsgObj::body_b");

struct D3d11DeviceVtbl {
    void* fn00[4];
    std::int32_t (*create_tex1d)(void* self, const std::uint32_t* desc, const void* init, void** out);
    std::int32_t (*create_tex2d)(void* self, const std::uint32_t* desc, const void* init, void** out);
    std::int32_t (*create_tex3d)(void* self, const std::uint32_t* desc, const void* init, void** out);
};

struct D3d11Device {
    D3d11DeviceVtbl* vtbl;
};

struct D3d11TexObjVtbl {
    void* fn00[2];
    void (*release)(void* self);
};

struct D3d11Renderer {
    std::uint8_t pad00[0x88];
    std::uint32_t feature_flag;
    std::uint8_t pad8c[0x14];
    std::uint16_t vendor_id;
    std::uint8_t padA2[0x3A6];
    D3d11Device* device;
};
static_assert(offsetof(D3d11Renderer, feature_flag) == 0x88, "D3d11Renderer::feature_flag");
static_assert(offsetof(D3d11Renderer, vendor_id) == 0xA0, "D3d11Renderer::vendor_id");
static_assert(offsetof(D3d11Renderer, device) == 0x448, "D3d11Renderer::device");

struct GxTexDesc {
    std::uint16_t width;
    std::uint16_t height;
    std::uint16_t depth;
    std::uint8_t mips;
    std::uint8_t target;
    std::uint8_t format;
    std::uint8_t pad09[7];
    std::uint32_t state_flags;
    std::uint32_t gx_flags;
    std::uint32_t hi_flags;
    std::uint32_t pad1c;
    void* api_tex;
    std::uint8_t view_a[24];
    std::uint8_t view_b[24];
    std::uint8_t view_c[32];
    std::uint8_t view_d[32];
};
static_assert(offsetof(GxTexDesc, mips) == 0x06, "GxTexDesc::mips");
static_assert(offsetof(GxTexDesc, target) == 0x07, "GxTexDesc::target");
static_assert(offsetof(GxTexDesc, format) == 0x08, "GxTexDesc::format");
static_assert(offsetof(GxTexDesc, state_flags) == 0x10, "GxTexDesc::state_flags");
static_assert(offsetof(GxTexDesc, gx_flags) == 0x14, "GxTexDesc::gx_flags");
static_assert(offsetof(GxTexDesc, api_tex) == 0x20, "GxTexDesc::api_tex");
static_assert(offsetof(GxTexDesc, view_a) == 0x28, "GxTexDesc::view_a");
static_assert(offsetof(GxTexDesc, view_b) == 0x40, "GxTexDesc::view_b");
static_assert(offsetof(GxTexDesc, view_c) == 0x58, "GxTexDesc::view_c");
static_assert(offsetof(GxTexDesc, view_d) == 0x78, "GxTexDesc::view_d");

struct StrHashTable {
    std::uint64_t pad00;
    const char** slots;
    std::uint32_t pad10;
    std::uint32_t mask;
};

struct Block24 {
    std::uint64_t a;
    std::uint64_t b;
    std::uint64_t c;
};
static_assert(sizeof(Block24) == 24, "Block24 size");

struct ObjAllocVec24 {
    std::uint64_t pad00;
    std::uint32_t cap;
    std::uint32_t len;
    std::uint32_t grow;
    std::uint32_t pad14;
    Block24* items;
};
static_assert(offsetof(ObjAllocVec24, cap) == 0x08, "ObjAllocVec24::cap");
static_assert(offsetof(ObjAllocVec24, len) == 0x0C, "ObjAllocVec24::len");
static_assert(offsetof(ObjAllocVec24, grow) == 0x10, "ObjAllocVec24::grow");
static_assert(offsetof(ObjAllocVec24, items) == 0x18, "ObjAllocVec24::items");

using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern std::uint32_t sstr_hash_14020bea0(const char* s, std::uint64_t a, std::uint64_t b); // 0x14020BEA0
extern double str_to_num_14020cb30(const char* s); // 0x14020CB30
extern void str_split_tok_14020cc10(const char** cur, char* out, std::size_t cap, const char* delim, std::uint64_t zero); // 0x14020CC10
extern const char* gx_tex_name_14031b8b0(const GxTexDesc* tex); // 0x14031C4B0
extern void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
extern void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
extern bool d3d11_create_srv_1403fb730(D3d11Renderer* ren, GxTexDesc* tex, std::uint64_t* desc, void* api, void* out); // 0x1403FC330
extern bool d3d11_create_srv_alt_1403fb8b0(D3d11Renderer* ren, GxTexDesc* tex, std::uint64_t* desc, void* api, void* out); // 0x1403FC4B0
extern bool d3d11_create_rtv_1403fba40(D3d11Renderer* ren, GxTexDesc* tex, std::uint64_t* desc, void* api, void* out); // 0x1403FC640
extern bool d3d11_create_uav_1403fbc00(D3d11Renderer* ren, GxTexDesc* tex, std::uint64_t* desc, void* api, void* out); // 0x1403FC800
extern GxCallbackEntry* gx_cb_alloc_140401c20(GxCallbackList* list, std::uint64_t count); // 0x140402820
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void lua_pushbool_14058f940(void* L, std::int32_t val); // 0x140590540
extern void lua_pushnil_14058fbd0(void* L); // 0x1405907D0
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x1405907F0
extern void w91b_lua_pushstr_14058fc10(void* L, const char* s); // 0x140590810
extern void lua_pushval_14058fcf0(void* L, std::int32_t idx); // 0x1405908F0
extern void lua_gettable_14058fe40(void* L, std::int32_t idx); // 0x140590A40
extern void lua_rawgeti_14058fef0(void* L, std::int32_t idx, std::uint32_t key); // 0x140590AF0
extern void lua_remove_140590190(void* L, std::int32_t idx); // 0x140590D90
extern std::int64_t lua_store_140590630(void* L, std::int32_t idx, std::uint64_t ctx); // 0x140591230
extern std::int32_t lua_type_140590ad0(void* L, std::int32_t idx); // 0x1405916D0
extern void cdatastore_read_u32_1405b8520(void* ds, std::uint32_t* out); // 0x1405B9120
extern std::uint32_t xml_lua_env_key_140967b30(); // 0x140968730
extern std::uint32_t xml_lua_flags_14097d320(); // 0x14097DF20
extern void net_rec_copy_b_140aeebe0(void* dst, const void* src); // 0x140AEF7E0
extern void chat_body_ctor_140b85a50(void* body); // 0x140B86650
extern void net_rec_copy_a_140b88500(void* dst, const void* src); // 0x140B89100
extern void chat_body_read_140b986a0(void* body, void* ds, std::uint8_t flag); // 0x140B992A0
extern void obj_vec24_grow_1411f5db0(ObjAllocVec24* vec, std::uint32_t new_cap); // 0x1411F69B0

} // namespace

namespace {

std::uint32_t fnv1a_full_c(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

bool is_depth_fmt(std::uint8_t fmt) {
    return fmt >= 24 && fmt <= 28;
}

} // namespace

// 0x140BA17B0 (229B)
bool NetClientRecordCopy(NetRecord* dst, const NetRecord* src) {
    if (dst == src) {
        return false;
    }
    dst->id = src->id;
    dst->b104 = src->b104;
    dst->d108 = src->d108;
    dst->d10c = src->d10c;
    dst->d110 = src->d110;
    dst->d114 = src->d114;
    dst->d118 = src->d118;
    dst->b11c = src->b11c;
    dst->b124 = src->b124;
    dst->d128 = src->d128;
    dst->b5548 = src->b5548;
    dst->d5550 = src->d5550;
    dst->d5554 = src->d5554;
    dst->d5558 = src->d5558;
    dst->d555c = src->d555c;
    std::size_t i = 0;
    for (; i < 255; ++i) {
        dst->name[i] = src->name[i];
        if (src->name[i] == '\0') {
            break;
        }
    }
    if (i == 255) {
        dst->name[255] = '\0';
    }
    std::memcpy(&dst->q120_lo, &src->q120_lo, 8);
    net_rec_copy_a_140b88500(dst->sub_a, src->sub_a);
    net_rec_copy_b_140aeebe0(dst->sub_b, src->sub_b);
    return true;
}

// 0x140404BA0 (223B)
void GxCallbackListSwap(GxCallbackList* a, GxCallbackList* b) {
    static constexpr const char kPageTag[] = ".?AUCallbackPage@GxCallbackListBase@@";
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    if (static_cast<std::int64_t>(a->cap) >= 0 && static_cast<std::int64_t>(b->cap) >= 0) {
        GxCallbackEntry* td = a->data;
        a->data = b->data;
        b->data = td;
        const std::uint64_t tl = a->len;
        a->len = b->len;
        b->len = tl;
        const std::uint64_t ac = a->cap;
        const std::uint64_t mask = 0x7FFFFFFFFFFFFFFFULL;
        a->cap ^= (b->cap ^ ac) & mask;
        b->cap = (b->cap & ~mask) | (ac & mask);
        return;
    }
    GxCallbackList* shorter = (b->len > a->len) ? a : b;
    GxCallbackList* longer = (b->len > a->len) ? b : a;
    if (a->len > (b->cap & 0x7FFFFFFFFFFFFFFFULL) || b->len > (a->cap & 0x7FFFFFFFFFFFFFFFULL)) {
        GxCallbackEntry* buf = gx_cb_alloc_140401c20(shorter, (longer->cap >= 0x8000000000000000ULL) ? longer->len : shorter->len);
        if (static_cast<std::int64_t>(longer->cap) >= 0) {
            for (std::uint64_t i = 0; i < shorter->len; ++i) {
                buf[i].ptr = shorter->data[i].ptr;
                shorter->data[i].ptr = nullptr;
                buf[i].tag = shorter->data[i].tag;
            }
            shorter->data = longer->data;
            shorter->cap = longer->cap & 0x7FFFFFFFFFFFFFFFULL;
            longer->data = buf;
            longer->cap = shorter->len & 0x7FFFFFFFFFFFFFFFULL;
        } else {
            for (std::uint64_t i = 0; i < longer->len; ++i) {
                buf[i].ptr = longer->data[i].ptr;
                longer->data[i].ptr = nullptr;
                buf[i].tag = longer->data[i].tag;
            }
            for (std::uint64_t i = 0; i < shorter->len; ++i) {
                longer->data[i].ptr = shorter->data[i].ptr;
                shorter->data[i].ptr = nullptr;
                longer->data[i].tag = shorter->data[i].tag;
            }
            if (static_cast<std::int64_t>(shorter->cap) >= 0) {
                sub_14020B190(shorter->data, kPageTag, -6, 0);
            }
            shorter->data = buf;
            shorter->cap = longer->len & 0x7FFFFFFFFFFFFFFFULL;
        }
    } else {
        for (std::uint64_t i = 0; i < shorter->len; ++i) {
            void* tp = shorter->data[i].ptr;
            const std::uint64_t tt = shorter->data[i].tag;
            shorter->data[i].ptr = longer->data[i].ptr;
            shorter->data[i].tag = longer->data[i].tag;
            longer->data[i].ptr = tp;
            longer->data[i].tag = tt;
        }
        for (std::uint64_t i = shorter->len; i < longer->len; ++i) {
            shorter->data[i].ptr = longer->data[i].ptr;
            shorter->data[i].tag = longer->data[i].tag;
            longer->data[i].ptr = nullptr;
        }
        (void)kFile;
    }
    const std::uint64_t tl = a->len;
    a->len = b->len;
    b->len = tl;
}

// 0x14024FC20 (215B)
std::uint8_t* SendBufferAcquirePage(SendBufList* list) {
    static constexpr const char kTag[] = ".?AU?$list_node@UPage@WowConnectionSendBuffer@@@blz@@";
    if (g_sendbuf_count_142b78dc8 != 0) {
        tact_mutex_lock_1404e0d10(g_sendbuf_lock_142ca5518);
        if (g_sendbuf_count_142b78dc8 != 0) {
            auto* free_list = static_cast<SendBufList*>(g_sendbuf_free_142b78dc0);
            if (list != free_list) {
                SendPageNode* node = free_list->head;
                SendPageNode* prev = free_list->tail;
                if (reinterpret_cast<SendPageNode*>(list) != prev) {
                    ++list->page_count;
                    --g_sendbuf_count_142b78dc8;
                    node->prev = prev;
                    prev->next = reinterpret_cast<SendPageNode*>(list);
                    reinterpret_cast<SendPageNode*>(list)->prev = reinterpret_cast<SendPageNode*>(free_list);
                    SendPageNode* tmp = list->head;
                    list->head = prev->next;
                    prev->next = node;
                    reinterpret_cast<SendPageNode*>(free_list)->next = tmp;
                }
            }
            --g_sendbuf_avail_142ca5530;
            list->cur = list->head->data;
            list->end = list->cur + 16368;
            tact_mutex_unlock_1404e0d40(g_sendbuf_lock_142ca5518);
            return list->end;
        }
        tact_mutex_unlock_1404e0d40(g_sendbuf_lock_142ca5518);
    }
    auto* page = static_cast<SendPageNode*>(
        sub_14020B0A0(sizeof(SendPageNode), 11, kTag, fnv1a_full_c(kTag), -6, 0));
    if (page != nullptr) {
        std::memset(page->data, 0, sizeof(page->data));
    }
    page->next = list->head;
    page->prev = reinterpret_cast<SendPageNode*>(list);
    list->head = page;
    page->next->prev = page;
    ++list->page_count;
    list->cur = page->data;
    list->end = page->data + sizeof(page->data);
    return list->end;
}

// 0x140AEDF50 (210B)
ChatMsgObj* ChatMsgCtor(ChatMsgObj* self, void* owner, void* ctx, void* ds, std::int32_t flags) {
    self->flags = flags;
    self->owner = owner;
    self->vtbl = g_chat_vtbl_14278f310;
    self->ctx = ctx;
    chat_body_ctor_140b85a50(self->body_a);
    chat_body_ctor_140b85a50(self->body_b);
    std::uint32_t id = 0;
    cdatastore_read_u32_1405b8520(ds, &id);
    self->msg_id = id;
    chat_body_read_140b986a0(self->body_a, ds, 1);
    chat_body_read_140b986a0(self->body_b, ds, 1);
    return self;
}

// 0x1403FC080 (204B)
bool D3d11CreateTexture(D3d11Renderer* ren, GxTexDesc* tex) {
    const std::uint32_t flags = tex->gx_flags;
    void* api = nullptr;
    std::int32_t hr = 0;
    const char* err_msg = nullptr;
    if (tex->target == 3) {
        std::uint32_t desc[9]{};
        desc[0] = tex->width;
        desc[1] = tex->height;
        desc[2] = tex->depth;
        desc[3] = tex->mips;
        desc[4] = static_cast<std::uint32_t>(g_dxgi_fmt_1426b8f90[tex->format]);
        std::uint32_t bind = 0;
        if ((flags & 0x08000000u) != 0) { bind |= 32u; desc[8] = 1; }
        if ((flags & 0x00080000u) != 0) { bind |= 8u; }
        if ((flags & 0x00040000u) != 0) { bind |= 32u; }
        if ((flags & 0x00100000u) != 0) { bind |= 128u; }
        desc[6] = bind;
        hr = ren->device->vtbl->create_tex3d(ren->device, desc, nullptr, &api);
        if (hr < 0 || api == nullptr) {
            gx_hr_error_1403ef760(ren, static_cast<std::uint32_t>(hr), "CreateTexture3D failed");
            if (hr != static_cast<std::int32_t>(0x887A0005u)) {
                const char* name = gx_tex_name_14031b8b0(tex);
                gx_log_err_1403e3f30(
                    "Failed to Create API 3D Texture:\nHRESULT hr = 0x%08X\nName = %s\nGx Target = %d\n"
                    "Gx Format = %d\nGx Flags  = 0x%08X\nWidth = %d\nHeight = %d\nDepth = %d\n"
                    "Mip Levels = %d\nFormat = 0x%X\nUsage = %d\nBind Flags = %d\n",
                    hr, (name && name[0]) ? name : "<Unknown>", tex->target, tex->format,
                    flags, desc[0], desc[1], desc[2], desc[3], desc[4], desc[5], desc[6]);
            }
            return false;
        }
    } else if (tex->target == 4) {
        std::uint32_t desc[8]{};
        desc[0] = tex->width;
        desc[1] = tex->mips;
        desc[2] = 1;
        desc[3] = static_cast<std::uint32_t>(g_dxgi_fmt_1426b8f90[tex->format]);
        std::uint32_t bind = 0;
        if ((flags & 0x08000000u) != 0) { bind |= 32u; desc[7] = 1; }
        if ((flags & 0x00080000u) != 0) { bind |= 8u; }
        if ((flags & 0x00040000u) != 0) { bind |= is_depth_fmt(tex->format) ? 64u : 32u; }
        if ((flags & 0x00100000u) != 0) { bind |= 128u; }
        desc[5] = bind;
        hr = ren->device->vtbl->create_tex1d(ren->device, desc, nullptr, &api);
        err_msg = "CreateTexture1D failed";
        if (hr < 0 || api == nullptr) {
            gx_hr_error_1403ef760(ren, static_cast<std::uint32_t>(hr), err_msg);
            return false;
        }
    } else {
        std::uint32_t desc[11]{};
        desc[0] = tex->width;
        desc[1] = tex->height;
        desc[2] = tex->mips;
        desc[3] = (tex->target == 5) ? tex->depth : ((tex->target == 1) ? 6u : 1u);
        desc[4] = static_cast<std::uint32_t>(g_dxgi_fmt_1426b8f90[tex->format]);
        std::uint32_t bind = 0;
        std::uint32_t misc = (tex->target == 1) ? 4u : 0u;
        if ((flags & 0x08000000u) != 0) { bind |= 32u; misc = (tex->target == 1) ? 5u : 1u; }
        if ((flags & 0x00080000u) != 0) { bind |= 8u; }
        if ((flags & 0x00040000u) != 0) { bind |= is_depth_fmt(tex->format) ? 64u : 32u; }
        if ((flags & 0x00100000u) != 0) { bind |= 128u; }
        if ((flags & 0x00E00000u) != 0) {
            const std::uint32_t shift = (flags >> 21) & 7u;
            desc[5] = 1u << shift;
            const std::uint32_t q = (flags >> 24) & 3u;
            desc[6] = (q == 0) ? 0u : ((ren->vendor_id == 4098 || ren->vendor_id == 4318) ? (1u << (q + shift)) : 0xFFFFFFFFu);
        } else {
            desc[5] = 1;
            desc[6] = 0;
        }
        desc[8] = bind;
        desc[10] = misc;
        hr = ren->device->vtbl->create_tex2d(ren->device, desc, nullptr, &api);
        err_msg = "TexCreate CreateTexture2D failed";
        if (hr < 0 || api == nullptr) {
            gx_hr_error_1403ef760(ren, static_cast<std::uint32_t>(hr), err_msg);
            return false;
        }
    }
    std::uint64_t view_desc = 0xFFFCFFFFFF00FF00ULL;
    if ((flags & 0x00080000u) != 0) {
        if (!d3d11_create_rtv_1403fba40(ren, tex, &view_desc, api, tex->view_a)) {
            (*static_cast<D3d11TexObjVtbl**>(api))->release(api);
            return false;
        }
        if (tex->format >= 27 && tex->format <= 28 && ren->feature_flag != 0) {
            std::uint64_t alt_desc = view_desc | 0x0002000000000000ULL;
            if (!d3d11_create_rtv_1403fba40(ren, tex, &alt_desc, api, tex->view_b)) {
                (*static_cast<D3d11TexObjVtbl**>(api))->release(api);
                return false;
            }
        }
    }
    if ((flags & 0x00040000u) != 0) {
        const bool ok = is_depth_fmt(tex->format)
            ? d3d11_create_srv_1403fb730(ren, tex, &view_desc, api, tex->view_c)
            : d3d11_create_srv_alt_1403fb8b0(ren, tex, &view_desc, api, tex->view_c);
        if (!ok) {
            (*static_cast<D3d11TexObjVtbl**>(api))->release(api);
            return false;
        }
    }
    if ((flags & 0x00100000u) != 0 && !d3d11_create_uav_1403fbc00(ren, tex, &view_desc, api, tex->view_d)) {
        (*static_cast<D3d11TexObjVtbl**>(api))->release(api);
        return false;
    }
    tex->state_flags |= 1u;
    tex->api_tex = api;
    gx_tex_name_14031b8b0(tex);
    return true;
}

// 0x140981900 (194B)
std::int64_t XmlPushLuaValue(void* L, const char* type_name, const char* val) {
    if (_stricmp(type_name, reinterpret_cast<const char*>(&g_lua_nil_1426e7ba8)) == 0) {
        lua_pushnil_14058fbd0(L);
    } else if (_stricmp(type_name, "boolean") == 0) {
        std::int32_t b = 0;
        if (val != nullptr) {
            switch (val[0]) {
                case '0': case 'F': case 'N': case 'f': case 'n':
                    b = 0;
                    break;
                case '1': case '2': case '3': case '4': case '5':
                case '6': case '7': case '8': case '9':
                case 'T': case 'Y': case 't': case 'y':
                    b = 1;
                    break;
                default:
                    b = (_stricmp(val, "on") == 0 || _stricmp(val, "enabled") == 0) ? 1 : 0;
                    break;
            }
        }
        lua_pushbool_14058f940(L, b);
    } else if (_stricmp(type_name, "number") == 0) {
        lua_pushnum_14058fbf0(L, str_to_num_14020cb30(val));
    } else if (_stricmp(type_name, "global") == 0) {
        if ((xml_lua_flags_14097d320() & 4u) != 0) {
            lua_rawgeti_14058fef0(L, -10000, xml_lua_env_key_140967b30());
        } else {
            lua_pushval_14058fcf0(L, -10002);
        }
        const char* cur = val;
        char part[208]{};
        do {
            str_split_tok_14020cc10(&cur, part, 200, ".", 0);
            w91b_lua_pushstr_14058fc10(L, part);
            lua_gettable_14058fe40(L, -2);
            lua_remove_140590190(L, -2);
        } while (lua_type_140590ad0(L, -1) != 0 && *cur != '\0');
    } else {
        w91b_lua_pushstr_14058fc10(L, val);
    }
    return lua_store_140590630(L, -1, g_lua_ctx_142cbcf40);
}

// 0x142363B20 (194B)
const char* StringTableLookupNoCase(const StrHashTable* tbl, const char* key) {
    const std::uint32_t start = tbl->mask & sstr_hash_14020bea0(key, 0, 0);
    std::uint32_t idx = start;
    for (;;) {
        const char* entry = tbl->slots[idx];
        if (entry == nullptr) {
            return nullptr;
        }
        if (_stricmp(entry, key) == 0) {
            return entry;
        }
        idx = tbl->mask & (idx + 1u);
        if (idx == start) {
            return nullptr;
        }
    }
}

// 0x1411F64D0 (188B)
std::uint32_t ObjAllocAppendBlock24(ObjAllocVec24* vec, std::uint32_t bytes4, const Block24* src) {
    const auto count = static_cast<std::uint32_t>((4ULL * bytes4) / 24ULL);
    std::uint32_t need = vec->len + count;
    if (need > vec->cap) {
        std::uint32_t grow = vec->grow;
        if (grow == 0) {
            if (need >= 10) {
                grow = 10;
                vec->grow = 10;
            } else {
                grow = need;
                for (std::uint32_t i = need & (need - 1); i != 0; i &= i - 1) {
                    grow = i;
                }
                if (grow == 0) {
                    grow = 1;
                }
            }
        }
        if (need % grow != 0) {
            need += grow - (need % grow);
        }
        obj_vec24_grow_1411f5db0(vec, need);
    }
    const std::uint32_t base = vec->len;
    for (std::uint32_t i = 0; i < count; ++i) {
        vec->items[base + i] = src[i];
    }
    vec->len = base + count;
    return base;
}

} // namespace wow::core
