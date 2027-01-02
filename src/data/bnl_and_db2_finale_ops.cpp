#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern void* g_db2_node_vtbl_1427db280; // 0x1427DBE80
extern void* g_bnl_net_vtbl_1426a4470; // 0x1426A5070
extern void* g_sock_net_vtbl_14297ecd0; // 0x14297F8D0
extern void* g_tel_empty_str_142cb0408; // 0x142CB1008
extern std::uint64_t g_db2_sb_tag_142d01e18; // 0x142D02A18

namespace wow::data {
namespace {

struct DataRefCtrl {
    struct Vtbl {
        void* fn00;
        void* fn08;
        void (*dispose)(DataRefCtrl* self);
        void (*destroy)(DataRefCtrl* self);
    };
    Vtbl* vtbl;
    volatile long uses;
    volatile long weaks;
};

struct DataSharedPtr {
    void* ptr;
    DataRefCtrl* ctrl;
};

struct DataSimpleRefVtbl {
    void (*destroy)(void* self, std::int32_t del);
};

struct DataSimpleRef {
    DataSimpleRefVtbl* vtbl;
    volatile long refs;
};

struct DataSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[16];
};
static_assert(offsetof(DataSmallStr, cap) == 0x10, "DataSmallStr::cap");

struct BnlCertInfo {
    std::uint8_t part_a[296];
    std::uint8_t part_b[296];
    std::uint8_t part_c[40];
    std::uint64_t extra_a;
    std::uint64_t extra_b;
    std::uint64_t vec_data;
    std::uint64_t vec_len;
    std::uint64_t vec_cap;
};
static_assert(offsetof(BnlCertInfo, part_b) == 0x128, "BnlCertInfo::part_b");
static_assert(offsetof(BnlCertInfo, part_c) == 0x250, "BnlCertInfo::part_c");
static_assert(offsetof(BnlCertInfo, extra_a) == 0x278, "BnlCertInfo::extra_a");
static_assert(offsetof(BnlCertInfo, vec_data) == 0x288, "BnlCertInfo::vec_data");
static_assert(sizeof(BnlCertInfo) == 672, "BnlCertInfo size");

struct BnlCertVec {
    BnlCertInfo* data;
    std::uint64_t len;
    std::uint64_t cap;
};

struct Db2ListNode {
    void* vtbl;
    std::uint8_t base[8];
    Db2ListNode* next;
    std::uint64_t prev_tag;
    std::uint64_t pad20;
    std::uint8_t tail[8];
};
static_assert(offsetof(Db2ListNode, next) == 0x10, "Db2ListNode::next");
static_assert(offsetof(Db2ListNode, prev_tag) == 0x18, "Db2ListNode::prev_tag");
static_assert(offsetof(Db2ListNode, tail) == 0x28, "Db2ListNode::tail");

struct BnlNetObj {
    void* vtbl;
    std::uint8_t pad08[0x28];
    DataSharedPtr p38;
    DataSharedPtr p48;
    DataSharedPtr p58;
    DataSharedPtr p68;
    DataSimpleRef* ref70;
    DataSharedPtr p80;
    std::uint64_t pad88;
    void* istream90;
    std::uint8_t sub98[32];
    std::uint8_t subB8[24];
    std::uint8_t subD0[24];
    std::uint8_t subE8[24];
    std::uint8_t sub100[24];
    std::uint8_t sub118[24];
};
static_assert(offsetof(BnlNetObj, p38) == 0x30, "BnlNetObj::p38");
static_assert(offsetof(BnlNetObj, ref70) == 0x70, "BnlNetObj::ref70");
static_assert(offsetof(BnlNetObj, p80) == 0x78, "BnlNetObj::p80");
static_assert(offsetof(BnlNetObj, istream90) == 0x90, "BnlNetObj::istream90");
static_assert(offsetof(BnlNetObj, sub98) == 0x98, "BnlNetObj::sub98");
static_assert(offsetof(BnlNetObj, sub118) == 0x118, "BnlNetObj::sub118");

struct TelMetricSet {
    std::uint8_t pad00[0x08];
    std::uint8_t base08[40];
    std::uint32_t has_bits;
    std::uint32_t pad34;
    DataSmallStr* field_a;
    DataSmallStr* field_b;
};
static_assert(offsetof(TelMetricSet, has_bits) == 0x30, "TelMetricSet::has_bits");
static_assert(offsetof(TelMetricSet, field_a) == 0x38, "TelMetricSet::field_a");
static_assert(offsetof(TelMetricSet, field_b) == 0x40, "TelMetricSet::field_b");

struct TactZState {
    std::uint8_t pad00[0x30150];
    void* handle;
};
static_assert(offsetof(TactZState, handle) == 0x30150, "TactZState::handle");

struct TactDecoderZ {
    std::int32_t mode;
    std::uint32_t pad04;
    std::uint8_t zstream[88];
    TactZState* state;
    std::uint8_t active;
};
static_assert(offsetof(TactDecoderZ, zstream) == 0x08, "TactDecoderZ::zstream");
static_assert(offsetof(TactDecoderZ, state) == 0x60, "TactDecoderZ::state");
static_assert(offsetof(TactDecoderZ, active) == 0x68, "TactDecoderZ::active");

struct Db2IterVtbl {
    void* fn00[5];
    std::uint8_t* (*get_row)(void* self, const std::int32_t* key);
    void* fn30;
    void (*advance)(void* self, std::int32_t* key);
};

struct Db2IterObj {
    Db2IterVtbl* vtbl;
};

struct Db2FieldMeta {
    std::uint32_t storage_type;
    std::uint32_t bit_offset;
    std::uint32_t bit_width;
};

struct Db2MetaLayout {
    std::uint8_t pad00[0x50];
    Db2FieldMeta field;
};
static_assert(offsetof(Db2MetaLayout, field) == 0x50, "Db2MetaLayout::field");

struct Db2PaletteTable {
    std::uint8_t pad00[0x48];
    const std::int32_t* entries;
};

struct Db2SparseMap {
    std::uint8_t pad00[0x78];
    std::uint64_t cap;
    const std::int32_t* buckets;
    std::uint64_t pad88;
    std::uint64_t has_tomb;
};
static_assert(offsetof(Db2SparseMap, cap) == 0x78, "Db2SparseMap::cap");
static_assert(offsetof(Db2SparseMap, buckets) == 0x80, "Db2SparseMap::buckets");
static_assert(offsetof(Db2SparseMap, has_tomb) == 0x90, "Db2SparseMap::has_tomb");

struct Db2InlineSlab {
    std::uint8_t pad00[0x08];
    const std::uint8_t* base;
    std::uint8_t pad10[0x20];
    std::uint32_t stride;
    std::uint8_t pad34[0x0C];
    std::uint32_t count;
};
static_assert(offsetof(Db2InlineSlab, stride) == 0x30, "Db2InlineSlab::stride");
static_assert(offsetof(Db2InlineSlab, count) == 0x40, "Db2InlineSlab::count");

struct Db2ColOffsets {
    std::uint8_t pad00[0x20];
    const std::uint32_t* offsets;
};

struct Db2TableMeta {
    std::uint8_t pad00[0x08];
    Db2ColOffsets* col_info;
    Db2MetaLayout* layout;
    std::uint8_t pad18[0x10];
    Db2PaletteTable* palette;
    std::uint8_t pad30[0x28];
    Db2SparseMap* sparse;
    std::uint8_t pad60[0xE0];
    Db2InlineSlab* slab;
};
static_assert(offsetof(Db2TableMeta, col_info) == 0x08, "Db2TableMeta::col_info");
static_assert(offsetof(Db2TableMeta, layout) == 0x10, "Db2TableMeta::layout");
static_assert(offsetof(Db2TableMeta, palette) == 0x28, "Db2TableMeta::palette");
static_assert(offsetof(Db2TableMeta, sparse) == 0x58, "Db2TableMeta::sparse");
static_assert(offsetof(Db2TableMeta, slab) == 0x140, "Db2TableMeta::slab");

struct Db2RangeQuery {
    std::int32_t cursor;
    std::int32_t key;
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    std::uint8_t inline_buf[8192];
    std::uint64_t tag;
    std::int32_t key_copy;
};
static_assert(offsetof(Db2RangeQuery, tag) == 0x2020, "Db2RangeQuery::tag");

struct Db2RangeResult {
    std::int32_t cursor;
    std::uint32_t pad04;
    void* data;
    std::uint64_t pad10;
    std::uint64_t cap;
    std::uint8_t pad20[0x2000];
    Db2IterObj* iter;
};
static_assert(offsetof(Db2RangeResult, cap) == 0x18, "Db2RangeResult::cap");
static_assert(offsetof(Db2RangeResult, iter) == 0x2020, "Db2RangeResult::iter");

struct BnlSockNetObj {
    void* vtbl;
    volatile long refs;
    std::uint32_t pad0c;
    std::uint64_t fd_a;
    std::uint64_t fd_b;
    std::uint8_t lock[8];
    std::uint64_t fields[6];
    std::uint16_t flags;
    std::uint8_t pad5a[6];
};
static_assert(offsetof(BnlSockNetObj, fd_a) == 0x10, "BnlSockNetObj::fd_a");
static_assert(offsetof(BnlSockNetObj, lock) == 0x20, "BnlSockNetObj::lock");
static_assert(offsetof(BnlSockNetObj, flags) == 0x58, "BnlSockNetObj::flags");
static_assert(sizeof(BnlSockNetObj) == 96, "BnlSockNetObj size");

extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
using i32 = std::int32_t;
using u32 = std::uint32_t;
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void db2_node_cleanup_14026d360(Db2ListNode* node, std::int32_t flag); // 0x14026DF60
extern void db2_node_base_dtor_140270180(void* base); // 0x140270D80
struct PbSmallStr;
extern "C" void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
static inline void Adapt_bnl_cert_c_copy_14027d160(void* _a0, const void* _a1) { bnl_cert_c_copy_14027d160(reinterpret_cast<PbSmallStr*>(_a0), reinterpret_cast<PbSmallStr*>(const_cast<void*>(static_cast<const void*>(_a1)))); }
extern void tel_metric_base_merge_1403b52a0(void* dst, const void* src); // 0x1403B5EA0
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void bnl_istream_detach_1404f1760(void** slot); // 0x1404F2360
extern Db2TableMeta* db2_sb_meta_1407fbf80(); // 0x1407FCB80
using u64 = std::uint64_t;
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern void db2_node_tail_dtor_1415391b0(void* tail); // 0x141539DB0
extern std::uint32_t db2_sb_count_1416e13e0(std::uint32_t id); // 0x1416E1FE0
extern std::int32_t db2_sb_key_1416e1db0(std::uint32_t idx, std::uint32_t id, std::uint64_t zero); // 0x1416E29B0
extern void bnl_cert_vec_copy_141f48b00(void* dst, const void* src); // 0x141F49700
extern void bnl_cert_part_copy_141fa6010(void* dst, const void* src); // 0x141FA6C10
extern void tact_z_free_handle_14218dbe0(void* handle); // 0x14218E7E0
extern void tact_z_inflate_reset_14219cbd0(void* zstream); // 0x14219D7D0
extern TactZState* tact_z_state_ctor_1421a5370(void* mem); // 0x1421A5F70
extern void bnl_net_dtor_98_142572b10(void* p); // 0x142573710
extern void bnl_net_dtor_b8_142572be0(void* p); // 0x1425737E0
extern void bnl_net_dtor_d0_142572c70(void* p); // 0x142573870
extern void bnl_net_dtor_e8_142572d00(void* p); // 0x142573900
extern void bnl_net_dtor_100_142572d90(void* p); // 0x142573990
extern void bnl_net_dtor_118_142572e20(void* p); // 0x142573A20
extern void bnl_sock_base_ctor_142578830(void* obj); // 0x142579430
extern void bnl_sock_init_142578db0(void* obj); // 0x1425799B0

} // namespace

