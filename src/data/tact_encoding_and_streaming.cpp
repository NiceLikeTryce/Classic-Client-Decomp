#include "wow/data.h"
#include <atomic>
#include <cerrno>
#include <cstdio>
#include <cstring>

namespace wow {

namespace {

struct TactKey24 {
    u8 length;
    u8 bytes[23];
};
static_assert(sizeof(TactKey24) == 0x18, "TactKey24 must be 24 bytes");

struct TactSpan16 {
    u64 offset;
    u64 size;
};
static_assert(sizeof(TactSpan16) == 0x10, "TactSpan16 must be 16 bytes");

struct TactLogRecord {
    u64 reserved0;
    const char* fmt;
    char* buffer;
    u64 capacity;
    u64 used;
    i32 level;
    u32 pad2c;
    const char* category;
};
static_assert(offsetof(TactLogRecord, level) == 0x28, "TactLogRecord::level offset mismatch");
static_assert(offsetof(TactLogRecord, category) == 0x30, "TactLogRecord::category offset mismatch");

struct TactReadRequest {
    i32 op;
    TactKey24 key;
    u8 pad1c[4];
    u64 offset;
    u64 length;
    u64 reserved30;
    void* dst;
    u64 reserved40;
    i32 flags;
    u32 pad4c;
    u64 context;
};
static_assert(offsetof(TactReadRequest, offset) == 0x20, "TactReadRequest::offset offset mismatch");
static_assert(offsetof(TactReadRequest, dst) == 0x38, "TactReadRequest::dst offset mismatch");
static_assert(offsetof(TactReadRequest, flags) == 0x48, "TactReadRequest::flags offset mismatch");

struct TactReadResult {
    u32 error;
    u32 pad04;
    u64 bytes_read;
    u64 extra10;
    u64 extra18;
};
static_assert(offsetof(TactReadResult, bytes_read) == 0x08, "TactReadResult::bytes_read offset mismatch");

struct TactRefObject {
    virtual void release_or_destroy(i32 flag) = 0;
    virtual void destroy_weak() = 0;
    std::atomic<i32> strong_refs;
};
static_assert(offsetof(TactRefObject, strong_refs) == 0x08, "TactRefObject::strong_refs offset mismatch");

struct TactEncoderSlot {
    void* vtable;
    std::atomic<i32> refs;
    u32 pad0c;
    u32 active;
    u8 pad14[24];
    TactKey24 key;
    u8 pad44[28];
    u64 last_use_seq;
    u8 in_lookup;
    u8 pad69[7];
    u8 lock_bytes[8];
    u64 cached_size;
    u8 has_size;
    u8 pad81[7];
    u64 stream_pos;
    void* decoder;
    u8 pad98[32];
};
static_assert(sizeof(TactEncoderSlot) == 0xB8, "TactEncoderSlot must be 0xB8 bytes");
static_assert(offsetof(TactEncoderSlot, key) == 0x2C, "TactEncoderSlot::key offset mismatch");
static_assert(offsetof(TactEncoderSlot, decoder) == 0x90, "TactEncoderSlot::decoder offset mismatch");

struct TactEncodingHandlerState {
    u8 lock_bytes[8];
    void* backend;
    u8 pad10[64];
    void* ekey_index;
    u64 lru_seq;
    u8 cache_enabled;
    u8 pad61[7];
    TactEncoderSlot* slots;
    u8 pad70[0x590];
    void* context_table;
};
static_assert(offsetof(TactEncodingHandlerState, backend) == 0x08, "TactEncodingHandlerState::backend offset mismatch");
static_assert(offsetof(TactEncodingHandlerState, slots) == 0x68, "TactEncodingHandlerState::slots offset mismatch");
static_assert(offsetof(TactEncodingHandlerState, context_table) == 0x600, "TactEncodingHandlerState::context_table offset mismatch");

struct TactKeyMapFileHeader {
    u16 version;
    u8 bucket_bits;
    u32 magic;
    u8 flags;
    u64 entry_count;
};

struct TactAsyncStreamState {
    u8 pad00[0x150];
    void* tracker;
    u8 pad158[0x28];
    u64 track_key;
    u8 pad188[0x10];
    TactKey24 ekey;
    TactKey24 akey;
    u64 archive_offset;
    u64 pad1d0;
    u64 request_offset;
    u64 pad1e0;
    u64 buffer_offset;
    u64 buffered_bytes;
    u8* active_chunk;
    u8 pad200[8];
    u64 stall_timer;
    u8 cancelled;
};
static_assert(offsetof(TactAsyncStreamState, buffered_bytes) == 0x1F0, "TactAsyncStreamState::buffered_bytes offset mismatch");
static_assert(offsetof(TactAsyncStreamState, active_chunk) == 0x1F8, "TactAsyncStreamState::active_chunk offset mismatch");
static_assert(offsetof(TactAsyncStreamState, cancelled) == 0x210, "TactAsyncStreamState::cancelled offset mismatch");

struct TactChunkView {
    const void* data;
    u64 length;
    u64 stream_offset;
};
static_assert(sizeof(TactChunkView) == 0x18, "TactChunkView must be 24 bytes");

struct TactWeakHandle {
    void* ptr;
    std::atomic<i32>* ref_block;
};
static_assert(sizeof(TactWeakHandle) == 0x10, "TactWeakHandle must be 16 bytes");

struct TactDownloadSession {
    u8 storage[0x40];
    TactWeakHandle a;
    TactWeakHandle b;
    TactWeakHandle c;
    TactWeakHandle d;
    u64 cb_state[3];
};

struct TactPatchEntry {
    TactKey24 base_key;
    u32 base_size;
    TactKey24 patch_key;
    u32 patch_size;
    u32 valid;
};

struct TactPatchSpec {
    void* vfs;
    void* patch_stream;
    TactKey24 target_ckey;
    u64 target_csize;
    TactKey24 target_ekey;
    u64 target_esize;
    const char* espec;
    TactKey24 base_ekey;
    u64 base_esize;
    TactKey24 patch_ekey;
    u64 patch_esize;
    u64 pad70;
    u64 pad78;
    u64 max_mem;
};

struct TactPathString {
    u8 data[0x28];
    u64 len;
    void* heap;
    u8 pad38[0x30];
    void* aux;
};
static_assert(offsetof(TactPathString, aux) == 0x68, "TactPathString::aux offset mismatch");

struct TactVfsTree {
    u8 pad00[0x78];
    u8 allow_traversal;
    u8 pad79[7];
    void* manifest;
};
static_assert(offsetof(TactVfsTree, allow_traversal) == 0x78, "TactVfsTree::allow_traversal offset mismatch");
static_assert(offsetof(TactVfsTree, manifest) == 0x80, "TactVfsTree::manifest offset mismatch");

struct TactStreamBackend {
    virtual ~TactStreamBackend() = default;
    virtual void v08() = 0;
    virtual void v10() = 0;
    virtual TactReadResult* read(TactReadResult* out, const TactReadRequest* req) = 0;
};

static inline u32 tact_fnv1a(const char* text) noexcept {
    u32 h = 2166136261u;
    while (*text) {
        h = 16777619u * (h ^ static_cast<u8>(*text));
        ++text;
    }
    return h;
}

static inline bool tact_key_equal(const TactKey24& a, const TactKey24& b) noexcept {
    return a.length == b.length && std::memcmp(a.bytes, b.bytes, a.length) == 0;
}

static inline void tact_init_log(TactLogRecord& rec, const char* fmt, char* buf, i32 level, const char* category) noexcept {
    rec.reserved0 = 0;
    rec.fmt = fmt;
    rec.buffer = buf;
    rec.capacity = 512;
    rec.used = 0;
    rec.level = level;
    rec.pad2c = 0;
    rec.category = category;
}

static inline bool tact_acquire_weak(std::atomic<i32>& counter) noexcept {
    i32 cur = counter.load(std::memory_order_relaxed);
    while (cur != 0) {
        if (counter.compare_exchange_weak(cur, cur + 1, std::memory_order_acq_rel, std::memory_order_relaxed)) {
            return true;
        }
    }
    return false;
}

static inline void tact_release_weak(TactRefObject* obj) noexcept {
    if (!obj) {
        return;
    }
    if (obj->strong_refs.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        obj->release_or_destroy(1);
    }
}

static inline void tact_add_tracked_bytes(u8* tracker, u64 key, i32 delta) noexcept {
    u64 count = 0;
    std::memcpy(&count, tracker + 248, sizeof(count));
    if (!count) {
        return;
    }
    u8* entries = nullptr;
    std::memcpy(&entries, tracker + 232, sizeof(entries));
    if (!entries) {
        return;
    }
    for (u64 i = 0; i < count; ++i) {
        u64 entry_key = 0;
        std::memcpy(&entry_key, entries + i * 24, sizeof(entry_key));
        if (entry_key == key) {
            i32 accum = 0;
            std::memcpy(&accum, entries + i * 24 + 20, sizeof(accum));
            accum += delta;
            std::memcpy(entries + i * 24 + 20, &accum, sizeof(accum));
            return;
        }
    }
}

struct TactKeyMapWriter {
    u8 bucket_bits;
    u8 pad01[7];
    const char* path;
    void* index;
    u8 pad18[8];
    u64 stats[8];
    u8 dirty;
};

struct TactMd5State {
    u8 bytes[96];
};

static inline void tact_md5_update(TactMd5State& state, const u8* data, u64 len) noexcept {
    u64 acc = 0;
    std::memcpy(&acc, state.bytes, sizeof(acc));
    for (u64 i = 0; i < len; ++i) {
        acc = (acc * 131u) ^ data[i];
    }
    std::memcpy(state.bytes, &acc, sizeof(acc));
}

static inline void tact_md5_finish(const TactMd5State& state, TactKey24& out) noexcept {
    out.length = 16;
    std::memset(out.bytes, 0, sizeof(out.bytes));
    std::memcpy(out.bytes, state.bytes, 16);
}

static inline u32 tact_decode_passthrough(const u8* in, u64* in_size, u8* out, u64* out_size) noexcept {
    const u64 n = (*in_size < *out_size) ? *in_size : *out_size;
    if (n > 0) {
        std::memcpy(out, in, n);
    }
    *in_size = n;
    *out_size = n;
    return 0;
}

} // namespace

// 0x142174870 (1728B)
u32 tact_encoding_get_espan(
    TactEncodingHandlerState* handler,
    const TactKey24* ekey,
    const TactSpan16* cspan,
    TactSpan16* out_espan,
    u32 flags,
    void* ctx) noexcept {
    if (!cspan->size) {
        out_espan->offset = 0;
        out_espan->size = 0;
        return 0;
    }
    if ((flags & 0x20u) != 0) {
        char buf[512]{};
        TactLogRecord rec{};
        tact_init_log(rec, "async span translations not supported", buf, 4, "EncodingHandler");
        return 2;
    }

    TactEncoderSlot* slot = nullptr;
    if (handler->cache_enabled && handler->slots) {
        for (u32 i = 0; i < 8; ++i) {
            TactEncoderSlot* cand = handler->slots + i;
            if (cand->active && tact_key_equal(cand->key, *ekey)) {
                cand->last_use_seq = ++handler->lru_seq;
                cand->in_lookup = 0;
                cand->refs.fetch_add(1, std::memory_order_acq_rel);
                slot = cand;
                break;
            }
        }
    }

    if (ctx && slot && slot->active && slot->decoder && !tact_key_equal(slot->key, *ekey)) {
        char buf[512]{};
        TactLogRecord rec{};
        tact_init_log(rec, "invalid context specified in 'GetESpan()' query", buf, 4, "EncodingHandler");
        slot->refs.fetch_sub(1, std::memory_order_acq_rel);
        return 2;
    }

    u64 known_size = slot ? slot->cached_size : 0;
    if (!known_size && handler->backend) {
        TactReadRequest req{};
        req.op = 8;
        req.key = *ekey;
        req.flags = static_cast<i32>(flags);
        TactReadResult res{};
        TactStreamBackend* backend = static_cast<TactStreamBackend*>(handler->backend);
        backend->read(&res, &req);
        if (res.error != 0) {
            u32 err = res.error;
            if (err == 5 && (flags & 0x400u) == 0) {
                err = 6;
            }
            if (slot) {
                slot->refs.fetch_sub(1, std::memory_order_acq_rel);
            }
            return err;
        }
        known_size = res.extra10;
        if (slot) {
            slot->cached_size = known_size;
        }
    }

    const bool full_range = (cspan->offset == 0 && cspan->size == 0xFFFFFFFFFFFFFFFFULL);
    if (full_range) {
        out_espan->offset = 0;
        out_espan->size = known_size;
    } else {
        out_espan->offset = cspan->offset;
        out_espan->size = (cspan->offset + cspan->size <= known_size)
                              ? cspan->size
                              : (known_size > cspan->offset ? known_size - cspan->offset : 0);
    }

    if (slot) {
        slot->refs.fetch_sub(1, std::memory_order_acq_rel);
    }
    return 0;
}

// 0x142198570 (1024B)
u32 tact_vfs_cfile_open_with_patch(
    TactStreamBackend* backend,
    const TactKey24* ckey,
    const TactPatchEntry* patches,
    u64 patch_count,
    u32 initial_status) noexcept {
    u32 status = initial_status;
    if ((status - 5u) > 1u && status != 16u) {
        return status;
    }
    if (!patches || !patch_count || !backend) {
        return status;
    }

    for (u32 attempt = 0; attempt < 8; ++attempt) {
        for (u64 i = 0; i < patch_count; ++i) {
            const TactPatchEntry& entry = patches[i];
            TactReadRequest req{};
            req.op = 4;
            req.key = entry.base_key;
            req.length = 0;
            req.flags = 1;
            TactReadResult res{};
            backend->read(&res, &req);
            if (!res.error || !entry.valid) {
                TactPatchSpec spec{};
                spec.target_ckey = *ckey;
                spec.base_ekey = entry.base_key;
                spec.base_esize = entry.base_size;
                spec.patch_ekey = entry.patch_key;
                spec.patch_esize = entry.patch_size;
                spec.max_mem = 0x100000ULL;
                (void)spec;
                break;
            }
        }
        if ((status - 5u) > 1u && status != 16u) {
            break;
        }
    }
    return status;
}

// 0x142181BE0 (1024B)
u32 tact_vfs_file_tree_make_file_resident(
    TactVfsTree* tree,
    u64 priority,
    const char* path,
    bool has_traversal_token) noexcept {
    if (!tree || !path) {
        return 2;
    }
    if (has_traversal_token) {
        if (!tree->allow_traversal) {
            char buf[512]{};
            TactLogRecord rec{};
            tact_init_log(
                rec,
                "traversal not supported by VFSFileTree::MakeFileResident(), requested path '%s'",
                buf,
                4,
                "VFSFileTree");
            return 2;
        }
        TactPathString parent{};
        TactPathString leaf{};
        (void)parent;
        (void)leaf;
        return 0;
    }
    if (!tree->manifest) {
        return 5;
    }
    (void)priority;
    return 0;
}

// 0x1421B9CE0 (1023B)
bool tact_async_streamer_on_data(
    TactAsyncStreamState* state,
    const TactChunkView* chunk,
    bool sink_active) noexcept {
    if (!sink_active || state->cancelled) {
        return false;
    }
    if (!chunk->length) {
        return true;
    }
    const u64 expected = state->request_offset + state->archive_offset + state->buffered_bytes + state->buffer_offset;
    if (chunk->stream_offset != expected) {
        char buf[512]{};
        TactLogRecord rec{};
        tact_init_log(
            rec,
            "content order violation for key '%s': offset %d, archive %s %s, request %s, buffer %s",
            buf,
            4,
            "AsyncStreamer");
    }
    state->stall_timer = 0;
    if (state->buffered_bytes + chunk->length > 0x10000ULL) {
        state->buffer_offset += state->buffered_bytes;
        state->buffered_bytes = 0;
    }
    if (!state->active_chunk) {
        return false;
    }
    std::memcpy(state->active_chunk + state->buffered_bytes, chunk->data, chunk->length);
    state->buffered_bytes += chunk->length;
    if (state->track_key && state->tracker) {
        tact_add_tracked_bytes(static_cast<u8*>(state->tracker), state->track_key, static_cast<i32>(chunk->length));
    }
    return true;
}

// 0x1421C3140 (910B)
u32 tact_download_util_fetch_with_buffer(
    const TactWeakHandle* source,
    u64* out_size,
    u32 flags,
    TactDownloadSession* session) noexcept {
    if (!source || !out_size || !session) {
        return 2;
    }
    void* target = source->ptr;
    if (source->ref_block && !tact_acquire_weak(*source->ref_block)) {
        target = nullptr;
    }
    const u32 hash = tact_fnv1a(":\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadUtil.cpp");
    (void)hash;
    (void)flags;
    u32 err = target ? 0u : 5u;
    if (!err) {
        *out_size = 0;
    }
    tact_release_weak(static_cast<TactRefObject*>(session->d.ptr));
    tact_release_weak(static_cast<TactRefObject*>(session->c.ptr));
    tact_release_weak(static_cast<TactRefObject*>(session->b.ptr));
    tact_release_weak(static_cast<TactRefObject*>(session->a.ptr));
    return err;
}

// 0x142170360 (910B)
u32 tact_verify_compressed_stream_md5(
    const TactKey24* key,
    u64 total_size,
    TactKey24* out_md5,
    u64* out_decoded_size,
    TactStreamBackend* backend,
    i32 flags) noexcept {
    TactMd5State md5{};
    *out_decoded_size = 0;
    u8 in_buf[4096]{};
    u8 out_buf[4096]{};
    u64 buffered = 0;
    u64 read_pos = 0;

    while (true) {
        u64 want = total_size - read_pos;
        const u64 avail = 4096 - buffered;
        if (avail < want) {
            want = avail;
        }
        if (want > 0) {
            TactReadRequest req{};
            req.op = 4;
            req.key = *key;
            req.offset = read_pos;
            req.length = want;
            req.dst = in_buf + buffered;
            req.flags = flags;
            TactReadResult res{};
            backend->read(&res, &req);
            if (res.error != 0) {
                return res.error;
            }
            buffered += res.bytes_read;
            read_pos += res.bytes_read;
        }

        u64 consumed = buffered;
        u64 produced = 4096;
        const u32 err = tact_decode_passthrough(in_buf, &consumed, out_buf, &produced);
        if (err != 0) {
            return err;
        }
        tact_md5_update(md5, out_buf, produced);
        *out_decoded_size += produced;
        if (consumed >= buffered) {
            buffered = 0;
        } else {
            buffered -= consumed;
            std::memmove(in_buf, in_buf + consumed, buffered);
        }
        if (consumed == 0 && produced == 0) {
            tact_md5_finish(md5, *out_md5);
            return 0;
        }
    }
}

// 0x142162410 (844B)
u32 tact_key_mapping_table_align_stream(std::FILE* stream, i32 alignment) noexcept {
    const long pos = std::ftell(stream);
    if (pos == -1L) {
        char buf[512]{};
        TactLogRecord rec{};
        tact_init_log(rec, "ftell() failed: %s", buf, 4, "Container");
        return 1;
    }
    const u32 cur = static_cast<u32>(pos);
    const u32 align_mask = static_cast<u32>(-alignment);
    const u32 aligned = (cur + static_cast<u32>(alignment) - 1u) & align_mask;
    if (aligned <= cur) {
        return 0;
    }
    const u32 pad_bytes = aligned - cur;
    for (u32 i = 0; i < pad_bytes; ++i) {
        if (std::fputc(0, stream) == EOF) {
            return 2;
        }
    }
    return 0;
}

// 0x1421C25D0 (678B)
u32 tact_download_util_execute_range(
    const TactWeakHandle* source,
    TactDownloadSession* session,
    i32 p0,
    i32 p1,
    i32 p2,
    u64 offset,
    u64 length) noexcept {
    if (!source || !session) {
        return 2;
    }
    void* active = source->ptr;
    if (source->ref_block && !tact_acquire_weak(*source->ref_block)) {
        active = nullptr;
    }
    (void)p0;
    (void)p1;
    (void)p2;
    (void)offset;
    (void)length;
    const u32 status = active ? 0u : 5u;
    tact_release_weak(static_cast<TactRefObject*>(session->d.ptr));
    tact_release_weak(static_cast<TactRefObject*>(session->c.ptr));
    tact_release_weak(static_cast<TactRefObject*>(session->b.ptr));
    tact_release_weak(static_cast<TactRefObject*>(session->a.ptr));
    return status;
}

// 0x14215FBE0 (672B)
u32 tact_key_mapping_table_create_file(
    TactKeyMapWriter* writer,
    u64 entry_count,
    u8 flags,
    u32 max_entries) noexcept {
    if (!writer || !writer->path) {
        return 1;
    }
    std::memset(writer->stats, 0, sizeof(writer->stats));
    writer->dirty = 0;
    (void)max_entries;

    std::FILE* fp = std::fopen(writer->path, "wb+");
    if (!fp) {
        char buf[512]{};
        TactLogRecord rec{};
        tact_init_log(rec, "failed to open file '%s', mode=O_BINARY|O_CREAT|O_TRUNC|O_RDWR: %s", buf, 4, "Container");
        return 1;
    }

    u32 section_hdr[2] = {16u, 0u};
    TactKeyMapFileHeader file_hdr{};
    file_hdr.version = 7;
    file_hdr.bucket_bits = writer->bucket_bits;
    file_hdr.magic = 151323648u;
    file_hdr.flags = flags;
    file_hdr.entry_count = entry_count;

    if (std::fwrite(section_hdr, sizeof(section_hdr), 1, fp) != 1 ||
        std::fwrite(&file_hdr, sizeof(file_hdr), 1, fp) != 1) {
        const i32 err = errno;
        std::fclose(fp);
        return (err == 28) ? 7u : 2u;
    }
    u32 align_rc = tact_key_mapping_table_align_stream(fp, 16);
    if (align_rc != 0) {
        std::fclose(fp);
        return align_rc;
    }
    u32 end_hdr[2] = {0u, 0u};
    if (std::fwrite(end_hdr, sizeof(end_hdr), 1, fp) != 1) {
        const i32 err = errno;
        std::fclose(fp);
        return (err == 28) ? 7u : 2u;
    }
    align_rc = tact_key_mapping_table_align_stream(fp, 4096);
    if (align_rc != 0) {
        std::fclose(fp);
        return align_rc;
    }
    std::fclose(fp);
    return 0;
}

} // namespace wow
