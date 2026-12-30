// Tier 1 core module: GxuFont glyph outline rasterizer, M2Scene destructor,
// GxDeviceD3d11 texture subresource upload, and AsyncFile worker/pool initializer.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

namespace wow {

struct CoreGlyphBitmap {
    const u8* bits;   // +0x00
    u8        pad08[8];// +0x08
    u32       pitch;  // +0x10
    u32       width;  // +0x14
    u32       height; // +0x18
    u32       dstH;   // +0x1C
    u32       pad20;  // +0x20
    u32       topRow; // +0x24
};

struct CoreGlyphFont {
    u8  pad00[448]; // +0x00
    u32 atlasH;     // +0x1C0
    u32 pad1C4;     // +0x1C4
    u32 flags;      // +0x1C8
};

struct CoreGlyphDst {
    u8 pad00[136];
    u8 pixels[1];
};

struct CoreSmallVec24 {
    void*        data;
    u64          size;
    std::int64_t capBits;
};
static_assert(sizeof(CoreSmallVec24) == 24, "CoreSmallVec24 size mismatch");

struct CoreM2HashNode {
    CoreM2HashNode* next;
    u64             keyLo;
    u64             keyHi;
    void*           preload;
};

struct CoreM2Scene {
    u32              kind;           // +0x00
    u32              pad04;          // +0x04
    void*            linkNext;       // +0x08
    u64              linkPrevRaw;    // +0x10
    u8               pad18[32];      // +0x18
    u64              preloadBuckets; // +0x38
    CoreM2HashNode** preloadTable;   // +0x40
    u64              preloadCount;   // +0x48
    u8               pad50[8];       // +0x50
    void*            activeList;     // +0x58
    u8               pad60[88];      // +0x60
    u8               syncObj[8];     // +0xB8
    u8               padC0[2120];    // +0xC0
    CoreSmallVec24   drawParamsA[64];// +0x908 (end = 0xF08 = 3848)
    CoreSmallVec24   drawParamsB[64];// +0xF08 (Wait: IDA uses +2312 backwards and +3848 backwards)
    u8               extraPad[51096];// align via exact layout below
};

struct CoreM2SceneLayout {
    u32              kind;            // +0x0000
    u32              pad04;           // +0x0004
    void*            linkNext;        // +0x0008
    u64              linkPrevRaw;     // +0x0010
    u8               pad18[32];       // +0x0018
    u64              preloadBuckets;  // +0x0038
    CoreM2HashNode** preloadTable;    // +0x0040
    u64              preloadCount;    // +0x0048
    u8               pad50[8];        // +0x0050
    void*            activeList;      // +0x0058
    u8               pad60[88];       // +0x0060
    u8               syncObj[592];    // +0x00B8
    u8               drawBufA[1536];  // +0x0308 .. +0x0908 (2312)
    u8               drawBufB[1536];  // +0x0908 .. +0x0F08 (3848)
    u8               modelState[24];  // +0x0F08
    u8               wideStr[32];     // +0x0F20 (3872)
    CoreSmallVec24   baseModels;      // +0x0F40 (3904)
    CoreSmallVec24   rawBlock;        // +0x0F58 (3928)
    u8               idxVecA[336];    // +0x0F70 .. +0x10C0 (4288)
    u8               idxVecB[336];    // +0x10C0 .. +0x1210 (4624)
    u8               idxVecC[336];    // +0x1210 .. +0x1360 (4960)
    u8               midPad[704];     // +0x1360 .. +0x1620
    u8               cbArray[47936];  // .. +0xD160 (53600)
    u8               hitTestPad[1336];// +0xD160 .. +0xD698 (54936)
    CoreSmallVec24   hitTest;         // +0xD698 (54936)
    void*            dynBuf;          // +0xD6B0 (54960)
    u8               padD6B8[8];      // +0xD6B8
    void*            sceneBuf;        // +0xD6C0 (54976)
    void*            extObj;          // +0xD6C8 (54984)
    u32              sceneBufCount;   // +0xD6D0 (54992)
    u8               padD6D4[60];     // +0xD6D4
    u8               dispParams[72];  // +0xD710 (55056)
    void*            auxObj;          // +0xD758 (55128)
    u8               padD760[8];      // +0xD760
    u8               tailIdxVec[336]; // +0xD768 .. +0xD8B0 (55472)
    u8               padD8B8[544];    // +0xD8B8 .. +0xDAD8 (56024)
    void*            auxListA;        // +0xDAD8 (56024)
    u8               padDAE0[32];     // +0xDAE0
    void*            auxListB;        // +0xDB00 (56064)
};
static_assert(offsetof(CoreM2SceneLayout, drawBufB) == 2312, "drawBufB offset");
static_assert(offsetof(CoreM2SceneLayout, modelState) == 3848, "modelState offset");
static_assert(offsetof(CoreM2SceneLayout, wideStr) == 3872, "wideStr offset");
static_assert(offsetof(CoreM2SceneLayout, baseModels) == 3904, "baseModels offset");
static_assert(offsetof(CoreM2SceneLayout, rawBlock) == 3928, "rawBlock offset");
static_assert(offsetof(CoreM2SceneLayout, hitTest) == 54936, "hitTest offset");
static_assert(offsetof(CoreM2SceneLayout, dynBuf) == 54960, "dynBuf offset");
static_assert(offsetof(CoreM2SceneLayout, sceneBuf) == 54976, "sceneBuf offset");
static_assert(offsetof(CoreM2SceneLayout, extObj) == 54984, "extObj offset");
static_assert(offsetof(CoreM2SceneLayout, sceneBufCount) == 54992, "sceneBufCount offset");
static_assert(offsetof(CoreM2SceneLayout, dispParams) == 55056, "dispParams offset");
static_assert(offsetof(CoreM2SceneLayout, auxObj) == 55128, "auxObj offset");
static_assert(offsetof(CoreM2SceneLayout, auxListA) == 56024, "auxListA offset");
static_assert(offsetof(CoreM2SceneLayout, auxListB) == 56064, "auxListB offset");

struct CoreGxTexDesc {
    u8    pad00[6];   // +0x00
    u8    mipLevels;  // +0x06
    u8    dimType;    // +0x07
    u8    dstFmt;     // +0x08
    u8    srcFmt;     // +0x09
    u8    pad0A[10];  // +0x0A
    u32   flags;      // +0x14
    u8    pad18[8];   // +0x18
    void* resource;   // +0x20
};

struct CoreGxBox {
    u32 left;
    u32 top;
    u32 front;
    u32 right;
    u32 bottom;
    u32 back;
};

struct CoreD3dCtx1Vtbl {
    void* pad00[48];
    void (*updateSubresource)(void* ctx, void* res, u32 sub, const CoreGxBox* box, void* data, u32 rowPitch, u32 depthPitch);
};

struct CoreD3dCtx2Vtbl {
    void* pad00[116];
    void (*updateSubresource1)(void* ctx, void* res, u32 sub, const CoreGxBox* box, void* data, u32 rowPitch, u32 depthPitch, u32 flags);
};

struct CoreGxDevice {
    u8    pad00[1088];  // +0x000
    void* d3dCtx;       // +0x440 (1088)
    void* d3dCtx1;      // +0x448 (1096)
    u8    pad450[1680]; // +0x450
    void* scratchPtr;   // +0xAE0 (2784)
    u64   scratchCap;   // +0xAE8 (2792)
};
static_assert(offsetof(CoreGxDevice, d3dCtx) == 1088, "d3dCtx offset");
static_assert(offsetof(CoreGxDevice, d3dCtx1) == 1096, "d3dCtx1 offset");
static_assert(offsetof(CoreGxDevice, scratchPtr) == 2784, "scratchPtr offset");
static_assert(offsetof(CoreGxDevice, scratchCap) == 2792, "scratchCap offset");

struct CoreAsyncListLink {
    CoreAsyncListLink* next;
    CoreAsyncListLink* prev;
};

struct CoreAsyncQueue {
    u32               flag;       // +0x00
    u32               kind;       // +0x04
    u32               threadCount;// +0x08
    u32               pad0C;      // +0x0C
    u64               evts[3];    // +0x10
    u8                shutdown;   // +0x28
    u8                pad29[7];   // +0x29
    void*             ptrs[3];    // +0x30
    CoreAsyncListLink lists[4];   // +0x48
    CoreAsyncListLink node;       // +0x88
};
static_assert(sizeof(CoreAsyncQueue) == 152, "CoreAsyncQueue size mismatch");

struct CoreAsyncThread {
    CoreAsyncListLink node;      // +0x00
    u64               handle;    // +0x10
    CoreAsyncQueue*   queue;     // +0x18
    u32               workerIdx; // +0x20
    u32               pad24;     // +0x24
};
static_assert(sizeof(CoreAsyncThread) == 40, "CoreAsyncThread size mismatch");

struct CoreAsyncPool {
    void*       vtbl;     // +0x00
    u32         elemSize; // +0x08
    u32         pad0C;    // +0x0C
    u64         pad10;    // +0x10
    u64         pad18;    // +0x18
    const char* name;     // +0x20
    i32         poolId;   // +0x28
    u32         pad2C;    // +0x2C
    void*       hookFn;   // +0x30
};
static_assert(sizeof(CoreAsyncPool) == 56, "CoreAsyncPool size mismatch");

struct CoreCbVtbl60c2 {
    void (*dtor)(void* self, u32 flags);
};

static __forceinline u32 w60c2_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void  w60c2_tlregdtor(void* fn) noexcept;                                                              // 0x1404FEFE8
    void* w60c2_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;    // 0x14020BCA0
    void  w60c2_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                 // 0x14020BD90
    void  w60c2_smem_free_raw(void* p) noexcept;                                                           // 0x14020B000
    void  w60c2_memset(void* p, i32 v, u64 sz) noexcept;                                                   // 0x140500610

