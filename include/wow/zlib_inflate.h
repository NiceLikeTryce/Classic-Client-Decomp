#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

enum ZlibInfMode : int32_t {
    ZLIB_INF_HEAD = 16180,
    ZLIB_INF_FLAGS = 16181,
    ZLIB_INF_TIME = 16182,
    ZLIB_INF_OS = 16183,
    ZLIB_INF_EXLEN = 16184,
    ZLIB_INF_EXTRA = 16185,
    ZLIB_INF_NAME = 16186,
    ZLIB_INF_COMMENT = 16187,
    ZLIB_INF_HCRC = 16188,
    ZLIB_INF_DICTID = 16189,
    ZLIB_INF_DICT = 16190,
    ZLIB_INF_TYPE = 16191,
    ZLIB_INF_TYPEDO = 16192,
    ZLIB_INF_STORED = 16193,
    ZLIB_INF_COPY_ = 16194,
    ZLIB_INF_COPY = 16195,
    ZLIB_INF_TABLE = 16196,
    ZLIB_INF_LENLENS = 16197,
    ZLIB_INF_CODELENS = 16198,
    ZLIB_INF_LEN_ = 16199,
    ZLIB_INF_LEN = 16200,
    ZLIB_INF_LENEXT = 16201,
    ZLIB_INF_DIST = 16202,
    ZLIB_INF_DISTEXT = 16203,
    ZLIB_INF_MATCH = 16204,
    ZLIB_INF_LIT = 16205,
    ZLIB_INF_CHECK = 16206,
    ZLIB_INF_LENGTH = 16207,
    ZLIB_INF_DONE = 16208,
    ZLIB_INF_BAD = 16209,
    ZLIB_INF_MEM = 16210,
    ZLIB_INF_SYNC = 16211
};

struct ZlibInfCode {
    uint8_t op;
    uint8_t bits;
    uint16_t val;
};

static_assert(sizeof(ZlibInfCode) == 4, "ZlibInfCode size");

struct ZlibInfGzHeader {
    int32_t text;
    uint32_t time;
    int32_t xflags;
    int32_t os;
    uint8_t* extra;
    uint32_t extraLen;
    uint32_t extraMax;
    uint8_t* name;
    uint32_t nameMax;
    uint32_t pad44;
    uint8_t* comment;
    uint32_t commMax;
    int32_t hcrc;
    int32_t done;
};

static_assert(offsetof(ZlibInfGzHeader, time) == 4, "time offset");
static_assert(offsetof(ZlibInfGzHeader, extra) == 16, "extra offset");
static_assert(offsetof(ZlibInfGzHeader, extraLen) == 24, "extraLen offset");
static_assert(offsetof(ZlibInfGzHeader, extraMax) == 28, "extraMax offset");
static_assert(offsetof(ZlibInfGzHeader, name) == 32, "name offset");
static_assert(offsetof(ZlibInfGzHeader, nameMax) == 40, "nameMax offset");
static_assert(offsetof(ZlibInfGzHeader, comment) == 48, "comment offset");
static_assert(offsetof(ZlibInfGzHeader, commMax) == 56, "commMax offset");
static_assert(offsetof(ZlibInfGzHeader, hcrc) == 60, "hcrc offset");
static_assert(offsetof(ZlibInfGzHeader, done) == 64, "done offset");

struct ZlibInfStream;

struct ZlibInfState {
    ZlibInfStream* strm;
    int32_t mode;
    int32_t last;
    int32_t wrap;
    int32_t havedict;
    int32_t flags;
    uint32_t dmax;
    uint32_t check;
    uint32_t total;
    ZlibInfGzHeader* head;
    uint32_t wbits;
    uint32_t wsize;
    uint32_t whave;
    uint32_t wnext;
    uint8_t* window;
    uint32_t hold;
    uint32_t bits;
    uint32_t length;
    uint32_t offset;
    uint32_t extra;
    uint32_t pad92;
    const ZlibInfCode* lencode;
    const ZlibInfCode* distcode;
    uint32_t lenbits;
    uint32_t distbits;
    uint32_t ncode;
    uint32_t nlen;
    uint32_t ndist;
    uint32_t have;
    ZlibInfCode* next;
    uint16_t lens[320];
    uint16_t work[288];
    ZlibInfCode codes[1444];
    int32_t sane;
    int32_t back;
    uint32_t was;
};

static_assert(offsetof(ZlibInfState, mode) == 8, "mode offset");
static_assert(offsetof(ZlibInfState, wrap) == 16, "wrap offset");
static_assert(offsetof(ZlibInfState, head) == 40, "head offset");
static_assert(offsetof(ZlibInfState, window) == 64, "window offset");
static_assert(offsetof(ZlibInfState, hold) == 72, "hold offset");
static_assert(offsetof(ZlibInfState, length) == 80, "length offset");
static_assert(offsetof(ZlibInfState, lencode) == 96, "lencode offset");
static_assert(offsetof(ZlibInfState, distcode) == 104, "distcode offset");
static_assert(offsetof(ZlibInfState, lenbits) == 112, "lenbits offset");
static_assert(offsetof(ZlibInfState, distbits) == 116, "distbits offset");
static_assert(offsetof(ZlibInfState, next) == 136, "next offset");
static_assert(offsetof(ZlibInfState, lens) == 144, "lens offset");
static_assert(offsetof(ZlibInfState, work) == 784, "work offset");
static_assert(offsetof(ZlibInfState, codes) == 1360, "codes offset");
static_assert(offsetof(ZlibInfState, sane) == 7136, "sane offset");
static_assert(offsetof(ZlibInfState, back) == 7140, "back offset");
static_assert(offsetof(ZlibInfState, was) == 7144, "was offset");

struct ZlibInfStream {
    const uint8_t* nextIn;
    uint32_t availIn;
    uint32_t totalIn;
    uint8_t* nextOut;
    uint32_t availOut;
    uint32_t totalOut;
    const char* msg;
    ZlibInfState* state;
    void* zalloc;
    void* zfree;
    void* opaque;
    int32_t dataType;
    uint32_t adler;
    uint64_t reserved;
};

static_assert(offsetof(ZlibInfStream, availIn) == 8, "availIn offset");
static_assert(offsetof(ZlibInfStream, nextOut) == 16, "nextOut offset");
static_assert(offsetof(ZlibInfStream, availOut) == 24, "availOut offset");
static_assert(offsetof(ZlibInfStream, msg) == 32, "msg offset");
static_assert(offsetof(ZlibInfStream, state) == 40, "state offset");
static_assert(offsetof(ZlibInfStream, zalloc) == 48, "zalloc offset");
static_assert(offsetof(ZlibInfStream, zfree) == 56, "zfree offset");
static_assert(offsetof(ZlibInfStream, dataType) == 72, "dataType offset");
static_assert(offsetof(ZlibInfStream, adler) == 76, "adler offset");
static_assert(offsetof(ZlibInfStream, reserved) == 80, "reserved offset");

int32_t ZlibInflateStream(ZlibInfStream* strm, int32_t flush);

} // namespace wow
