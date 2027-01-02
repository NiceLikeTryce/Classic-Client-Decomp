// Real 1-to-1 C++ rebuilds of Battle.net HTTP request start-line parser,
// audio header bitstream reader, and Vorbis MDCT window LUT initializer:
//   0x141C41940 (580B) - Http_ParseStartLine
//   0x141D51290 (587B) - AudioStream_ReadHeaderFields
//   0x141D59930 (571B) - Vorbis_InitSlopeWindows
#include "wow/bnet.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <xmmintrin.h>

namespace wow {

struct HttpMethodEntry {
    std::uint8_t  enabled;   // +0x00
    std::uint8_t  pad01[3];
    const char*   name;      // +0x04/+0x08 (stride 0x18)
    std::uint32_t length;    // +0x0C
    std::uint8_t  pad10[8];
};

struct HttpRequestParser {
    std::uint8_t  pad00[0x7C];
    std::int32_t  statusCode;   // +0x7C
    char          errMsg[1024]; // +0x80
    std::int32_t  state;        // +0x480
    std::uint8_t  pad484[0x04];
    std::uint8_t  url[0x20];    // +0x488
};
static_assert(offsetof(HttpRequestParser, statusCode) == 0x7C, "statusCode offset");
static_assert(offsetof(HttpRequestParser, errMsg) == 0x80, "errMsg offset");
static_assert(offsetof(HttpRequestParser, state) == 0x480, "state offset");

extern "C" const std::uint8_t g_httpMethodsTable[];
extern "C" int  Http_Strnicmp(const char* a, const char* b, std::size_t n); // 0x1405290C0
extern "C" int  Http_Strncmp(const char* a, const char* b, std::size_t n); // 0x14051D7E8
extern "C" bool Http_ParseUrl(const char** cursor, std::uint32_t* rem, void* outUrl); // 0x141C424F0
extern "C" bool Http_ParseVersion(HttpRequestParser* parser, const char** cursor, std::uint32_t* rem); // 0x141C426E0

static inline void HttpSetError(HttpRequestParser* parser, const char* msg) {
    parser->state = 3;
    parser->statusCode = 501;
    std::size_t i = 0;
    for (; i < 1023; ++i) {
        parser->errMsg[i] = msg[i];
        if (msg[i] == '\0') {
            return;
        }
    }
    parser->errMsg[1023] = '\0';
}

// 0x141C41940 (580B)
bool Http_ParseStartLine(HttpRequestParser* parser, const char** cursor, std::uint32_t* rem) {
    bool matched = false;
    std::uint32_t methodLen = 0;
    const std::uint8_t* entry = g_httpMethodsTable;
    for (int i = 0; i < 5; ++i, entry += 0x18) {
        if (entry[0] != 0) {
            std::uint32_t len = *reinterpret_cast<const std::uint32_t*>(entry + 0x0C);
            if (len <= *rem) {
                const char* name = *reinterpret_cast<const char* const*>(entry + 0x04);
                if (Http_Strnicmp(*cursor, name, len) == 0) {
                    methodLen = len;
                    matched = true;
                    break;
                }
            }
        }
    }

    if (!matched) {
        HttpSetError(parser, "Failed to parse HTTP start line.  Method not implemented.");
        return false;
    }

    *cursor += methodLen;
    *rem -= methodLen;
    if (*rem < 1 || Http_Strncmp(*cursor, " ", 1) != 0) {
        HttpSetError(parser, "Failed to parse text.");
        return false;
    }

    ++(*cursor);
    --(*rem);
    if (!Http_ParseUrl(cursor, rem, parser->url)) {
        HttpSetError(parser, "Failed to parse HTTP start line.  Bad URL.");
        return false;
    }

    if (*rem < 1 || Http_Strncmp(*cursor, " ", 1) != 0) {
        HttpSetError(parser, "Failed to parse text.");
        return false;
    }

    ++(*cursor);
    --(*rem);
    return Http_ParseVersion(parser, cursor, rem);
}

struct AudioHdrMeta {
    std::uint8_t  pad00[0x78];
    void*         bitstream;    // +0x78
    std::uint8_t  pad80[0x160];
    std::uint32_t flag0;        // +0x1E0
    std::uint32_t paramA;       // +0x1E4
    std::uint32_t paramB;       // +0x1E8
    std::uint32_t pad1EC;
    std::uint32_t fields[7];    // +0x1F0..+0x20B
    std::uint32_t pad20C;
    std::uint8_t  extraBytes[8];// +0x210
    std::uint8_t  md5[16];      // +0x218
};
static_assert(offsetof(AudioHdrMeta, fields) == 0x1F0, "AudioHdrMeta::fields");
static_assert(offsetof(AudioHdrMeta, md5) == 0x218, "AudioHdrMeta::md5");

struct AudioHdrWrap {
    std::uint8_t  pad00[0x08];
    AudioHdrMeta* meta; // +0x08
};

extern "C" std::uint32_t g_flacFieldBits[8];
extern "C" int AudioBs_ReadUint(void* dec, void* bs, std::uint32_t* out, std::uint32_t bits); // 0x141D67100
extern "C" int AudioBs_ReadUint64(void* dec, void* bs, void* out, std::uint32_t bits); // 0x141D67280
extern "C" int AudioBs_ReadBytes(void* dec, void* bs, void* out, std::uint32_t count); // 0x141D66F90
extern "C" int AudioBs_SkipBytes(void* dec, void* bs, std::uint32_t count); // 0x141D67D90

// 0x141D51290 (587B)
int AudioStream_ReadHeaderFields(void* dec, AudioHdrWrap* wrap, std::uint32_t paramA, std::uint32_t byteLen) {
    AudioHdrMeta* m = wrap->meta;
    void* bs = m->bitstream;
    m->flag0 = 0;
    m->paramA = paramA;
    m->paramB = byteLen;

    std::uint32_t totalBits = 0;
    std::uint32_t val = 0;
    for (int i = 0; i < 7; ++i) {
        std::uint32_t bits = g_flacFieldBits[i];
        if (!AudioBs_ReadUint(dec, bs, &val, bits)) {
            return 0;
        }
        m->fields[i] = (i >= 5) ? (val + 1) : val;
        totalBits += bits;
    }

    std::uint32_t extraBits = g_flacFieldBits[7];
    if (!AudioBs_ReadUint64(dec, bs, m->extraBytes, extraBits)) {
        return 0;
    }
    if (!AudioBs_ReadBytes(dec, bs, m->md5, 16)) {
        return 0;
    }
    std::uint32_t consumedBytes = (totalBits + extraBits + 0x80u) >> 3;
    return AudioBs_SkipBytes(dec, bs, byteLen - consumedBytes);
}

extern "C" float g_vorbisWin32[32];
extern "C" float g_vorbisWin64[64];
extern "C" float g_vorbisWin128[128];
extern "C" float g_vorbisWin256[256];
extern "C" float g_vorbisWin512[512];
extern "C" float g_vorbisWin1024[1024];
extern "C" float g_vorbisWin2048[2048];
extern "C" float g_vorbisWin4096[4096];

extern "C" __m128 Sse_SinPs(__m128 x); // 0x142344CE0

// 0x141D59930 (571B)
void Vorbis_InitSlopeWindows() {
    constexpr float kHalfPi = 1.57079637f;
    const __m128 vHalfPi = _mm_set1_ps(kHalfPi);
    const __m128 vHalf = _mm_set1_ps(0.5f);
    const __m128i vLane = _mm_setr_epi32(0, 1, 2, 3);

    for (int n = 32; n <= 4096; n <<= 1) {
        float* dst = nullptr;
        switch (n) {
        case 32:   dst = g_vorbisWin32;   break;
        case 64:   dst = g_vorbisWin64;   break;
        case 128:  dst = g_vorbisWin128;  break;
        case 256:  dst = g_vorbisWin256;  break;
        case 512:  dst = g_vorbisWin512;  break;
        case 1024: dst = g_vorbisWin1024; break;
        case 2048: dst = g_vorbisWin2048; break;
        case 4096: dst = g_vorbisWin4096; break;
        default:   continue;
        }

        const int vecEnd = n & ~3;
        const __m128 vN = _mm_cvtepi32_ps(_mm_set1_epi32(n));
        __m128 invN = _mm_rcp_ps(vN);
        invN = _mm_sub_ps(_mm_add_ps(invN, invN), _mm_mul_ps(_mm_mul_ps(invN, invN), vN));

        int i = 0;
        for (; i < vecEnd; i += 4) {
            __m128 idx = _mm_add_ps(_mm_cvtepi32_ps(_mm_add_epi32(_mm_set1_epi32(i), vLane)), vHalf);
            __m128 s = Sse_SinPs(_mm_mul_ps(_mm_mul_ps(idx, invN), vHalfPi));
            __m128 w = Sse_SinPs(_mm_mul_ps(_mm_mul_ps(s, s), vHalfPi));
            _mm_storeu_ps(dst + i, w);
        }
        const float invNF = 1.0f / static_cast<float>(n);
        for (; i < n; ++i) {
            float s = std::sin((static_cast<float>(i) + 0.5f) * invNF * kHalfPi);
            dst[i] = std::sin(s * s * kHalfPi);
        }
    }
}

} // namespace wow
