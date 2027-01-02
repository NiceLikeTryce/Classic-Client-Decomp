// 0x1418e6a40 (317B) - ui_copy_voice_audio_device_vector  [real=0x1418e6a40]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct VoiceAudioDeviceEntry {
    const char* idData;
    uint64_t idLen;
    uint8_t idTail[0x18];
    const char* nameData;
    uint64_t nameLen;
    uint8_t nameTail[0x18];
    uint8_t flagA;
    uint8_t flagB;
    uint8_t flagC;
    uint8_t pad53[5];
};

struct VoiceAudioDeviceVec {
    VoiceAudioDeviceEntry* data;
    uint64_t count;
    uint64_t capAndFlags;
    uint8_t valid;
};

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_140200210(void* dstStr, const char* src, uint64_t len);
}

namespace {

static_assert(offsetof(VoiceAudioDeviceEntry, nameData) == 0x28, "nameData offset");
static_assert(offsetof(VoiceAudioDeviceEntry, flagA) == 0x50, "flagA offset");
static_assert(sizeof(VoiceAudioDeviceEntry) == 0x58, "entry size");
static_assert(offsetof(VoiceAudioDeviceVec, valid) == 0x18, "valid offset");

constexpr const char kAllocTag[] = ".?AUVoiceAudioDevice@@";

inline uint32_t fnv1a_voice(const char* str) {
    uint32_t h = 0x811c9dc5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

void* ui_copy_voice_audio_device_vector(void* outPtr, const void* srcPtr) {
    auto* out = static_cast<VoiceAudioDeviceVec*>(outPtr);
    const auto* src = static_cast<const VoiceAudioDeviceVec*>(srcPtr);

    out->valid = 1u;
    out->data = nullptr;
    out->count = 0u;
    out->capAndFlags = 0u;

    const uint64_t count = src->count;
    auto* dst = static_cast<VoiceAudioDeviceEntry*>(
        sub_14020B0A0(count * sizeof(VoiceAudioDeviceEntry), 0x0bu, kAllocTag, -6, fnv1a_voice(kAllocTag)));
    out->data = dst;
    out->capAndFlags = count & 0x7FFFFFFFFFFFFFFFULL;

    for (uint64_t i = 0; i < count; ++i) {
        if (dst != nullptr) {
            const VoiceAudioDeviceEntry& s = src->data[i];
            sub_140200210(&dst->idData, s.idData, s.idLen);
            sub_140200210(&dst->nameData, s.nameData, s.nameLen);
            dst->flagA = s.flagA;
            dst->flagB = s.flagB;
            dst->flagC = s.flagC;
        }
        ++dst;
    }

    out->count = count;
    return out;
}
