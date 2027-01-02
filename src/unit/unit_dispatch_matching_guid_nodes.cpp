// 0x1413C30A0 (344B) - Unit_DispatchMatchingGuidNodes  [real=0x1413C3CA0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_141BA16D0(); // 0x141BA16D0
extern uint32_t sub_1411CEFD0(); // 0x1411CEFD0
extern void sub_14195FDF0(void* ctx, const uint64_t* zeroGuid); // 0x14195FDF0
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void* sub_14119AB80(void* outBuf, void* node); // 0x14119AB80
extern void sub_1413CD660(void* obj); // 0x1413CD660
extern bool sub_1412D6770(const void*); // 0x1412D6770
extern void sub_1411A51A0(void* node, uint32_t tick); // 0x1411A51A0
extern void sub_1411A5170(void* node); // 0x1411A5170
extern void sub_14119DFB0(void* node, const uint64_t* zeroGuid, uint8_t a, uint8_t b); // 0x14119DFB0
extern void sub_1412DBF40(void* unit, uint32_t tick, const void* buf); // 0x1412DBF40
}

namespace {

struct DispatchCtx {
    uint8_t  pad00[0x98];
    uint64_t targetGuid[2];
};

struct DispatchNode {
    uint8_t   pad00[0x38];
    uint64_t* guidPtr;
};

struct DispatchUnitObj {
    uint8_t pad00[0xE818];
    void*   extraSub;
};

struct DispatchListOwner {
    uint8_t  pad00[0x300];
    int32_t  linkOffset;
    uint8_t  pad304[0x0C];
    uint64_t headRaw;
};

} // namespace

// 0x1413C30A0 (344B) - Unit_DispatchMatchingGuidNodes
extern "C" void Unit_DispatchMatchingGuidNodes(DispatchListOwner* listOwner) {
    auto* ctx = reinterpret_cast<DispatchCtx*>(sub_141BA16D0());
    uint32_t tick = sub_1411CEFD0();
    uint64_t nodeRaw = listOwner->headRaw;
    if ((nodeRaw & 1ULL) != 0) {
        nodeRaw = 0;
    }

    intptr_t linkOff = listOwner->linkOffset;
    while ((nodeRaw & 1ULL) == 0 && nodeRaw != 0) {
        auto* node = reinterpret_cast<DispatchNode*>(nodeRaw);
        uint64_t nextRaw = *reinterpret_cast<const uint64_t*>(reinterpret_cast<uint8_t*>(node) + linkOff + 8);
        const uint64_t* nodeGuid = node->guidPtr;
        if (nodeGuid[0] == ctx->targetGuid[0] && nodeGuid[1] == ctx->targetGuid[1]) {
            uint64_t zeroGuid[2] = { 0, 0 };
            sub_14195FDF0(ctx, zeroGuid);
            auto* unit = reinterpret_cast<DispatchUnitObj*>(
                w98a_obj_lookup_141484770(nodeGuid, 8u, nullptr, 0x3FB));
            uint8_t buf[0x50]{};
            sub_14119AB80(buf, node);
            if (unit->extraSub) {
                sub_1413CD660(unit->extraSub);
            }
            if (sub_1412D6770(unit)) {
                sub_1411A51A0(node, tick);
            } else {
                sub_1411A5170(node);
            }
            uint64_t zeroGuid2[2] = { 0, 0 };
            sub_14119DFB0(node, zeroGuid2, 0xFFu, 1u);
            sub_1412DBF40(unit, tick, buf);
        }
        nodeRaw = nextRaw;
    }
}
