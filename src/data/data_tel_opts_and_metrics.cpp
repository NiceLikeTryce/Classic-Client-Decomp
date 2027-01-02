#include "wow/data.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct W96bSmallStr;
struct W94lHttpReq;
struct TactLogBuf {
    u8 raw[0x240];
};

namespace {

struct DataTelVtbl {
    void* pad0[2];
    void (*destroyObj)(void* self);
    void (*deleteSelf)(void* self);
};

struct DataTelCfgVtbl {
    void* pad0[4];
    bool (*validate)(void* self);
};

struct DataTelCfg {
    DataTelCfgVtbl* vtbl;
    u8 pad8[0x28];
    u32 flags;
    u32 pad34;
    void* sub38;
    u64 timeoutA;
    u64 timeoutB;
    DataTelCfg* fallback;
};

struct DataTelCtrl {
    DataTelVtbl* vtbl;
    volatile LONG strong;
    volatile LONG weak;
    DataTelCfg cfg;
};

struct DataTelResult {
    DataTelCtrl* ptr;
    DataTelCtrl* ctrl;
    u8 ok;
};

struct DataTelInput {
    u8 kind;
    u8 pad1[0x0F];
    u8 cfgSrc[0x10];
};

struct DataTelOwnedStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct DataTelProgram {
    DataTelOwnedStr id;
    DataTelOwnedStr name;
};

struct DataTelSubmitRes {
    u32 status;
    u8 payload[0x10];
};

struct DataTelClient {
    u8 pad0[0x18];
    void* gate;
    void* reporter;
};

struct DataTelSharedPair {
    void* ptr;
    DataTelCtrl* ctrl;
};

struct DataTelContext {
    const char* name;
    const char* tag;
    void* depA;
    DataTelCtrl* depACtrl;
    DataTelCfg* cfg;
    DataTelCtrl* cfgCtrl;
    u8 strA[0x28];
    u8 strB[0x28];
    u8 sub80[0x10];
    u8 strC[0x28];
    u32 mode;
    u32 padBC;
    u64 timestamp;
    u64 scaledA;
    u8 hasScaledA;
    u8 padD1[0x07];
    u64 scaledB;
    u8 hasScaledB;
    u8 padE1[0x07];
    u64 zeroE8;
    u64 zeroF0;
    u64 zeroF8;
    u64 zero100;
    u64 zero108;
};

struct DataTelRbNode {
    DataTelRbNode* parent;
    DataTelRbNode* left;
    DataTelRbNode* right;
};

struct DataTelRbTree {
    DataTelRbNode* root;
    DataTelRbNode* leftmost;
    DataTelRbNode* rightmost;
    u8 color;
    u8 pad19[7];
    u64 size;
};

struct DataTelCopyObj {
    u8 base[0x28];
    u64 copyA;
    u64 copyB;
    u64 copyC;
    u64 copyD;
    u64 copyE;
    const char* tag;
    DataTelRbTree tree;
    u64 tail[7];
};

struct DataTelMetricEvent {
    u8 pad0[0x40];
    u32 id;
    u32 subId;
    u32 status;
    u32 flag4C;
    u8 pad50[0x08];
    u32 bitFlags;
};

struct DataTelGlobalVtbl {
    void (*destroy)(void* self, u32 freeFlag);
};

struct DataTelGlobal {
    DataTelGlobalVtbl* vtbl;
};

struct DataTelTokenBucket {
    u64 ratePerSec;
    i64 lastTimeUs;
    u64 tokens;
    u64 maxTokens;
};

struct DataTelListNode {
    DataTelListNode* next;
    DataTelListNode* prev;
    W94lHttpReq* req;
};

struct DataTelList {
    DataTelListNode* head;
    DataTelListNode* tail;
    u64 count;
};

struct DataTelQueueVtbl {
    void* pad0[6];
    void (*onDrain)(void* self);
    void (*onDrainAlt)(void* self);
};

struct DataTelQueueObj {
    u8 pad0[0x58];
    DataTelQueueVtbl** listener;
    u8 pad60[0x08];
    DataTelList primary;
    DataTelList secondary;
    u8 pad98[0x1040];
    u8 useAltCallback;
};

struct DataTelPoolOwner {
    u8 pad0[0x140];
    DataTelPoolOwner* next;
    i32 refCount;
};

struct DataTelPoolNode {
    DataTelPoolNode* next;
    u8 pad8[0x40];
    DataTelPoolOwner* owner;
};

struct DataTelSockVtbl {
    void* pad0;
    i32 (*isReady)(void* self);
    void* pad10[11];
    i32 (*dispatch)(void* self, u64 handle, i32 flags);
};

struct DataTelSockHolder {
    u8 pad0[0x30];
    DataTelSockVtbl** sock;
    u8 pad38[0x105];
    u8 closed;
};

struct DataTelConnObj {
    u8 pad0[0x60];
    void* netCtx;
    i64 sockHandle;
    u8 pad70[8];
    u16 stateWord;
};

struct DataTelRefObj {
    DataTelVtbl* vtbl;
    volatile LONG strong;
    volatile LONG weak;
};

struct DataTelSimpleRef {
    void (**vtbl)(void* self, u32 freeFlag);
    volatile LONG refCount;
};

struct DataTelDtorObj {
    void* vtbl;
    u8 pad8[0x08];
    DataTelRefObj* weakObj;
    u8 pad18[0x20];
    u8 guardArea[8];
    DataTelOwnedStr name;
    DataTelSimpleRef* simpleRef;
    u8 pad70[0x08];
    DataTelRefObj* sharedCtrl;
};

static inline u32 data_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static inline void data_atomic_inc_nonzero(volatile LONG* count, void** ptrOut) {
    LONG cur = *count;
    while (cur != 0) {
        if (InterlockedCompareExchange(count, cur + 1, cur) == cur) {
            return;
        }
        cur = *count;
    }
    *ptrOut = nullptr;
}

static inline void data_finish_result(DataTelResult* out, DataTelCtrl* ctrl, u8 ok) {
    if (ctrl == nullptr) {
        out->ptr = nullptr;
        out->ctrl = nullptr;
        out->ok = ok;
        return;
    }
    DataTelCtrl* live = ctrl;
    data_atomic_inc_nonzero(&ctrl->strong, reinterpret_cast<void**>(&live));
    out->ptr = live;
    out->ctrl = ctrl;
    out->ok = ok;
    if (InterlockedDecrement(&ctrl->strong) == 0) {
        ctrl->vtbl->destroyObj(ctrl);
        if (InterlockedDecrement(&ctrl->weak) == 0) {
            ctrl->vtbl->deleteSelf(ctrl);
        }
    }
}

static inline void data_log_if_level(i32 lvl, i32 line, const char* msg,
                                     i32 (*getLvl)(),
                                     void (*logFn)(const char*, i32, const char*, i32, const char*, ...),
                                     const char* tag, const char* file) {
    i32 cur = getLvl();
    if (cur != 0 && cur <= lvl) {
        logFn(tag, lvl, file, line, msg);
    }
}

} // namespace

