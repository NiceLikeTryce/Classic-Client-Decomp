#include "wow/unit.h"

#include <cstdint>

extern "C" void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags);

namespace {

static inline uint32_t fnv1a_alloc_tag(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x141369AC0 (100B) - unit_mem_alloc_141369AC0
extern "C" void* unit_mem_alloc_141369AC0(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".PEBVTransportAnimationRec_C@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 8u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

// 0x141369B30 (100B) - unit_mem_alloc_141369B30
extern "C" void* unit_mem_alloc_141369B30(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".PEBVTransportRotationRec_C@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 8u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

// 0x14139A310 (99B) - unit_mem_alloc_14139A310
extern "C" void* unit_mem_alloc_14139A310(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".?AVWOWGUID@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 16u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

// 0x141438570 (164B) - unit_mem_alloc_141438570
extern "C" void* unit_mem_alloc_141438570(void* /*allocator*/, uint64_t count) {
    static const char kSourceFile[] = ".PEAVCScriptClass@ScriptUtil@@";
    return sub_14020B0A0(static_cast<int32_t>(count * 8u), 11, kSourceFile, fnv1a_alloc_tag(kSourceFile), -6, 0);
}

// 0x1414A0CB0 (88B) - unit_mem_alloc_1414A0CB0
extern "C" void* unit_mem_alloc_1414A0CB0(uint32_t byteSize) {
    static const char kSourceFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ParticleSystem\\ParticleShared.cpp";
    return sub_14020B0A0(static_cast<int32_t>(byteSize), 21, kSourceFile, fnv1a_alloc_tag(kSourceFile), 64, 0);
}

// 0x1414BE6E0 (88B) - unit_mem_alloc_1414BE6E0
extern "C" void* unit_mem_alloc_1414BE6E0(uint32_t byteSize) {
    static const char kSourceFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\Texture.cpp";
    return sub_14020B0A0(static_cast<int32_t>(byteSize), 23, kSourceFile, fnv1a_alloc_tag(kSourceFile), 1734, 0);
}
