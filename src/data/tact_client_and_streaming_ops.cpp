#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::data {
namespace {

struct TactSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(TactSmallStr) == 0x28, "TactSmallStr size");

struct TactStrVec {
    TactSmallStr* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct TactLogBuf {
    std::uint64_t a0;
    const char* fmt;
    std::uint8_t* dst;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t level;
    std::int32_t pad2c;
    const char* tag;
    std::uint8_t buf[560];
};

struct TactRefVtbl {
    void (*dtor)(void* self, std::int32_t del);
    void (*add_ref)(void* self);
    void (*release)(void* self);
    void* fn18[3];
    std::uint32_t (*stream_req)(void* self, void* a, const void* key, std::uint64_t size, std::int32_t kind, void* ctx);
};

struct TactRefObj {
    TactRefVtbl* vtbl;
    volatile long refs;
};

struct TactSharedCtrl {
    void (*dtor)(TactSharedCtrl* self, std::int32_t del);
    void (*release_obj)(TactSharedCtrl* self);
    volatile long strong;
    volatile long weak;
};

struct TactSharedPtr {
    void* ptr;
    TactSharedCtrl* ctrl;
};

struct TactDownloadInit {
    void* base_url;
    std::uint8_t pad08[0xC8];
    const char* tag_ptr;
    std::uint64_t tag_len;
    std::uint8_t pade0[0x18];
    TactSharedPtr task_ctx;
};
static_assert(offsetof(TactDownloadInit, tag_ptr) == 0xD0, "TactDownloadInit::tag_ptr");
static_assert(offsetof(TactDownloadInit, task_ctx) == 0xF8, "TactDownloadInit::task_ctx");

struct TactDownloadHandler {
    void* vtbl;
    std::uint64_t refs;
    std::uint8_t url[136];
    std::uint8_t pad98[0x48];
    TactSmallStr tag_str;
    void* task;
};
static_assert(offsetof(TactDownloadHandler, url) == 0x10, "TactDownloadHandler::url");
static_assert(offsetof(TactDownloadHandler, tag_str) == 0xE0, "TactDownloadHandler::tag_str");
static_assert(offsetof(TactDownloadHandler, task) == 0x108, "TactDownloadHandler::task");
static_assert(sizeof(TactDownloadHandler) == 272, "TactDownloadHandler size");

struct TactInstallEntry {
    TactInstallEntry* next;
    TactInstallEntry* prev;
    TactSmallStr name;
    const char* key_id;
    std::uint8_t pad40[0x21];
    std::uint8_t k1[24];
    std::uint8_t pad79[0x18];
    std::uint8_t k2[24];
    std::uint8_t pada9[0x18];
    std::uint8_t k3[24];
    std::uint8_t padd9[0xD7];
    TactSmallStr label;
};
static_assert(offsetof(TactInstallEntry, name) == 0x10, "TactInstallEntry::name");
static_assert(offsetof(TactInstallEntry, key_id) == 0x38, "TactInstallEntry::key_id");
static_assert(offsetof(TactInstallEntry, k1) == 0x61, "TactInstallEntry::k1");
static_assert(offsetof(TactInstallEntry, k2) == 0x91, "TactInstallEntry::k2");
static_assert(offsetof(TactInstallEntry, k3) == 0xC1, "TactInstallEntry::k3");
static_assert(offsetof(TactInstallEntry, label) == 0x1B0, "TactInstallEntry::label");

struct TactInstallList {
    std::uint8_t pad00[0x100];
    TactInstallEntry head;
    std::uint64_t count;
};
static_assert(offsetof(TactInstallList, head) == 0x100, "TactInstallList::head");

struct TactInstallInfo {
    std::uint8_t pad00[0x28];
    std::uint8_t k1[24];
    std::uint8_t k2[24];
    std::uint8_t k3[24];
    std::uint8_t pad70[0x20];
    TactSmallStr label;
};
static_assert(offsetof(TactInstallInfo, k1) == 0x28, "TactInstallInfo::k1");
static_assert(offsetof(TactInstallInfo, k2) == 0x40, "TactInstallInfo::k2");
static_assert(offsetof(TactInstallInfo, k3) == 0x58, "TactInstallInfo::k3");
static_assert(offsetof(TactInstallInfo, label) == 0x90, "TactInstallInfo::label");

struct TactStreamingComp {
    std::uint8_t pad00[0x28];
    TactRefObj* config_handler;
};
static_assert(offsetof(TactStreamingComp, config_handler) == 0x28, "TactStreamingComp::config_handler");

struct TactStreamingInit {
    std::uint8_t pad00[0x10];
    struct {
        std::uint8_t pad00[0x10];
        TactRefObj* io;
    }* a;
    struct {
        std::uint8_t pad00[0x70];
        TactRefObj* net;
    }* b;
};

struct TactPsvField {
    void* vtbl;
    TactSmallStr name;
    std::int32_t required;
    std::int32_t pad34;
    std::uint8_t present;
    std::uint8_t pad39[7];
    TactSmallStr def_val;
    std::int32_t offset;
};
static_assert(offsetof(TactPsvField, name) == 0x08, "TactPsvField::name");
static_assert(offsetof(TactPsvField, required) == 0x30, "TactPsvField::required");
static_assert(offsetof(TactPsvField, present) == 0x38, "TactPsvField::present");
static_assert(offsetof(TactPsvField, def_val) == 0x40, "TactPsvField::def_val");
static_assert(offsetof(TactPsvField, offset) == 0x68, "TactPsvField::offset");

struct TactPsvTable {
    std::uint8_t pad00[0xA8];
    std::uint8_t fields_vec[32];
};

struct TactKey24 {
    std::uint8_t size;
    std::uint8_t bytes[23];
};
static_assert(sizeof(TactKey24) == 0x18, "TactKey24 size");

struct TactClientIoVtbl {
    void* fn00[3];
    void (*submit)(void* self, std::uint32_t* out, void* req);
};

struct TactClientHandler {
    std::uint8_t pad00[0x10];
    std::uint8_t ctx10[0x40];
    void* io;
    std::uint8_t pad58[0x40];
    std::uint8_t ctx98[0x128];
    TactKey24 im_key;
    std::uint8_t pad1d8[0x30];
    TactKey24 dm_key;
    std::uint8_t pad220[0x60];
    TactKey24 cfg_im_key;
    std::uint8_t pad298[0x30];
    TactKey24 enc_key;
    std::uint8_t pad2e0[0x38];
    std::uint64_t enc_size;
    std::uint64_t im_size;
    std::uint8_t pad328[0x248];
    std::uint64_t manifest_mgr;
};
static_assert(offsetof(TactClientHandler, io) == 0x50, "TactClientHandler::io");
static_assert(offsetof(TactClientHandler, im_key) == 0x1C0, "TactClientHandler::im_key");
static_assert(offsetof(TactClientHandler, dm_key) == 0x208, "TactClientHandler::dm_key");
static_assert(offsetof(TactClientHandler, cfg_im_key) == 0x280, "TactClientHandler::cfg_im_key");
static_assert(offsetof(TactClientHandler, enc_key) == 0x2C8, "TactClientHandler::enc_key");
static_assert(offsetof(TactClientHandler, enc_size) == 0x318, "TactClientHandler::enc_size");
static_assert(offsetof(TactClientHandler, im_size) == 0x320, "TactClientHandler::im_size");
static_assert(offsetof(TactClientHandler, manifest_mgr) == 0x570, "TactClientHandler::manifest_mgr");

struct TactClientReq {
    std::uint8_t pad00[0xF8];
    std::uint32_t predownload_mask;
};

struct TactClientIoReq {
    std::int32_t op;
    TactKey24 key;
    std::uint64_t z0;
    std::uint64_t size;
    std::uint64_t z1;
    std::uint64_t z2;
    std::int32_t flags;
    std::int32_t pad4c;
    std::uint64_t z3;
};

using PbSmallStr = TactSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
using u64 = std::uint64_t; using u32 = std::uint32_t; using i32 = std::int32_t;
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_vec_clear_140213010(void* vec); // 0x140213C10
extern void tact_str_vec_parse_1403a0f70(TactStrVec* out, const TactSmallStr* src); // 0x1403A1B70
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void tact_vec_copy_140f89bb0(void* dst, const void* src); // 0x140F8A7B0
extern void tact_url_copy_14212b4b0(void* dst, const void* src); // 0x14212C0B0
extern bool tact_path_norm_142130750(char* path, std::int32_t is_base); // 0x142131350
extern void* tact_streaming_get_142132000(void* mgr); // 0x142132C00
extern std::uint32_t tact_open_enc_142133830(TactClientHandler* h, TactClientReq* req); // 0x142134430
extern const void* tact_install_find_142137f40(void* table, const char* flavor); // 0x142138B40
extern bool tact_psv_parse_val_142138a00(void* a, void* b, void* c, void* dst); // 0x142139600
extern void tact_psv_vec_push_1421392d0(void* vec, TactPsvField** item); // 0x142139ED0
extern TactInstallEntry** tact_install_prune_14213b6f0(TactInstallEntry** out, TactInstallEntry* first, TactInstallEntry* head, void* ctx); // 0x14213C2F0
extern void tact_install_entry_dtor_14213c310(void* entry); // 0x14213CF10
extern std::uint64_t tact_manifest_get_mgr_142170b50(std::uint64_t mgr); // 0x142171750
extern std::uint32_t tact_manifest_get_ekey_14217a0f0(std::uint64_t mgr, const TactKey24* ckey, std::uint64_t* z, TactKey24* out_ekey, std::uint64_t flag, std::uint64_t* one); // 0x14217ACF0
extern std::uint32_t tact_manifest_get_size_14217a100(std::uint64_t mgr, const TactKey24* ekey, std::uint64_t* out_size); // 0x14217AD00
extern void* tact_global_mgr_142182f30(); // 0x142183B30
extern TactRefObj** tact_config_handler_create_142184c40(TactRefObj** out, TactRefObj* pair[2], std::uint64_t zero); // 0x142185840
extern void tact_list_clear_1421bd830(void* list); // 0x1421BE430
extern void* tact_task_ctor_1421c0880(void* mem, TactSharedPtr* ctx); // 0x1421C1480
extern void tact_stream_task_dtor_1421c0a60(void* task); // 0x1421C1660
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_log_err_1421cd250(TactLogBuf* log, std::uint32_t err); // 0x1421CDE50

std::uint32_t fnv1a_tail_hash(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

std::uint32_t fnv1a_cstr_hash(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

void init_str(TactSmallStr* s) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
}

void set_str(TactSmallStr* s, const char* text, std::size_t len) {
    pb_str_reserve_1401feb10(s, len);
    std::memcpy(s->data, text, len);
    s->data[len] = '\0';
    s->len = len;
}

TactPsvField* alloc_psv_field(std::size_t sz, void* vtbl, const char* file) {
    auto* f = static_cast<TactPsvField*>(blz_alloc_tagged_14020a0e0(sz, 9, file, fnv1a_tail_hash(file + 1), 392));
    if (f != nullptr) {
        std::memset(f, 0, sz);
        f->vtbl = vtbl;
        init_str(&f->name);
        f->pad34 = -1;
        if (sz == 112) {
            init_str(&f->def_val);
            f->offset = -1;
        } else {
            f->offset = -1;
        }
    }
    return f;
}

void release_shared(TactSharedCtrl* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        ctrl->dtor(ctrl, 0);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            ctrl->release_obj(ctrl);
        }
    }
}

} // namespace

