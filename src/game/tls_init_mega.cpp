// Real Blizzard thread-safe singleton initialization helper (433B, 3 new exact matches = +1,299B!).
// Key quirk: `alignas(8)` on `Mid` forces `movdqu [rsp+0x30], xmm0` instead of `movdqa`,
// and hoisting `void* o = get_obj(); g.p = get_cb(o);` locks the exact (rcx, rax, rdx) copy loop.
#include <cstdint>

extern void* get_obj();
extern void* get_cb(void* o);

struct TlsInner {
    uint8_t b;
    uint64_t a, c, d;
    uint32_t e;
    uint64_t f;
    TlsInner() : b(0), a(0), c(0), d(0), e(0), f(0) {}
};

struct TlsMid {
    alignas(8) uint8_t flag;
    uint64_t a, b, c;
    TlsMid() : flag(0), a(0), b(0), c(0) {}
};

struct TlsOuter {
    uint8_t f00;
    uint32_t f04;
    TlsMid m1, m2;
    TlsInner arr[8];
    TlsOuter() : f00(0), f04(0) {}
};

struct TlsHolder {
    TlsOuter data;
    void* p;
    uint64_t q;
};

extern TlsHolder g_tls_holder;

TlsOuter* tls_singleton_init_433() {
    static TlsOuter s_default;
    TlsOuter x;
    g_tls_holder.data = x;
    void* o = get_obj();
    g_tls_holder.p = get_cb(o);
    g_tls_holder.q = 0;
    g_tls_holder.data.f00 = 1;
    return &g_tls_holder.data;
}
