// Wave 69 render gxPrismBackend state reset and DX11 begin-frame pool binding.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
#include "wow/render.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct GxVec69 {
    void*        data;
    u64          len;
    std::int64_t capBits;
};
static_assert(sizeof(GxVec69) == 24, "GxVec69 size mismatch");

struct GxCmdPoolSlot69 {
    u8    pad00[32];
    u8    opaque[24];
};
static_assert(sizeof(GxCmdPoolSlot69) == 56, "GxCmdPoolSlot69 size mismatch");

struct GxStateBlock69 {
    u8  pad00[64];
    u64 zero256[2][32];
    u8  pad240[744];
    u64 pendingPtr;
    u8  pad530[8];
    u64 table112[2][14];
    u8  pad620[224];
    u64 table56a[2][7];
    u8  pad6E0[112];
    u64 table56b[2][7];
    u8  pad7C0[112];
    u64 zeroPair[2];
};
static_assert(offsetof(GxStateBlock69, pendingPtr) == 1320, "pendingPtr mismatch");
static_assert(offsetof(GxStateBlock69, zeroPair) == 2232, "zeroPair mismatch");

struct GxPrismCtx69 {
    u8      pad00[24];
    u8      dirty24;
    u8      pad19[91];
    u8      dirty116;
    u8      pad75[19];
    u8      stateBuf[104];
    u8      padEC[1616];
    GxVec69 cmdPools;
    u8      pad758[24];
    GxVec69 poolArr;
    void*   ringPtr;
    u8      *activePool;
    u8      pad7A0[4];
    u8      dirty1948;
    u8      ringIdx;
    u8      pad7AE[146];
    u8      dirty2096;
};
static_assert(offsetof(GxPrismCtx69, dirty24) == 24, "dirty24 mismatch");
static_assert(offsetof(GxPrismCtx69, dirty116) == 116, "dirty116 mismatch");
static_assert(offsetof(GxPrismCtx69, cmdPools) == 1856, "cmdPools mismatch");
static_assert(offsetof(GxPrismCtx69, poolArr) == 1904, "poolArr mismatch");
static_assert(offsetof(GxPrismCtx69, ringPtr) == 1928, "ringPtr mismatch");
static_assert(offsetof(GxPrismCtx69, activePool) == 1936, "activePool mismatch");
static_assert(offsetof(GxPrismCtx69, dirty1948) == 1948, "dirty1948 mismatch");
static_assert(offsetof(GxPrismCtx69, ringIdx) == 1949, "ringIdx mismatch");
static_assert(offsetof(GxPrismCtx69, dirty2096) == 2096, "dirty2096 mismatch");

struct GxEnqueuePair69 {
    void* ctx;
    u32   ringIdx;
    u32   pad0C;
};
static_assert(sizeof(GxEnqueuePair69) == 16, "GxEnqueuePair69 size mismatch");

extern "C" {
    extern u64 qword_142CB2CE0;
    extern u64 qword_142CB2CE8;
    extern u64 qword_142CB2D00;
    extern GxEnqueuePair69* qword_142CB29C0;
    extern u64 qword_142CB29C8;
    extern std::int64_t qword_142CB29D0;
    extern void* qword_142CB2950;
    extern u64 qword_142CB2958;
    extern u64 qword_142CB2A28;
    extern u8 byte_142CB2509;
    extern i32 dword_142CB2588;
    extern u8 byte_142CB2A38;
    extern u8 byte_142CB2A39;
    extern const char aAuEnqueuepairU[];
    extern const char aAvUniquePtrUpm[];

    void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
    void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
    void  sub_14044F0B0(void* obj);
    void  sub_140487930(void* obj);
    void  sub_140459FB0(void* a, void* b);
    void  sub_140459E40(void* a);
    void  sub_140481410(void* dev, void* desc, void* outDesc, u64* outHandle);
    void  sub_14040BD00(u64* p);
    void  sub_140481320(void* dev, void* out, void* desc, u64* outHandle);
    void  sub_14044B4E0(void* vec, u64* val);
    void  sub_140494EF0(void* dev, u64 slot);
    void  sub_14047FD50(void* dst, u64 slot);
    void  sub_140496DD0(void* cmd, u64 pipe);
    void  sub_1403E78B0(void* st);
    u8    sub_1403E7610(void* st, const void* prev);
    void  sub_14045DA60(void* ctx, const void* prev);
    void  sub_14045BDC0(void* ctx, const void* prev);
    void  sub_140496810(void* cmd, u32 slot, u32 stage, u32 idx, u32 count, void* res);
    void  sub_140496F30(void* cmd, u32 slot, u32 stage, u32 idx, u32 count, void* res);
}

