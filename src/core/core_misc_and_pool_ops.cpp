#include "wow/core.h"

#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern std::uint8_t g_d3d_cb0_142be2980[]; // 0x142BE3580
extern std::uint8_t g_d3d_cb2_14337e2f0[]; // 0x14337EEF0
extern std::uint8_t g_d3d_state_14337e380[64]; // 0x14337EF80
extern std::uint64_t g_d3d_pipe_14337e420; // 0x14337F020
extern std::uint64_t g_d3d_sh_a_14337e428; // 0x14337F028
extern std::uint64_t g_d3d_sh_b_14337e430; // 0x14337F030
extern std::uint32_t g_d3d_sh_a1_14337e438; // 0x14337F038
extern std::uint32_t g_d3d_sh_b1_14337e43c; // 0x14337F03C
extern std::uint32_t g_d3d_sh_a2_14337e440; // 0x14337F040
extern std::uint32_t g_d3d_sh_b2_14337e444; // 0x14337F044
extern std::uint8_t g_d3d_flags_142babe58[16]; // 0x142BACA58
extern std::uint8_t g_d3d_heap_tag_1426ba000[]; // 0x1426BAC00
extern std::uint8_t g_clip_ok_142f45530; // 0x142F46130
extern std::uint8_t g_clip_ready_142f45682; // 0x142F46282
extern std::uint8_t g_clip_data_142f45660[]; // 0x142F46260
extern std::uint32_t g_clip_a_142f4568c; // 0x142F4628C
extern std::uint32_t g_clip_b_142f45690; // 0x142F46290
extern std::uint8_t g_clip_flag_142ba69b8; // 0x142BA75B8
extern std::uint32_t g_ibaa_table_1427dfcb0[]; // 0x1427E08B0
extern std::int32_t g_cas_locale_142b8c1b0; // 0x142B8CDB0
extern void* g_cas_cfg_vtbl_1426e88d0; // 0x1426E94D0
extern std::uint8_t g_tp_queues_143134f40[]; // 0x143135B40
extern volatile long long g_tp_free_14316b000; // 0x14316BC00
extern volatile long long g_tp_batch_14316b040; // 0x14316BC40

