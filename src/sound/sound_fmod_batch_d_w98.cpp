#include "wow/sound.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace {
template <typename T>
inline T& w98d_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
inline uint32_t w98d_bitrev32(uint32_t v) {
    v = ((v >> 1) & 0x55555555u) | ((v & 0x55555555u) << 1);
    v = ((v >> 2) & 0x33333333u) | ((v & 0x33333333u) << 2);
    v = ((v >> 4) & 0x0F0F0F0Fu) | ((v & 0x0F0F0F0Fu) << 4);
    v = ((v >> 8) & 0x00FF00FFu) | ((v & 0x00FF00FFu) << 8);
    return (v >> 16) | (v << 16);
}
inline uint32_t w98d_rol32(uint32_t v, unsigned int n) {
    return (v << (n & 31u)) | (v >> ((32u - (n & 31u)) & 31u));
}
} // namespace

extern "C" {
void sub_1404FF230(void* dst, const void* src, uint64_t n);
void sub_1404FFA10(void* dst, int val, uint64_t n);

uint32_t* sub_141D6F520(void* ctx, const int32_t* lens, uint32_t n, uint32_t used);
int sub_141D6F730(const void* a, const void* b);
void* sub_141D05690(void* ctx, uint64_t size);
void ext_wrap_141d06270(void* ctx, void* ptr);
void* oggpack_reset(void* ctx, void* srcBook, uint32_t used, int32_t* sortIdx);
void* cfg28_141d06210(void* ctx, uint64_t count, uint64_t elemSize);

uint32_t sub_141D67100(void* ctx, void* br, uint32_t* outVal, uint32_t bits);
uint32_t flac121_fmod_FLAC__bitreader_read_raw_uint64_141d67e80(void* ctx, void* br, uint64_t* outVal, uint64_t bits);
uint32_t sub_141D66F90(void* ctx, void* br, void* outBuf, uint64_t nBytes);
uint32_t sub_141D67D90(void* ctx, void* br, uint32_t nBytes);

extern float dword_14328C1AC;
extern float dword_14328CC8C;
extern float dword_14328CC58;
extern float dword_14328CC90;
extern float dword_14328CC88;

extern void* off_142BCD7B0[];
int64_t sub_141CA3670(void* file, int64_t pos, int64_t mode);
int64_t sub_141CA2840(void* file, void* outByte);
int64_t sub_141CA30C0(void* file, void* dst, uint32_t sz, uint32_t cnt, void* readOut);
int32_t sub_141CA0200(const char* a, const void* b, int64_t n);
int32_t sub_141CA0190(const void* a, const char* b, int64_t n);
int64_t sub_141D06CB0(void* codec);
int64_t sub_141D07250(void* codec);
int64_t sub_141D06110(void* codec);
int64_t sub_141D07750(void* codec);
int64_t sub_141D06600(void* codec);
int64_t sub_141D074F0(void* codec);
int64_t sub_141CA2BF0(void* file, char** outName);
int32_t sub_141CA00F0(const char* s);
int64_t sub_141D059A0(void* codec, char* line, int64_t maxLen, uint32_t* outLen);
int64_t sub_141CA41E0(void* codec, int32_t type, const char* name, void* data, uint32_t len, int32_t dataType, int32_t unique);

void* sub_141D26D50(uint64_t n, uint64_t sz);
void* sub_141D26DB0(uint64_t sz);
uint32_t sub_141D5A270(void* opb, uint64_t bits);
int32_t sub_141D5A0B0(void* opb);
void sub_141D74E60(void* order, void* xList, uint16_t count);
}

