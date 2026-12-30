#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {

namespace {

struct TactSsoStr {
    char* data;
    std::uint64_t len;
    std::int64_t cap_or_flag;
    char inline_buf[16];

    void init_inline() {
        data = inline_buf;
        len = 0;
        cap_or_flag = static_cast<std::int64_t>(0x800000000000000FULL);
        inline_buf[0] = '\0';
    }
};

struct TactContainerCreateParams {
    const char* base_path;          // +0x00
    std::uint8_t read_only;         // +0x08
    std::uint8_t pad09[3];
    std::uint32_t max_archives;     // +0x0C
    std::uint32_t max_open;         // +0x10
    std::uint8_t create_if_missing; // +0x14
    std::uint8_t enable_lru;        // +0x15
    std::uint8_t pad16[2];
    std::uint64_t lru_opts[3];      // +0x18..+0x2F (a2[3..5])
    const char* lru_path;           // +0x30 (a2[6])
    std::size_t lru_path_len;       // +0x38 (a2[7])
    std::uint64_t pad40[3];
    const char* lru_tag;            // +0x58 (a2[11])
    std::size_t lru_tag_len;        // +0x60 (a2[12])
};

struct TactCreateLog {
    std::uint64_t reserved;
    const char* fmt;
    std::uint8_t* buf;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t level;
    std::uint32_t pad2C;
    const char* tag;
};

struct TactIndexVtable {
    std::uint64_t pad00[16];
    void (*set_callback)(void* self, void* cb, void* ctx); // +128
};

struct TactIndexObj {
    const TactIndexVtable* vtable;
};

struct TactHandlerVtable {
    std::uint64_t pad00[1];
    void (*post_init)(void* self); // +8
    void (*destroy)(void* self);   // +16
};

struct TactContainerObj {
    const TactHandlerVtable* vtable; // +0x00
    std::uint64_t pad08;             // +0x08
    TactIndexObj* index;             // +0x10 (16)
    std::uint32_t max_archives;      // +0x18 (24)
    std::uint32_t pad1C;             // +0x1C
    std::uint8_t storage[120];       // +0x20..+0x97 (32)
    std::uint8_t initialized;        // +0x98 (152)
    std::uint8_t pad99[3];
    std::uint32_t open_flags;        // +0x9C (156)
    std::uint8_t active;             // +0xA0 (160)
    std::uint8_t padA1[7];
    void* lru;                       // +0xA8 (168)
};
static_assert(sizeof(TactContainerObj) == 176, "TactContainerObj size");

struct TactContainerHooks {
    void (*str_reserve)(TactSsoStr* s, std::size_t new_len);
    void (*str_init_len)(TactSsoStr* s, const char* ptr, std::size_t len);
    void (*str_free)(void* ptr, const char* tag, std::uint32_t flags);
    std::uint32_t (*get_io_ctx)();
    std::uint32_t (*bind_index)(TactIndexObj** out_idx, const char* base_path,
                                std::uint32_t flags, std::uint64_t max_bytes,
                                std::uint32_t shard_bits, std::uint32_t io_ctx);
    bool (*index_exists)(const char* base_path);
    const char* (*index_err_str)(std::uint32_t err);
    void (*remove_dir)(const char* path, std::uint64_t flags);
    void* (*alloc_obj)(std::size_t size, std::uint32_t align, const char* file,
                       std::uint32_t hash, std::uint32_t line);
    std::uint32_t (*get_gdi_pool)();
    void (*init_storage)(void* storage, std::uint32_t pool, const char* base_path,
                         std::uint32_t max_open, std::uint32_t shard_bits, std::uint8_t read_only);
    void* index_callback;
    bool (*open_archives)(TactContainerObj* obj);
    void* (*init_lru)(void* mem, const void* lru_opts);
    void (*destroy_lru)(void** lru_ptr);
    std::uint32_t (*lru_open)(void* lru, std::uint64_t flags);
    const char* (*tact_err_str)(std::uint32_t err);
    void (*log_header)(TactCreateLog* s, const char* file, std::uint64_t line);
    TactCreateLog* (*log_str)(TactCreateLog* s, const char* val);
    TactCreateLog* (*log_int)(TactCreateLog* s, std::uint32_t val);
    void (*log_end)(TactCreateLog* s);
    void (*log_flush)(TactCreateLog* s);
    const TactHandlerVtable* handler_vtbl;
};

static TactContainerHooks g_hooks = {};

static constexpr const char kContainerFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";

static std::uint32_t fnv1a_container_file() {
    std::uint32_t h = 2166136261u;
    for (std::size_t i = 0; kContainerFile[i] != '\0'; ++i) {
        h = (h ^ static_cast<std::uint8_t>(kContainerFile[i])) * 16777619u;
    }
    return h;
}

static TactContainerObj** fail_create(TactContainerObj** out, int* out_err, int code,
                                      const char* msg, std::uint64_t line) {
    std::uint8_t buf[528] = {};
    TactCreateLog log = { 0, msg, buf, 512, 0, 4, 0, "ContainerHandler" };
    g_hooks.log_header(&log, kContainerFile, line);
    g_hooks.log_end(&log);
    g_hooks.log_flush(&log);
    if (out_err) {
        *out_err = code;
    }
    *out = nullptr;
    return out;
}

} // namespace

