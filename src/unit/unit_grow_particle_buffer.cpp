#include "wow/unit.h"

namespace {

struct ParticleGrowBuffer {
    uint32_t capacity;
    uint32_t pad04;
    void* data;
    uint32_t usedBytes;
};

static inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash = (hash ^ static_cast<uint8_t>(*text++)) * 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t alignment, const char* tag,
                               uint32_t line, uint32_t flags, uint32_t hash);
// 0x1404FF230
extern "C" void sub_1404FF230(void* dst, const void* src, size_t size);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x1414978c0 (219B) - unit_grow_particle_buffer
extern "C" bool sub_1414978C0(ParticleGrowBuffer* buffer, uint32_t minCapacity) {
    uint32_t oldCap = buffer->capacity;
    if (minCapacity <= oldCap) {
        return true;
    }

    uint32_t doubled = oldCap + oldCap;
    uint32_t newCap = ((doubled > minCapacity) ? oldCap : minCapacity) * 2u;
    if (newCap <= oldCap) {
        return false;
    }

    const char* fileTag = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ParticleSystem\\Particle";
    void* nextData = sub_14020B0A0(newCap, 0x15u, fileTag, 0xE22u, 0, HashFnv1a(fileTag));
    if (nextData == nullptr) {
        return false;
    }

    uint32_t copyBytes = (buffer->usedBytes < oldCap) ? buffer->usedBytes : oldCap;
    sub_1404FF230(nextData, buffer->data, copyBytes);
    sub_14020B190(buffer->data, fileTag, 0xE27, 0);
    buffer->data = nextData;
    buffer->capacity = newCap;
    return true;
}
