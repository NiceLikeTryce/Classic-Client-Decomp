#include "wow/ui.h"

#include <cstdint>

extern void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);

namespace {

static inline uint32_t fnv1a_alloc_tag(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x14181FD90 (163B) - ui_mem_alloc_14181FD90
extern "C" void* ui_mem_alloc_14181FD90(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".?AUTradeSkillInfo@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 32u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

// 0x141A96F80 (88B) - ui_mem_alloc_141A96F80
extern "C" void* ui_mem_alloc_141A96F80(uint32_t byteSize) {
    static const char kSourceFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapWeather.cpp";
    return sub_14020B0A0(static_cast<int32_t>(byteSize), 39, kSourceFile, fnv1a_alloc_tag(kSourceFile), 3620, 0);
}

// 0x141B49BD0 (88B) - ui_mem_alloc_141B49BD0
extern "C" void* ui_mem_alloc_141B49BD0(uint32_t byteSize) {
    static const char kSourceFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapLoad.cpp";
    return sub_14020B0A0(static_cast<int32_t>(byteSize), 39, kSourceFile, fnv1a_alloc_tag(kSourceFile), 419, 0);
}

// 0x141B8D5D0 (100B) - ui_mem_alloc_141B8D5D0
extern "C" void* ui_mem_alloc_141B8D5D0(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".?AUDetailDoodad@CMapObjDetailDoodadLayer@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 8u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

// 0x141B8D640 (100B) - ui_mem_alloc_141B8D640
extern "C" void* ui_mem_alloc_141B8D640(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".?AUDetailDoodadLocRange@CMapObjDetailDoodadBatch@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 12u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}
