// Wave 71 clean bosses: physics dispatch, UTF-16 grammar escape filter, batched mesh renderer.
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

struct PhysCmd71 {
    u8  pad00[16];
    i32 index;      // +16
    u32 count;      // +20
    i32 kind;       // +24
};
static_assert(offsetof(PhysCmd71, index) == 16, "index mismatch");
static_assert(offsetof(PhysCmd71, count) == 20, "count mismatch");
static_assert(offsetof(PhysCmd71, kind) == 24, "kind mismatch");

struct PhysVecTable71 {
    u8      pad00[24];
    __m128* normals; // +24
};

struct PhysCtx71 {
    __m128          rows[8];
    PhysVecTable71* tbl;     // +128
    u64             handler; // +136
};
static_assert(offsetof(PhysCtx71, tbl) == 128, "tbl mismatch");
static_assert(offsetof(PhysCtx71, handler) == 136, "handler mismatch");

struct GrammarBuf71 {
    u8  pad00[8];
    u8  outUtf8[0x2000];  // +8
    u16 workUtf16[0x2000];// +8200
    u16 srcUtf16[0x2000]; // +24584
};
static_assert(offsetof(GrammarBuf71, outUtf8) == 8, "outUtf8 mismatch");
static_assert(offsetof(GrammarBuf71, workUtf16) == 8200, "workUtf16 mismatch");
static_assert(offsetof(GrammarBuf71, srcUtf16) == 24584, "srcUtf16 mismatch");

struct DrawMeshItem71 {
    u8     pad00[8];
    u8*    material;     // +8
    u8     pad10[8];
    void*  mesh;         // +24
    u8     pad20[16];
    float  mat[16];      // +48..+111 (dwords 12..27)
    u32    primCount;    // +112 (dword 28)
    u32    indexCount;   // +116 (dword 29)
};
static_assert(offsetof(DrawMeshItem71, material) == 8, "material mismatch");
static_assert(offsetof(DrawMeshItem71, mesh) == 24, "mesh mismatch");
static_assert(offsetof(DrawMeshItem71, mat) == 48, "mat mismatch");
static_assert(offsetof(DrawMeshItem71, primCount) == 112, "primCount mismatch");
static_assert(offsetof(DrawMeshItem71, indexCount) == 116, "indexCount mismatch");

struct DrawBatchList71 {
    u32              count;
    u32              pad04;
    DrawMeshItem71** items;
};

struct DrawConstBuf71 {
    u8     pad00[64];
    u8     header[16];   // +64
    __m128 row0;         // +80
    __m128 row1;         // +96
    __m128 row2;         // +112
    u8     row3[16];     // +128
};
static_assert(offsetof(DrawConstBuf71, row0) == 80, "row0 mismatch");
static_assert(offsetof(DrawConstBuf71, row1) == 96, "row1 mismatch");
static_assert(offsetof(DrawConstBuf71, row2) == 112, "row2 mismatch");
static_assert(offsetof(DrawConstBuf71, row3) == 128, "row3 mismatch");

extern "C" {
    u32  w71g_phys_query(u64 handler, const __m128* dir, u32 count);
    void w71g_phys_case1(PhysCtx71* a, void* b, i32 idx, PhysVecTable71* tbl, u32 q, u64 handler, PhysCtx71* self);
    void w71g_phys_case2();
    void w71g_phys_case3(PhysCtx71* a, void* b, const PhysCmd71* cmd, i32 zero);
    extern const __m128 g_w71g_sign_mask;

    void w71g_utf8_to_utf16(u16* dst, i32 dstCap, const char* src, i32 srcMax, i32 z1, i32 z2);
    void w71g_utf16_to_utf8(u8* dst, i32 dstCap, const u16* src, i32 srcMax, i32 z1, i32 z2);
    extern const char g_w71g_digit_flags[10];
    extern const char g_w71g_alpha_flags[28];

    void w71g_draw_begin(void* pass, i32 z1, const __m128* viewProj, i32 z2);
    void w71g_draw_sort(DrawMeshItem71** begin, DrawMeshItem71** end, u32 count, u8 flag);
    void w71g_draw_bind_mesh(void* gx, void* pass, void* mesh, void* ctx, void* state);
    u8   w71g_draw_mat_flag();
    void w71g_draw_bind_mat(void* gx, void* matData, u8 flag);
    void w71g_draw_setup_mesh(void* gx, void* mesh, void* ctx, u8 flag);
    void w71g_draw_fill_hdr(void* pass, u8* hdr);
    void w71g_draw_fill_sub(void* pass, DrawConstBuf71* cb);
    extern const u8 g_w71g_row3[16];
    extern const u8 g_w71g_prim_mode[8];
}

