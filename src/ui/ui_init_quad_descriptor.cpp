// 0x1417E5290 (675B) - UiInitQuadDescriptor  [real=0x1417E5E90]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1401FF710(void* str, uint64_t newLen); // 0x1401FF710
extern void sub_140200F20(void* str, const char* src, uint64_t len); // 0x140200F20
extern uint8_t sub_1417E0250(void* node, uint32_t offset, uint8_t flag); // 0x1417E0250
extern void* sub_1417E3280(void* outNode, void* src); // 0x1417E3280
extern const uint32_t* sub_1417E3520(const void* src, const uint32_t* key); // 0x1417E3520
extern void* sub_1417E3660(void* ctx, const uint32_t* key); // 0x1417E3660
extern uint32_t sub_1417E4F70(const void* rec); // 0x1417E4F70
extern void sub_1417E6660(void* vec, uint32_t a, const void* b, const void* c, const void* d); // 0x1417E6660
extern char g_quadDescEmpty_1425E25E0[]; // 0x1425E25E0
}

namespace {

struct SmallStr {
    char*    data;
    uint64_t len;
    uint64_t cap;
};

struct RawVec {
    void*    data;
    uint64_t count;
    uint64_t cap;
};

struct QuadDescriptor {
    uint8_t  enabled;
    uint8_t  pad01[0x07];
    RawVec   entries;
    uint32_t tagId;
    uint32_t pad24;
    SmallStr label;
    char     inlineBuf[0x10];
};
static_assert(offsetof(QuadDescriptor, entries) == 0x08, "entries");
static_assert(offsetof(QuadDescriptor, tagId) == 0x20, "tagId");
static_assert(offsetof(QuadDescriptor, label) == 0x28, "label");

struct QuadSourceRec {
    int32_t nameOff;
    uint8_t tagData[8];
};

struct QuadKeyGroup {
    uint32_t keyD;
    uint32_t keyC;
    uint32_t keyB;
    uint32_t keyA;
};

} // namespace

// 0x1417E5290 (675B) - UiInitQuadDescriptor
extern "C" QuadDescriptor* UiInitQuadDescriptor(
    void* /*unused*/,
    QuadDescriptor* out,
    const QuadSourceRec* src,
    const void* tableA,
    const void* tableB) {
    out->entries.data = nullptr;
    out->entries.count = 0;
    out->entries.cap = 0;
    out->tagId = 0;
    out->label.data = out->inlineBuf;
    out->label.len = 0;
    out->label.cap = 0x800000000000000FULL;
    out->inlineBuf[0] = '\0';
    sub_1401FF710(&out->label, 0);
    out->label.data[0] = '\0';
    out->label.len = 0;

    static const QuadKeyGroup kGroups[4] = {
        { 0x39u, 0x38u, 0x48u, 0x37u },
        { 0x3Cu, 0x3Bu, 0x49u, 0x3Au },
        { 0x3Fu, 0x3Eu, 0x4Au, 0x3Du },
        { 0x43u, 0x42u, 0x4Bu, 0x41u },
    };
    for (int i = 0; i < 4; ++i) {
        const void* d = sub_1417E3660(const_cast<void*>(static_cast<const void*>(tableB)), &kGroups[i].keyD);
        const void* c = sub_1417E3660(const_cast<void*>(static_cast<const void*>(tableB)), &kGroups[i].keyC);
        const void* b = sub_1417E3660(const_cast<void*>(static_cast<const void*>(tableB)), &kGroups[i].keyB);
        const uint32_t* a = sub_1417E3520(tableA, &kGroups[i].keyA);
        sub_1417E6660(&out->entries, *a, b, c, d);
    }

    uint8_t tmpNode[0x10]{};
    void* copied = sub_1417E3280(tmpNode, const_cast<void*>(tableA));
    out->enabled = sub_1417E0250(copied, 0x44u, 1);
    out->tagId = sub_1417E4F70(src->tagData);

    const char* name = src->nameOff
        ? reinterpret_cast<const char*>(src) + src->nameOff
        : g_quadDescEmpty_1425E25E0;
    uint64_t len = 0;
    while (name[len] != '\0') {
        ++len;
    }
    sub_140200F20(&out->label, name, len);
    return out;
}
