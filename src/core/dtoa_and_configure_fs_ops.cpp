#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::core {
namespace {

struct BlzSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(BlzSmallStr) == 40, "BlzSmallStr size");

struct FsTaskCtx {
    const char* secondary;
    const char* primary;
    std::uint8_t pending_a;
    std::uint8_t pending_b;
    std::uint8_t pad12[6];
    std::uint8_t* owner;
};

struct FsTaskObj {
    void* vtbl;
    std::uint8_t pad08[0x230];
    BlzSmallStr arg_str;
    void (*callback)(void*);
    FsTaskCtx* ctx;
    std::uint16_t done;
};
static_assert(offsetof(FsTaskObj, arg_str) == 568, "FsTaskObj::arg_str");
static_assert(offsetof(FsTaskObj, callback) == 608, "FsTaskObj::callback");
static_assert(offsetof(FsTaskObj, ctx) == 616, "FsTaskObj::ctx");
static_assert(offsetof(FsTaskObj, done) == 624, "FsTaskObj::done");
static_assert(sizeof(FsTaskObj) == 632, "FsTaskObj size");

struct DtoaFp {
    std::uint64_t significand;
    std::int32_t exponent;
};

using PbSmallStr = BlzSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
using u64 = std::uint64_t; using u32 = std::uint32_t; using i32 = std::int32_t;
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void fs_task_ctor_1402a3310(FsTaskObj* task); // 0x1402A3F10
extern void fs_queue_pump_1402a5c20(void* queue, std::uint64_t zero); // 0x1402A6820
extern void fs_queue_enqueue_1402a8300(void* queue, FsTaskObj* task); // 0x1402A8F00
extern void fs_cb_secondary_1402b04b0(void*); // 0x1402B10B0
extern void fs_cb_primary_1402b0ac0(void*); // 0x1402B16C0
extern void sys_sleep_ms_1411cddf0(std::uint32_t ms); // 0x1411CE9F0
extern void slot_clear_1402a0f20(std::uint8_t slot, std::uint64_t zero); // 0x1402A1B20
extern void conn_log_140366590(const char* fmt, ...); // 0x140367190
extern void conn_enqueue_1403696a0(void* conn, std::uint32_t tag, void* cb); // 0x14036A2A0
extern void* conn_make_cb_14036df40(std::int32_t a, void* out, std::uint32_t tag, void* pair, void* cb); // 0x14036EB40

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

void init_str(BlzSmallStr* s, const char* text) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
    const std::size_t n = std::strlen(text);
    pb_str_reserve_1401feb10(s, n);
    if (n != 0) {
        std::memcpy(s->data, text, n);
    }
    s->data[n] = '\0';
    s->len = n;
}

void free_str(BlzSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
}

void round_weed(char* buf, std::int32_t len, std::uint64_t delta, std::uint64_t rest, std::uint64_t ten_kappa, std::uint64_t unit) {
    const std::uint64_t w_lo = delta - unit;
    const std::uint64_t w_hi = delta + unit;
    while (rest < w_lo && delta - rest >= ten_kappa &&
           (rest + ten_kappa < w_lo || w_lo - rest > rest + ten_kappa - w_lo)) {
        --buf[len - 1];
        rest += ten_kappa;
    }
    (void)w_hi;
}

} // namespace

extern void* g_fs_task_vtbl_1425F13F0; // 0x1425F1FF0
extern void* g_fs_queue_142CA8910; // 0x142CA9510
extern const std::uint32_t g_pow10_u32_1425EDAD8[]; // 0x1425EE6D8
extern std::uint8_t g_slot_active_142CA7FE0[]; // 0x142CA8BE0
extern std::uint8_t g_slot_map_142CA7FC0[]; // 0x142CA8BC0
extern std::uint32_t g_slot_mask_142CA7F9C; // 0x142CA8B9C

// 0x1402B1440 (518B)
bool WowConfigureFilesystem(std::uint8_t* owner, const char* primary, const char* secondary) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\WowConfigureFilesystem.cpp";
    FsTaskCtx ctx{secondary, primary, 1, 1, {}, owner};
    const std::uint32_t hash = fnv1a_tail_hash(kFile + 1);

    auto* t0 = static_cast<FsTaskObj*>(w57a_AllocTagged(sizeof(FsTaskObj), 3, kFile, hash, 92, 0));
    BlzSmallStr s0{};
    init_str(&s0, primary);
    fs_task_ctor_1402a3310(t0);
    t0->vtbl = &g_fs_task_vtbl_1425F13F0;
    init_str(&t0->arg_str, s0.data);
    t0->callback = &fs_cb_primary_1402b0ac0;
    t0->ctx = &ctx;
    t0->done = 0;
    free_str(&s0);

    auto* t1 = static_cast<FsTaskObj*>(w57a_AllocTagged(sizeof(FsTaskObj), 3, kFile, hash, 93, 0));
    BlzSmallStr s1{};
    init_str(&s1, secondary);
    fs_task_ctor_1402a3310(t1);
    t1->vtbl = &g_fs_task_vtbl_1425F13F0;
    init_str(&t1->arg_str, s1.data);
    t1->callback = &fs_cb_secondary_1402b04b0;
    t1->ctx = &ctx;
    t1->done = 0;
    free_str(&s1);

    fs_queue_enqueue_1402a8300(g_fs_queue_142CA8910, t0);
    fs_queue_enqueue_1402a8300(g_fs_queue_142CA8910, t1);
    while (ctx.pending_a != 0 || ctx.pending_b != 0) {
        fs_queue_pump_1402a5c20(g_fs_queue_142CA8910, 0);
        sys_sleep_ms_1411cddf0(50);
    }
    return *reinterpret_cast<const std::int32_t*>(owner + 168) <= 0;
}

