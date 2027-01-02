#include "wow/sound.h"

extern "C" {
extern void* sub_1403CC940(void* msg, uint32_t level, const char* file, uint32_t line); // 0x1403cc940
extern void* sub_1403CD170(void* stream, const char* text); // 0x1403cd170
extern void sub_1403CCB30(void* holder, void* stream); // 0x1403ccb30
extern void sub_1403CCA70(void* msg); // 0x1403cca70
extern void sub_142210620(void* dst, const void* src); // 0x142210620
}

namespace {
struct SoundTelemetryMsg {
    uint64_t vtbl;          // +0x00
    uint64_t unknownFields; // +0x08
    uint32_t hasBits;       // +0x10
    uint32_t pad14;         // +0x14
    uint64_t timestamp;     // +0x18
    uint32_t eventCode;     // +0x20
    uint32_t sourceId;      // +0x24
};
} // namespace

// 0x141583df0 (189B) - sound_telemetry_msg_copy_from
extern "C" void sub_141583DF0(uint8_t* selfRaw, const uint8_t* fromRaw) {
    auto* self = reinterpret_cast<SoundTelemetryMsg*>(selfRaw);
    const auto* from = reinterpret_cast<const SoundTelemetryMsg*>(fromRaw);
    if (from == self) {
        uint32_t holder = 0u;
        uint8_t logMsg[0x40] = {};
        void* s = sub_1403CC940(
            logMsg,
            3u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry",
            0x31Cu);
        s = sub_1403CD170(s, "CHECK failed: (&from) != (this): ");
        sub_1403CCB30(&holder, s);
        sub_1403CCA70(logMsg);
    }
    uint32_t bits = from->hasBits;
    if ((bits & 0xFFu) != 0u) {
        if ((bits & 1u) != 0u) {
            self->hasBits |= 1u;
            self->timestamp = from->timestamp;
            bits = from->hasBits;
        }
        if ((bits & 2u) != 0u) {
            self->hasBits |= 2u;
            self->eventCode = from->eventCode;
            bits = from->hasBits;
        }
        if ((bits & 4u) != 0u) {
            self->hasBits |= 4u;
            self->sourceId = from->sourceId;
        }
    }
    sub_142210620(&self->unknownFields, &from->unknownFields);
}