extern "C" {
extern const char g_data_tel_opts_alloc_file[];
extern void* g_data_tel_opts_vtbl;
extern DataTelCfg* g_data_tel_default_cfg;
extern const char g_data_tel_log_tag[];
extern const char g_data_tel_opts_file[];
extern const char g_data_tel_msg_invalid[];
extern const char g_data_tel_msg_no_url[];
extern const char g_data_tel_msg_drop_a[];
extern const char g_data_tel_msg_drop_b[];
extern const char g_data_tel_msg_fail[];
extern const char g_data_tel_prog_file[];
extern const char g_data_tel_prog_msg_submit[];
extern const char g_data_tel_prog_msg_reject[];
extern u8 g_data_tel_empty_status[16];
extern const char g_data_tel_ctx_name[];
extern const char g_data_tel_ctx_tag[];
extern const char g_data_tel_copy_tag[];
extern const char g_data_tel_tb_file[];
extern const char g_data_tel_tb_msg[];
extern const char g_data_tel_tb_cat[];
extern void* g_data_tel_pool_lock;
extern DataTelPoolOwner* g_data_tel_pool_owners;
extern DataTelPoolNode* g_data_tel_pool_nodes;
extern DataTelGlobal* g_data_tel_globals[11];
extern const char g_data_tel_sock_file[];
extern const char g_data_tel_sock_msg[];
extern const char g_data_tel_sock_cat[];
extern const char g_data_tel_close_file[];
extern const char g_data_tel_close_msg[];
extern const char g_data_tel_close_cat[];
extern void* g_data_tel_dtor_vtbl;
extern const char g_data_tel_free_tag[];
extern const char g_data_http_hdrs_ci[5];
extern const char* g_data_http_hdrs_a[5];
extern const char* g_data_http_hdrs_b[5];
extern double g_data_erfc_zero;
extern double g_data_erfc_thresh;
extern double g_data_erfc_split;
extern double g_data_erfc_signmask[2];
extern double g_data_erfc_p1[4];
extern double g_data_erfc_q1[4];
extern double g_data_erfc_p2[4];
extern double g_data_erfc_q2[4];
extern double g_data_erfc_c0;
extern double g_data_erfc_c1;
extern double g_data_erfc_c2;
extern double g_data_erfc_one;
extern double g_data_rr_half;
extern double g_data_rr_zero;
extern double g_data_rr_inv;
extern double g_data_rr_tbl_hi[32];
extern double g_data_rr_tbl_lo[32];
extern double g_data_rr_poly[4];

void guard_check_icall_nop_1401fe520(); // 0x1401FF120
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line); // 0x14020ACE0
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void data_metric_emit_140369ad0(void* mgr, u32 kind, u32 id, u32 subId, u32 severity); // 0x140369AD0
void data_metric_flush_140369c40(void* mgr, void* target); // 0x140369C40
void data_metric_record_14036cf30(void* target, u32 id, u32 subId, u32 evType, u32 severity); // 0x14036CF30
void* data_metric_target_14036dc60(DataTelMetricEvent* ev); // 0x14036DC60
bool data_metric_is_open_14036dc70(DataTelMetricEvent* ev); // 0x14036DC70
i32 telemetry_log_level_140372970(); // 0x140373570
bool tel_cfg_validate_140375370(DataTelCfg* cfg); // 0x140375370
void tel_cfg_apply_sub_140375a70(DataTelCfg* cfg); // 0x140375A70
void tel_cfg_normalize_140376960(DataTelCfg* cfg); // 0x140376960
void tel_cfg_merge_140376c10(DataTelInput* in, DataTelCfg* dst, u8 kind); // 0x140376C10
void w96b_rep_norm_140377a70(W96bSmallStr* out, const W96bSmallStr* in); // 0x140377A70
void tel_submit_inner_14037af10(DataTelClient* c, DataTelSubmitRes* out, DataTelProgram* prog, const void* ev, u64 z0, u64 z1); // 0x14037AF10
void tel_program_build_14037b5d0(DataTelProgram* out, const void* ev, DataTelOwnedStr* err); // 0x14037B5D0
bool tel_enqueuer_is_open_14037cb10(void* gate); // 0x14037CB10
void TelReportRejected(void* reporter, const void* a, const void* b); // 0x14037D3E0
DataTelRbNode* tel_rbtree_clone_14038a120(DataTelRbTree* dst, const DataTelRbNode* src, DataTelRbTree* parent); // 0x14038A120
void tel_sub80_init_14038d860(void* p); // 0x14038D860
void* w95f_tel_ctx_init_1403ab240(DataTelCfg* cfg); // 0x1403AB240
void w97d_merge_ctx_1403ad7d0(void* dst, const void* ctx); // 0x1403AE3D0
void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
i32 tact_stricmp_1403e00f0(const char* a, const char* b); // 0x1403E0CF0
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e1940(void* mutex); // 0x1404E1940
void telemetry_log_msg_1404ea0c0(const char* tag, i32 level, const char* file, i32 line, const char* fmt, ...); // 0x1404EACC0
i32 jam_cstr_cmp_14052a200(const char* a, const char* b); // 0x14052A200
double data_math_invalid_14055e140(double x); // 0x14055E140
void data_math_report_err_14055eea0(i32 code); // 0x14055EEA0
void data_list_clear_14255e630(DataTelList* list); // 0x14255E630
void w94l_http_fail_142564890(W94lHttpReq* req, u32 reason); // 0x142564890
const char* w92_net_err_str_14256ee30(u32 code); // 0x14256EE30
i32 data_sock_close_142577120(void* ctx, i64 handle); // 0x142577120
void data_erfc_tail_14258e7b8(double x, double a, double b, double c, double d, i32* outExp, double* outHi, double* outLo); // 0x14258E7B8
}