extern "C" {

// 0x14242A2A0 (2591B) physics command dispatcher (cases 1..3)
void __fastcall PhysCmdDispatch71(PhysCtx71* a1, void* a2, const PhysCmd71* cmd) {
    switch (cmd->kind) {
    case 1: {
        const __m128 n = a1->tbl->normals[cmd->index];
        const __m128 world = _mm_xor_ps(
            _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(n, n, 85), a1->rows[5]),
                    _mm_mul_ps(_mm_shuffle_ps(n, n, 0), a1->rows[4])),
                _mm_mul_ps(_mm_shuffle_ps(n, n, 170), a1->rows[6])),
            g_w71g_sign_mask);
        const u32 q = w71g_phys_query(a1->handler, &world, cmd->count);
        w71g_phys_case1(a1, a2, cmd->index, a1->tbl, q, a1->handler, a1);
        break;
    }
    case 2:
        w71g_phys_case2();
        break;
    case 3:
        w71g_phys_case3(a1, a2, cmd, 0);
        break;
    }
}

// 0x140995370 (2589B) UTF-16 Korean/grammar "|1...;" particle escape resolver
u8* __fastcall GrammarResolveUtf8_71(GrammarBuf71* buf, const char* inputUtf8) {
    w71g_utf8_to_utf16(buf->srcUtf16, 0x2000, inputUtf8, 0x7FFFFFFF, 0, 0);
    const u16* src = buf->srcUtf16;
    u16* dst = buf->workUtf16;
    u16 lastCh = 0;
    const u64 alnumMask = 0x7FFFFFE03FFuLL;
    const u64 hangulMask = 0x8000000080000C1uLL;

    while (*src) {
        const u16 ch = *src;
        if (ch != '|') {
            if ((ch - 'a' <= 25u) ||
                (ch - '0' <= 42u && (alnumMask & (1uLL << (ch - '0')))) ||
                static_cast<u16>(ch + 21504u) <= 0x2BA3u) {
                lastCh = ch;
            }
            *dst++ = ch;
            ++src;
            continue;
        }
        ++src;
        if (!*src || *src != '1' || static_cast<u16>(src[1] - '0') <= 9u) {
            *dst++ = '|';
            *dst++ = *src;
            if (((*src - 'C') & 0xFFDFu) == 0) {
                for (u32 i = 0; i < 8 && src[1]; ++i) {
                    *dst++ = *++src;
                }
            }
            ++src;
            continue;
        }
        const u16* optA = src + 1;
        const u16* cur = optA;
        while (*cur && *cur != ';') ++cur;
        const u16* optB = (*cur == ';') ? (cur + 1) : cur;
        cur = optB;
        while (*cur && *cur != ';') ++cur;
        src = (*cur == ';') ? (cur + 1) : cur;

        const u16 firstOpt = *optA;
        bool useSecond = false;
        if (firstOpt == 0xC73Cu && static_cast<u16>(lastCh - '1') <= 0x3Bu &&
            (hangulMask & (1uLL << (lastCh - '1')))) {
            useSecond = true;
        } else if ((lastCh & 0xFF00u) == 0) {
            if (static_cast<u16>(lastCh - '0') <= 9u) {
                useSecond = (g_w71g_digit_flags[lastCh - '0'] == 0);
            } else if (static_cast<u16>(lastCh - 'a') <= 25u || static_cast<u16>(lastCh - 'A') <= 25u) {
                useSecond = (g_w71g_alpha_flags[std::tolower(lastCh) - 'a' + 2] != 0);
            }
        } else if (static_cast<u16>(lastCh + 21504u) <= 0x2BA3u) {
            if ((lastCh - 44040u) % 28u == 0 && firstOpt == 0xC73Cu)
                useSecond = true;
            else
                useSecond = ((lastCh - 44032u) % 28u != 0);
        }
        const u16* chosen = useSecond ? optB : optA;
        while (*chosen && *chosen != ';')
            *dst++ = *chosen++;
    }
    *dst = 0;
    w71g_utf16_to_utf8(buf->outUtf8, 0x2000, buf->workUtf16, 0x7FFFFFFF, 0, 0);
    return buf->outUtf8;
}

