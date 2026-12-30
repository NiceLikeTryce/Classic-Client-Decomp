#include "wow/data.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct DbReplyHeader {
    u32 magic;
    i32 a1;
    i32 a2;
    i32 table_hash;
    i32 record_id;
    u32 payload_size;
    i32 status;
};
static_assert(sizeof(DbReplyHeader) == 28, "DbReplyHeader must be 28 bytes");

struct DbReplyPacket {
    u8 pad00[0x20];
    u32 table_hash;
    i32 record_id;
    u32 pad28;
    i32 status;
    u8 pad30[0x18];
    u32 payload_size;
    u32 read_cursor;
};
static_assert(offsetof(DbReplyPacket, table_hash) == 0x20, "DbReplyPacket::table_hash offset mismatch");
static_assert(offsetof(DbReplyPacket, record_id) == 0x24, "DbReplyPacket::record_id offset mismatch");
static_assert(offsetof(DbReplyPacket, status) == 0x2C, "DbReplyPacket::status offset mismatch");

struct Db2CurveEntry {
    u32 packed_meta;
    u8 pad04[4];
};

struct Db2CurvePoint {
    float x;
    float y;
};
static_assert(sizeof(Db2CurvePoint) == 8, "Db2CurvePoint must be 8 bytes");

struct Db2CurveTable {
    virtual ~Db2CurveTable() = default;
    virtual i32 count() const = 0;
    virtual const Db2CurveEntry* get_entry(i32 index) const = 0;
    virtual const Db2CurvePoint* get_points() const = 0;
};

struct Db2ClientTableSink {
    virtual ~Db2ClientTableSink() = default;
    virtual void on_dbreply(i32 record_id, bool is_remove, bool is_update, DbReplyPacket* pkt) = 0;
    u8 pad08[0x1B9];
    u8 ready;
};

struct Db2LogRing {
    u8* data;
    u64 size;
    u64 capacity;
};

static inline void db2_ring_append(Db2LogRing& ring, const void* src, u64 bytes) noexcept {
    if (!ring.data || !src || !bytes) {
        return;
    }
    const u64 avail = (ring.capacity > ring.size) ? (ring.capacity - ring.size) : 0;
    const u64 n = std::min(bytes, avail);
    if (n > 0) {
        std::memcpy(ring.data + ring.size, src, static_cast<std::size_t>(n));
        ring.size += n;
    }
}

static inline u16 db2_rec4_key(u32 rec) noexcept {
    return static_cast<u16>(rec & 0xFFFFu);
}

static inline void db2_insertion_sort_rec4(u32* begin, u32* end) noexcept {
    for (u32* cur = begin + 1; cur < end; ++cur) {
        const u32 val = *cur;
        const u16 key = db2_rec4_key(val);
        u32* pos = cur;
        while (pos > begin && key < db2_rec4_key(*(pos - 1))) {
            *pos = *(pos - 1);
            --pos;
        }
        *pos = val;
    }
}

static inline u32* db2_median3_ptr(u32* a, u32* b, u32* c) noexcept {
    const u16 ka = db2_rec4_key(*a);
    const u16 kb = db2_rec4_key(*b);
    const u16 kc = db2_rec4_key(*c);
    if (ka < kb) {
        if (kb < kc) {
            return b;
        }
        return (ka < kc) ? c : a;
    }
    if (ka < kc) {
        return a;
    }
    return (kb < kc) ? c : b;
}

} // namespace

// 0x14084F750 (1824B)
void db2_serialize_dbreply_packet(
    Db2LogRing* log_ring,
    i32 a1,
    i32 a2,
    i32 table_hash,
    i32 record_id,
    i32 status,
    const u8* payload,
    u32 payload_size) noexcept {
    if (!log_ring) {
        return;
    }
    DbReplyHeader hdr{};
    hdr.magic = 1213482584u;
    hdr.a1 = a1;
    hdr.a2 = a2;
    hdr.table_hash = table_hash;
    hdr.record_id = record_id;
    hdr.payload_size = payload_size;
    hdr.status = status;
    db2_ring_append(*log_ring, &hdr, sizeof(hdr));
    if (payload && payload_size > 0) {
        db2_ring_append(*log_ring, payload, payload_size);
    }
}

