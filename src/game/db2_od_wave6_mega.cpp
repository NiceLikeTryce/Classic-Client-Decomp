// WowClientDB2 & object handler /Od /Ob1 /Os /Oi Wave 6
// Exact 100.000% masked matches verified with MSVC 14.28:
//   /Od /Ob1 /Os /Oi /GS- /Gy /std:c++17 /MD /DNDEBUG
//
// Functions (4 exact = +869B):
//   0x14123CC1C (196B) db2_od_emit_list_23cc1c
//   0x14123ECC0 (472B) db2_od_notify_23ecc0
//   0x141253308 ( 88B) db2_od_run_task_253308
//   0x141253360 (113B) db2_od_alloc_node_253360

#include <cstdint>
#include <cstddef>

namespace db2_od_w6 {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct ArrU32 {
    uint32_t* data;
    uint64_t count;
    uint64_t size() const noexcept { return count; }
    uint32_t& operator[](size_t i) noexcept { return data[i]; }
};

struct OptSub40 {
    uint8_t pad[0x40];
    bool has;
    OptSub40* ptr() noexcept {
        if (has) return this;
        return nullptr;
    }
};

struct Rec23cc1c {
    uint8_t b0;
    uint8_t pad1[7];
    ArrU32 arr8;
};

struct Rec23ecc0 {
    WowGuid16 g0;
    WowGuid16 g1;
    uint32_t id;
    uint32_t f24;
    uint32_t f28;
    uint32_t f2c;
    OptSub40 opt30;
};

struct Holder20 {
    uint8_t pad[0x20];
    uint8_t sub20[8];
};

extern "C" {
    void* get_rec_228f80(void* sub);
    void fn_15f0620(uint32_t count, uint32_t* data);
    void fn_1099eb0(uint8_t flag);
    bool check_8870c0(void* ctx, uint32_t id);
    void* get_mgr_23765e0(uint32_t id);
    bool check_2376580(void* mgr, uint32_t a, uint32_t b);
    void call_1ff120_a(WowGuid16* g, uint32_t a, uint32_t b);
    void call_12836d0(WowGuid16* g1, WowGuid16* g0, uint32_t id, uint32_t f24, uint32_t f28, uint32_t f2c, bool flag, uint32_t zero, void* opt);
    int32_t od_252c04(uint32_t id, void* item);
    void smem_free_20ae60(void* p, uint32_t sz);
    void* alloc_124ccf0(void* pool, uint32_t a, uint32_t b, uint32_t c);
    extern uint8_t g_ctx_8870c0[];
}

struct SubTask253308 {
    uint32_t f0;
    uint16_t f4;
    uint16_t pad6;
    uint32_t f8;
    uint8_t padc[0x14];
    uint8_t kind;
    uint32_t pad20;
    void operator delete(void* p, size_t sz) noexcept {
        smem_free_20ae60(p, static_cast<uint32_t>(sz));
    }
};

struct Pool253360 {
    uint8_t data[8];
    void* alloc(uint32_t a, uint32_t b, uint32_t c) noexcept {
        return alloc_124ccf0(this, a, b, c);
    }
};

struct Ctx253360 {
    uint8_t pad[0x11d40];
    Pool253360 pool;
};

} // namespace db2_od_w6

extern "C" void db2_od_emit_list_23cc1c(db2_od_w6::Holder20* h) noexcept {
    using namespace db2_od_w6;
    fn_15f0620(
        static_cast<uint32_t>(static_cast<Rec23cc1c*>(get_rec_228f80(h->sub20))->arr8.size()),
        static_cast<Rec23cc1c*>(get_rec_228f80(h->sub20))->arr8.size()
            ? &static_cast<Rec23cc1c*>(get_rec_228f80(h->sub20))->arr8[0]
            : nullptr);
    fn_1099eb0(static_cast<Rec23cc1c*>(get_rec_228f80(h->sub20))->b0);
}

extern "C" void db2_od_notify_23ecc0(db2_od_w6::Holder20* h) noexcept {
    using namespace db2_od_w6;
    WowGuid16 g0 = static_cast<Rec23ecc0*>(get_rec_228f80(h->sub20))->g0;
    WowGuid16 g1 = static_cast<Rec23ecc0*>(get_rec_228f80(h->sub20))->g1;
    uint32_t id = static_cast<Rec23ecc0*>(get_rec_228f80(h->sub20))->id;
    uint32_t f24 = static_cast<Rec23ecc0*>(get_rec_228f80(h->sub20))->f24;
    uint32_t f28 = static_cast<Rec23ecc0*>(get_rec_228f80(h->sub20))->f28;
    uint32_t f2c = static_cast<Rec23ecc0*>(get_rec_228f80(h->sub20))->f2c;
    if (!check_8870c0(g_ctx_8870c0, id)) return;
    void* mgr = get_mgr_23765e0(id);
    if (!check_2376580(mgr, 0, 0x100)) {
        call_1ff120_a(&g0, f24, f28);
    }
    bool flag = check_2376580(mgr, 3, 0x2000000) != 0;
    void* opt = static_cast<Rec23ecc0*>(get_rec_228f80(h->sub20))->opt30.ptr();
    call_12836d0(&g1, &g0, id, f24, f28, f2c, flag, 0, opt);
}

extern "C" void db2_od_run_task_253308(uint32_t* ctx, void*, db2_od_w6::SubTask253308* task, int32_t flags) noexcept {
    db2_od_w6::SubTask253308* t = task;
    if (flags == 0) {
        db2_od_w6::od_252c04(*ctx, t);
    }
    delete t;
}

extern "C" void db2_od_alloc_node_253360(db2_od_w6::Ctx253360* ctx, db2_od_w6::WowGuid16* g, uint32_t a, uint32_t b) noexcept {
    uint8_t* node = static_cast<uint8_t*>(ctx->pool.alloc(2, 0, 0));
    *reinterpret_cast<db2_od_w6::WowGuid16*>(node + 0x10) = *g;
    *reinterpret_cast<uint32_t*>(node + 0x20) = a;
    *reinterpret_cast<uint32_t*>(node + 0x24) = b;
}
