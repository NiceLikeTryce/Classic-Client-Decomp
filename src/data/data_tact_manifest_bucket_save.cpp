#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactFileBufVtbl {
    void* pad0[4];
    std::int32_t (__fastcall* pubsync)(void* self);
    void* pad1[5];
    std::uint64_t (__fastcall* xsputn)(void* self, const char* data, std::uint64_t len);
    std::int32_t (__fastcall* overflow)(void* self, std::int32_t ch);
};

struct TactFileBuf {
    TactFileBufVtbl* vtbl;
    std::uint64_t pad08[4];
    char* putNext;
    char* putEnd;
    std::uint64_t pad38[2];
    void* heapBuf;
    std::uint8_t pad50[0x19];
    std::uint8_t ownHeapBuf;
};

struct TactIosState {
    void* vtbl;
    TactFileBuf* rdbuf;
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
    std::uint8_t pad0[0x70];
    std::uint32_t rngSeed;
    std::uint32_t pad74;
    const void* entriesPtr;
    std::uint64_t entryCount;
    std::uint32_t ttlMinutes;
    std::uint32_t pad8C;
    std::uint64_t bucketId;
    std::uint64_t baseOffset;
};

inline void set_ios_state(TactIosState* ios, std::uint32_t bit) {
    ios->rdstate |= bit;
    if (ios->rdbuf == nullptr) {
        ios->rdstate |= 1u;
    }
}

inline void write_bytes(TactOfstream* os, const char* data, std::uint64_t len) {
    if (os->ios.rdstate == 0 && os->ios.rdbuf->vtbl->xsputn(os->ios.rdbuf, data, len) == len) {
        return;
    }
    os->ios.rdstate |= 1u;
}

inline void put_newline(TactOfstream* os) {
    if (os->ios.rdstate == 0) {
        TactFileBuf* fb = os->ios.rdbuf;
        if (fb->putNext != fb->putEnd) {
            *fb->putNext++ = '\n';
            return;
        }
        if (fb->vtbl->overflow(fb, '\n') != -1) {
            return;
        }
    }
    os->ios.rdstate |= 1u;
}

} // namespace

extern "C" {
// 0x14020B000
void blz_free_14020a400(void* ptr);
// 0x14020D130
std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...);
// 0x1402B0D60
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len);
// 0x1403668C0
void* stream_write_u64_1403668c0(void* stream, std::uint64_t value);
// 0x140367410
void* stream_put_char_140367410(void* stream, char ch);
// 0x14213C890
void w92b_stdio_buf_ctor_14213c890(void* buf);
// 0x142152460
const char* tact_bucket_path_142152460(TactManifestBucket* bucket, char* scratch);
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
}

// 0x142155210 (1008B) - TactManifestBucketSave
extern "C" std::int32_t __fastcall TactManifestBucketSave(TactManifestBucket* bucket) {
    char pathScratch[0x104] = {};
    const char* path = tact_bucket_path_142152460(bucket, pathScratch);
    if (path == nullptr) {
        return 2;
    }

    TactOfstream os{};
    os.vtbl = &g_tact_ofstream_vtbl_14290c160;
    os.ios.rdbuf = &os.fb;
    os.ios.rdstate = 0;
    os.fb.vtbl = &g_tact_filebuf_vtbl_14290c158;
    w92b_stdio_buf_ctor_14213c890(&os.fb);

    if (tact_filebuf_open_142155c00(&os.fb, path, 0x14) == nullptr) {
        set_ios_state(&os.ios, 4u);
    }

    write_bytes(&os, "BSPatch", 0x0D);
    rpc_ostream_write_1402b0160(&os, "%s%s%s%s", 0x0C);
    rpc_ostream_write_1402b0160(&os, "bspatch", 8);
    stream_write_u64_1403668c0(&os, bucket->entryCount);

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "or", 0x0B);
    stream_write_u64_1403668c0(&os, bucket->bucketId);

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "cpp", 0x0E);
    stream_write_u64_1403668c0(&os, bucket->baseOffset);

    stream_put_char_140367410(&os, '\n');
    rpc_ostream_write_1402b0160(&os, "Handler.cpp", 7);

    std::uint32_t s = bucket->rngSeed;
    std::uint32_t x = s ^ (s << 13);
    x ^= x >> 17;
    x ^= x << 5;
    bucket->rngSeed = x;

    char hexBuf[0x18] = {};
    const std::int32_t written = aurora_snprintf_14020c530(hexBuf, sizeof(hexBuf), "%08x", x + s);
    if (written > 0) {
        write_bytes(&os, hexBuf, static_cast<std::uint64_t>(written));
    }

    stream_put_char_140367410(&os, '\n');
    if (bucket->ttlMinutes != 0) {
        char durBuf[0x20] = {};
        tact_fmt_duration_1425874a0(durBuf, static_cast<std::uint64_t>(bucket->ttlMinutes) * 60ULL, 0);
        write_bytes(&os, "cessing key", 7);
        rpc_ostream_write_1402b0160(&os, durBuf, std::strlen(durBuf));
        stream_put_char_140367410(&os, '\n');
    }

    put_newline(&os);
    const std::int64_t dataBytes = static_cast<std::int64_t>(bucket->entryCount * 12ULL);
    if (dataBytes > 0) {
        write_bytes(&os, static_cast<const char*>(bucket->entriesPtr), static_cast<std::uint64_t>(dataBytes));
    }

    if (os.ios.rdbuf != nullptr && os.ios.rdstate == 0 && os.ios.rdbuf->vtbl->pubsync(os.ios.rdbuf) == -1) {
        os.ios.rdstate |= 1u;
    }

    const std::int32_t retCode = (os.ios.rdstate != 0) ? 0x0F : 0;
    tact_filebuf_dtor_142155b80(&os.fb);
    if (os.fb.ownHeapBuf != 0) {
        blz_free_14020a400(os.fb.heapBuf);
    }
    return retCode;
}
