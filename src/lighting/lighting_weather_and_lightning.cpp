// Lighting weather pool allocation and lightning spell effect handle creation.
#include "wow/lighting.h"

#include <cstdint>

extern "C" {
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
void* lightning_lookup_spell_141a562c0(std::uint32_t spellId, std::uint32_t flags, std::uint8_t unused, std::uint8_t load);
}

namespace {

inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        hash = (hash ^ *p++) * 0x01000193u;
    }
    return hash;
}

extern "C" {
void* g_lightningEffectVtbl = nullptr;
}

struct LightningEffectNode {
    void* vtable;
    void* spellRecord;
    std::uint64_t flags;
};

} // namespace

// 0x141A97B80 (153B) - Allocate a tagged block from the MapWeather allocator tag
extern "C" void* lighting_weather_alloc_141a97b80(std::uint32_t size) {
    static const char* kWeatherSrc = "WoW/Source/WorldClient2/MapWeather.cpp";
    return w57a_AllocTagged(size, 0x27, kWeatherSrc, HashFnv1a32(kWeatherSrc), 0xE24, 0);
}

// 0x1414DC220 (150B) - Create a lightning effect wrapper for a spell visual record
extern "C" LightningEffectNode* lighting_create_lightning_node_1414dc220(std::uint32_t spellId) {
    void* spellRec = lightning_lookup_spell_141a562c0(spellId, 0, 0, 1);
    if (spellRec == nullptr) {
        return nullptr;
    }
    static const char* kLightningSrc = "Engine/Source/Services/Lightning.cpp";
    LightningEffectNode* node = static_cast<LightningEffectNode*>(
        w57a_AllocTagged(0x18, 1, kLightningSrc, HashFnv1a32(kLightningSrc), 0x790, 0));
    node->vtable = &g_lightningEffectVtbl;
    node->spellRecord = spellRec;
    node->flags = 0;
    return node;
}
