#include "wow/unit.h"

#include <cstdint>

namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitEventPayload {
    uint8_t pad00[0x10];
    WowGuid128 sourceGuid;
    uint32_t eventFlags;
    uint32_t eventSubtype;
    uint8_t pad28[0xE4];
    uint32_t eventKind;
    uint8_t pad110[0x04];
    uint32_t isActive;
    uint8_t pad118[0x44];
    uint8_t dispatched;
};

struct UnitEventCtx {
    uint8_t pad00[0x08];
    void* ownerUnit;
};

struct UnitEventConfig {
    uint8_t pad00[0x5C];
    uint32_t enabled;
};

} // namespace

extern "C" {
extern UnitEventConfig* g_unit_event_cfg_143171978;
extern const uint8_t g_unit_default_evt_1425E76F0[0xA0];
const WowGuid128* sub_141268770();
bool sub_1401FEC20(void* outBuf, void* unit, UnitEventPayload* evt, uint32_t zero, uint8_t flag, uint64_t extra);
void sub_1413E1600(void* unit, UnitEventPayload* evt, uint8_t mode, uint32_t zero, void* buf, uint8_t f0, uint8_t f1);
void sub_1413E12A0(void* unit, UnitEventPayload* evt, uint32_t zero, uint32_t flag, void* buf, uint8_t f0, uint8_t f1, uint8_t f2);
}

// 0x14139EF50 (740B) - unit_dispatch_aura_event
extern "C" void unit_dispatch_aura_event(
    UnitEventCtx* ctx,
    UnitEventPayload* evt,
    void* scratchBuf) {
    WowGuid128 selfGuid = *sub_141268770();
    void* unit = ctx->ownerUnit;

    if (evt->isActive != 0u) {
        if (evt->eventKind != 1u || evt->dispatched != 0u) {
            return;
        }
        uint8_t localBuf[0xA0]{};
        for (uint32_t i = 0u; i < 0x80u; ++i) {
            localBuf[i] = g_unit_default_evt_1425E76F0[i];
        }
        localBuf[0x90] = 0xFFu;
        if (g_unit_event_cfg_143171978 != nullptr && g_unit_event_cfg_143171978->enabled != 0u) {
            if (scratchBuf == nullptr) {
                if (sub_1401FEC20(localBuf, unit, evt, 0u, 1u, 0u)) {
                    scratchBuf = localBuf;
                }
            }
        }
    }
    if (scratchBuf == nullptr) {
        return;
    }

    uint32_t kind = evt->eventKind;
    if (kind == 8u) {
        sub_1413E1600(unit, evt, 9u, 0u, scratchBuf, 0u, 0u);
    } else if (kind == 3u) {
        sub_1413E1600(unit, evt, 4u, 0u, scratchBuf, 0u, 0u);
    } else if (kind == 6u) {
        sub_1413E1600(unit, evt, 6u, 0u, scratchBuf, 0u, 0u);
    } else if (kind == 2u) {
        sub_1413E1600(unit, evt, 3u, 0u, scratchBuf, 0u, 0u);
    } else if (kind == 5u) {
        sub_1413E1600(unit, evt, 5u, 0u, scratchBuf, 0u, 0u);
    } else if (kind == 7u) {
        sub_1413E1600(unit, evt, 7u, 0u, scratchBuf, 0u, 0u);
    } else if (evt->eventSubtype == 0u && (evt->eventFlags & (1u << 24)) == 0u) {
        if (evt->sourceGuid.lo != selfGuid.lo || evt->sourceGuid.hi != selfGuid.hi) {
            if ((evt->eventFlags & (1u << 14)) != 0u) {
                return;
            }
            uint8_t mode = ((evt->eventFlags & 0x20u) != 0u) ? 10u : (((evt->eventFlags & 0x80u) != 0u) ? 2u : 1u);
            sub_1413E1600(unit, evt, mode, 0u, scratchBuf, 0u, 0u);
        }
    } else {
        uint8_t flag = static_cast<uint8_t>((evt->eventFlags >> 9) & 1u);
        sub_1413E12A0(unit, evt, 0u, flag, scratchBuf, 0u, 0u, 0u);
        evt->dispatched = 1u;
    }
}