// 0x140856FE0 (1692B)
void db2_handle_dbreply_message(
    DbReplyPacket* pkt,
    Db2LogRing* log_ring,
    Db2ClientTableSink* table) noexcept {
    if (!pkt) {
        return;
    }
    if (log_ring) {
        db2_serialize_dbreply_packet(
            log_ring,
            -1,
            -1,
            static_cast<i32>(pkt->table_hash),
            pkt->record_id,
            pkt->status,
            nullptr,
            pkt->payload_size);
    }
    if (!table || !table->ready) {
        return;
    }
    const bool is_remove = (pkt->status == 2);
    const bool is_update = (pkt->status != 1);
    table->on_dbreply(pkt->record_id, is_remove, is_update, pkt);
}

// 0x14085B680 (1408B)
float db2_eval_curve_slope(const Db2CurveTable* table, i32 curve_index, float x) noexcept {
    if (!table || curve_index < 0 || curve_index >= table->count()) {
        return 0.0f;
    }
    const Db2CurveEntry* entry = table->get_entry(curve_index);
    const Db2CurvePoint* points = table->get_points();
    if (!entry || !points) {
        return 0.0f;
    }
    const u32 point_count = (entry->packed_meta >> 24) & 0xFFu;
    const u32 first_idx = (entry->packed_meta >> 4) & 0xFFFFFu;
    if (point_count == 0) {
        return 0.0f;
    }
    const float min_x = points[first_idx].x;
    const float max_x = points[first_idx + point_count - 1u].x;
    const float span = max_x - min_x;
    if (span <= 1.1754944e-36f) {
        return 0.0f;
    }
    const float eps = span * 0.01f;
    const auto sample_linear = [&](float sx) noexcept -> float {
        if (sx <= min_x) {
            return points[first_idx].y;
        }
        if (sx >= max_x) {
            return points[first_idx + point_count - 1u].y;
        }
        for (u32 i = 0; i + 1u < point_count; ++i) {
            const Db2CurvePoint& p0 = points[first_idx + i];
            const Db2CurvePoint& p1 = points[first_idx + i + 1u];
            if (sx <= p1.x) {
                const float dx = p1.x - p0.x;
                if (dx <= 1.1754944e-36f) {
                    return p0.y;
                }
                const float t = (sx - p0.x) / dx;
                return p0.y + (p1.y - p0.y) * t;
            }
        }
        return points[first_idx + point_count - 1u].y;
    };

    const float y0 = sample_linear(x);
    if (x + eps <= max_x) {
        return (sample_linear(x + eps) - y0) / eps;
    }
    if (x - eps >= min_x) {
        return (y0 - sample_linear(x - eps)) / eps;
    }
    return 0.0f;
}

// 0x14087D780 (781B)
void db2_introsort_record4_by_u16(u32* begin, u32* end, std::int64_t depth_limit) noexcept {
    while ((end - begin) > 32) {
        if (depth_limit <= 0) {
            std::make_heap(begin, end, [](u32 a, u32 b) noexcept {
                return db2_rec4_key(a) < db2_rec4_key(b);
            });
            std::sort_heap(begin, end, [](u32 a, u32 b) noexcept {
                return db2_rec4_key(a) < db2_rec4_key(b);
            });
            return;
        }
        u32* mid = begin + ((end - begin) >> 1);
        u32* pivot_ptr = db2_median3_ptr(begin, mid, end - 1);
        const u32 pivot_val = *pivot_ptr;
        const u16 pivot_key = db2_rec4_key(pivot_val);
        std::swap(*pivot_ptr, *(end - 1));

        u32* lt = begin;
        u32* gt = end - 1;
        u32* cur = begin;
        while (cur < gt) {
            const u16 ck = db2_rec4_key(*cur);
            if (ck < pivot_key) {
                std::swap(*lt++, *cur++);
            } else if (ck > pivot_key) {
                std::swap(*cur, *--gt);
            } else {
                ++cur;
            }
        }
        std::swap(*gt, *(end - 1));
        depth_limit >>= 1;
        db2_introsort_record4_by_u16(begin, lt, depth_limit);
        begin = gt + 1;
    }
    db2_insertion_sort_rec4(begin, end);
}

} // namespace wow
