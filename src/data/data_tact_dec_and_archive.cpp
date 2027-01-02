#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct TactKey16;
struct TactFrameTable;
struct TactFrameEntry;
struct TactLogBuf;

struct DecoderFrameSlot {
    std::uint32_t encoded_size;
    std::uint32_t decoded_size;
    std::uint8_t key[16];
    void* decoder;
};

struct DecoderFrameState {
    DecoderFrameSlot* frames;
    std::uint64_t frame_count;
    std::uint64_t total_encoded;
    std::uint64_t total_decoded;
    std::uint64_t last_raw_off;
    std::uint64_t last_dec_off;
};

struct TactDecoderState {
    std::uint8_t pad0[0x18];
    std::uint64_t base_offset;
    std::uint8_t pad20[0x20];
    std::uint32_t mode;
    std::uint32_t pad44;
    void* frame_ctx;
    std::uint8_t pad50[0x20];
    std::uint64_t encoded_end;
    std::uint64_t decoded_limit;
    std::uint8_t pad80;
    std::uint8_t passthrough;
};

struct StaticArchiveIndexState {
    std::uint8_t pad0[0x18];
    std::uint8_t file_handle[0x100];
};

struct ArchiveTempHandle {
    std::uint8_t pad0[0x10];
    void* buf;
    std::uint64_t pad18;
    std::int64_t cap;
};

extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern u64 w92b_hex_encode_1403e1090(const u8* src, u8 len, char* dst); // 0x1403E1090
extern u8 w92b_temp_path_142131030(char* out_path); // 0x142131030
extern std::uint32_t tact_dec_process_142191130(void* dec, const void* src, const void* inLen, std::uint64_t dst, std::uint64_t* outLen, std::uint32_t flags); // 0x142192070
extern void tact_dec_set_ekey_142191710(void* dec, const TactKey16* key, std::uint64_t enc_sz, std::uint64_t dec_sz); // 0x142192310
extern std::uint32_t tact_frame_query_range_1421a4b20(
    void* frame_ctx,
    std::uint64_t offset,
    std::uint64_t len,
    std::uint64_t* out_enc_off,
    std::uint64_t* out_start,
    std::uint64_t* out_enc_len,
    std::uint64_t* out_dec_start,
    std::uint64_t* out_extra); // 0x1421A4B20
extern void tact_frame_open_slot_1421a4370(TactFrameTable* tbl, TactFrameEntry* entry, std::uint64_t idx); // 0x1421A4F70
extern bool tact_frame_is_single_1421a44b0(TactFrameTable* tbl); // 0x1421A50B0
extern u32 w95g_arch_load_1421c88a0(void* idx, const u8* key); // 0x1421C88A0
extern void w95g_arch_clear_1421c8bf0(void* idx); // 0x1421C8BF0
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_archive_reader_init_14258a640(ArchiveTempHandle* h, std::uint32_t flags, std::uint8_t mode); // 0x14258A640
extern std::uint32_t tact_archive_file_open_14258c850(ArchiveTempHandle* h, void* out_file, const char* path, std::uint32_t mode); // 0x14258C850

namespace {

struct TactLocalLog {
    std::uint64_t reserved;
    const char* file;
    char* text;
    std::size_t cap;
    std::size_t len;
    std::int32_t level;
    const char* module;
    char storage[0x200];
};

TactLocalLog make_log(const char* file, const char* module, std::int32_t level) {
    TactLocalLog log{};
    log.file = file;
    log.text = log.storage;
    log.cap = sizeof(log.storage);
    log.level = level;
    log.module = module;
    return log;
}

} // namespace

// 0x142191A20 (587B) - Query encoded byte span for a decoded read range
std::uint32_t TactDecoderQueryRange(
    TactDecoderState* self,
    std::uint64_t dec_offset,
    std::uint64_t dec_len,
    std::uint64_t* out_enc_off,
    std::uint64_t* out_enc_len,
    std::uint64_t* out_dec_start,
    std::uint64_t* out_extra) {
    if (self->frame_ctx == nullptr) {
        TactLocalLog log = make_log("Decoder.cpp", "tact_core", 4);
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Decoder not initialized", 0x27C);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return 2;
    }

    if (self->mode == 1 && tact_frame_is_single_1421a44b0(reinterpret_cast<TactFrameTable*>(self->frame_ctx))) {
        std::uint64_t start = 0;
        std::uint64_t dec_start = 0;
        const std::uint32_t rc = tact_frame_query_range_1421a4b20(
            self->frame_ctx, dec_offset, dec_len, out_enc_off, &start, out_enc_len, &dec_start, out_extra);
        if (rc != 0) {
            return rc;
        }
        *out_enc_off = start + self->base_offset;
        *out_dec_start = dec_start + self->base_offset;
        return 0;
    }

    if (self->passthrough != 0 && (dec_offset + dec_len) <= self->decoded_limit) {
        if (out_extra != nullptr) {
            *out_extra = 0;
        }
        *out_enc_len = 0;
        *out_dec_start = self->base_offset;
        if (self->mode == 0) {
            *out_enc_off = self->base_offset + dec_offset;
            *out_enc_len = dec_len;
        } else {
            *out_enc_off = self->base_offset;
            *out_enc_len = self->encoded_end - self->base_offset;
        }
        return 0;
    }

    TactLocalLog log = make_log("Decoder.cpp", "tact_core", 4);
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Decoder range out of bounds", 0x298);
    tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), dec_offset);
    tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), dec_len);
    tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), self->decoded_limit);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
    return 2;
}