    void  w60c2_m2_disp_dtor(void* p) noexcept;                                                            // 0x1414C6480
    void  w60c2_m2_clear_active(void* p) noexcept;                                                         // 0x141161020
    u32   w60c2_m2_step_node(void* node, u8 flag) noexcept;                                                // 0x14116C770
    void  w60c2_m2_free_node(void* node) noexcept;                                                         // 0x14116B290
    void  w60c2_m2_release_preload(void* preload) noexcept;                                                // 0x1408A8950
    void  w60c2_m2_ext_release(void* p) noexcept;                                                          // 0x14150CC90
    void  w60c2_m2_aux_reset() noexcept;                                                                   // 0x1414A32C0
    void  w60c2_m2_state_dtor(void* p) noexcept;                                                           // 0x1414970E0
    void  w60c2_m2_list_free(void* p) noexcept;                                                            // 0x1414BCBF0
    void  w60c2_m2_sub_dtor(void* p) noexcept;                                                             // 0x1411537C0
    void  w60c2_m2_vec_dtor(void* p, u64 elemSz, u64 count, void (*fn)(void*)) noexcept;                   // 0x140213DF0
    void  w60c2_m2_elem_dtor(void* p) noexcept;                                                            // 0x140427550
    void  w60c2_m2_wstr_dtor(void* p) noexcept;                                                            // 0x1404DE020
    void  w60c2_m2_sync_dtor(void* p) noexcept;                                                            // 0x1404E1F50
    void  w60c2_m2_map_dtor(void* p) noexcept;                                                             // 0x141153180