// 0x1403749B0 (real 0x1403755B0, 998B)
DataTelResult* data_tel_create_options(DataTelResult* out, DataTelInput* input) {
    u32 h = data_fnv1a(g_data_tel_opts_alloc_file);
    auto* ctrl = static_cast<DataTelCtrl*>(blz_alloc_tagged_14020a0e0(0xB8, 0x0B, g_data_tel_opts_alloc_file, h, 0x398));
    if (ctrl != nullptr) {
        ctrl->strong = 1;
        ctrl->weak = 1;
        ctrl->vtbl = static_cast<DataTelVtbl*>(g_data_tel_opts_vtbl);
        w95f_tel_ctx_init_1403ab240(&ctrl->cfg);
    }
    DataTelCfg* cfg = &ctrl->cfg;
    w97d_merge_ctx_1403ad7d0(cfg, input->cfgSrc);
    if (!tel_cfg_validate_140375370(cfg)) {
        data_log_if_level(4, 0x15A, g_data_tel_msg_invalid, telemetry_log_level_140372970,
                          telemetry_log_msg_1404ea0c0, g_data_tel_log_tag, g_data_tel_opts_file);
        data_finish_result(out, ctrl, 0);
        return out;
    }

    tel_cfg_normalize_140376960(cfg);
    tel_cfg_merge_140376c10(input, cfg, input->kind);

    if ((cfg->flags & 8u) != 0) {
        DataTelCfg* ref = cfg->fallback != nullptr ? cfg->fallback : g_data_tel_default_cfg->fallback;
        if ((ref->flags & 1u) != 0 && static_cast<u64*>(ref->sub38)[1] != 0) {
            tel_cfg_apply_sub_140375a70(cfg);
            if ((cfg->flags & 2u) != 0) {
                data_log_if_level(3, 0x16C, g_data_tel_msg_drop_a, telemetry_log_level_140372970,
                                  telemetry_log_msg_1404ea0c0, g_data_tel_log_tag, g_data_tel_opts_file);
                cfg->flags &= ~2u;
                cfg->timeoutA = 0;
            }
            if ((cfg->flags & 4u) != 0) {
                data_log_if_level(2, 0x172, g_data_tel_msg_drop_b, telemetry_log_level_140372970,
                                  telemetry_log_msg_1404ea0c0, g_data_tel_log_tag, g_data_tel_opts_file);
                cfg->flags &= ~4u;
                cfg->timeoutB = 0;
            }
            if (!cfg->vtbl->validate(cfg)) {
                data_log_if_level(2, 0x178, g_data_tel_msg_fail, telemetry_log_level_140372970,
                                  telemetry_log_msg_1404ea0c0, g_data_tel_log_tag, g_data_tel_opts_file);
                data_finish_result(out, ctrl, 0);
                return out;
            }
            data_finish_result(out, ctrl, 1);
            return out;
        }
    }

    data_log_if_level(4, 0x164, g_data_tel_msg_no_url, telemetry_log_level_140372970,
                      telemetry_log_msg_1404ea0c0, g_data_tel_log_tag, g_data_tel_opts_file);
    data_finish_result(out, ctrl, 0);
    return out;
}

