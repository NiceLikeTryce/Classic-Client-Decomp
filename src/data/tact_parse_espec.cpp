#include "wow/tact_parse_espec.h"

#include <cstring>

namespace wow {

struct TactEspecSmallStr {
    char* data;
    uint64_t length;
    uint64_t capacityFlags;
    char inlineBuf[256];
};

extern void TactEspecSplitEntries(const char* input, int64_t* outMeta, const char*** outTokens, uint64_t* outCount);
extern void TactEspecFreeTokens(void* tokens);
extern void TactEspecReserveBlocks(TactEspecBlockVector* vec, uint64_t newCap);
extern uint64_t TactEspecParseU64(const TactEspecSmallStr* str, uint64_t* outEndPos, int32_t radix);
extern uint32_t TactEspecParseU32(const TactEspecSmallStr* str, uint64_t* outEndPos, int32_t radix);

namespace {

constexpr uint64_t kEspecInlineCap = 0x80000000000000FFULL;

void SetSmallStr(TactEspecSmallStr& dst, const char* src, uint64_t len) {
    dst.data = dst.inlineBuf;
    dst.capacityFlags = kEspecInlineCap;
    const uint64_t clamped = (len < sizeof(dst.inlineBuf)) ? len : (sizeof(dst.inlineBuf) - 1);
    if (clamped > 0) {
        std::memcpy(dst.inlineBuf, src, static_cast<size_t>(clamped));
    }
    dst.inlineBuf[clamped] = '\0';
    dst.length = clamped;
}

int64_t FindChar(const char* str, uint64_t len, char needle) {
    for (uint64_t i = 0; i < len; ++i) {
        if (str[i] == needle) {
            return static_cast<int64_t>(i);
        }
    }
    return -1;
}

int64_t FindSubstr3(const char* str, uint64_t len, const char needle[3]) {
    if (len < 3) {
        return -1;
    }
    for (uint64_t i = 0; i + 3 <= len; ++i) {
        if (str[i] == needle[0] && str[i + 1] == needle[1] && str[i + 2] == needle[2]) {
            return static_cast<int64_t>(i);
        }
    }
    return -1;
}

} // namespace

bool TactParseEncodingSpec(TactEspecBlockVector* outBlocks, const char* especStr) {
    TactEspecSmallStr inputCopy{};
    SetSmallStr(inputCopy, especStr, std::strlen(especStr));

    int64_t splitMeta = 0;
    const char** tokens = nullptr;
    uint64_t tokenCount = 0;
    TactEspecSplitEntries(inputCopy.data, &splitMeta, &tokens, &tokenCount);

    bool ok = true;
    for (uint64_t i = 0; i < tokenCount; ++i) {
        const char* rawToken = tokens[i];
        const uint64_t tokLen = std::strlen(rawToken);
        if (tokLen == 0) {
            ok = false;
            break;
        }

        const int64_t eqPos = FindChar(rawToken, tokLen, '=');
        if (eqPos < 0) {
            ok = false;
            break;
        }

        TactEspecSmallStr sizePart{};
        SetSmallStr(sizePart, rawToken, static_cast<uint64_t>(eqPos));

        TactEspecSmallStr specPart{};
        SetSmallStr(specPart, rawToken + eqPos + 1, tokLen - static_cast<uint64_t>(eqPos + 1));

        TactEspecSmallStr repeatPart{};
        SetSmallStr(repeatPart, "1", 1);

        const int64_t starPos = FindChar(sizePart.data, sizePart.length, '*');
        if (starPos >= 0) {
            SetSmallStr(repeatPart, sizePart.data + starPos + 1, sizePart.length - static_cast<uint64_t>(starPos + 1));
            sizePart.data[starPos] = '\0';
        }

        uint32_t sizeMultiplier = 1u;
        const int64_t kPos = FindChar(sizePart.data, sizePart.length, 'K');
        if (kPos >= 0) {
            sizeMultiplier = 1024u;
            sizePart.data[kPos] = '\0';
        }
        const int64_t mPos = FindChar(sizePart.data, sizePart.length, 'M');
        if (mPos >= 0) {
            sizeMultiplier = 0x100000u;
            if (kPos >= 0) {
                sizePart.data[kPos] = '\0';
            } else {
                sizePart.data[mPos] = '\0';
            }
        }

        uint64_t encKey = 0;
        const int64_t encPos = FindSubstr3(specPart.data, specPart.length, "e:{");
        if (encPos >= 0) {
            int64_t commaPos = -1;
            for (uint64_t j = static_cast<uint64_t>(encPos); j < specPart.length; ++j) {
                if (specPart.data[j] == ',') {
                    commaPos = static_cast<int64_t>(j);
                    break;
                }
            }
            if (commaPos < 0 || (commaPos - encPos) != 19) {
                ok = false;
                break;
            }

            const char* hexSrc = specPart.data + encPos + 3;
            uint64_t hexLen = specPart.length - static_cast<uint64_t>(encPos + 3);
            if (hexLen > 16) {
                hexLen = 16;
            }

            char swappedHex[17]{};
            for (int b = 0; b < 16; b += 2) {
                swappedHex[b] = hexSrc[14 - b];
                swappedHex[b + 1] = hexSrc[15 - b];
            }
            swappedHex[16] = '\0';

            TactEspecSmallStr keyStr{};
            SetSmallStr(keyStr, swappedHex, 16);
            uint64_t endPos = 0;
            encKey = TactEspecParseU64(&keyStr, &endPos, 16);
        }

        const uint64_t cap = outBlocks->capacityFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (outBlocks->count == cap) {
            TactEspecReserveBlocks(outBlocks, cap + 1);
        }

        TactEspecBlockEntry& dst = outBlocks->data[outBlocks->count++];
        dst.repeatCount = TactEspecParseU32(&repeatPart, nullptr, 10);
        dst.blockSizeBytes = sizeMultiplier * TactEspecParseU32(&sizePart, nullptr, 10);
        dst.encryptionKey = encKey;
    }

    if (tokens) {
        TactEspecFreeTokens(tokens);
    }
    return ok;
}

} // namespace wow
