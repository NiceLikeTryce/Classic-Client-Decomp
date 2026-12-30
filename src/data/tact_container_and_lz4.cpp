#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow::data {

namespace {

struct TactKey9 {
    std::uint8_t tag;               // +0x00
    std::uint64_t hash;             // +0x01
    std::uint8_t sub_index;         // +0x09
};

struct TactByteSpan {
    std::uint64_t offset;           // +0x00
    std::uint64_t size;             // +0x08
};
static_assert(sizeof(TactByteSpan) == 16, "TactByteSpan size mismatch");

struct TactContainerStoreVtable {
    std::uint64_t slots[12];
    int (*query_spans)(void* self, const void* key, const void* range, std::uint8_t flag,
                       TactByteSpan* out_spans, std::uint32_t max_spans, std::uint32_t* out_count, std::uint8_t extra);
};

struct TactContainerStore {
    const TactContainerStoreVtable* vtable;
};

struct TactContainerHandler {
    std::uint8_t pad00[0x10];       // +0x00..+0x0F
    TactContainerStore* store;      // +0x10
    std::uint8_t pad18[0x80];       // +0x18..+0x97
    std::uint8_t has_header_prefix; // +0x98
};
static_assert(offsetof(TactContainerHandler, store) == 0x10, "handler store offset");
static_assert(offsetof(TactContainerHandler, has_header_prefix) == 0x98, "handler prefix offset");

struct TactPsvField {
    const char* name;               // +0x00
    std::uint8_t pad08[0x08];       // +0x08..+0x0F
    void* value_buf;                // +0x10
    std::uint64_t value_len;        // +0x18
};
static_assert(sizeof(TactPsvField) == 32, "TactPsvField size mismatch");

struct TactPsvFieldList {
    TactPsvField* items;            // +0x00
    std::uint64_t count;            // +0x08
};

struct TactContainerHooks {
    std::uint32_t (*header_prefix_size)();
    std::uint32_t (*locate_key_span)(TactContainerHandler*, std::uint32_t*, const std::uint8_t*);
    void (*slice_span)(const TactByteSpan*, TactByteSpan*, std::uint32_t);
    void (*copy_assign_field)(TactPsvField*, const TactPsvField*);
    void (*free_buf)(void*);
    void (*free_array)(void*);
    bool (*has_no_archives)(const void*);
    void (*log_cdn_error)(const char*, int, const char*, const char*);
};

// 0x14214A010 (795B) - TactContainerQuerySpans
std::uint32_t tact_container_query_spans(TactContainerHandler* self, const std::uint8_t* key,
                                         const TactByteSpan* range, std::uint8_t flag,
                                         TactByteSpan* out_spans, std::uint64_t max_spans,
                                         std::uint64_t* out_count, const TactContainerHooks& hooks) {
    TactByteSpan cur_range = *range;
    while (true) {
        std::uint64_t clamped_len = (cur_range.size > 0xFFFFFFFFULL) ? 0xFFFFFFFFULL : cur_range.size;
        std::uint64_t prefix = self->has_header_prefix ? static_cast<std::uint64_t>(hooks.header_prefix_size()) : 0ULL;

        std::uint8_t key_buf[9]{};
        std::memcpy(key_buf, key + 1, 9);

        struct RawRange {
            std::uint64_t offset;
            std::uint32_t size;
            std::uint32_t pad;
        };
        RawRange req{ cur_range.offset + prefix, static_cast<std::uint32_t>(clamped_len), 0 };

        std::uint32_t found = 0;
        int rc = self->store->vtable->query_spans(
            self->store, key_buf, &req, flag, out_spans, static_cast<std::uint32_t>(max_spans), &found, 0);
        if (rc == 0) {
            if (found != 0) {
                std::uint64_t n = (static_cast<std::uint64_t>(found) < max_spans) ? static_cast<std::uint64_t>(found) : max_spans;
                for (std::uint64_t i = n; i > 0; --i) {
                    TactByteSpan& sp = out_spans[i - 1];
                    std::uint64_t base = (sp.offset >= prefix) ? sp.offset : prefix;
                    sp.offset = base - prefix;
                    sp.size &= 0xFFFFFFFFULL;
                }
            }
            *out_count = found;
            return 0u;
        }
        if (rc == 2) {
            std::uint32_t loc[4]{};
            std::uint32_t lrc = hooks.locate_key_span(self, loc, key);
            if (lrc != 0) {
                return lrc;
            }
            TactByteSpan next_range{};
            hooks.slice_span(&cur_range, &next_range, loc[2]);
            if (next_range.size == 0) {
                *out_count = 0;
                return 0u;
            }
            cur_range = next_range;
            continue;
        }
        return (rc == 4) ? 5u : 1u;
    }
}

// 0x142130430 (793B) - PsvMetadataFieldRemoveByName
void tact_psv_remove_field_by_name(TactPsvFieldList* list, const char* target_name, const TactContainerHooks& hooks) {
    std::uint64_t write_idx = 0;
    for (std::uint64_t i = 0; i < list->count; ++i) {
        if (std::strcmp(list->items[i].name, target_name) != 0) {
            if (write_idx < i) {
                hooks.copy_assign_field(&list->items[write_idx], &list->items[i]);
            }
            ++write_idx;
        }
    }

    if (write_idx != 0) {
        list->count = write_idx;
        return;
    }

    list->count = 0;
    TactPsvField* items = list->items;
    list->items = nullptr;
    if (items != nullptr) {
        auto* raw_hdr = reinterpret_cast<std::uint64_t*>(items) - 1;
        std::uint64_t alloc_count = *raw_hdr;
        for (std::uint64_t i = alloc_count; i > 0; --i) {
            TactPsvField& f = items[i - 1];
            if (f.name != nullptr) {
                hooks.free_buf(const_cast<char*>(f.name));
            }
            if (f.value_buf != nullptr) {
                hooks.free_buf(f.value_buf);
            }
        }
        hooks.free_array(raw_hdr);
    }
}

// 0x1421B1585 (763B) - TactLz4DecompressSafe
std::int32_t tact_lz4_decompress_safe(const std::uint8_t* src, std::uint8_t* dst,
                                      std::int32_t compressed_size, std::int32_t dst_capacity) {
    static const std::uint32_t kInc32Table[8] = { 4, 1, 2, 1, 4, 4, 4, 4 };
    static const std::int32_t kDec64Table[8] = { 0, 0, 0, -1, 0, 1, 2, 3 };

    const std::uint8_t* ip = src;
    const std::uint8_t* iend = src + compressed_size;
    std::uint8_t* op = dst;
    std::uint8_t* oend = dst + dst_capacity;

    if (dst_capacity == 0) {
        return (compressed_size == 1 && *src == 0) ? 0 : -1;
    }

    while (true) {
        std::uint32_t token = *ip++;
        std::size_t length = token >> 4;
        if (length == 15) {
            std::uint8_t s = 0;
            do {
                s = *ip++;
                length += s;
            } while (ip < iend - 15 && s == 0xFF);
            if (op + length < op || ip + length < ip) {
                return static_cast<std::int32_t>(src - ip - 1);
            }
        }

        std::uint8_t* cpy = op + length;
        if (cpy > oend - 12 || ip + length > iend - 8) {
            if (ip + length == iend && cpy <= oend) {
                std::memcpy(op, ip, length);
                return static_cast<std::int32_t>((op + length) - dst);
            }
            return static_cast<std::int32_t>(src - ip - 1);
        }

        while (op < cpy) {
            std::memcpy(op, ip, 8);
            op += 8;
            ip += 8;
        }
        ip -= (op - cpy);
        op = cpy;

        std::uint16_t offset = 0;
        std::memcpy(&offset, ip, sizeof(offset));
        ip += 2;
        std::uint8_t* match = op - offset;
        if (match < dst) {
            return static_cast<std::int32_t>(src - ip - 1);
        }

        length = token & 0x0Fu;
        if (length == 15) {
            bool done = false;
            while (ip <= iend - 5) {
                std::uint8_t s = *ip++;
                length += s;
                if (s != 0xFF) {
                    if (op + length < op) {
                        return static_cast<std::int32_t>(src - ip - 1);
                    }
                    done = true;
                    break;
                }
            }
            if (!done) {
                return static_cast<std::int32_t>(src - ip - 1);
            }
        }

        cpy = op + length + 4;
        if (offset < 8) {
            op[0] = match[0];
            op[1] = match[1];
            op[2] = match[2];
            op[3] = match[3];
            match += kInc32Table[offset];
            std::memcpy(op + 4, match, 4);
            match -= kDec64Table[offset];
        } else {
            std::memcpy(op, match, 8);
            match += 8;
        }
        op += 8;

        if (cpy <= oend - 12) {
            while (op < cpy) {
                std::memcpy(op, match, 8);
                op += 8;
                match += 8;
            }
            op = cpy;
        } else {
            if (cpy > oend - 5) {
                return static_cast<std::int32_t>(src - ip - 1);
            }
            while (op < oend - 8) {
                std::memcpy(op, match, 8);
                op += 8;
                match += 8;
            }
            while (op < cpy) {
                *op++ = *match++;
            }
        }
    }
}

// 0x142141E50 (717B) - CdnConfig::ValidateArchives
std::uint32_t tact_cdn_config_validate_archives(const char* config_name, const void* cfg_data,
                                                const TactContainerHooks& hooks) {
    if (hooks.has_no_archives(cfg_data)) {
        hooks.log_cdn_error("CdnConfig", 58, "no archives in CDN configuration '%s'", config_name);
    }
    return 0u;
}

} // namespace

} // namespace wow::data
