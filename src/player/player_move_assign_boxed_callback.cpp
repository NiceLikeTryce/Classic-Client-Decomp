// 0x1411a8ca0 (305B) - player_move_assign_boxed_callback  [real=0x1411a8ca0]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CallbackLayoutInfo {
    uint64_t size;
    uint64_t align;
    uint8_t canCopy;
};

struct BoxedCallbackVtbl {
    void (*destroy)(void* self, uint32_t flags);
    void* slot08;
    void (*queryLayout)(void* self, CallbackLayoutInfo* outInfo);
    void (*moveConstruct)(void* self, void* dst);
};

struct BoxedCallback {
    uintptr_t taggedPtr;
};

struct PlayerCallbackOwner {
    uint8_t head[0x1f8];
    BoxedCallback callback;
};

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_140216A50(void* src);
}

namespace {

static_assert(offsetof(PlayerCallbackOwner, callback) == 0x1f8, "callback offset");
static_assert(offsetof(CallbackLayoutInfo, canCopy) == 0x10, "canCopy offset");

inline void* unpack_callback_ptr(const BoxedCallback* cb) {
    if ((cb->taggedPtr & 1u) != 0) {
        return reinterpret_cast<void*>(cb->taggedPtr & ~uintptr_t(1));
    }
    return const_cast<BoxedCallback*>(cb);
}

} // namespace

void player_move_assign_boxed_callback(void* ownerPtr, void* srcPtr) {
    auto* owner = static_cast<PlayerCallbackOwner*>(ownerPtr);
    auto* dst = &owner->callback;
    auto* src = static_cast<BoxedCallback*>(srcPtr);

    void* oldImpl = unpack_callback_ptr(dst);
    if (oldImpl != nullptr) {
        auto* vtbl = *static_cast<BoxedCallbackVtbl**>(oldImpl);
        vtbl->destroy(oldImpl, 0u);
        if ((dst->taggedPtr & 1u) != 0) {
            sub_14020B190(reinterpret_cast<void*>(dst->taggedPtr & ~uintptr_t(1)), nullptr, -6, 0u);
        }
    }
    dst->taggedPtr = 1u;

    const bool srcHeap = (src->taggedPtr & 1u) != 0;
    void* srcImpl = srcHeap ? reinterpret_cast<void*>(src->taggedPtr & ~uintptr_t(1)) : src;
    if (srcImpl == nullptr) {
        return;
    }

    auto* srcVtbl = *static_cast<BoxedCallbackVtbl**>(srcImpl);
    CallbackLayoutInfo layout;
    srcVtbl->queryLayout(srcImpl, &layout);

    if (layout.canCopy == 0 || ((layout.size > 0x28 || layout.align > 8) && srcHeap)) {
        dst->taggedPtr = reinterpret_cast<uintptr_t>(srcImpl) | 1u;
        src->taggedPtr = 1u;
        return;
    }

    void* target = dst;
    if (!srcHeap && (layout.size > 0x28 || layout.align > 8)) {
        target = sub_14020B0A0(layout.size, 0x0bu, nullptr, -6, 0u);
        if (target != dst) {
            dst->taggedPtr = reinterpret_cast<uintptr_t>(target) | 1u;
        }
    }

    srcVtbl->moveConstruct(srcImpl, target);
    sub_140216A50(src);
}
