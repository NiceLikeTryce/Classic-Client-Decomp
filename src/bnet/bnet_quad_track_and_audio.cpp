#include "wow/bnet.h"

#include <cmath>
#include <cstdint>
#include <cstring>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
float BnetMat4_Determinant_141595440(const float mat[16]);
// 0x141595890
const float* BnetMat4_Invert_141595890(const float mat[16], float outMat[16], float det);
// 0x141A4E5F0
void BnetTrack_GetHasFlag_141A4E5F0(void* store, std::int32_t id, std::uint8_t* outHas);
// 0x141A4E5D0
void BnetTrack_GetValue_141A4E5D0(void* store, std::int32_t id, float* outVal);
// 0x141B9A3B0
void* BnetTrackMap_Emplace_141B9A3B0(void* map, const std::int32_t* idPtr);
// 0x141A52990
void BnetTrack_NotifyChanged_141A52990(void* store, std::int32_t id, std::uint8_t flag);
// 0x141BE7320
void BnetHashMap_Rehash_141BE7320(void* map, std::uint64_t bucketCount);
// 0x141BE5540
void BnetHashMap_MaybeGrow_141BE5540(void* map);
// 0x141DC6760
void BnetEntry_Construct_141DC6760(void* entry);
// 0x141DCA220
void BnetEntry_CopyFrom_141DCA220(void* dst, const void* src);
// 0x141D533D0
void AudioChan_TriggerNote_141D533D0(void* synth, void* voice, void* chan, std::uint32_t flags, std::uint64_t zero);
// 0x141C955E0
void AudioVoice_SetVolume_141C955E0(void* voice, float vol, std::uint32_t flags);
// 0x141C94720
void AudioVoice_SetPan_141C94720(void* voice, float pan, std::uint8_t flag);
// 0x141C939A0
void AudioVoice_SetFrequency_141C939A0(void* voice, float freq);
// 0x141C959F0
void AudioVoice_SetState_141C959F0(void* voice, std::uint32_t state);
// 0x141C81830
void AudioMixer_MarkDirty_141C81830(void* mixer, std::uint8_t a, std::uint32_t b);
// 0x140544720
double blz_pow_140544720(double base, double exp);

} // extern "C"