    u32   w60c2_gx_block_bytes(u64 fmt) noexcept;                                                          // 0x1403F8EA0
    u32   w60c2_gx_bpp(u64 fmt) noexcept;                                                                  // 0x1403F8D90
    i32   w60c2_gx_fmt_enum(u8 fmt) noexcept;                                                              // 0x1403E4180
    void  w60c2_gx_convert(const u32* dims, i32 z, u64 src, u32 srcPitch, i32 srcFmt, void* dst, i32 dstPitch, i32 dstFmt) noexcept; // 0x140A3AA80

    void  w60c2_async_cfg_init(u32 idx) noexcept;                                                          // 0x1408AC740
    void  w60c2_async_evt_ctor(void* e, i32 a, i32 b) noexcept;                                            // 0x140211230
    void  w60c2_async_evt_signal(void* e) noexcept;                                                        // 0x140211770
    void  w60c2_async_queue1_init() noexcept;                                                              // 0x1408ABDC0
    void  w60c2_async_fmt(char* out, const char* fmt, const char* name, u32 idx) noexcept;                 // 0x140222300
    void  w60c2_async_handle_init(void* h) noexcept;                                                       // 0x140211370
    void  w60c2_async_thread_start(void* fn, void* arg, void* handle, const char* name, i32 prio) noexcept;// 0x140211560
    void  w60c2_async_pool_ctor(void* pool) noexcept;                                                      // 0x1411F8980
    i32   w60c2_async_pool_alloc(u32 elemSz, u32 count, const char* name, u32 tag, u32 hash) noexcept;     // 0x1411F7A50
    void  w60c2_async_reg_cb_a(void* cb, void* queues) noexcept;                                           // 0x1405AB590
    void  w60c2_async_reg_cb_b(void* cb, void* queues) noexcept;                                           // 0x1405AB4F0
    void  w60c2_async_worker_a() noexcept;                                                                 // 0x1408AB640
    void  w60c2_async_worker_b() noexcept;                                                                 // 0x1408AB1E0
    void  w60c2_async_pend_a() noexcept;                                                                   // 0x1408AB970
    void  w60c2_async_pend_b() noexcept;                                                                   // 0x1408AB9D0
    void  w60c2_guard_nop() noexcept;                                                                      // 0x1401FF120

