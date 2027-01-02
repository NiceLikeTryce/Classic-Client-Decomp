#include "wow/ui.h"

namespace {

struct PetSelectionState {
    uint8_t pad00[0x28];
    uint64_t selectedPetId; // 0x28
    uint8_t hasPet;         // 0x30
    uint8_t pad31[0x07];
    uint64_t selectedOwner; // 0x38
    uint8_t hasOwner;       // 0x40
    uint8_t pad41[0x2B];
    uint8_t dirtyFlag;      // 0x6C
};

} // namespace

// 0x14191F880
extern "C" void sub_14191F880(PetSelectionState* state);
// 0x141924820
extern "C" void* sub_141924820(void* ctx, uint64_t a, uint64_t b);
// 0x141BB2730
extern "C" void* sub_141BB2730();
// 0x141BD8BC0
extern "C" void sub_141BD8BC0(void* a, void* b, uint64_t c);
// 0x141BC4E00
extern "C" void* sub_141BC4E00(void* key, void* outCtx);
// 0x141BE3530
extern "C" void sub_141BE3530(void* service, void* ctx, uint64_t petId, uint64_t ownerId, bool flag);
// 0x141D8FE00
extern "C" void sub_141D8FE00(void* ctx);

// 0x14192f620 (221B) - ui_select_pet_entry
extern "C" void sub_14192F620(PetSelectionState* state, uint64_t petId, uint64_t ownerId) {
    if (state->hasPet != 0 && state->selectedPetId == petId &&
        state->hasOwner != 0 && state->selectedOwner == ownerId) {
        return;
    }

    sub_14191F880(state);
    if (sub_141924820(state, petId, ownerId) == nullptr) {
        return;
    }

    state->selectedPetId = petId;
    if (state->hasPet == 0) {
        state->hasPet = 1;
    }
    state->selectedOwner = ownerId;
    if (state->hasOwner == 0) {
        state->hasOwner = 1;
    }
    state->dirtyFlag = 0;

    uint8_t keyBuf[0x10] = {};
    uint8_t ctxBuf[0x40] = {};
    sub_141BD8BC0(sub_141BB2730(), keyBuf, petId);
    void* service = sub_141BB2730();
    void* resolvedCtx = sub_141BC4E00(keyBuf, ctxBuf);
    sub_141BE3530(service, resolvedCtx, petId, ownerId, true);
    sub_141D8FE00(ctxBuf);
}
