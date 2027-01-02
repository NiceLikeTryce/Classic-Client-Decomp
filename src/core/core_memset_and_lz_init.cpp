#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CoreLzHashState {
    std::uint32_t hashTable[0x8000];
    std::uint16_t distRing[0x10000];
    const std::uint8_t* cur;
    const std::uint8_t* winStart;
    const std::uint8_t* dictStart;
    const std::uint8_t* blockStart;
    std::uint32_t dictPos;
    std::uint32_t windowPos;
    std::uint32_t writePos;
};

struct CoreDecoderState {
    std::uint64_t streamHandle;
    std::uint64_t userContext;
    std::uint32_t flags;
    std::uint32_t outCap;
    std::uint32_t inCap;
    std::uint32_t mode;
    std::uint64_t curPos;
    std::uint64_t endPos;
    std::uint8_t* outCur;
    std::uint8_t* outBase;
    std::uint8_t* auxStart;
    std::uint8_t* auxCur;
    std::uint64_t limit;
    std::uint64_t state58;
    std::uint64_t state60;
    std::uint32_t state68;
    std::uint64_t state6C;
    std::uint64_t state74;
    std::uint64_t state7C;
    std::uint32_t state84;
    std::uint64_t arr88[4];
    std::uint32_t stateA8;
    std::uint32_t padAC;
    std::uint64_t arrB0[3];
    std::uint8_t padC8[0x8102];
    std::uint8_t scratch81CA[0x280];
    std::uint8_t pad844A[0xE60];
    std::uint8_t outBuf92AA[0x20000];
    std::uint8_t hash292AA[0x10000];
    std::uint8_t aux392AA[8];
};

// 0x142334EA0 (353B) - DC intra block prediction fill using mean of top row
void CoreIntra_FillDcBlock_142334EA0(std::uint8_t* dst, std::ptrdiff_t stride, int size, const std::uint8_t* top) {
    int sum = 0;
    for (int i = 0; i < size; ++i) {
        sum += top[i];
    }
    int dc = (sum + (size >> 1)) / size;
    for (int r = 0; r < size; ++r) {
        std::memset(dst, static_cast<std::uint8_t>(dc), static_cast<std::size_t>(size));
        dst += stride;
    }
}

// 0x14219F420 (301B) - LZ sliding window + hash table initializer
int CoreLz_InitWindow_14219F420(CoreLzHashState* state, const std::uint8_t* data, int len) {
    const std::uint32_t kWindow = 0x10000u;
    if (len > static_cast<int>(kWindow)) {
        data += (len - static_cast<int>(kWindow));
        len = static_cast<int>(kWindow);
    }
    std::memset(state->hashTable, 0, sizeof(state->hashTable));
    std::memset(state->distRing, 0xFF, sizeof(state->distRing));
    const std::uint8_t* winBase = data - kWindow;
    state->writePos = kWindow;
    state->winStart = winBase;
    state->dictStart = winBase;
    state->blockStart = data;
    state->cur = data;
    state->dictPos = kWindow;
    state->windowPos = kWindow;
    if (len >= 4) {
        std::uint32_t endIdx = static_cast<std::uint32_t>(len - 3) + kWindow;
        std::uint32_t pos = kWindow;
        while (pos < endIdx) {
            std::uint32_t raw4 = 0u;
            std::memcpy(&raw4, data + (pos - kWindow), sizeof(raw4));
            std::uint32_t h = (raw4 * 0x9E3779B1u) >> 17;
            std::uint32_t dist = pos - state->hashTable[h];
            if (dist > 0xFFFFu) dist = 0xFFFFu;
            state->distRing[pos & 0xFFFFu] = static_cast<std::uint16_t>(dist);
            state->hashTable[h] = pos;
            ++pos;
        }
        state->writePos = endIdx;
    }
    state->cur = data + len;
    return len;
}

// 0x141D879E0 (285B) - bitstream decoder state initializer
int CoreDecoder_Init_141D879E0(CoreDecoderState* self, std::uint64_t a, std::uint64_t b, std::uint32_t flags) {
    self->streamHandle = a;
    self->userContext = b;
    self->flags = flags;
    self->outCap = ((flags & 0xFFFu) + 2u) / 3u + 1u;
    self->mode = (flags >> 14) & 1u;
    self->inCap = (((flags >> 2) & 0x3FFu) + 2u) / 3u + 1u;
    if ((flags & (1u << 15)) == 0u) {
        std::memset(self->hash292AA, 0, sizeof(self->hash292AA));
    }
    self->curPos = 1ULL;
    self->endPos = 0ULL;
    self->outCur = self->outBuf92AA + 1;
    self->outBase = self->outBuf92AA;
    self->auxStart = self->aux392AA;
    self->auxCur = self->aux392AA;
    self->limit = 8ULL;
    self->state58 = 0ULL;
    self->state60 = 0ULL;
    self->state68 = 0u;
    self->state6C = 0ULL;
    self->state74 = 0ULL;
    self->state7C = 0ULL;
    self->state84 = 0u;
    std::memset(self->arr88, 0, sizeof(self->arr88));
    self->stateA8 = 0u;
    std::memset(self->arrB0, 0, sizeof(self->arrB0));
    std::memset(self->scratch81CA, 0, sizeof(self->scratch81CA));
    return 0;
}

// 0x140B43B30 (305B) - self-guarded 0xD8-byte payload copy
struct CoreCopyBoxD8 {
    std::uint8_t pad00[0x20];
    std::uint8_t body[0xD8];
};

bool CoreCopyBoxD8_Assign_140B43B30(CoreCopyBoxD8* dst, const CoreCopyBoxD8* src) {
    if (dst == src) {
        return false;
    }
    CoreCopyBoxD8 tmp;
    std::memcpy(tmp.body, src->body, sizeof(tmp.body));
    std::memcpy(dst->body, tmp.body, sizeof(dst->body));
    return true;
}
