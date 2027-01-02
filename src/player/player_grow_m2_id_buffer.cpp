#include "wow/player.h"

namespace {

struct M2IdBufferOwner {
    uint8_t pad00[0xD6A0];
    uint64_t requiredCount;
    uint8_t padD6A8[0x08];
    void* buffer;
    uint32_t capacity;
};

} // namespace

// 0x14020A400
extern "C" void sub_14020A400(void* ptr);
// 0x14020A0E0
extern "C" void* sub_14020A0E0(size_t size, uint32_t align, const char* file, uint32_t line, uint32_t flags);

// 0x1411540e0 (199B) - player_grow_m2_id_buffer
extern "C" void sub_1411540E0(void* rawOwner) {
    auto* owner = static_cast<M2IdBufferOwner*>(rawOwner);
    if (owner->requiredCount <= static_cast<uint64_t>(owner->capacity)) {
        return;
    }
    sub_14020A400(owner->buffer);
    uint32_t cap = owner->capacity;
    if (cap == 0) {
        cap = 1u;
        owner->capacity = cap;
    }
    while (static_cast<uint64_t>(cap) < owner->requiredCount) {
        cap *= 2u;
    }
    owner->capacity = cap;

    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Scene.cpp";
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    size_t allocSize = (cap > 0x3FFFFFFFu) ? static_cast<size_t>(~0ULL) : static_cast<size_t>(cap) * 4u;
    owner->buffer = sub_14020A0E0(allocSize, 0x12u, kFile, hash, 0x123Au);
}