// 0x14258DCDC (real 0x14258E8DC, 606B)
double data_math_erfc_approx(double x) {
    u64 bits = 0;
    *reinterpret_cast<double*>(&bits) = x;
    u64 absBits = bits & 0x7FFFFFFFFFFFFFFFULL;
    if (absBits < 0x3E30000000000000ULL) {
        if (absBits != 0) {
            data_math_report_err_14055eea0(0x20);
        }
        return x;
    }
    if (absBits > 0x7FF0000000000000ULL) {
        return data_math_invalid_14055e140(x);
    }
    bool neg = absBits != bits;
    double ax = neg ? -x : x;
    double res = g_data_erfc_zero;
    if (ax <= g_data_erfc_thresh) {
        double x2 = ax * ax;
        double x3 = x2 * ax;
        const double* p = ax < g_data_erfc_split ? g_data_erfc_p1 : g_data_erfc_p2;
        const double* q = ax < g_data_erfc_split ? g_data_erfc_q1 : g_data_erfc_q2;
        double num = (((p[0] - x2 * p[1]) * x2 - p[2]) * x2 - p[3]) * x3;
        double den = (((x2 * q[0] + q[1]) * x2 + q[2]) * x2 + q[3]);
        res = ax + num / den;
    } else {
        i32 expVal = 0;
        double hi = 0.0;
        double lo = 0.0;
        data_erfc_tail_14258e7b8(ax + ax, g_data_erfc_zero, g_data_erfc_c1, g_data_erfc_c2,
                                 g_data_erfc_c0, &expVal, &hi, &lo);
        i32 half = expVal / 2;
        u64 s1Bits = static_cast<u64>(static_cast<i64>(half) + 0x3FF) << 52;
        u64 s2Bits = static_cast<u64>(static_cast<i64>(expVal - half) + 0x3FF) << 52;
        double s1 = *reinterpret_cast<double*>(&s1Bits);
        double s2 = *reinterpret_cast<double*>(&s2Bits);
        double denom = ((hi + lo) * s1) * s2 + g_data_erfc_zero;
        res = g_data_erfc_zero - g_data_erfc_one / denom;
    }
    return neg ? -res : res;
}

