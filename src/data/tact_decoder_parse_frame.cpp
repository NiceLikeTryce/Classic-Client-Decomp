// Build-Packages/tact_core/1.18.1.18/source/Decoder.cpp
// Rebuilt 1-to-1 from 0x1421928B0 (1,669B)

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct TactDecLogBuf {
    void* sink;
    const char* fmt;
    char* cursor;
    u64 capacity;
    u64 flags;
    i32 level;
    i32 pad2C;
    void* extra;
    char inlineBuf[512];
};

struct TactFrameTable {
    u8 pad00[0x58];
    u8 nestedFlag; // +0x58
};

struct TactCryptDecNode {
    u8 opaque[1];
};

struct TactRawFrameNode {
    i32 kind;      // +0x00
    u8 pad04[0x5C];
    u64 aux;       // +0x60
    u8 errorFlag;  // +0x68
};

struct TactBsPatchDecoder {
    u8 pad00[0x18];
    u64 pendingBytes;  // +0x18
    u32 lastError;     // +0x20
    u8 pad24[0x1C];
    u32 state;         // +0x40 (0=idle, 1=blte, 2=raw, 3=crypt)
    u32 pad44;
    void* activeFrame; // +0x48
    u8 pad50;
    u8 keyBody[23];    // +0x51
    u64 keyLen;        // +0x68
    u64 expectedEnc;   // +0x70
    u64 expectedDec;   // +0x78
    u8 hashEnabled;    // +0x80
    u8 pad81;
    u8 skipMd5Update;  // +0x82
    u8 pad83;
    u8 verifyFlag;     // +0x84
    u8 pad85;
    u8 hashActive;     // +0x86
    u8 pad87;
    u8 md5Ctx[0x58];   // +0x88
    u64 hashedBytes;   // +0xE0
    u64 auxA;          // +0xE8
    u64 auxB;          // +0xF0
    u64 cryptCb;       // +0xF8
};

} // namespace wow

extern "C" {
void tact_md5_init_140364a70(void* ctx); // 0x140365670
void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len); // 0x142291B30
void w57b_LogBegin(wow::TactDecLogBuf* buf, const char* fmt, wow::i32 level); // 0x1403E0430
void w57b_LogEnd(wow::TactDecLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(wow::TactDecLogBuf* buf); // 0x1403DEBD0
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void tact_log_key_1421cd220(wow::TactDecLogBuf* log, const void* key); // 0x1421CDE20
wow::u8 w94a_dec_fin_hash_142193810(void* dec); // 0x142193810
void tact_frame_release_node_1421a2c60(wow::TactFrameTable** slot, wow::TactFrameTable* node); // 0x1421A3860
wow::u32 w94a_blte_codec_new_1421a3cb0(wow::TactFrameTable** out, const wow::u8* buf, wow::u64 len, wow::u64* hdrSz, wow::u64* needSz, wow::u64 auxA, wow::u64 auxB); // 0x1421A3CB0
void tact_frame_set_flag_1421a3680(wow::TactFrameTable* tbl); // 0x1421A4280
std::uint64_t tact_frame_dec_total_1421a3da0(wow::TactFrameTable* tbl); // 0x1421A49A0
std::uint64_t tact_frame_enc_total_1421a3f00(wow::TactFrameTable* tbl); // 0x1421A4B00
bool tact_frame_is_single_1421a44b0(wow::TactFrameTable* tbl); // 0x1421A50B0
void tact_frame_set_verify_1421a4ea0(wow::TactFrameTable* tbl, std::uint8_t flag); // 0x1421A5AA0
void* tact_simple_alloc_1421a5b80(std::size_t size); // 0x1421A6780
void* tact_null_codec_get_1421a6760(); // 0x1421A7360
void tact_crypt_dec_release_1421a6b20(wow::TactCryptDecNode** slot); // 0x1421A7720
wow::u32 w94a_enc_codec_new_1421a7860(wow::TactCryptDecNode** out, const wow::u8* buf, wow::u64 len, wow::u64* hdrSz, wow::u64* needSz, wow::u64 auxA, wow::u64 auxB); // 0x1421A7860
void tact_crypt_dec_set_flag_1421a7130(wow::TactCryptDecNode* node); // 0x1421A7D30
void tact_crypt_dec_set_cb_1421a77e0(wow::TactCryptDecNode* node, std::uint64_t cb); // 0x1421A83E0
void tact_crypt_dec_set_verify_1421a7810(wow::TactCryptDecNode* node, std::uint8_t flag); // 0x1421A8410
}

