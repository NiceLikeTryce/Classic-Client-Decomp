#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {

namespace {

struct TactStrEntry {
    const char* data;               // +0x00
    std::uint64_t len;              // +0x08
    std::uint8_t pad10[0x18];       // +0x10..+0x27
};
static_assert(sizeof(TactStrEntry) == 40, "TactStrEntry size");

struct TactStrVec {
    TactStrEntry* items;            // +0x00
    std::uint64_t count;            // +0x08
};

struct TactSubNode {
    std::uint64_t pad00;            // +0x00
    TactSubNode* next;              // +0x08 (8)
    const char* name;               // +0x10 (16)
    std::uint64_t name_len;         // +0x18 (24)
    std::uint8_t pad20[0x18];       // +0x20..+0x37
    std::uint64_t key_id;           // +0x38 (56)
    std::uint8_t pad40[0x39];       // +0x40..+0x78
    std::uint8_t ekey_len;          // +0x79 (121)
    std::uint8_t ekey[15];          // +0x7A..+0x88 (122..136)
    std::uint8_t ekey_tail[8];      // +0x89..+0x90 (137..144)
};
static_assert(offsetof(TactSubNode, ekey_len) == 121, "ekey_len");
static_assert(offsetof(TactSubNode, ekey_tail) == 137, "ekey_tail");

struct TactSubManager {
    std::uint8_t pad00[0x100];      // +0x00..+0xFF
    std::uint8_t sentinel[8];       // +0x100 (256)
    TactSubNode* head;              // +0x108 (264)
};

struct TactKeyringSso {
    char* data;
    std::uint64_t len;
    std::int64_t cap_or_flag;
    char inline_buf[16];
};

struct TactKeyId {
    std::uint8_t len;
    std::uint8_t bytes[23];
};
static_assert(sizeof(TactKeyId) == 24, "TactKeyId size");

struct TactKeyValue {
    std::uint8_t len;
    std::uint8_t bytes[23];
};
static_assert(sizeof(TactKeyValue) == 24, "TactKeyValue size");

struct TactKeyLog {
    std::uint64_t reserved;
    const char* fmt;
    std::uint8_t* buf;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t level;
    std::uint32_t pad2C;
    const char* tag;
};

struct PsvFieldVec {
    const char** items;             // stride 32 (4 qwords)
    std::uint64_t count;
};

struct PruneEntry {
    std::uint32_t key_lo0;          // +0x00
    std::uint32_t key_lo1;          // +0x04
    std::uint32_t key_hi;           // +0x08
};
static_assert(sizeof(PruneEntry) == 12, "PruneEntry size");

struct PruneShard {
    std::uint8_t pad00[0x78];       // +0x00..+0x77
    PruneEntry* entries;            // +0x78 (120)
    std::uint64_t count;            // +0x80 (128)
    std::uint8_t pad88[0x18];       // +0x88..+0x9F
    std::uint8_t lock[8];           // +0xA0 (160)
};
static_assert(sizeof(PruneShard) == 168, "PruneShard size");

struct PruneContainer {
    std::uint64_t shard_count;      // +0x00
    std::uint8_t pad08[0x60];       // +0x08..+0x67
    PruneShard* shards;             // +0x68 (104 = 13*8)
};

struct TactKeyringHooks {
    void (*assign_str_vec)(TactStrVec* dst, const TactStrVec* src);
    const std::uint8_t* (*find_sub_record)(std::uint64_t table, std::uint64_t key_id);
    void (*stream_getline)(void* stream, TactKeyringSso* out, char delim);
    void (*str_reserve)(TactKeyringSso* s, std::size_t new_len);
    void (*str_move_assign)(TactKeyringSso* src, TactKeyringSso* dst);
    void (*str_free)(void* ptr, const char* tag, std::uint32_t flags);
    bool (*parse_key_line)(void* kr, const char* line, std::size_t len,
                           TactKeyId* out_id, TactKeyValue* out_val);
    void (*hmac_md5)(const std::uint8_t* key, std::uint32_t key_len,
                     const std::uint8_t* data, std::uint32_t data_len,
                     std::uint8_t* out_digest);
    bool (*add_key)(void* kr, const TactKeyId* id_and_val);
    void (*log_header)(TactKeyLog* s, const char* file, std::uint64_t line);
    void (*log_int)(TactKeyLog* s, std::uint32_t val);
    void (*log_uint)(TactKeyLog* s, std::uint32_t val);
    void (*log_end)(TactKeyLog* s);
    void (*log_flush)(TactKeyLog* s);
    void (*psv_copy_assign)(void* dst, const void* src);
    void* (*psv_append_entry)(PsvFieldVec* vec, const char* key);
    void (*lock_shard)(std::uint8_t* lock);
    void (*unlock_shard)(std::uint8_t* lock);
};

static TactKeyringHooks g_hooks = {};

static bool is_ws(char c) {
    return c == ' ' || static_cast<std::uint8_t>(c - 9) <= 4u;
}

static bool stream_eof_or_fail(const void* stream) {
    const auto* vtbl_ptr = *reinterpret_cast<const std::int32_t* const*>(stream);
    const std::int32_t off = vtbl_ptr[1];
    const auto* state = reinterpret_cast<const std::uint32_t*>(
        static_cast<const std::uint8_t*>(stream) + off + 16);
    return (*state & 2u) != 0u;
}

static void log_keyring_msg(const char* fmt, std::uint64_t line, bool has_arg,
                            bool is_unsigned, std::uint32_t arg) {
    std::uint8_t buf[512] = {};
    TactKeyLog log = { 0, fmt, buf, 512, 0, 4, 0, "KeyRing" };
    g_hooks.log_header(
        &log,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Keyring.cpp",
        line);
    if (has_arg) {
        if (is_unsigned) {
            g_hooks.log_uint(&log, arg);
        } else {
            g_hooks.log_int(&log, arg);
        }
    }
    g_hooks.log_end(&log);
    g_hooks.log_flush(&log);
}

static bool prune_key_less(const std::uint8_t* key_rec, const std::uint8_t be_hash[4]) {
    const std::uint8_t len = key_rec[0];
    if (len == 4u) {
        for (int i = 0; i < 4; ++i) {
            if (key_rec[1 + i] != be_hash[i]) {
                return key_rec[1 + i] < be_hash[i];
            }
        }
        return false;
    }
    const std::uint8_t cmp_len = (len < 4u) ? len : 4u;
    const int d = std::memcmp(key_rec + 1, be_hash, cmp_len);
    if (d != 0) {
        return d < 0;
    }
    return len < 4u;
}

} // namespace

