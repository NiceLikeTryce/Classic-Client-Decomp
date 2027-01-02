#include "wow/player.h"

namespace {

struct ModelEntityFlags {
    uint8_t pad00[0x10];
    uint64_t guidLow;   // 0x10
    uint64_t guidHigh;  // 0x18
    uint8_t pad20[0x38];
    uint32_t flagsA;    // 0x58
    uint32_t flagsB;    // 0x5C
    uint8_t pad60[0x80];
    void* attachment;   // 0xE0
};

struct NormalizedGuid {
    uint64_t low;
    uint64_t high;
};

} // namespace

// 0x14118ED50
extern "C" void sub_14118ED50(void* dst, const void* src);
// 0x141195A90
extern "C" bool sub_141195A90(void* attachment, uint32_t entryId);
// 0x141195740
extern "C" void sub_141195740(void* state, uint32_t a, uint8_t b);

// 0x14118ef50 (227B) - player_refresh_model_attachment
extern "C" void sub_14118EF50(ModelEntityFlags* entity) {
    if (entity->attachment == nullptr) {
        return;
    }
    if ((entity->flagsA & 0x80400u) != 0) {
        return;
    }
    if (((entity->flagsB >> 11) & 1u) != 0) {
        return;
    }

    uint32_t typeTag = static_cast<uint32_t>(entity->guidHigh >> 58);
    uint32_t entryId = 0;
    if (typeTag == 6u) {
        NormalizedGuid norm = {};
        NormalizedGuid empty = {};
        sub_14118ED50(&norm, &empty);
        entryId = static_cast<uint32_t>((norm.high >> 38) & 0xFFFFFu);
    } else if (typeTag == 9u || typeTag == 2u) {
        return;
    }

    if (sub_141195A90(entity->attachment, entryId)) {
        sub_141195740(entity, 0, true);
    }
}
