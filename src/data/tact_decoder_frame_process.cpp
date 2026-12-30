#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {

namespace {

struct TactBlockEntry {
    std::uint32_t encoded_size;     // +0x00
    std::uint32_t decoded_size;     // +0x04
    std::uint8_t ekey[16];          // +0x08..+0x17
    void* decoder;                  // +0x18 (24)
};
static_assert(sizeof(TactBlockEntry) == 32, "TactBlockEntry size");

struct TactDecoderFrame {
    TactBlockEntry* blocks;         // [0]
    std::uint64_t block_count;      // [1]
    std::uint64_t pad10;            // [2]
    std::uint64_t total_decoded;    // [3]
    std::uint64_t encoded_pos;      // [4]
    std::uint64_t decoded_pos;      // [5]
};

struct TactEKeyPacket {
    std::uint8_t key_len;           // +0x00 (16)
    std::uint8_t key[16];           // +0x01..+0x10
    std::uint8_t pad11[7];          // +0x11..+0x17
};

struct TactFrameLog {
    std::uint64_t reserved;
    const char* fmt;
    std::uint8_t* buf;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t level;
    std::uint32_t pad2C;
    const char* tag;
};

struct TactDecoderHooks {
    std::uint64_t (*find_block)(TactDecoderFrame* frame, std::uint64_t* out_enc_off,
                                std::uint64_t* out_dec_off);
    void (*create_block_decoder)(TactDecoderFrame* frame, TactBlockEntry* blk, std::uint64_t idx);
    void (*set_ekey)(void* dec, const TactEKeyPacket* ekey, std::uint32_t enc_sz, std::uint32_t dec_sz);
    std::uint32_t (*seek)(void* dec, std::uint64_t* out_pos, std::uint64_t target, std::uint64_t mode);
    std::uint32_t (*process)(void* dec, const void* in_buf, std::uint64_t* io_in,
                             void* out_buf, std::uint64_t* io_out, std::uint32_t flags);
    void (*destroy_decoder)(void** dec_ptr);
    void (*log_header)(TactFrameLog* s, const char* file, std::uint64_t line);
    void (*log_int)(TactFrameLog* s, std::uint64_t val);
    void (*log_end)(TactFrameLog* s);
    void (*log_flush)(TactFrameLog* s);
};

static TactDecoderHooks g_hooks = {};

static void log_frame_err(const char* fmt, std::uint64_t line, std::uint64_t offset) {
    std::uint8_t buf[584] = {};
    TactFrameLog log = { 0, fmt, buf, 512, 0, 4, 0, "Decoder" };
    g_hooks.log_header(
        &log,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp",
        line);
    g_hooks.log_int(&log, offset);
    g_hooks.log_end(&log);
    g_hooks.log_flush(&log);
}

} // namespace

