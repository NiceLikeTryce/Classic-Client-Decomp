// 0x1414be3e0 (364B) - unit_write_hash_tables_to_buffer  [real=0x1414be3e0]
// Matches 0x1414be3e0: locks and iterates two object hash tables, writing each entry's id word to the output buffer via sub_1405BDDD0.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitHashPayload {
    uint8_t pad00[0xF8];
    uint32_t id;
};
static_assert(offsetof(UnitHashPayload, id) == 0xF8, "id offset");

struct UnitHashNode {
    UnitHashNode* next;
    uint8_t pad08[0x10];
    UnitHashPayload* payload;
};
static_assert(offsetof(UnitHashNode, payload) == 0x18, "payload offset");

} // namespace

extern "C" void sub_1404E1320(void* lock);
extern "C" void sub_1404E1360(void* lock);
extern "C" void sub_1404E0D10(void* lock);
extern "C" void sub_1404E0D40(void* lock);
extern "C" void sub_1405BDDD0(void* outBuf, uint32_t id, uint8_t flag);

extern "C" uint8_t g_unit_table_lock_a[];
extern "C" UnitHashNode** g_unit_table_buckets_a;
extern "C" uint64_t g_unit_table_size_a;
extern "C" uint8_t g_unit_table_lock_b[];
extern "C" UnitHashNode** g_unit_table_buckets_b;
extern "C" uint64_t g_unit_table_size_b;

static void unit_emit_hash_table(UnitHashNode** buckets, uint64_t count, void* outBuf) {
    if (buckets == nullptr) {
        return;
    }
    UnitHashNode** end = buckets + count;
    for (UnitHashNode** slot = buckets; slot < end; ++slot) {
        for (UnitHashNode* node = *slot; node != nullptr; node = node->next) {
            sub_1405BDDD0(outBuf, node->payload->id, 1u);
        }
    }
}

extern "C" void unit_write_hash_tables_to_buffer(void* unused, void* outBuf) {
    (void)unused;
    sub_1404E1320(g_unit_table_lock_a);
    unit_emit_hash_table(g_unit_table_buckets_a, g_unit_table_size_a, outBuf);
    sub_1404E1360(g_unit_table_lock_a);

    sub_1404E0D10(g_unit_table_lock_b);
    unit_emit_hash_table(g_unit_table_buckets_b, g_unit_table_size_b, outBuf);
    sub_1404E0D40(g_unit_table_lock_b);
}