// 0x14213B371 (532B) - tact::AssignStringPairVecIfChanged
bool tact_assign_string_vec_if_changed(TactStrVec* dst, const TactStrVec* src) {
    if (dst->count == src->count) {
        bool same = true;
        for (std::uint64_t i = 0; i < dst->count; ++i) {
            const TactStrEntry& a = dst->items[i];
            const TactStrEntry& b = src->items[i];
            const std::size_t cmp_len = (b.len < a.len) ? b.len : a.len;
            if ((cmp_len && std::memcmp(a.data, b.data, cmp_len) != 0)
                || static_cast<std::uint32_t>(a.len) != static_cast<std::uint32_t>(b.len)) {
                same = false;
                break;
            }
        }
        if (same) {
            return false;
        }
    }
    g_hooks.assign_str_vec(dst, src);
    return true;
}

// 0x142140BD6 (522B) - tact::UpdateSubscriptionKeys
void tact_update_subscription_keys(TactSubManager* mgr, const char* filter_name,
                                   std::uint64_t lookup_tbl) {
    auto* end = reinterpret_cast<TactSubNode*>(mgr->sentinel);
    for (TactSubNode* node = mgr->head; node != end; node = node->next) {
        bool match = true;
        if (filter_name) {
            const std::size_t flen = filter_name[0] ? std::strlen(filter_name) : 0u;
            const std::size_t cmp = (flen < node->name_len) ? flen : node->name_len;
            match = (!cmp || std::memcmp(node->name, filter_name, cmp) == 0)
                 && static_cast<std::uint32_t>(node->name_len) == static_cast<std::uint32_t>(flen);
        }
        if (!match) {
            continue;
        }
        const std::uint8_t* rec = g_hooks.find_sub_record(lookup_tbl, node->key_id);
        if (rec) {
            if (node->ekey_len != rec[40] || std::memcmp(node->ekey, rec + 41, node->ekey_len) != 0) {
                std::memcpy(&node->ekey_len, rec + 40, 16);
                std::memcpy(node->ekey_tail, rec + 56, 8);
            }
        } else {
            std::memset(&node->ekey_len, 0, 16);
            std::memset(node->ekey_tail, 0, 8);
        }
    }
}