// 0x141D6F890 (1012B) - VorbisBookInitDecode
int64_t VorbisBookInitDecode(void* memCtx, void* bookVoid, void* staticBookVoid) {
    auto* book = reinterpret_cast<uint8_t*>(bookVoid);
    auto* sb = reinterpret_cast<uint8_t*>(staticBookVoid);
    std::memset(book, 0, 72);

    int32_t entries = w98d_at<int32_t>(sb, 4);
    auto* lengths = w98d_at<int32_t*>(sb, 8);
    int32_t used = 0;
    for (int32_t i = 0; i < entries; ++i) {
        if (lengths[i] > 0) ++used;
    }

    w98d_at<int32_t>(book, 4) = entries;
    w98d_at<int32_t>(book, 8) = used;
    w98d_at<int32_t>(book, 0) = w98d_at<int32_t>(sb, 0);
    if (used <= 0) return 0;

    auto fail = [&]() -> int64_t {
        if (w98d_at<void*>(book, 24)) ext_wrap_141d06270(memCtx, w98d_at<void*>(book, 24));
        if (w98d_at<void*>(book, 32)) ext_wrap_141d06270(memCtx, w98d_at<void*>(book, 32));
        if (w98d_at<void*>(book, 40)) ext_wrap_141d06270(memCtx, w98d_at<void*>(book, 40));
        if (w98d_at<void*>(book, 48)) ext_wrap_141d06270(memCtx, w98d_at<void*>(book, 48));
        if (w98d_at<void*>(book, 56)) ext_wrap_141d06270(memCtx, w98d_at<void*>(book, 56));
        std::memset(book, 0, 72);
        return -1;
    };

    uint32_t* codes = sub_141D6F520(memCtx, lengths, static_cast<uint32_t>(entries), static_cast<uint32_t>(used));
    if (!codes) return fail();

    std::vector<uint32_t*> codePtrs(static_cast<size_t>(used));
    for (int32_t i = 0; i < used; ++i) {
        codes[i] = w98d_bitrev32(codes[i]);
        codePtrs[i] = &codes[i];
    }
    std::qsort(codePtrs.data(), static_cast<size_t>(used), sizeof(uint32_t*), sub_141D6F730);

    std::vector<int32_t> sortIndex(static_cast<size_t>(used));
    auto* decCodeList = reinterpret_cast<uint32_t*>(sub_141D05690(memCtx, static_cast<uint64_t>(4 * used)));
    w98d_at<void*>(book, 32) = decCodeList;
    if (!decCodeList) {
        ext_wrap_141d06270(memCtx, codes);
        return fail();
    }
    for (int32_t i = 0; i < used; ++i)
        sortIndex[static_cast<size_t>(codePtrs[i] - codes)] = i;
    for (int32_t i = 0; i < used; ++i)
        decCodeList[sortIndex[i]] = codes[i];
    ext_wrap_141d06270(memCtx, codes);

    w98d_at<void*>(book, 24) = oggpack_reset(memCtx, sb, static_cast<uint32_t>(used), sortIndex.data());
    auto* decIndex = reinterpret_cast<int32_t*>(sub_141D05690(memCtx, static_cast<uint64_t>(4 * used)));
    w98d_at<void*>(book, 40) = decIndex;
    if (!decIndex) return fail();

    uint32_t n = 0;
    for (int32_t i = 0; i < entries; ++i) {
        if (lengths[i] > 0) {
            decIndex[sortIndex[n]] = i;
            ++n;
        }
    }

    auto* decCodeLen = reinterpret_cast<int8_t*>(sub_141D05690(memCtx, n));
    w98d_at<void*>(book, 48) = decCodeLen;
    if (!decCodeLen) return fail();

    int32_t kCount = 0;
    for (int32_t i = 0; i < entries; ++i) {
        if (lengths[i] > 0) {
            decCodeLen[sortIndex[kCount]] = static_cast<int8_t>(lengths[i]);
            ++kCount;
        }
    }

    uint32_t tmpUsed = static_cast<uint32_t>(w98d_at<int32_t>(book, 8));
    int32_t bits = 0;
    while (tmpUsed) {
        ++bits;
        tmpUsed >>= 1;
    }
    int32_t tabN = bits - 4;
    if (tabN < 5) tabN = 5;
    if (tabN > 8) tabN = 8;
    w98d_at<int32_t>(book, 64) = tabN;

    int32_t tabSize = 1 << tabN;
    auto* decFirstTab = reinterpret_cast<uint32_t*>(cfg28_141d06210(memCtx, static_cast<uint64_t>(tabSize), 4));
    w98d_at<void*>(book, 56) = decFirstTab;
    if (!decFirstTab) return fail();

    w98d_at<int32_t>(book, 68) = 0;
    for (int32_t i = 0; i < kCount; ++i) {
        int32_t len = decCodeLen[i];
        if (len > w98d_at<int32_t>(book, 68)) w98d_at<int32_t>(book, 68) = len;
        if (len <= tabN) {
            uint32_t orig = w98d_bitrev32(decCodeList[i]);
            int32_t fill = 1 << (tabN - len);
            for (int32_t j = 0; j < fill; ++j)
                decFirstTab[orig | (static_cast<uint32_t>(j) << len)] = static_cast<uint32_t>(i + 1);
        }
    }

    uint32_t mask = static_cast<uint32_t>(-2) << (31 - tabN);
    uint32_t lo = 0;
    int32_t hi = 0;
    for (int32_t i = 0; i < tabSize; ++i) {
        uint32_t word = static_cast<uint32_t>(i) << (32 - tabN);
        uint32_t revIdx = w98d_bitrev32(word);
        if (!decFirstTab[revIdx]) {
            while (static_cast<int32_t>(lo + 1) < kCount && decCodeList[lo + 1] <= word) ++lo;
            while (hi < kCount && word >= (decCodeList[hi] & mask)) ++hi;
            uint32_t loClamp = lo > 0x7FFFu ? 0x7FFFu : lo;
            uint32_t hiClamp = static_cast<uint32_t>(kCount - hi);
            if (hiClamp > 0x7FFFu) hiClamp = 0x7FFFu;
            decFirstTab[revIdx] = hiClamp | ((loClamp | 0xFFFF0000u) << 15);
        }
    }
    return 0;
}