extern void* g_psv_str_vtbl_14290B3A0; // 0x14290BFA0
extern void* g_psv_vec_vtbl_14290B3E0; // 0x14290BFE0
extern void* g_dl_handler_vtbl_14291A428; // 0x14291B028

// 0x1421CC740 (268B)
TactDownloadHandler** TactDownloadHandlerCreate(TactDownloadHandler** out, const TactDownloadInit* init, std::uint32_t* out_err) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadHandler.cpp";
    auto* h = static_cast<TactDownloadHandler*>(
        blz_alloc_tagged_14020a0e0(sizeof(TactDownloadHandler), 11, kFile, fnv1a_tail_hash(kFile + 1), 128));
    if (h != nullptr) {
        std::memset(h, 0, sizeof(*h));
        h->vtbl = &g_dl_handler_vtbl_14291A428;
        init_str(&h->tag_str);
        reinterpret_cast<TactRefObj*>(h)->vtbl->add_ref(h);
    }
    if (init->base_url == nullptr) {
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "invalid base URL";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "DownloadHandler";
        w57b_LogBegin(&log, kFile, 132);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        if (out_err != nullptr) *out_err = 2;
        *out = nullptr;
        if (h != nullptr) {
            reinterpret_cast<TactRefObj*>(h)->vtbl->release(h);
        }
        return out;
    }
    tact_url_copy_14212b4b0(h->url, init);
    const std::uint64_t cap = h->tag_str.cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (init->tag_len > cap) {
        const std::uint64_t half = (h->tag_str.cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t next_cap = (cap + half < init->tag_len) ? init->tag_len : (cap + half);
        h->tag_str.cap_flags = (h->tag_str.cap_flags & 0x8000000000000000ULL) | next_cap;
        auto* buf = static_cast<char*>(
            w57a_AllocTagged(static_cast<std::uint32_t>(next_cap) + 1u, 11, ".D", fnv1a_cstr_hash(".D"), static_cast<std::int32_t>(0xFFFFFFFAu), 0));
        if (h->tag_str.len != static_cast<std::uint64_t>(-1)) {
            std::memcpy(buf, h->tag_str.data, h->tag_str.len + 1);
        }
        if (static_cast<std::int64_t>(h->tag_str.cap_flags) >= 0) {
            w57a_SMemFree(h->tag_str.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
        }
        h->tag_str.data = buf;
        h->tag_str.cap_flags &= 0x7FFFFFFFFFFFFFFFULL;
    }
    if (init->tag_len != 0) {
        std::memmove(h->tag_str.data, init->tag_ptr, init->tag_len);
    }
    h->tag_str.data[init->tag_len] = '\0';
    h->tag_str.len = init->tag_len;

    TactSharedPtr ctx{};
    if (init->task_ctx.ctrl != nullptr) {
        long cur = init->task_ctx.ctrl->strong;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&init->task_ctx.ctrl->strong, cur + 1, cur);
            if (prev == cur) {
                ctx = init->task_ctx;
                break;
            }
            cur = prev;
        }
    }
    void* tmem = blz_alloc_tagged_14020a0e0(152, 11, kFile, fnv1a_tail_hash(kFile + 1), 143);
    void* task = tmem ? tact_task_ctor_1421c0880(tmem, &ctx) : nullptr;
    void* old = h->task;
    h->task = task;
    if (old != nullptr) {
        tact_stream_task_dtor_1421c0a60(old);
        blz_free_sized_14020a260(old, 152);
    }
    if (out_err != nullptr) *out_err = 0;
    *out = h;
    release_shared(ctx.ctrl);
    return out;
}