namespace wow {

static void tact_dec_log_key_err(const TactBsPatchDecoder* dec, const char* fmt, i32 line) {
    u8 keyCopy[24] = {};
    keyCopy[0] = static_cast<u8>(dec->keyLen);
    w92_memmove_1404ffe30(keyCopy + 1, dec->keyBody, dec->keyLen);
    TactDecLogBuf log = {};
    log.fmt = fmt;
    log.cursor = log.inlineBuf;
    log.capacity = 0x200;
    log.level = 3;
    w57b_LogBegin(&log, "Decoder.cpp", line);
    tact_log_key_1421cd220(&log, keyCopy);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

static void tact_dec_feed_hash(TactBsPatchDecoder* dec, const u8* src) {
    if (!dec->hashEnabled || !dec->activeFrame) return;
    dec->hashActive = 1;
    dec->hashedBytes = 0;
    tact_md5_init_140364a70(dec->md5Ctx);
    if (dec->pendingBytes != 0 && dec->hashActive) {
        if (!dec->skipMd5Update) {
            tact_md5_update_142290f30(dec->md5Ctx, src, dec->pendingBytes);
        }
        dec->hashedBytes += dec->pendingBytes;
    }
}

// 0x1421928B0 (1669B) - Parse BLTE/raw/crypt frame header and validate block hash/sizes
u32 TactDecoderParseFrame(TactBsPatchDecoder* dec, const u8* src, u64 srcLen, u64* outNeedBytes) {
    u32 err = 0;
    TactFrameTable* frame = nullptr;

    if (dec->state == 1) {
        err = w94a_blte_codec_new_1421a3cb0(&frame, src, srcLen, &dec->pendingBytes, outNeedBytes, dec->auxA, dec->auxB);
        if (err != 0) {
            if (err == 0x10U) tact_dec_log_key_err(dec, "frame creation failed - parse error(%s)", 0x4C8);
            dec->lastError = err;
            if (frame) tact_frame_release_node_1421a2c60(&frame, frame);
            return err;
        }
        if (frame) {
            tact_frame_set_verify_1421a4ea0(frame, dec->verifyFlag);
            if (dec->skipMd5Update) tact_frame_set_flag_1421a3680(frame);
            if (dec->hashEnabled) {
                dec->hashActive = 1;
                dec->hashedBytes = 0;
                tact_md5_init_140364a70(dec->md5Ctx);
                if (dec->pendingBytes != 0 && dec->hashActive) {
                    if (!dec->skipMd5Update) {
                        tact_md5_update_142290f30(dec->md5Ctx, src, dec->pendingBytes);
                    }
                    dec->hashedBytes += dec->pendingBytes;
                }
                if (!tact_frame_is_single_1421a44b0(frame)) {
                    dec->activeFrame = frame;
                    return 0;
                }
                if (!w94a_dec_fin_hash_142193810(dec)) {
                    dec->lastError = 0x10U;
                    tact_frame_release_node_1421a2c60(&frame, frame);
                    return 0x10U;
                }
                if (dec->expectedEnc != tact_frame_enc_total_1421a3f00(frame)) {
                    tact_dec_log_key_err(dec, "mismatched encoded size(%s)", 0x4E1);
                    dec->lastError = 0x10U;
                    tact_frame_release_node_1421a2c60(&frame, frame);
                    return 0x10U;
                }
                if (dec->expectedDec != ~0ULL && dec->expectedDec != tact_frame_dec_total_1421a3da0(frame)) {
                    dec->lastError = 0x11U;
                    tact_frame_release_node_1421a2c60(&frame, frame);
                    return 0x11U;
                }
            }
        }
        dec->activeFrame = frame;
        return 0;
    }

    if (srcLen < 1) {
        *outNeedBytes = 1;
        return 0;
    }

    const u8 tag = src[0];
    if (tag == 0x34) { // '4' raw frame
        auto* raw = static_cast<TactRawFrameNode*>(tact_simple_alloc_1421a5b80(0x70));
        if (raw) {
            raw->kind = 2;
            raw->aux = 0;
            raw->errorFlag = 0;
        }
        dec->state = 2;
        dec->pendingBytes = 1;
        dec->activeFrame = raw;
        tact_dec_feed_hash(dec, src);
        return 0;
    }
    if (tag == 0x46) { // 'F' nested BLTE frame
        u64 hdrSz = 0;
        u64 needSz = 0;
        err = w94a_blte_codec_new_1421a3cb0(&frame, src + 1, srcLen - 1, &hdrSz, &needSz, dec->auxA, dec->auxB);
        if (err != 0 && err != 0x12U) {
            dec->lastError = err;
            if (frame) tact_frame_release_node_1421a2c60(&frame, frame);
            return err;
        }
        if (frame) {
            dec->state = 1;
            dec->pendingBytes = hdrSz + 1;
            frame->nestedFlag = 1;
            tact_frame_set_verify_1421a4ea0(frame, dec->verifyFlag);
            if (dec->skipMd5Update) tact_frame_set_flag_1421a3680(frame);
            dec->activeFrame = frame;
        } else {
            *outNeedBytes = needSz + 1;
        }
        tact_dec_feed_hash(dec, src);
        return err;
    }
    if (tag == 0x45) { // 'E' encrypted frame
        TactCryptDecNode* cryptNode = nullptr;
        u64 hdrSz = 0;
        u64 needSz = 0;
        err = w94a_enc_codec_new_1421a7860(&cryptNode, src, srcLen, &needSz, &hdrSz, dec->auxA, dec->auxB);
        if (err != 0 && err != 0x12U) {
            dec->lastError = err;
            if (cryptNode) tact_crypt_dec_release_1421a6b20(&cryptNode);
            return err;
        }
        if (cryptNode) {
            dec->pendingBytes = hdrSz;
            dec->state = 3;
            tact_crypt_dec_set_verify_1421a7810(cryptNode, dec->verifyFlag);
            tact_crypt_dec_set_cb_1421a77e0(cryptNode, dec->cryptCb);
            if (dec->skipMd5Update) tact_crypt_dec_set_flag_1421a7130(cryptNode);
            dec->activeFrame = cryptNode;
        } else {
            *outNeedBytes = needSz;
        }
        tact_dec_feed_hash(dec, src);
        return err;
    }
    if (tag == 0x4E) { // 'N' uncompressed
        dec->activeFrame = tact_null_codec_get_1421a6760();
        dec->pendingBytes = 1;
        tact_dec_feed_hash(dec, src);
        return 0;
    }
    if (tag == 0x5A) { // 'Z' zlib
        auto* z = static_cast<TactRawFrameNode*>(tact_simple_alloc_1421a5b80(0x70));
        if (z) {
            z->kind = 1;
            z->aux = 0;
            z->errorFlag = 0;
        }
        dec->state = 2;
        dec->pendingBytes = 1;
        dec->activeFrame = z;
        tact_dec_feed_hash(dec, src);
        return 0;
    }

    tact_dec_log_key_err(dec, "unknown encoding tag(%s)", 0x550);
    dec->lastError = 0x10U;
    return 0x10U;
}

} // namespace wow