// 0x141C8EC50 (990B) - FmodSoundSetLoopPoints
int64_t FmodSoundSetLoopPoints(void* soundVoid, uint32_t loopStart, int32_t loopStartType,
                               uint32_t loopEnd, int32_t loopEndType) {
    auto* snd = reinterpret_cast<uint8_t*>(soundVoid);
    if ((((loopStartType - 1) & 0xFFFFFFFC) != 0) || loopStartType == 3 ||
        (((loopEndType - 1) & 0xFFFFFFFC) != 0) || loopEndType == 3)
        return 25;

    auto convert = [&](uint32_t val, int32_t type) -> uint32_t {
        if (type == 2) return val;
        if (type == 1)
            return static_cast<uint32_t>(static_cast<int32_t>((static_cast<float>(static_cast<int32_t>(val)) * 0.001f) * w98d_at<float>(snd, 104)));
        if (type == 4) {
            uint32_t ch = w98d_at<uint32_t>(snd, 96);
            if (!ch) return 0;
            int32_t fmt = w98d_at<int32_t>(snd, 40);
            switch (fmt) {
            case 0: return 0;
            case 1: return val / ch;
            case 2: return static_cast<uint32_t>((8ull * val) / 16ull) / ch;
            case 3: return static_cast<uint32_t>((8ull * val) / 24ull) / ch;
            case 4: case 5: return static_cast<uint32_t>((8ull * val) / 32ull) / ch;
            case 6: return ((14u * val) >> 3) / ch;
            case 7: return ((val << 6) / 36u) / ch;
            case 8: case 9: return ((28u * val) >> 4) / ch;
            case 10: case 11: case 12: case 13: case 15: return val;
            default: return 0;
            }
        }
        return 0;
    };

    uint32_t startPcm = convert(loopStart, loopStartType);
    uint32_t endPcm = convert(loopEnd, loopEndType);
    uint32_t totalLen = w98d_at<uint32_t>(snd, 60);

    uint32_t clampedStart = (startPcm < totalLen) ? startPcm : 0u;
    uint32_t clampedEnd = (endPcm < totalLen) ? endPcm : (totalLen - 1u);
    if (!clampedEnd) clampedEnd = totalLen - 1u;
    if (clampedStart >= clampedEnd) return 37;

    w98d_at<uint32_t>(snd, 68) = clampedStart;
    w98d_at<uint32_t>(snd, 72) = clampedEnd - clampedStart + 1u;

    using IsStreamFn = uint8_t (*)(void*);
    auto* vtbl = w98d_at<uint8_t*>(snd, 0);
    if ((*reinterpret_cast<IsStreamFn*>(vtbl + 16))(snd) &&
        (w98d_at<uint32_t>(snd, 68) || w98d_at<uint32_t>(snd, 72) != w98d_at<uint32_t>(snd, 60)) &&
        (w98d_at<uint8_t>(snd, 44) & 6u) != 0) {
        w98d_at<uint32_t>(snd, 80) |= 0x10u;
    }
    return 0;
}

