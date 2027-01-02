#include "wow/unit.h"

namespace {

struct ModelInstanceObj {
    uint8_t pad00[0x18];
    void* modelHandle;
    void* instancePtr;
    uint8_t pad28[0x68];
    uint8_t flags;
};

struct ModelInitParams {
    uint32_t flags;
    uint32_t pad04;
    const void* extraPtr;
    uint32_t extraVal;
};

} // namespace

// 0x141483EB0
extern "C" uint32_t sub_141483EB0();
// 0x141A568E0
extern "C" bool sub_141A568E0(void* obj);
// 0x141392640
extern "C" bool sub_141392640(void* obj);
// 0x1402133E0
extern "C" void* sub_1402133E0();
// 0x141393BC0
extern "C" void sub_141393BC0();
// 0x141A4F380
extern "C" void* sub_141A4F380(void* mgr, void* model, void* cb, void* userData,
                               void* outGuid, uint64_t zero, const void* params);

// 0x141391550 (199B) - unit_init_model_instance
extern "C" bool sub_141391550(void* rawObj, uint32_t flags, const void* extraPtr, uint32_t extraVal) {
    auto* obj = static_cast<ModelInstanceObj*>(rawObj);
    if (sub_141483EB0() == 0x745u && sub_141A568E0(obj->modelHandle) && !sub_141392640(obj)) {
        flags |= 0x20u;
    }
    uint32_t effectiveFlags = ((obj->flags & 0x40u) != 0) ? (flags | 0x20u) : flags;
    ModelInitParams params{effectiveFlags, 0u, extraPtr, extraVal};
    uint64_t zeroGuid[2]{0, 0};
    void* mgr = sub_1402133E0();
    void* inst = sub_141A4F380(mgr, obj->modelHandle,
                               reinterpret_cast<void*>(&sub_141393BC0),
                               obj, zeroGuid, 0ULL, &params);
    obj->instancePtr = inst;
    return inst != nullptr;
}