// 0x14216BE20 (508B) - tact_core::KeyRing::LoadFromStream
std::uint32_t tact_keyring_load_from_stream(void* kr, void* stream, const std::uint8_t* hmac_key) {
    TactKeyringSso line = {};
    line.data = line.inline_buf;
    line.cap_or_flag = static_cast<std::int64_t>(0x800000000000000FULL);
    line.inline_buf[0] = '\0';

    std::uint32_t err = 0;
    std::uint32_t line_no = 0;
    while (true) {
        line.data[0] = '\0';
        line.len = 0;
        g_hooks.stream_getline(stream, &line, '\n');
        ++line_no;

        if (line.len) {
            char* start = line.data;
            char* end = start + line.len;
            bool trimmed = false;
            while (start < end && is_ws(*start)) {
                ++start;
                trimmed = true;
            }
            while (end > start && is_ws(*(end - 1))) {
                --end;
                trimmed = true;
            }
            if (trimmed) {
                const std::size_t new_len = static_cast<std::size_t>(end - start);
                TactKeyringSso tmp = {};
                tmp.data = tmp.inline_buf;
                tmp.cap_or_flag = static_cast<std::int64_t>(0x800000000000000FULL);
                tmp.inline_buf[0] = '\0';
                g_hooks.str_reserve(&tmp, new_len);
                if (new_len) {
                    std::memmove(tmp.data, start, new_len);
                }
                tmp.data[new_len] = '\0';
                tmp.len = new_len;
                g_hooks.str_move_assign(&tmp, &line);
                if (tmp.cap_or_flag >= 0) {
                    g_hooks.str_free(tmp.data, ".D", 0xFFFFFFFAu);
                }
            }
        }

        if (line.len) {
            TactKeyId key_id = {};
            TactKeyValue key_val = {};
            if (!g_hooks.parse_key_line(kr, line.data, line.len, &key_id, &key_val)) {
                log_keyring_msg("failed to parse keyring at line '%d'", 268, true, true, line_no);
                err = 16;
                break;
            }
            if (key_id.len && key_val.len) {
                if (hmac_key) {
                    std::uint8_t digest[24] = {};
                    g_hooks.hmac_md5(hmac_key + 1, hmac_key[0], key_val.bytes, key_val.len, digest);
                    if (std::memcmp(digest, key_id.bytes, key_id.len) != 0) {
                        log_keyring_msg("Generated HMAC-MD5 value does not match parsed Key-ID",
                                        278, false, false, 0);
                        err = 16;
                        break;
                    }
                }
                bool added = false;
                if (static_cast<std::uint8_t>(key_id.len - 4u) > 12u) {
                    log_keyring_msg("failed to load key-id, length = %d", 93, true, false, key_id.len);
                } else if (key_val.len > 16u) {
                    log_keyring_msg("failed to load key-value, length = %d", 99, true, false, key_val.len);
                } else {
                    TactKeyId pair[2] = { key_id, {} };
                    std::memcpy(&pair[1], &key_val, sizeof(key_val));
                    added = g_hooks.add_key(kr, pair);
                }
                if (!added) {
                    log_keyring_msg("failed to add key to keyring", 284, false, false, 0);
                    err = 16;
                    break;
                }
            }
        }

        if (stream_eof_or_fail(stream)) {
            break;
        }
    }

    if (line.cap_or_flag >= 0) {
        g_hooks.str_free(line.data, ".D", 0xFFFFFFFAu);
    }
    return err;
}

