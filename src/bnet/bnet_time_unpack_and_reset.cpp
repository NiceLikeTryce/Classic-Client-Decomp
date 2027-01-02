#include "wow/bnet.h"

#include <cstdint>

namespace {

struct BnetUnpackedDate {
    std::uint16_t year;   // 0x00
    std::uint8_t month;   // 0x02
    std::uint8_t day;     // 0x03
    std::uint8_t hour;    // 0x04
    std::uint8_t minute;  // 0x05
    std::uint8_t second;  // 0x06
};

struct BnetDualXfState {
    std::uint8_t pad00[0x101C8];
    std::uint8_t flags101C8;     // 0x101C8
    std::uint8_t pad101C9[0x23];
    std::uint64_t aOffset;       // 0x101EC
    float aScaleX;               // 0x101F4
    float aScaleY;               // 0x101F8
    std::uint8_t pad101FC[0x10];
    float aPivot[3];             // 0x1020C..0x10217
    std::uint64_t aExt0;         // 0x10218
    std::uint64_t aExt1;         // 0x10220
    std::uint64_t bOffset;       // 0x10228
    float bScaleX;               // 0x10230
    float bScaleY;               // 0x10234
    std::uint8_t pad10238[0x10];
    float bPivot[3];             // 0x10248..0x10253
    std::uint64_t bExt0;         // 0x10254
    std::uint64_t bExt1;         // 0x1025C
};

} // namespace

// 0x141C46B80 (154B)
void BnetTime_UnpackDate_141C46B80(std::uint32_t packed, void* outDatePtr) {
    const std::uint32_t minRaw = packed & 0x3Fu;
    const std::uint32_t minute = (minRaw == 0x3Fu) ? 0xFFFFFFFFu : minRaw;

    const std::uint32_t hourRaw = (packed >> 6) & 0x1Fu;
    const std::uint32_t hour = (hourRaw == 0x1Fu) ? 0xFFFFFFFFu : hourRaw;

    const std::uint32_t dayRaw = (packed >> 14) & 0x3Fu;
    const std::uint32_t day = (dayRaw == 0x3Fu) ? 0xFFFFFFFFu : dayRaw;

    const std::uint32_t monRaw = (packed >> 20) & 0x0Fu;
    const std::uint8_t month = (monRaw == 0x0Fu) ? 0xFFu : static_cast<std::uint8_t>(monRaw);

    const std::uint32_t yearRaw = (packed >> 24) & 0x1Fu;
    const std::uint16_t year = (yearRaw == 0x1Fu) ? 0xFFFFu : static_cast<std::uint16_t>(yearRaw);

    if (outDatePtr != nullptr) {
        auto* out = reinterpret_cast<BnetUnpackedDate*>(outDatePtr);
        out->year = static_cast<std::uint16_t>(year + 2000u);
        out->month = static_cast<std::uint8_t>(month + 1u);
        out->day = static_cast<std::uint8_t>(static_cast<std::uint8_t>(day) + 1u);
        out->hour = static_cast<std::uint8_t>(hour);
        out->minute = static_cast<std::uint8_t>(minute);
        out->second = 0u;
    }
}

// 0x141B66B30 (153B)
void BnetState_ResetDualTransforms_141B66B30(void* statePtr) {
    auto* st = reinterpret_cast<BnetDualXfState*>(statePtr);
    st->flags101C8 |= 1u;

    st->bOffset = 0;
    st->bScaleX = 1.0f;
    st->bScaleY = 1.0f;
    st->bExt0 = 0;
    st->bExt1 = 0;
    st->bPivot[0] = 0.0f;
    st->bPivot[1] = 0.0f;
    st->bPivot[2] = 0.0f;

    st->aOffset = 0;
    st->aScaleX = 1.0f;
    st->aScaleY = 1.0f;
    st->aPivot[0] = 0.0f;
    st->aPivot[1] = 0.0f;
    st->aPivot[2] = 0.0f;
    st->aExt0 = 0;
    st->aExt1 = 0;
}

// 0x141AD3DC0 (150B)
void* BnetState_ResetSlots4_141AD3DC0(void* statePtr) {
    auto* bytes = reinterpret_cast<std::uint8_t*>(statePtr);
    *reinterpret_cast<std::uint32_t*>(bytes + 0x00) = 0u;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x04) = 0xFFFFFFFFu;
    *reinterpret_cast<std::uint64_t*>(bytes + 0x08) = 0u;
    *reinterpret_cast<std::uint64_t*>(bytes + 0x10) = 0u;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x18) = 0u;

    for (std::size_t i = 0; i < 4; ++i) {
        *reinterpret_cast<std::uint32_t*>(bytes + 0x1C + i * 4) = 0u;
        *reinterpret_cast<std::uint64_t*>(bytes + 0x2C + i * 12) = 0u;
        *reinterpret_cast<std::uint32_t*>(bytes + 0x34 + i * 12) = 0u;
        *reinterpret_cast<std::uint64_t*>(bytes + 0x5C + i * 16) = 0u;
        *reinterpret_cast<std::uint64_t*>(bytes + 0x64 + i * 16) = 0u;
        *reinterpret_cast<std::uint64_t*>(bytes + 0x9C + i * 16) = 0u;
        *reinterpret_cast<std::uint64_t*>(bytes + 0xA4 + i * 16) = 0u;
    }
    return statePtr;
}
