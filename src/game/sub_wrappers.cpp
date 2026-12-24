// Auto-matched MSVC 14.28.29910 /O2 straight-line sub-rsp call wrappers
namespace wow {
extern void* sw_g[16];
extern unsigned long long sw_gv[16];
extern void* sw_reg_ctx();
extern void sw_reg_fn(void* a, void* b, void* c, void* d, void* e, void* f);
struct SwInit {
    unsigned int f00; unsigned int f04; unsigned long long f08; unsigned long long f10;
    unsigned int f18; unsigned short f1c; unsigned short pad1e;
    unsigned long long f20; unsigned int f28; unsigned char f2c; unsigned char pad2d[3];
};
extern void sw_init_a(SwInit* s, int mode);
extern void* sw_init_b(SwInit* s, void* tag);
extern void* sw_init_dst;
extern void sw_c_140565460(unsigned long long, unsigned long long, unsigned long long, unsigned int, void*);
extern void sw_c_1406d3180(unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned char);
extern void sw_c_1413b61c0(unsigned long long, unsigned long long, unsigned char, unsigned int, unsigned char, unsigned long long);
extern void sw_c_141475d50(unsigned long long, unsigned long long, unsigned char, unsigned int, unsigned char);
extern void sw_c_141525fb0(unsigned long long, unsigned int, unsigned int, unsigned int, unsigned long long, unsigned long long);
extern void sw_c_1417fa6a0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int);
extern void sw_c_141bdf590(unsigned long long, unsigned long long, unsigned long long, unsigned char, unsigned char);
extern void sw_c_142043d30(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned char);
extern void sw_c_142109360(unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned char);
extern void sw_c_142144430(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern void sw_c_1422c1740(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int);
extern void sw_c_1422c3f90(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422c5fa0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422c5fe0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422cdda0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422e2b50(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e3120(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e31b0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e32d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e8c30(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_14250ebb0(unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

void sw_reg6_1401d49f0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4af0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4d80() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4e00() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4ed0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d9610() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_w_140565460(unsigned long long p0, unsigned long long p1, unsigned long long p2) { sw_c_140565460(p0, p1, p2, 0x1bu, &sw_g[1]); }
void sw_w_1406d3180(unsigned long long p0, unsigned long long p1) { sw_c_1406d3180(p0, p1, 0x0u, 0x0u, (unsigned char)0x0); }
void sw_w_1413b61c0(unsigned long long p0, unsigned long long p1) { sw_c_1413b61c0(p0, p1, (unsigned char)0x1, 0x0u, (unsigned char)0x1, 0x0ull); }
void sw_w_141475d50(unsigned long long p0, unsigned long long p1) { sw_c_141475d50(p0, p1, (unsigned char)0x1, 0x0u, (unsigned char)0x1); }
void sw_w_141525fb0(unsigned long long p0, unsigned long long p1) { sw_c_141525fb0(static_cast<unsigned long long>(sw_gv[1]), 0x0u, 0x0u, 0x0u, p0, p1); }
void sw_w_1417fa6a0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned long long p4, unsigned long long p5) { sw_c_1417fa6a0(p0, p1, p2, p3, p4, p5, 0x0u); }
void sw_w_141bdf590(unsigned long long p0, unsigned long long p1, unsigned long long p2) { sw_c_141bdf590(p0, p1, p2, (unsigned char)0x1, (unsigned char)0x1); }
void sw_w_142043d30(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_142043d30(p0, p1, p2, p3, (unsigned char)0x1); }
void sw_w_142109360(unsigned long long p0, unsigned long long p1, unsigned long long p2) { sw_c_142109360(p0, p1, p2, 0x0u, (unsigned char)0x0); }
void sw_w_142144430(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_142144430(p0, p1, p2, p3, 0x1ull); }
void sw_w_1422c1740(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422c1740(p0, p1, p2, p3, 0x0u, 0x0u); }
void sw_w_1422c3f90(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422c3f90(p0, p1, p2, p3, p4, p5, p6, 0x0u, 0x0u); }
void sw_w_1422c5fa0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422c5fa0(p0, p1, p2, p3, p4, p5, p6, 0x1u, 0x0u); }
void sw_w_1422c5fe0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422c5fe0(p0, p1, p2, p3, p4, p5, p6, 0x0u, 0x0u); }
void sw_w_1422cdda0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cdda0(p0, p1, p2, p3, 0x10u, 0x10u, 0x2u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422e2b50(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422e2b50(p0, p1, p2, p3, p4, p5, p6, 0x8u); }
void sw_w_1422e3120(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422e3120(p0, p1, p2, p3, p4, p5, p6, 0x6u); }
void sw_w_1422e31b0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422e31b0(p0, p1, p2, p3, p4, p5, p6, 0x5u); }
void sw_w_1422e32d0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422e32d0(p0, p1, p2, p3, p4, p5, p6, 0x9u); }
void sw_w_1422e8c30(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e8c30(p0, p1, p2, p3, p4, p5, p6, 0x8u, p7); }
void sw_w_14250ebb0(unsigned long long p0) { sw_c_14250ebb0(p0, 0xbu, 0x0u, 0x0u, 0xfffffffau, 0x0u); }
} // namespace wow
