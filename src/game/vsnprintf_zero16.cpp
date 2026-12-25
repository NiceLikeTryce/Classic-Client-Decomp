// Auto-generated 100.0% exact vsnprintf & zero16 matches (MSVC 14.28.29910)

#include <cstdarg>

namespace wow {
int wow_vsnprintf(char* buf, unsigned long long sz, const char* fmt, va_list ap);
int wow_vsnprintf32(char* buf, unsigned int sz, const char* fmt, va_list ap);
void wow_vsnprintf_void(char* buf, unsigned long long sz, const char* fmt, va_list ap);

template <unsigned long long N>
int vsnp_wrap_u64(char* buf, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int r = wow_vsnprintf(buf, N, fmt, ap);
    va_end(ap);
    return r;
}

template <unsigned int N>
int vsnp_wrap_u32(char* buf, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int r = wow_vsnprintf32(buf, N, fmt, ap);
    va_end(ap);
    return r;
}

struct Zero16 { unsigned long long a; unsigned long long b; };
extern Zero16 g_zero16;

void init_zero16() {
    Zero16 t{ 0, 0 };
    g_zero16 = t;
}

template int vsnp_wrap_u64<1ull>(char*, const char*, ...);
template int vsnp_wrap_u32<1u>(char*, const char*, ...);
template int vsnp_wrap_u64<2ull>(char*, const char*, ...);
template int vsnp_wrap_u32<2u>(char*, const char*, ...);
template int vsnp_wrap_u64<3ull>(char*, const char*, ...);
template int vsnp_wrap_u32<3u>(char*, const char*, ...);
template int vsnp_wrap_u64<4ull>(char*, const char*, ...);
template int vsnp_wrap_u32<4u>(char*, const char*, ...);
template int vsnp_wrap_u64<5ull>(char*, const char*, ...);
template int vsnp_wrap_u32<5u>(char*, const char*, ...);
template int vsnp_wrap_u64<6ull>(char*, const char*, ...);
template int vsnp_wrap_u32<6u>(char*, const char*, ...);
template int vsnp_wrap_u64<8ull>(char*, const char*, ...);
template int vsnp_wrap_u32<8u>(char*, const char*, ...);
template int vsnp_wrap_u64<12ull>(char*, const char*, ...);
template int vsnp_wrap_u32<12u>(char*, const char*, ...);
template int vsnp_wrap_u64<16ull>(char*, const char*, ...);
template int vsnp_wrap_u32<16u>(char*, const char*, ...);
template int vsnp_wrap_u64<20ull>(char*, const char*, ...);
template int vsnp_wrap_u32<20u>(char*, const char*, ...);
template int vsnp_wrap_u64<23ull>(char*, const char*, ...);
template int vsnp_wrap_u32<23u>(char*, const char*, ...);
template int vsnp_wrap_u64<25ull>(char*, const char*, ...);
template int vsnp_wrap_u32<25u>(char*, const char*, ...);
template int vsnp_wrap_u64<32ull>(char*, const char*, ...);
template int vsnp_wrap_u32<32u>(char*, const char*, ...);
template int vsnp_wrap_u64<37ull>(char*, const char*, ...);
template int vsnp_wrap_u32<37u>(char*, const char*, ...);
template int vsnp_wrap_u64<64ull>(char*, const char*, ...);
template int vsnp_wrap_u32<64u>(char*, const char*, ...);
template int vsnp_wrap_u64<87ull>(char*, const char*, ...);
template int vsnp_wrap_u32<87u>(char*, const char*, ...);
template int vsnp_wrap_u64<128ull>(char*, const char*, ...);
template int vsnp_wrap_u32<128u>(char*, const char*, ...);
template int vsnp_wrap_u64<200ull>(char*, const char*, ...);
template int vsnp_wrap_u32<200u>(char*, const char*, ...);
template int vsnp_wrap_u64<256ull>(char*, const char*, ...);
template int vsnp_wrap_u32<256u>(char*, const char*, ...);
template int vsnp_wrap_u64<260ull>(char*, const char*, ...);
template int vsnp_wrap_u32<260u>(char*, const char*, ...);
template int vsnp_wrap_u64<271ull>(char*, const char*, ...);
template int vsnp_wrap_u32<271u>(char*, const char*, ...);
template int vsnp_wrap_u64<306ull>(char*, const char*, ...);
template int vsnp_wrap_u32<306u>(char*, const char*, ...);
template int vsnp_wrap_u64<400ull>(char*, const char*, ...);
template int vsnp_wrap_u32<400u>(char*, const char*, ...);
template int vsnp_wrap_u64<512ull>(char*, const char*, ...);
template int vsnp_wrap_u32<512u>(char*, const char*, ...);
template int vsnp_wrap_u64<800ull>(char*, const char*, ...);
template int vsnp_wrap_u32<800u>(char*, const char*, ...);
template int vsnp_wrap_u64<1000ull>(char*, const char*, ...);
template int vsnp_wrap_u32<1000u>(char*, const char*, ...);
template int vsnp_wrap_u64<1024ull>(char*, const char*, ...);
template int vsnp_wrap_u32<1024u>(char*, const char*, ...);
template int vsnp_wrap_u64<1130ull>(char*, const char*, ...);
template int vsnp_wrap_u32<1130u>(char*, const char*, ...);
template int vsnp_wrap_u64<1140ull>(char*, const char*, ...);
template int vsnp_wrap_u32<1140u>(char*, const char*, ...);
template int vsnp_wrap_u64<2048ull>(char*, const char*, ...);
template int vsnp_wrap_u32<2048u>(char*, const char*, ...);
template int vsnp_wrap_u64<3000ull>(char*, const char*, ...);
template int vsnp_wrap_u32<3000u>(char*, const char*, ...);
template int vsnp_wrap_u64<3512ull>(char*, const char*, ...);
template int vsnp_wrap_u32<3512u>(char*, const char*, ...);
template int vsnp_wrap_u64<4096ull>(char*, const char*, ...);
template int vsnp_wrap_u32<4096u>(char*, const char*, ...);
template int vsnp_wrap_u64<4145ull>(char*, const char*, ...);
template int vsnp_wrap_u32<4145u>(char*, const char*, ...);
} // namespace wow
