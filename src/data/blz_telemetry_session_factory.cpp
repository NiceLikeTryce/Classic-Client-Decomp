// Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h
// Rebuilt 1-to-1 from 0x1403706C2 (2,260B)

#include "wow/data.h"
#include <atomic>
#include <cstdint>

namespace wow {

struct TelemetryRefBlock {
    const void* vtable; // +0x00
    i32 strongCount;    // +0x08
    i32 weakCount;      // +0x0C
};

struct TelemetrySharedPair {
    void* ptr;
    TelemetryRefBlock* ctrl;
};

struct TelemetrySessionBase;
TelemetrySessionBase* TelemetrySessionInit(
    TelemetrySessionBase* self,
    const TelemetrySharedPair* cfg,
    const TelemetrySharedPair* d0,
    const TelemetrySharedPair* d1,
    const TelemetrySharedPair* d2,
    const TelemetrySharedPair* d3,
    const TelemetrySharedPair* d4,
    const TelemetrySharedPair* d5,
    const TelemetrySharedPair* d6,
    const TelemetrySharedPair* d7,
    const TelemetrySharedPair* d8,
    const TelemetrySharedPair* d9,
    const TelemetrySharedPair* d10,
    const TelemetrySharedPair* d11);

struct TelemetrySessionSelfRef {
    void* pad00;
    void* selfPtr;
    TelemetryRefBlock* selfCtrl;
};

struct TelemetryConfigObj {
    void* vtable;
    void* allocator;    // +0x08
    u8 pad10[0x210];
    void* schema;       // +0x220
};

struct TelemetryQueueObj {
    void* allocator;    // +0x00
    u64 pad08;
    u64 pad10;
    u64 pad18;
};

struct TelemetryRetryObj {
    u64 cap;            // +0x00
    u64 count;          // +0x08
    u64 pad10;          // +0x10
    float factor;       // +0x18
};

struct TelemetryRefNode {
    TelemetryRefBlock ctrl;
    u8 payload[1];
};

} // namespace wow

extern "C" {
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
void* w94c_ctx_sdk_name_1403759a0(void* out); // 0x1403759A0
void telemetry_obj_a_ctor_140377af0(void* self, void* cfg); // 0x140377AF0
void telemetry_obj_b_ctor_1403784e0(void* self, void* cfg); // 0x1403784E0
void telemetry_obj_c_ctor_14037cc50(void* self, void* schemaOut); // 0x14037CC50
void telemetry_obj_d_ctor_14037ca40(void* self, void* objC); // 0x14037CA40
void telemetry_obj_e_ctor_14037c1a0(void* self); // 0x14037C1A0
void telemetry_obj_f_ctor_140379780(void* self, void* q, void* a, void* c, void* d, void* cfg, void* extra); // 0x140379780
void telemetry_resp_proc_ctor_14037d870(void* self, void* retry, void* c, void* d, void* e, void* f, void* cfg); // 0x14037D870
void telemetry_dispatcher_ctor_14037ff30(void* self, void* q, void* retry, void* c, void* d, void* e, void* f, void* g, void* h, void* cfg, void* extra); // 0x14037FF30
void telemetry_expire_cb_ctor_140382520(void* self, void* a, void* c, void* f, void* schema); // 0x140382520
}

namespace wow {

static u32 tel_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    for (;;) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*s++);
        if (c == 0) break;
    }
    return h;
}

static TelemetrySharedPair tel_alloc_block(u64 totalSize, const void* vtable) {
    auto* blk = static_cast<TelemetryRefNode*>(
        blz_alloc_tagged_14020a0e0(totalSize, 0x0B, "mem_shared_ptr.h", tel_fnv1a("mem_shared_ptr.h"), 0x398));
    if (!blk) return { nullptr, nullptr };
    blk->ctrl.vtable = vtable;
    blk->ctrl.strongCount = 1;
    blk->ctrl.weakCount = 1;
    return { blk->payload, &blk->ctrl };
}

static void tel_copy_weak_pair(TelemetrySharedPair* dst, const TelemetrySharedPair* src) {
    dst->ptr = src->ptr;
    dst->ctrl = src->ctrl;
    if (!src->ctrl) return;
    auto* strong = reinterpret_cast<std::atomic<i32>*>(&src->ctrl->strongCount);
    i32 cur = strong->load();
    while (cur != 0) {
        if (strong->compare_exchange_weak(cur, cur + 1)) return;
    }
    dst->ptr = nullptr;
}