// 0x141D51F70 (1079B) - FlacReadMetadataStreaminfo
int64_t FlacReadMetadataStreaminfo(void* ctx, void* decoderVoid, int32_t isLast, int32_t length) {
    auto* dec = reinterpret_cast<uint8_t*>(decoderVoid);
    auto* p = w98d_at<uint8_t*>(dec, 8);
    w98d_at<int32_t>(p, 480) = 0;
    w98d_at<int32_t>(p, 484) = isLast;
    w98d_at<int32_t>(p, 488) = length;
    uint32_t v = 0;

    if (!sub_141D67100(ctx, w98d_at<void*>(p, 120), &v, 16u)) return 0;
    w98d_at<uint32_t>(w98d_at<uint8_t*>(dec, 8), 496) = v;
    if (!sub_141D67100(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120), &v, 16u)) return 0;
    w98d_at<uint32_t>(w98d_at<uint8_t*>(dec, 8), 500) = v;
    if (!sub_141D67100(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120), &v, 24u)) return 0;
    w98d_at<uint32_t>(w98d_at<uint8_t*>(dec, 8), 504) = v;
    if (!sub_141D67100(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120), &v, 24u)) return 0;
    w98d_at<uint32_t>(w98d_at<uint8_t*>(dec, 8), 508) = v;
    if (!sub_141D67100(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120), &v, 20u)) return 0;
    w98d_at<uint32_t>(w98d_at<uint8_t*>(dec, 8), 512) = v;
    if (!sub_141D67100(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120), &v, 3u)) return 0;
    w98d_at<uint32_t>(w98d_at<uint8_t*>(dec, 8), 516) = v + 1u;
    if (!sub_141D67100(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120), &v, 5u)) return 0;
    w98d_at<uint32_t>(w98d_at<uint8_t*>(dec, 8), 520) = v + 1u;
    if (!flac121_fmod_FLAC__bitreader_read_raw_uint64_141d67e80(
            ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120),
            reinterpret_cast<uint64_t*>(w98d_at<uint8_t*>(dec, 8) + 528), 36))
        return 0;
    if (!sub_141D66F90(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120),
                       w98d_at<uint8_t*>(dec, 8) + 536, 16))
        return 0;
    if (!sub_141D67D90(ctx, w98d_at<void*>(w98d_at<uint8_t*>(dec, 8), 120),
                       static_cast<uint32_t>(length - 34)))
        return 0;
    return 1;
}

// 0x141D2CDC0 (1048B) - FmodMpegImdct12
int64_t FmodMpegImdct12(const float* in, const float* prev, float* nextPrev, const float* win, float* out) {
    for (int i = 0; i < 6; ++i) out[i * 32] = prev[i];

    auto block = [&](int k, float* dst0, int stride0, const float* add0, float* dst1, int stride1, const float* add1) {
        float x0 = in[k], x1 = in[k + 3], x2 = in[k + 6], x3 = in[k + 9], x4 = in[k + 12], x5 = in[k + 15];
        float s43 = x4 + x3, s32 = x3 + x2, s21 = x2 + x1, s10 = x1 + x0;
        float t1 = x0 - s43;
        float t2 = (x4 + x5) + s32;
        float m1 = s21 * dword_14328C1AC;
        float m2 = (s10 + s32) * dword_14328C1AC;
        float p0 = (s10 - t2) * dword_14328CC8C + t1;
        float p1 = t1 - (s10 - t2) * dword_14328CC8C;
        float q0 = x0 + s43 * dword_14328CC58;
        float r0 = q0 - m1, r1 = q0 + m1;
        float u0 = s10 + t2 * dword_14328CC58;
        float a = (u0 - m2) * dword_14328CC90;
        float b = (u0 + m2) * dword_14328CC88;
        float c0 = r0 + a, c1 = r0 - a, c2 = r1 + b, c3 = r1 - b;

        auto store = [](float* base, int idx, int stride, float val, const float* add, int addIdx) {
            base[idx * stride] = val + (add ? add[addIdx] : 0.0f);
        };
        store(dst1, 4, stride1, p0 * win[10], add1, 4);
        store(dst1, 1, stride1, p0 * win[7], add1, 1);
        store(dst0, 1, stride0, p1 * win[1], add0, 1);
        store(dst0, 4, stride0, p1 * win[4], add0, 4);
        store(dst1, 5, stride1, c0 * win[11], add1, 5);
        store(dst1, 0, stride1, c0 * win[6], add1, 0);
        store(dst1, 2, stride1, c2 * win[8], add1, 2);
        store(dst1, 3, stride1, c2 * win[9], add1, 3);
        store(dst0, 0, stride0, c1 * win[0], add0, 0);
        store(dst0, 5, stride0, c1 * win[5], add0, 5);
        store(dst0, 2, stride0, c3 * win[2], add0, 2);
        store(dst0, 3, stride0, c3 * win[3], add0, 3);
    };

    block(0, out + 6 * 32, 32, prev + 6, out + 12 * 32, 32, prev + 12);
    block(1, out + 12 * 32, 32, out + 12 * 32, nextPrev, 1, nullptr);
    std::memset(nextPrev + 12, 0, 24);
    block(2, nextPrev, 1, nextPrev, nextPrev + 6, 1, nullptr);
    return 0;
}