// 0x142140940 (262B)
bool TactInstallInfoRefreshEntries(TactInstallList* list, const char* filter_name, void* table) {
    TactInstallEntry* ctx[3]{};
    const char* name_ref = filter_name;
    std::uint8_t dirty = 0;
    ctx[0] = reinterpret_cast<TactInstallEntry*>(&name_ref);
    ctx[1] = static_cast<TactInstallEntry*>(table);
    ctx[2] = reinterpret_cast<TactInstallEntry*>(&dirty);
    TactInstallEntry* out_it = nullptr;
    tact_install_prune_14213b6f0(&out_it, list->head.next, &list->head, ctx);
    for (TactInstallEntry* cur = out_it; cur != &list->head; ) {
        TactInstallEntry* next = cur->next;
        cur->prev->next = next;
        next->prev = cur->prev;
        tact_install_entry_dtor_14213c310(&cur->name);
        w57a_SMemFree(cur, ".?AU?$list_node@UInstallInfoEntry@tact@@@blz@@", static_cast<std::int32_t>(0xFFFFFFFAu));
        --list->count;
        cur = next;
    }
    for (TactInstallEntry* cur = list->head.next; cur != &list->head; cur = cur->next) {
        if (filter_name != nullptr) {
            const std::size_t flen = std::strlen(filter_name);
            const std::size_t cmp_len = (flen < cur->name.len) ? flen : cur->name.len;
            if ((cmp_len != 0 && std::memcmp(cur->name.data, filter_name, cmp_len) != 0) ||
                static_cast<std::uint32_t>(cur->name.len) != static_cast<std::uint32_t>(flen)) {
                continue;
            }
        }
        const auto* info = static_cast<const TactInstallInfo*>(tact_install_find_142137f40(table, cur->key_id));
        if (info == nullptr) {
            continue;
        }
        std::uint8_t changed = 0;
        if (cur->k1[0] != info->k1[0] || std::memcmp(cur->k1 + 1, info->k1 + 1, cur->k1[0]) != 0) {
            std::memcpy(cur->k1, info->k1, 24);
            changed = 1;
        }
        if (cur->k2[0] != info->k2[0] || std::memcmp(cur->k2 + 1, info->k2 + 1, cur->k2[0]) != 0) {
            std::memcpy(cur->k2, info->k2, 24);
            changed = 1;
        }
        if (cur->k3[0] != info->k3[0] || std::memcmp(cur->k3 + 1, info->k3 + 1, cur->k3[0]) != 0) {
            std::memcpy(cur->k3, info->k3, 24);
            changed = 1;
        }
        const std::size_t cmp_len = (info->label.len < cur->label.len) ? info->label.len : cur->label.len;
        if ((cmp_len != 0 && std::memcmp(cur->label.data, info->label.data, cmp_len) != 0) ||
            static_cast<std::uint32_t>(cur->label.len) != static_cast<std::uint32_t>(info->label.len)) {
            tact_str_assign_140200320(&cur->label, info->label.data, info->label.len);
            changed = 1;
        }
        dirty |= changed;
    }
    return dirty != 0;
}

