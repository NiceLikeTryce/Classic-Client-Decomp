#include "wow/tinfl_decompress.h"

#include <cstring>

namespace wow {

namespace {

static constexpr uint32_t kTinflFlagParseZlibHeader = 1u;
static constexpr uint32_t kTinflFlagHasMoreInput = 2u;
static constexpr uint32_t kTinflFlagUsingNonWrappingOutBuf = 4u;
static constexpr uint32_t kTinflFlagComputeAdler32 = 8u;

static constexpr int32_t kTinflStatusBadParam = -3;
static constexpr int32_t kTinflStatusAdler32Mismatch = -2;
static constexpr int32_t kTinflStatusFailed = -1;
static constexpr int32_t kTinflStatusDone = 0;
static constexpr int32_t kTinflStatusNeedsMoreInput = 1;
static constexpr int32_t kTinflStatusHasMoreOutput = 2;

static constexpr uint32_t kLengthBase[31] = {
    3, 4, 5, 6, 7, 8, 9, 10, 11, 13, 15, 17, 19, 23, 27, 31,
    35, 43, 51, 59, 67, 83, 99, 115, 131, 163, 195, 227, 258, 0, 0
};
static constexpr uint32_t kLengthExtra[31] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2, 2, 2,
    3, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 0, 0, 0
};
static constexpr uint32_t kDistBase[32] = {
    1, 2, 3, 4, 5, 7, 9, 13, 17, 25, 33, 49, 65, 97, 129, 193,
    257, 385, 513, 769, 1025, 1537, 2049, 3073, 4097, 6145, 8193, 12289, 16385, 24577, 0, 0
};
static constexpr uint32_t kDistExtra[32] = {
    0, 0, 0, 0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6,
    7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 12, 13, 13, 0, 0
};
static constexpr uint8_t kLengthDezigzag[19] = {
    16, 17, 18, 0, 8, 7, 9, 6, 10, 5, 11, 4, 12, 3, 13, 2, 14, 1, 15
};
static constexpr uint32_t kMinTableSizes[3] = {257, 1, 4};
static constexpr uint8_t kTableSizeBits[3] = {5, 5, 4};
static constexpr uint8_t kRepeatExtraBits[3] = {2, 3, 7};
static constexpr uint8_t kRepeatBase[3] = {3, 3, 11};

static bool BuildHuffmanTable(TinflHuffTable* tbl, uint32_t tableSize) {
    uint32_t numSyms[16] = {};
    uint32_t nextCode[17] = {};
    std::memset(tbl->lookUp, 0, sizeof(tbl->lookUp));
    std::memset(tbl->tree, 0, sizeof(tbl->tree));

    for (uint32_t i = 0; i < tableSize; ++i) {
        ++numSyms[tbl->codeSize[i]];
    }

    uint32_t total = 0;
    uint32_t usedSyms = 0;
    for (uint32_t i = 1; i <= 15; ++i) {
        usedSyms += numSyms[i];
        total = (total + numSyms[i]) << 1;
        nextCode[i + 1] = total;
    }

    if (total != 65536u && usedSyms > 1u) {
        return false;
    }

    int32_t treeNext = -1;
    for (uint32_t sym = 0; sym < tableSize; ++sym) {
        uint32_t codeSize = tbl->codeSize[sym];
        if (codeSize == 0) {
            continue;
        }
        uint32_t code = nextCode[codeSize]++;
        uint32_t revCode = 0;
        for (uint32_t b = codeSize; b > 0; --b) {
            revCode = (revCode << 1) | (code & 1u);
            code >>= 1;
        }

        if (codeSize <= 10u) {
            int16_t entry = static_cast<int16_t>(sym | (codeSize << 9));
            uint32_t step = 1u << codeSize;
            for (uint32_t idx = revCode; idx < 1024u; idx += step) {
                tbl->lookUp[idx] = entry;
            }
        } else {
            uint32_t low = revCode & 1023u;
            int32_t cur = tbl->lookUp[low];
            if (cur == 0) {
                tbl->lookUp[low] = static_cast<int16_t>(treeNext);
                cur = treeNext;
                treeNext -= 2;
            }
            uint32_t shifted = revCode >> 9;
            for (uint32_t extra = codeSize - 11u; extra > 0; --extra) {
                shifted >>= 1;
                int32_t nodeIdx = ~cur + static_cast<int32_t>(shifted & 1u);
                cur = tbl->tree[nodeIdx];
                if (cur == 0) {
                    tbl->tree[nodeIdx] = static_cast<int16_t>(treeNext);
                    cur = treeNext;
                    treeNext -= 2;
                }
            }
            int32_t leafIdx = ~cur + static_cast<int32_t>((shifted >> 1) & 1u);
            tbl->tree[leafIdx] = static_cast<int16_t>(sym);
        }
    }
    return true;
}

static uint32_t UpdateAdler32(uint32_t adler, const uint8_t* ptr, size_t bufLen) {
    uint32_t s1 = adler & 0xFFFFu;
    uint32_t s2 = (adler >> 16) & 0xFFFFu;
    size_t blockLen = bufLen % 5552u;
    while (bufLen != 0) {
        size_t i = 0;
        for (; i + 7 < blockLen; i += 8, ptr += 8) {
            s1 += ptr[0]; s2 += s1;
            s1 += ptr[1]; s2 += s1;
            s1 += ptr[2]; s2 += s1;
            s1 += ptr[3]; s2 += s1;
            s1 += ptr[4]; s2 += s1;
            s1 += ptr[5]; s2 += s1;
            s1 += ptr[6]; s2 += s1;
            s1 += ptr[7]; s2 += s1;
        }
        for (; i < blockLen; ++i) {
            s1 += *ptr++;
            s2 += s1;
        }
        s1 %= 65521u;
        s2 %= 65521u;
        bufLen -= blockLen;
        blockLen = 5552u;
    }
    return (s2 << 16) + s1;
}

static inline int32_t DecodeSymbolFast(const TinflHuffTable& tbl, uint64_t& bitBuf, uint32_t& numBits) {
    int32_t sym = tbl.lookUp[bitBuf & 1023u];
    uint32_t codeLen = 0;
    if (sym < 0) {
        codeLen = 10u;
        do {
            sym = tbl.tree[~sym + static_cast<int32_t>((bitBuf >> codeLen++) & 1u)];
        } while (sym < 0);
    } else {
        codeLen = static_cast<uint32_t>(sym >> 9);
        sym &= 511;
    }
    bitBuf >>= codeLen;
    numBits -= codeLen;
    return sym;
}

} // namespace