// 0x141D06CE6 (1031B) - FmodCodecPlaylistOpen
int64_t FmodCodecPlaylistOpen(void* codecVoid) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    off_142BCD7B0[0] = w98d_at<void*>(codec, 48);
    w98d_at<int32_t>(codec, 136) = 14;
    w98d_at<uint64_t>(codec, 472) = 0;
    w98d_at<int32_t>(codec, 56) = 0;
    w98d_at<uint64_t>(codec, 64) = 0;

    int64_t r = sub_141CA3670(w98d_at<void*>(codec, 480), 0, 0);
    if (r) return r;

    uint8_t ch = 0;
    do {
        r = sub_141CA2840(w98d_at<void*>(codec, 480), &ch);
        if (r) return r;
    } while (ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r');

    r = sub_141CA3670(w98d_at<void*>(codec, 480), -1, 1);
    if (r) return r;

    char hdr[16]{};
    r = sub_141CA30C0(w98d_at<void*>(codec, 480), hdr, 12, 1, nullptr);
    if (r && r != 22) return r;

    auto finish = [&](int64_t code) -> int64_t {
        sub_1404FFA10(codec + 496, 0, 296);
        w98d_at<void*>(codec, 64) = codec + 496;
        w98d_at<int32_t>(codec, 56) = 0;
        return code;
    };

    if (!sub_141CA0200("#EXTM3U", hdr, 7)) {
        r = sub_141D06CB0(codec);
        return r ? r : finish(0);
    }
    if (!sub_141CA0200("[PLAYLIST]", hdr, 10)) {
        r = sub_141D07250(codec);
        return r ? r : finish(0);
    }
    if (!sub_141CA0200("<ASX VERSION", hdr, 12)) {
        r = sub_141D06110(codec);
        return r ? r : finish(0);
    }
    if (!sub_141CA0200("<?WPL VERSION", hdr, 12)) {
        r = sub_141D07750(codec);
        return r ? r : finish(0);
    }
    if (!sub_141CA0200("<?XML VERSION", hdr, 12)) {
        r = sub_141D06600(codec);
        return r ? r : finish(0);
    }

    if (!sub_141CA0200("[REFERENCE]", hdr, 11)) {
        r = sub_141CA3670(w98d_at<void*>(codec, 480), 0, 0);
        if (r) return r;
        char line[528]{};
        if (!sub_141D059A0(codec, line, 512, nullptr) && !sub_141CA0200(line, "[reference]", 11)) {
            while (!sub_141D059A0(codec, line, 512, nullptr)) {
                if (!sub_141CA0200("Ref", line, 3)) {
                    uint32_t lineLen = 0;
                    if (sub_141D059A0(codec, line, 512, &lineLen)) break;
                    sub_141CA41E0(codec, 8, "FILE", line, lineLen + 1u, 3, 0);
                }
            }
            return finish(0);
        }
        return 25;
    }

    char* fileName = nullptr;
    r = sub_141CA2BF0(w98d_at<void*>(codec, 480), &fileName);
    if (r) return r;
    int32_t extOff = sub_141CA00F0(fileName) - 4;
    if (!sub_141CA0190(fileName + extOff, ".pls", 4) ||
        !sub_141CA0190(fileName + extOff, ".m3u", 4) ||
        !sub_141CA0190(fileName + extOff, ".asx", 4) ||
        !sub_141CA0190(fileName + extOff, ".wax", 4)) {
        r = sub_141D074F0(codec);
        return r ? r : finish(0);
    }
    return 25;
}

