#include "wow/ui.h"

struct RenderTargetDesc {
    uint8_t pad00[0x08];
    void* resource;
};

struct RenderUploadService {
    void (**vtable)();
};

struct PostProcessBufferOwner {
    uint8_t pad00[0x100];
    RenderTargetDesc* targetB; // 0x100
    RenderTargetDesc* targetA; // 0x108
    uint8_t pad110[0x124];
    uint32_t widthA;           // 0x234
    uint32_t widthB;           // 0x238
};

extern RenderUploadService* g_renderUploadService_142CB24C8; // 0x142CB24C8

// 0x1403E6110
extern "C" uint32_t sub_1403E6110(uint8_t slot);
// 0x141A77450
extern "C" RenderTargetDesc* sub_141A77450(uint32_t kind, uint32_t format, uint32_t size, uint32_t flags);
// 0x141B3DB50
extern "C" void sub_141B3DB50();
// 0x141B3DAC0
extern "C" void sub_141B3DAC0();

// 0x141b3ef30 (224B) - ui_create_postprocess_buffers
extern "C" void sub_141B3EF30(PostProcessBufferOwner* owner) {
    if (owner->widthA == 0 || owner->widthB == 0) {
        return;
    }

    uint32_t formatA = sub_1403E6110(5u);
    owner->targetA = sub_141A77450(0, formatA, owner->widthA, 1u);
    owner->targetB = sub_141A77450(1u, 2u, owner->widthB, 1u);

    if (owner->widthA == 0 || owner->widthB == 0) {
        return;
    }

    using UploadFn = void (*)(RenderUploadService*, void*, uint32_t, void (*)(), void*);
    auto upload = reinterpret_cast<UploadFn>(g_renderUploadService_142CB24C8->vtable[0]);

    PostProcessBufferOwner* ctx = owner;
    upload(g_renderUploadService_142CB24C8, owner->targetA->resource, 0, &sub_141B3DB50, &ctx);
    ctx = owner;
    upload(g_renderUploadService_142CB24C8, owner->targetB->resource, 0, &sub_141B3DAC0, &ctx);
}