namespace wow::core {
namespace {

struct CoreRefCtrl {
    volatile long pad00[2];
    volatile long uses;
};

struct CoreSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[16];
};
static_assert(offsetof(CoreSmallStr, data) == 0x00, "CoreSmallStr::data");
static_assert(offsetof(CoreSmallStr, len) == 0x08, "CoreSmallStr::len");
static_assert(offsetof(CoreSmallStr, cap) == 0x10, "CoreSmallStr::cap");

struct D3dCmdVtbl {
    void* fn00[6];
    void (*set_srv)(void* self, std::uint8_t stage, std::uint64_t slot, std::uint64_t handle);
    void* fn38[10];
    void (*set_pso)(void* self, std::uint64_t pso);
    void* fn90[20];
    void (*bind_ib)(void* self, std::uint64_t ib, std::uint8_t fmt);
    void* fn138;
    void (*draw_indexed)(void* self, std::uint32_t count, std::uint64_t inst, std::uint32_t start,
                         std::uint32_t base, std::uint32_t inst_start, std::uint8_t prim);
    void* fn148[2];
    void* (*map_cb)(void* self, std::uint8_t stage, std::uint64_t slot, std::uint64_t size);
    void (*unmap_cb)(void* self, std::uint8_t stage, std::uint64_t slot);
};

struct D3dCmdList {
    D3dCmdVtbl* vtbl;
};

struct D3dResVtbl {
    void* fn00[4];
    void (*build_geom)(void* self, std::uint64_t mode, std::uint64_t* out_vb, std::uint64_t* out_ib,
                       std::uint32_t* out_range, char* out_fmt, bool flag_a, std::uint8_t flag_b);
    void* fn28[2];
    bool (*has_cached)(void* self, const void* key);
};

struct D3dResObj {
    D3dResVtbl* vtbl;
};

struct D3dGeomFlags {
    std::uint8_t pad00[0x38];
    std::uint8_t zero_flag;
};

struct D3dDrawItem {
    std::uint8_t pad00[0x10];
    D3dResObj* res;
    std::uint8_t pad18[0x08];
    D3dGeomFlags* geom;
    std::uint8_t key[80];
    std::uint64_t srv_a;
    std::uint64_t srv_b;
    std::uint8_t pad88[0x0C];
    std::uint16_t has_srv;
    std::uint8_t pad96[0x26];
    std::uint8_t flags;
};
static_assert(offsetof(D3dDrawItem, res) == 0x10, "D3dDrawItem::res");
static_assert(offsetof(D3dDrawItem, geom) == 0x20, "D3dDrawItem::geom");
static_assert(offsetof(D3dDrawItem, key) == 0x28, "D3dDrawItem::key");
static_assert(offsetof(D3dDrawItem, srv_a) == 0x78, "D3dDrawItem::srv_a");
static_assert(offsetof(D3dDrawItem, srv_b) == 0x80, "D3dDrawItem::srv_b");
static_assert(offsetof(D3dDrawItem, has_srv) == 0x94, "D3dDrawItem::has_srv");
static_assert(offsetof(D3dDrawItem, flags) == 0xBC, "D3dDrawItem::flags");

struct D3dDrawCfg {
    std::uint8_t pad00[0x0C];
    std::uint8_t arg_c[48];
    std::uint8_t mat_a[64];
    std::uint8_t arg_7c[68];
    std::uint8_t* mode_obj;
};
static_assert(offsetof(D3dDrawCfg, mat_a) == 0x3C, "D3dDrawCfg::mat_a");
static_assert(offsetof(D3dDrawCfg, arg_7c) == 0x7C, "D3dDrawCfg::arg_7c");
static_assert(offsetof(D3dDrawCfg, mode_obj) == 0xC0, "D3dDrawCfg::mode_obj");

struct D3dDeviceVtbl {
    void* fn00[14];
    std::int32_t (*create_desc_heap)(void* self, const std::uint32_t* desc, const void* iid, void** out);
    std::uint32_t (*get_inc_size)(void* self, std::uint32_t type);
};

struct D3dDevice {
    D3dDeviceVtbl* vtbl;
};

struct D3dHeapVtbl {
    void* fn00[9];
    std::uint64_t* (*cpu_start)(void* self, std::uint64_t* out);
    std::uint64_t* (*gpu_start)(void* self, std::uint64_t* out);
};

struct D3dHeapObj {
    D3dHeapVtbl* vtbl;
};

struct D3dRenderer {
    std::uint8_t pad00[0x4C0];
    D3dDevice* device;
};
static_assert(offsetof(D3dRenderer, device) == 0x4C0, "D3dRenderer::device");

struct D3dDescHeap {
    D3dHeapObj* heap;
    std::uint64_t cpu_base;
    std::uint64_t gpu_base;
    std::uint64_t inc_size;
    std::uint32_t total_size;
    std::uint8_t pad24[0x2C];
    CoreSmallStr name;
};
static_assert(offsetof(D3dDescHeap, total_size) == 0x20, "D3dDescHeap::total_size");
static_assert(offsetof(D3dDescHeap, name) == 0x50, "D3dDescHeap::name");

struct MarkovEntry {
    char pair[2];
    char tail[2];
    std::int32_t weight;
};
static_assert(sizeof(MarkovEntry) == 8, "MarkovEntry size");

struct MarkovRng {
    std::uint32_t acc;
    std::uint32_t state;
};

struct MarkovGen {
    MarkovRng* rng;
    std::uint8_t pad08[0x20];
    MarkovEntry* entries;
    std::uint8_t pad30[0x10];
    std::int32_t count;
};
static_assert(offsetof(MarkovGen, entries) == 0x28, "MarkovGen::entries");
static_assert(offsetof(MarkovGen, count) == 0x40, "MarkovGen::count");

struct JamTwitterVec {
    void* data;
    std::uint64_t count;
    std::int64_t cap;
};
static_assert(sizeof(JamTwitterVec) == 24, "JamTwitterVec size");

struct JamTwitterData {
    std::uint8_t pad00[0x20];
    JamTwitterVec vec_a;
    JamTwitterVec vec_b;
    std::uint16_t flag50;
    std::uint16_t pad52;
    std::uint32_t val54;
    std::uint32_t val58;
};
static_assert(offsetof(JamTwitterData, vec_a) == 0x20, "JamTwitterData::vec_a");
static_assert(offsetof(JamTwitterData, vec_b) == 0x38, "JamTwitterData::vec_b");
static_assert(offsetof(JamTwitterData, flag50) == 0x50, "JamTwitterData::flag50");
static_assert(offsetof(JamTwitterData, val54) == 0x54, "JamTwitterData::val54");
static_assert(offsetof(JamTwitterData, val58) == 0x58, "JamTwitterData::val58");

struct CasHandleVtbl {
    void* fn00[7];
    const std::uint8_t* (*get_key)(void* self);
};

struct CasHandle {
    CasHandleVtbl* vtbl;
};

struct CasClientCfg {
    std::uint8_t pad00[0x08];
    void* owner;
    CoreRefCtrl* ctrl;
    std::uint8_t pad18[0x36];
    std::uint8_t flag4e;
    std::uint8_t pad4f;
    void* name;
};
static_assert(offsetof(CasClientCfg, owner) == 0x08, "CasClientCfg::owner");
static_assert(offsetof(CasClientCfg, ctrl) == 0x10, "CasClientCfg::ctrl");
static_assert(offsetof(CasClientCfg, flag4e) == 0x4E, "CasClientCfg::flag4e");
static_assert(offsetof(CasClientCfg, name) == 0x50, "CasClientCfg::name");

struct TpCallableVtbl {
    void (*destroy)(void* self, std::uint64_t flags, std::uint64_t zero);
    void* fn08;
    void (*query)(void* self, std::uint64_t* out_info, std::uint64_t zero);
    void* fn18;
    void (*move_to)(void* self, void* dst);
};

struct TpSlot {
    volatile long long next;
    std::uint64_t fn_tag;
    std::uint8_t fn_storage[32];
    std::uint64_t ctx;
    std::int32_t queue_idx;
};
static_assert(offsetof(TpSlot, fn_tag) == 0x08, "TpSlot::fn_tag");
static_assert(offsetof(TpSlot, ctx) == 0x30, "TpSlot::ctx");
static_assert(offsetof(TpSlot, queue_idx) == 0x38, "TpSlot::queue_idx");

struct TpQueue {
    std::uint8_t event[16];
    std::uint8_t lock[8];
    std::uint32_t head;
    std::uint32_t tail;
    std::uint64_t ring[1024];
};
static_assert(offsetof(TpQueue, lock) == 0x10, "TpQueue::lock");
static_assert(offsetof(TpQueue, head) == 0x18, "TpQueue::head");
static_assert(offsetof(TpQueue, tail) == 0x1C, "TpQueue::tail");
static_assert(offsetof(TpQueue, ring) == 0x20, "TpQueue::ring");
static_assert(sizeof(TpQueue) == 8224, "TpQueue size");

struct XmlAttr {
    CoreSmallStr key;
    std::uint8_t pad28[0x08];
    CoreSmallStr val;
    std::uint8_t pad58[0x08];
};
static_assert(offsetof(XmlAttr, val) == 0x30, "XmlAttr::val");
static_assert(sizeof(XmlAttr) == 96, "XmlAttr size");

struct XmlAttrArray {
    std::uint32_t count;
    std::uint32_t pad04;
    XmlAttr* items;
};

using PbSmallStr = CoreSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void tp_fn_copy_140216170(std::uint64_t* dst, const std::uint64_t* src); // 0x140216D70
extern void d3d_bind_vb_1403e95a0(D3dCmdList* cmd, std::uint64_t vb, std::uint8_t fmt); // 0x1403EA1A0
extern void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void tp_event_pulse_1404f1730(void* ev); // 0x1404F2330
extern void tp_event_set_1404f1770(void* ev); // 0x1404F2370
extern void cas_cfg_ctor_1405a99e0(void* cfg); // 0x1405AA5E0
extern void cas_cfg_dtor_a_1405a9c30(void* buf); // 0x1405AA830
extern void cas_cfg_dtor_b_1405a9f40(void* buf); // 0x1405AAB40
extern bool cas_client_create_1405afd60(CasHandle** out, void* cfg, void* name, std::uint64_t extra, std::int32_t zero, std::uint8_t flag, void* sp); // 0x1405B0960
extern bool cas_cfg_init_1405b06c0(void* cfg, std::int32_t a, std::int32_t b, std::int32_t locale, std::uint64_t extra); // 0x1405B12C0
extern bool cas_open_res_1405b3e50(CasHandle** out, void* key, std::uint64_t a, std::uint64_t b); // 0x1405B4A50
extern void clip_copy_1411e7200(void* dst, const void* src); // 0x1411E7E00
extern void tp_overflow_1414bc560(long long node); // 0x1414BD160
extern std::uint64_t d3d_srv_handle_1414c3ac0(std::uint64_t srv); // 0x1414C46C0
extern std::uint64_t d3d_get_pso_1414fb100(std::uint64_t pipe, std::int32_t zero, std::int32_t variant, std::uint64_t sh, std::uint32_t s1, std::uint32_t s2, std::int32_t fmt, char topo, std::int32_t six, std::uint64_t z2); // 0x1414FBD00
extern bool d3d_feature_ok_1414fff60(); // 0x141500B60
extern void jam_tw_dtor_141515d30(void* begin, void* end, std::uint8_t flag); // 0x141516930
extern void jam_tw_copy_1424dbc30(JamTwitterVec* dst, const JamTwitterVec* src); // 0x1424DC830
extern std::uint32_t d3d_feature_mode_142511a10(); // 0x142512610
extern void d3d_update_cb2_142523b70(void* cb0, D3dDrawItem* item); // 0x142524770
extern void d3d_init_cb0_1425242d0(void* cb0, const void* mat, const void* arg7c, const void* argc, const void* key); // 0x142524ED0

} // namespace

