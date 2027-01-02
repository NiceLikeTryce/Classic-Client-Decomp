#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_14186EAE0(void* sink, const void* header); // 0x14186EAE0
void sub_14186F1F0(void* payload); // 0x14186F1F0
}

namespace {

struct WidgetSource {
    using GetByteFn = uint8_t (*)(const WidgetSource*);
    uintptr_t* vtbl; // +0x00
    uint32_t id;     // +0x08
    uint32_t pad0C;
    uint8_t flag10; // +0x10
};

struct HeaderData {
    uint32_t id;     // +0x00
    uint8_t flagA;   // +0x04
    uint8_t flagB;   // +0x05
    uint8_t flagC;   // +0x06
    uint8_t flagD;   // +0x07
    uint8_t flag10;  // +0x08
};

struct PayloadData {
    const char* text; // +0x00
    uint8_t pad08[0x18];
    uint8_t z20; // +0x20
    uint8_t pad21[0x0B];
    uint8_t z2C; // +0x2C
    uint8_t pad2D[0x07];
    uint8_t z34; // +0x34
    uint8_t pad35[0x0B];
    uint8_t z40; // +0x40
    uint8_t pad41[0x0B];
    uint8_t z4C; // +0x4C
    uint8_t pad4D[0x13];
    uint8_t z60; // +0x60
    uint8_t pad61;
    uint8_t optVal; // +0x62
    uint8_t hasOpt; // +0x63
    uint8_t pad64[0x05];
    uint8_t z69; // +0x69
    uint8_t pad6A;
    uint8_t z6B; // +0x6B
    uint8_t pad6C[0x04];
    uint8_t z70; // +0x70
};

} // namespace

// 0x141870DE0 (233B) - ui_serialize_widget_descriptor
void ui_serialize_widget_descriptor(const WidgetSource* src, void* sink) {
    PayloadData payload = {};
    payload.text = "";
    payload.z20 = 0;
    payload.z2C = 0;
    payload.z34 = 0;
    payload.z40 = 0;
    payload.z4C = 0;
    payload.z60 = 0;
    payload.z69 = 0;
    payload.z6B = 0;
    payload.z70 = 0;

    HeaderData hdr = {};
    hdr.id = src->id;
    hdr.flagA = reinterpret_cast<WidgetSource::GetByteFn>(src->vtbl[0x20 / 8])(src);
    hdr.flag10 = src->flag10;
    uint8_t optVal = reinterpret_cast<WidgetSource::GetByteFn>(src->vtbl[0x28 / 8])(src);
    payload.optVal = optVal;
    if (payload.hasOpt == 0) {
        payload.hasOpt = 1u;
    }

    uint8_t bits = reinterpret_cast<WidgetSource::GetByteFn>(src->vtbl[0x18 / 8])(src);
    hdr.flagB = (bits >> 1) & 1u;
    hdr.flagC = (bits >> 2) & 1u;
    hdr.flagD = (bits >> 3) & 1u;
    reinterpret_cast<void (*)(const WidgetSource*, PayloadData*)>(src->vtbl[0x30 / 8])(src, &payload);

    sub_14186EAE0(sink, &hdr);
    sub_14186F1F0(&payload);
}
