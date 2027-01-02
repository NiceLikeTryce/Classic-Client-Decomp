#include "wow/unit.h"

namespace {

struct GuidValue {
    uint64_t lo;
    uint64_t hi;
};

struct ModelHost {
    void (**vtable)();
    uint8_t pad08[0x1B0];
    void* attachmentMgr;
};

struct UnitAttachmentSource {
    uint8_t pad00[0x08];
    void* sourceModel;
};

struct UnitAttachmentTarget {
    uint8_t pad00[0x08];
    ModelHost* host;
    uint64_t guidOrId;
    uint8_t pad18[0x188];
    uint8_t transformState[0x20];
};

} // namespace

// 0x1412EDAB0
extern "C" void sub_1412EDAB0(UnitAttachmentTarget* dst, void* srcModel);
// 0x141069A50
extern "C" void sub_141069A50(void* host, void* target);
// 0x140394500
extern "C" void sub_140394500(void* host, void* transformState);
// 0x141A55730
extern "C" void* sub_141A55730(void* a, void* b, uint32_t c);
// 0x14129D590
extern "C" void sub_14129D590(void* host, void* asset, uint32_t a, uint32_t b);
// 0x141319E10
extern "C" void sub_141319E10(void* mgr, void* asset, uint32_t a);
// 0x141A56A30
extern "C" void sub_141A56A30(void* asset);
// 0x1413F1990
extern "C" void sub_1413F1990(void* host, void* asset);

// 0x14138de40 (211B) - unit_init_model_attachments_alt
extern "C" void sub_14138DE40(UnitAttachmentSource* src, UnitAttachmentTarget* target,
                              void* primaryAsset, void* secondaryAsset) {
    using InitHostFn = void (*)(ModelHost*, uint64_t, uint32_t);

    sub_1412EDAB0(target, src->sourceModel);
    ModelHost* host = target->host;
    sub_141069A50(host, target);
    sub_140394500(host, target->transformState);
    reinterpret_cast<InitHostFn>(host->vtable[0x08 / sizeof(void*)])(host, target->guidOrId, 0);

    void* primCopy = sub_141A55730(primaryAsset, primaryAsset, 0);
    sub_14129D590(host, primCopy, 0, 0);
    sub_141319E10(host->attachmentMgr, primCopy, 0);
    sub_141A56A30(primCopy);

    if (secondaryAsset != nullptr) {
        void* secCopy = sub_141A55730(secondaryAsset, secondaryAsset, 0);
        sub_1413F1990(host, secCopy);
        sub_141A56A30(secCopy);
    }
}