// 0x1421BFD50 (256B)
std::uint32_t TactCreateStreamingComponent(TactStreamingComp* comp, const TactStreamingInit* init) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\CreateStreamingComponent.cpp";
    std::uint8_t scratch[520]{};
    if (init->a == nullptr || init->b == nullptr) {
        TactLogBuf log{};
        log.fmt = "invalid params in CreateStreamingComponent()";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "StreamingComponent";
        w57b_LogBegin(&log, kFile, 143);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 2;
    }
    if (comp->config_handler != nullptr) {
        return 0;
    }
    TactRefObj* pair[2]{};
    pair[1] = init->b->net;
    if (pair[1] != nullptr) pair[1]->vtbl->add_ref(pair[1]);
    pair[0] = init->a->io;
    if (pair[0] != nullptr) pair[0]->vtbl->add_ref(pair[0]);

    TactRefObj* created = nullptr;
    tact_config_handler_create_142184c40(&created, pair, 0);
    if (created != comp->config_handler) {
        if (comp->config_handler != nullptr) comp->config_handler->vtbl->release(comp->config_handler);
        comp->config_handler = created;
        if (created != nullptr) created->vtbl->add_ref(created);
    }
    if (created != nullptr) created->vtbl->release(created);
    std::uint32_t ret = 0;
    if (comp->config_handler == nullptr) {
        TactLogBuf log{};
        log.fmt = "failed to create config streaming handler";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "StreamingComponent";
        w57b_LogBegin(&log, kFile, 161);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        ret = 1;
    }
    if (pair[1] != nullptr) pair[1]->vtbl->release(pair[1]);
    if (pair[0] != nullptr) pair[0]->vtbl->release(pair[0]);
    return ret;
}