static inline u32 GxFnv1a69(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

// 0x140457CD0 (1375B) gx reset state banks
void GxStateBlockReset(u8* block) {
    sub_14044F0B0(block + 1088);
    *reinterpret_cast<u64*>(block + 1320) = 0;
    for (u32 i = 0; i < 2; ++i) {
        std::memset(block + 64 + (i << 8), 0, 256);
        std::memset(block + 1336 + i * 112, 0, 112);
        std::memset(block + 1784 + i * 56, 0, 56);
        std::memset(block + 2008 + i * 56, 0, 56);
        *reinterpret_cast<u64*>(block + 2232 + i * 8) = 0;

        u64* base = reinterpret_cast<u64*>(block + (i << 9));
        u64 v0 = qword_142CB2CE0;
        for (u32 j = 283; j <= 346; ++j) base[j] = v0;

        u64 v1 = qword_142CB2D00;
        auto* tbl8920 = reinterpret_cast<u64*>(block + 8920 + (i << 7));
        for (u32 j = 0; j < 16; ++j) tbl8920[j] = v1;

        u64 v2 = qword_142CB2CE8;
        auto* tbl4312 = reinterpret_cast<u64*>(block + 4312 + (i << 6));
        for (u32 j = 0; j < 8; ++j) tbl4312[j] = v2;

        std::memset(base + 571, 0, 64 * 8);
        std::memset(base + 827, 0, 64 * 8);
        std::memset(block + 8664 + (i << 6), 0, 64);
    }
    *reinterpret_cast<u64*>(block + 1320) = 0;
    block[1328] = 1;
}

// 0x14045EE10 (1368B) gxPrismBackend DX11 begin frame
void GxPrismDx11BeginFrame(u8* ctx, u8 restoreState) {
    auto* prism = reinterpret_cast<GxPrismCtx69*>(ctx);
    if (prism->dirty1948) {
        sub_140487930(prism->activePool + 32);
        prism->dirty1948 = 0;
    }

    u64 cap = static_cast<u64>(qword_142CB29D0) & 0x7FFFFFFFFFFFFFFFULL;
    if (qword_142CB29C8 == cap) {
        u64 grow = cap >> 1;
        if (grow < 1) grow = 1;
        u64 nextCap = cap + grow;
        auto* nextBuf = static_cast<GxEnqueuePair69*>(
            sub_14020B0A0(static_cast<i32>(nextCap * 16), 11, aAuEnqueuepairU, GxFnv1a69(aAuEnqueuepairU), -6, 0));
        if (qword_142CB29C8) std::memcpy(nextBuf, qword_142CB29C0, static_cast<size_t>(qword_142CB29C8 * 16));
        if (qword_142CB29D0 >= 0) sub_14020B190(qword_142CB29C0, aAuEnqueuepairU, -6, 0);
        qword_142CB29C0 = nextBuf;
        qword_142CB29D0 = static_cast<std::int64_t>(nextCap & 0x7FFFFFFFFFFFFFFFULL);
    }
    qword_142CB29C0[qword_142CB29C8].ctx = ctx;
    qword_142CB29C0[qword_142CB29C8].ringIdx = prism->ringIdx;
    ++qword_142CB29C8;

    u64 idx = static_cast<u8>(++prism->ringIdx);
    auto* ring = static_cast<u64*>(prism->ringPtr);
    if (idx > ring[1] - 1) {
        sub_140459FB0(ctx + 10216, ring);
        sub_140459E40(ctx + 2032);
        auto* pools = static_cast<GxVec69*>(prism->poolArr.data);
        u64 poolCount = prism->poolArr.len;
        u64 desc[3] = { qword_142CB2958, qword_142CB2958, 0 };
        for (u64 i = 0; i < poolCount; ++i) {
            u64 handle = 0;
            u8 tmp[8];
            sub_140481410(qword_142CB2950, tmp, &desc[1], &handle);
            GxVec69& pv = pools[i];
            u64 pvCap = static_cast<u64>(pv.capBits) & 0x7FFFFFFFFFFFFFFFULL;
            if (pv.len == pvCap) {
                u64 grow = pvCap >> 1;
                if (grow < 1) grow = 1;
                u64 nextCap = pvCap + grow;
                auto* nextArr = static_cast<u64*>(
                    sub_14020B0A0(static_cast<i32>(nextCap * 8), 11, aAvUniquePtrUpm, GxFnv1a69(aAvUniquePtrUpm), -6, 0));
                auto* oldArr = static_cast<u64*>(pv.data);
                for (u64 j = 0; j < pv.len; ++j) {
                    nextArr[j] = oldArr[j];
                    oldArr[j] = 0;
                }
                for (u64 j = 0; j < pv.len; ++j) {
                    if (oldArr[j]) sub_14040BD00(&oldArr[j]);
                }
                if (pv.capBits >= 0) sub_14020B190(oldArr, aAvUniquePtrUpm, -6, 0);
                pv.data = nextArr;
                pv.capBits = static_cast<std::int64_t>(nextCap & 0x7FFFFFFFFFFFFFFFULL);
            }
            static_cast<u64*>(pv.data)[pv.len++] = handle;
        }
        u64 newCmd = 0;
        u64 outTmp = 0;
        sub_140481320(qword_142CB2950, &outTmp, &desc[0], &newCmd);
        sub_14044B4E0(&prism->cmdPools, &newCmd);
        ring = static_cast<u64*>(prism->ringPtr);
    }

    auto* ringArr = reinterpret_cast<u64*>(ring[0]);
    sub_140494EF0(qword_142CB2950, ringArr[idx]);
    auto* cmdArr = static_cast<u8**>(prism->cmdPools.data);
    sub_14047FD50(cmdArr[idx] + 32, ringArr[idx]);
    prism->activePool = cmdArr[idx];
    sub_140496DD0(prism->activePool + 32, qword_142CB2A28);

    std::memset(ctx + 10624, 0, 48);
    ctx[10672] = 0;
    prism->dirty24 = 1;
    prism->dirty116 = 1;
    prism->dirty2096 = 1;

    if (restoreState && *reinterpret_cast<const u16*>(ctx + 156)) {
        u8 prev[104];
        std::memcpy(prev, ctx + 136, sizeof(prev));
        sub_1403E78B0(ctx + 136);
        if (*reinterpret_cast<const u16*>(prev + 20) && byte_142CB2509 && !sub_1403E7610(ctx + 136, prev)) {
            sub_14045DA60(ctx, prev);
            sub_14045BDC0(ctx, prev);
        }
    } else {
        sub_1403E78B0(ctx + 136);
    }

    u8* cmd = prism->activePool + 32;
    i32 bindExt = dword_142CB2588;
    sub_140496810(cmd, 0, 0, 0, 64, ctx + 4056);
    sub_140496810(cmd, byte_142CB2A38, 0, 0, bindExt ? 64u : 16u, ctx + 3032);
    sub_140496F30(cmd, 1, 0, 0, 16, ctx + 9944);
    sub_140496F30(cmd, byte_142CB2A39, 0, 0, 16, ctx + 9688);
    if (bindExt) {
        sub_140496810(cmd, 18, 0, 0, 8, ctx + 5208);
        auto** srvs = reinterpret_cast<u8**>(ctx + 9560);
        for (u32 i = 0; i < 8; ++i) {
            if (srvs[i]) sub_140496810(cmd, 18, 0, i, 1, srvs[i] + 40);
        }
    }
    auto** uavs = reinterpret_cast<u8**>(ctx + 8408);
    for (u32 i = 0; i < 64; ++i) {
        if (uavs[i]) sub_140496810(cmd, 0, 0, i, 1, uavs[i] + 32);
    }
}

} // namespace wow
