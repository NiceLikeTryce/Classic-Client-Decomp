#include "wow/types.h"

namespace wow {

struct Pod16 { u64 lo; u64 hi; };
extern void target_pod16(Pod16 v);

void sub_14109AD70(const Pod16* p) { target_pod16(*p); }

using FnCb66 = void(*)(u64 hash, u64* out);
void sub_141085DE0(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x151b0); if (fn) { u64 out; fn(0x195d3eb1a08007e1ULL, &out); } }
void sub_141085E10(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x151b8); if (fn) { u64 out; fn(0x47c1d48536b754d4ULL, &out); } }
void sub_141085E40(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x151c0); if (fn) { u64 out; fn(0x9d432e8e57c68d11ULL, &out); } }
void sub_141086270(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x156d8); if (fn) { u64 out; fn(0xc24b5a5fa9905091ULL, &out); } }
void sub_141086340(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x156f8); if (fn) { u64 out; fn(0x5a6ab3f818982424ULL, &out); } }
void sub_141086EA0(u8* ctx) { auto fn = *reinterpret_cast<FnCb66*>(ctx + 0x15868); if (fn) { u64 out; fn(0xc376631d036bea5dULL, &out); } }

struct Tmp8_66 { u64 v; };
struct Tmp16_66 { u64 a, b; };
extern Tmp8_66* make_tmp8_66(Tmp8_66* out);
extern Tmp16_66* make_tmp16_66(Tmp16_66* out);
using FnCbTmp8_66 = void(*)(u64 hash, Tmp8_66* out);
using FnCbTmp16_66 = void(*)(u64 hash, Tmp16_66* out);
void sub_1410866A0(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x15768); if (fn) { Tmp8_66 tmp; fn(0x1391c6f1f68084a4ULL, make_tmp8_66(&tmp)); } }
void sub_141086A20(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x157d0); if (fn) { Tmp8_66 tmp; fn(0x21bdabc0d05aec08ULL, make_tmp8_66(&tmp)); } }
void sub_141086A60(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x157d8); if (fn) { Tmp8_66 tmp; fn(0x3fed181c8e282ac9ULL, make_tmp8_66(&tmp)); } }
void sub_141086E60(u8* ctx) { auto fn = *reinterpret_cast<FnCbTmp8_66*>(ctx + 0x15860); if (fn) { Tmp8_66 tmp; fn(0xe9bb6b06b2b58f76ULL, make_tmp8_66(&tmp)); } }

using FnCb51_66 = void(*)(u64 hash, Pod16 a2, u64* out);

void sub_1410848A0(u8* ctx, const Pod16* a2) {
    auto fn = *reinterpret_cast<FnCb51_66*>(ctx + 0xc9a8);
    if (fn) {
        u64 out;
        fn(0xf9d798c6f3acb5f0ULL, *a2, &out);
    }
}

} // namespace wow
