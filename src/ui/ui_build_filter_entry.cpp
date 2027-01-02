// 0x1417E5D00 (396B) - UiBuildFilterEntry
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void sub_140200F20(void* dst, const char* ptr, uint64_t len); // 0x140200F20
extern uint8_t sub_1417E01B0(void* node, uint32_t col, uint8_t def); // 0x1417E01B0
extern uint8_t sub_1417E0250(void* node, uint32_t col, uint8_t def); // 0x1417E0250
extern void* sub_1417E3280(void* outNode, void* src); // 0x1417E3280
extern void* sub_1417E3660(void* ctx, const uint32_t* key); // 0x1417E3660
extern uint32_t sub_1417E4F70(const void* field); // 0x1417E4F70
extern void sub_1417E6A60(void* vec, const void* item); // 0x1417E6A60
extern char g_emptyFilterName_1425E2615[]; // 0x1425E2615
}

namespace {

struct FilterEntry {
    uint8_t flagA;
    uint8_t flagB;
    uint8_t pad02[6];
    void* vecPtr;
    uint64_t vecLen;
    uint64_t vecCap;
    uint32_t orderId;
    uint32_t pad24;
    const char* namePtr;
    uint64_t nameLen;
    uint64_t nameCap;
    uint8_t inlineName[0x10];
};
static_assert(offsetof(FilterEntry, orderId) == 0x20, "FilterEntry::orderId");
static_assert(offsetof(FilterEntry, namePtr) == 0x28, "FilterEntry::namePtr");
static_assert(offsetof(FilterEntry, inlineName) == 0x40, "FilterEntry::inlineName");

} // namespace

// 0x1417E5D00 (396B) - UiBuildFilterEntry
extern "C" FilterEntry* UiBuildFilterEntry(void* /*self*/, FilterEntry* out, void* /*a2*/, const uint8_t* rec, void* row, void* ctx) {
    out->vecPtr = nullptr;
    out->vecLen = 0;
    out->vecCap = 0;
    out->orderId = 0;
    out->namePtr = reinterpret_cast<const char*>(out->inlineName);
    out->nameLen = 0;
    out->nameCap = 0x800000000000000FULL;
    out->inlineName[0] = 0;
    sub_1401FF710(&out->namePtr, 0);

    uint32_t keys[4] = { 0x4D, 0x4E, 0x4F, 0x50 };
    for (int i = 0; i < 4; ++i) {
        sub_1417E6A60(&out->vecPtr, sub_1417E3660(ctx, &keys[i]));
    }
    uint8_t nodeBuf[0x28]{};
    out->flagA = sub_1417E0250(sub_1417E3280(nodeBuf, row), 0x51, 1);
    out->flagB = sub_1417E01B0(sub_1417E3280(nodeBuf, row), 0x52, 1);
    out->orderId = sub_1417E4F70(rec + 4);

    int32_t nameOff = *reinterpret_cast<const int32_t*>(rec);
    const char* name = nameOff ? reinterpret_cast<const char*>(rec + nameOff) : g_emptyFilterName_1425E2615;
    uint64_t len = 0;
    while (name[len] != '\0') {
        ++len;
    }
    sub_140200F20(&out->namePtr, name, len);
    return out;
}
