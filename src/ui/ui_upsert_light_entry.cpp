#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct LightHashBucket {
    std::int32_t link_offset;
    std::uint32_t pad04;
    void* head;
    std::uintptr_t tail_tagged;
};

struct LightKey {
    std::uint32_t id;
    std::uint32_t kind;
};

struct LightParamBlock {
    std::uint32_t fields[11];
    std::uint32_t extra[3];
};

struct LightRawMode4 {
    std::uint32_t mode;
    std::uint8_t pad04[0x44];
    std::uint8_t pos_a[0x0C];
    std::uint8_t pos_b[0x10];
    std::uint32_t version_tag;
    std::uint8_t pad68[0x50];
};
static_assert(sizeof(LightRawMode4) == 0xB8, "LightRawMode4 size mismatch");

struct LightDesc {
    LightRawMode4* raw_a;
    LightParamBlock* raw_b;
    LightParamBlock* raw_c;
    void* extra_a;
    void* extra_b;
    std::uint32_t key_id;
    std::uint32_t key_kind;
    std::uint8_t mode;
    std::uint8_t flags;
    std::uint16_t pad32;
    std::uint32_t color;
    float radius;
    float inner_radius;
    float pos_x;
    float pos_y;
    float pos_z;
};

struct LightRecord {
    std::uint8_t pad00[0x28];
    std::uint32_t key_id;
    std::uint32_t pad2C;
    std::uint64_t key_kind_packed;
    std::uint32_t flags;
    std::uint32_t pad3C;
    float alpha;
    std::uint8_t active;
    std::uint8_t initialized;
    std::uint8_t pad46[0x02];
    union {
        LightRawMode4 payload;
        struct {
            std::uint32_t p00;
            std::uint32_t pad4C;
            std::uint32_t p04;
            std::uint32_t color;
            float radius;
            float inner_radius;
            float pos_x;
            float pos_y;
            float pos_z;
            std::uint32_t p14;
            std::uint32_t p18;
            std::uint32_t p1C;
            std::uint8_t pad80[0x2C];
            std::uint32_t version_tag;
            std::uint8_t padB0[0x14];
            std::uint32_t extra_a;
            std::uint32_t extra_b;
            std::uint32_t extra_c;
        } fields;
    };
    void* extra;
};

struct LightMapOwner {
    std::uint8_t pad00[0x2B0];
    LightHashBucket* buckets;
    std::uint8_t pad2B8[0x10];
    std::uint32_t bucket_count;
};

static_assert(sizeof(LightHashBucket) == 0x18);
static_assert(offsetof(LightMapOwner, buckets) == 0x2B0);
static_assert(offsetof(LightMapOwner, bucket_count) == 0x2C8);
static_assert(offsetof(LightRecord, flags) == 0x38);
static_assert(offsetof(LightRecord, alpha) == 0x40);
static_assert(offsetof(LightRecord, active) == 0x44);
static_assert(offsetof(LightRecord, initialized) == 0x45);
static_assert(offsetof(LightRecord, payload) == 0x48);
static_assert(offsetof(LightRecord, extra) == 0x100);

inline void apply_desc_common(LightRecord* rec, const LightDesc* desc) {
    rec->fields.color = desc->color;
    rec->fields.radius = desc->radius;
    rec->fields.inner_radius = desc->inner_radius;
    rec->fields.pos_x = desc->pos_x;
    rec->fields.pos_y = desc->pos_y;
    rec->fields.pos_z = desc->pos_z;
}

inline void copy_param_block(LightRecord* rec, const LightParamBlock* blk) {
    rec->fields.p00 = blk->fields[0];
    rec->fields.p04 = blk->fields[1];
    rec->fields.color = blk->fields[2];
    rec->fields.radius = *reinterpret_cast<const float*>(&blk->fields[3]);
    rec->fields.inner_radius = *reinterpret_cast<const float*>(&blk->fields[4]);
    rec->fields.p14 = blk->fields[5];
    rec->fields.p18 = blk->fields[6];
    rec->fields.p1C = blk->fields[7];
    rec->fields.pos_x = *reinterpret_cast<const float*>(&blk->fields[8]);
    rec->fields.pos_y = *reinterpret_cast<const float*>(&blk->fields[9]);
    rec->fields.pos_z = *reinterpret_cast<const float*>(&blk->fields[10]);
}

} // namespace