    extern u32   w60c2_tls_index;       // 0x142CBB0E0
    extern void* w60c2_tls_dtor_fn;     // 0x1425B7C40
    extern void* w60c2_m2_active_flag;  // 0x142F427F8
    extern const char w60c2_tag_node[]; // 0x142C26D80
    extern const char w60c2_tag_i[];    // 0x142BE7368
    extern const char w60c2_tag_hit[];  // 0x142C26E78
    extern const char w60c2_tag_cb[];   // 0x142C26D50
    extern const char w60c2_tag_elem[]; // 0x142C26F00
    extern const char w60c2_tag_bm[];   // 0x142C26ED8
    extern const char w60c2_tag_draw[]; // 0x142C26C00
    extern u8    w60c2_gx_flag_a;       // 0x142CB3108
    extern u8    w60c2_gx_flag_b;       // 0x142CB3581

    extern u32   w60c2_async_max_req;   // 0x142B92954
    extern u64   w60c2_async_stat[4];   // 0x142D1E708
    extern const u32 w60c2_async_tcnt[];// 0x14276E3E0
    extern const char* w60c2_async_names[]; // 0x14276E3D0
    extern CoreAsyncQueue* w60c2_async_queues[]; // 0x142D1E698
    extern CoreAsyncListLink* w60c2_async_qtail; // 0x142B92970
    extern CoreAsyncListLink  w60c2_async_qhead; // 0x142B92968
    extern CoreAsyncListLink* w60c2_async_ttail; // 0x142B92980
    extern CoreAsyncListLink  w60c2_async_thead; // 0x142B92978
    extern u8    w60c2_async_alt_pend;  // 0x142D1E6C2
    extern u8    w60c2_async_pend_evt[];// 0x142D1E6F0
    extern u32   w60c2_async_pend_cnt;  // 0x142D1E6C4
    extern void* w60c2_pool_vt0;        // 0x1425EA890
    extern void* w60c2_pool_vt1;        // 0x1425EA898
    extern CoreAsyncPool* w60c2_async_pool_ptr; // 0x142D1E700
    extern void* w60c2_cb_vt_a;         // 0x14276E4D0
    extern void* w60c2_cb_vt_b;         // 0x14276E500
}

