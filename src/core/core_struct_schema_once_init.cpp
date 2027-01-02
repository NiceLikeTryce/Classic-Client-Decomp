#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SchemaFieldDesc {
    const char* name; // +0x00
    u32 offset; // +0x08
    u32 arrayLen; // +0x0c
    u64 fieldType; // +0x10
}; // size 0x18

struct SchemaDescriptor {
    const char* typeName; // +0x00
    SchemaFieldDesc* fields; // +0x08
    u32 structSize; // +0x10
    u32 fieldCount; // +0x14
    void* initFn; // +0x18
};

extern "C" {
void core_init_thread_header(i32* guard); // 0x1404fe03c
void core_init_thread_footer(i32* guard); // 0x1404fdfdc
extern i32 g_schemaInitGuard; // 0x143363bc0
extern SchemaFieldDesc g_schemaFields[40]; // 0x143363800
extern SchemaDescriptor g_schemaDescriptor; // 0x143363fd0
extern u8 g_schemaInitFn[]; // 0x1401fe520
extern const char g_schemaTypeName[]; // 0x1429683a0
extern const char g_sf00[]; // 0x1426e78bc
extern const char g_sf01[]; // 0x1427d3ce8
extern const char g_sf02[]; // 0x1429681d8
extern const char g_sf03[]; // 0x1429681e8
extern const char g_sf04[]; // 0x1429681f8
extern const char g_sf05[]; // 0x14269dd34
extern const char g_sf06[]; // 0x142968200
extern const char g_sf07[]; // 0x142968208
extern const char g_sf08[]; // 0x142968210
extern const char g_sf09[]; // 0x142968218
extern const char g_sf10[]; // 0x142968228
extern const char g_sf11[]; // 0x142968238
extern const char g_sf12[]; // 0x142968248
extern const char g_sf13[]; // 0x142968250
extern const char g_sf14[]; // 0x142968258
extern const char g_sf15[]; // 0x142968268
extern const char g_sf16[]; // 0x142968278
extern const char g_sf17[]; // 0x142968288
extern const char g_sf18[]; // 0x142968298
extern const char g_sf19[]; // 0x142967c88
extern const char g_sf20[]; // 0x142967c98
extern const char g_sf21[]; // 0x1429682a8
extern const char g_sf22[]; // 0x1429682c0
extern const char g_sf23[]; // 0x1429682d8
extern const char g_sf24[]; // 0x142968038
extern const char g_sf25[]; // 0x142967da0
extern const char g_sf26[]; // 0x1429682e8
extern const char g_sf27[]; // 0x1429682f8
extern const char g_sf28[]; // 0x1425ec400
extern const char g_sf29[]; // 0x142968308
extern const char g_sf30[]; // 0x142968318
extern const char g_sf31[]; // 0x142968328
extern const char g_sf32[]; // 0x142968330
extern const char g_sf33[]; // 0x142968340
extern const char g_sf34[]; // 0x142967e00
extern const char g_sf35[]; // 0x142968350
extern const char g_sf36[]; // 0x142968360
extern const char g_sf37[]; // 0x14296836c
extern const char g_sf38[]; // 0x142968378
extern const char g_sf39[]; // 0x142968390
}

static void populateSchemaFields() {
    static const SchemaFieldDesc kFields[40] = {
        {g_sf00, 0x000, 0, 0x04}, {g_sf01, 0x010, 0, 0x0d},
        {g_sf02, 0x030, 0, 0x0a}, {g_sf03, 0x040, 0, 0x0a},
        {g_sf04, 0x050, 0, 0x0f}, {g_sf05, 0x0b0, 0, 0x0e},
        {g_sf06, 0x0f0, 0, 0x0e}, {g_sf07, 0x130, 0, 0x0a},
        {g_sf08, 0x140, 0, 0x0a}, {g_sf09, 0x158, 0, 0x04},
        {g_sf10, 0x15c, 0, 0x04}, {g_sf11, 0x160, 0, 0x04},
        {g_sf12, 0x164, 0, 0x09}, {g_sf13, 0x168, 0, 0x09},
        {g_sf14, 0x16c, 0, 0x09}, {g_sf15, 0x170, 0, 0x09},
        {g_sf16, 0x174, 0, 0x09}, {g_sf17, 0x178, 0, 0x09},
        {g_sf18, 0x17c, 0, 0x09}, {g_sf19, 0x180, 0, 0x09},
        {g_sf20, 0x184, 0, 0x09}, {g_sf21, 0x188, 0, 0x09},
        {g_sf22, 0x18c, 0, 0x09}, {g_sf23, 0x190, 0, 0x07},
        {g_sf24, 0x194, 0, 0x04}, {g_sf25, 0x198, 0, 0x06},
        {g_sf26, 0x19a, 0, 0x05}, {g_sf27, 0x19b, 0, 0x05},
        {g_sf28, 0x19c, 0x10, 0x0c}, {g_sf29, 0x1ac, 0, 0x02},
        {g_sf30, 0x1ad, 0, 0x01}, {g_sf31, 0x1ae, 0, 0x01},
        {g_sf32, 0x1af, 0, 0x01}, {g_sf33, 0x1b0, 0, 0x01},
        {g_sf34, 0x1b1, 0, 0x01}, {g_sf35, 0x1b2, 0, 0x01},
        {g_sf36, 0x1b3, 0, 0x01}, {g_sf37, 0x1b4, 0, 0x01},
        {g_sf38, 0x1b5, 0, 0x01}, {g_sf39, 0x1b6, 0, 0x01},
    };
    for (u32 i = 0; i < 40; ++i) {
        g_schemaFields[i] = kFields[i];
    }
}

} // namespace

// 0x1423D42A0 (1600B)
extern "C" SchemaDescriptor* core_struct_schema_once_init(SchemaDescriptor* out) {
    if (g_schemaInitGuard != 0) {
        core_init_thread_header(&g_schemaInitGuard);
        if (g_schemaInitGuard == -1) {
            populateSchemaFields();
            core_init_thread_footer(&g_schemaInitGuard);
        }
    }

    g_schemaDescriptor.typeName = g_schemaTypeName;
    g_schemaDescriptor.fields = g_schemaFields;
    g_schemaDescriptor.structSize = 0x1c0u;
    g_schemaDescriptor.fieldCount = 0x28u;
    g_schemaDescriptor.initFn = g_schemaInitFn;
    return out;
}

} // namespace core
} // namespace wow
