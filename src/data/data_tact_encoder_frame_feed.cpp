#include "wow/data.h"

#include <cstdint>

struct TactFrameEncoder;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct FrameEntry {
    u32 encodedSize;
    u32 rawSize;
    u8 digest[16];
    u8 pad18[0x08];
    void* codec;
};

struct EncoderFrameState {
    u32 frameIdx;
    u32 pad04;
    u8* stagingBuf;
    u64 stagingCap;
    u64 stagingSize;
    u64 stagingOutPos;
    u64 rawReadPos;
    u64 frameOutPos;
    u8 md5Ctx[0x68];
    u64 lastOutDelta;
    FrameEntry* frames;
    u64 frameCount;
};

static u32 HashEncoderFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);       // 0x14020ACE0
extern void blz_free_14020a400(void* ptr);                                                                                                 // 0x14020B000
extern void tact_md5_init_140364a70(void* ctx);                                                                                            // 0x140365670
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                                                           // 0x1404FFE30
extern const void* tact_codec_hdr_ptr_14216a2b0(void* codec);                                                                              // 0x14216AEB0
extern std::uint64_t tact_codec_hdr_size_14216a2f0(void* codec);                                                                           // 0x14216AEF0
extern bool tact_codec_is_done_14216a320(void* codec);                                                                                     // 0x14216AF20
extern std::uint32_t tact_codec_step_14216a370(void* codec, const void* in, std::uint64_t* in_sz, void* out, std::uint64_t* out_sz);       // 0x14216AF70
extern void tact_blte_write_hdr_14218d140(TactFrameEncoder* enc);                                                                          // 0x14218DD40
extern void tact_md5_final_1422901a0(void* ctx, void* digest);                                                                             // 0x142290DA0
extern void tact_md5_digest_142290420(void* digest, const void* data, std::uint64_t len);                                                // 0x142291020
extern void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len);                                                     // 0x142291B30

// 0x14218DF10 (1137B) - Feed input bytes through BLTE encoder frames, computing per-frame MD5 digests
u32 TactEncoderFrameFeed(
    EncoderFrameState* enc,
    const u8* src,
    u64* inOutSrcLen,
    u8* dst,
    u64* inOutDstLen) {
    static const char kFileTag[] = "EncoderFrame.cpp";
    u64 srcAvail = *inOutSrcLen;
    const u64 dstLimit = *inOutDstLen;
    *inOutSrcLen = 0;
    *inOutDstLen = 0;

    u64 srcConsumed = 0;
    u64 dstWritten = 0;

    while (enc->frameIdx < enc->frameCount) {
        FrameEntry& frame = enc->frames[enc->frameIdx];
        const u64 hdrSize = tact_codec_hdr_size_14216a2f0(frame.codec);

        if (hdrSize != 0) {
            if (enc->rawReadPos == frame.rawSize && enc->stagingOutPos < enc->stagingSize &&
                tact_codec_is_done_14216a320(frame.codec)) {
                if (dstLimit == 0) {
                    break;
                }
                if (enc->stagingOutPos == 0) {
                    w92_memmove_1404ffe30(enc->stagingBuf, tact_codec_hdr_ptr_14216a2b0(frame.codec), hdrSize);
                    if (frame.encodedSize == 0) {
                        frame.encodedSize = static_cast<u32>(enc->stagingSize);
                        tact_md5_digest_142290420(frame.digest, enc->stagingBuf, enc->stagingSize);
                    }
                }
                const u64 remain = enc->stagingSize - enc->stagingOutPos;
                const u64 dstRoom = dstLimit - dstWritten;
                const u64 take = (remain < dstRoom) ? remain : dstRoom;
                w92_memmove_1404ffe30(dst, enc->stagingBuf + enc->stagingOutPos, take);
                enc->stagingOutPos += take;
                dstWritten += take;
                dst += take;
                if (enc->stagingOutPos < enc->stagingSize) {
                    break;
                }
                blz_free_14020a400(enc->stagingBuf);
                enc->stagingBuf = nullptr;
                enc->stagingCap = 0;
                enc->stagingSize = 0;
                enc->stagingOutPos = 0;
                enc->rawReadPos = 0;
                ++enc->frameIdx;
                continue;
            }

            if (enc->stagingBuf == nullptr) {
                const u32 hash = HashEncoderFileTag(kFileTag);
                enc->stagingSize = hdrSize;
                enc->stagingCap = hdrSize + frame.rawSize + 0x40u;
                enc->stagingBuf = reinterpret_cast<u8*>(
                    blz_alloc_tagged_14020a0e0(enc->stagingCap, 0x0B, kFileTag, hash, 0x224));
            } else if (enc->stagingSize == enc->stagingCap) {
                const u32 hash = HashEncoderFileTag(kFileTag);
                const u64 grown = (enc->stagingCap * 3u) >> 1;
                auto* newBuf = reinterpret_cast<u8*>(
                    blz_alloc_tagged_14020a0e0(grown, 0x0B, kFileTag, hash, 0x22A));
                w92_memmove_1404ffe30(newBuf, enc->stagingBuf, enc->stagingSize);
                blz_free_14020a400(enc->stagingBuf);
                enc->stagingBuf = newBuf;
                enc->stagingCap = grown;
            }

            const u64 rawRemain = frame.rawSize - enc->rawReadPos;
            u64 inStep = (rawRemain < srcAvail) ? rawRemain : srcAvail;
            u64 outStep = enc->stagingCap - enc->stagingSize;
            const u32 err = tact_codec_step_14216a370(
                frame.codec,
                src,
                &inStep,
                enc->stagingBuf + enc->stagingSize,
                &outStep);
            if (err != 0) {
                return err;
            }
            if (srcAvail == 0 && outStep == 0) {
                break;
            }
            src += inStep;
            srcAvail -= inStep;
            srcConsumed += inStep;
            enc->rawReadPos += inStep;
            enc->stagingSize += outStep;
            enc->lastOutDelta = outStep;
            continue;
        }

        if (enc->rawReadPos == frame.rawSize && tact_codec_is_done_14216a320(frame.codec)) {
            if (frame.encodedSize == 0) {
                frame.encodedSize = static_cast<u32>(enc->frameOutPos);
                tact_md5_final_1422901a0(enc->md5Ctx, frame.digest);
                tact_md5_init_140364a70(enc->md5Ctx);
            }
            enc->rawReadPos = 0;
            enc->frameOutPos = 0;
            ++enc->frameIdx;
            continue;
        }

        const u64 rawRemain = frame.rawSize - enc->rawReadPos;
        u64 inStep = (rawRemain < srcAvail) ? rawRemain : srcAvail;
        u64 outStep = dstLimit - dstWritten;
        const u32 err = tact_codec_step_14216a370(frame.codec, src, &inStep, dst, &outStep);
        if (err != 0) {
            return err;
        }
        tact_md5_update_142290f30(enc->md5Ctx, dst, outStep);
        src += inStep;
        srcAvail -= inStep;
        srcConsumed += inStep;
        enc->rawReadPos += inStep;
        dst += outStep;
        dstWritten += outStep;
        enc->frameOutPos += outStep;
        if ((enc->rawReadPos != frame.rawSize || inStep == 0) && outStep == 0) {
            break;
        }
    }

    if (enc->frameIdx == enc->frameCount) {
        tact_blte_write_hdr_14218d140(reinterpret_cast<TactFrameEncoder*>(enc));
    }
    *inOutSrcLen = srcConsumed;
    *inOutDstLen = dstWritten;
    return 0;
}
