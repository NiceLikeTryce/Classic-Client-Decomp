#include <cstdint>
#include <cstring>
#include <cstdio>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactKeyPathStr {
    char* data;
    std::uint64_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

struct TactFileBufVtbl {
    void* pad0[4];
    std::int32_t (__fastcall* pubsync)(void* self);
    void* pad1[5];
    std::uint64_t (__fastcall* xsputn)(void* self, const char* data, std::uint64_t len);
};

struct TactFileBuf {
    TactFileBufVtbl* vtbl;
    std::uint64_t pad08[6];
    std::FILE* file;
    std::uint8_t owned;
    std::uint8_t pad41[7];
    void* heapBuf;
    std::uint8_t pad50[0x19];
    std::uint8_t ownHeapBuf;
};

struct TactIosState {
    void* vtbl;
    void* rdbuf;
    std::uint32_t rdstate;
    std::uint32_t pad14;
};

struct TactOfstreamVtbl {
    std::int32_t pad;
    std::int32_t vbOffset;
};

struct TactOfstream {
    TactOfstreamVtbl* vtbl;
    TactFileBuf fb;
    TactIosState ios;
};

struct TactManifestBucket {
    std::uint8_t pad0[0x78];
    std::uint64_t entryCount;
};

struct TactPatchManifest {
    std::uint64_t bucketCount;
    std::uint64_t archiveCount;
    std::uint64_t indexCount;
    const char* filePath;
    std::uint8_t pad20[0x20];
    const char* headerPtr;
    std::int64_t headerSize;
    std::uint8_t pad50[0x18];
    std::uint8_t* buckets;
    std::uint64_t hasBuckets;
    std::uint64_t pad78;
    std::uint64_t totalSize;
    std::uint64_t compressedSize;
    std::uint64_t timestampA;
    std::uint64_t timestampB;
    std::uint8_t dirty;
};

inline void set_ios_state(TactIosState* ios, std::uint32_t bit) {
    ios->rdstate |= bit;
    if (ios->rdbuf == nullptr) {
        ios->rdstate |= 1u;
    }
}

inline void write_literal(TactOfstream* os, const char* text, std::uint64_t len) {
    if (os->ios.rdstate == 0) {
        TactFileBuf* fb = static_cast<TactFileBuf*>(os->ios.rdbuf);
        if (fb->vtbl->xsputn(fb, text, len) == len) {
            return;
        }
    }
    os->ios.rdstate |= 1u;
}

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, int line);
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len);
void* stream_put_char_140367410(void* stream, char ch);
TactLogBuf* tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
void w57b_LogEnd(TactLogBuf* buf);
void w57b_LogFlush(TactLogBuf* buf);
}

inline void write_cstr_line(TactOfstream* os, const char* label, std::uint64_t labelLen, const char* value) {
    write_literal(os, label, labelLen);
    const std::uint64_t valLen = std::strlen(value);
    rpc_ostream_write_1402b0160(os, value, valLen);
    stream_put_char_140367410(os, '\n');
}

inline void log_manifest_err(const char* path, std::uint32_t line) {
    TactLogBuf log{};
    log.domain = "key";
    log.text = log.inlineBuf;
    log.capacity = sizeof(log.inlineBuf);
    log.severity = 4;
    log.file = "ContainerLRU.cpp";
    w57b_LogBegin(&log, "ng patch manifest '%s': %s", static_cast<int>(line));
    tact_log_str_1403ddda0(&log, path);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

inline void free_small_str(TactKeyPathStr* s) {
    if ((s->capacity & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(s->data, "ContainerLRU.cpp", -6);
    }
}

} // namespace

extern "C" {
// 0x1401FF710
void pb_str_reserve_1401feb10(TactKeyPathStr* s, std::uint64_t cap);
// 0x14020B000
void blz_free_14020a400(void* ptr);
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x1402B0D60
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len);
// 0x1403668C0
void* stream_write_u64_1403668c0(void* stream, std::uint64_t value);
// 0x140367410
void* stream_put_char_140367410(void* stream, char ch);
// 0x1403DD760
void w57c_NormalizePath(char* path);
// 0x1403DE9A0
TactLogBuf* tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x14053A52C
std::int32_t fclose_14053a52c(std::FILE* fp);
// 0x142131030
std::uint8_t w92b_temp_path_142131030(char* outPath, const char* path, const char* suffix);
// 0x14213C890
void w92b_stdio_buf_ctor_14213c890(void* buf);
// 0x142155210
std::int32_t tact_manifest_bucket_save_142155210(void* bucket);
// 0x142155B80
void tact_filebuf_dtor_142155b80(void* buf);
// 0x142155C00
void* tact_filebuf_open_142155c00(void* buf, const char* path, std::uint32_t mode);
// 0x1425880A0
void tact_fmt_duration_1425874a0(char* dst, std::uint64_t seconds, std::int32_t flags);
// 0x14290C158
extern TactFileBufVtbl g_tact_filebuf_vtbl_14290c158;
// 0x14290C160
extern TactOfstreamVtbl g_tact_ofstream_vtbl_14290c160;
// 0x14290EB18
extern const char g_tact_manifest_suffix_14290eb18[];
}

