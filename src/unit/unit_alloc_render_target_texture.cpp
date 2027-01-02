// 0x1414bf460 (303B) - unit_alloc_render_target_texture  [real=0x1414bf460]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitRtDesc {
    uint16_t width;
    uint16_t height;
};

struct UnitRtFormat {
    uint8_t format;
    uint8_t pad01[3];
    uint32_t width;
    uint32_t height;
    uint32_t depth;
    uint16_t mipFlags;
};

struct UnitRtObject {
    uint8_t head[0x0c];
    uint32_t flags;
    uint32_t pad10;
    uint32_t state;
    uint8_t mid18[0x38];
    UnitRtDesc* desc;
    uint8_t mid58[0x08];
    UnitRtFormat formatInfo;
};

struct UnitRtRequest {
    uint64_t zero;
    uint32_t height;
    uint32_t width;
};

struct UnitRtExtra {
    uint32_t mode;
    uint32_t pad04;
    uint64_t handle;
};

extern void* g_unitRtDevice;

void sub_1414BF660(UnitRtObject* obj);
uint8_t sub_1403E5650(UnitRtFormat* fmt, UnitRtDesc** outDesc);
void sub_1403E58F0(UnitRtDesc** descPtr);
void sub_1403E9340(
    void* device,
    uint32_t oneArg,
    const UnitRtRequest* req,
    uint8_t flag,
    void* callback,
    const UnitRtExtra* extra);
void sub_14024C400(void*);
}

namespace {

static_assert(offsetof(UnitRtObject, flags) == 0x0c, "flags offset");
static_assert(offsetof(UnitRtObject, state) == 0x14, "state offset");
static_assert(offsetof(UnitRtObject, desc) == 0x50, "desc offset");
static_assert(offsetof(UnitRtObject, formatInfo) == 0x60, "formatInfo offset");

} // namespace

void unit_alloc_render_target_texture(
    void* objPtr,
    uint8_t format,
    uint16_t width,
    uint16_t height,
    uint8_t enableFlag,
    uint32_t mode,
    uint64_t handle) {
    auto* obj = static_cast<UnitRtObject*>(objPtr);
    sub_1414BF660(obj);

    obj->formatInfo.format = format;
    obj->formatInfo.width = width;
    obj->formatInfo.height = height;
    obj->formatInfo.depth = 1u;
    obj->formatInfo.mipFlags = 0x202u;

    UnitRtDesc* newDesc = nullptr;
    const uint8_t ok = sub_1403E5650(&obj->formatInfo, &newDesc);
    UnitRtDesc* const oldDesc = obj->desc;
    obj->desc = newDesc;
    if (oldDesc != nullptr) {
        UnitRtDesc* tmp = oldDesc;
        sub_1403E58F0(&tmp);
    }

    if (ok == 0u || obj->desc == nullptr) {
        UnitRtDesc* const stale = obj->desc;
        obj->desc = nullptr;
        if (stale != nullptr) {
            UnitRtDesc* tmp = stale;
            sub_1403E58F0(&tmp);
        }
        return;
    }

    obj->state = 3u;
    if (enableFlag != 0u) {
        obj->flags |= 1u;
    } else {
        obj->flags &= ~1u;
    }

    UnitRtRequest req = { 0u, obj->desc->height, obj->desc->width };
    UnitRtExtra extra = { mode, 0u, handle };
    sub_1403E9340(
        g_unitRtDevice,
        1u,
        &req,
        1u,
        reinterpret_cast<void*>(&sub_14024C400),
        &extra);
}
