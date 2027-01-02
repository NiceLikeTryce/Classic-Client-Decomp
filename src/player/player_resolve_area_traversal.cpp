// 0x1411857b0 (607B) - player_resolve_area_traversal  [real=0x1411857b0]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct AreaIdSet {
    uint16_t count;
    uint16_t dataHi;
    uint32_t dataLo;
};

struct AreaTraversalCtx {
    uint8_t head[0x68];
    const AreaIdSet* overrideSet;
    const void* overrideTable;
    uint8_t mid78[0x18];
    uint32_t flags;
};

struct AreaTraversalOut {
    uint16_t areaId;
    uint8_t direction;
    uint8_t specialFlag;
    uint8_t matchedOverride;
    uint8_t rejected;
};

extern uint8_t g_playerAreaTableDb[];

void sub_1404FFA10(void* dst, int32_t val, size_t count);
uint16_t sub_141185400(uint16_t areaId, const void* table, const void* idSet);
void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint16_t sub_141185030(const void* areaRec);
uint32_t sub_141185260(const void* areaRec, uint32_t arg);
}

namespace {

static_assert(offsetof(AreaTraversalCtx, overrideSet) == 0x68, "overrideSet offset");
static_assert(offsetof(AreaTraversalCtx, overrideTable) == 0x70, "overrideTable offset");
static_assert(offsetof(AreaTraversalCtx, flags) == 0x90, "flags offset");

inline const uint16_t* unpack_area_ids(const AreaIdSet* set) {
    const uint64_t addr = (static_cast<uint64_t>(set->dataHi) << 32) | static_cast<uint64_t>(set->dataLo);
    return reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>(addr));
}

} // namespace

uint8_t player_resolve_area_traversal(
    uint32_t startAreaId,
    void* outPtr,
    const void* ctxPtr,
    const void* primarySetPtr,
    const void* primaryTable,
    const void* excludeSetPtr) {
    auto* out = static_cast<AreaTraversalOut*>(outPtr);
    const auto* ctx = static_cast<const AreaTraversalCtx*>(ctxPtr);
    const auto* primarySet = static_cast<const AreaIdSet*>(primarySetPtr);
    const auto* excludeSet = static_cast<const AreaIdSet*>(excludeSetPtr);

    out->matchedOverride = 0u;
    out->rejected = 0u;

    uint32_t visited[0x688];
    sub_1404FFA10(visited, 0, sizeof(visited));

    uint32_t areaId = startAreaId;
    int32_t step = 1;
    int32_t score = 0;
    uint8_t specialFlag = 0u;

    for (;;) {
        if (sub_141185400(static_cast<uint16_t>(areaId), primaryTable, primarySet) < primarySet->count) {
            const uint16_t count = primarySet->count;
            if (sub_141185400(0u, primaryTable, primarySet) < count) {
                areaId = 0u;
            } else {
                areaId = 0x93u;
                if (sub_141185400(static_cast<uint16_t>(areaId), primaryTable, primarySet) >= count) {
                    areaId = unpack_area_ids(primarySet)[0];
                }
            }
            out->matchedOverride = 1u;
            out->areaId = static_cast<uint16_t>(areaId);
            out->direction = static_cast<uint8_t>((score > 0 ? 1 : 0) + 2);
            out->specialFlag = specialFlag;
            return 0u;
        }

        bool excluded = false;
        if ((ctx->flags & 1u) != 0u) {
            if (excludeSet != nullptr) {
                const uint16_t exCount = excludeSet->count;
                if (exCount != 0u) {
                    const uint16_t* const exIds = unpack_area_ids(excludeSet);
                    for (uint32_t i = 0; i < exCount; ++i) {
                        if (exIds[i] == static_cast<uint16_t>(areaId)) {
                            excluded = true;
                            break;
                        }
                    }
                }
            }
            if (!excluded &&
                sub_141185400(static_cast<uint16_t>(areaId), ctx->overrideTable, ctx->overrideSet) <
                    ctx->overrideSet->count) {
                out->rejected = 1u;
                const uint8_t ok = (step <= 0) ? 1u : 0u;
                out->areaId = static_cast<uint16_t>(areaId);
                out->direction = static_cast<uint8_t>((score > 0 ? 1 : 0) + 2);
                out->specialFlag = specialFlag;
                return ok;
            }
        }

        uint8_t outIdx = 0u;
        const void* const rec = sub_1408638B0(g_playerAreaTableDb, areaId, 0u, &outIdx);
        if (areaId >= 0x688u || visited[areaId] != 0u || rec == nullptr) {
            break;
        }
        const uint16_t parentId = sub_141185030(rec);
        if (areaId == parentId) {
            break;
        }

        visited[areaId] = 1u;
        areaId = parentId;

        const uint32_t f10 = sub_141185260(rec, 0u) & 0x10u;
        const int32_t nextScoreA = f10 ? (score + step) : score;
        const int32_t nextStepA = f10 ? -step : step;

        const uint32_t f20 = sub_141185260(rec, 0u) & 0x20u;
        score = f20 ? (nextScoreA + nextStepA) : nextScoreA;
        step = f20 ? 0 : nextStepA;

        if ((sub_141185260(rec, 0u) & 0x80u) != 0u) {
            specialFlag = 1u;
        }
    }

    const uint8_t ok = (step < 0) ? 1u : 0u;
    out->areaId = static_cast<uint16_t>(areaId);
    out->direction = static_cast<uint8_t>((score > 0 ? 1 : 0) + 2);
    out->specialFlag = specialFlag;
    return ok;
}
