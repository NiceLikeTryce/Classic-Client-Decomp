#include "wow/core.h"
#include <cstdint>
#include <cstring>

struct CoreHash32Entry {
    std::uint8_t pad00[0x08];
    std::uint32_t key;
    std::uint8_t pad0C[0x14];
};
static_assert(sizeof(CoreHash32Entry) == 0x20, "CoreHash32Entry size");

struct CoreHash32Table {
    std::uint64_t bucketCount;
    CoreHash32Entry* buckets;
    std::uint64_t pad10;
    std::uint64_t hasTombstones;
};

struct CoreHash32Iter {
    const CoreHash32Table* table;
    CoreHash32Entry* entry;
    CoreHash32Entry* end;
};

struct CoreBlendSlot {
    std::uint32_t id;
    float weight;
};

struct CoreRangeBlock {
    std::uint8_t pad00[0x10];
    const std::int32_t* data;
    std::uint32_t count;
    std::uint8_t pad1C[0x0C];
    std::int32_t minKey;
    std::int32_t maxKey;
};
extern std::uint8_t g_coreBlendEnabled_142BDF640; // 0x142BDF640
extern const CoreRangeBlock* g_coreRangeBlocks_14316B3E0; // 0x14316B3E0
extern std::uint64_t g_coreRangeBlockCnt_14316B3E8; // 0x14316B3E8

// 0x1422AA7D0 (366B)
void CoreImg_DownsampleSquare_1422AA7D0(std::uint8_t* dst, const std::uint8_t* src, std::int32_t size, std::int32_t stride) {
    if (size <= 0) return;
    std::int32_t rowStep = size * stride * stride;
    std::int32_t rowBase = 0;
    for (std::int32_t y = 0; y < size; ++y) {
        std::int32_t srcIdx = rowBase;
        for (std::int32_t x = 0; x < size; ++x) {
            dst[x] = src[srcIdx];
            srcIdx += stride;
        }
        dst += size;
        rowBase += rowStep;
    }
}

// 0x142588810 (310B)
bool CoreBits_AllEqual_142588810(const std::uint8_t* bits, std::uint64_t startBit, std::uint64_t endBit, bool target) {
    if (endBit - startBit < 8u) {
        for (std::uint64_t i = startBit; i < endBit; ++i) {
            bool set = (bits[i >> 3] & (0x80 >> (i & 7u))) != 0;
            if (set != target) return false;
        }
        return true;
    }
    std::uint64_t firstByte = startBit >> 3;
    std::uint64_t lastByte = endBit >> 3;
    std::uint8_t leadMask = static_cast<std::uint8_t>(0xFF >> (startBit & 7u));
    std::uint8_t leadVal = bits[firstByte] & leadMask;
    if (target) {
        if (leadVal != leadMask) return false;
        for (std::uint64_t b = firstByte + 1u; b < lastByte; ++b) {
            if (bits[b] != 0xFFu) return false;
        }
        if ((endBit & 7u) != 0u) {
            std::uint8_t tailMask = static_cast<std::uint8_t>(0xFFu << (8u - (endBit & 7u)));
            if ((bits[lastByte] & tailMask) != tailMask) return false;
        }
    } else {
        if (leadVal != 0u) return false;
        for (std::uint64_t b = firstByte + 1u; b < lastByte; ++b) {
            if (bits[b] != 0u) return false;
        }
        if ((endBit & 7u) != 0u) {
            std::uint8_t tailMask = static_cast<std::uint8_t>(0xFFu << (8u - (endBit & 7u)));
            if ((bits[lastByte] & tailMask) != 0u) return false;
        }
    }
    return true;
}

// 0x142588430 (279B)
std::uint64_t CoreBits_FindFirst_142588430(const std::uint8_t* bits, std::uint64_t startBit, std::uint64_t endBit, bool target) {
    if (endBit - startBit < 8u) {
        for (std::uint64_t i = startBit; i < endBit; ++i) {
            bool set = (bits[i >> 3] & (0x80 >> (i & 7u))) != 0;
            if (set == target) return i;
        }
        return endBit;
    }
    if ((startBit & 7u) != 0u) {
        std::uint64_t aligned = (startBit | 7u) + 1u;
        std::uint64_t found = CoreBits_FindFirst_142588430(bits, startBit, aligned, target);
        if (found < aligned) return found;
        startBit = aligned;
    }
    std::uint64_t firstByte = startBit >> 3;
    std::uint64_t lastByte = endBit >> 3;
    std::uint8_t skipVal = target ? 0x00u : 0xFFu;
    for (std::uint64_t b = firstByte; b < lastByte; ++b) {
        if (bits[b] != skipVal) {
            return b * 8u + CoreBits_FindFirst_142588430(bits + b, 0u, 7u, target);
        }
    }
    if ((endBit & 7u) != 0u) {
        return lastByte * 8u + CoreBits_FindFirst_142588430(bits + lastByte, 0u, endBit & 7u, target);
    }
    return endBit;
}