// 0x142139970 (268B)
void TactPsvRegisterHostConfigFields(TactPsvTable* tbl) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
    TactPsvField* f0 = alloc_psv_field(112, &g_psv_str_vtbl_14290B3A0, kFile);
    set_str(&f0->name, "Name", 4);
    f0->offset = 0;
    f0->required = 1;
    tact_psv_vec_push_1421392d0(tbl->fields_vec, &f0);

    TactPsvField* f1 = alloc_psv_field(112, &g_psv_str_vtbl_14290B3A0, kFile);
    set_str(&f1->name, "Path", 4);
    f1->offset = 40;
    f1->required = 1;
    tact_psv_vec_push_1421392d0(tbl->fields_vec, &f1);

    TactPsvField* f2 = alloc_psv_field(96, &g_psv_vec_vtbl_14290B3E0, kFile);
    set_str(&f2->name, "Hosts", 5);
    f2->offset = 120;
    f2->required = 1;
    tact_psv_vec_push_1421392d0(tbl->fields_vec, &f2);

    TactPsvField* f3 = alloc_psv_field(96, &g_psv_vec_vtbl_14290B3E0, kFile);
    set_str(&f3->name, "Servers", 7);
    f3->offset = 144;
    f3->required = 0;
    tact_psv_vec_push_1421392d0(tbl->fields_vec, &f3);

    TactPsvField* f4 = alloc_psv_field(112, &g_psv_str_vtbl_14290B3A0, kFile);
    set_str(&f4->name, "ConfigPath", 10);
    f4->offset = 80;
    f4->required = 0;
    tact_psv_vec_push_1421392d0(tbl->fields_vec, &f4);
}

