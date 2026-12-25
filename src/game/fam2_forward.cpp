namespace wow {

struct Fam2Vec4 {
    unsigned long long lo;
    unsigned long long hi;
};

struct Fam2Ctx {
    unsigned char opaque[0x60];
};

using Fam2Callback = void (*)(unsigned long long event_id, const Fam2Ctx* ctx);

Fam2Ctx* fam2_get_owner();

Fam2Ctx* fam2_make_ctx(
    Fam2Ctx* out,
    void* a1,
    void* a2,
    void* a3,
    void* a4,
    void* a5,
    void* a6,
    int a7,
    int a8,
    void* a9,
    int a10,
    int a11,
    Fam2Vec4 a12,
    int a13,
    bool a14,
    bool a15,
    bool a16,
    bool a17);

template <unsigned long long EventId, unsigned int CbOffset>
void fam2_forward(
    void* a1,
    void* a2,
    void* a3,
    void* a4,
    void* a5,
    void* a6,
    int a7,
    int a8,
    void* a9,
    int a10,
    int a11,
    Fam2Vec4 a12,
    int a13,
    bool a14,
    bool a15,
    bool a16,
    bool a17)
{
    unsigned char* owner = reinterpret_cast<unsigned char*>(fam2_get_owner());
    Fam2Callback cb = *reinterpret_cast<Fam2Callback*>(owner + CbOffset);
    if (cb) {
        Fam2Ctx ctx;
        Fam2Ctx* p = fam2_make_ctx(
            &ctx, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
        cb(EventId, p);
    }
}

template void fam2_forward<0x0306bf2336507033ull, 0xe90u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x03b9147db9dac681ull, 0xeb8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x07320a8d23f5b140ull, 0xdc8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x1a22ec541861f50cull, 0xe60u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x1e3feca152c81e75ull, 0xde0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x1ea5d7cad93d13e9ull, 0xde8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x1f5f853f90187553ull, 0xea8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x295a945c7ac3aacdull, 0xdb8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x2ecea8cecd0386adull, 0xe28u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x2f7cbf35048eae62ull, 0xf18u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x33726dbb4bdb3bd0ull, 0xda0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x481427ba21b59001ull, 0xe40u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x483e5d9dfbb2702dull, 0xe98u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x4891e587e5612f3bull, 0xd78u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x4911c5c2d7782a78ull, 0xda8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x49de9e3b6467eaf1ull, 0xe68u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x4b2fe7a991b07d63ull, 0xd70u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x4bd5f3e42e033827ull, 0xe50u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x4cb2714a40ca5a8cull, 0xe18u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x4ecb568a021fe7e1ull, 0xe88u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x527469552dcc9993ull, 0xf50u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x5330feba3c07b069ull, 0xdf8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x545ccf098d0be19bull, 0xe58u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x5685dbad5e89c3faull, 0xf58u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x56d781e086eff111ull, 0xd98u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x6b5e18451c6e3902ull, 0xf10u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x733fbc607a3bf09cull, 0xe70u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x739c2bcf6ffa7609ull, 0xd50u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x7d22cc59ce3c2140ull, 0xec0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x809e4756d91ae435ull, 0xe10u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x85d266b9b196532full, 0xed8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x866439c1412a442full, 0xdf0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x8c146a05db52973bull, 0xe80u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x8e914136927b8945ull, 0xd68u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0x9a651299e656fe7full, 0xee8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xa6312d4e295af918ull, 0xdd0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xa8e5e3640593594full, 0xe08u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xa9f071cd288fe9c5ull, 0xe00u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xb07c63c020274080ull, 0xf20u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xb274463f191c7582ull, 0xf48u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xb5f0d2147e8036a9ull, 0xd80u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xb844967290e8270bull, 0xf40u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xb89403faa9146757ull, 0xd90u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xb8e0492f395c19b4ull, 0xd38u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xbd910791d569b80cull, 0xdb0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xc087be18b98e8c04ull, 0xe48u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xc142b2a50ce0e8d7ull, 0xec8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xc35e9bdec0709dc5ull, 0xd88u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xc3f57e476f838407ull, 0xe20u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xc98a479a6f067233ull, 0xe78u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xce71c27455ddd2aeull, 0xdc0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xcf1931f720210254ull, 0xe30u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xd2f43550056be354ull, 0xed0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xd9f17a0e075d1fabull, 0xef0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xe7a6027f593632ecull, 0xea0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xf260db5d9310b1c7ull, 0xee0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xf2fdd26a939f1304ull, 0xeb0u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xfac5b3b609b6eda8ull, 0xf08u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xfef91b6e18d9625cull, 0xdd8u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);
template void fam2_forward<0xffc4b772b1dccbc2ull, 0xe38u>(void*, void*, void*, void*, void*, void*, int, int, void*, int, int, Fam2Vec4, int, bool, bool, bool, bool);

} // namespace wow