// 0x141D75FD0 (1022B) - VorbisFloor1Unpack
void* VorbisFloor1Unpack(void* viVoid, void* opb) {
    auto* vi = reinterpret_cast<uint8_t*>(viVoid);
    auto* ci = w98d_at<uint8_t*>(vi, 32);
    auto* info = reinterpret_cast<uint8_t*>(sub_141D26D50(1, 64));

    uint32_t partitions = sub_141D5A270(opb, 5);
    w98d_at<uint32_t>(info, 48) = partitions;
    auto* partClass = reinterpret_cast<int8_t*>(sub_141D26DB0(partitions));
    w98d_at<void*>(info, 8) = partClass;

    int32_t maxClass = -1;
    if (static_cast<int32_t>(partitions) <= 0) {
        w98d_at<void*>(info, 0) = sub_141D26DB0(0);
    } else {
        for (int32_t i = 0; i < static_cast<int32_t>(partitions); ++i) {
            int8_t c = static_cast<int8_t>(sub_141D5A270(opb, 4));
            partClass[i] = c;
            if (c > maxClass) maxClass = c;
        }
        int32_t numClasses = maxClass + 1;
        auto* classes = reinterpret_cast<uint8_t*>(sub_141D26DB0(static_cast<uint64_t>(11 * numClasses)));
        w98d_at<void*>(info, 0) = classes;
        for (int32_t c = 0; c < numClasses; ++c) {
            uint8_t* cls = classes + 11 * c;
            cls[0] = static_cast<uint8_t>(sub_141D5A270(opb, 3) + 1u);
            cls[1] = static_cast<uint8_t>(sub_141D5A270(opb, 2));
            if (sub_141D5A0B0(opb) < 0) return nullptr;
            cls[2] = cls[1] ? static_cast<uint8_t>(sub_141D5A270(opb, 8)) : 0u;
            if (static_cast<int32_t>(cls[2]) >= w98d_at<int32_t>(ci, 24)) return nullptr;
            int32_t subCount = 1 << cls[1];
            for (int32_t s = 0; s < subCount; ++s) {
                uint8_t sb = static_cast<uint8_t>(sub_141D5A270(opb, 8) - 1u);
                cls[3 + s] = sb;
                if (static_cast<int32_t>(sb) >= w98d_at<int32_t>(ci, 24) && sb != 0xFFu)
                    return nullptr;
            }
        }
    }

    w98d_at<uint32_t>(info, 56) = sub_141D5A270(opb, 2) + 1u;
    uint32_t rangeBits = sub_141D5A270(opb, 4);
    uint32_t count = 0;
    auto* classes = w98d_at<uint8_t*>(info, 0);
    for (int32_t i = 0; i < static_cast<int32_t>(partitions); ++i)
        count += static_cast<uint8_t>(classes[11 * partClass[i]]);

    auto* xList = reinterpret_cast<uint16_t*>(sub_141D26DB0(2ull * (count + 2u)));
    auto* order = reinterpret_cast<uint8_t*>(sub_141D26DB0(count + 2u));
    auto* low = reinterpret_cast<uint8_t*>(sub_141D26DB0(count));
    auto* high = reinterpret_cast<uint8_t*>(sub_141D26DB0(count));
    w98d_at<void*>(info, 16) = xList;
    w98d_at<void*>(info, 24) = order;
    w98d_at<void*>(info, 40) = low;
    w98d_at<void*>(info, 32) = high;

    uint32_t pos = 0;
    uint32_t maxVal = w98d_rol32(1u, rangeBits);
    for (int32_t i = 0; i < static_cast<int32_t>(partitions); ++i) {
        uint32_t dim = static_cast<uint8_t>(classes[11 * partClass[i]]);
        for (uint32_t j = 0; j < dim; ++j) {
            uint16_t xv = static_cast<uint16_t>(sub_141D5A270(opb, rangeBits));
            xList[pos + 2] = xv;
            if (xv >= maxVal) return nullptr;
            ++pos;
        }
    }
    if (sub_141D5A0B0(opb)) return nullptr;

    xList[0] = 0;
    xList[1] = static_cast<uint16_t>(1u << rangeBits);
    int32_t posts = static_cast<int32_t>(pos + 2u);
    w98d_at<int32_t>(info, 52) = posts;
    for (int32_t i = 0; i < posts; ++i) order[i] = static_cast<uint8_t>(i);
    sub_141D74E60(order, xList, static_cast<uint16_t>(posts));

    for (int32_t i = 0; i < posts - 2; ++i) {
        uint8_t loIdx = 0, hiIdx = 1;
        uint32_t loVal = 0, hiVal = xList[1];
        uint32_t cur = xList[i + 2];
        for (int32_t j = 0; j < i + 2; ++j) {
            uint32_t v = xList[j];
            if (v > loVal && v < cur) { loIdx = static_cast<uint8_t>(j); loVal = v; }
            if (v < hiVal && v > cur) { hiIdx = static_cast<uint8_t>(j); hiVal = v; }
        }
        low[i] = loIdx;
        high[i] = hiIdx;
    }
    return info;
}

