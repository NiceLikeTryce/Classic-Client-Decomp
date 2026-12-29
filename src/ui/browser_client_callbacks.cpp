#include <wow/browser_client_callbacks.h>

namespace wow {

using BrowserDestroyFn = void(__fastcall*)(void* self, u32 flags);

extern void BrowserHandlerTableInit(BrowserHandlerTable* table);
extern void BrowserBindBoundCallback(BrowserCallbackSlot* src, BrowserCallbackSlot* dst);
extern void BrowserCopyCallbackSlot(BrowserCallbackSlot* dst, const BrowserCallbackSlot* src);
extern void BrowserDestroyCallbackSlot(BrowserCallbackSlot* slot);
extern void BrowserAssignCustomSlot2(BrowserCallbackSlot* dst, const BrowserCallbackSlot* src);
extern void BrowserFreeTagged(void* ptr, const char* tag, u64 line);

extern void* g_browserCbVtbl0;
extern void* g_browserCbVtbl1;
extern void* g_browserCbVtbl2;
extern void* g_browserCbVtbl3;
extern void* g_browserCbVtbl4;

namespace browser_cb_detail {

constexpr u64 kHeapTagBit = 1ULL;
constexpr u64 kPtrMask = ~1ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;

static void DestroyTaggedSlot(BrowserCallbackSlot* slot, bool resetTag) {
    void* obj = nullptr;
    if ((slot->taggedVtbl & kHeapTagBit) != 0) {
        obj = reinterpret_cast<void*>(slot->taggedVtbl & kPtrMask);
    } else {
        obj = slot;
    }
    if (obj != nullptr) {
        BrowserDestroyFn* vtbl = *reinterpret_cast<BrowserDestroyFn**>(obj);
        vtbl[0](obj, 0);
        if ((slot->taggedVtbl & kHeapTagBit) != 0) {
            BrowserFreeTagged(reinterpret_cast<void*>(slot->taggedVtbl & kPtrMask), nullptr, kDefaultFreeLine);
        }
        if (resetTag) {
            slot->taggedVtbl = kHeapTagBit;
        }
    }
}

static void BindClientClosure(BrowserClientDesktop* client, void* vtbl, BrowserCallbackSlot* dst) {
    BrowserCallbackSlot tmp{};
    tmp.taggedVtbl = reinterpret_cast<u64>(vtbl);
    tmp.payload[0] = reinterpret_cast<u64>(client);
    BrowserBindBoundCallback(&tmp, dst);
    DestroyTaggedSlot(&tmp, false);
}

static bool HasCallableTarget(const BrowserCallbackSlot* slot) {
    if ((slot->taggedVtbl & kHeapTagBit) != 0) {
        return (slot->taggedVtbl & kPtrMask) != 0;
    }
    return true;
}

} // namespace browser_cb_detail

BrowserHandlerTable* BuildBrowserClientHandlers(BrowserClientDesktop* client,
                                                BrowserHandlerTable* outTable) {
    BrowserHandlerTableInit(outTable);

    browser_cb_detail::BindClientClosure(client, &g_browserCbVtbl0, &outTable->onPrimary);
    browser_cb_detail::BindClientClosure(client, &g_browserCbVtbl1, &outTable->onSecondary);
    browser_cb_detail::BindClientClosure(client, &g_browserCbVtbl2, &outTable->onFocus);

    browser_cb_detail::DestroyTaggedSlot(&outTable->onUnused, true);

    if (&client->onLoadCallback != &outTable->onLoad) {
        browser_cb_detail::DestroyTaggedSlot(&outTable->onLoad, true);
        BrowserCopyCallbackSlot(&outTable->onLoad, &client->onLoadCallback);
    }

    if (browser_cb_detail::HasCallableTarget(&client->onNavigateCallback)) {
        if (&client->onNavigateCallback != &outTable->onNavigate) {
            browser_cb_detail::DestroyTaggedSlot(&outTable->onNavigate, true);
            BrowserCopyCallbackSlot(&outTable->onNavigate, &client->onNavigateCallback);
        }
    } else {
        browser_cb_detail::BindClientClosure(client, &g_browserCbVtbl3, &outTable->onNavigate);
    }

    browser_cb_detail::BindClientClosure(client, &g_browserCbVtbl4, &outTable->onFrame);

    if (&client->customCallbacks[0] != &outTable->onCustom0) {
        BrowserDestroyCallbackSlot(&outTable->onCustom0);
        BrowserCopyCallbackSlot(&outTable->onCustom0, &client->customCallbacks[0]);
    }
    if (&client->customCallbacks[1] != &outTable->onCustom1) {
        BrowserDestroyCallbackSlot(&outTable->onCustom1);
        BrowserCopyCallbackSlot(&outTable->onCustom1, &client->customCallbacks[1]);
    }
    BrowserAssignCustomSlot2(&outTable->onCustom2, &client->customCallbacks[2]);
    if (&client->customCallbacks[3] != &outTable->onCustom3) {
        BrowserDestroyCallbackSlot(&outTable->onCustom3);
        BrowserCopyCallbackSlot(&outTable->onCustom3, &client->customCallbacks[3]);
    }
    if (&client->customCallbacks[4] != &outTable->onCustom4) {
        BrowserDestroyCallbackSlot(&outTable->onCustom4);
        BrowserCopyCallbackSlot(&outTable->onCustom4, &client->customCallbacks[4]);
    }

    return outTable;
}

} // namespace wow