// 0x142148F10 (526B) - tact_container::ContainerHandler::Create
TactContainerObj** tact_container_create(TactContainerObj** out,
                                         const TactContainerCreateParams* params,
                                         int* out_err) {
    const char* base = params->base_path;
    if (!base) {
        return fail_create(out, out_err, 2, "no 'BasePath' specified", 190);
    }
    const std::size_t base_len = std::strlen(base);
    if (base_len > 256u) {
        return fail_create(out, out_err, 2, "base path too long", 197);
    }
    if (params->max_archives - 1u > 1022u) {
        return fail_create(out, out_err, 2, "invalid maxArchives", 204);
    }
    if (!params->max_open) {
        return fail_create(out, out_err, 2, "invalid maxOpenArchives", 211);
    }

    TactSsoStr parent_dir = {};
    parent_dir.init_inline();
    g_hooks.str_reserve(&parent_dir, base_len);
    if (base_len) {
        std::memmove(parent_dir.data, base, base_len);
    }
    parent_dir.data[base_len] = '\0';
    parent_dir.len = base_len;
    if (base_len) {
        std::size_t i = base_len - 1;
        while (parent_dir.data[i] != '/') {
            if (i == 0) {
                i = base_len;
                break;
            }
            --i;
        }
        if (i < base_len) {
            parent_dir.data[i] = '\0';
            parent_dir.len = i;
        }
    }

    std::uint32_t open_flags = 16u;
    if (!params->read_only) {
        open_flags = params->create_if_missing ? 9u : 0u;
    }
    const std::uint64_t max_bytes = static_cast<std::uint64_t>(params->max_archives) << 30;
    TactIndexObj* idx = nullptr;
    std::uint32_t err = g_hooks.bind_index(&idx, base, open_flags, max_bytes, 30u, g_hooks.get_io_ctx());
    if (err && !params->read_only && params->create_if_missing && !g_hooks.index_exists(base)) {
        err = g_hooks.bind_index(&idx, base, open_flags | 2u, max_bytes, 30u, g_hooks.get_io_ctx());
    }

    if (err) {
        std::uint8_t buf[528] = {};
        TactCreateLog log = {
            0, "failed to bind Container index at '%s': %d (%s)", buf, 512, 0, 4, 0, "ContainerHandler"
        };
        g_hooks.log_header(&log, kContainerFile, 262);
        TactCreateLog* s1 = g_hooks.log_str(&log, base);
        TactCreateLog* s2 = g_hooks.log_int(s1, err);
        g_hooks.log_str(s2, g_hooks.index_err_str(err));
        g_hooks.log_end(&log);
        g_hooks.log_flush(&log);
        if (err == 2u || err == 5u) {
            g_hooks.remove_dir(parent_dir.data, 0u);
        }
        if (out_err) {
            *out_err = (err == 11u) ? 27 : 1;
        }
        *out = nullptr;
    } else {
        auto* obj = static_cast<TactContainerObj*>(
            g_hooks.alloc_obj(sizeof(TactContainerObj), 11u, kContainerFile, fnv1a_container_file(), 274u));
        if (obj) {
            obj->vtable = g_hooks.handler_vtbl;
            obj->pad08 = 0;
            obj->index = idx;
            obj->max_archives = params->max_archives;
            g_hooks.init_storage(obj->storage, g_hooks.get_gdi_pool(), base,
                                 params->max_open, 30u, params->read_only);
            obj->initialized = 1;
            obj->open_flags = open_flags;
            obj->active = 1;
            obj->lru = nullptr;
            obj->vtable->post_init(obj);
        }
        obj->index->vtable->set_callback(obj->index, g_hooks.index_callback, obj);

        if (g_hooks.open_archives(obj)) {
            g_hooks.remove_dir(parent_dir.data, 0u);
            if (out_err) {
                *out_err = 1;
            }
            *out = nullptr;
            obj->vtable->destroy(obj);
        } else {
            if (params->enable_lru && params->lru_tag_len) {
                struct LruCfg {
                    std::uint64_t opts[3];
                    TactSsoStr path;
                    TactSsoStr tag;
                } cfg = {};
                std::memcpy(cfg.opts, params->lru_opts, sizeof(cfg.opts));
                g_hooks.str_init_len(&cfg.path, params->lru_path, params->lru_path_len);
                g_hooks.str_init_len(&cfg.tag, params->lru_tag, params->lru_tag_len);
                if (!cfg.path.len) {
                    g_hooks.str_reserve(&cfg.path, base_len);
                    if (base_len) {
                        std::memmove(cfg.path.data, base, base_len);
                    }
                    cfg.path.data[base_len] = '\0';
                    cfg.path.len = base_len;
                }
                void* lru_mem = g_hooks.alloc_obj(168u, 11u, kContainerFile, fnv1a_container_file(), 291u);
                void* lru = lru_mem ? g_hooks.init_lru(lru_mem, &cfg) : nullptr;
                void* old_lru = obj->lru;
                obj->lru = lru;
                if (old_lru) {
                    g_hooks.destroy_lru(&obj->lru);
                    lru = obj->lru;
                }
                const std::uint32_t lru_err = g_hooks.lru_open(lru, 0u);
                if (lru_err) {
                    void* clear = obj->lru;
                    obj->lru = nullptr;
                    if (clear) {
                        g_hooks.destroy_lru(&obj->lru);
                    }
                    std::uint8_t buf[528] = {};
                    TactCreateLog log = {
                        0, "failed to initialize LRU tracking (%s), proceeding without",
                        buf, 512, 0, 3, 0, "ContainerHandler"
                    };
                    g_hooks.log_header(&log, kContainerFile, 297);
                    g_hooks.log_str(&log, g_hooks.tact_err_str(lru_err));
                    g_hooks.log_end(&log);
                    g_hooks.log_flush(&log);
                }
                if (cfg.tag.cap_or_flag >= 0) {
                    g_hooks.str_free(cfg.tag.data, ".D", 0xFFFFFFFAu);
                }
                if (cfg.path.cap_or_flag >= 0) {
                    g_hooks.str_free(cfg.path.data, ".D", 0xFFFFFFFAu);
                }
            }
            *out = obj;
        }
    }

    if (parent_dir.cap_or_flag >= 0) {
        g_hooks.str_free(parent_dir.data, ".D", 0xFFFFFFFAu);
    }
    return out;
}

} // namespace wow::data
