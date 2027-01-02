// Real 1-to-1 C++ rebuilds of Battle.net embedded MP3/MPEG Layer III bitstream & filterbank routines:
//   0x141D2B0E0 (991B) - Mp3_ParseSideInfo
//   0x141D2B4C0 (808B) - Mp3_HybridSynthesis
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct Mp3BitReader {
    std::uint8_t  pad00[0x48A8];
    std::int32_t  bitOffset;      // +0x48A8
    std::uint8_t  pad48AC[0x04];
    std::uint8_t* ptr;            // +0x48B0
};
static_assert(offsetof(Mp3BitReader, bitOffset) == 0x48A8, "Mp3BitReader::bitOffset");
static_assert(offsetof(Mp3BitReader, ptr) == 0x48B0, "Mp3BitReader::ptr");

struct Mp3DecoderState {
    std::uint8_t  pad00[0x1F0];
    Mp3BitReader* bits; // +0x1F0
};

struct Mp3GranuleInfo {
    std::uint8_t    pad00[0x0C];
    std::uint32_t   part23Length;    // +0x0C
    std::uint32_t   bigValues;       // +0x10
    std::uint32_t   globalGain;      // +0x14
    std::uint32_t   blockType;       // +0x18
    std::uint32_t   mixedBlockFlag;  // +0x1C
    std::uint32_t   tableSelect[3];  // +0x20..+0x2B
    std::uint32_t   subblockGain[3]; // +0x2C..+0x37
    std::uint8_t    pad38[0x14];
    std::uint32_t   region0Count;    // +0x4C
    std::uint32_t   region1Count;    // +0x50
    std::uint8_t    pad54[0x04];
    std::uint32_t   preflag;         // +0x58
    std::uint32_t   scalefacScale;   // +0x5C
    const std::uint32_t* sfbTable[3];// +0x60..+0x77
    const std::uint32_t* baseGain;   // +0x78
    std::uint8_t    pad80[0x70];
};
static_assert(sizeof(Mp3GranuleInfo) == 0xF0, "Mp3GranuleInfo size");

struct Mp3SideInfo {
    std::uint32_t  mainDataBegin;  // +0x00
    std::uint32_t  privateBits;    // +0x04
    Mp3GranuleInfo gr[2];
};

struct Mp3FrameHeader {
    std::uint8_t pad00[0x10];
    std::int32_t blockType;     // +0x10
    std::int32_t mixedBlock;    // +0x14
    std::uint8_t pad18[0x28];
    std::int32_t bandLimit;     // +0x40
};

struct Mp3OverlapState {
    std::uint8_t pad00[0x2448];
    std::int32_t buf[2][2][32][18]; // +0x2448..+0x4847 (each channel ping-pong has 32*18 ints)
    std::uint8_t pad4848[0x70];
    std::int32_t toggle[2];         // +0x48B8
};
static_assert(offsetof(Mp3OverlapState, toggle) == 0x48B8, "Mp3OverlapState::toggle");

extern "C" std::uint32_t Mp3_ReadBitsLong(Mp3DecoderState* dec, std::int32_t n); // 0x141D2F8F0
extern "C" std::uint32_t Mp3_ReadBitsFast(Mp3DecoderState* dec, std::int32_t n); // 0x141D2F980
extern "C" void          Mp3_Imdct36(std::int32_t* out, std::int32_t* cur, std::int32_t* prev, const std::int32_t* win, std::int32_t* in); // 0x141D2C4C0
extern "C" void          Mp3_Imdct12(std::int32_t* out, std::int32_t* cur, std::int32_t* prev, const std::int32_t* win, std::int32_t* in); // 0x141D2BF40

extern "C" const std::uint32_t g_mp3GainBase[];
extern "C" const std::int32_t  g_mp3SfbBounds[];
extern "C" const std::int32_t  g_mp3WinLong[];
extern "C" const std::int32_t  g_mp3WinShort[];

static inline std::uint32_t Mp3Read1Bit(Mp3DecoderState* dec) {
    Mp3BitReader* br = dec->bits;
    std::uint8_t b = *br->ptr;
    std::uint8_t shifted = static_cast<std::uint8_t>(b << br->bitOffset);
    br->bitOffset += 1;
    br->ptr += (br->bitOffset >> 3);
    br->bitOffset &= 7;
    return shifted >> 7;
}