// 0x142519200 (369B)
void D3d12DrawBatch(D3dCmdList* cmd, D3dDrawItem* item, std::uint64_t /*unused*/, const D3dDrawCfg* cfg) {
    if (!item->res->vtbl->has_cached(item->res, item->key)) {
        std::memcpy(g_d3d_state_14337e380, cfg->mat_a, 64);
        d3d_init_cb0_1425242d0(g_d3d_cb0_142be2980, cfg->mat_a, cfg->arg_7c, cfg->arg_c, item->key);
    }
    d3d_update_cb2_142523b70(g_d3d_cb0_142be2980, item);
    if (item->has_srv != 0) {
        cmd->vtbl->set_srv(cmd, 2, 14, d3d_srv_handle_1414c3ac0(item->srv_a));
        cmd->vtbl->set_srv(cmd, 2, 15, d3d_srv_handle_1414c3ac0(item->srv_b));
    }
    void* cb0_dst = cmd->vtbl->map_cb(cmd, 0, 1, 464);
    std::memcpy(cb0_dst, g_d3d_cb0_142be2980, 464);
    cmd->vtbl->unmap_cb(cmd, 0, 1);
    void* cb2_dst = cmd->vtbl->map_cb(cmd, 2, 1, 304);
    std::memcpy(cb2_dst, g_d3d_cb2_14337e2f0, 304);
    cmd->vtbl->unmap_cb(cmd, 2, 1);
    std::uint64_t vb = 0;
    std::uint64_t ib = 0;
    std::uint32_t range[2]{0, 1};
    char topo = 0;
    item->res->vtbl->build_geom(item->res, 13, &vb, &ib, range, &topo, item->geom->zero_flag == 0, item->flags & 1u);
    if (range[1] != 0) {
        d3d_bind_vb_1403e95a0(cmd, vb, 13);
        cmd->vtbl->bind_ib(cmd, ib, 1);
        const std::int32_t base_var = (d3d_feature_ok_1414fff60() && d3d_feature_mode_142511a10() != 0) ? 2 : 0;
        const std::int32_t variant = base_var + (item->has_srv != 0 ? 1 : 0);
        const std::uint64_t pso = (cfg->mode_obj[788] != 0)
            ? d3d_get_pso_1414fb100(g_d3d_pipe_14337e420, 0, variant, g_d3d_sh_b_14337e430,
                                    g_d3d_sh_b1_14337e43c, g_d3d_sh_b2_14337e444, 13, topo, 6, 0)
            : d3d_get_pso_1414fb100(g_d3d_pipe_14337e420, 0, variant, g_d3d_sh_a_14337e428,
                                    g_d3d_sh_a1_14337e438, g_d3d_sh_a2_14337e440, 13, topo, 6, 0);
        cmd->vtbl->set_pso(cmd, pso);
        cmd->vtbl->draw_indexed(cmd, range[1], 1, range[0], 0, 0, g_d3d_flags_142babe58[5]);
    }
}

