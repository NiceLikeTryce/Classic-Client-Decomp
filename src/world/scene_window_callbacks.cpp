#include "wow/scene_window_callbacks.h"

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void  SceneWindowCallbacksInit(SceneWindowOutputCallbacks* out);
void  SceneWindowAssignSlot(void* tmpSlot, BrowserCallbackSlot* dst);
void* SceneWindowAllocClosure(void* slotStorage, uint64_t size, uint64_t align, bool heapAlloc);
void  SceneWindowDestroySlot(BrowserCallbackSlot* slot);
void  SceneWindowCopySlot(BrowserCallbackSlot* dst, const BrowserCallbackSlot* src);

extern void* g_SceneWinVtbl0;
extern void* g_SceneWinVtbl1;
extern void* g_SceneWinVtbl2;
extern void* g_SceneWinVtbl3;
extern void* g_SceneWinVtbl4;
extern void* g_SceneWinVtbl5;
extern void* g_SceneWinVtbl6;
extern void* g_SceneWinVtbl7;
extern void* g_SceneWinVtbl8;
extern void* g_SceneWinVtbl9;
extern void* g_SceneWinVtbl10;
extern void* g_SceneWinVtbl11;
extern void* g_SceneWinVtbl12;
extern void* g_SceneWinVtbl13;
extern void* g_SceneWinVtbl14;
}

namespace scene_win_cb_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

struct InlineClosureTemp {
    uint64_t taggedVtbl;
    void*    capturedSrc;
};

struct HeapClosureObj {
    void* vtbl;
    void* capturedSrc;
};

static void DestroyTempClosure(InlineClosureTemp& tmp) {
    uint64_t ptr = ((tmp.taggedVtbl & 1ULL) != 0)
                       ? (tmp.taggedVtbl & ~1ULL)
                       : reinterpret_cast<uint64_t>(&tmp);
    if (ptr == 0) {
        return;
    }
    using DtorFn = void(__fastcall*)(void*, uint64_t);
    reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(ptr))[0])(reinterpret_cast<void*>(ptr), 0);
    if ((tmp.taggedVtbl & 1ULL) != 0) {
        TactFreeTagged(reinterpret_cast<void*>(ptr), nullptr, kDefaultFreeLine);
    }
}

static void BindInlineSlot(void* vtbl, SceneWindowInputCallbacks* src, BrowserCallbackSlot* dst) {
    InlineClosureTemp tmp{};
    tmp.taggedVtbl = reinterpret_cast<uint64_t>(vtbl);
    tmp.capturedSrc = src;
    SceneWindowAssignSlot(&tmp, dst);
    DestroyTempClosure(tmp);
}

static void BindHeapSlot(void* vtbl, SceneWindowInputCallbacks* src, BrowserCallbackSlot* dst) {
    InlineClosureTemp tmp{};
    tmp.taggedVtbl = 1ULL;
    auto* obj = static_cast<HeapClosureObj*>(SceneWindowAllocClosure(&tmp, 16, 8, true));
    if (obj != nullptr) {
        obj->capturedSrc = src;
        obj->vtbl = vtbl;
    }
    SceneWindowAssignSlot(&tmp, dst);
    DestroyTempClosure(tmp);
}

static void CopySlotIfDistinct(BrowserCallbackSlot* dst, const BrowserCallbackSlot* src) {
    if (src != dst) {
        SceneWindowDestroySlot(dst);
        SceneWindowCopySlot(dst, src);
    }
}

} // namespace scene_win_cb_detail

SceneWindowOutputCallbacks* SceneWindowBuildCallbacks(
    SceneWindowInputCallbacks* src,
    SceneWindowOutputCallbacks* out) {
    SceneWindowCallbacksInit(out);

    scene_win_cb_detail::BindInlineSlot(g_SceneWinVtbl0, src, &out->slots[0]);
    scene_win_cb_detail::BindInlineSlot(g_SceneWinVtbl1, src, &out->slots[1]);
    scene_win_cb_detail::BindInlineSlot(g_SceneWinVtbl2, src, &out->slots[2]);
    scene_win_cb_detail::BindInlineSlot(g_SceneWinVtbl3, src, &out->slots[3]);
    scene_win_cb_detail::BindInlineSlot(g_SceneWinVtbl4, src, &out->slots[4]);
    scene_win_cb_detail::BindInlineSlot(g_SceneWinVtbl5, src, &out->slots[5]);

    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl6, src, &out->slots[6]);
    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl7, src, &out->slots[7]);
    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl8, src, &out->slots[8]);

    scene_win_cb_detail::CopySlotIfDistinct(&out->slots[9], &src->onSharedSlotA);

    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl9, src, &out->slots[10]);

    scene_win_cb_detail::CopySlotIfDistinct(&out->slots[16], &src->onSharedSlotB);

    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl10, src, &out->slots[11]);
    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl11, src, &out->slots[12]);
    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl12, src, &out->slots[13]);
    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl13, src, &out->slots[14]);
    scene_win_cb_detail::BindHeapSlot(g_SceneWinVtbl14, src, &out->slots[15]);

    return out;
}

} // namespace wow