// 0x141D2B0E0 (991B)
int Mp3_ParseSideInfo(
    Mp3DecoderState* dec,
    Mp3SideInfo* side,
    int channels,
    int gainShift,
    int sampleRateIdx) {
    side->mainDataBegin = Mp3_ReadBitsLong(dec, 8);
    side->privateBits = (channels == 1) ? Mp3Read1Bit(dec) : Mp3_ReadBitsFast(dec, 2);

    for (int ch = 0; ch < channels; ++ch) {
        Mp3GranuleInfo* g = &side->gr[ch];
        g->part23Length = Mp3_ReadBitsLong(dec, 12);
        std::uint32_t bv = Mp3_ReadBitsFast(dec, 9);
        g->bigValues = bv;
        if (bv > 0x120) {
            return 0x13;
        }
        std::uint32_t gainIdx = Mp3_ReadBitsFast(dec, 8);
        const std::uint32_t* gainPtr = g_mp3GainBase - gainIdx;
        g->baseGain = gainShift ? (gainPtr + 2) : gainPtr;
        g->globalGain = Mp3_ReadBitsLong(dec, 9);

        if (Mp3Read1Bit(dec)) {
            g->blockType = Mp3_ReadBitsFast(dec, 2);
            g->mixedBlockFlag = Mp3Read1Bit(dec);
            g->tableSelect[0] = Mp3_ReadBitsFast(dec, 5);
            g->tableSelect[1] = Mp3_ReadBitsFast(dec, 5);
            g->tableSelect[2] = 0;
            for (int sb = 0; sb < 3; ++sb) {
                std::uint32_t sbg = Mp3_ReadBitsFast(dec, 3);
                g->sfbTable[sb] = g->baseGain + (sbg * 8);
            }
            if (g->blockType == 0) {
                return 0x13;
            }
            g->region0Count = (g->blockType == 2) ? 0x12u : ((sampleRateIdx == 8) ? 0x36u : 0x1Bu);
            g->region1Count = 0x120u;
        } else {
            g->tableSelect[0] = Mp3_ReadBitsFast(dec, 5);
            g->tableSelect[1] = Mp3_ReadBitsFast(dec, 5);
            g->tableSelect[2] = Mp3_ReadBitsFast(dec, 5);
            g->subblockGain[0] = Mp3_ReadBitsFast(dec, 4);
            std::uint32_t r0 = Mp3_ReadBitsFast(dec, 3);
            std::uint32_t r1 = Mp3_ReadBitsFast(dec, 3);
            const std::int32_t* sfb = g_mp3SfbBounds + sampleRateIdx * 18;
            g->region0Count = static_cast<std::uint32_t>(sfb[r0 + 1] >> 1);
            g->region1Count = static_cast<std::uint32_t>(sfb[r0 + r1 + 2] >> 1);
            g->blockType = 0;
            g->mixedBlockFlag = 0;
        }

        g->preflag = Mp3Read1Bit(dec);
        g->scalefacScale = Mp3Read1Bit(dec);
    }
    return 0;
}

// 0x141D2B4C0 (808B)
int Mp3_HybridSynthesis(
    Mp3DecoderState* dec,
    std::int32_t* outSamples,
    std::int32_t* inSamples,
    int channel,
    const Mp3FrameHeader* hdr) {
    auto* state = reinterpret_cast<Mp3OverlapState*>(dec->bits);
    const std::int32_t curIdx = state->toggle[channel];
    const std::int32_t nextIdx = 1 - curIdx;
    state->toggle[channel] = nextIdx;

    std::int32_t* curBuf = &state->buf[curIdx][channel][0][0];
    std::int32_t* nextBuf = &state->buf[nextIdx][channel][0][0];
    std::int32_t* outPtr = outSamples;
    std::int32_t* inPtr = inSamples;
    int sb = 0;

    if (hdr->mixedBlock != 0) {
        Mp3_Imdct36(outPtr, curBuf, nextBuf, g_mp3WinLong, inPtr);
        Mp3_Imdct36(outPtr + 18, curBuf + 18, nextBuf + 18, g_mp3WinLong + 18, inPtr + 1);
        curBuf += 36;
        nextBuf += 36;
        inPtr += 2;
        sb = 2;
    }

    if (hdr->blockType == 2) {
        for (; sb < hdr->bandLimit; sb += 2) {
            Mp3_Imdct12(outSamples + sb * 18, curBuf, nextBuf, g_mp3WinShort, inPtr);
            Mp3_Imdct12(outSamples + (sb + 1) * 18, curBuf + 18, nextBuf + 18, g_mp3WinShort + 18, inPtr + 1);
            curBuf += 36;
            nextBuf += 36;
            inPtr += 2;
        }
    } else {
        const std::int32_t* winA = g_mp3WinLong + hdr->blockType * 36;
        const std::int32_t* winB = winA + 18;
        for (; sb < hdr->bandLimit; sb += 2) {
            Mp3_Imdct36(outSamples + sb * 18, curBuf, nextBuf, winA, inPtr);
            Mp3_Imdct36(outSamples + (sb + 1) * 18, curBuf + 18, nextBuf + 18, winB, inPtr + 1);
            curBuf += 36;
            nextBuf += 36;
            inPtr += 2;
        }
    }

    for (; sb < 32; ++sb) {
        for (int i = 0; i < 18; ++i) {
            inPtr[i * 32] = curBuf[i];
            nextBuf[i] = 0;
        }
        curBuf += 18;
        nextBuf += 18;
        ++inPtr;
    }
    return 0;
}

} // namespace wow