// 0x1411E9F80 (280B)
std::uint64_t OsClipboardReadState(void* out_data, std::uint32_t* out_a, std::uint32_t* out_b, std::uint8_t* out_flag) {
    if (g_clip_ok_142f45530 == 0 || g_clip_ready_142f45682 == 0) {
        return 0;
    }
    clip_copy_1411e7200(out_data, g_clip_data_142f45660);
    *out_b = g_clip_b_142f45690;
    *out_flag = g_clip_flag_142ba69b8;
    *out_a = g_clip_a_142f4568c;
    return 1;
}

// 0x1424DBE00 (280B)
bool JamTwitterDataAssign(JamTwitterData* dst, const JamTwitterData* src) {
    static constexpr const char kTag[] = ".?AUJamTwitterVariable@@";
    if (dst == src) {
        return false;
    }
    dst->flag50 = src->flag50;
    dst->val54 = src->val54;
    dst->val58 = src->val58;
    if (&dst->vec_a != &src->vec_a) {
        auto* begin = static_cast<std::uint8_t*>(dst->vec_a.data);
        jam_tw_dtor_141515d30(begin, begin + 32 * dst->vec_a.count, 0);
        if (dst->vec_a.cap >= 0) {
            sub_14020B190(dst->vec_a.data, kTag, -6, 0);
            dst->vec_a.data = nullptr;
        }
        jam_tw_copy_1424dbc30(&dst->vec_a, &src->vec_a);
    }
    if (&dst->vec_b != &src->vec_b) {
        auto* begin = static_cast<std::uint8_t*>(dst->vec_b.data);
        jam_tw_dtor_141515d30(begin, begin + 32 * dst->vec_b.count, 0);
        if (dst->vec_b.cap >= 0) {
            sub_14020B190(dst->vec_b.data, kTag, -6, 0);
            dst->vec_b.data = nullptr;
        }
        jam_tw_copy_1424dbc30(&dst->vec_b, &src->vec_b);
    }
    return true;
}