// 0x1421A55D0 (527B) - tact_core::DecoderFrame::Process
std::uint32_t tact_decoder_frame_process(TactDecoderFrame* frame, const std::uint8_t* in_buf,
                                         std::uint64_t* io_in, std::uint8_t* out_buf,
                                         std::uint64_t* io_out, std::uint32_t flags) {
    const std::uint64_t in_cap = *io_in;
    const std::uint64_t out_cap = *io_out;
    *io_in = 0;
    *io_out = 0;
    bool hit_eof = false;

    if (frame->block_count <= 1u && frame->blocks[0].encoded_size == 0u) {
        TactBlockEntry& blk0 = frame->blocks[0];
        if (!blk0.decoder) {
            g_hooks.create_block_decoder(frame, &blk0, 0u);
        }
        std::uint64_t seek_pos = 0;
        const std::uint32_t sk_err = g_hooks.seek(blk0.decoder, &seek_pos, frame->decoded_pos, 0u);
        if (sk_err) {
            return sk_err;
        }
        if (frame->encoded_pos < seek_pos) {
            std::uint64_t skip = seek_pos - frame->encoded_pos;
            if (in_cap < skip) skip = in_cap;
            if (skip) {
                frame->encoded_pos += skip;
                *io_in = skip;
            }
        }
        std::uint64_t in_rem = in_cap;
        std::uint64_t out_rem = out_cap;
        const std::uint32_t rc = g_hooks.process(blk0.decoder, in_buf, &in_rem, out_buf, &out_rem, flags);
        if (rc > 20u || ((1310721u >> rc) & 1u) == 0u) {
            if (blk0.decoder) {
                g_hooks.destroy_decoder(&blk0.decoder);
                blk0.decoder = nullptr;
            }
            return rc;
        }
        frame->encoded_pos += in_rem;
        frame->decoded_pos += out_rem;
        *io_in = in_rem;
        *io_out = out_rem;
        if (rc) return rc;
        return hit_eof ? 20u : 0u;
    }

    std::uint64_t last_blk = ~0ull;
    while (true) {
        if (*io_in >= in_cap && *io_out >= out_cap) {
            return hit_eof ? 20u : 0u;
        }
        std::uint64_t blk_enc_off = 0;
        std::uint64_t blk_dec_off = 0;
        const std::uint64_t idx = g_hooks.find_block(frame, &blk_enc_off, &blk_dec_off);
        if (idx == frame->block_count) {
            return hit_eof ? 20u : 0u;
        }
        const std::uint64_t rel_dec = frame->decoded_pos - blk_dec_off;
        const std::uint64_t rel_enc = frame->encoded_pos - blk_enc_off;
        TactBlockEntry& blk = frame->blocks[idx];

        if (idx != last_blk) {
            if (!blk.decoder) {
                TactEKeyPacket ekey = {};
                ekey.key_len = 16;
                std::memcpy(ekey.key, blk.ekey, 16);
                g_hooks.create_block_decoder(frame, &blk, idx);
                g_hooks.set_ekey(blk.decoder, &ekey, blk.encoded_size, blk.decoded_size);
            }
            std::uint64_t seek_pos = 0;
            const std::uint64_t mode = (!rel_enc && (flags & 2u)) ? 2u : 0u;
            const std::uint32_t sk_err = g_hooks.seek(blk.decoder, &seek_pos, rel_dec, mode);
            if (sk_err) {
                return sk_err;
            }
            if (frame->encoded_pos < seek_pos + blk_enc_off) {
                std::uint64_t skip = (seek_pos + blk_enc_off) - frame->encoded_pos;
                if (in_cap - *io_in < skip) skip = in_cap - *io_in;
                if (!skip) {
                    return hit_eof ? 20u : 0u;
                }
                frame->encoded_pos += skip;
                *io_in += skip;
                continue;
            }
        }

        last_blk = idx;
        std::uint64_t in_req = blk.encoded_size - rel_enc;
        if (in_cap - *io_in < in_req) in_req = in_cap - *io_in;
        std::uint64_t out_req = blk.decoded_size - rel_dec;
        if (out_cap - *io_out < out_req) out_req = out_cap - *io_out;
        const std::uint64_t in_end_rel = rel_enc + in_req;
        const std::uint32_t blk_flags = flags | (in_end_rel == blk.encoded_size ? 1u : 0u);
        void* dst = out_buf ? (out_buf + *io_out) : nullptr;
        const std::uint32_t rc = g_hooks.process(blk.decoder, in_buf + *io_in, &in_req, dst, &out_req, blk_flags);
        if (rc == 20u) {
            hit_eof = true;
        } else if (rc && rc != 18u) {
            return rc;
        }

        if (!in_req && !out_req && rc != 18u) {
            const bool need_in = (in_cap > *io_in) && (blk.encoded_size > rel_enc);
            const bool need_out = (out_cap > *io_out) && (blk.decoded_size > rel_dec);
            if (need_in && need_out) {
                log_frame_err("block decoder stalled at input offset %d", 293, frame->encoded_pos);
                return 16u;
            }
            if (rel_dec == blk.decoded_size && need_in) {
                log_frame_err("short block at input offset %d", 299, frame->encoded_pos);
                return 16u;
            }
            if (rel_enc == blk.encoded_size && need_out) {
                log_frame_err("long block at input offset %d", 305, frame->encoded_pos);
                return 16u;
            }
        }

        frame->encoded_pos += in_req;
        frame->decoded_pos += out_req;
        *io_in += in_req;
        *io_out += out_req;
        if ((in_end_rel == blk.encoded_size || !in_req) && !out_req) {
            if (rc) return rc;
            return hit_eof ? 20u : 0u;
        }
        if (frame->decoded_pos == frame->total_decoded || ((flags & 2u) && *io_out == out_cap) || rc == 18u) {
            if (rc) return rc;
            return hit_eof ? 20u : 0u;
        }
    }
}

} // namespace wow::data