// 0x140379B60 (real 0x14037A760, 457B)
DataTelSubmitRes* data_tel_submit_program(DataTelClient* client, DataTelSubmitRes* out,
                                          i32 unused, const void* ev) {
    (void)unused;
    DataTelOwnedStr err;
    err.data = err.inlineBuf;
    err.size = 0;
    err.cap = static_cast<i64>(0x800000000000000FULL);
    err.inlineBuf[0] = '\0';

    DataTelProgram prog;
    tel_program_build_14037b5d0(&prog, ev, &err);
    if (err.cap >= 0) {
        w57a_SMemFree(err.data, g_data_tel_free_tag, -6);
    }

    i32 lvl = telemetry_log_level_140372970();
    if (lvl != 0 && lvl <= 1) {
        telemetry_log_msg_1404ea0c0(g_data_tel_log_tag, 1, g_data_tel_prog_file, 0xA0,
                                    g_data_tel_prog_msg_submit, prog.id.data, prog.name.data);
    }

    if (!tel_enqueuer_is_open_14037cb10(client->gate)) {
        TelReportRejected(client->reporter, &prog.id, &prog.name);
        lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 1) {
            telemetry_log_msg_1404ea0c0(g_data_tel_log_tag, 1, g_data_tel_prog_file, 0xA6,
                                        g_data_tel_prog_msg_reject, prog.id.data, prog.name.data);
        }
        out->status = 3;
        for (u32 i = 0; i < 16; ++i) {
            out->payload[i] = g_data_tel_empty_status[i];
        }
    } else {
        tel_submit_inner_14037af10(client, out, &prog, ev, 0, 0);
    }

    if (prog.name.cap >= 0) {
        w57a_SMemFree(prog.name.data, g_data_tel_free_tag, -6);
    }
    if (prog.id.cap >= 0) {
        w57a_SMemFree(prog.id.data, g_data_tel_free_tag, -6);
    }
    return out;
}

// 0x14038DF60 (real 0x14038EB60, 404B)
DataTelContext* data_tel_context_ctor(DataTelContext* self, const DataTelSharedPair* depA,
                                      const W96bSmallStr* strA, const W96bSmallStr* strB,
                                      const W96bSmallStr* strC, u32 mode,
                                      const DataTelSharedPair* cfgPair, const u64* tsPtr) {
    self->name = g_data_tel_ctx_name;
    self->tag = g_data_tel_ctx_tag;

    self->depA = depA->ptr;
    self->depACtrl = depA->ctrl;
    if (self->depACtrl != nullptr) {
        data_atomic_inc_nonzero(&self->depACtrl->strong, &self->depA);
    }

    self->cfg = static_cast<DataTelCfg*>(cfgPair->ptr);
    self->cfgCtrl = cfgPair->ctrl;
    if (self->cfgCtrl != nullptr) {
        data_atomic_inc_nonzero(&self->cfgCtrl->strong, reinterpret_cast<void**>(&self->cfg));
    }

    w96b_rep_norm_140377a70(reinterpret_cast<W96bSmallStr*>(self->strA), strA);
    w96b_rep_norm_140377a70(reinterpret_cast<W96bSmallStr*>(self->strB), strB);
    w96b_rep_norm_140377a70(reinterpret_cast<W96bSmallStr*>(self->strC), strC);
    self->mode = mode;
    self->timestamp = *tsPtr;
    self->hasScaledA = 0;
    self->hasScaledB = 0;
    self->zeroE8 = 0;
    self->zeroF0 = 0;
    self->zeroF8 = 0;
    self->zero100 = 0;
    self->zero108 = 0;
    tel_sub80_init_14038d860(self->sub80);

    if (self->cfg != nullptr) {
        if ((self->cfg->flags & 2u) != 0) {
            self->scaledA = self->cfg->timeoutA * 0xF4240ULL;
            if (self->hasScaledA == 0) {
                self->hasScaledA = 1;
            }
        }
        if ((self->cfg->flags & 4u) != 0) {
            self->scaledB = self->cfg->timeoutB * 0xF4240ULL;
            if (self->hasScaledB == 0) {
                self->hasScaledB = 1;
            }
        }
    }
    return self;
}

