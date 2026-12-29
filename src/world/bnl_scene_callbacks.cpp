#include <wow/bnl_scene_callbacks.h>

namespace wow {

struct BnlCallableLayoutInfo {
    size_t size;
    size_t alignment;
    u8 isMovable;
};

using BnlQueryLayoutFn = void(__fastcall*)(void* self, BnlCallableLayoutInfo* outInfo);
using BnlMoveConstructFn = void(__fastcall*)(void* self, void* dstStorage);

extern void BnlMoveCallbackSlotOutOfLine(BrowserCallbackSlot* dst, BrowserCallbackSlot* src);
extern void BrowserDestroyCallbackSlot(BrowserCallbackSlot* slot);
extern void* TactAllocAligned(int32_t bytes, int32_t tag, const char* file,
                              int32_t fileHash, int32_t line, int32_t align);

namespace bnl_scene_cb_detail {

constexpr u64 kHeapBit = 1ULL;
constexpr u64 kPtrMask = ~1ULL;

static void MoveInlineSlot(BrowserCallbackSlot* dst, BrowserCallbackSlot* src) {
    dst->taggedVtbl = kHeapBit;
    void* obj = ((src->taggedVtbl & kHeapBit) != 0)
                    ? reinterpret_cast<void*>(src->taggedVtbl & kPtrMask)
                    : static_cast<void*>(src);
    if (!obj) {
        return;
    }

    void** vtbl = *reinterpret_cast<void***>(obj);
    BnlCallableLayoutInfo info{};
    reinterpret_cast<BnlQueryLayoutFn>(vtbl[2])(obj, &info);

    const bool fitsInline = (info.size <= sizeof(BrowserCallbackSlot) && info.alignment <= 8);
    if (!info.isMovable || (!fitsInline && (src->taggedVtbl & kHeapBit) != 0)) {
        u64 movedPtr = ((src->taggedVtbl & kHeapBit) != 0)
                           ? (src->taggedVtbl & kPtrMask)
                           : reinterpret_cast<u64>(src);
        dst->taggedVtbl = movedPtr | kHeapBit;
        src->taggedVtbl = kHeapBit;
        return;
    }

    void* target = dst;
    if (!fitsInline) {
        target = TactAllocAligned(static_cast<int32_t>(info.size), 11, nullptr, 0, -6, 0);
        if (target != dst) {
            dst->taggedVtbl = reinterpret_cast<u64>(target) | kHeapBit;
        }
    }
    reinterpret_cast<BnlMoveConstructFn>(vtbl[3])(obj, target);
    BrowserDestroyCallbackSlot(src);
}

} // namespace bnl_scene_cb_detail

BnlSceneMessageCallbacks* MoveBnlSceneMessageCallbacks(BnlSceneMessageCallbacks* dst,
                                                       BnlSceneMessageCallbacks* src) {
    BnlMoveCallbackSlotOutOfLine(&dst->slots[0], &src->slots[0]);
    for (size_t i = 1; i <= 12; ++i) {
        bnl_scene_cb_detail::MoveInlineSlot(&dst->slots[i], &src->slots[i]);
    }
    BnlMoveCallbackSlotOutOfLine(&dst->slots[13], &src->slots[13]);
    BnlMoveCallbackSlotOutOfLine(&dst->slots[14], &src->slots[14]);
    return dst;
}

} // namespace wow