// 0x14028F310 (516B)
void DtoaFormatMantissaDigits(
    const DtoaFp* low,
    const DtoaFp* w,
    std::uint64_t high_delta,
    char* buf,
    std::int32_t* out_len,
    std::int32_t* out_kappa) {
    const std::int32_t shift = -w->exponent;
    const std::uint64_t one = 1ULL << shift;
    const std::uint64_t delta = w->significand - low->significand;
    std::uint32_t integrals = static_cast<std::uint32_t>(w->significand >> shift);
    std::uint64_t fractionals = w->significand & (one - 1ULL);

    std::int32_t kappa = 1;
    if (integrals >= 10u) {
        if (integrals >= 100u) {
            if (integrals >= 1000u) {
                if (integrals >= 10000u) {
                    if (integrals >= 100000u) {
                        if (integrals >= 1000000u) {
                            if (integrals >= 10000000u) {
                                kappa = (integrals < 100000000u) ? 8 : 9;
                            } else {
                                kappa = 7;
                            }
                        } else {
                            kappa = 6;
                        }
                    } else {
                        kappa = 5;
                    }
                } else {
                    kappa = 4;
                }
            } else {
                kappa = 3;
            }
        } else {
            kappa = 2;
        }
    }

    *out_len = 0;
    while (kappa > 0) {
        --kappa;
        const std::uint32_t div = g_pow10_u32_1425EDAD8[kappa];
        const std::uint32_t digit = integrals / div;
        integrals %= div;
        if (digit != 0 || *out_len != 0) {
            buf[(*out_len)++] = static_cast<char>('0' + digit);
        }
        const std::uint64_t rest = fractionals + (static_cast<std::uint64_t>(integrals) << shift);
        if (rest <= high_delta) {
            *out_kappa += kappa;
            round_weed(buf, *out_len, high_delta, rest, static_cast<std::uint64_t>(div) << shift, delta);
            return;
        }
    }
    std::uint64_t unit = 1;
    std::uint64_t rest = fractionals;
    do {
        rest *= 10;
        unit *= 10;
        high_delta *= 10;
        const std::uint8_t digit = static_cast<std::uint8_t>(rest >> shift);
        if (digit != 0 || *out_len != 0) {
            buf[(*out_len)++] = static_cast<char>('0' + digit);
        }
        rest &= (one - 1ULL);
        --kappa;
    } while (rest >= high_delta);
    *out_kappa += kappa;
    round_weed(buf, *out_len, high_delta, rest, one, delta * unit);
}

// 0x140277390 (511B)
std::uint32_t UpdateActiveBitmaskSlots(std::uint8_t slot, std::uint8_t index) {
    if (g_slot_active_142CA7FE0[slot] != 0) {
        slot_clear_1402a0f20(slot, 0);
        g_slot_active_142CA7FE0[slot] = 0;
    }
    if (index < 32u) {
        const std::uint8_t prev = g_slot_map_142CA7FC0[index];
        if (prev != 0 && g_slot_active_142CA7FE0[prev] != 0) {
            slot_clear_1402a0f20(prev, 0);
            g_slot_active_142CA7FE0[prev] = 0;
        }
    }
    for (std::size_t i = 0; i < 32; ++i) {
        if (g_slot_map_142CA7FC0[i] == slot) {
            g_slot_map_142CA7FC0[i] = 0;
            break;
        }
    }
    if (index < 32u) {
        g_slot_map_142CA7FC0[index] = slot;
    }
    std::uint32_t mask = 0;
    for (std::size_t i = 0; i < 32; ++i) {
        if (g_slot_map_142CA7FC0[i] != 0) {
            mask |= (1u << i);
        }
    }
    g_slot_mask_142CA7F9C = mask;
    return mask;
}

// 0x14036D8D0 (511B)
void BnetExpireRegCallback(std::uint8_t* handle, std::int32_t code, void* payload) {
    struct WeakCtrl {
        void (*dtor)(WeakCtrl* self, std::int32_t del);
        void (*release_obj)(WeakCtrl* self);
        volatile long strong;
        volatile long weak;
    };
    auto* conn = *reinterpret_cast<void**>(handle);
    auto* ctrl = *reinterpret_cast<WeakCtrl**>(handle + 8);
    if (ctrl != nullptr) {
        long cur = ctrl->strong;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&ctrl->strong, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
        if (cur == 0) {
            ctrl = nullptr;
        }
    }
    if (ctrl == nullptr || conn == nullptr) {
        conn_log_140366590("[Expire,reg,after]connection is expired");
    } else {
        void* pair[2]{conn, ctrl};
        _InterlockedExchangeAdd(&ctrl->weak, 1);
        const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(handle + 68);
        std::uint64_t cb_buf[6]{};
        void* cb = conn_make_cb_14036df40(code, cb_buf, tag, pair, payload);
        conn_enqueue_1403696a0(conn, tag, cb);
        auto* fn_obj = ((cb_buf[0] & 1u) != 0) ? reinterpret_cast<void*>(cb_buf[0] & ~1ULL) : cb_buf;
        if (fn_obj != nullptr) {
            using DtorFn = void (*)(void*, std::uint64_t);
            (*reinterpret_cast<DtorFn**>(fn_obj))[0](fn_obj, 0);
            if ((cb_buf[0] & 1u) != 0) {
                w57a_SMemFree(fn_obj, nullptr, static_cast<std::int32_t>(0xFFFFFFFAu));
            }
        }
    }
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        ctrl->dtor(ctrl, 0);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            ctrl->release_obj(ctrl);
        }
    }
}

} // namespace wow::core