// 0x140396B60 (real 0x140397760, 339B)
DataTelCopyObj* data_tel_copy_with_tree(DataTelCopyObj* dst, const DataTelCopyObj* src) {
    w96b_rep_norm_140377a70(reinterpret_cast<W96bSmallStr*>(dst->base),
                            reinterpret_cast<const W96bSmallStr*>(src->base));
    dst->copyA = src->copyA;
    dst->copyB = src->copyB;
    dst->copyC = src->copyC;
    dst->copyD = src->copyD;
    dst->copyE = src->copyE;
    dst->tag = g_data_tel_copy_tag;

    DataTelRbTree* dstTree = &dst->tree;
    dstTree->root = nullptr;
    dstTree->leftmost = reinterpret_cast<DataTelRbNode*>(dstTree);
    dstTree->rightmost = reinterpret_cast<DataTelRbNode*>(dstTree);
    dstTree->color = 0;
    dstTree->size = 0;

    if (dstTree != &src->tree && src->tree.root != nullptr) {
        DataTelRbNode* root = tel_rbtree_clone_14038a120(dstTree, src->tree.root, dstTree);
        dstTree->root = root;
        DataTelRbNode* cur = root;
        while (cur->left != nullptr) cur = cur->left;
        dstTree->leftmost = cur;
        cur = root;
        while (cur->right != nullptr) cur = cur->right;
        dstTree->rightmost = cur;
        dstTree->size = src->tree.size;
    }

    for (u32 i = 0; i < 7; ++i) {
        dst->tail[i] = src->tail[i];
    }
    return dst;
}

// 0x14257B890 (real 0x14257C490, 329B)
u64 data_tel_token_bucket_update(DataTelTokenBucket* tb, const i64* nowUsPtr) {
    if (tb->tokens == tb->maxTokens) {
        return tb->tokens;
    }
    if (tb->tokens > tb->maxTokens) {
        tb->tokens = tb->maxTokens;
        return tb->maxTokens;
    }
    i64 nowUs = *nowUsPtr;
    if (nowUs < tb->lastTimeUs) {
        TactLogBuf logBuf;
        w57b_LogBegin(&logBuf, g_data_tel_tb_msg, 3);
        w57b_LogEnd(&logBuf);
        w57b_LogFlush(&logBuf);
        tb->lastTimeUs = nowUs;
        return tb->tokens;
    }
    i64 elapsedMs = (nowUs - tb->lastTimeUs) / 1000;
    u64 added = (static_cast<u64>(elapsedMs) * tb->ratePerSec) / 1000000ULL;
    u64 nextTokens = tb->tokens + added;
    tb->tokens = nextTokens > tb->maxTokens ? tb->maxTokens : nextTokens;
    u64 consumedUs = (added * 1000000ULL) / tb->ratePerSec;
    tb->lastTimeUs += static_cast<i64>(consumedUs * 1000ULL);
    return tb->tokens;
}

