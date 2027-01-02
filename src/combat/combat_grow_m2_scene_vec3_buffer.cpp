// 0x141154010 (197B) - Combat_GrowM2SceneVec3Buffer  [real=0x141154010]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

namespace {

struct CombatM2SceneVec3Host {
    uint8_t pad00[0xD6C0];
    void* buffer;
    uint8_t padD6C8[0x08];
    uint32_t capacity;
};
static_assert(offsetof(CombatM2SceneVec3Host, buffer) == 0xD6C0, "buffer offset");
static_assert(offsetof(CombatM2SceneVec3Host, capacity) == 0xD6D0, "capacity offset");

extern "C" {
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

static uint32_t HashFnv1a(const char* text) {
    uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

}  // namespace

void Combat_GrowM2SceneVec3Buffer(CombatM2SceneVec3Host* host, uint32_t minCapacity) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Scene.cpp";
    uint32_t cap = host->capacity;
    if (cap != 0) {
        sub_14020B190(host->buffer, file, 0x1245, 0u);
        cap = host->capacity;
    } else {
        cap = 1u;
        host->capacity = 1u;
    }

    while (cap < minCapacity) {
        cap *= 2u;
    }
    host->capacity = cap;

    uint32_t hash = HashFnv1a(file);
    (void)hash;

    host->buffer = sub_14020B0A0(
        static_cast<size_t>(cap) * 12u,
        0x12u,
        file,
        0x1250,
        0u);
}