// 0x1403706C2 (2260B) - Construct full telemetry session graph and wire weak self reference
TelemetrySharedPair* TelemetryBuildSessionGraph(
    TelemetrySharedPair* outSession,
    const TelemetrySharedPair* inputCfg,
    void* schemaArg,
    void* extraCtx)
{
    static const u8 kVt[8] = {};
    TelemetrySharedPair cfg = {};
    tel_copy_weak_pair(&cfg, inputCfg);
    auto* rawCfg = static_cast<TelemetryConfigObj*>(cfg.ptr);

    TelemetrySharedPair objA = tel_alloc_block(0x38, kVt);
    if (objA.ptr) telemetry_obj_a_ctor_140377af0(objA.ptr, rawCfg);

    using SchemaFn = void*(*)(void*, void*);
    const auto* schemaVt = *static_cast<SchemaFn* const*>(rawCfg->schema);
    void* schemaRes = schemaVt[1](rawCfg->schema, schemaArg);

    TelemetrySharedPair objC = tel_alloc_block(0x428, kVt);
    if (objC.ptr) telemetry_obj_c_ctor_14037cc50(objC.ptr, schemaRes);

    TelemetrySharedPair objD = tel_alloc_block(0x30, kVt);
    if (objD.ptr) telemetry_obj_d_ctor_14037ca40(objD.ptr, objC.ptr);

    TelemetrySharedPair objB = tel_alloc_block(0x30, kVt);
    if (objB.ptr) telemetry_obj_b_ctor_1403784e0(objB.ptr, rawCfg);

    TelemetrySharedPair objQ = tel_alloc_block(0x38, kVt);
    if (objQ.ptr) {
        auto* q = static_cast<TelemetryQueueObj*>(objQ.ptr);
        q->allocator = rawCfg->allocator;
        q->pad08 = 0;
        q->pad10 = 0;
        q->pad18 = 0;
    }

    TelemetrySharedPair objR = tel_alloc_block(0x30, kVt);
    if (objR.ptr) {
        auto* r = static_cast<TelemetryRetryObj*>(objR.ptr);
        r->cap = 8;
        r->count = 0;
        r->pad10 = 0;
        r->factor = 1.0f;
    }

    TelemetrySharedPair objE = tel_alloc_block(0x48, kVt);
    if (objE.ptr) telemetry_obj_e_ctor_14037c1a0(objE.ptr);

    TelemetrySharedPair objF = tel_alloc_block(0xD8, kVt);
    if (objF.ptr) {
        telemetry_obj_f_ctor_140379780(objF.ptr, objQ.ptr, objA.ptr, objC.ptr, objD.ptr, &cfg, extraCtx);
    }

    TelemetrySharedPair objResp = tel_alloc_block(0x80, kVt);
    if (objResp.ptr) {
        telemetry_resp_proc_ctor_14037d870(objResp.ptr, objR.ptr, objC.ptr, objD.ptr, objE.ptr, objF.ptr, &cfg);
    }

    TelemetrySharedPair objDisp = tel_alloc_block(0xD0, kVt);
    if (objDisp.ptr) {
        telemetry_dispatcher_ctor_14037ff30(objDisp.ptr, objQ.ptr, objR.ptr, objC.ptr, objD.ptr, objE.ptr, objF.ptr, objResp.ptr, objB.ptr, &cfg, extraCtx);
    }

    TelemetrySharedPair objExpire = tel_alloc_block(0x40, kVt);
    if (objExpire.ptr) {
        telemetry_expire_cb_ctor_140382520(objExpire.ptr, objA.ptr, objC.ptr, objF.ptr, rawCfg->schema);
    }

    TelemetrySharedPair session = tel_alloc_block(0x160, kVt);
    if (session.ptr) {
        TelemetrySessionInit(
            static_cast<TelemetrySessionBase*>(session.ptr),
            &cfg, &objA, &objC, &objB, &objD, &objE, &objF, &objResp, &objExpire, &objDisp, &objQ, &objR,
            static_cast<const TelemetrySharedPair*>(extraCtx));
    }

    // Bind weak self pointer stored at session+0x08 / +0x10
    if (session.ctrl) {
        auto* weak = reinterpret_cast<std::atomic<i32>*>(&session.ctrl->weakCount);
        weak->fetch_add(1);
    }
    if (session.ptr) {
        auto* selfRef = static_cast<TelemetrySessionSelfRef*>(session.ptr);
        TelemetryRefBlock* oldWeak = selfRef->selfCtrl;
        selfRef->selfPtr = session.ptr;
        selfRef->selfCtrl = session.ctrl;
        if (oldWeak) {
            auto* weak = reinterpret_cast<std::atomic<i32>*>(&oldWeak->weakCount);
            if (weak->fetch_sub(1) == 1) {
                using Fn = void(*)(TelemetryRefBlock*);
                const auto* vt = static_cast<Fn const*>(oldWeak->vtable);
                if (vt && vt[3]) vt[3](oldWeak);
            }
        }
    }

    u8 sdkNameBuf[32] = {};
    w94c_ctx_sdk_name_1403759a0(sdkNameBuf);
    tel_alloc_block(0xB8, kVt);
    *outSession = session;
    return outSession;
}

} // namespace wow
