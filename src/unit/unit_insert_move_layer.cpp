// 0x141319770 (319B) - UnitInsertMoveLayer
#include "wow/unit.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t sub_14036C7E0(void* model); // 0x14036C7E0
extern uint32_t sub_1410EFE10(void* rec); // 0x1410EFE10
extern uint16_t sub_14130E140(void* rec); // 0x14130E140
extern void sub_14130FA50(void* arr); // 0x14130FA50
extern float sub_141310300(void* owner, void* layer); // 0x141310300
extern void sub_141318C80(void* arr, uint32_t add); // 0x141318C80
extern int32_t sub_14131E030(void* owner, void* layer, float weight, uint32_t zero); // 0x14131E030
extern bool sub_141A56650(const void* obj, uint32_t tag); // 0x141A56650
}

namespace {

struct MoveOwner {
    uint8_t  flags;
    uint8_t  pad01[7];
    void*    model;
    uint8_t  pad10[0x384];
    uint32_t duration;
};
static_assert(offsetof(MoveOwner, model) == 0x08, "model");
static_assert(offsetof(MoveOwner, duration) == 0x394, "duration");

struct MoveLayer {
    uint8_t  pad00[0x10];
    uint64_t id;
    void*    rec;
    uint8_t  pad20[0x18];
    uint16_t flags;
    uint8_t  pad3A[0x0E];
    uint32_t duration;
};
static_assert(offsetof(MoveLayer, id) == 0x10, "id");
static_assert(offsetof(MoveLayer, rec) == 0x18, "rec");
static_assert(offsetof(MoveLayer, flags) == 0x38, "flags");
static_assert(offsetof(MoveLayer, duration) == 0x48, "duration");

struct MoveLayerList {
    union {
        struct {
            uint32_t  count;
            uint32_t  pad04;
            uint64_t* data;
        } dyn;
        uint64_t inlineItems[16];
    };
    int32_t inlineCount;
};
static_assert(offsetof(MoveLayerList, inlineCount) == 0x80, "inlineCount");

} // namespace

// 0x141319770 (319B) - UnitInsertMoveLayer
extern "C" void UnitInsertMoveLayer(MoveOwner* owner, MoveLayer* layer, MoveLayerList* list) {
    layer->flags &= 0xFFEBu;
    float weight = 0.0f;
    if ((sub_14130E140(layer->rec) & 8u) == 0) {
        weight = sub_141310300(owner, layer);
    }
    if (std::fabs(weight) > 1e-5f) {
        uint32_t dur = 0;
        if ((owner->flags & 0x80u) != 0) {
            dur = owner->duration;
        } else if (owner->model && sub_14036C7E0(owner->model)) {
            dur = static_cast<uint32_t>(sub_141A56650(owner->model, 0u));
        }
        layer->duration = dur;
    } else {
        layer->duration = sub_1410EFE10(layer->rec);
    }
    if (sub_14131E030(owner, layer, weight, 0) != 0) {
        return;
    }
    uint64_t val = layer->id;
    uint32_t count = (list->inlineCount == -1) ? list->dyn.count : static_cast<uint32_t>(list->inlineCount);
    uint64_t* arr = (list->inlineCount == -1) ? list->dyn.data : list->inlineItems;
    for (uint32_t i = 0; i < count; ++i) {
        if (arr[i] == val) {
            return;
        }
    }
    if (list->inlineCount == -1) {
        sub_141318C80(list, 1);
        list->dyn.data[list->dyn.count++] = val;
    } else if (list->inlineCount == 0x10) {
        sub_14130FA50(list);
        sub_141318C80(list, 1);
        list->dyn.data[list->dyn.count++] = val;
    } else {
        list->inlineItems[list->inlineCount++] = val;
    }
}
