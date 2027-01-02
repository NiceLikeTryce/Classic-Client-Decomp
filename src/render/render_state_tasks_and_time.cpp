#include "wow/render.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndPipelineState {
    u32 flags;
    u32 blendA;
    u32 blendB;
    u32 blendC;
    u16 depthStencil;
    u16 pad12;
    u32 rasterFlags;
    u32 sampleMask;
    u32 pad1C;
    u64 reservedA;
    u64 reservedB;
};

struct RndHrScope {
    void* vtable;
    i32 hr;
    u32 padC;
    void* infoQueue;
    void* extraObj;
};

struct RndSsoBuf {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x1000];
};

struct RndTaskSlot {
    u64 word0;
};

struct RndTaskMeta {
    u64 size;
    u64 align;
    u8 moveable;
};

struct RndTaskQueue {
    u8 pad0[0x48];
    u8 poolArea[0x40];
    void* lock;
};

struct RndTaskOwner {
    u8 pad0[0xA10];
    RndTaskQueue* queue;
};

struct RndDateFields {
    i32 nsec;
    i32 sec;
    i32 min;
    i32 hour;
    i32 mday;
    i32 mon;
    i32 year;
    i32 pad1C;
    i32 pad20;
    i32 tzOffsetMin;
};

struct RndCmdAllocNode {
    u8 pad0[0x90];
    u64 hasFence;
    u8 pad98[0x20];
    std::atomic<RndCmdAllocNode*>* nextLink;
    u8 padC0[0x30];
    u64 nativeList;
};

struct RndCmdPoolStack {
    u8 isReset;
    u8 pad1[0x17];
    std::atomic<void*> fencedHead;
    std::atomic<void*> freeHead;
};

struct RndCmdQueueState {
    u8 pad0[0x10];
    void* nativeCmdList;
    u8 pad18[0x60];
    RndCmdPoolStack* stackB;
    RndCmdAllocNode* activeB;
    u8 pad88[0x10];
    u8 dirtyB;
    u8 pad99[0x0F];
    RndCmdPoolStack* stackA;
    RndCmdAllocNode* activeA;
    u8 padB8[0x10];
    u8 dirtyA;
    u8 padC9[0x07];
    u64 pendingA0;
    u64 pendingA1;
    u8 padE0[0x78];
    u64 pendingB0;
    u64 pendingB1;
};

struct RndDynBufSlot {
    void* ptr;
    u64 size;
    i64 cap;
    u64 pad18;
};

struct RndShaderBufBag {
    RndDynBufSlot slot0;
    RndDynBufSlot slot1;
    RndDynBufSlot slot2;
    RndDynBufSlot slot3;
    u8 pad80[0x58];
    RndDynBufSlot slotD8;
    RndDynBufSlot slotF8;
    RndDynBufSlot slot118;
    u8 pad138[0x98];
    RndDynBufSlot slot1D0;
    u8 pad1F0[0xF8];
    u8 tailSub[0x10];
};

extern "C" {
double rnd_strtod_fallback(const char* s, const char** endPtr);
extern u32 g_rnd_tls_slot;
extern i32 g_rnd_pipe_init_guard;
extern RndPipelineState g_rnd_default_pipe;
extern u64 g_rnd_pipe_refs[10];
void rnd_pipe_init(RndPipelineState* state, const RndPipelineState* src, u32 zero);
void rnd_init_once_begin(i32* guard);
void rnd_init_once_end(i32* guard);
void rnd_atexit(void (*fn)());
void rnd_default_pipe_dtor();

extern void* g_rnd_hr_vtable;
extern void* g_rnd_d3d_device;
const char* rnd_hr_format(RndHrScope* scope);
void rnd_hr_log(const char* fmt, const char* tag, const char* msg, i32 hr);
void rnd_hr_log_removed(const char* fmt, const char* msg, i32 reason);
void rnd_hr_flush_msg();
void rnd_hr_release_extra(void* obj);
void rnd_oom_capture(void* ctx, RndSsoBuf* out);
void rnd_mem_free(void* ptr, const char* file, i32 line, u32 flags);

void* rnd_time_pack_ns(void* out, i64 nsec, u32 tzFlag);

void rnd_lock(void* mtx);
void rnd_unlock(void* mtx);
RndTaskSlot* rnd_pool_alloc(void* pool, void* fn, u32 size, u32 align);
void* rnd_tagged_alloc_raw(u64 size, u32 tag, const char* file, u32 fileHash, u32 line);
void rnd_task_dispatch_fn();
void rnd_task_cleanup_src(void* src);

void rnd_shader_tail_dtor(void* tail);
extern const char g_rnd_buf_file[];
}