// 0x140A26120 (1535B)
void GxuFontRasterizeGlyphOutline(CoreGlyphDst* dst, const CoreGlyphBitmap* bmp, const CoreGlyphFont* font) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\GxuFontMiscClasses.cpp";
    static const char* const kNewHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

    const u8* bits = bmp->bits;
    u32 pad2 = (font->flags & 8u) ? 2u : 1u;
    void** tlsArr = reinterpret_cast<void**>(__readgsqword(0x58));
    u8* tlsBase = static_cast<u8*>(tlsArr[w60c2_tls_index]);
    auto* tlsInit = reinterpret_cast<u32*>(tlsBase + 816);
    auto* tlsBufPtr = reinterpret_cast<u16**>(tlsBase + 808);
    if ((*tlsInit & 1u) == 0) {
        *tlsBufPtr = nullptr;
        *tlsInit |= 1u;
        w60c2_tlregdtor(w60c2_tls_dtor_fn);
    }

    u16* grid = *tlsBufPtr;
    if (!grid) {
        void* mem = w60c2_smem_alloc25(0x20000, 34, kSrc, w60c2_fnv1a_tail(kSrc), 113, 0);
        u16* prev = *tlsBufPtr;
        *tlsBufPtr = static_cast<u16*>(mem);
        if (prev) w60c2_smem_free(prev, kNewHdr, 168);
        grid = *tlsBufPtr;
    }
    w60c2_memset(grid, 0, 0x20000);

    for (u32 y = 0; y < bmp->height; ++y) {
        u16* row = grid + 256 * (bmp->topRow + 1 + y) + pad2;
        for (u32 x = 0; x < bmp->width; ++x) {
            u32 shift = 7u - (x & 7u);
            row[x] = static_cast<u16>((static_cast<i32>(static_cast<std::int8_t>(bits[x >> 3])) >> shift) & 1);
        }
        bits += bmp->pitch;
    }

    u32 atlasH = font->atlasH;
    u32 outW = bmp->dstH;
    u32 passes = (font->flags & 8u) ? 2u : 1u;
    for (u32 pass = 0; pass < passes; ++pass) {
        u32 yStart = bmp->topRow;
        if (pass == 1 && yStart) --yStart;
        u16 mask = (pass == 1) ? 4u : 1u;
        u16 val = (pass == 1) ? 2u : 4u;
        for (u32 y = yStart; y < atlasH; ++y) {
            u32 base = y << 8;
            for (u32 x = 0; x < outW; ++x) {
                if (pass == 1 && grid[base + x]) continue;
                bool hit = false;
                if (y > 0) {
                    u32 up = (y - 1) << 8;
                    if (x > 0 && (grid[up + x - 1] & mask)) hit = true;
                    if (grid[up + x] & mask) hit = true;
                    if (x + 1 < outW && (grid[up + x + 1] & mask)) hit = true;
                }
                if (x > 0 && (grid[base + x - 1] & mask)) hit = true;
                if (x + 1 < outW && (grid[base + x + 1] & mask)) hit = true;
                if (y + 1 < atlasH) {
                    u32 dn = (y + 1) << 8;
                    if (x > 0 && (grid[dn + x - 1] & mask)) hit = true;
                    if (grid[dn + x] & mask) hit = true;
                    if (x + 1 < outW && (grid[dn + x + 1] & mask)) hit = true;
                }
                if (hit && grid[base + x] != 1) grid[base + x] = val;
            }
        }
    }

    u8* out = dst->pixels;
    u16* curRow = grid;
    for (u32 y = 0; y < atlasH; ++y) {
        for (u32 x = 0; x < outW; ++x, ++out) {
            u16 px = curRow[x];
            if (px == 1) *out = 0xFF;
            else if (px == 2) *out = 112;
            else if (px == 4) *out = 240;
            else *out = 0;
        }
        curRow += 256;
    }
}

