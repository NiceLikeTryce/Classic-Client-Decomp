#include "wow/unit.h"

namespace {

struct AttachmentTargetModel {
    void (**vtable)();
    uint8_t pad08[0x1B0];
    void* attachmentMgr; // 0x1B8
};

struct AttachmentSource {
    void* pad00;
    AttachmentTargetModel* model; // 0x08
    uint8_t pad10[0x40];
    uint8_t guid[0x10];           // 0x50
    uint8_t pad60[0x108];
    uint8_t extra[8];             // 0x168
};

} // namespace

// 0x1413F3CE0
extern "C" void sub_1413F3CE0(AttachmentTargetModel* model, void* srcOwner);
// 0x141069A50
extern "C" void sub_141069A50(void* model, void* src);
// 0x140394500
extern "C" void sub_140394500(void* model, void* extra);
// 0x141A55730
extern "C" void* sub_141A55730(void* objA, void* objB, uint32_t flags);
// 0x14129D590
extern "C" void sub_14129D590(void* model, void* handle, uint32_t a, uint32_t b);
// 0x141319E10
extern "C" void sub_141319E10(void* mgr, void* handle, uint32_t flags);
// 0x141A56A30
extern "C" void sub_141A56A30(void* handle);
// 0x1413F1990
extern "C" void sub_1413F1990(void* model, void* handle);

// 0x14138dd60 (222B) - unit_init_model_attachments
extern "C" void sub_14138DD60(void** ctx, AttachmentSource* src, void* primaryObj, void* secondaryObj) {
    AttachmentTargetModel* model = src->model;
    sub_1413F3CE0(model, ctx[1]);
    sub_141069A50(model, src);
    sub_140394500(model, src->extra);

    uint8_t guidCopy[0x10];
    for (int i = 0; i < 0x10; ++i) {
        guidCopy[i] = src->guid[i];
    }
    using BindGuidFn = void (*)(AttachmentTargetModel*, const uint8_t*, uint32_t);
    auto bindGuid = reinterpret_cast<BindGuidFn>(model->vtable[0x08 / 8]);
    bindGuid(model, guidCopy, 0);

    void* primaryHandle = sub_141A55730(primaryObj, primaryObj, 0);
    sub_14129D590(model, primaryHandle, 0, 0);
    sub_141319E10(model->attachmentMgr, primaryHandle, 0);
    sub_141A56A30(primaryHandle);

    if (secondaryObj != nullptr) {
        void* secondaryHandle = sub_141A55730(secondaryObj, secondaryObj, 0);
        sub_1413F1990(model, secondaryHandle);
        sub_141A56A30(secondaryHandle);
    }
}