int32_t TinflDecompressStream(
    TinflDecompressor* r,
    const uint8_t* inBufNext,
    size_t* inBufSize,
    uint8_t* outBufStart,
    uint8_t* outBufNext,
    size_t* outBufSize,
    uint32_t flags) {
    const uint8_t* inCur = inBufNext;
    const uint8_t* inEnd = inBufNext + *inBufSize;
    uint8_t* outCur = outBufNext;
    uint8_t* outEnd = outBufNext + *outBufSize;

    size_t outBufSizeMask = static_cast<size_t>(-1);
    size_t dictSize = 0;
    if ((flags & kTinflFlagUsingNonWrappingOutBuf) == 0) {
        dictSize = static_cast<size_t>(outCur - outBufStart) + *outBufSize;
        outBufSizeMask = dictSize - 1;
        if ((outBufSizeMask & dictSize) != 0) {
            *inBufSize = 0;
            *outBufSize = 0;
            return kTinflStatusBadParam;
        }
    }
    if (outCur < outBufStart) {
        *inBufSize = 0;
        *outBufSize = 0;
        return kTinflStatusBadParam;
    }

    uint32_t numBits = r->numBits;
    uint64_t bitBuf = r->bitBuf;
    uint32_t dist = r->dist;
    uint32_t counter = r->counter;
    uint32_t numExtra = r->numExtra;
    size_t distFromStart = r->distFromOutBufStart;
    int32_t status = kTinflStatusFailed;

    auto readByte = [&](uint8_t& outByte) -> bool {
        if (inCur < inEnd) {
            outByte = *inCur++;
            return true;
        }
        if ((flags & kTinflFlagHasMoreInput) != 0) {
            return false;
        }
        outByte = 0;
        return true;
    };

    auto needBits = [&](uint32_t n) -> bool {
        while (numBits < n) {
            uint8_t b = 0;
            if (!readByte(b)) {
                return false;
            }
            bitBuf |= static_cast<uint64_t>(b) << numBits;
            numBits += 8u;
        }
        return true;
    };

    auto refillForHuffman = [&](const TinflHuffTable& tbl) -> bool {
        if (numBits >= 15u) {
            return true;
        }
        if (inEnd - inCur >= 2) {
            bitBuf |= (static_cast<uint64_t>(inCur[0]) << numBits) |
                      (static_cast<uint64_t>(inCur[1]) << (numBits + 8u));
            inCur += 2;
            numBits += 16u;
            return true;
        }
        for (;;) {
            int32_t sym = tbl.lookUp[bitBuf & 1023u];
            if (sym < 0) {
                if (numBits > 10u) {
                    uint32_t bitIdx = 10u;
                    for (;;) {
                        sym = tbl.tree[~sym + static_cast<int32_t>((bitBuf >> bitIdx++) & 1u)];
                        if (sym >= 0) {
                            return true;
                        }
                        if (numBits < bitIdx + 1u) {
                            break;
                        }
                    }
                }
            } else {
                uint32_t len = static_cast<uint32_t>(sym >> 9);
                if (len != 0 && numBits >= len) {
                    return true;
                }
            }
            uint8_t b = 0;
            if (!readByte(b)) {
                return false;
            }
            bitBuf |= static_cast<uint64_t>(b) << numBits;
            numBits += 8u;
            if (numBits >= 15u) {
                return true;
            }
        }
    };

    // Initial state reset & optional zlib header parsing.
    if (r->state == 0) {
        numBits = 0;
        bitBuf = 0;
        dist = 0;
        counter = 0;
        numExtra = 0;
        r->zh0 = 0;
        r->zh1 = 0;
        r->checkAdler32 = 1u;
        r->zAdler32 = 1u;
        if ((flags & kTinflFlagParseZlibHeader) != 0) {
            r->state = 1u;
        } else {
            r->state = 3u;
        }
    }

    if (r->state == 1u) {
        uint8_t b0 = 0;
        if (!readByte(b0)) {
            status = kTinflStatusNeedsMoreInput;
            goto common_exit;
        }
        r->zh0 = b0;
        r->state = 2u;
    }

    if (r->state == 2u) {
        uint8_t b1 = 0;
        if (!readByte(b1)) {
            status = kTinflStatusNeedsMoreInput;
            goto common_exit;
        }
        r->zh1 = b1;
        bool badHeader = (((r->zh0 << 8) + r->zh1) % 31u != 0) ||
                         ((r->zh1 & 0x20u) != 0) ||
                         ((r->zh0 & 0x0Fu) != 8u);
        if ((flags & kTinflFlagUsingNonWrappingOutBuf) == 0) {
            size_t winSize = size_t(1) << ((r->zh0 >> 4) + 8u);
            if (winSize > 32768u || dictSize < winSize) {
                badHeader = true;
            }
        }
        if (badHeader) {
            r->state = 36u;
            status = kTinflStatusFailed;
            goto common_exit;
        }
        r->state = 3u;
    }

    // Main deflate block loop.
    for (;;) {
        if (r->state == 3u) {
            if (!needBits(3u)) {
                status = kTinflStatusNeedsMoreInput;
                goto common_exit;
            }
            r->finalFlag = static_cast<uint32_t>(bitBuf & 7u);
            bitBuf >>= 3;
            numBits -= 3u;
            r->blockType = r->finalFlag >> 1;

            if (r->blockType == 0u) {
                // Stored (uncompressed) block.
                uint32_t skip = numBits & 7u;
                bitBuf >>= skip;
                numBits &= ~7u;
                counter = 0;
                r->state = 6u;
            } else if (r->blockType == 1u) {
                // Fixed Huffman block.
                r->tableSizes[0] = 288u;
                r->tableSizes[1] = 32u;
                std::memset(r->tables[1].codeSize, 5, 32);
                std::memset(r->tables[0].codeSize, 8, 144);
                std::memset(r->tables[0].codeSize + 144, 9, 112);
                std::memset(r->tables[0].codeSize + 256, 7, 24);
                std::memset(r->tables[0].codeSize + 280, 8, 8);
                r->state = 22u;
            } else if (r->blockType == 2u) {
                // Dynamic Huffman block.
                counter = 0;
                r->state = 11u;
            } else {
                r->state = 10u;
                status = kTinflStatusFailed;
                goto common_exit;
            }
        }

        if (r->state == 6u || r->state == 7u) {
            while (counter < 4u) {
                if (numBits != 0) {
                    if (!needBits(8u)) {
                        r->state = 6u;
                        status = kTinflStatusNeedsMoreInput;
                        goto common_exit;
                    }
                    r->rawHeader[counter++] = static_cast<uint8_t>(bitBuf & 0xFFu);
                    bitBuf >>= 8;
                    numBits -= 8u;
                } else {
                    uint8_t b = 0;
                    if (!readByte(b)) {
                        r->state = 7u;
                        status = kTinflStatusNeedsMoreInput;
                        goto common_exit;
                    }
                    r->rawHeader[counter++] = b;
                }
            }
            uint16_t rawLen = static_cast<uint16_t>(r->rawHeader[0] | (r->rawHeader[1] << 8));
            uint16_t rawNlen = static_cast<uint16_t>(r->rawHeader[2] | (r->rawHeader[3] << 8));
            if (rawLen != static_cast<uint16_t>(rawNlen ^ 0xFFFFu)) {
                r->state = 39u;
                status = kTinflStatusFailed;
                goto common_exit;
            }
            counter = rawLen;
            r->state = 51u;
        }

        if (r->state == 51u || r->state == 52u || r->state == 9u || r->state == 38u) {
            while (counter != 0 && numBits != 0) {
                if (r->state != 52u) {
                    if (!needBits(8u)) {
                        r->state = 51u;
                        status = kTinflStatusNeedsMoreInput;
                        goto common_exit;
                    }
                    dist = static_cast<uint32_t>(bitBuf & 0xFFu);
                    bitBuf >>= 8;
                    numBits -= 8u;
                }
                if (outCur >= outEnd) {
                    r->state = 52u;
                    status = kTinflStatusHasMoreOutput;
                    goto common_exit;
                }
                *outCur++ = static_cast<uint8_t>(dist);
                --counter;
                r->state = 51u;
            }
            while (counter != 0) {
                if (outCur >= outEnd) {
                    r->state = 9u;
                    status = kTinflStatusHasMoreOutput;
                    goto common_exit;
                }
                if (inCur >= inEnd) {
                    if ((flags & kTinflFlagHasMoreInput) != 0) {
                        r->state = 38u;
                        status = kTinflStatusNeedsMoreInput;
                        goto common_exit;
                    }
                    r->state = 40u;
                    status = kTinflStatusFailed;
                    goto common_exit;
                }
                size_t availOut = static_cast<size_t>(outEnd - outCur);
                size_t availIn = static_cast<size_t>(inEnd - inCur);
                size_t n = (availOut < availIn) ? availOut : availIn;
                if (counter < n) {
                    n = counter;
                }
                std::memcpy(outCur, inCur, n);
                inCur += n;
                outCur += n;
                counter -= static_cast<uint32_t>(n);
            }
            r->state = 31u;
        }

        if (r->state == 11u) {
            while (counter < 3u) {
                if (!needBits(kTableSizeBits[counter])) {
                    status = kTinflStatusNeedsMoreInput;
                    goto common_exit;
                }
                uint32_t bitsNeeded = kTableSizeBits[counter];
                r->tableSizes[counter] = static_cast<uint32_t>(bitBuf & ((1u << bitsNeeded) - 1u)) +
                                         kMinTableSizes[counter];
                bitBuf >>= bitsNeeded;
                numBits -= bitsNeeded;
                ++counter;
            }
            std::memset(r->tables[2].codeSize, 0, sizeof(r->tables[2].codeSize));
            counter = 0;
            r->state = 14u;
        }

        if (r->state == 14u) {
            while (counter < r->tableSizes[2]) {
                if (!needBits(3u)) {
                    status = kTinflStatusNeedsMoreInput;
                    goto common_exit;
                }
                r->tables[2].codeSize[kLengthDezigzag[counter++]] = static_cast<uint8_t>(bitBuf & 7u);
                bitBuf >>= 3;
                numBits -= 3u;
            }
            r->tableSizes[2] = 19u;
            r->state = 22u;
        }

        if (r->state == 22u || r->state == 16u || r->state == 18u) {
            while (static_cast<int32_t>(r->blockType) >= 0) {
                if (r->state == 22u) {
                    if (!BuildHuffmanTable(&r->tables[r->blockType], r->tableSizes[r->blockType])) {
                        r->state = 35u;
                        status = kTinflStatusFailed;
                        goto common_exit;
                    }
                    if (r->blockType == 2u) {
                        counter = 0;
                        r->state = 16u;
                    }
                }
                if (r->blockType == 2u) {
                    uint32_t totalLens = r->tableSizes[0] + r->tableSizes[1];
                    while (counter < totalLens) {
                        if (r->state != 18u) {
                            if (!refillForHuffman(r->tables[2])) {
                                r->state = 16u;
                                status = kTinflStatusNeedsMoreInput;
                                goto common_exit;
                            }
                            dist = static_cast<uint32_t>(DecodeSymbolFast(r->tables[2], bitBuf, numBits));
                        }
                        if (dist < 16u) {
                            r->lenCodes[counter++] = static_cast<uint8_t>(dist);
                            r->state = 16u;
                        } else {
                            if (dist == 16u && counter == 0) {
                                r->state = 17u;
                                status = kTinflStatusFailed;
                                goto common_exit;
                            }
                            numExtra = kRepeatExtraBits[dist - 16u];
                            if (!needBits(numExtra)) {
                                r->state = 18u;
                                status = kTinflStatusNeedsMoreInput;
                                goto common_exit;
                            }
                            uint32_t rep = kRepeatBase[dist - 16u] +
                                           static_cast<uint32_t>(bitBuf & ((1u << numExtra) - 1u));
                            bitBuf >>= numExtra;
                            numBits -= numExtra;
                            uint8_t fillVal = (dist == 16u) ? r->lenCodes[counter - 1u] : 0u;
                            std::memset(r->lenCodes + counter, fillVal, rep);
                            counter += rep;
                            r->state = 16u;
                        }
                    }
                    if (counter != totalLens) {
                        r->state = 21u;
                        status = kTinflStatusFailed;
                        goto common_exit;
                    }
                    std::memcpy(r->tables[0].codeSize, r->lenCodes, r->tableSizes[0]);
                    std::memcpy(r->tables[1].codeSize, r->lenCodes + r->tableSizes[0], r->tableSizes[1]);
                }
                --r->blockType;
                r->state = 22u;
            }
            r->state = 23u;
        }

        // Huffman symbol decode loop (fast 2-literal path + match copy).
        while (r->state == 23u || r->state == 24u || r->state == 25u ||
               r->state == 26u || r->state == 27u || r->state == 53u) {
            if (r->state == 23u) {
                // Fast dual-literal loop when ample input and output space exist.
                while ((inEnd - inCur) >= 4 && (outEnd - outCur) >= 2) {
                    if (numBits < 30u) {
                        uint32_t word = 0;
                        std::memcpy(&word, inCur, 4);
                        inCur += 4;
                        bitBuf |= static_cast<uint64_t>(word) << numBits;
                        numBits += 32u;
                    }
                    int32_t sym = DecodeSymbolFast(r->tables[0], bitBuf, numBits);
                    if ((sym & 0x100) == 0) {
                        int32_t sym2 = DecodeSymbolFast(r->tables[0], bitBuf, numBits);
                        *outCur++ = static_cast<uint8_t>(sym);
                        if ((sym2 & 0x100) == 0) {
                            *outCur++ = static_cast<uint8_t>(sym2);
                            continue;
                        }
                        counter = static_cast<uint32_t>(sym2 & 511);
                        goto handle_len_or_eob;
                    }
                    counter = static_cast<uint32_t>(sym & 511);
                    goto handle_len_or_eob;
                }

                if (!refillForHuffman(r->tables[0])) {
                    r->state = 23u;
                    status = kTinflStatusNeedsMoreInput;
                    goto common_exit;
                }
                counter = static_cast<uint32_t>(DecodeSymbolFast(r->tables[0], bitBuf, numBits));
                if (counter < 256u) {
                    r->state = 24u;
                } else {
                    goto handle_len_or_eob;
                }
            }

            if (r->state == 24u) {
                if (outCur >= outEnd) {
                    status = kTinflStatusHasMoreOutput;
                    goto common_exit;
                }
                *outCur++ = static_cast<uint8_t>(counter);
                r->state = 23u;
                continue;
            }

        handle_len_or_eob:
            if (r->state == 23u) {
                if (counter == 256u) {
                    r->state = 31u;
                    break;
                }
                uint32_t lenIdx = counter - 257u;
                numExtra = kLengthExtra[lenIdx];
                counter = kLengthBase[lenIdx];
                r->state = 25u;
            }

            if (r->state == 25u) {
                if (numExtra != 0) {
                    if (!needBits(numExtra)) {
                        status = kTinflStatusNeedsMoreInput;
                        goto common_exit;
                    }
                    counter += static_cast<uint32_t>(bitBuf & ((1u << numExtra) - 1u));
                    bitBuf >>= numExtra;
                    numBits -= numExtra;
                }
                r->state = 26u;
            }

            if (r->state == 26u) {
                if (!refillForHuffman(r->tables[1])) {
                    status = kTinflStatusNeedsMoreInput;
                    goto common_exit;
                }
                int32_t distSym = DecodeSymbolFast(r->tables[1], bitBuf, numBits);
                numExtra = kDistExtra[distSym];
                dist = kDistBase[distSym];
                r->state = 27u;
            }

            if (r->state == 27u) {
                if (numExtra != 0) {
                    if (!needBits(numExtra)) {
                        status = kTinflStatusNeedsMoreInput;
                        goto common_exit;
                    }
                    dist += static_cast<uint32_t>(bitBuf & ((1u << numExtra) - 1u));
                    bitBuf >>= numExtra;
                    numBits -= numExtra;
                }
                distFromStart = static_cast<size_t>(outCur - outBufStart);
                if (dist > distFromStart && (flags & kTinflFlagUsingNonWrappingOutBuf) != 0) {
                    r->state = 37u;
                    status = kTinflStatusFailed;
                    goto common_exit;
                }

                uint8_t* src = outBufStart + ((distFromStart - dist) & outBufSizeMask);
                uint8_t* maxPtr = (outCur > src) ? outCur : src;
                if (maxPtr + counter <= outEnd) {
                    if (counter >= 9u && counter <= dist) {
                        uint8_t* fastEnd = src + (counter & ~7u);
                        while (src < fastEnd) {
                            std::memcpy(outCur, src, 8);
                            src += 8;
                            outCur += 8;
                        }
                        counter &= 7u;
                    }
                    while (counter >= 3u) {
                        outCur[0] = src[0];
                        outCur[1] = src[1];
                        outCur[2] = src[2];
                        src += 3;
                        outCur += 3;
                        counter -= 3u;
                    }
                    if (counter > 0u) {
                        outCur[0] = src[0];
                        if (counter > 1u) {
                            outCur[1] = src[1];
                        }
                        outCur += counter;
                    }
                    r->state = 23u;
                    continue;
                }
                r->state = 53u;
            }

            if (r->state == 53u) {
                while (counter != 0) {
                    if (outCur >= outEnd) {
                        status = kTinflStatusHasMoreOutput;
                        goto common_exit;
                    }
                    *outCur++ = outBufStart[(distFromStart - dist) & outBufSizeMask];
                    ++distFromStart;
                    --counter;
                }
                r->state = 23u;
            }
        }

        // End of block: check final bit.
        if (r->state == 31u) {
            if ((r->finalFlag & 1u) == 0) {
                r->state = 3u;
                continue;
            }
            if ((flags & kTinflFlagParseZlibHeader) != 0) {
                uint32_t skip = numBits & 7u;
                bitBuf >>= skip;
                numBits &= ~7u;
                counter = 0;
                r->state = 41u;
            } else {
                r->state = 34u;
                status = kTinflStatusDone;
                goto common_exit;
            }
        }

        if (r->state == 41u || r->state == 42u) {
            while (counter < 4u) {
                uint8_t b = 0;
                if (numBits != 0) {
                    if (!needBits(8u)) {
                        r->state = 41u;
                        status = kTinflStatusNeedsMoreInput;
                        goto common_exit;
                    }
                    b = static_cast<uint8_t>(bitBuf & 0xFFu);
                    bitBuf >>= 8;
                    numBits -= 8u;
                } else if (!readByte(b)) {
                    r->state = 42u;
                    status = kTinflStatusNeedsMoreInput;
                    goto common_exit;
                }
                r->zAdler32 = (r->zAdler32 << 8) | b;
                ++counter;
            }
            r->state = 34u;
            status = kTinflStatusDone;
            goto common_exit;
        }

        if (r->state == 34u) {
            status = kTinflStatusDone;
            goto common_exit;
        }

        status = kTinflStatusFailed;
        goto common_exit;
    }

common_exit:
    r->dist = dist;
    r->numExtra = numExtra;
    r->distFromOutBufStart = distFromStart;
    r->numBits = numBits;
    r->bitBuf = bitBuf;
    r->counter = counter;

    *inBufSize = static_cast<size_t>(inCur - inBufNext);
    size_t produced = static_cast<size_t>(outCur - outBufNext);
    *outBufSize = produced;

    if ((flags & (kTinflFlagParseZlibHeader | kTinflFlagComputeAdler32)) != 0 && status >= 0) {
        r->checkAdler32 = UpdateAdler32(r->checkAdler32, outBufNext, produced);
        if (status == kTinflStatusDone &&
            (flags & kTinflFlagParseZlibHeader) != 0 &&
            r->checkAdler32 != r->zAdler32) {
            return kTinflStatusAdler32Mismatch;
        }
    }
    return status;
}

} // namespace wow
