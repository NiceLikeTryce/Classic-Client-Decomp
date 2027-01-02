#include "wow/ui.h"

namespace {

struct SubHandlerHost {
    uint8_t pad00[0x50];
    void* manager;
};

struct SubHandlerOwner {
    uint8_t pad00[0x10];
    SubHandlerHost* host;
};

struct SubHandlerDesc {
    uint8_t pad00[0x1C];
    uint32_t mode;
    void* target;
    void* host;
};

struct SubHandlerObj {
    uint8_t pad00[0x08];
    uint8_t flags;
    uint8_t pad09[0x30F];
    void* cbVtable;
    void* target;
};

struct SubHandlerPair {
    void* target;
    void* reserved;
};

} // namespace

// 0x141A6F430
extern uint8_t g_subHandlerVtable_141A6F430[];

// 0x14115A990
extern "C" void* sub_14115A990(void* mgr, uint32_t mode, uint32_t flag, uint8_t extra, uint32_t zero);
// 0x14115AA60
extern "C" void* sub_14115AA60(void* mgr, void* param, uint32_t flag, uint8_t extra, uint32_t zero);
// 0x14116C280
extern "C" void sub_14116C280(void* obj, void* ctx);
// 0x141B69990
extern "C" void sub_141B69990();
// 0x14114BA30
extern "C" void sub_14114BA30(void* obj, void* cb, void* pair);
// 0x141B69CB0
extern "C" void sub_141B69CB0(void* desc, uint8_t flag);

// 0x141b56990 (207B) - ui_bind_sub_handler
extern "C" void sub_141B56990(void* rawOwner, void* rawDesc, void* param, void* ctx, uint8_t notifyFlag) {
    auto* owner = static_cast<SubHandlerOwner*>(rawOwner);
    auto* desc = static_cast<SubHandlerDesc*>(rawDesc);
    void* mgr = owner->host->manager;
    auto* obj = static_cast<SubHandlerObj*>(
        desc->mode != 0
            ? sub_14115A990(mgr, desc->mode, 8u, 1u, 0u)
            : sub_14115AA60(mgr, param, 8u, 1u, 0u));
    if (obj == nullptr) {
        return;
    }
    sub_14116C280(obj, ctx);
    SubHandlerPair pair{desc, nullptr};
    sub_14114BA30(obj, reinterpret_cast<void*>(&sub_141B69990), &pair);
    obj->target = desc;
    obj->cbVtable = g_subHandlerVtable_141A6F430;
    desc->target = obj;
    desc->host = owner->host;
    if ((obj->flags & 1u) != 0) {
        sub_141B69CB0(desc, notifyFlag);
    }
}