static char rnd_ascii_lower(char c) {
    if (c >= 'A' && c <= 'Z') {
        return static_cast<char>(c + 0x20);
    }
    return c;
}

static void rnd_stack_push(std::atomic<void*>* head, void* nodeLink) {
    void* cur = head->load(std::memory_order_relaxed);
    do {
        *reinterpret_cast<void**>(nodeLink) = cur;
    } while (!head->compare_exchange_weak(cur, nodeLink, std::memory_order_acq_rel));
}

static void rnd_free_slot_if_heap(RndDynBufSlot* slot, const char* file) {
    if (slot->cap >= 0) {
        rnd_mem_free(slot->ptr, file, -6, 0);
        slot->ptr = nullptr;
    }
}

// 0x1404E5970 (real 0x1404E6570, 434B)
double rnd_parse_double(const char* s, const char** endPtr, bool* isSpecial) {
    const char* start = s;
    unsigned char ch = 0;
    do {
        ch = static_cast<unsigned char>(*s++);
    } while (ch == ' ' || (ch >= '\t' && ch <= '\r'));

    unsigned char sign = ch;
    if (ch == '+' || ch == '-') {
        ch = static_cast<unsigned char>(*s++);
    }

    if ((ch == 'I' || ch == 'i')) {
        if (rnd_ascii_lower(s[0]) == 'n' && rnd_ascii_lower(s[1]) == 'f') {
            s += 2;
            if (rnd_ascii_lower(s[0]) == 'i' &&
                rnd_ascii_lower(s[1]) == 'n' &&
                rnd_ascii_lower(s[2]) == 'i' &&
                rnd_ascii_lower(s[3]) == 't' &&
                rnd_ascii_lower(s[4]) == 'y') {
                s += 5;
            }
            if (endPtr != nullptr) {
                *endPtr = s - 1;
            }
            if (isSpecial != nullptr) {
                *isSpecial = false;
            }
            const double posInf = __builtin_huge_val();
            return (sign == '-') ? -posInf : posInf;
        }
    } else if (ch == 'N' || ch == 'n') {
        if (rnd_ascii_lower(s[0]) == 'a' && rnd_ascii_lower(s[1]) == 'n') {
            s += 2;
            if (*s++ == '(') {
                while (*s++ != ')') {
                }
            }
            return __builtin_nan("");
        }
    }

    double val = rnd_strtod_fallback(start, endPtr);
    if (isSpecial != nullptr) {
        const double posInf = __builtin_huge_val();
        *isSpecial = (val == posInf || val == -posInf);
    }
    return val;
}

// 0x14043E9D0 (real 0x14043F5D0, 384B)
RndPipelineState* rnd_get_default_pipeline_state() {
    if (g_rnd_pipe_init_guard <= 0) {
        return &g_rnd_default_pipe;
    }
    rnd_init_once_begin(&g_rnd_pipe_init_guard);
    if (g_rnd_pipe_init_guard == -1) {
        RndPipelineState src{};
        src.blendA = 1;
        src.blendB = 1;
        src.blendC = 1;
        src.depthStencil = 0x0202;
        src.rasterFlags = 0x081C2001u;
        src.sampleMask = 3;
        rnd_pipe_init(&g_rnd_default_pipe, &src, 0);
        g_rnd_default_pipe.flags |= 0x41u;
        g_rnd_pipe_refs[0] = reinterpret_cast<u64>(&g_rnd_default_pipe);
        g_rnd_pipe_refs[1] = reinterpret_cast<u64>(&g_rnd_default_pipe);
        g_rnd_pipe_refs[2] = reinterpret_cast<u64>(&g_rnd_default_pipe);
        rnd_atexit(rnd_default_pipe_dtor);
        rnd_init_once_end(&g_rnd_pipe_init_guard);
    }
    return &g_rnd_default_pipe;
}

