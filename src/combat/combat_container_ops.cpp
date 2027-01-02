#include "wow/combat.h"
#include <cstdint>
#include <cstddef>
#include <atomic>

extern "C" {
extern const char g_alloc_tag_142C25948[];
extern const char g_buf_tag_142BE7068[];
extern const char g_tag_142C25B90[];
extern uint8_t* g_pool_142F41BD0;
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_1406CF160(void* obj);
void sub_14116E900(void* node);
void sub_1411F7040(uint32_t bucket, uint32_t index);
void* sub_14020B0A0(uint32_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
}

// 0x141111CA0 (44B) - combat_destroy_and_free_141111CA0
extern "C" void combat_destroy_and_free_141111CA0(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C25B90, 0xFFFFFFFEull);
}

// 0x14110B990 (100B) - combat_alloc_array_40b_14110B990
extern "C" void* combat_alloc_array_40b_14110B990(void* /*ctx*/, uint64_t count) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_alloc_tag_142C25948); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return sub_14020B0A0(static_cast<uint32_t>(count * 40ull), 0x0B, g_alloc_tag_142C25948, hash, -6, 0);
}

// 0x141115B10 (63B) - combat_free_pool_node_141115B10
extern "C" void combat_free_pool_node_141115B10(uint8_t* node) {
    uint8_t* pool = g_pool_142F41BD0;
    sub_14116E900(node);
    uint32_t tagOff = *reinterpret_cast<const uint32_t*>(pool + 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*reinterpret_cast<const uint32_t*>(pool + 0x28), index);
}

// 0x1410AD2E0 (53B) - combat_free_owned_buffer_1410AD2E0
extern "C" void combat_free_owned_buffer_1410AD2E0(uint8_t* vec) {
    if (*reinterpret_cast<const int64_t*>(vec + 0x18) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(vec + 0x08), g_buf_tag_142BE7068, 0xFFFFFFFAull);
        *reinterpret_cast<void**>(vec + 0x08) = nullptr;
    }
}
