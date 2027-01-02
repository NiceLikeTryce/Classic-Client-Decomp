// 0x1413BBA80 (410B) - Unit_DispatchVisualEvent  [real=0x1413BC680]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void w98b_cust_init_1405f58f0(void* ctx); // 0x1405F64F0
extern void sub_1405FBBF0(void* ctx); // 0x1405FBBF0
extern void sub_141415A10(void* payload, void* target, uint8_t flag, void* ctx); // 0x141415A10
extern void* sub_1413BC530(void* self, const void* payload); // 0x1413BC530
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern const char g_unitVisEvtFile_1427D1C50[]; // 0x1427D1C50
extern const char g_unitVisEvtFreeTag_142BED860[]; // 0x142BED860
}

namespace {

struct VisualEventCtx {
    uint8_t  pad00[0x28];
    void*    bufPtr;
    uint64_t bufLen;
    int64_t  bufCap;
    uint8_t  pad40[0x20];
    uint32_t tagA;
    uint8_t  extra[0x70];
    int32_t  tagB;
    uint16_t flags;
    uint16_t padD6;
    uint64_t header;
};

} // namespace

// 0x1413BBA80 (410B) - Unit_DispatchVisualEvent
extern "C" void* Unit_DispatchVisualEvent(void* self, const uint8_t* srcPayload, const uint64_t* targetGuid, uint8_t flag) {
    uint8_t* target = w98a_obj_lookup_141484770(targetGuid, 0x10u, g_unitVisEvtFile_1427D1C50, 0x57Cu);
    if (!target) {
        return nullptr;
    }

    uint8_t payload[0xF0];
    std::memcpy(payload, srcPayload, sizeof(payload));

    VisualEventCtx ctx{};
    w98b_cust_init_1405f58f0(&ctx);
    ctx.tagA = 0;
    ctx.tagB = -1;
    ctx.flags = 0;
    ctx.header = 0x688ULL;
    sub_1405FBBF0(&ctx);
    std::memset(ctx.extra, 0, sizeof(ctx.extra));

    sub_141415A10(payload, target, flag, &ctx);
    void* res = sub_1413BC530(self, payload);
    if (ctx.bufCap >= 0) {
        w98d_free_14020b190(ctx.bufPtr, g_unitVisEvtFreeTag_142BED860, -6);
    }
    return res;
}