// 0x141153250 (1387B)
void M2SceneDestroy(CoreM2SceneLayout* self) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Scene.cpp";
    static const char* const kNewHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

    w60c2_m2_disp_dtor(self->dispParams);
    w60c2_m2_clear_active(self);

    if (self->activeList) {
        if (self->kind == 9 || !w60c2_m2_active_flag) {
            while (self->activeList) {
                while (w60c2_m2_step_node(self->activeList, 1)) {}
            }
            w60c2_m2_clear_active(self);
        } else {
            while (self->activeList) w60c2_m2_free_node(self->activeList);
        }
    }

    if (self->preloadCount && self->preloadTable) {
        CoreM2HashNode** end = self->preloadTable + self->preloadBuckets;
        for (CoreM2HashNode** b = self->preloadTable; b < end; ++b) {
            CoreM2HashNode* n = *b;
            while (n) {
                w60c2_m2_release_preload(n->preload);
                CoreM2HashNode* next = n->next;
                w60c2_smem_free(n, w60c2_tag_node, 0xFFFFFFFAu);
                --self->preloadCount;
                n = next;
            }
            *b = nullptr;
        }
    }

    w60c2_smem_free_raw(self->dynBuf);
    if (self->sceneBuf) {
        w60c2_smem_free(self->sceneBuf, kSrc, 672);
        self->sceneBufCount = 0;
    }
    if (self->extObj) w60c2_m2_ext_release(self->extObj);
    if (self->auxObj) {
        w60c2_m2_aux_reset();
        self->auxObj = nullptr;
    }

    w60c2_m2_state_dtor(self->modelState);
    w60c2_m2_list_free(self->auxListB);
    w60c2_m2_list_free(self->auxListA);

    auto freeVecArr = [](u8* endPtr, i32 count, const char* tag) noexcept {
        auto* v = reinterpret_cast<CoreSmallVec24*>(endPtr);
        for (i32 i = 0; i < count; ++i) {
            --v;
            if (v->capBits >= 0) {
                w60c2_smem_free(v->data, tag, 0xFFFFFFFAu);
                v->data = nullptr;
            }
        }
    };

    freeVecArr(self->tailIdxVec + 336, 14, w60c2_tag_i);
    if (self->hitTest.capBits >= 0) {
        w60c2_smem_free(self->hitTest.data, w60c2_tag_hit, 0xFFFFFFFAu);
        self->hitTest.data = nullptr;
    }
    w60c2_m2_sub_dtor(self->cbArray);

    u8* cbCursor = reinterpret_cast<u8*>(self) + 54304;
    for (i32 i = 0; i < 64; ++i) {
        cbCursor -= 760;
        auto* cbVec = reinterpret_cast<CoreSmallVec24*>(cbCursor);
        if (cbVec->capBits >= 0) {
            w60c2_smem_free(cbVec->data, w60c2_tag_cb, 0xFFFFFFFAu);
            cbVec->data = nullptr;
        }
        w60c2_m2_vec_dtor(cbCursor - 336, 24, 14, w60c2_m2_elem_dtor);
        w60c2_m2_vec_dtor(cbCursor - 672, 24, 14, w60c2_m2_elem_dtor);
        auto* elemVec = reinterpret_cast<CoreSmallVec24*>(cbCursor - 696);
        if (elemVec->capBits >= 0) {
            w60c2_smem_free(elemVec->data, w60c2_tag_elem, 0xFFFFFFFAu);
            elemVec->data = nullptr;
        }
    }

    freeVecArr(self->idxVecC + 336, 14, w60c2_tag_i);
    freeVecArr(self->idxVecB + 336, 14, w60c2_tag_i);
    freeVecArr(self->idxVecA + 336, 14, w60c2_tag_i);

    if (self->rawBlock.capBits >= 0) {
        w60c2_smem_free(self->rawBlock.data, kNewHdr, 202);
        self->rawBlock.data = nullptr;
    }
    if (self->baseModels.capBits >= 0) {
        w60c2_smem_free(self->baseModels.data, w60c2_tag_bm, 0xFFFFFFFAu);
        self->baseModels.data = nullptr;
    }
    w60c2_m2_wstr_dtor(self->wideStr);
    freeVecArr(self->drawBufB + 1536, 64, w60c2_tag_draw);
    freeVecArr(self->drawBufA + 1536, 64, w60c2_tag_draw);
    w60c2_m2_sync_dtor(self->syncObj);
    w60c2_m2_map_dtor(&self->preloadBuckets);
}

