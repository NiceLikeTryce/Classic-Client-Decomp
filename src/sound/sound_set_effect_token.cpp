#include "wow/sound.h"

namespace {

struct SoundTrackNode {
    uint8_t pad00[0x08];
    SoundTrackNode* next;
    void* resource;
    uint8_t pad18[0x08];
    uint64_t token;
    uint8_t pad28[0x04];
    uint32_t trackId;
    uint8_t pad30[0x14];
    uint8_t stateFlags;
};

} // namespace

// 0x142C8F5B0
extern uint8_t g_soundListLock_142C8F5B0[];
// 0x142BACE28
extern uint64_t g_soundListHead_142BACE28;

// 0x1404E1320
extern "C" void sub_1404E1320(void* lock);
// 0x1404E1360
extern "C" void sub_1404E1360(void* lock);
// 0x1405AC060
extern "C" uint32_t sub_1405AC060(void* resource);

// 0x141540040 (213B) - sound_claim_pending_track
extern "C" bool sub_141540040(uint32_t trackId, uint32_t* outError, uint32_t* outKey,
                              void** outResource, uint64_t* outToken) {
    *outError = 0;
    sub_1404E1320(g_soundListLock_142C8F5B0);

    uint64_t raw = g_soundListHead_142BACE28;
    SoundTrackNode* cur = ((raw & 1u) == 0 && raw != 0) ? reinterpret_cast<SoundTrackNode*>(raw) : nullptr;
    SoundTrackNode* found = nullptr;

    while (cur != nullptr && (reinterpret_cast<uint64_t>(cur) & 1u) == 0) {
        if (cur->trackId == trackId && (cur->stateFlags & 2u) != 0) {
            found = cur;
            *outKey = sub_1405AC060(cur->resource);
            *outResource = cur->resource;
            *outToken = cur->token;
            cur->stateFlags &= static_cast<uint8_t>(~2u);
            cur->token = 0;
            break;
        }
        cur = cur->next;
    }

    if (found == nullptr) {
        *outError = 0x24u;
    }
    sub_1404E1360(g_soundListLock_142C8F5B0);
    return found != nullptr;
}
