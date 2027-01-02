#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactRawStreamVtbl {
    void* pad0[8];
    std::uint64_t (__fastcall* getFlags)(void* self);
    void* pad1[2];
    std::uint64_t (__fastcall* getPos)(void* self);
    std::uint32_t (__fastcall* seek)(void* self, const std::uint64_t* pos, std::uint32_t origin);
};

struct TactRawStream {
    TactRawStreamVtbl* vtbl;
};

struct TactEncodedFile {
    std::uint8_t pad0[0x28];
    std::uint64_t openFlags;
    std::uint8_t pad30[0x18];
    std::uint64_t fileSize;
    std::uint8_t pad50[0x48];
    TactRawStream* rawStream;
    std::uint8_t padA0[0x10];
    std::uint8_t decoder[0x110];
    std::uint64_t logicalPos;
    std::uint8_t* rawBuf;
    std::uint8_t pad1D0[0x08];
    std::uint64_t rawAvail;
    std::uint64_t blockCount;
    std::uint64_t currentBlockIdx;
    std::uint64_t currentBlockSize;
    std::uint8_t blockValid;
    std::uint8_t pad1F9[0x07];
    std::uint8_t* decodedBuf;
    std::uint64_t decodedCap;
    std::uint64_t currentBlockOff;
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x14020B000
void blz_free_14020a400(void* ptr);
// 0x1404FFE30
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
// 0x142191230
std::uint32_t tact_dec_block_bounds_142191230(void* dec, std::uint64_t idx, std::uint64_t* outOff,
                                                std::uint64_t* outLen, std::uint64_t* outRawOff, std::uint64_t* outRawLen);
// 0x1421913A0
void tact_dec_find_block_1421913a0(void* dec, std::uint64_t pos, std::uint64_t* outBlockIdx);
// 0x142191D30
std::uint32_t tact_dec_process_142191130(void* dec, const void* src, std::uint64_t* inLen,
                                         std::uint64_t dst, std::uint64_t* outLen, std::uint32_t flags);
// 0x142192070
std::uint32_t tact_dec_seek_142191470(void* dec, std::uint64_t* encOff, std::uint64_t decOff, std::uint32_t flags);
// 0x142192660
void tact_dec_get_err_span_142191a60(void* dec, std::uint64_t* outOff, std::uint64_t* outLen);
// 0x1421B3700
std::uint32_t w93e_dec_read_raw_1421b3700(TactEncodedFile* f, std::uint64_t maxBytes, std::uint8_t allowMore);
// 0x1421B3D50
void w93e_dec_repair_1421b3d50(TactEncodedFile* f, std::uint64_t errOff, std::uint64_t avail);
// 0x142918DC0
extern const char g_tact_encfile_file_142918dc0[];
}

// 0x1421B4C10 (927B) - TactEncodedFileFillBlock
extern "C" std::uint32_t __fastcall TactEncodedFileFillBlock(TactEncodedFile* file) {
    TactRawStream* raw = file->rawStream;
    const std::uint64_t rawFlags = raw->vtbl->getFlags(raw);
    std::uint32_t verifyFlag = static_cast<std::uint32_t>((rawFlags >> 3) | (file->openFlags >> 3));

    if (file->blockCount == 0) {
        if (file->decodedBuf != nullptr) {
            return 0;
        }
        file->decodedCap = file->fileSize;
        std::uint8_t* next = static_cast<std::uint8_t*>(
            blz_alloc_tagged_14020a0e0(file->fileSize, 11, g_tact_encfile_file_142918dc0,
                                       fnv1a_tag(g_tact_encfile_file_142918dc0 + 1), 0x1CE));
        std::uint8_t* prev = file->decodedBuf;
        file->decodedBuf = next;
        if (prev != nullptr) {
            blz_free_14020a400(prev);
        }
        file->currentBlockOff = 0;
        file->currentBlockIdx = 0;
        file->currentBlockSize = file->fileSize;
    } else {
        std::uint64_t blockIdx = 0;
        tact_dec_find_block_1421913a0(file->decoder, file->logicalPos, &blockIdx);
        if (blockIdx == file->currentBlockIdx && file->decodedBuf != nullptr && file->blockValid != 0) {
            return 0;
        }

        std::uint64_t rawOff = 0;
        std::uint64_t rawLen = 0;
        std::uint64_t decOff = 0;
        std::uint64_t decLen = 0;
        tact_dec_block_bounds_142191230(file->decoder, blockIdx, &rawOff, &rawLen, &decOff, &decLen);
        if (file->decodedCap < decLen) {
            const std::uint64_t newCap = ((decLen * 5) >> 2) + 0x1000;
            file->decodedCap = newCap;
            std::uint8_t* next = static_cast<std::uint8_t*>(
                blz_alloc_tagged_14020a0e0(newCap, 11, g_tact_encfile_file_142918dc0,
                                           fnv1a_tag(g_tact_encfile_file_142918dc0 + 1), 0x1F4));
            std::uint8_t* prev = file->decodedBuf;
            file->decodedBuf = next;
            if (prev != nullptr) {
                blz_free_14020a400(prev);
            }
        }
        file->currentBlockSize = decLen;
        file->currentBlockIdx = blockIdx;
        file->blockValid = 0;
        file->currentBlockOff = decOff;
    }

    const std::uint32_t decFlags = ((~verifyFlag) & 1u) << 1;
    std::uint64_t encPos = 0;
    const std::uint32_t seekRc = tact_dec_seek_142191470(file->decoder, &encPos, file->currentBlockIdx, decFlags);
    if (seekRc != 0) {
        return seekRc;
    }

    if (raw->vtbl->getPos(raw) != file->rawAvail + encPos) {
        const std::uint32_t rawSeekRc = raw->vtbl->seek(raw, &encPos, 0);
        if (rawSeekRc != 0) {
            return rawSeekRc;
        }
        file->rawAvail = 0;
    }

    std::uint64_t decoded = 0;
    const std::uint64_t targetSize = file->currentBlockSize;
    std::uint8_t allowMore = 1;
    std::uint8_t* outBase = file->decodedBuf;
    while (decoded < targetSize) {
        const std::uint64_t remaining = targetSize - decoded;
        if (file->rawAvail == 0) {
            const std::uint32_t readRc = w93e_dec_read_raw_1421b3700(file, remaining + 0x400, allowMore);
            if (readRc != 0) {
                return readRc;
            }
            if (file->rawAvail == 0) {
                if (allowMore == 0 || (raw->vtbl->getFlags(raw) & 4u) != 0) {
                    return 6;
                }
                allowMore = 0;
                continue;
            }
        }

        std::uint64_t inConsumed = file->rawAvail;
        std::uint64_t outProduced = remaining;
        const std::uint32_t decRc = tact_dec_process_142191130(
            file->decoder, file->rawBuf, &inConsumed,
            reinterpret_cast<std::uint64_t>(outBase + decoded), &outProduced, decFlags);
        if (decRc != 0) {
            if (decRc == 0x10) {
                std::uint64_t errOff = 0;
                std::uint64_t errLen = 0;
                tact_dec_get_err_span_142191a60(file->decoder, &errOff, &errLen);
                w93e_dec_repair_1421b3d50(file, errOff, file->rawAvail);
            }
            return decRc;
        }

        w92_memmove_1404ffe30(file->rawBuf, file->rawBuf + inConsumed, file->rawAvail - inConsumed);
        file->rawAvail -= inConsumed;
        decoded += outProduced;
    }

    return 0;
}
