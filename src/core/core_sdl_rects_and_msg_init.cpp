// Core SDL scaled rect conversion, state flag mask update, and tagged object init.
#include "wow/core.h"
#include <cstdint>
#include <cstring>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct SdlRectI {
    i32 x;
    i32 y;
    i32 w;
    i32 h;
};

struct SdlRectF {
    float x;
    float y;
    float w;
    float h;
};

struct SdlRenderer {
    void* magic;
    u8 pad08[0x188];
    float scaleX;
    float scaleY;
};

struct CoreFlagState {
    u32 pad00;
    u32 flags;
    u8 pad08[0x10];
    u32 activeMode;
    u8 pad1c[0x84];
    u8 deferred;
    u8 padA1[0x0B];
    u32 savedFlags;
};

struct CoreSmallStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x40];
};

struct CoreTaggedObj {
    u64 handle;
    u8 pad08[0x20];
    u8 tagBits;
    u8 auxTag;
    u8 pad2a[0x06];
    CoreSmallStr fieldA;
    CoreSmallStr fieldB;
    CoreSmallStr fieldC;
};

} // namespace

extern void sdl_set_error_14031f950(const char* msg); // 0x14031F950
extern void* sdl_malloc_14031caa0(u64 sz); // 0x14031CAA0
extern void sdl_out_of_mem_14031f870(u32 code); // 0x14031F870
extern void core_state_notify_14026c250(CoreFlagState* st, u32 arg); // 0x14026C250
extern std::uint8_t* w97k_wf_cur_141ba0ad0(); // 0x141BA16D0
extern void core_state_leave_14195dce0(void* ctx, u32 flag); // 0x14195DCE0
extern u8 core_state_mode_140275320(); // 0x140275320
extern void core_state_apply_140275290(u8 mode); // 0x140275290
extern void core_state_sync_1402712a0(CoreFlagState* st); // 0x1402712A0
extern void core_state_clear_all_1415e82e0(); // 0x1415E82E0
extern void core_state_update_hi_141966c80(void* ctx, u32 hiMask); // 0x141966C80
extern CoreTaggedObj* core_tagged_alloc_14023be70(void* pool); // 0x14023BE70
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w49b_FnClear(void* fn); // 0x140217650
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20

static void* g_sdlRendererMagic = nullptr;
static void* g_coreTaggedPool = nullptr;
static u8 g_coreDefaultTagBits = 0;
static u8 g_coreDefaultAuxTag = 0;

// 0x140351090 (588B) - Validate and scale SDL_Rect array for fill (real 0x140351C90)
i32 SdlScaleFillRects(const SdlRenderer* ren, const SdlRectI* rects, i32 count, SdlRectF* outBuf) {
    if (ren == nullptr || ren->magic != g_sdlRendererMagic) {
        return -1;
    }
    if (rects == nullptr) {
        sdl_set_error_14031f950("SDL_RenderFillRects(): Passed NULL rects");
        return -1;
    }
    if (count < 1) {
        return 0;
    }
    SdlRectF* dst = outBuf;
    if (dst == nullptr) {
        dst = static_cast<SdlRectF*>(sdl_malloc_14031caa0(static_cast<u64>(count) * sizeof(SdlRectF)));
        if (dst == nullptr) {
            sdl_out_of_mem_14031f870(0);
            return -1;
        }
    }
    for (i32 i = 0; i < count; ++i) {
        dst[i].x = static_cast<float>(rects[i].x) * ren->scaleX;
        dst[i].y = static_cast<float>(rects[i].y) * ren->scaleY;
        dst[i].w = static_cast<float>(rects[i].w) * ren->scaleX;
        dst[i].h = static_cast<float>(rects[i].h) * ren->scaleY;
    }
    return count;
}

// 0x140270200 (634B) - Clear core state flags with mode transition notifications (real 0x140270E00)
i32 CoreStateClearFlags(CoreFlagState* st, u32 clearMask, u32 arg, u8 notifyFlag, u8 forceNow) {
    u32 oldFlags = st->flags;
    u32 effFlags = oldFlags;
    if (st->deferred != 0 && forceNow == 0) {
        effFlags = st->savedFlags;
        st->flags = effFlags;
    }
    if ((clearMask & effFlags) == 0) {
        if ((clearMask & 3u) != 0) {
            if ((effFlags & 3u) == 0) {
                core_state_notify_14026c250(st, arg);
            }
            st->activeMode = 0;
        }
        return 0;
    }
    void* ctx = w97k_wf_cur_141ba0ad0();
    u32 curFlags = st->flags;
    u32 low3Old = curFlags & 0x2000003u;
    u32 low2Old = curFlags & 3u;
    u32 hiMask = clearMask & 0x1E00000u;
    u32 nextFlags = curFlags & ~clearMask;
    st->flags = nextFlags;

    if (low3Old != 0 && (nextFlags & 0x2000003u) == 0) {
        core_state_leave_14195dce0(ctx, notifyFlag);
        core_state_apply_140275290(core_state_mode_140275320());
        core_state_sync_1402712a0(st);
    }
    if (low2Old != 0 && (st->flags & 3u) == 0) {
        core_state_clear_all_1415e82e0();
    }
    if (hiMask != 0) {
        core_state_update_hi_141966c80(ctx, st->flags & 0x1E00000u);
    }
    if (st->deferred != 0 && forceNow == 0) {
        st->savedFlags = st->flags;
        st->flags = oldFlags;
        return 1;
    }
    return 0;
}

static void initSmallStr64(CoreSmallStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = 0x800000000000003FULL;
    s->inlineBuf[0] = '\0';
}

static void assignOrEmpty(CoreSmallStr* dst, const char* src) {
    const char* text = (src != nullptr) ? src : "";
    std::size_t len = (text[0] != '\0') ? std::strlen(text) : 0;
    tact_str_assign_140200320(dst, text, len);
}

// 0x14023AE50 (592B) - Allocate and initialize tagged core callback record (real 0x14023BA50)
CoreTaggedObj* CoreTaggedObjCreate(void* fnSlot, const char* a, const char* b, const char* c) {
    CoreTaggedObj* obj = core_tagged_alloc_14023be70(g_coreTaggedPool);
    if (obj != nullptr) {
        obj->handle = 1;
        obj->tagBits = static_cast<u8>(g_coreDefaultTagBits & 0x1Fu);
        obj->auxTag = 0;
        initSmallStr64(&obj->fieldA);
        initSmallStr64(&obj->fieldB);
        initSmallStr64(&obj->fieldC);
    }
    obj->tagBits = static_cast<u8>((obj->tagBits & 0xE0u) | (g_coreDefaultTagBits & 0x1Fu));
    obj->auxTag = g_coreDefaultAuxTag;
    if ((obj->handle & 1ULL) != 0) {
        void* oldPtr = reinterpret_cast<void*>(obj->handle & ~1ULL);
        if (oldPtr != nullptr) {
            w57a_SMemFree(oldPtr, "core_tagged", -6);
        }
        obj->handle = 1;
    }
    w49b_FnClear(fnSlot);
    assignOrEmpty(&obj->fieldA, a);
    assignOrEmpty(&obj->fieldB, b);
    assignOrEmpty(&obj->fieldC, c);
    return obj;
}