// 0x1425698D0 (real 0x14256A4D0, 312B)
void data_tel_drain_failed_requests(DataTelQueueObj* q) {
    DataTelList local;
    local.head = q->primary.head;
    local.tail = q->primary.tail;
    local.count = q->primary.count;
    q->primary.head = reinterpret_cast<DataTelListNode*>(&q->primary);
    q->primary.tail = reinterpret_cast<DataTelListNode*>(&q->primary);
    q->primary.count = 0;

    if (local.count == 0) {
        local.head = reinterpret_cast<DataTelListNode*>(&local);
        local.tail = reinterpret_cast<DataTelListNode*>(&local);
    } else {
        local.tail->next = reinterpret_cast<DataTelListNode*>(&local);
        local.head->prev = reinterpret_cast<DataTelListNode*>(&local);
    }
    data_list_clear_14255e630(&q->primary);

    if (q->secondary.count != 0) {
        local.count += q->secondary.count;
        q->secondary.count = 0;
        DataTelListNode* secTail = q->secondary.tail;
        secTail->next->prev = reinterpret_cast<DataTelListNode*>(&q->secondary);
        q->secondary.head->prev = reinterpret_cast<DataTelListNode*>(&local);
        local.head->prev = secTail;
        DataTelListNode* oldHead = q->secondary.head;
        q->secondary.head = secTail->next;
        secTail->next = local.head;
        local.head = oldHead;
    }

    for (DataTelListNode* n = local.tail; n != reinterpret_cast<DataTelListNode*>(&local); n = n->prev) {
        W94lHttpReq* req = n->req;
        reinterpret_cast<u8*>(req)[0x199] = 1;
        w94l_http_fail_142564890(req, 1);
    }

    if (q->listener != nullptr) {
        if (q->useAltCallback != 0) {
            (*q->listener)->onDrainAlt(q->listener);
        } else {
            (*q->listener)->onDrain(q->listener);
        }
    }
    data_list_clear_14255e630(&local);
}

// 0x14258D5C4 (real 0x14258E1C4, 290B)
void data_math_range_reduce_poly(double x, double scale, double invStep, double step,
                                 double stepLo, i32* outExp, double* outHi, double* outLo) {
    double rawIdx = x * invStep;
    rawIdx = rawIdx > g_data_rr_zero ? rawIdx + g_data_rr_half : rawIdx - g_data_rr_half;
    i32 k = static_cast<i32>(rawIdx);
    i32 idx = k & 31;
    *outExp = (k - idx) / 32;
    double hi = (x - static_cast<double>(k) * step) * scale;
    double lo = (static_cast<double>(-k) * stepLo) * scale;
    double r = lo + hi;
    double poly = (((g_data_rr_poly[0] * r + g_data_rr_poly[1]) * r + g_data_rr_poly[2]) * r + g_data_rr_poly[3]) * r + g_data_rr_half;
    double tHi = g_data_rr_tbl_hi[idx];
    double tLo = g_data_rr_tbl_lo[idx];
    *outHi = tHi;
    *outLo = (r + (r * r) * poly) * (tLo + tHi) + tLo;
}

// 0x14256E110 (real 0x14256ED10, 278B)
i32 data_http_parse_hdr_kind(const char* name) {
    for (i32 i = 0; i < 5; ++i) {
        if (tact_stricmp_1403e00f0(g_data_http_hdrs_a[i], name) == 0) {
            return i + 1;
        }
        if (jam_cstr_cmp_14052a200(g_data_http_hdrs_b[i], name) == 0) {
            return i + 1;
        }
    }
    return 0;
}

// 0x14258A1C0 (real 0x14258ADC0, 259B)
void data_tel_pool_node_release(DataTelPoolNode* node) {
    tact_mutex_lock_1404e0d10(g_data_tel_pool_lock);
    DataTelPoolOwner* owner = node->owner;
    if (owner != nullptr && --owner->refCount == 0) {
        DataTelPoolOwner* prev = nullptr;
        DataTelPoolOwner* cur = g_data_tel_pool_owners;
        while (cur != owner) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != nullptr) {
            prev->next = cur->next;
        } else {
            g_data_tel_pool_owners = cur->next;
        }
        cur->next = nullptr;

        DataTelPoolNode* prevNode = nullptr;
        DataTelPoolNode* curNode = g_data_tel_pool_nodes;
        while (curNode != nullptr) {
            DataTelPoolNode* nextNode = curNode->next;
            if (curNode->owner == owner) {
                if (prevNode != nullptr) {
                    prevNode->next = nextNode;
                } else {
                    g_data_tel_pool_nodes = nextNode;
                }
                curNode->next = nullptr;
            } else {
                prevNode = curNode;
            }
            curNode = nextNode;
        }
        blz_free_sized_14020a260(owner, 0x150);
    } else {
        node->next = g_data_tel_pool_nodes;
        g_data_tel_pool_nodes = node;
    }
    tact_mutex_unlock_1404e1940(g_data_tel_pool_lock);
}