// 0x1404435D0 (real 0x1404441D0, 384B)
void rnd_report_hresult(void* owner, i32 hr, const char* tag) {
    RndHrScope scope{};
    scope.vtable = g_rnd_hr_vtable;
    scope.hr = hr;
    const char* msg = rnd_hr_format(&scope);
    rnd_hr_log("failed", tag, msg, hr);
    if (scope.infoQueue != nullptr) {
        using ReleaseFn = u32 (*)(void*);
        auto** vtbl = *reinterpret_cast<void***>(scope.infoQueue);
        reinterpret_cast<ReleaseFn>(vtbl[2])(scope.infoQueue);
    }
    if (scope.extraObj != nullptr) {
        rnd_hr_release_extra(scope.extraObj);
    }

    if (static_cast<u32>(hr) == 0x887A0005u) {
        void* dev = g_rnd_d3d_device;
        if (dev != nullptr) {
            rnd_hr_flush_msg();
            using ReasonFn = i32 (*)(void*);
            auto** vtbl = *reinterpret_cast<void***>(dev);
            i32 reason = reinterpret_cast<ReasonFn>(vtbl[0x25])(dev);
            RndHrScope remScope{};
            remScope.vtable = g_rnd_hr_vtable;
            remScope.hr = reason;
            const char* remMsg = rnd_hr_format(&remScope);
            rnd_hr_log_removed("removed", remMsg, reason);
            if (remScope.infoQueue != nullptr) {
                using ReleaseFn = u32 (*)(void*);
                auto** qvtbl = *reinterpret_cast<void***>(remScope.infoQueue);
                reinterpret_cast<ReleaseFn>(qvtbl[2])(remScope.infoQueue);
            }
            if (remScope.extraObj != nullptr) {
                rnd_hr_release_extra(remScope.extraObj);
            }
        }
    } else if (static_cast<u32>(hr) == 0x8007000Eu) {
        RndSsoBuf buf{};
        buf.data = buf.inlineBuf;
        buf.cap = 0x8000000000000FFFull;
        rnd_oom_capture(owner, &buf);
        if (static_cast<i64>(buf.cap) >= 0) {
            rnd_mem_free(buf.data, "OOM", -6, 0);
        }
    }
}

// 0x1404EF110 (real 0x1404EFD10, 374B)
void* rnd_calendar_to_epoch_ns(void* out, const RndDateFields* f, u32 tzFlag) {
    i32 year = f->year;
    i32 monAdj = (f->mon >= 2) ? -2 : 10;
    i32 monthTerm = ((monAdj + f->mon) * 0x99 + 2) / 5;
    i32 dayOfYear = monthTerm + f->mday;
    i32 fullYear = year + 0x76C;

    i32 offset = 0;
    if (dayOfYear > 0x132) {
        offset = -0x133;
    } else {
        bool isLeap = ((fullYear % 4 == 0) && (fullYear % 100 != 0)) || (fullYear % 400 == 0);
        offset = isLeap ? 0x3B : 0x3A;
    }

    i64 days = static_cast<i64>(dayOfYear + offset);
    days -= static_cast<i64>((year - 1) / 100);
    days += static_cast<i64>((year + 0x12B) / 400);
    days += static_cast<i64>(year - 0x46) * 365;
    days += static_cast<i64>((year - 0x45) / 4);

    i64 hours = days * 24 + f->hour;
    i64 mins = hours * 60 + (f->min - f->tzOffsetMin);
    i64 secs = mins * 60 + f->sec;
    i64 nsec = secs * 1000000000LL + f->nsec;
    return rnd_time_pack_ns(out, nsec, tzFlag);
}