// 0x142496370 (276B)
void RandomNameGenerateMarkov(MarkovGen* gen, char* buf, std::uint32_t cap, std::uint32_t max_len, std::uint32_t attempt) {
    std::memset(buf, 0, cap);
    if (gen->count == 0) {
        return;
    }
    for (;;) {
        std::int32_t picked = 0;
        for (;;) {
            std::int32_t lo = gen->count;
            std::int32_t hi = 0;
            std::uint32_t total = 0;
            if (buf[0] != '\0') {
                for (std::int32_t i = 0; i < gen->count; ++i) {
                    const std::size_t len = std::strlen(buf);
                    if ((len - 1 >= max_len || gen->entries[i].tail[0] != '\0') &&
                        std::strncmp(gen->entries[i].pair, &buf[len - 2], 2) == 0) {
                        if (i < lo) lo = i;
                        if (i > hi) hi = i;
                        total += static_cast<std::uint32_t>(gen->entries[i].weight);
                    } else if (hi > lo) {
                        break;
                    }
                }
            } else {
                for (std::int32_t i = 0; i < gen->count; ++i) {
                    if (gen->entries[i].pair[0] == '_') {
                        if (i < lo) lo = i;
                        if (i > hi) hi = i;
                        total += static_cast<std::uint32_t>(gen->entries[i].weight);
                    } else if (hi > lo) {
                        break;
                    }
                }
            }
            if (hi < lo) {
                break;
            }
            MarkovRng* rng = gen->rng;
            const std::uint32_t s = rng->state;
            const std::int32_t i3 = static_cast<std::int32_t>((s >> 24) & 0xFFu) + (((s >> 24) & 0xFFu) >= 4u ? -4 : 184);
            const std::int32_t i2 = static_cast<std::int32_t>((s >> 16) & 0xFFu) + (((s & 0xFF0000u) >= 0xC0000u) ? -12 : 200);
            const std::int32_t i1 = static_cast<std::int32_t>((s >> 8) & 0xFFu) + (((s >> 8) & 0xFFu) >= 24u ? -24 : 212);
            const std::int32_t i0 = static_cast<std::int32_t>(s & 0xFFu) + ((s & 0xFFu) >= 28u ? -28 : 216);
            const auto* tbl = reinterpret_cast<const std::uint8_t*>(g_ibaa_table_1427dfcb0);
            std::uint32_t w0 = 0, w1 = 0, w2 = 0, w3 = 0;
            std::memcpy(&w0, tbl + i0, 4);
            std::memcpy(&w1, tbl + i1, 4);
            std::memcpy(&w2, tbl + i2, 4);
            std::memcpy(&w3, tbl + i3, 4);
            const std::uint32_t next = rng->acc + (w0 ^ _rotl(w2, 2) ^ _rotl(w1, 3) ^ _rotl(w3, 1));
            rng->acc = next;
            rng->state = static_cast<std::uint32_t>(i0 | ((i1 | ((i2 | (i3 << 8)) << 8)) << 8));
            std::int64_t r = static_cast<std::int64_t>((static_cast<std::uint64_t>(total) * next) >> 32);
            std::int32_t idx = lo;
            while (idx <= hi && r >= gen->entries[idx].weight) {
                r -= gen->entries[idx].weight;
                ++idx;
            }
            if (idx <= hi) {
                picked = idx;
            }
            const MarkovEntry& ent = gen->entries[picked];
            if (buf[0] != '\0') {
                if (ent.tail[0] == '\0') {
                    break;
                }
                const std::size_t cur = std::strlen(buf);
                if (cur < cap) {
                    std::size_t rem = cap - cur;
                    const char* src = ent.tail;
                    char* dst = buf + cur;
                    while (*src != '\0') {
                        if (rem > 1) {
                            *dst++ = *src;
                            --rem;
                        }
                        ++src;
                    }
                    *dst = '\0';
                }
                if (std::strlen(buf) >= cap - 1) {
                    break;
                }
            } else if (cap != 0) {
                const std::size_t lim = cap - 1;
                std::size_t j = 0;
                while (j < lim && ent.pair[j] != '\0') {
                    buf[j] = ent.pair[j];
                    ++j;
                }
                buf[j] = '\0';
            }
        }
        if (std::strlen(buf) > max_len || attempt >= 20u) {
            break;
        }
        ++attempt;
        std::memset(buf, 0, cap);
    }
    std::memmove(buf, buf + 1, cap - 1);
    buf[0] = static_cast<char>(std::toupper(static_cast<unsigned char>(buf[0])));
}

