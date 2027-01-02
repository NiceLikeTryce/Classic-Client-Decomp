#include "wow/player.h"

#include <cstdint>

extern "C" {
char g_va_1427bcda0; // 0x1427bcda0
char g_va_1427ba390; // 0x1427ba390

int32_t sub_1411E32A0(const uint16_t* a, const uint16_t* b, uint64_t len);
void* sub_14020B0A0(uint32_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
void sub_141195740(void* mover, uint32_t a2, uint8_t a3);
float sub_14085A9C0(uint32_t tableId, float arg);
}

namespace {

struct MoveRecord {
    uint32_t code;
    uint32_t zero;
    uint64_t dataLo;
    uint64_t dataHi;
    uint64_t tail;
    uint32_t tailFlags;
};

struct MoveOwner {
    uint8_t pad00[0xe8];
    MoveRecord* record;
};

struct PlayerLevelHolder {
    uint8_t pad00[0x1f33];
    uint8_t levelByte;
};

struct PlayerInfoWrap {
    uint8_t pad00[0x11eb8];
    PlayerLevelHolder* levelInfo;
};

struct AnimHeader {
    uint16_t count;
    uint16_t baseHi;
    uint32_t baseLo;
};

struct AnimMeta {
    uint8_t pad00[0x10];
    AnimHeader* header;
};

struct AnimContainer {
    uint8_t pad00[0x1a8];
    AnimMeta* meta;
};

struct AnimPlayer {
    uint8_t pad00[0x38];
    AnimContainer* container;
    uint8_t pad40[0x50];
    uint8_t* extraBase;
};

static uint32_t fnv1a_32(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(text); *p != 0; ++p) {
        hash ^= *p;
        hash *= 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x1411e2f10 (334B) - sub_1411E2F10
uint8_t sub_1411E2F10(const uint16_t* name, uint64_t nameLen, uint8_t hasDot,
                      const uint16_t* pattern, uint64_t patLen) {
    if (patLen == 7) {
        const auto* magic = reinterpret_cast<const uint16_t*>(&g_va_1427bcda0);
        bool matched = true;
        for (uint64_t i = 0; i < 7; ++i) {
            if (pattern[i] != magic[i]) {
                matched = false;
                break;
            }
        }
        if (matched && hasDot == 0) {
            for (uint64_t i = 0; i < nameLen; ++i) {
                if (name[i] == L'.') {
                    return 0;
                }
            }
            return 1;
        }
    } else if (patLen < 1) {
        return 0;
    }

    if (pattern[0] != L'.') {
        return 0;
    }
    for (uint64_t i = 0; i < patLen; ++i) {
        if (pattern[i] == L'*') {
            return 0;
        }
    }
    if (nameLen <= patLen) {
        return 0;
    }
    uint64_t offset = nameLen - patLen;
    return (sub_1411E32A0(name + offset, pattern, patLen) == 0) ? 1 : 0;
}

// 0x14118f490 (268B) - sub_14118F490
void sub_14118F490(void* ownerPtr, const void* dataPtr, uint32_t code) {
    auto* owner = static_cast<MoveOwner*>(ownerPtr);
    const auto* data = static_cast<const uint64_t*>(dataPtr);
    uint32_t hash = fnv1a_32(&g_va_1427ba390);
    auto* rec = static_cast<MoveRecord*>(
        sub_14020B0A0(0x28, 3, &g_va_1427ba390, hash, 0xce8, 0));
    rec->code = code;
    rec->zero = 0;
    rec->dataLo = data[0];
    rec->dataHi = data[1];
    rec->tail = 0;
    rec->tailFlags = 0;
    owner->record = rec;
    sub_141195740(owner, 0, 1);
}

// 0x141269b10 (284B) - sub_141269B10
int64_t sub_141269B10(void* playerPtr) {
    auto* player = static_cast<const PlayerInfoWrap*>(playerPtr);
    float val = static_cast<float>(player->levelInfo->levelByte);
    return static_cast<int64_t>(sub_14085A9C0(0x1a81, val));
}

// 0x141189a30 (256B) - sub_141189A30
uint8_t sub_141189A30(void* playerPtr, uint32_t idx, void** outEntry, void** outExtra) {
    auto* player = static_cast<AnimPlayer*>(playerPtr);
    AnimHeader* hdr = player->container->meta->header;
    if (idx >= hdr->count) {
        return 0;
    }
    uintptr_t base = (static_cast<uintptr_t>(hdr->baseHi) << 32) | static_cast<uintptr_t>(hdr->baseLo);
    *outEntry = reinterpret_cast<void*>(base + static_cast<uintptr_t>(idx) * 0x58 + 0x4c);
    *outExtra = player->extraBase + (static_cast<uintptr_t>(idx) << 6);
    return 1;
}