namespace {

std::uint32_t Fnv1aHashTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

std::uint64_t MixHash64(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

struct BnetCornerQuad {
    std::uint8_t pad00[0x60];
    float p0[3]; // 0x60
    float p1[3]; // 0x6C
    std::uint8_t pad78[0x0C];
    float p2[3]; // 0x84
    float p3[3]; // 0x90
};

struct BnetTrackMapNode {
    BnetTrackMapNode* next; // 0x00
    std::int32_t key;       // 0x08
    std::uint32_t pad0C;
    std::uint8_t pad10[0x0C];
    std::uint8_t state;     // 0x1C
};

struct BnetTrackEntry {
    float baseVal;     // 0x00
    float targetVal;   // 0x04
    float speedA;      // 0x08
    float speedB;      // 0x0C
    std::uint8_t flag; // 0x10
};

struct BnetTrackMap {
    std::uint64_t bucketCount; // 0x00
    BnetTrackMapNode** buckets;// 0x08
};

struct BnetTrackOwner {
    std::uint8_t pad00[0x348];
    void* store;         // 0x348
    std::uint8_t pad350[0x110];
    BnetTrackMap map;    // 0x460
};

struct BnetKeyNode64 {
    BnetKeyNode64* next; // 0x00
    std::uint64_t key;   // 0x08
    std::uint8_t payload[0x68]; // 0x10..0x77
};
static_assert(sizeof(BnetKeyNode64) == 0x78, "BnetKeyNode64 size");

struct BnetKeyMap64 {
    std::uint64_t bucketCount; // 0x00
    BnetKeyNode64** buckets;   // 0x08
    std::uint64_t size;        // 0x10
};

struct BnetKeyEntrySrc {
    std::uint8_t pad00[0x20];
    std::uint64_t key; // 0x20
};

struct AudioTrackChannel {
    std::uint8_t pad00[0x20];
    std::uint8_t voice[0x2B4]; // 0x20
    std::uint8_t dirtyFlags;   // 0x2D4
    std::uint8_t pad2D5[3];
    std::int32_t periodBase;   // 0x2D8
    std::int32_t volOffset;    // 0x2DC
    std::int32_t pan;          // 0x2E0
    std::int32_t volBase;      // 0x2E4
    std::int32_t periodOffset; // 0x2E8
    std::uint32_t pad2EC;
    std::uint32_t activeFlag;  // 0x2F0
    std::uint8_t pad2F4[0x14];
    std::int32_t envVol;       // 0x308
    std::uint8_t pad30C[0x3C];
    std::int32_t instVol;      // 0x348
};
static_assert(offsetof(AudioTrackChannel, dirtyFlags) == 0x2D4, "dirtyFlags offset");
static_assert(offsetof(AudioTrackChannel, envVol) == 0x308, "envVol offset");
static_assert(offsetof(AudioTrackChannel, instVol) == 0x348, "instVol offset");

struct AudioTrackSong {
    std::uint8_t pad00[0x28];
    void* mixer;               // 0x28
    std::uint8_t pad30[0xAB8];
    float panScale;            // 0xAE8
    std::uint32_t padAEC;
    std::int32_t masterVol;    // 0xAF0
    std::uint16_t padAF4;
    std::uint8_t songFlags;    // 0xAF6
};
static_assert(offsetof(AudioTrackSong, panScale) == 0xAE8, "panScale offset");
static_assert(offsetof(AudioTrackSong, masterVol) == 0xAF0, "masterVol offset");
static_assert(offsetof(AudioTrackSong, songFlags) == 0xAF6, "songFlags offset");

struct AudioTrackMix {
    std::uint8_t pad00[0x380];
    float globalGain; // 0x380
};

} // namespace

// 0x141B86370 (442B)
bool BnetQuad_BuildInverseBasis(const void* quadPtr, float outMat[16], bool includeOrigin) {
    const auto* q = reinterpret_cast<const BnetCornerQuad*>(quadPtr);
    std::memset(outMat, 0, sizeof(float) * 16u);

    outMat[0] = q->p2[0] - q->p0[0];
    outMat[1] = q->p2[1] - q->p0[1];
    outMat[2] = q->p2[2] - q->p0[2];

    outMat[4] = q->p1[0] - q->p0[0];
    outMat[5] = q->p1[1] - q->p0[1];
    outMat[6] = q->p1[2] - q->p0[2];

    outMat[8] = q->p3[0] - q->p0[0];
    outMat[9] = q->p3[1] - q->p0[1];
    outMat[10] = q->p3[2] - q->p0[2];

    outMat[15] = 1.0f;
    if (includeOrigin) {
        outMat[12] = q->p0[0];
        outMat[13] = q->p0[1];
        outMat[14] = q->p0[2];
    }

    float det = BnetMat4_Determinant_141595440(outMat);
    if (std::fabs(det) >= 1.0e-5f) {
        float tmp[16]{};
        const float* inv = BnetMat4_Invert_141595890(outMat, tmp, det);
        std::memcpy(outMat, inv, sizeof(float) * 16u);
        return true;
    }

    std::memset(outMat, 0, sizeof(float) * 16u);
    outMat[0] = 1.0f;
    outMat[5] = 1.0f;
    outMat[10] = 1.0f;
    outMat[15] = 1.0f;
    return false;
}

// 0x141B9F6C0 (437B)
void BnetTrack_SetToggleState(void* ownerPtr, std::int32_t id, std::uint8_t enable, float speed) {
    auto* owner = reinterpret_cast<BnetTrackOwner*>(ownerPtr);
    std::uint8_t hasFlag = 0u;
    float curVal = 0.0f;

    BnetTrack_GetHasFlag_141A4E5F0(owner->store, id, &hasFlag);
    BnetTrack_GetValue_141A4E5D0(owner->store, id, &curVal);

    if (enable != 0u) {
        if (hasFlag != 0u && std::fabs(curVal - 1.0f) < 1.0e-5f) {
            return;
        }
    } else {
        if (hasFlag == 0u || std::fabs(curVal) < 1.0e-5f) {
            return;
        }
    }

    bool notify = false;
    if (owner->map.buckets != nullptr) {
        std::uint64_t idx = MixHash64(static_cast<std::uint64_t>(static_cast<std::int64_t>(id))) & (owner->map.bucketCount - 1u);
        BnetTrackMapNode* node = owner->map.buckets[idx];
        while (node && node->key != id) {
            node = node->next;
        }
        if (node) {
            if (node->state == enable) {
                return;
            }
        } else {
            notify = true;
        }
    } else {
        notify = true;
    }

    auto* entry = reinterpret_cast<BnetTrackEntry*>(BnetTrackMap_Emplace_141B9A3B0(&owner->map, &id));
    entry->baseVal = curVal;
    entry->speedB = speed;
    entry->speedA = speed;
    entry->targetVal = (enable != 0u) ? 1.0f : 0.0f;
    entry->flag = enable;

    if (notify) {
        BnetTrack_NotifyChanged_141A52990(owner->store, id, 1u);
    }
}

// 0x141BD5DF0 (444B)
bool BnetKeyMap64_InsertUnique(void* mapPtr, const void* srcPtr) {
    auto* map = reinterpret_cast<BnetKeyMap64*>(mapPtr);
    const auto* src = reinterpret_cast<const BnetKeyEntrySrc*>(srcPtr);
    const std::uint64_t key = src->key;

    if (map->buckets == nullptr) {
        BnetHashMap_Rehash_141BE7320(map, map->bucketCount);
    } else {
        std::uint64_t idx = MixHash64(key) & (map->bucketCount - 1u);
        BnetKeyNode64* cur = map->buckets[idx];
        while (cur && cur->key != key) {
            cur = cur->next;
        }
        if (cur) {
            return false;
        }
    }

    std::uint64_t idx = MixHash64(key) & (map->bucketCount - 1u);
    BnetKeyNode64** slot = &map->buckets[idx];
    BnetKeyNode64* node = *slot;
    while (node && node->key != key) {
        node = node->next;
    }

    if (!node) {
        static const char kNodeTag[] = "BnetKeyNode64";
        node = reinterpret_cast<BnetKeyNode64*>(
            sub_14020B0A0(sizeof(BnetKeyNode64), 0x0B, kNodeTag, Fnv1aHashTag(kNodeTag), -6, 0));
        if (node) {
            node->next = *slot;
            node->key = key;
            BnetEntry_Construct_141DC6760(node->payload);
        }
        *slot = node;
        ++map->size;
        BnetHashMap_MaybeGrow_141BE5540(map);
    }

    BnetEntry_CopyFrom_141DCA220(node->payload, src);
    return true;
}

// 0x141D124E0 (451B)
std::uint32_t AudioTrack_ApplyChannelUpdates(void* songPtr, void* mixPtr, void* chanPtr, void* synthPtr) {
    auto* song = reinterpret_cast<AudioTrackSong*>(songPtr);
    auto* mix = reinterpret_cast<AudioTrackMix*>(mixPtr);
    auto* ch = reinterpret_cast<AudioTrackChannel*>(chanPtr);

    if (ch->periodBase + ch->periodOffset == 0) {
        ch->dirtyFlags &= static_cast<std::uint8_t>(~0x01u);
    }

    if ((ch->dirtyFlags & 0x08u) != 0u) {
        AudioChan_TriggerNote_141D533D0(song, synthPtr, ch, 0u, 0u);
    }
    if ((ch->dirtyFlags & 0x02u) != 0u) {
        float vol = static_cast<float>(ch->volBase + ch->volOffset);
        vol *= static_cast<float>(ch->envVol);
        vol *= static_cast<float>(ch->instVol);
        vol *= static_cast<float>(song->masterVol);
        vol *= 1.0f / 16777216.0f;
        vol *= mix->globalGain;
        AudioVoice_SetVolume_141C955E0(ch->voice, vol, 0u);
    }
    if ((ch->dirtyFlags & 0x04u) != 0u) {
        float pan = (static_cast<float>(ch->pan) - 128.0f) * song->panScale * (1.0f / 127.0f);
        AudioVoice_SetPan_141C94720(ch->voice, pan, 1u);
    }
    if ((ch->dirtyFlags & 0x01u) != 0u) {
        std::int32_t period = ch->periodBase + ch->periodOffset;
        if (period < 1) {
            period = 1;
        }
        std::int32_t freq = 0;
        if ((song->songFlags & 0x01u) != 0u) {
            double expVal = static_cast<double>((4608.0f - static_cast<float>(period)) * (1.0f / 768.0f));
            freq = static_cast<std::int32_t>(static_cast<float>(blz_pow_140544720(2.0, expVal)) * 8363.0f);
        } else {
            freq = static_cast<std::int32_t>(14317056u / static_cast<std::uint32_t>(period));
        }
        AudioVoice_SetFrequency_141C939A0(ch->voice, static_cast<float>(freq));
    }
    if ((ch->dirtyFlags & 0x20u) != 0u) {
        AudioVoice_SetState_141C959F0(ch->voice, 4u);
        AudioMixer_MarkDirty_141C81830(song->mixer, 1u, 0u);
        ch->activeFlag = 0u;
    }
    return 0u;
}
