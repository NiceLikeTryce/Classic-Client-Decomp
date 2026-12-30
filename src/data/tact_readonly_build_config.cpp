#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow::data {

namespace {

struct TactKeyHash24 {
    std::uint8_t bytes[24];
};
static_assert(sizeof(TactKeyHash24) == 24, "TactKeyHash24 size mismatch");

struct TactLogCbVtable {
    void (*warn)(void* self, const char* msg);
    void (*error)(void* self, const char* msg);
    void (*reserved)(void* self);
    void (*info)(void* self, const char* msg, const void* key);
};

struct TactLogCallback {
    const TactLogCbVtable* vtable;
};

struct TactReadOnlyConfigSpec {
    std::uint8_t pad0[0x28];
    std::uint8_t plain_data_mode;   // +0x28
};
static_assert(offsetof(TactReadOnlyConfigSpec, plain_data_mode) == 0x28, "plain_data_mode offset");

struct TactReadOnlyClient {
    std::uint8_t pad0[0x18];           // +0x00..+0x17
    TactLogCallback* log_cb;           // +0x18
    std::uint8_t pad20[0x30];          // +0x20..+0x4F
    TactKeyHash24 root_key;            // +0x50..+0x67
    std::uint8_t build_cfg_key[24];    // +0x68..+0x7F
    void* build_cfg_buf;               // +0x80
    std::uint64_t build_cfg_size;      // +0x88
    TactKeyHash24 encoding_ekey;       // +0x90..+0xA7
    TactKeyHash24 encoding_ckey;       // +0xA8..+0xBF
    std::uint64_t encoding_ckey_size;  // +0xC0
    std::uint64_t encoding_ekey_size;  // +0xC8
    std::uint8_t padD0[0x18];          // +0xD0..+0xE7
    std::uint8_t cdn_path[16];         // +0xE8..+0xF7
    std::uint8_t plain_data_mode;      // +0xF8
};
static_assert(offsetof(TactReadOnlyClient, log_cb) == 0x18, "log_cb offset");
static_assert(offsetof(TactReadOnlyClient, root_key) == 0x50, "root_key offset");
static_assert(offsetof(TactReadOnlyClient, build_cfg_buf) == 0x80, "build_cfg_buf offset");
static_assert(offsetof(TactReadOnlyClient, encoding_ekey) == 0x90, "encoding_ekey offset");
static_assert(offsetof(TactReadOnlyClient, encoding_ckey_size) == 0xC0, "encoding_ckey_size offset");
static_assert(offsetof(TactReadOnlyClient, plain_data_mode) == 0xF8, "plain_data_mode offset");

struct TactBuildConfigHooks {
    std::uint32_t (*fetch_text)(const char* kind, const void* path, const void* key, void** out_buf, std::uint64_t* out_size, int flags);
    bool (*parse_config)(const void* buf, std::uint64_t size);
    std::uint64_t (*count_key)(const void* buf, const char* key);
    int (*get_hash_key)(const void* buf, std::uint64_t size, const char* key, TactKeyHash24* out_key);
    int (*get_hash_pair)(const void* buf, std::uint64_t count, TactKeyHash24* out_pair);
    int (*get_encoding_sizes)(const void* buf, std::uint64_t count, const char** out_fields, std::size_t cap);
    bool (*parse_u64)(std::uint64_t* out_val, const char* str);
    void (*log_warning)(int level, const char* fmt, int arg, const void* key);
    void (*free_buf)(void* buf);
};

// 0x142137BF0 (1709B) - ReadOnlyClientHandler::FetchBuildConfiguration
std::uint32_t tact_readonly_fetch_build_config(TactReadOnlyClient* self, const TactReadOnlyConfigSpec* spec,
                                               const TactBuildConfigHooks& hooks) {
    self->plain_data_mode = spec->plain_data_mode;
    void* buf = nullptr;
    std::uint64_t buf_size = 0;

    if (self->log_cb != nullptr) {
        self->log_cb->vtable->info(self->log_cb, "build configuration", self->build_cfg_key);
    }

    std::uint32_t rc = hooks.fetch_text("build config", self->cdn_path, self->build_cfg_key, &buf, &buf_size, 0);
    if (rc != 0) {
        if (self->log_cb != nullptr) {
            self->log_cb->vtable->error(self->log_cb, "failed fetching the build configuration file");
        }
        if (buf != nullptr) {
            hooks.free_buf(buf);
        }
        return rc;
    }

    if (!hooks.parse_config(buf, buf_size)) {
        if (self->log_cb != nullptr) {
            self->log_cb->vtable->error(self->log_cb, "invalid CDN configuration file");
        }
        hooks.free_buf(buf);
        return 16u;
    }

    std::uint64_t root_count = hooks.count_key(buf, "root");
    if (root_count == 0) {
        if (self->log_cb != nullptr) {
            self->log_cb->vtable->error(self->log_cb, "no 'root' key in build configuration");
        }
        hooks.free_buf(buf);
        return 16u;
    }
    if (root_count > 1) {
        if (self->log_cb != nullptr) {
            self->log_cb->vtable->error(self->log_cb, "multiple 'root' keys in build configuration");
        }
        hooks.free_buf(buf);
        return 16u;
    }

    TactKeyHash24 root_hash{};
    if (hooks.get_hash_key(buf, buf_size, "root", &root_hash) == -1) {
        if (self->log_cb != nullptr) {
            self->log_cb->vtable->error(self->log_cb, "bad 'root' key in build configuration");
        }
        hooks.free_buf(buf);
        return 16u;
    }
    self->root_key = root_hash;

    std::uint64_t enc_count = hooks.count_key(buf, "encoding");
    if (enc_count == 0) {
        if (!self->plain_data_mode && self->log_cb != nullptr) {
            self->log_cb->vtable->warn(self->log_cb, "no 'encoding' key in build configuration, selecting plain-data mode");
        }
        self->plain_data_mode = 1;
    } else if (enc_count != 2) {
        if (self->log_cb != nullptr) {
            self->log_cb->vtable->warn(self->log_cb, "unexpected number of 'encoding' keys in build configuration (should be exactly 2)");
        }
        self->plain_data_mode = 1;
    } else {
        TactKeyHash24 enc_pair[2]{};
        if (hooks.get_hash_pair(buf, 2u, enc_pair) == -1) {
            if (self->log_cb != nullptr) {
                self->log_cb->vtable->warn(self->log_cb, "bad 'encoding' key in build configuration");
            }
            self->plain_data_mode = 1;
        } else {
            self->encoding_ckey = enc_pair[0];
            self->encoding_ekey = enc_pair[1];

            std::uint64_t enc_size_count = hooks.count_key(buf, "encoding-size");
            if (enc_size_count == 0) {
                hooks.log_warning(3, "missing encoding table sizes in build configuration '%s'", 0, self->build_cfg_key);
                self->encoding_ckey_size = 0;
                self->encoding_ekey_size = 0;
            } else if (enc_size_count != 2) {
                hooks.log_warning(4, "unexpected number of fields in 'encoding-size' (%d) in build configuration '%s' (should be exactly 2)",
                                  static_cast<int>(enc_size_count), self->build_cfg_key);
                hooks.free_buf(buf);
                return 16u;
            } else {
                const char* fields[20]{};
                if (hooks.get_encoding_sizes(buf, 2u, fields, 128u) != 1) {
                    hooks.log_warning(4, "error getting encoding table size field from build configuration '%s'", 0, self->build_cfg_key);
                    hooks.free_buf(buf);
                    return 16u;
                }
                std::uint64_t ckey_sz = 0;
                std::uint64_t ekey_sz = 0;
                if (!hooks.parse_u64(&ckey_sz, fields[0]) || !hooks.parse_u64(&ekey_sz, fields[1])) {
                    hooks.log_warning(4, "invalid field 'encoding-size' in build configuration '%s'", 0, self->build_cfg_key);
                    hooks.free_buf(buf);
                    return 16u;
                }
                self->encoding_ckey_size = ckey_sz;
                self->encoding_ekey_size = ekey_sz;
            }
        }
    }

    void* old_buf = self->build_cfg_buf;
    self->build_cfg_buf = buf;
    if (old_buf != nullptr) {
        hooks.free_buf(old_buf);
    }
    self->build_cfg_size = buf_size;
    return 0u;
}

} // namespace

} // namespace wow::data
