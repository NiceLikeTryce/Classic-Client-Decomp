#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TelemetryService {
    std::uint8_t pad0[0x110];
    std::uint8_t slotA[0x18];
    std::uint8_t slotB[0x18];
};

} // namespace

extern "C" {
// 0x140373570
std::int32_t telemetry_log_level_140372970();
// 0x140383C00
void** tel_slot_get_ptr_140383c00(void* slot, void** outPtr);
// 0x1404EACC0
void telemetry_log_msg_1404eacc0(const char* fmt, wow::i32 level, const char* file, wow::i32 line, const char* msg);
}

// 0x140388D60 (159B) - TelemetryServiceGetSlot
extern "C" void** __fastcall TelemetryServiceGetSlot(TelemetryService* svc, void** outPtr, std::uint32_t slotKind) {
    void* slot = nullptr;
    if (slotKind == 0) {
        slot = svc->slotA;
    } else if (slotKind == 1) {
        slot = svc->slotB;
    } else {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 3) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 3, "TelemetryService", 0x1F2, "_platform");
        }
        *outPtr = nullptr;
        return outPtr;
    }

    void* tmp = nullptr;
    tel_slot_get_ptr_140383c00(slot, &tmp);
    *outPtr = tmp;
    return outPtr;
}