namespace {

std::uint32_t fnv1a_tail_d2(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

std::uint32_t fnv1a_full_d2(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

std::uint64_t fmix64_d2(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

void release_data_sp(DataSharedPtr* sp) {
    DataRefCtrl* c = sp->ctrl;
    if (c != nullptr && _InterlockedExchangeAdd(&c->uses, -1) == 1) {
        c->vtbl->dispose(c);
        if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
            c->vtbl->destroy(c);
        }
    }
}

DataSmallStr* alloc_empty_str(const char* file, std::int32_t line) {
    auto* s = static_cast<DataSmallStr*>(
        blz_alloc_tagged_14020a0e0(sizeof(DataSmallStr), 11, file, fnv1a_tail_d2(file + 1), line));
    if (s != nullptr) {
        s->data = s->inline_buf;
        s->len = 0;
        s->cap = 0x800000000000000FULL;
        s->inline_buf[0] = '\0';
    }
    return s;
}

std::uint64_t read_packed_u64(const std::uint8_t* row, std::uint32_t bit_off, std::uint32_t bit_w) {
    std::uint64_t v = 0;
    std::memcpy(&v, row + (bit_off >> 3), sizeof(v));
    return (v << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w);
}

} // namespace

// 0x141FC1740 (176B)
void BnlCertInfoVecAssign(BnlCertVec* dst, BnlCertVec* src) {
    static constexpr const char kTag[] = ".?AUCertificateInfo@browser@bnl@@";
    const std::uint64_t mask = 0x7FFFFFFFFFFFFFFFULL;
    if (static_cast<std::int64_t>(src->cap) >= 0) {
        dst->cap &= mask;
        dst->data = src->data;
        dst->len = src->len;
        dst->cap = src->cap & mask;
        src->cap &= ~mask;
        src->data = nullptr;
        src->len = 0;
        return;
    }
    dst->len = 0;
    const std::uint64_t count = src->len;
    if (count > (dst->cap & mask) || static_cast<std::int64_t>(dst->cap) >= 0) {
        dst->data = static_cast<BnlCertInfo*>(sub_14020B0A0(
            static_cast<std::int32_t>(count * sizeof(BnlCertInfo)), 11, kTag, fnv1a_full_d2(kTag), -6, 0));
        dst->cap = count & mask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        BnlCertInfo& d = dst->data[i];
        const BnlCertInfo& s = src->data[i];
        bnl_cert_part_copy_141fa6010(d.part_a, s.part_a);
        bnl_cert_part_copy_141fa6010(d.part_b, s.part_b);
        Adapt_bnl_cert_c_copy_14027d160(d.part_c, s.part_c);
        d.extra_a = s.extra_a;
        d.extra_b = s.extra_b;
        d.vec_data = 0;
        d.vec_len = 0;
        d.vec_cap = 0;
        bnl_cert_vec_copy_141f48b00(&d.vec_data, &s.vec_data);
    }
    dst->len = count;
}

// 0x141539F66 (167B)
void Db2ListNodeDtor(Db2ListNode* node) {
    node->vtbl = g_db2_node_vtbl_1427db280;
    db2_node_cleanup_14026d360(node, 1);
    db2_node_tail_dtor_1415391b0(node->tail);
    db2_node_base_dtor_140270180(node->base);
    if (node->next != nullptr) {
        Db2ListNode* prev = nullptr;
        if ((node->prev_tag & 1ULL) != 0 || node->prev_tag == 0) {
            prev = reinterpret_cast<Db2ListNode*>(node->prev_tag & ~1ULL);
        } else {
            prev = reinterpret_cast<Db2ListNode*>(
                static_cast<std::int64_t>(node->prev_tag) +
                static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(&node->next)) -
                *reinterpret_cast<const std::int32_t*>(reinterpret_cast<const std::uint8_t*>(node->next) + 8));
        }
        *reinterpret_cast<Db2ListNode**>(prev) = node->next;
        node->next->prev_tag = node->prev_tag;
        node->next = nullptr;
        node->prev_tag = 0;
    }
}

// 0x142573B80 (163B)
void BnlNetReleaseMembers(BnlNetObj* obj) {
    bnl_net_dtor_100_142572d90(obj->sub118);
    bnl_net_dtor_e8_142572d00(obj->sub100);
    bnl_net_dtor_b8_142572be0(obj->subE8);
    bnl_net_dtor_d0_142572c70(obj->subD0);
    bnl_net_dtor_118_142572e20(obj->subB8);
    bnl_net_dtor_98_142572b10(obj->sub98);
    bnl_istream_detach_1404f1760(&obj->istream90);
    release_data_sp(&obj->p80);
    if (obj->ref70 != nullptr && _InterlockedExchangeAdd(&obj->ref70->refs, -1) == 1) {
        obj->ref70->vtbl->destroy(obj->ref70, 1);
    }
    release_data_sp(&obj->p68);
    release_data_sp(&obj->p58);
    release_data_sp(&obj->p48);
    release_data_sp(&obj->p38);
    obj->vtbl = g_bnl_net_vtbl_1426a4470;
}

// 0x1403B86A0 (162B)
void TelemetryMetricSetMergeFrom(TelMetricSet* dst, const TelMetricSet* src) {
    static constexpr const char kHdr[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
    if ((src->has_bits & 0xFFu) != 0) {
        if ((src->has_bits & 1u) != 0) {
            dst->has_bits |= 1u;
            if (dst->field_a == static_cast<DataSmallStr*>(g_tel_empty_str_142cb0408)) {
                dst->field_a = alloc_empty_str(kHdr, 658);
            }
            if (dst->field_a != src->field_a) {
                tact_str_assign_140200320(dst->field_a, src->field_a->data, src->field_a->len);
            }
        }
        if ((src->has_bits & 2u) != 0) {
            dst->has_bits |= 2u;
            if (dst->field_b == static_cast<DataSmallStr*>(g_tel_empty_str_142cb0408)) {
                dst->field_b = alloc_empty_str(kHdr, 734);
            }
            if (dst->field_b != src->field_b) {
                tact_str_assign_140200320(dst->field_b, src->field_b->data, src->field_b->len);
            }
        }
    }
    tel_metric_base_merge_1403b52a0(dst->base08, src->base08);
}

// 0x1421A7295 (162B)
void TactDecoderZResetStream(TactDecoderZ* dec) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderZ.cpp";
    if (dec->active == 0) {
        return;
    }
    if (dec->mode == 1) {
        tact_z_inflate_reset_14219cbd0(dec->zstream);
    } else if (dec->mode == 2) {
        void* mem = blz_alloc_tagged_14020a0e0(sizeof(TactZState), 11, kFile, fnv1a_tail_d2(kFile + 1), 227);
        TactZState* next = (mem != nullptr) ? tact_z_state_ctor_1421a5370(mem) : nullptr;
        TactZState* old = dec->state;
        dec->state = next;
        if (old != nullptr) {
            if (old->handle != nullptr) {
                tact_z_free_handle_14218dbe0(old->handle);
            }
            blz_free_sized_14020a260(old, sizeof(TactZState));
        }
    }
}

// 0x1416E69C0 (158B)
const std::uint8_t* Db2FindSpellBookItemMatch(std::int32_t want_val, std::uint32_t id, std::int32_t want_idx) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    const std::uint8_t* best = nullptr;
    const std::uint32_t count = db2_sb_count_1416e13e0(id);
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::int32_t key = db2_sb_key_1416e1db0(i, id, 0);
        if (key == 0) {
            continue;
        }
        Db2RangeQuery q{};
        q.cursor = -1;
        q.key = key;
        q.data = reinterpret_cast<char*>(q.inline_buf);
        q.cap = 0x8000000000000400ULL;
        q.tag = g_db2_sb_tag_142d01e18;
        q.key_copy = key;
        Db2RangeResult res{};
        db2_range_copy_140238650(&q, &res);
        bool found_exact = false;
        const std::uint8_t* exact_row = nullptr;
        while (res.cursor != -1) {
            const std::uint8_t* row = res.iter->vtbl->get_row(res.iter, &res.cursor);
            Db2TableMeta* meta = db2_sb_meta_1407fbf80();
            std::int32_t val = 0;
            if (meta->slab != nullptr &&
                static_cast<std::uint64_t>(row - meta->slab->base) <
                    static_cast<std::uint64_t>(meta->slab->stride * meta->slab->count)) {
                const Db2FieldMeta& fm = meta->layout->field;
                if (fm.storage_type == 1) {
                    val = static_cast<std::int32_t>(read_packed_u64(row + 4, fm.bit_offset, fm.bit_width));
                } else if (fm.storage_type == 2) {
                    const auto bf = static_cast<std::uint64_t>(db2_get_bitfield_64(meta, row));
                    const Db2SparseMap* sm = meta->sparse;
                    std::uint64_t slot = (sm->cap - 1) & fmix64_d2(bf);
                    std::uint64_t step = 0;
                    for (;;) {
                        const std::int32_t k = sm->buckets[slot * 2];
                        if (k == -2) {
                            val = static_cast<std::int32_t>(fm.bit_offset);
                            break;
                        }
                        if (!(sm->has_tomb != 0 && k == -3) && k == static_cast<std::int32_t>(bf)) {
                            val = sm->buckets[slot * 2 + 1];
                            break;
                        }
                        slot = (sm->cap - 1) & (slot + ++step);
                    }
                } else if (fm.storage_type == 3) {
                    const auto idx = static_cast<std::uint32_t>(read_packed_u64(row + 4, fm.bit_offset, fm.bit_width));
                    val = meta->palette->entries[idx];
                } else if (fm.storage_type == 5) {
                    const auto raw = static_cast<std::int32_t>(read_packed_u64(row + 4, fm.bit_offset, fm.bit_width));
                    const std::int32_t sign = 1 << (fm.bit_width - 1);
                    val = (raw ^ sign) - sign;
                }
            } else {
                std::memcpy(&val, row + meta->col_info->offsets[3], sizeof(val));
            }
            if (val == want_val) {
                if (want_idx >= 0 && want_idx == static_cast<std::int32_t>(i)) {
                    exact_row = row;
                    found_exact = true;
                    break;
                }
                best = row;
            }
            res.iter->vtbl->advance(res.iter, &res.cursor);
        }
        if (static_cast<std::int64_t>(res.cap) >= 0) {
            sub_14020B190(res.data, kFile, static_cast<std::int32_t>(255), 0);
        }
        if (static_cast<std::int64_t>(q.cap) >= 0) {
            sub_14020B190(q.data, kFile, static_cast<std::int32_t>(255), 0);
        }
        if (found_exact) {
            return exact_row;
        }
    }
    return best;
}

// 0x14256F9B0 (153B)
std::int32_t BnlNetCreateSocketNetwork(void* /*unused*/, DataSimpleRef** out) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardSocketNetwork.cpp";
    auto* obj = static_cast<BnlSockNetObj*>(
        blz_alloc_tagged_14020a0e0(sizeof(BnlSockNetObj), 9, kFile, fnv1a_tail_d2(kFile + 1), 1043));
    if (obj != nullptr) {
        bnl_sock_base_ctor_142578830(obj);
        obj->vtbl = g_sock_net_vtbl_14297ecd0;
        tact_lock_init_1404e0d20(obj->lock);
        std::memset(obj->fields, 0, sizeof(obj->fields));
        obj->flags = 0;
        obj->fd_a = static_cast<std::uint64_t>(-1);
        obj->fd_b = static_cast<std::uint64_t>(-1);
        bnl_sock_init_142578db0(obj);
        _InterlockedIncrement(&obj->refs);
    }
    DataSimpleRef* old = *out;
    if (old != nullptr && _InterlockedExchangeAdd(&old->refs, -1) == 1) {
        old->vtbl->destroy(old, 1);
    }
    *out = reinterpret_cast<DataSimpleRef*>(obj);
    return 0;
}

} // namespace wow::data
