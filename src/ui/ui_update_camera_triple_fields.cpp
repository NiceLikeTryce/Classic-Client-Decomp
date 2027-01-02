// 0x14195cde0 (262B) - ui_update_camera_triple_fields  [real=0x14195cde0]
// Matches 0x14195cde0: copies 3 float values into an indexed triple slot and pushes formatted strings (converting radians to degrees when flagged) to the corresponding UI edit boxes.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiFloatTriple {
    float values[3];
};
static_assert(sizeof(UiFloatTriple) == 0x0C, "UiFloatTriple size");

struct UiCameraEditor {
    uint8_t pad00[0xD0];
    UiFloatTriple triples[19];
    uint8_t pad1B4[0x88];
    float sourceX;
    uint8_t pad240[0x54];
    float sourceY;
    uint8_t pad298[0x2C];
    float sourceZ;
};
static_assert(offsetof(UiCameraEditor, triples) == 0xD0, "triples offset");
static_assert(offsetof(UiCameraEditor, sourceX) == 0x23C, "sourceX offset");
static_assert(offsetof(UiCameraEditor, sourceY) == 0x294, "sourceY offset");
static_assert(offsetof(UiCameraEditor, sourceZ) == 0x2C4, "sourceZ offset");

struct UiFieldWidgetSlot {
    void* widget;
    uint64_t reserved;
};
static_assert(sizeof(UiFieldWidgetSlot) == 0x10, "UiFieldWidgetSlot size");

} // namespace

extern "C" void sub_14020C530(char* dst, uint32_t dstSize, const char* fmt, ...);
extern "C" void sub_1406CE260(void* widget, const char* text, uint8_t arg2, uint32_t arg3, uint8_t arg4, uint8_t arg5);

extern "C" const int32_t g_ui_camera_field_is_degrees[];
extern "C" UiFieldWidgetSlot g_ui_camera_field_widgets[];

extern "C" void ui_update_camera_triple_fields(UiCameraEditor* editor, int32_t index) {
    UiFloatTriple& dst = editor->triples[index];
    dst.values[0] = editor->sourceX;
    dst.values[1] = editor->sourceY;
    dst.values[2] = editor->sourceZ;

    const float radToDeg = 57.2957795f;
    UiFieldWidgetSlot* slot = g_ui_camera_field_widgets + index * 3;
    for (int32_t i = 0; i < 3; ++i) {
        float val = dst.values[i];
        if (g_ui_camera_field_is_degrees[i] != 0) {
            val *= radToDeg;
        }
        char buf[0x28]{};
        sub_14020C530(buf, sizeof(buf), "%f", static_cast<double>(val));
        sub_1406CE260(slot[i].widget, buf, 1u, 0u, 0u, 1u);
    }
}