// 0x140434B20 (271B)
bool D3d12CreateDescriptorHeap(D3dRenderer* ren, D3dDescHeap* out, const std::uint32_t* desc, const char* name) {
    const std::int32_t hr = ren->device->vtbl->create_desc_heap(
        ren->device, desc, g_d3d_heap_tag_1426ba000, reinterpret_cast<void**>(&out->heap));
    if (hr < 0) {
        gx_hr_error_1403ef760(ren, static_cast<std::uint32_t>(hr), "CreateDescriptorHeap failed");
        return false;
    }
    std::uint64_t tmp = 0;
    out->cpu_base = *out->heap->vtbl->cpu_start(out->heap, &tmp);
    out->gpu_base = *out->heap->vtbl->gpu_start(out->heap, &tmp);
    const std::uint32_t inc = ren->device->vtbl->get_inc_size(ren->device, desc[0]);
    out->inc_size = inc;
    out->total_size = desc[1] * inc;
    if (name[0] != '\0') {
        const std::size_t n = std::strlen(name);
        const std::ptrdiff_t diff = name - out->name.data;
        pb_str_reserve_1401feb10(&out->name, n);
        if (n != 0) {
            const char* p = (static_cast<std::uint64_t>(diff) >= out->name.len) ? name : (out->name.data + diff);
            std::memmove(out->name.data, p, n);
        }
        out->name.data[n] = '\0';
        out->name.len = n;
    } else {
        pb_str_reserve_1401feb10(&out->name, 0);
        out->name.data[0] = '\0';
        out->name.len = 0;
    }
    return true;
}

