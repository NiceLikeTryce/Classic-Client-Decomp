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
extern void sw_c_140212420(unsigned int, unsigned long long, unsigned long long, unsigned int, unsigned long long, unsigned long long);
extern void sw_c_1402d34f0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned char, unsigned char);
extern void sw_c_1402f9ad0(unsigned long long, unsigned long long, unsigned long long, unsigned char, unsigned long long);
extern void sw_c_1404e9c20(unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1409c1520(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long);
extern void sw_c_1413b6bc0(unsigned long long, unsigned long long, unsigned int, unsigned char, unsigned char, unsigned long long);
extern void sw_c_141475d70(unsigned long long, unsigned long long, unsigned int, unsigned char, unsigned char);
extern void sw_c_141476120(unsigned long long, unsigned long long, unsigned int, unsigned char, unsigned char);
extern void sw_c_1414a6830(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int);
extern void sw_c_141a31910(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned char);
extern void sw_c_141a51530(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned long long);
extern void sw_c_141c984c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned char);
extern void sw_c_141d1c960(unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned long long);
extern void sw_c_141d894e0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int);
extern void sw_c_14219fa80(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int);
extern void sw_c_14219fd60(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int);
extern void sw_c_1422c36d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422c3700(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422cdb00(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cdd60(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cddf0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422ce480(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422ce4d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422ce520(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422ce570(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cec50(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422ced30(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422ced80(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cedd0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cf080(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cf1b0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cf2e0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cf330(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cf380(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422cff90(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, void*, void*, unsigned int);
extern void sw_c_1422e3000(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e3040(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e31f0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e8ce0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e9160(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e91b0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e92c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e9370(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e93c0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422e94d0(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_1422eb210(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void sw_c_142519550(unsigned long long, unsigned int, unsigned long long, unsigned char, unsigned char);
extern void sw_c_14257d7b0(unsigned long long, unsigned long long, unsigned long long, unsigned int, unsigned long long);

void sw_reg6_1401d2890() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d2930() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4a40() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4b40() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4b90() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4c30() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4c80() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4cd0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d4e50() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d8c10() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d8c60() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d8cb0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d8da0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d8df0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d92f0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d9390() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d9430() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d94d0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d9570() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_reg6_1401d96b0() { sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }
void sw_w_140212420(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned long long p4, unsigned int p5) { sw_c_140212420(p5, p0, p1, 0x0u, p2, p4); }
void sw_w_1402d34f0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned long long p4) { sw_c_1402d34f0(p0, p1, p2, p3, p4, (unsigned char)0x0, (unsigned char)0x0); }
void sw_w_1402f9ad0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1402f9ad0(p0, p1, p2, (unsigned char)0x1, p3); }
void sw_w_1404e9c20(unsigned long long p0, unsigned long long p1, unsigned long long p2) { sw_c_1404e9c20(p1, p2, 0xbu, 0x0u, 0x0u, 0xfffffffau, 0x0u); }
void sw_w_1409c1520(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1409c1520(p0, p1, p1, p2, p3, 0x0ull); }
void sw_w_1413b6bc0(unsigned long long p0, unsigned long long p1, unsigned char p2) { sw_c_1413b6bc0(p0, p1, 0x0u, p2, (unsigned char)0x1, 0x0ull); }
void sw_w_141475d70(unsigned long long p0, unsigned long long p1, unsigned char p2) { sw_c_141475d70(p0, p1, 0x0u, p2, (unsigned char)0x0); }
void sw_w_141476120(unsigned long long p0, unsigned long long p1, unsigned char p2) { sw_c_141476120(p0, p1, 0x0u, p2, (unsigned char)0x1); }
void sw_w_1414a6830(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1414a6830(p0, p1, p2, p3, 0x14u, 0x0u); }
void sw_w_141a31910(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_141a31910(p0, p1, p2, p3, (unsigned char)0x1); }
void sw_w_141a51530(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned long long p4, unsigned int p5) { sw_c_141a51530(p0, p1, p2, p3, p4, p5, 0xffffffffu, 0x0ull); }
void sw_w_141c984c0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4) { sw_c_141c984c0(p0, p1, p2, p3, p4, (unsigned char)0x1); }
void sw_w_141d1c960(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_141d1c960(p0, p1, p2, 0x0u, p3); }
void sw_w_141d894e0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned long long p4) { sw_c_141d894e0(p0, p1, p2, p3, p4, 0x6u, 0x0u); }
void sw_w_14219fa80(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4) { sw_c_14219fa80(p0, p1, p2, p3, 0x0u, p4, 0x0u); }
void sw_w_14219fd60(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_14219fd60(p0, p1, p2, p3, 0x0u, 0x0u); }
void sw_w_1422c36d0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4) { sw_c_1422c36d0(p0, p1, p2, p3, 0x1u, 0x1u, p4); }
void sw_w_1422c3700(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4) { sw_c_1422c3700(p0, p1, p2, p3, 0x1u, 0x0u, p4); }
void sw_w_1422cdb00(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cdb00(p0, p1, p2, p3, 0x10u, 0x10u, 0x2u, &sw_g[1], &sw_g[1], 0x0u); }
void sw_w_1422cdd60(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cdd60(p0, p1, p2, p3, 0x8u, 0x8u, 0x1u, &sw_g[1], &sw_g[1], 0x0u); }
void sw_w_1422cddf0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cddf0(p0, p1, p2, p3, 0x10u, 0x4u, 0x1u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422ce480(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422ce480(p0, p1, p2, p3, 0x4u, 0x8u, 0x0u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422ce4d0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422ce4d0(p0, p1, p2, p3, 0x8u, 0x10u, 0x1u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422ce520(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422ce520(p0, p1, p2, p3, 0x8u, 0x4u, 0x0u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422ce570(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422ce570(p0, p1, p2, p3, 0x8u, 0x8u, 0x1u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422cec50(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cec50(p0, p1, p2, p3, 0x10u, 0x10u, 0x2u, &sw_g[1], &sw_g[1], 0x1u); }
void sw_w_1422ced30(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422ced30(p0, p1, p2, p3, 0x10u, 0x40u, 0x2u, &sw_g[2], &sw_g[1], 0x1u); }
void sw_w_1422ced80(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422ced80(p0, p1, p2, p3, 0x10u, 0x8u, 0x1u, &sw_g[2], &sw_g[1], 0x1u); }
void sw_w_1422cedd0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cedd0(p0, p1, p2, p3, 0x20u, 0x10u, 0x1u, &sw_g[2], &sw_g[1], 0x1u); }
void sw_w_1422cf080(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cf080(p0, p1, p2, p3, 0x40u, 0x40u, 0x2u, &sw_g[1], &sw_g[1], 0x1u); }
void sw_w_1422cf1b0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cf1b0(p0, p1, p2, p3, 0x8u, 0x8u, 0x1u, &sw_g[1], &sw_g[1], 0x1u); }
void sw_w_1422cf2e0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cf2e0(p0, p1, p2, p3, 0x4u, 0x10u, 0x1u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422cf330(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cf330(p0, p1, p2, p3, 0x4u, 0x4u, 0x0u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422cf380(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cf380(p0, p1, p2, p3, 0x4u, 0x8u, 0x0u, &sw_g[2], &sw_g[1], 0x0u); }
void sw_w_1422cff90(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_1422cff90(p0, p1, p2, p3, 0x8u, 0x8u, 0x1u, &sw_g[1], &sw_g[1], 0x0u); }
void sw_w_1422e3000(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422e3000(p0, p1, p2, p3, p4, p5, p6, 0xau); }
void sw_w_1422e3040(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422e3040(p0, p1, p2, p3, p4, p5, p6, 0x2u); }
void sw_w_1422e31f0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6) { sw_c_1422e31f0(p0, p1, p2, p3, p4, p5, p6, 0x1u); }
void sw_w_1422e8ce0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e8ce0(p0, p1, p2, p3, p4, p5, p6, 0x4u, p7); }
void sw_w_1422e9160(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e9160(p0, p1, p2, p3, p4, p5, p6, 0xau, p7); }
void sw_w_1422e91b0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e91b0(p0, p1, p2, p3, p4, p5, p6, 0x2u, p7); }
void sw_w_1422e92c0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e92c0(p0, p1, p2, p3, p4, p5, p6, 0x6u, p7); }
void sw_w_1422e9370(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e9370(p0, p1, p2, p3, p4, p5, p6, 0x5u, p7); }
void sw_w_1422e93c0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e93c0(p0, p1, p2, p3, p4, p5, p6, 0x1u, p7); }
void sw_w_1422e94d0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7) { sw_c_1422e94d0(p0, p1, p2, p3, p4, p5, p6, 0x9u, p7); }
void sw_w_1422eb210(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7, unsigned int p8) { sw_c_1422eb210(p0, p1, p2, p3, p4, p5, p6, p7, 0xau, p8); }
void sw_w_142519550(unsigned long long p0, unsigned long long p1, unsigned long long p2) { sw_c_142519550(p1, 0x0u, p2, (unsigned char)0x6, (unsigned char)0x6); }
void sw_w_14257d7b0(unsigned long long p0, unsigned long long p1, unsigned long long p2, unsigned long long p3) { sw_c_14257d7b0(p0, p1, p2, 0x0u, p3); }
} // namespace wow
