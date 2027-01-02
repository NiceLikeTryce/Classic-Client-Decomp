#include "wow/ui.h"
#include <intrin.h>

namespace {

struct RefCountBlockVtable {
    void* pad00;
    void* pad08;
    void (*destroy)(void* self);
    void (*deleteSelf)(void* self);
};

struct RefCountBlock {
    RefCountBlockVtable* vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct CheckoutChildVtable {
    void (*destroy)(void* self, uint32_t flags);
};

struct CheckoutChild {
    CheckoutChildVtable* vtable;
};

struct CheckoutOwner {
    uint8_t pad00[0xBA0];
    void* payloadPtr;
    RefCountBlock* refBlock;
    CheckoutChild* child;
};

} // namespace

// 0x1431AFD58
extern void* g_checkoutLuaCtx_1431AFD58;

// 0x14020EAA0
extern "C" void sub_14020EAA0(void* ctx, const char* fmt, ...);
// 0x14020E220
extern "C" void sub_14020E220(void* luaCtx);
// 0x14020D7C0
extern "C" void sub_14020D7C0(void* luaCtx);
// 0x1416FF3A0
extern "C" void sub_1416FF3A0(uint8_t mode, uint32_t flag);
// 0x141094FF0
extern "C" void sub_141094FF0();

// 0x1417429a0 (206B) - ui_close_checkout_panel
extern "C" void sub_1417429A0(void* rawOwner) {
    auto* owner = static_cast<CheckoutOwner*>(rawOwner);
    if (owner->child != nullptr) {
        owner->child->vtable->destroy(owner->child, 1u);
    }
    RefCountBlock* block = owner->refBlock;
    owner->child = nullptr;
    owner->payloadPtr = nullptr;
    owner->refBlock = nullptr;
    if (block != nullptr) {
        if (_InterlockedExchangeAdd(&block->strongRefs, -1) == 1) {
            block->vtable->destroy(block);
            if (_InterlockedExchangeAdd(&block->weakRefs, -1) == 1) {
                block->vtable->deleteSelf(block);
            }
        }
    }
    if (g_checkoutLuaCtx_1431AFD58 != nullptr) {
        sub_14020EAA0(g_checkoutLuaCtx_1431AFD58, "CloseCheckout");
        sub_14020E220(g_checkoutLuaCtx_1431AFD58);
        sub_14020D7C0(g_checkoutLuaCtx_1431AFD58);
        g_checkoutLuaCtx_1431AFD58 = nullptr;
    }
    sub_1416FF3A0(2u, 0u);
    sub_141094FF0();
}
