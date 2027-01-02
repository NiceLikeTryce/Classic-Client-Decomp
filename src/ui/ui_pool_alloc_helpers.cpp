#include "wow/ui.h"
#include <cstdint>
#include <cstddef>
#include <atomic>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

extern "C" {
extern uint8_t* g_pool_1432488D8;
extern uint8_t* g_pool_1432488E0;
extern uint8_t* g_pool_1432488E8;
extern uint8_t* g_pool_1432488F8;
extern uint8_t* g_pool_143248900;
extern uint8_t* g_pool_143248908;
extern uint8_t* g_pool_143248910;
extern uint8_t* g_pool_143248918;
extern uint8_t* g_pool_143248920;
extern uint8_t* g_pool_143248928;
extern uint8_t* g_pool_143248930;
extern uint8_t* g_pool_143248938;
extern uint8_t* g_pool_143248940;
extern uint8_t* g_pool_143248948;
extern uint8_t* g_pool_143248950;
extern uint8_t* g_pool_143248990;
extern uint8_t* g_pool_1432489A8;
uint8_t* sub_1411F6DE0(uint32_t bucket, uint32_t* outIndex, uint32_t flags);
void sub_141A83B80(void* node, void* slot);
void sub_141A84460(void* node, void* slot);
void sub_141A887F0(void* node, void* slot);
void sub_141A8EF90(void* node, void* slot);
void sub_141B05B50(void* node, void* slot);
void sub_141B05C30(void* node, void* slot);
void sub_141B0CE60(void* node, void* slot);
void sub_141B15540(void* node, void* slot);
void sub_141B1C450(void* node, void* slot);
void sub_141B26460(void* node, void* slot);
void sub_141B2B980(void* node, void* slot);
void sub_141B3BE10(void* node, void* slot);
void sub_141B3DCB0(void* node, void* slot);
void sub_141B51520(void* node, void* slot);
void sub_141B68FC0(void* node, void* slot);
void sub_141B69470(void* node, void* slot);
void sub_141B69770(void* node, void* slot);
}

// 0x141B05FF0 (96B) - ui_alloc_pool_node_141B05FF0
extern "C" void ui_alloc_pool_node_141B05FF0() {
    uint8_t* pool = g_pool_1432488F8;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B3BE10(slot, slot);
    } else {
        sub_141B3BE10(nullptr, nullptr);
    }
}

// 0x141B06050 (96B) - ui_alloc_pool_node_141B06050
extern "C" void ui_alloc_pool_node_141B06050() {
    uint8_t* pool = g_pool_143248900;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B3DCB0(slot, slot);
    } else {
        sub_141B3DCB0(nullptr, nullptr);
    }
}

// 0x141B063D0 (96B) - ui_alloc_pool_node_141B063D0
extern "C" void ui_alloc_pool_node_141B063D0() {
    uint8_t* pool = g_pool_143248908;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B15540(slot, slot);
    } else {
        sub_141B15540(nullptr, nullptr);
    }
}

// 0x141B06430 (96B) - ui_alloc_pool_node_141B06430
extern "C" void ui_alloc_pool_node_141B06430() {
    uint8_t* pool = g_pool_143248920;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141A83B80(slot, slot);
    } else {
        sub_141A83B80(nullptr, nullptr);
    }
}

// 0x141B06490 (96B) - ui_alloc_pool_node_141B06490
extern "C" void ui_alloc_pool_node_141B06490() {
    uint8_t* pool = g_pool_143248950;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B51520(slot, slot);
    } else {
        sub_141B51520(nullptr, nullptr);
    }
}

// 0x141B064F0 (96B) - ui_alloc_pool_node_141B064F0
extern "C" void ui_alloc_pool_node_141B064F0() {
    uint8_t* pool = g_pool_143248928;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B2B980(slot, slot);
    } else {
        sub_141B2B980(nullptr, nullptr);
    }
}

// 0x141B06550 (96B) - ui_alloc_pool_node_141B06550
extern "C" void ui_alloc_pool_node_141B06550() {
    uint8_t* pool = g_pool_143248938;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141A84460(slot, slot);
    } else {
        sub_141A84460(nullptr, nullptr);
    }
}

// 0x141B065B0 (96B) - ui_alloc_pool_node_141B065B0
extern "C" void ui_alloc_pool_node_141B065B0() {
    uint8_t* pool = g_pool_1432488E8;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141A887F0(slot, slot);
    } else {
        sub_141A887F0(nullptr, nullptr);
    }
}

// 0x141B06610 (96B) - ui_alloc_pool_node_141B06610
extern "C" void ui_alloc_pool_node_141B06610() {
    uint8_t* pool = g_pool_1432488E0;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B1C450(slot, slot);
    } else {
        sub_141B1C450(nullptr, nullptr);
    }
}

// 0x141B06670 (96B) - ui_alloc_pool_node_141B06670
extern "C" void ui_alloc_pool_node_141B06670() {
    uint8_t* pool = g_pool_143248940;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B26460(slot, slot);
    } else {
        sub_141B26460(nullptr, nullptr);
    }
}

// 0x141B066D0 (96B) - ui_alloc_pool_node_141B066D0
extern "C" void ui_alloc_pool_node_141B066D0() {
    uint8_t* pool = g_pool_143248948;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141A8EF90(slot, slot);
    } else {
        sub_141A8EF90(nullptr, nullptr);
    }
}

// 0x141B06880 (96B) - ui_alloc_pool_node_141B06880
extern "C" void ui_alloc_pool_node_141B06880() {
    uint8_t* pool = g_pool_143248990;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B05C30(slot, slot);
    } else {
        sub_141B05C30(nullptr, nullptr);
    }
}

// 0x141B06DD0 (96B) - ui_alloc_pool_node_141B06DD0
extern "C" void ui_alloc_pool_node_141B06DD0() {
    uint8_t* pool = g_pool_143248910;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B0CE60(slot, slot);
    } else {
        sub_141B0CE60(nullptr, nullptr);
    }
}

// 0x141B06E30 (96B) - ui_alloc_pool_node_141B06E30
extern "C" void ui_alloc_pool_node_141B06E30() {
    uint8_t* pool = g_pool_143248918;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B68FC0(slot, slot);
    } else {
        sub_141B68FC0(nullptr, nullptr);
    }
}

// 0x141B06E90 (96B) - ui_alloc_pool_node_141B06E90
extern "C" void ui_alloc_pool_node_141B06E90() {
    uint8_t* pool = g_pool_1432489A8;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B69470(slot, slot);
    } else {
        sub_141B69470(nullptr, nullptr);
    }
}

// 0x141B06EF0 (96B) - ui_alloc_pool_node_141B06EF0
extern "C" void ui_alloc_pool_node_141B06EF0() {
    uint8_t* pool = g_pool_143248930;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B69770(slot, slot);
    } else {
        sub_141B69770(nullptr, nullptr);
    }
}

// 0x141B06F50 (96B) - ui_alloc_pool_node_141B06F50
extern "C" void ui_alloc_pool_node_141B06F50() {
    uint8_t* pool = g_pool_1432488D8;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*memberPtr<const uint32_t*>(pool, 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141B05B50(slot, slot);
    } else {
        sub_141B05B50(nullptr, nullptr);
    }
}