// 0x1403B6330 (real 0x1403B6F30, 256B)
void data_tel_destroy_globals() {
    for (u32 i = 0; i < 11; ++i) {
        DataTelGlobal* g = g_data_tel_globals[i];
        if (g != nullptr) {
            g->vtbl->destroy(g, 1);
        }
    }
}

// 0x142576C70 (real 0x142577870, 234B)
i32 data_tel_sock_dispatch(DataTelSockHolder* holder, const u64* handlePtr) {
    if (holder->closed != 0) {
        return 1;
    }
    DataTelSockVtbl* vt = *holder->sock;
    i32 err = vt->isReady(holder->sock);
    if (err != 0) {
        return err;
    }
    err = (*holder->sock)->dispatch(holder->sock, *handlePtr, 0);
    if (err != 0) {
        TactLogBuf logBuf;
        w57b_LogBegin(&logBuf, g_data_tel_sock_msg, 4);
        tact_log_str_1403ddda0(&logBuf, w92_net_err_str_14256ee30(static_cast<u32>(err)));
        w57b_LogEnd(&logBuf);
        w57b_LogFlush(&logBuf);
    }
    return err;
}

// 0x142584890 (real 0x142585490, 231B)
DataTelDtorObj* data_tel_ref_dtor(DataTelDtorObj* self, u32 freeFlag) {
    self->vtbl = g_data_tel_dtor_vtbl;
    if (self->sharedCtrl != nullptr) {
        if (InterlockedDecrement(&self->sharedCtrl->strong) == 0) {
            self->sharedCtrl->vtbl->destroyObj(self->sharedCtrl);
            if (InterlockedDecrement(&self->sharedCtrl->weak) == 0) {
                self->sharedCtrl->vtbl->deleteSelf(self->sharedCtrl);
            }
        }
    }
    if (self->simpleRef != nullptr) {
        if (InterlockedDecrement(&self->simpleRef->refCount) == 0) {
            (*self->simpleRef->vtbl)(self->simpleRef, 1);
        }
    }
    if (self->name.cap >= 0) {
        w57a_SMemFree(self->name.data, g_data_tel_free_tag, -6);
    }
    guard_check_icall_nop_1401fe520();
    if (self->weakObj != nullptr) {
        if (InterlockedDecrement(&self->weakObj->weak) == 0) {
            self->weakObj->vtbl->deleteSelf(self->weakObj);
        }
    }
    if ((freeFlag & 1u) != 0) {
        blz_free_sized_14020a260(self, 0x80);
    }
    return self;
}

// 0x14257F680 (real 0x142580280, 216B)
i32 data_tel_conn_close(DataTelConnObj* conn) {
    i32 err = 0;
    if (conn->sockHandle != -1) {
        err = data_sock_close_142577120(conn->netCtx, conn->sockHandle);
        if (err != 0) {
            TactLogBuf logBuf;
            w57b_LogBegin(&logBuf, g_data_tel_close_msg, 4);
            tact_log_str_1403ddda0(&logBuf, w92_net_err_str_14256ee30(static_cast<u32>(err)));
            w57b_LogEnd(&logBuf);
            w57b_LogFlush(&logBuf);
        }
        conn->sockHandle = -1;
    }
    conn->stateWord = 0;
    return err;
}

// 0x140368F60 (real 0x140369B60, 212B)
void data_tel_dispatch_metric(void* mgr, DataTelMetricEvent* ev, u32 evType) {
    u32 severity = 0;
    if ((ev->bitFlags & 0x10u) != 0) {
        severity = 2;
    } else if ((ev->bitFlags & 0x08u) != 0) {
        severity = 1;
    }
    if (evType == 1u) {
        if (ev->flag4C != 0) {
            data_metric_emit_140369ad0(mgr, ev->flag4C, ev->id, ev->subId, severity);
            return;
        }
        if (!data_metric_is_open_14036dc70(ev)) {
            if (ev->status != 1u) {
                data_metric_emit_140369ad0(mgr, 5, ev->id, ev->subId, ev->status);
            }
            return;
        }
    }
    void* target = data_metric_target_14036dc60(ev);
    data_metric_record_14036cf30(target, ev->id, ev->subId, evType, severity);
    data_metric_flush_140369c40(mgr, data_metric_target_14036dc60(ev));
}