// 0x1405B4440 (264B)
bool CasOpenClientResource(CasHandle** handle, std::int32_t a2, std::int32_t a3, const CasClientCfg* cfg,
                           std::uint8_t* out_key, std::uint64_t a6, std::uint64_t a7, std::uint64_t extra) {
    struct CasCfgBuf {
        void* vtbl;
        std::uint8_t body[248];
        std::uint8_t tail[32];
    } cbuf{};
    cas_cfg_ctor_1405a99e0(&cbuf);
    bool ok = false;
    if (cas_cfg_init_1405b06c0(&cbuf, a2, a3, g_cas_locale_142b8c1b0, extra)) {
        struct WeakPair {
            void* owner;
            CoreRefCtrl* ctrl;
        } wp{cfg->owner, cfg->ctrl};
        if (wp.ctrl != nullptr) {
            long cur = wp.ctrl->uses;
            for (;;) {
                if (cur == 0) {
                    wp.owner = nullptr;
                    break;
                }
                const long prev = _InterlockedCompareExchange(&wp.ctrl->uses, cur + 1, cur);
                if (prev == cur) {
                    break;
                }
                cur = prev;
            }
        }
        if (cas_client_create_1405afd60(handle, &cbuf, cfg->name, extra, 0, cfg->flag4e, &wp)) {
            const std::uint8_t* raw = (*handle)->vtbl->get_key(*handle);
            std::uint8_t key_tmp[16]{};
            std::memmove(key_tmp, raw + 1, raw[0]);
            std::memcpy(out_key, key_tmp, 16);
            ok = cas_open_res_1405b3e50(handle, out_key, a6, a7);
        }
    }
    cbuf.vtbl = g_cas_cfg_vtbl_1426e88d0;
    cas_cfg_dtor_b_1405a9f40(cbuf.tail);
    cas_cfg_dtor_a_1405a9c30(cbuf.body);
    return ok;
}