// 0x1404057E0 (real 0x1404063E0, 368B)
void rnd_enqueue_task(RndTaskOwner* owner, RndTaskSlot* src) {
    RndTaskQueue* q = owner->queue;
    rnd_lock(q->lock);
    RndTaskSlot* dst = rnd_pool_alloc(q->poolArea, reinterpret_cast<void*>(rnd_task_dispatch_fn), 0x28, 8);
    rnd_unlock(q->lock);

    if (dst != nullptr) {
        dst->word0 = 1;
        void* obj = ((src->word0 & 1u) != 0) ? reinterpret_cast<void*>(src->word0 & ~1ull) : src;
        if (obj != nullptr) {
            using QueryFn = void (*)(void*, RndTaskMeta*);
            using MoveFn = void (*)(void*, void*);
            using DtorFn = void (*)(void*, u32);
            auto** vtbl = *reinterpret_cast<void***>(obj);
            RndTaskMeta meta{};
            reinterpret_cast<QueryFn>(vtbl[2])(obj, &meta);
            if (meta.moveable != 0) {
                bool fits = (meta.size <= 0x28 && meta.align <= 8);
                if (!fits || (src->word0 & 1u) == 0) {
                    void* target = dst;
                    if (!fits) {
                        target = rnd_tagged_alloc_raw(meta.size, 0x0B, "", 0, 0xFFFFFFFAu);
                        if (target != dst) {
                            dst->word0 = reinterpret_cast<u64>(target) | 1ull;
                        }
                    }
                    reinterpret_cast<MoveFn>(vtbl[3])(obj, target);
                    rnd_task_cleanup_src(src);
                } else {
                    dst->word0 = (src->word0 & ~1ull) | 1ull;
                    src->word0 = 1;
                }
            } else {
                u64 ptrVal = ((src->word0 & 1u) != 0) ? (src->word0 & ~1ull) : reinterpret_cast<u64>(src);
                dst->word0 = ptrVal | 1ull;
                src->word0 = 1;
            }
        }
    }

    void* cleanup = ((src->word0 & 1u) != 0) ? reinterpret_cast<void*>(src->word0 & ~1ull) : src;
    if (cleanup != nullptr) {
        using DtorFn = void (*)(void*, u32);
        auto** vtbl = *reinterpret_cast<void***>(cleanup);
        reinterpret_cast<DtorFn>(vtbl[0])(cleanup, 0);
        if ((src->word0 & 1u) != 0) {
            rnd_mem_free(cleanup, nullptr, -6, 0);
        }
        src->word0 = 1;
    }
}

// 0x1404BBB60 (real 0x1404BC760, 353B)
void rnd_reset_cmd_queue(RndCmdQueueState* q) {
    using ResetFn = void (*)(void*, void*);
    using SubmitFn = void (*)(void*, u32, u64*);
    auto** cmdVtbl = *reinterpret_cast<void***>(q->nativeCmdList);
    reinterpret_cast<ResetFn>(cmdVtbl[11])(q->nativeCmdList, nullptr);

    if (q->stackA->isReset == 0) {
        RndCmdAllocNode* node = q->activeA;
        if (node != nullptr) {
            auto* link = &node->nextLink;
            auto* target = (node->hasFence != 0) ? &q->stackA->fencedHead : &q->stackA->freeHead;
            rnd_stack_push(target, link);
        }
        q->activeA = nullptr;
    }
    q->dirtyA = 1;

    if (q->stackB->isReset == 0) {
        RndCmdAllocNode* node = q->activeB;
        if (node != nullptr) {
            auto* link = &node->nextLink;
            auto* target = (node->hasFence != 0) ? &q->stackB->fencedHead : &q->stackB->freeHead;
            rnd_stack_push(target, link);
        }
        q->activeB = nullptr;
    }
    q->dirtyB = 1;

    if (q->stackA->isReset != 0 && q->stackB->isReset != 0) {
        u64 lists[2] = {q->activeA->nativeList, q->activeB->nativeList};
        auto** vtbl = *reinterpret_cast<void***>(q->nativeCmdList);
        reinterpret_cast<SubmitFn>(vtbl[28])(q->nativeCmdList, 2, lists);
        q->dirtyA = 0;
        q->dirtyB = 0;
    }

    q->pendingA0 = 0;
    q->pendingA1 = 0;
    q->pendingB0 = 0;
    q->pendingB1 = 0;
}

// 0x140469D70 (real 0x14046A970, 336B)
void rnd_shader_buf_bag_free(RndShaderBufBag* bag) {
    rnd_shader_tail_dtor(bag->tailSub);
    rnd_free_slot_if_heap(&bag->slot1D0, g_rnd_buf_file);
    rnd_free_slot_if_heap(&bag->slot118, g_rnd_buf_file);
    rnd_free_slot_if_heap(&bag->slotF8, g_rnd_buf_file);
    rnd_free_slot_if_heap(&bag->slotD8, g_rnd_buf_file);
    rnd_free_slot_if_heap(&bag->slot3, g_rnd_buf_file);
    rnd_free_slot_if_heap(&bag->slot2, g_rnd_buf_file);
    rnd_free_slot_if_heap(&bag->slot1, g_rnd_buf_file);
    rnd_free_slot_if_heap(&bag->slot0, g_rnd_buf_file);
}

} // namespace
