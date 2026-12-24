// Auto-matched GUID vector swap-remove + callback clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
namespace wow {
struct Guid16 { unsigned long long lo, hi; };
struct GuidUnregEntry { unsigned long long hdr; Guid16 guid; };
struct GuidUnregVec {
    GuidUnregEntry* data;
    unsigned long long count;
    GuidUnregEntry* begin() { return data; }
    GuidUnregEntry* end() { return data + count; }
    void erase_swap(GuidUnregEntry* it) {
        GuidUnregEntry* last = &data[count - 1];
        if (it != last) it->guid = last->guid;
        --count;
    }
};
using GuidUnregCb = void (*)(unsigned long long hash, const Guid16* g, unsigned long long* out);
extern bool guid_unreg_check(const GuidUnregEntry* e);
struct GuidCtx_141066ea0 { unsigned char p0[0xc9b8]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_141066ea0* guid_ctx_141066ea0();
struct GuidCtx_141066fb0 { unsigned char p0[0xd5d8]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_141066fb0* guid_ctx_141066fb0();
struct GuidCtx_141067100 { unsigned char p0[0xe200]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_141067100* guid_ctx_141067100();
struct GuidCtx_141067250 { unsigned char p0[0xee28]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_141067250* guid_ctx_141067250();
struct GuidCtx_1410673c0 { unsigned char p0[0xfa50]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_1410673c0* guid_ctx_1410673c0();
struct GuidCtx_141067650 { unsigned char p0[0x106a0]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_141067650* guid_ctx_141067650();
struct GuidCtx_141067f60 { unsigned char p0[0x137d0]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_141067f60* guid_ctx_141067f60();
struct GuidCtx_141068070 { unsigned char p0[0x143f0]; GuidUnregVec vec; unsigned char p1[0xc08]; GuidUnregCb cb; };
extern GuidCtx_141068070* guid_ctx_141068070();

void guid_unreg_141066ea0(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_141066ea0* ctx = guid_ctx_141066ea0();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0xa3abbdd182df53f0ull, &arg, &out);
    }
}
void guid_unreg_141066fb0(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_141066fb0* ctx = guid_ctx_141066fb0();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0x1547adc91c087ea7ull, &arg, &out);
    }
}
void guid_unreg_141067100(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_141067100* ctx = guid_ctx_141067100();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0xeaa1709648a437c2ull, &arg, &out);
    }
}
void guid_unreg_141067250(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_141067250* ctx = guid_ctx_141067250();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0xad94dee48e4ab19bull, &arg, &out);
    }
}
void guid_unreg_1410673c0(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_1410673c0* ctx = guid_ctx_1410673c0();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0x88195ab9114ec28ull, &arg, &out);
    }
}
void guid_unreg_141067650(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_141067650* ctx = guid_ctx_141067650();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0xb6e8c89715e65267ull, &arg, &out);
    }
}
void guid_unreg_141067f60(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_141067f60* ctx = guid_ctx_141067f60();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0xb390904a29f24875ull, &arg, &out);
    }
}
void guid_unreg_141068070(const Guid16* g) {
    Guid16 tmp = *g;
    GuidCtx_141068070* ctx = guid_ctx_141068070();
    for (GuidUnregEntry* it = ctx->vec.begin(); it != ctx->vec.end(); ++it) {
        if (guid_unreg_check(it) && it->guid.lo == tmp.lo && it->guid.hi == tmp.hi) {
            ctx->vec.erase_swap(it);
            break;
        }
    }
    if (ctx->cb) {
        Guid16 arg = *g;
        unsigned long long out;
        ctx->cb(0x31ae904614755c0dull, &arg, &out);
    }
}
} // namespace wow