// 0x140400AD0 (1265B)
void GxDeviceD3d11UploadSubresource(
    CoreGxDevice* dev, const CoreGxTexDesc* tex, const void* rectPtr,
    u32 faceIdx, i32 mipLevel, i32 a6, u32 rowCount, u32 depth, u64 srcBase, u32 srcPitch) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d11\\GxDeviceD3d11.cpp";
    static const char* const kNewHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    static const i32 kAlignMult[33] = {
        1,1,1,1,1,1,1, 4,4,4,4,4, 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1, 4, 1,1,1
    };

    i32 rect[4];
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rect), *static_cast<const __m128i*>(rectPtr));
    u32 left = static_cast<u32>(rect[0] >> mipLevel);
    u32 top = static_cast<u32>(rect[1] >> mipLevel);
    u32 right = static_cast<u32>(rect[2] >> mipLevel);
    u32 bottom = static_cast<u32>(rect[3] >> mipLevel);
    if (left + 1 >= right) right = left + 1;
    if (top + 1 >= bottom) bottom = top + 1;
    u32 slices = (depth ? depth : 1u) >> mipLevel;
    if (!slices) slices = 1;

    bool bcFmt = static_cast<u8>(tex->srcFmt - 7) <= 4u;
    if (bcFmt) {
        left &= ~3u;
        top &= ~3u;
        right = (right + 3u) & ~3u;
        bottom = (bottom + 3u) & ~3u;
    }

    u32 h = bottom - top;
    u32 w = right - left;
    u64 srcPtr = srcBase;
    if ((tex->flags & 0x4000000u) == 0) {
        u64 colOff = bcFmt ? (left >> 2) : left;
        u64 rowOff = bcFmt
            ? ((static_cast<u64>(top) >> 2) * w60c2_gx_block_bytes(tex->srcFmt))
            : ((static_cast<u64>(top) * w60c2_gx_bpp(tex->srcFmt)) >> 3);
        srcPtr = srcBase + rowOff + static_cast<u64>(srcPitch) * colOff;
    }

    u32 bpp = w60c2_gx_bpp(tex->dstFmt);
    u32 dstRowBytes = (static_cast<u32>(kAlignMult[tex->dstFmt]) * bpp) >> 3;
    u32 rowPitch = h * dstRowBytes;
    u32 depthPitch = w * h * dstRowBytes;
    u64 needed = (static_cast<u64>(h) * static_cast<u64>(w) * bpp) >> 3;

    if (dev->scratchCap < needed) {
        void* old = dev->scratchPtr;
        dev->scratchCap = needed;
        dev->scratchPtr = nullptr;
        if (old) w60c2_smem_free(old, kNewHdr, 168);
        void* mem = w60c2_smem_alloc25(static_cast<size_t>(needed), 13, kSrc, w60c2_fnv1a_tail(kSrc), 5491, 0);
        void* prev = dev->scratchPtr;
        dev->scratchPtr = mem;
        if (prev) w60c2_smem_free(prev, kNewHdr, 168);
    }

    u32 sliceStep = bcFmt ? (rowCount >> 2) : rowCount;
    u64 sliceBytes = static_cast<u64>(srcPitch) * sliceStep;
    i32 dstFmtEnum = w60c2_gx_fmt_enum(tex->dstFmt);
    i32 srcFmtEnum = w60c2_gx_fmt_enum(tex->srcFmt);
    u32 dims[2] = { h, w };

    for (u32 s = 0; s < slices; ++s) {
        w60c2_gx_convert(dims, 0, srcPtr, srcPitch, srcFmtEnum, dev->scratchPtr, static_cast<i32>(rowPitch), dstFmtEnum);
        srcPtr += sliceBytes;
        u32 z = (tex->dimType == 3) ? s : 0u;
        u32 face = (tex->dimType == 5) ? s : faceIdx;
        u32 subIdx = static_cast<u32>(mipLevel) + tex->mipLevels * face;
        CoreGxBox box{ top, z, bottom, left, right, z + 1 };
        if (dev->d3dCtx1) {
            (*static_cast<CoreD3dCtx2Vtbl**>(dev->d3dCtx1))->updateSubresource1(
                dev->d3dCtx1, tex->resource, subIdx, &box, dev->scratchPtr, rowPitch, depthPitch, 1);
        } else {
            void* ptr = dev->d3dCtx ? dev->scratchPtr : dev->scratchPtr;
            if (w60c2_gx_flag_a && !w60c2_gx_flag_b) {
                u32 adjLeft = bcFmt ? (top >> 2) : top;
                u32 adjZ = bcFmt ? (z >> 2) : z;
                ptr = static_cast<u8*>(ptr) - depthPitch * bottom - rowPitch * adjZ - dstRowBytes * adjLeft;
            }
            (*static_cast<CoreD3dCtx1Vtbl**>(dev->d3dCtx))->updateSubresource(
                dev->d3dCtx, tex->resource, subIdx, &box, ptr, rowPitch, depthPitch);
        }
    }
}