// 0x1414BC3C0 (263B)
void ThreadPoolEnqueueBatch(std::uint8_t* begin, std::uint8_t* end, std::int32_t queue_idx, std::uint64_t ctx) {
    if (begin == end) {
        return;
    }
    const std::uint64_t count = static_cast<std::uint64_t>(end - begin) / 40;
    auto* q = reinterpret_cast<TpQueue*>(g_tp_queues_143134f40 + 8256 * queue_idx);
    long long head = 0;
    long long tail_slot = 0;
    for (;;) {
        head = g_tp_free_14316b000;
        if ((head & 0xFFFFFFFFFFFFLL) != 0) {
            bool need_refill = false;
            for (;;) {
                tail_slot = head;
                std::uint64_t taken = 0;
                if (count != 1) {
                    long long cur = (head << 16) >> 16;
                    for (;;) {
                        tail_slot = *reinterpret_cast<const long long*>(cur);
                        cur = (tail_slot << 16) >> 16;
                        if (cur == 0) {
                            need_refill = true;
                            break;
                        }
                        if (++taken >= count - 1) {
                            break;
                        }
                    }
                }
                if (need_refill) {
                    break;
                }
                const long long next_head = *reinterpret_cast<const long long*>((tail_slot << 16) >> 16);
                const long long prev = _InterlockedCompareExchange64(&g_tp_free_14316b000, next_head, head);
                if (prev == head) {
                    goto acquired;
                }
                head = prev;
                if ((head & 0xFFFFFFFFFFFFLL) == 0) {
                    break;
                }
            }
        }
        for (;;) {
            const long long b = g_tp_batch_14316b040;
            const long long bp = (b << 16) >> 16;
            if (bp == 0) {
                break;
            }
            if (_InterlockedCompareExchange64(&g_tp_batch_14316b040, 0, b) == b) {
                long long last = b;
                long long nxt = *reinterpret_cast<const long long*>(bp);
                while ((nxt & 0xFFFFFFFFFFFFLL) != 0) {
                    last = nxt;
                    nxt = *reinterpret_cast<const long long*>((nxt << 16) >> 16);
                }
                auto* last_ptr = reinterpret_cast<long long*>((last << 16) >> 16);
                long long f = g_tp_free_14316b000;
                for (;;) {
                    *last_ptr = f;
                    const long long prev = _InterlockedCompareExchange64(&g_tp_free_14316b000, b, f);
                    if (prev == f) {
                        break;
                    }
                    f = prev;
                }
                break;
            }
        }
    }
acquired:
    *reinterpret_cast<long long*>((tail_slot << 16) >> 16) &= static_cast<long long>(0xFFFF000000000000ULL);
    long long node = head;
    for (std::uint8_t* src = begin; src != end; src += 40) {
        auto* slot = reinterpret_cast<TpSlot*>((node << 16) >> 16);
        std::uint64_t tmp_fn[5]{1, 0, 0, 0, 0};
        const std::uint64_t tag = *reinterpret_cast<const std::uint64_t*>(src);
        void* src_obj = ((tag & 1ULL) != 0) ? reinterpret_cast<void*>(tag & ~1ULL) : src;
        if (src_obj != nullptr) {
            std::uint64_t info[3]{};
            auto* vt = *static_cast<TpCallableVtbl**>(src_obj);
            vt->query(src_obj, info, 0);
            void* dst_obj = (static_cast<std::uint8_t>(info[2]) != 0 && info[0] <= 40 && info[1] <= 8)
                ? tmp_fn
                : sub_14020B0A0(static_cast<std::int32_t>(info[0]), 11, nullptr, 0, -6, 0);
            if (dst_obj != tmp_fn) {
                tmp_fn[0] = reinterpret_cast<std::uint64_t>(dst_obj) | 1ULL;
            }
            vt->move_to(src_obj, dst_obj);
        }
        void* old_obj = ((slot->fn_tag & 1ULL) != 0) ? reinterpret_cast<void*>(slot->fn_tag & ~1ULL) : &slot->fn_tag;
        if (old_obj != nullptr) {
            (*static_cast<TpCallableVtbl**>(old_obj))->destroy(old_obj, 0, 0);
            if ((slot->fn_tag & 1ULL) != 0) {
                sub_14020B190(old_obj, nullptr, -6, 0);
            }
            slot->fn_tag = 1;
        }
        tp_fn_copy_140216170(&slot->fn_tag, tmp_fn);
        slot->queue_idx = queue_idx;
        slot->ctx = ctx;
        void* tmp_obj = ((tmp_fn[0] & 1ULL) != 0) ? reinterpret_cast<void*>(tmp_fn[0] & ~1ULL) : tmp_fn;
        if (tmp_obj != nullptr) {
            (*static_cast<TpCallableVtbl**>(tmp_obj))->destroy(tmp_obj, 0, 0);
            if ((tmp_fn[0] & 1ULL) != 0) {
                sub_14020B190(tmp_obj, nullptr, -6, 0);
            }
        }
        node = slot->next;
    }
    tact_mutex_lock_1404e0d10(q->lock);
    long long push_node = head;
    for (std::uint64_t i = 0; i < count; ++i) {
        const std::uint32_t h = q->head;
        const std::uint32_t next_h = (h + 1u) & 0x3FFu;
        if (next_h == q->tail) {
            tact_mutex_unlock_1404e0d40(q->lock);
            tp_overflow_1414bc560(push_node);
            tact_mutex_lock_1404e0d10(q->lock);
        } else {
            q->ring[h] = static_cast<std::uint64_t>(push_node);
            q->head = next_h;
        }
        push_node = *reinterpret_cast<const long long*>((push_node << 16) >> 16);
    }
    tact_mutex_unlock_1404e0d40(q->lock);
    if (count <= 1) {
        tp_event_set_1404f1770(q->event);
    } else {
        tp_event_pulse_1404f1730(q->event);
    }
}

// 0x1409823E0 (237B)
void XmlAttributeArrayDtor(XmlAttrArray* arr) {
    for (std::uint32_t i = 0; i < arr->count; ++i) {
        XmlAttr& attr = arr->items[i];
        if (static_cast<std::int64_t>(attr.val.cap) >= 0) {
            sub_14020B190(attr.val.data, ".D", -6, 0);
        }
        if (static_cast<std::int64_t>(attr.key.cap) >= 0) {
            sub_14020B190(attr.key.data, ".D", -6, 0);
        }
    }
    if (arr->items != nullptr) {
        sub_14020B190(arr->items, ".?AV?$TSFixedArray@VCXMLAttribute@@$07@@", -2, 0);
    }
}

} // namespace wow::core