// 0x141A829A0 (2573B) batched mesh draw submission with view-proj transform
void __fastcall DrawBatchedMeshes71(void* gx, void* pass, const DrawBatchList71* batch, const __m128* viewProj, void* ctx) {
    if (!batch->count) return;
    w71g_draw_begin(pass, 0, &viewProj[50], 0);
    w71g_draw_sort(batch->items, batch->items + batch->count, batch->count, 0);
    void* lastMesh = nullptr;
    u8* lastMat = nullptr;
    void** gxVtbl = *reinterpret_cast<void***>(gx);
    const __m128 vp0 = viewProj[50];
    const __m128 vp1 = viewProj[51];
    const __m128 vp2 = viewProj[52];
    const __m128 vp3 = viewProj[53];

    for (u32 i = 0; i < batch->count; ++i) {
        DrawMeshItem71* item = batch->items[i];
        if (item->mesh != lastMesh) {
            lastMesh = item->mesh;
            u8 state[16]{};
            w71g_draw_bind_mesh(gx, pass, lastMesh, ctx, state);
        }
        if (item->material != lastMat) {
            lastMat = item->material;
            void* matRes = *reinterpret_cast<void**>(lastMat + 56);
            void* matObj = *reinterpret_cast<void**>(lastMat + 72);
            w71g_draw_bind_mat(gx, matRes, w71g_draw_mat_flag());
            reinterpret_cast<void (__fastcall*)(void*, void*, u8)>(gxVtbl[38])(gx, matObj, 1);
            w71g_draw_setup_mesh(gx, lastMesh, ctx, w71g_draw_mat_flag());
        }
        DrawConstBuf71* cb = reinterpret_cast<DrawConstBuf71* (__fastcall*)(void*, u32, u32, u32)>(gxVtbl[43])(gx, 0, 1, sizeof(DrawConstBuf71));
        w71g_draw_fill_hdr(pass, cb->header);
        w71g_draw_fill_sub(pass, cb);
        const float* m = item->mat;
        const __m128 c0 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[2]), vp2), _mm_mul_ps(_mm_set1_ps(m[3]), vp3)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[1]), vp1), _mm_mul_ps(_mm_set1_ps(m[0]), vp0)));
        const __m128 c1 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[4]), vp0), _mm_mul_ps(_mm_set1_ps(m[5]), vp1)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[6]), vp2), _mm_mul_ps(_mm_set1_ps(m[7]), vp3)));
        const __m128 c2 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[8]), vp0), _mm_mul_ps(_mm_set1_ps(m[9]), vp1)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[10]), vp2), _mm_mul_ps(_mm_set1_ps(m[11]), vp3)));
        const __m128 c3 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[12]), vp0), _mm_mul_ps(_mm_set1_ps(m[13]), vp1)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(m[14]), vp2), _mm_mul_ps(_mm_set1_ps(m[15]), vp3)));
        const __m128 xy0 = _mm_shuffle_ps(c0, c1, 0x44);
        const __m128 xy1 = _mm_shuffle_ps(c2, c3, 0x44);
        cb->row0 = _mm_shuffle_ps(xy0, xy1, 0x88);
        cb->row1 = _mm_shuffle_ps(xy0, xy1, 0xDD);
        cb->row2 = _mm_shuffle_ps(_mm_shuffle_ps(c0, c1, 0xEE), _mm_shuffle_ps(c2, c3, 0xEE), 0x88);
        std::memcpy(cb->row3, g_w71g_row3, sizeof(cb->row3));
        reinterpret_cast<void (__fastcall*)(void*, u32, u32)>(gxVtbl[44])(gx, 0, 1);
        reinterpret_cast<void (__fastcall*)(void*, u32, u32, u32, u32, u32, u8)>(gxVtbl[40])(
            gx, item->indexCount, 1, item->primCount, 0, 0, g_w71g_prim_mode[5]);
    }
}

} // extern "C"

} // namespace wow