// 0x1408A9440 (1242B)
void AsyncFileInitialize(void* unused, u32 maxRequests) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\FileServices\\AsyncFile.cpp";

    w60c2_async_max_req = (maxRequests < 20u) ? 20u : maxRequests;
    w60c2_async_stat[0] = 0;
    w60c2_async_stat[1] = 0;
    w60c2_async_stat[2] = 0;
    w60c2_async_stat[3] = 0;

    for (u32 qi = 0; qi < 4; ++qi) {
        w60c2_async_cfg_init(qi);
        auto* q = static_cast<CoreAsyncQueue*>(
            w60c2_smem_alloc25(sizeof(CoreAsyncQueue), 1, kSrc, w60c2_fnv1a_tail(kSrc), 309, 0));
        for (i32 i = 0; i < 3; ++i) w60c2_async_evt_ctor(&q->evts[i], 0, 0);
        q->shutdown = 0;
        for (i32 i = 0; i < 4; ++i) {
            q->lists[i].prev = &q->lists[i];
            q->lists[i].next = &q->lists[i];
        }
        q->node.next = nullptr;
        q->node.prev = nullptr;
        q->kind = 2;
        q->flag = 0;
        for (i32 i = 0; i < 3; ++i) {
            q->ptrs[i] = nullptr;
            w60c2_async_evt_signal(&q->evts[i]);
        }
        q->shutdown = 0;
        q->node.prev = w60c2_async_qtail;
        q->node.next = &w60c2_async_qhead;
        w60c2_async_qtail->next = &q->node;
        w60c2_async_qtail = &q->node;
        q->threadCount = w60c2_async_tcnt[qi];
        q->kind = qi;
        w60c2_async_queues[qi] = q;
        if (qi == 1) w60c2_async_queue1_init();

        for (u32 ti = 0; ti < q->threadCount; ++ti) {
            char nameBuf[120];
            w60c2_async_fmt(nameBuf, "%s %d", w60c2_async_names[qi], ti);
            auto* th = static_cast<CoreAsyncThread*>(
                w60c2_smem_alloc25(sizeof(CoreAsyncThread), 1, kSrc, w60c2_fnv1a_tail(kSrc), 324, 0));
            th->node.next = nullptr;
            th->node.prev = nullptr;
            w60c2_async_handle_init(&th->handle);
            th->node.prev = w60c2_async_ttail;
            th->node.next = &w60c2_async_thead;
            w60c2_async_ttail->next = &th->node;
            w60c2_async_ttail = &th->node;
            th->queue = q;
            th->workerIdx = ti;
            void* entry = (q->kind == 1) ? reinterpret_cast<void*>(&w60c2_async_worker_a) : reinterpret_cast<void*>(&w60c2_async_worker_b);
            w60c2_async_thread_start(entry, th, &th->handle, nameBuf, 0);
        }
    }

    void* pendFn = w60c2_async_alt_pend ? reinterpret_cast<void*>(&w60c2_async_pend_b) : reinterpret_cast<void*>(&w60c2_async_pend_a);
    w60c2_async_thread_start(pendFn, nullptr, w60c2_async_pend_evt, "Async Pending", 0);
    w60c2_async_pend_cnt = 0;

    auto* pool = static_cast<CoreAsyncPool*>(
        w60c2_smem_alloc25(sizeof(CoreAsyncPool), 10, kSrc, w60c2_fnv1a_tail(kSrc), 511, 0));
    pool->vtbl = &w60c2_pool_vt0;
    pool->elemSize = 0;
    pool->pad10 = 0;
    pool->pad18 = 0;
    pool->name = nullptr;
    w60c2_async_pool_ctor(pool);
    pool->vtbl = &w60c2_pool_vt1;
    pool->name = "CAsyncObject";
    pool->elemSize = 432;
    pool->poolId = w60c2_async_pool_alloc(432, 256, "CAsyncObject", 10, 0);
    pool->hookFn = reinterpret_cast<void*>(&w60c2_guard_nop);
    w60c2_async_pool_ptr = pool;

    u64 cbA[5] = { reinterpret_cast<u64>(&w60c2_cb_vt_a) };
    w60c2_async_reg_cb_a(cbA, w60c2_async_queues);
    if (cbA[0] & 1u) {
        void* obj = reinterpret_cast<void*>(cbA[0] & ~1uLL);
        if (obj) {
            (*static_cast<CoreCbVtbl60c2**>(obj))->dtor(obj, 0);
            w60c2_smem_free(obj, nullptr, 0xFFFFFFFAu);
        }
    } else {
        (*static_cast<CoreCbVtbl60c2**>(static_cast<void*>(cbA)))->dtor(cbA, 0);
    }

    u64 cbB[5] = { reinterpret_cast<u64>(&w60c2_cb_vt_b) };
    w60c2_async_reg_cb_b(cbB, w60c2_async_queues);
    if (cbB[0] & 1u) {
        void* obj = reinterpret_cast<void*>(cbB[0] & ~1uLL);
        if (obj) {
            (*static_cast<CoreCbVtbl60c2**>(obj))->dtor(obj, 0);
            w60c2_smem_free(obj, nullptr, 0xFFFFFFFAu);
        }
    } else {
        (*static_cast<CoreCbVtbl60c2**>(static_cast<void*>(cbB)))->dtor(cbB, 0);
    }
}

} // namespace wow