// 0x141CBA76F (1165B) - FmodDspEchoRead
int64_t FmodDspEchoRead(void* dspVoid, float* inBuf, float* outBuf,
                        uint32_t length, int32_t inCh, int32_t outCh) {
    if (!inBuf) return 0;
    auto* dsp = reinterpret_cast<uint8_t*>(dspVoid);
    int32_t activeCh = (inCh > 2) ? 2 : inCh;

    uint16_t prevMask = w98d_at<uint16_t>(dsp, 568);
    uint16_t curMask = w98d_at<uint16_t>(dsp, 72);
    if (curMask != prevMask) {
        uint16_t diff = prevMask ^ curMask;
        uint32_t bit = 1u;
        for (int32_t c = 0; c < activeCh; ++c) {
            if (diff & bit)
                sub_1404FFA10(w98d_at<void*>(dsp, 504 + 8ull * c), 0, w98d_at<uint32_t>(dsp, 536 + 4ull * c));
            bit = w98d_rol32(bit, 1);
        }
        curMask = w98d_at<uint16_t>(dsp, 72);
        w98d_at<uint16_t>(dsp, 568) = curMask;
    }

    if ((((1u << activeCh) - 1u) & curMask) == 0) {
        sub_1404FF230(outBuf, inBuf, 4ull * static_cast<uint64_t>(outCh) * length);
        return 0;
    }

    if (inCh > 2)
        sub_1404FF230(outBuf, inBuf, 4ull * static_cast<uint64_t>(inCh) * length);

    uint32_t bit = 1u;
    for (int32_t c = 0; c < activeCh; ++c) {
        float* inChPtr = inBuf + c;
        float* outChPtr = outBuf + c;
        if (w98d_at<uint16_t>(dsp, 72) & static_cast<uint16_t>(bit)) {
            uint32_t rem = length;
            uint32_t pos = w98d_at<uint32_t>(dsp, 544 + 4ull * c);
            uint32_t bufLen = w98d_at<uint32_t>(dsp, 552 + 4ull * c);
            auto* ring = w98d_at<float*>(dsp, 504 + 8ull * c);
            while (rem) {
                uint32_t chunk = (pos + rem <= bufLen) ? rem : (bufLen - pos);
                float* rPtr = ring + pos;
                float wet = w98d_at<float>(dsp, 480);
                float decay = w98d_at<float>(dsp, 484);
                for (uint32_t i = 0; i < chunk; ++i) {
                    float s = *inChPtr;
                    *outChPtr = (1.0f - wet) * s + wet * rPtr[i];
                    rPtr[i] = decay * rPtr[i] + s;
                    inChPtr += inCh;
                    outChPtr += inCh;
                }
                pos += chunk;
                if (pos >= bufLen) pos = 0;
                w98d_at<uint32_t>(dsp, 544 + 4ull * c) = pos;
                rem -= chunk;
            }
        } else {
            for (uint32_t i = 0; i < length; ++i) {
                *outChPtr = *inChPtr;
                inChPtr += activeCh;
                outChPtr += activeCh;
            }
        }
        bit = w98d_rol32(bit, 1);
    }
    return 0;
}