// 0x142139570 (268B)
bool TactPsvDeserializeField(TactPsvField* field, void* a2, void* value, void* a4, std::uint8_t* record) {
    void* dst = record + field->offset;
    if (value != nullptr) {
        if (!tact_psv_parse_val_142138a00(a2, value, a4, dst)) {
            return false;
        }
        field->present = 1;
        return true;
    }
    TactStrVec tmp{};
    tact_str_vec_parse_1403a0f70(&tmp, &field->def_val);
    if (dst != &tmp) {
        tact_vec_clear_140213010(dst);
        tact_vec_copy_140f89bb0(dst, &tmp);
    }
    for (std::uint64_t i = 0; i < tmp.count; ++i) {
        if (static_cast<std::int64_t>(tmp.data[i].cap_flags) >= 0) {
            w57a_SMemFree(tmp.data[i].data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
        }
    }
    if (static_cast<std::int64_t>(tmp.cap_flags) >= 0) {
        w57a_SMemFree(tmp.data, ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    return true;
}

// 0x142136460 (271B)
std::uint32_t TactClientPredownload(TactClientHandler* h, TactClientReq* req) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
    const std::uint32_t mask = req->predownload_mask;
    if (mask == 0) {
        return 0;
    }
    std::uint8_t scratch[520]{};
    TactLogBuf log{};
    log.fmt = "Predownload";
    log.dst = scratch;
    log.cap = 512;
    log.level = 2;
    log.tag = "ClientHandler";
    w57b_LogBegin(&log, kFile, 1042);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);

    static constexpr const std::uint32_t kBits[4]{8u, 4u, 2u, 1u};
    TactKey24 dm_ekey{};
    TactKey24 im_ekey{};
    std::uint64_t dm_size = 0;
    std::uint64_t im_size = 0;
    for (int i = 0; i < 4; ++i) {
        const std::uint32_t bit = kBits[i];
        if ((bit & mask) == 0) {
            continue;
        }
        TactKey24 key{};
        std::uint64_t sz = 0;
        std::int32_t kind = 0;
        if (bit == 1u) {
            key = h->enc_key;
            sz = h->enc_size;
            kind = 4;
        } else if (bit == 2u) {
            key = dm_ekey;
            sz = dm_size;
            kind = 3;
        } else if (bit == 4u) {
            key = im_ekey;
            sz = im_size;
            kind = 5;
        } else if (bit == 8u) {
            key = h->im_key;
            sz = h->im_size;
            kind = 6;
        } else {
            continue;
        }
        if (key.size == 0 || sz == 0) {
            continue;
        }
        TactClientIoReq io_req{};
        io_req.op = 4;
        io_req.key = key;
        io_req.size = sz;
        io_req.flags = 1;
        std::uint32_t io_res[22]{};
        auto** vtbl = static_cast<TactClientIoVtbl**>(h->io);
        (*vtbl)->submit(h->io, io_res, &io_req);
        if (io_res[0] != 0) {
            void* mgr = tact_global_mgr_142182f30();
            void* slot = tact_streaming_get_142132000(mgr);
            TactRefObj* streamer = slot ? *static_cast<TactRefObj**>(slot) : nullptr;
            std::uint32_t err = 29;
            if (streamer != nullptr) {
                err = streamer->vtbl->stream_req(streamer, h->ctx98, &key, sz, kind, h->ctx10);
            } else {
                log = {};
                log.fmt = "streaming module not configured";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "ClientHandler";
                w57b_LogBegin(&log, kFile, 1171);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
            }
            if (err != 0 && kind != 6) {
                return err;
            }
        }
        if (kind == 4) {
            std::uint32_t err = tact_open_enc_142133830(h, req);
            if (err != 0) {
                log = {};
                log.fmt = "failed to create access component for pre-download 'encoding': %s";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "ClientHandler";
                w57b_LogBegin(&log, kFile, 1118);
                tact_log_err_1421cd250(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }
            const std::uint64_t mgr_val = tact_manifest_get_mgr_142170b50(h->manifest_mgr);
            std::uint64_t z = 0;
            std::uint64_t one = 1;
            err = tact_manifest_get_ekey_14217a0f0(mgr_val, &h->dm_key, &z, &dm_ekey, 1, &one);
            if (err != 0) {
                log = {};
                log.fmt = "failed to get the eKey of DM('%s'): %s";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "ClienHandler";
                w57b_LogBegin(&log, kFile, 1131);
                tact_log_key_1421cd220(&log, &h->dm_key);
                tact_log_err_1421cd250(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }
            err = tact_manifest_get_size_14217a100(mgr_val, &dm_ekey, &dm_size);
            if (err != 0) {
                log = {};
                log.fmt = "failed to get the size information of DM('%s'): %s";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "ClienHandler";
                w57b_LogBegin(&log, kFile, 1139);
                tact_log_key_1421cd220(&log, &dm_ekey);
                tact_log_err_1421cd250(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }
            z = 0;
            one = 1;
            err = tact_manifest_get_ekey_14217a0f0(mgr_val, &h->cfg_im_key, &z, &im_ekey, 1, &one);
            if (err != 0) {
                log = {};
                log.fmt = "failed to get eKey of IM('%s'): %s";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "ClienHandler";
                w57b_LogBegin(&log, kFile, 1146);
                tact_log_key_1421cd220(&log, &h->cfg_im_key);
                tact_log_err_1421cd250(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }
            err = tact_manifest_get_size_14217a100(mgr_val, &im_ekey, &im_size);
            if (err != 0) {
                log = {};
                log.fmt = "failed to get the size information of DM('%s'): %s";
                log.dst = scratch;
                log.cap = 512;
                log.level = 4;
                log.tag = "ClienHandler";
                w57b_LogBegin(&log, kFile, 1152);
                tact_log_key_1421cd220(&log, &im_ekey);
                tact_log_err_1421cd250(&log, err);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return err;
            }
        }
    }
    return 0;
}

// 0x142131240 (270B)
char* TactPathOpsCombineNormalized(char* dst, const char* base_path, const char* rel_path) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\src\\PathOps.cpp";
    const std::size_t base_len = std::strlen(base_path);
    const std::size_t rel_len = std::strlen(rel_path);
    std::size_t total = base_len + rel_len + 1;
    if (base_len != 0 && base_path[base_len - 1] != '/') {
        ++total;
    }
    std::uint8_t scratch[520]{};
    if (total > 260) {
        TactLogBuf log{};
        log.fmt = "Maximum path length exceeded: %d > %d";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "PathOps";
        w57b_LogBegin(&log, kFile, 182);
        tact_log_i64_1403ddeb0(&log, total);
        tact_log_u32_1403ddbc0(&log, 260);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return nullptr;
    }
    if (rel_path[0] == '/' || rel_path[0] == '\\' ||
        (rel_len > 2 && rel_path[1] == ':' && (rel_path[2] == '/' || rel_path[2] == '\\'))) {
        TactLogBuf log{};
        log.fmt = "path is not absolute path: %s";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "PathOps";
        w57b_LogBegin(&log, kFile, 190);
        tact_log_str_1403ddda0(&log, rel_path);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return nullptr;
    }
    std::memcpy(dst, base_path, base_len);
    dst[base_len] = '\0';
    if (!tact_path_norm_142130750(dst, 1)) {
        TactLogBuf log{};
        log.fmt = "basepath normalization failed: %s";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "PathOps";
        w57b_LogBegin(&log, kFile, 198);
        tact_log_str_1403ddda0(&log, base_path);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return nullptr;
    }
    if (rel_len != 0) {
        const std::size_t cur_len = std::strlen(dst);
        std::size_t ins = cur_len;
        if (cur_len != 0 && (cur_len > 1 || dst[0] != '/')) {
            dst[cur_len] = '/';
            ins = cur_len + 1;
        }
        std::memcpy(dst + ins, rel_path, rel_len);
        dst[ins + rel_len] = '\0';
        char* part = dst + cur_len;
        if (!tact_path_norm_142130750(part, 0)) {
            TactLogBuf log{};
            log.fmt = "path normalization failed: %s";
            log.dst = scratch;
            log.cap = 512;
            log.level = 4;
            log.tag = "PathOps";
            w57b_LogBegin(&log, kFile, 215);
            tact_log_str_1403ddda0(&log, part);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return nullptr;
        }
        const std::size_t out_len = std::strlen(dst);
        if (out_len != 0 && dst[out_len - 1] == '/') {
            dst[out_len - 1] = '\0';
        }
    }
    return dst;
}

} // namespace wow::data