extern "C" {

extern LightRecord* sub_141AACC10(void* owner, uint32_t key_id, const uint64_t* key); // 0x141aacc10
extern void sub_1414C5880(void** ptr, uint8_t flag); // 0x1414c5880
extern void sub_141B83CF0(void* rec, const void* extra); // 0x141b83cf0
extern void sub_141B83CC0(void* rec, const void* extra); // 0x141b83cc0

// 0x141b71190 (841B) - ui_upsert_light_entry
void ui_upsert_light_entry(LightMapOwner* owner, const LightDesc* desc) {
    LightKey key{ desc->key_kind, 1U };
    const std::uint64_t packed = static_cast<std::uint64_t>(key.id) | (static_cast<std::uint64_t>(key.kind) << 32);

    LightRecord* rec = nullptr;
    if (owner->bucket_count != 0xFFFFFFFFU) {
        const std::uint32_t idx = desc->key_id % owner->bucket_count;
        const LightHashBucket& b = owner->buckets[idx];
        std::uintptr_t cur = b.tail_tagged;
        while ((cur & 1U) == 0 && cur != 0) {
            auto* cand = reinterpret_cast<LightRecord*>(cur);
            if (cand->key_id == desc->key_id && cand->key_kind_packed == packed) {
                rec = cand;
                break;
            }
            cur = *reinterpret_cast<const std::uintptr_t*>(cur + b.link_offset + 8);
        }
    }

    if (rec != nullptr) {
        apply_desc_common(rec, desc);
        if (rec->initialized != 0) {
            return;
        }
        rec->alpha = ((desc->flags & 1U) != 0) ? 0.0f : 1.0f;
        rec->active = 1;
        return;
    }

    rec = sub_141AACC10(owner, desc->key_id, reinterpret_cast<const uint64_t*>(&key));
    if ((desc->mode & 0xFDU) == 0) {
        if (desc->raw_c == nullptr) return;
        copy_param_block(rec, desc->raw_c);
        rec->flags = 0x24U;
    } else if (((desc->mode - 1U) & 0xFDU) == 0) {
        if (desc->raw_b == nullptr) return;
        rec->fields.extra_a = desc->raw_b->extra[0];
        rec->fields.extra_b = desc->raw_b->extra[1];
        rec->fields.extra_c = desc->raw_b->extra[2];
        copy_param_block(rec, desc->raw_b);
        rec->flags = 0x28U;
    } else if (desc->mode == 4) {
        if (desc->raw_a == nullptr) return;
        if (rec->fields.version_tag != desc->raw_a->version_tag) {
            sub_1414C5880(&rec->extra, 1);
        }
        rec->payload = *desc->raw_a;
        std::uint32_t f = (desc->raw_a->mode == 0) ? 0x24U : 0x20U;
        if (desc->raw_a->mode == 1) f |= 8U;
        rec->flags = f;
        sub_141B83CF0(rec, desc->raw_a->pos_b);
        sub_141B83CC0(rec, desc->raw_a->pos_a);
        apply_desc_common(rec, desc);
        rec->alpha = ((desc->flags & 1U) != 0) ? 0.0f : 1.0f;
        rec->active = 1;
        return;
    } else {
        return;
    }

    sub_141B83CF0(rec, desc->extra_b);
    sub_141B83CC0(rec, desc->extra_a);
    apply_desc_common(rec, desc);
    rec->alpha = ((desc->flags & 1U) != 0) ? 0.0f : 1.0f;
    rec->active = 1;
}

} // extern "C"
