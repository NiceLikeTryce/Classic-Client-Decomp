#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1414BBFF0(void* handle); // 0x1414BBFF0
void sub_1403E8220(void* cb, void* self); // 0x1403E8220
void sub_14150B650(void* sub); // 0x14150B650
void sub_141AE0010(void* self); // 0x141AE0010
void sub_14020A260(void* ptr, size_t size); // 0x14020A260
void sub_1403E1B70(void** slot); // 0x1403E1B70
void sub_1401FE520(void* sub); // 0x1401FE520
void sub_141ADFA70(void* sub); // 0x141ADFA70
void ui_dtorCb_141AE0080(); // 0x141AE0080
}

namespace {

struct ComplexRendererObj {
    uint8_t pad00[0xE0];
    uint8_t subE0[0x38];
    uint8_t sub118[0x108];
    uint8_t sub220[0xF0];
    uint8_t sub310[0xF0];
    uint8_t sub400[0x108];
    void* mem508; // +0x508
    uint8_t pad510[0x10];
    uint8_t sub520[0x38];
    uint8_t sub558[0x110];
    uint8_t sub668[0x1D0];
    uint8_t sub838[0x08];
    uint8_t sub840[0xF0];
    uint8_t sub930[0x48];
    uint8_t sub978[0x1D8];
    void* handleB50; // +0xB50
    void* refsB58[20]; // +0xB58..+0xBF7
};

} // namespace

// 0x141ADF950 (288B) - ui_destroy_complex_renderer
void ui_destroy_complex_renderer(ComplexRendererObj* self) {
    if (self->handleB50 != nullptr) {
        sub_1414BBFF0(self->handleB50);
        self->handleB50 = nullptr;
    }

    sub_1403E8220(reinterpret_cast<void*>(&ui_dtorCb_141AE0080), self);
    sub_14150B650(self->sub838);
    sub_141AE0010(self);
    sub_14020A260(self->mem508, 0x970u);

    for (int i = 19; i >= 0; --i) {
        if (self->refsB58[i] != nullptr) {
            sub_1403E1B70(&self->refsB58[i]);
        }
    }

    sub_1401FE520(self->sub978);
    sub_1401FE520(self->sub930);
    sub_1401FE520(self->sub840);
    sub_141ADFA70(self->sub668);
    sub_1401FE520(self->sub558);
    sub_1401FE520(self->sub520);
    sub_1401FE520(self->sub400);
    sub_1401FE520(self->sub310);
    sub_1401FE520(self->sub220);
    sub_1401FE520(self->sub118);
    sub_1401FE520(self->subE0);
}
