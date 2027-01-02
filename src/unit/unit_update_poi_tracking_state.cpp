// 0x1413cb590 (481B) - unit_update_poi_tracking_state  [real=0x1413cb590]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitPoiGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitPoiOwnerLink {
    uint8_t head[0x10];
    UnitPoiGuid* ownerGuid;
};

struct UnitPoiState {
    uint8_t head[0x10];
    UnitPoiOwnerLink* ownerLink;
    uint32_t flags;
    uint32_t pad1C;
    uint32_t currentMode;
    uint32_t prevMode;
    uint8_t mid28[0x48];
    uint32_t recordId;
    uint8_t mid74[0x34];
    uint64_t targetA;
    uint64_t targetB;
    uint32_t padB8;
    uint32_t subMode;
    float anchorX;
    float anchorY;
    float anchorZ;
};

struct UnitPoiActor {
    uint8_t head[0xe810];
    void* subController;
};

extern uint8_t g_unitPoiDb[];

void sub_1413C8CF0(void* state, void* actor, void* ctx, uint32_t arg, float* outPos);
void sub_1413CB9C0(
    void* state,
    uint32_t kind,
    void* actor,
    uint8_t optFlag,
    void* ctx,
    uint32_t arg,
    void* extra,
    uint32_t oneFlag);
void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
void* sub_1416B4720();
const UnitPoiGuid* sub_141268770();
void* sub_1416B4470(void* groupCtx, const UnitPoiGuid* guid, uint32_t zeroFlag);
void sub_1416B52E0(void* groupCtx, const UnitPoiGuid* guid);
void sub_1413C3C10(void* subController);
}

namespace {

static_assert(offsetof(UnitPoiState, flags) == 0x18, "flags offset");
static_assert(offsetof(UnitPoiState, currentMode) == 0x20, "currentMode offset");
static_assert(offsetof(UnitPoiState, prevMode) == 0x24, "prevMode offset");
static_assert(offsetof(UnitPoiState, recordId) == 0x70, "recordId offset");
static_assert(offsetof(UnitPoiState, targetA) == 0xa8, "targetA offset");
static_assert(offsetof(UnitPoiState, subMode) == 0xbc, "subMode offset");
static_assert(offsetof(UnitPoiState, anchorX) == 0xc0, "anchorX offset");
static_assert(offsetof(UnitPoiActor, subController) == 0xe810, "subController offset");

} // namespace

uint32_t unit_update_poi_tracking_state(
    void* statePtr,
    void* actorPtr,
    uint8_t optFlag,
    void* ctx,
    uint32_t arg,
    void* extra) {
    auto* state = static_cast<UnitPoiState*>(statePtr);
    auto* actor = static_cast<UnitPoiActor*>(actorPtr);

    float pos[3] = { 0.0f, 0.0f, 0.0f };
    if (state->currentMode != 0u) {
        sub_1413C8CF0(state, actor, ctx, arg, pos);
    }

    const uint32_t mode = state->currentMode;
    bool needRefresh = (mode == 2u);
    if (!needRefresh && mode == 5u && (state->flags & 0x200u) != 0u) {
        if (state->targetA != 0u || state->targetB != 0u) {
            if (state->subMode != 2u) {
                const float dx = pos[0] - state->anchorX;
                const float dy = pos[1] - state->anchorY;
                const float dz = pos[2] - state->anchorZ;
                if (dx * dx + dy * dy + dz * dz > 22500.0f) {
                    needRefresh = true;
                }
            }
        }
    }

    if (needRefresh) {
        const uint32_t kind = (mode == 1u || mode == 2u) ? 3u : 0u;
        sub_1413CB9C0(state, kind, actor, optFlag, ctx, arg, extra, 1u);
        state->flags |= 1u;

        UnitPoiGuid ownerGuid = *state->ownerLink->ownerGuid;
        if (state->recordId != 0u) {
            uint8_t outIdx = 0u;
            sub_1408638B0(g_unitPoiDb, state->recordId, 0u, &outIdx);
        }

        void* const groupCtx = sub_1416B4720();
        const UnitPoiGuid* const selfGuid = sub_141268770();
        const bool isSelf = (selfGuid->lo == ownerGuid.lo && selfGuid->hi == ownerGuid.hi);
        if (!isSelf && groupCtx != nullptr && sub_1416B4470(groupCtx, &ownerGuid, 0u) == nullptr) {
            sub_1416B52E0(groupCtx, &ownerGuid);
        }

        state->prevMode = state->currentMode;
        if (actor != nullptr && actor->subController != nullptr) {
            sub_1413C3C10(actor->subController);
        }
    }

    if (state->currentMode != 0u || (state->flags & 0x200u) != 0u) {
        return 1u;
    }
    return 0u;
}