// 0x1421A5880 (533B) - Map decoded offset through frame table to raw offset
std::uint32_t TactFrameMapOffset(
    DecoderFrameState* self,
    std::uint64_t* out_raw,
    std::uint64_t dec_offset,
    std::uint32_t flags) {
    DecoderFrameSlot* frames = self->frames;
    const std::uint64_t count = self->frame_count;

    if (count <= 1 && frames[0].encoded_size == 0) {
        if (frames[0].decoder == nullptr) {
            tact_frame_open_slot_1421a4370(
                reinterpret_cast<TactFrameTable*>(self),
                reinterpret_cast<TactFrameEntry*>(&frames[0]),
                0);
        }
        self->last_dec_off = dec_offset;
        const std::uint32_t rc = tact_dec_process_142191130(
            frames[0].decoder, &self->last_raw_off, &dec_offset, static_cast<std::uint64_t>(flags), nullptr, flags);
        if (rc != 0) {
            return rc;
        }
        *out_raw = self->last_raw_off;
        return 0;
    }

    if (dec_offset == self->total_decoded) {
        self->last_raw_off = self->total_encoded;
        self->last_dec_off = dec_offset;
        *out_raw = self->last_raw_off;
        return 0;
    }

    if (dec_offset > self->total_decoded) {
        TactLocalLog log = make_log("DecoderFrame.cpp", "tact_core", 4);
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Frame offset past end", 0x233);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), dec_offset);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), self->total_decoded);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return 2;
    }

    std::uint64_t idx = 0;
    std::uint64_t dec_base = 0;
    std::uint64_t raw_base = 0;
    if ((count > 1 || frames[0].encoded_size > 0) && count > 0) {
        while (idx < count) {
            const std::uint64_t next_dec = dec_base + frames[idx].decoded_size;
            if (next_dec >= dec_offset + 1) {
                break;
            }
            raw_base += frames[idx].encoded_size;
            dec_base = next_dec;
            ++idx;
        }
    }

    DecoderFrameSlot& slot = frames[idx];
    if (slot.decoder == nullptr) {
        std::uint8_t key_spec[0x18]{};
        key_spec[0] = 0x10;
        std::memcpy(key_spec + 1, slot.key, 16);
        tact_frame_open_slot_1421a4370(
            reinterpret_cast<TactFrameTable*>(self),
            reinterpret_cast<TactFrameEntry*>(&slot),
            0);
        tact_dec_set_ekey_142191710(
            slot.decoder,
            reinterpret_cast<const TactKey16*>(key_spec),
            slot.encoded_size,
            slot.decoded_size);
    }

    std::uint64_t local_raw = 0;
    const std::uint32_t rc = tact_dec_process_142191130(
        slot.decoder, &local_raw, &dec_offset, dec_offset - dec_base, nullptr, flags);
    if (rc != 0) {
        return rc;
    }

    self->last_dec_off = dec_offset;
    self->last_raw_off = raw_base + local_raw;
    *out_raw = self->last_raw_off;
    return 0;
}

// 0x1421C7BC0 (527B) - Open and parse a static archive index file by key
std::uint32_t StaticArchiveIndexLoad(
    StaticArchiveIndexState* self,
    const char* root_path,
    const std::uint8_t* key) {
    w95g_arch_clear_1421c8bf0(self);

    if (key[0] != 0x10) {
        TactLocalLog log = make_log("StaticArchiveIndex.cpp", "tact_streaming", 4);
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Invalid archive index key", 0x7C);
        tact_log_key_1421cd220(reinterpret_cast<TactLogBuf*>(&log), key);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return 2;
    }

    char hex_name[0x70]{};
    const u64 hex_len = w92b_hex_encode_1403e1090(key + 1, 0x10, hex_name);
    std::memcpy(hex_name + hex_len, ".index", 7);

    char full_path[0x120]{};
    if (w92b_temp_path_142131030(full_path) == 0) {
        TactLocalLog log = make_log("StaticArchiveIndex.cpp", "tact_streaming", 4);
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Failed to build archive index path", 0x84);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&log), root_path);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&log), hex_name);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return 2;
    }

    ArchiveTempHandle handle{};
    tact_archive_reader_init_14258a640(&handle, 0, 0);
    std::uint32_t rc = tact_archive_file_open_14258c850(&handle, self->file_handle, full_path, 1);
    std::uint32_t out_err = 0;
    if (rc != 0) {
        out_err = (rc == 5) ? 5u : 0x0Fu;
    } else {
        out_err = w95g_arch_load_1421c88a0(self, key);
        if (out_err != 0) {
            w95g_arch_clear_1421c8bf0(self);
        }
    }

    if (handle.cap >= 0) {
        w57a_SMemFree(handle.buf, "StaticArchiveIndex.cpp", -6);
    }
    return out_err;
}

} // namespace wow
