// 0x141670c70 (302B) - ui_count_creature_display_entries  [real=0x141670c70]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiCreatureXDisplayItem {
    uint32_t idA;
    uint32_t idB;
    float scale;
};

struct UiCreatureXDisplayVec {
    UiCreatureXDisplayItem* data;
    uint64_t count;
    int64_t capAndFlags;
    uint8_t inlineBuf[0x30];
    float tail;
};

struct UiCreatureCountResult {
    uint32_t count;
    uint8_t valid;
};

extern uint8_t g_uiCreatureDbA[];
extern uint8_t g_uiCreatureDbB[];

const uint8_t* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_14166ECC0(const void* rec);
uint32_t sub_1413288C0(const void* fieldPtr);
void sub_14237F5C0(UiCreatureXDisplayVec* vec, uint32_t creatureId);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(sizeof(UiCreatureXDisplayItem) == 0x0c, "item size");
static_assert(offsetof(UiCreatureXDisplayVec, count) == 0x08, "count offset");
static_assert(offsetof(UiCreatureXDisplayVec, capAndFlags) == 0x10, "cap offset");
static_assert(offsetof(UiCreatureCountResult, valid) == 0x04, "valid offset");

constexpr int64_t kInlineCapFlag = static_cast<int64_t>(0x8000000000000004ULL);
constexpr float kEpsilon = 1.1920928955078125e-07f;

} // namespace

void* ui_count_creature_display_entries(void* outPtr, uint32_t creatureId) {
    auto* out = static_cast<UiCreatureCountResult*>(outPtr);
    uint8_t outIdxA = 0u;
    const uint8_t* const recA = sub_1408638B0(g_uiCreatureDbA, creatureId, 0u, &outIdxA);
    if (recA == nullptr || sub_14166ECC0(recA) == 0u) {
        out->valid = 0u;
        return out;
    }

    uint8_t outIdxB = 0u;
    const uint32_t displayGroupId = sub_1413288C0(recA + 8);
    if (sub_1408638B0(g_uiCreatureDbB, displayGroupId, 0u, &outIdxB) == nullptr) {
        out->valid = 0u;
        return out;
    }

    UiCreatureXDisplayVec vec = {};
    vec.data = reinterpret_cast<UiCreatureXDisplayItem*>(vec.inlineBuf);
    vec.capAndFlags = kInlineCapFlag;
    sub_14237F5C0(&vec, sub_1413288C0(recA + 8));

    uint32_t count = 0u;
    for (uint64_t i = 0; i < vec.count; ++i) {
        if (vec.data[i].scale > kEpsilon) {
            ++count;
        }
    }

    out->count = count;
    out->valid = 1u;
    if (vec.capAndFlags >= 0) {
        sub_14020B190(vec.data, ".?AUCreatureXDisplay@@", -6, 0u);
    }
    return out;
}