// 0x142154A00 (2052B) - TactPatchManifestSave
extern "C" std::int32_t __fastcall TactPatchManifestSave(TactPatchManifest* manifest) {
    if (manifest->dirty == 0) {
        return 0;
    }

    char resolvedPath[0x104] = {};
    if (manifest->headerSize != 0) {
        if (w92b_temp_path_142131030(resolvedPath, manifest->filePath, manifest->headerPtr) == 0) {
            log_manifest_err(manifest->filePath, 0x208);
            return 2;
        }
        resolvedPath[0x104 - 1] = '\0';
        const std::uint64_t len = std::strlen(resolvedPath);
        TactKeyPathStr normPath{};
        normPath.data = normPath.inlineBuf;
        normPath.length = 0;
        normPath.capacity = 0x800000000000000FULL;
        normPath.inlineBuf[0] = '\0';
        pb_str_reserve_1401feb10(&normPath, len);
        if (len != 0) {
            std::memmove(normPath.data, resolvedPath, len);
        }
        normPath.data[len] = '\0';
        normPath.length = len;
        w57c_NormalizePath(normPath.data);

        if (w92b_temp_path_142131030(resolvedPath, normPath.data, g_tact_manifest_suffix_14290eb18) == 0) {
            log_manifest_err(normPath.data, 0x212);
            free_small_str(&normPath);
            return 2;
        }
        free_small_str(&normPath);
    } else {
        if (w92b_temp_path_142131030(resolvedPath, manifest->filePath, g_tact_manifest_suffix_14290eb18) == 0) {
            log_manifest_err(manifest->filePath, 0x21A);
            return 2;
        }
    }

    TactOfstream os{};
    os.vtbl = &g_tact_ofstream_vtbl_14290c160;
    os.ios.rdbuf = &os.fb;
    os.ios.rdstate = 0;
    os.fb.vtbl = &g_tact_filebuf_vtbl_14290c158;
    w92b_stdio_buf_ctor_14213c890(&os.fb);

    if (tact_filebuf_open_142155c00(&os.fb, resolvedPath, 0x14) == nullptr) {
        set_ios_state(&os.ios, 4u);
    }

    write_literal(&os, "AILED", 0x0D);
    rpc_ostream_write_1402b0160(&os, "%s%s%s%s", 0x0C);
    rpc_ostream_write_1402b0160(&os, "ER_LOCK_CREATE_FAILED", 0x0A);

    if (manifest->headerSize > 0) {
        if (os.ios.rdstate == 0) {
            TactFileBuf* fb = static_cast<TactFileBuf*>(os.ios.rdbuf);
            if (fb->vtbl->xsputn(fb, manifest->headerPtr, static_cast<std::uint64_t>(manifest->headerSize)) !=
                static_cast<std::uint64_t>(manifest->headerSize)) {
                os.ios.rdstate |= 1u;
            }
        } else {
            os.ios.rdstate |= 1u;
        }
    }

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "MATCH", 0x0D);
    stream_write_u64_1403668c0(&os, manifest->bucketCount);

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "CCE_PROTOCOL_MISMATCH", 0x0D);
    stream_write_u64_1403668c0(&os, manifest->archiveCount);

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "ED_MEMORY_BIND_FAILURE", 0x12);
    stream_write_u64_1403668c0(&os, manifest->indexCount);

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "size_limit", 0x0E);
    stream_write_u64_1403668c0(&os, manifest->totalSize);

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "or", 0x0B);
    stream_write_u64_1403668c0(&os, manifest->compressedSize);

    stream_put_char_140367410(&os, '\n');
    if (manifest->timestampA != 0) {
        char timeBuf[0x20] = {};
        tact_fmt_duration_1425874a0(timeBuf, manifest->timestampA, 0);
        write_literal(&os, "cessing key", 7);
        rpc_ostream_write_1402b0160(&os, timeBuf, std::strlen(timeBuf));
        stream_put_char_140367410(&os, '\n');
    }
    if (manifest->timestampB != 0) {
        char timeBuf[0x20] = {};
        tact_fmt_duration_1425874a0(timeBuf, manifest->timestampB, 0);
        write_literal(&os, "_TOO_LONG", 0x0D);
        rpc_ostream_write_1402b0160(&os, timeBuf, std::strlen(timeBuf));
        stream_put_char_140367410(&os, '\n');
    }

    if (os.ios.rdbuf != nullptr && os.ios.rdstate == 0) {
        TactFileBuf* fb = static_cast<TactFileBuf*>(os.ios.rdbuf);
        if (fb->vtbl->pubsync(fb) == -1) {
            os.ios.rdstate |= 1u;
        }
    }

    std::int32_t retCode = 0;
    if (os.ios.rdstate != 0) {
        log_manifest_err(resolvedPath, 0x23D);
        retCode = 0x0F;
    } else {
        bool closedOk = false;
        if (os.fb.file != nullptr) {
            if (os.fb.vtbl->pubsync(&os.fb) != -1) {
                closedOk = true;
            }
            if (os.fb.owned != 0) {
                if (fclose_14053a52c(os.fb.file) != 0) {
                    closedOk = false;
                }
            }
            os.fb.file = nullptr;
            os.fb.owned = 0;
        }
        if (!closedOk) {
            set_ios_state(&os.ios, 4u);
        }

        if (manifest->hasBuckets != 0) {
            for (std::uint64_t i = 0; i < manifest->bucketCount; ++i) {
                TactManifestBucket* bucket = reinterpret_cast<TactManifestBucket*>(manifest->buckets + i * 0xA8);
                if (bucket->entryCount != 0) {
                    const std::int32_t rc = tact_manifest_bucket_save_142155210(bucket);
                    if (rc != 0) {
                        retCode = rc;
                        break;
                    }
                }
            }
        }
    }

    tact_filebuf_dtor_142155b80(&os.fb);
    if (os.fb.ownHeapBuf != 0) {
        blz_free_14020a400(os.fb.heapBuf);
    }
    return retCode;
}
