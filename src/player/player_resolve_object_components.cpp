#include "wow/player.h"

namespace {

struct ObjectSubComponent {
    void (**vtable)();
    uint8_t pad08[0x18];
    void* detailA;
    void* detailB;
};

struct ObjectAttachmentHost {
    void (**vtable)();         // 0x00
    uint8_t pad08[0x10];
    uint8_t flags;             // 0x18
    uint8_t pad19[0x1E7];
    ObjectSubComponent* comp;  // 0x200
};

struct WorldObjectRef {
    uint8_t pad00[0x08];
    uint64_t guidHigh;
};

} // namespace

// 0x141484700
extern "C" void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);

// 0x141295330 (225B) - player_resolve_object_components
extern "C" bool sub_141295330(const WorldObjectRef* ref, ObjectAttachmentHost** outObj,
                              void** outDetail, void** outExtra, bool useVirtual) {
    if (outObj != nullptr) {
        *outObj = nullptr;
    }
    if (outDetail != nullptr) {
        *outDetail = nullptr;
    }
    if (outExtra != nullptr) {
        *outExtra = nullptr;
    }
    if (((ref->guidHigh >> 58) & 0xFFu) == 0) {
        return false;
    }

    auto* obj = static_cast<ObjectAttachmentHost*>(sub_141484700(
        ref,
        1u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\O",
        0x31Cu));
    if (obj == nullptr) {
        return false;
    }
    if (outObj != nullptr) {
        *outObj = obj;
    }

    if (outDetail != nullptr || outExtra != nullptr) {
        void* detail = nullptr;
        if (useVirtual) {
            using GetDetailFn = void* (*)(ObjectAttachmentHost*);
            auto getDetail = reinterpret_cast<GetDetailFn>(obj->vtable[0x18 / 8]);
            detail = getDetail(obj);
        } else {
            auto* sub = reinterpret_cast<ObjectSubComponent*>(reinterpret_cast<void**>(obj)[4]);
            if (sub == nullptr || sub->detailB == nullptr) {
                return false;
            }
            detail = sub->detailB;
        }
        if (outDetail != nullptr) {
            *outDetail = detail;
        }
        if (outExtra != nullptr && (obj->flags & 4u) != 0) {
            using GetExtraFn = void* (*)(ObjectSubComponent*, bool);
            auto getExtra = reinterpret_cast<GetExtraFn>(obj->comp->vtable[0x20 / 8]);
            *outExtra = getExtra(obj->comp, useVirtual);
        }
    }
    return true;
}