// 0x142130FB0 (505B) - psv::UpsertMetadataField
bool psv_upsert_metadata_field(PsvFieldVec* vec, const char* const* entry) {
    const char* key = entry[0];
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        auto* slot = reinterpret_cast<std::uint8_t*>(vec->items) + i * 32;
        const char* existing = nullptr;
        std::memcpy(&existing, slot, sizeof(existing));
        if (std::strcmp(existing, key) == 0) {
            g_hooks.psv_copy_assign(slot, entry);
            return false;
        }
    }
    void* appended = g_hooks.psv_append_entry(vec, key);
    g_hooks.psv_copy_assign(appended, entry);
    return true;
}

// 0x142154664 (486B) - tact_container::PruneIndexEntries
bool tact_container_prune_index_entries(PruneContainer* container, const std::uint8_t* sorted_keys,
                                        const std::uint64_t* key_ids, std::uint8_t* matched_flags,
                                        std::uint64_t key_count) {
    bool any_pruned = false;
    const std::uint8_t* keys_end = sorted_keys + 24 * key_count;

    for (std::uint64_t s = 0; s < container->shard_count; ++s) {
        PruneShard& shard = container->shards[s];
        g_hooks.lock_shard(shard.lock);
        bool shard_dirty = false;
        for (std::uint64_t i = 0; i < shard.count; ++i) {
            PruneEntry& e = shard.entries[i];
            const std::uint8_t be_hash[4] = {
                static_cast<std::uint8_t>((e.key_hi >> 24) & 0xFFu),
                static_cast<std::uint8_t>((e.key_hi >> 16) & 0xFFu),
                static_cast<std::uint8_t>((e.key_hi >> 8) & 0xFFu),
                static_cast<std::uint8_t>(e.key_hi & 0xFFu)
            };
            std::uint32_t hash_word = 0;
            std::memcpy(&hash_word, be_hash, sizeof(hash_word));

            const std::uint8_t* lo = sorted_keys;
            const std::uint8_t* hi = keys_end;
            while (lo != hi) {
                const std::ptrdiff_t mid_idx = (hi - lo) / 48;
                const std::uint8_t* mid = lo + 24 * mid_idx;
                if (prune_key_less(mid, be_hash)) {
                    lo = mid + 24;
                } else {
                    hi = mid;
                }
            }

            bool found = false;
            for (const std::uint8_t* cur = lo; cur < keys_end; cur += 24) {
                std::uint32_t cur_word = 0;
                std::memcpy(&cur_word, cur + 1, sizeof(cur_word));
                if (cur_word != hash_word) {
                    break;
                }
                const std::size_t idx = static_cast<std::size_t>((cur - sorted_keys) / 24);
                std::uint64_t entry_lo = 0;
                std::memcpy(&entry_lo, &e.key_lo0, sizeof(entry_lo));
                if (key_ids[idx] == entry_lo) {
                    if (matched_flags) {
                        matched_flags[idx] = 1;
                    }
                    found = true;
                }
            }
            if (!found) {
                e.key_lo0 = 0;
                e.key_lo1 = 0;
                e.key_hi = 0;
                shard_dirty = true;
            }
        }

        if (shard_dirty) {
            std::uint64_t write_idx = 0;
            for (std::uint64_t i = 0; i < shard.count; ++i) {
                if (shard.entries[i].key_lo0 || shard.entries[i].key_lo1 || shard.entries[i].key_hi) {
                    shard.entries[write_idx++] = shard.entries[i];
                }
            }
            shard.count = write_idx;
            any_pruned = true;
        }
        g_hooks.unlock_shard(shard.lock);
    }
    return any_pruned;
}

} // namespace wow::data