// 0x1406BCA60 (260B)
void CoreColor_BlendOver_1406BCA60(const std::uint8_t* src, const std::uint8_t* dst, std::uint8_t* out) {
    std::uint8_t invDstA = static_cast<std::uint8_t>(~dst[3]);
    std::uint8_t outA = static_cast<std::uint8_t>(((invDstA * src[3] + 0x7Fu) >> 8) + dst[3]);
    out[3] = outA;
    if (outA == 0u) {
        out[0] = out[1] = out[2] = 0u;
        return;
    }
    std::uint64_t invOut = 0x10000u / outA;
    std::uint64_t dA = dst[3];
    std::uint64_t sA = src[3];
    std::uint64_t remA = 0xFFu - dA;
    for (int ch = 0; ch < 3; ++ch) {
        std::uint64_t num = remA * src[ch] * sA + ((static_cast<std::uint64_t>(dst[ch]) * dA) << 8);
        out[ch] = static_cast<std::uint8_t>((num * invOut) >> 24);
    }
}

// 0x1405BF4F0 (241B)
CoreHash32Iter* CoreHash32_Find_1405BF4F0(const CoreHash32Table* tbl, CoreHash32Iter* out, const CoreHash32Entry* key) {
    std::uint64_t h = 0xCBF29CE484222325ULL;
    const std::uint8_t* kb = reinterpret_cast<const std::uint8_t*>(&key->key);
    for (int i = 0; i < 4; ++i) {
        h ^= kb[i];
        h *= 0x100000001B3ULL;
    }
    std::uint64_t mask = tbl->bucketCount - 1u;
    std::uint64_t idx = h & mask;
    std::uint64_t step = 0;
    CoreHash32Entry* end = tbl->buckets + tbl->bucketCount;
    for (;;) {
        CoreHash32Entry* cur = tbl->buckets + idx;
        if (cur->key == 0u) {
            out->table = tbl;
            out->entry = end;
            out->end = end;
            return out;
        }
        bool tomb = (tbl->hasTombstones != 0 && cur->key == 0xFFFFFFFFu);
        if (!tomb && cur->key == key->key) {
            out->table = tbl;
            out->entry = cur;
            out->end = end;
            return out;
        }
        ++step;
        idx = (idx + step) & mask;
    }
}

// 0x1423A0AD0 (227B)
void CoreBlend_PushWeight_1423A0AD0(std::uint8_t* stateRaw, float rawWeight) {
    if (rawWeight <= 0.0f) return;
    auto* slots = reinterpret_cast<CoreBlendSlot*>(stateRaw);
    auto* count = reinterpret_cast<std::uint32_t*>(stateRaw + 0x100);
    float w = rawWeight * 0.03999999910593033f;
    if (w > 1.0f) w = 1.0f;
    if (g_coreBlendEnabled_142BDF640 == 0u) return;
    float keep = 1.0f - w;
    if (keep <= 0.0f) {
        *count = 0u;
    } else {
        for (std::uint32_t i = 0; i < *count; ++i) {
            if (i >= 32u) { *count = 32u; return; }
            slots[i].weight *= keep;
        }
    }
    if (w > 0.0f) {
        if (*count >= 32u) { *count = 32u; return; }
        slots[*count].id = 0x1167FDu;
        slots[*count].weight = w;
        ++(*count);
    }
}

// 0x1414EA710 (240B)
bool CoreRangeVec_FindKey_1414EA710(std::uint32_t key, const void** outBlock, const void** outItem) {
    const CoreRangeBlock* b = g_coreRangeBlocks_14316B3E0;
    const CoreRangeBlock* end = b + g_coreRangeBlockCnt_14316B3E8;
    std::int32_t sk = static_cast<std::int32_t>(key);
    for (; b != end; ++b) {
        if (sk < b->minKey || sk > b->maxKey) continue;
        const std::uint8_t* lo = reinterpret_cast<const std::uint8_t*>(b->data);
        const std::uint8_t* hi = lo + static_cast<std::size_t>(b->count) * 12u;
        const std::uint8_t* finish = hi;
        while (lo != hi) {
            std::ptrdiff_t mid = ((hi - lo) / 12) >> 1;
            const std::uint8_t* probe = lo + mid * 12;
            if (*reinterpret_cast<const std::int32_t*>(probe) < sk) lo = probe + 12;
            else hi = probe;
        }
        if (lo != finish && *reinterpret_cast<const std::int32_t*>(lo) == sk) {
            *outBlock = b;
            *outItem = lo;
            return true;
        }
    }
    return false;
}
