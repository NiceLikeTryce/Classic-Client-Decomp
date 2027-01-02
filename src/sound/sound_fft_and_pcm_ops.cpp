// Tier 5 Sound rebuild batch: FFT twiddle bit-reversal shuffle, PCM float-to-int16
// overlap-add clamp, 3D color-quantization radix tree insertion, Vorbis stream reader,
// MP3 frame sync & ID3 check, bitstream header decode, and FMOD file thread creation.

#include "wow/sound.h"

#include <cstdint>
#include <cstring>

extern "C" {
uint32_t sub_1405AC060(void* resource);
uint8_t sub_1405AEFC0(void* file, void* dst, uint32_t size, uint32_t* outRead, uint32_t flags, int32_t zero);
uint8_t sub_1405AF100(void* file, void* dst, uint32_t size, uint32_t offset, uint32_t* outRead, uint32_t flags, int32_t zero);
void sub_1405AF3C0(void* file, uint32_t pos, uint32_t mode);
float sub_1408A8720();
void sub_141577770(void* obj);
void* sub_141C97500(void* pool, uint32_t size, const char* file, uint32_t line, uint32_t align, uint8_t flag);
void sub_141C97A20(void* pool, void* ptr, const char* file, uint32_t line);
int32_t sub_141CA0200(const char* a, const char* b, uint32_t len);
int32_t sub_141CA0470(void* lock, uint32_t flag);
void sub_141CA0510(void* lock, uint32_t flag);
void sub_141CA1180(void* thread);
int32_t sub_141CA13E0(void* thread, const char* name, void (*fn)(), void* arg, uint32_t mode, void* zero, uint32_t stackSz, uint8_t flag, uint32_t prio, void* extra);
uint8_t sub_141CD48F0(const char* url);
void sub_141D05670(void* ctx, void* ptr);
void* sub_141D05690(void* ctx, uint32_t size);
void* sub_141D056F0(void* ctx, void* ptr, uint32_t size);
void sub_141D4ADA0(void* tree, void* node);
void sub_141D53B50(void* ctx, void* p);
void sub_141D53C20(void* ctx, void* p);
int32_t sub_141D53DF0(void* ctx, void* state);
int32_t sub_141D53E30(void* ctx, void* a, void* b, void* pkt);
int32_t sub_141D540D0(const void* pkt);
int64_t sub_141D59030(void* ctx, void* sync, void* page, uint32_t limit);
int32_t sub_141D66F90(void* ctx, void* buf, void* dst, uint32_t bits);
int32_t sub_141D67100(void* ctx, void* buf, uint32_t* outVal, uint32_t bits);
int32_t sub_141D67280(void* ctx, void* buf, void* dst, uint32_t bits);
int32_t sub_141D67D90(void* ctx, void* buf, int32_t remain);
int32_t sub_141D70980(void* page);
int32_t sub_141D70B50(void* page);
int32_t sub_141D70DA0(void* stream, void* pkt);
void sub_141D70EC0(void* ctx, void* stream, void* page);
void sub_141D71340(void* stream, int32_t serial);
void sub_1420F8DA0(void* dst, const uint8_t* src, uint32_t len);
void sub_1420F8DD0(void* ctx, const uint8_t* src, uint32_t len);
void sub_1420F8DF0(void* ctx, const uint8_t* src, uint32_t len);

extern void sub_141CA2510();           // 0x141ca2510
extern const char g_14284E540[];       // 0x14284e540
extern const char g_142859AC8[];       // 0x142859ac8
extern const char g_142859AE0[];       // 0x142859ae0
extern uint32_t g_1428818D0[8];        // 0x1428818d0
extern int32_t g_142BACED0[16];        // 0x142baced0
extern void* g_142BCD7B0;              // 0x142bcd7b0
extern int32_t g_14326BAA0[];          // 0x14326baa0
}

namespace {

struct QuantNode {
    uint8_t pad00[0x18];
    uint32_t flags;
    uint32_t prefix;
    uint32_t rgb[3];
    uint8_t pad2C[4];
    QuantNode* parent;
    QuantNode* child[2];
    QuantNode* nextFree;
};

struct QuantTree {
    QuantNode* root;
    uint8_t pad08[0x10];
    QuantNode* freeHead;
};

struct Mp3StreamState {
    int32_t latencyMs;
    uint32_t pad04;
    void* file;
    uint8_t pad10[0x20];
    uint8_t checkHash;
    uint8_t pad31[3];
    uint32_t id3Size;
    uint32_t hasHeader;
    uint8_t expectedHash[0x20];
    uint8_t fileHash[0x20];
    uint8_t shaCtx[0x80];
};

struct VorbisHdrTarget {
    uint8_t pad00[0x78];
    void* bitReader;
    uint8_t pad80[0x160];
    uint32_t val1E0;
    uint32_t val1E4;
    uint32_t val1E8;
    uint32_t pad1EC;
    uint32_t val1F0;
    uint32_t val1F4;
    uint32_t val1F8;
    uint32_t val1FC;
    uint32_t val200;
    uint32_t val204;
    uint32_t val208;
    uint32_t pad20C;
    uint8_t block210[8];
    uint8_t block218[16];
};

struct VorbisHdrWrap {
    uint8_t pad00[8];
    VorbisHdrTarget* dst;
};

struct FmodFileThreadMgr {
    FmodFileThreadMgr* next;
    FmodFileThreadMgr* prev;
    uint64_t reserved;
    uint8_t thread[0x150];
    uint8_t started;
    uint8_t pad169[7];
    uint8_t list170[0x18];
    uint64_t extra188;
    uint64_t extra190;
    void* lock;
    uint32_t type;
    uint8_t flag;
    uint8_t pad1A5[3];
};

struct FmodFileReq {
    uint8_t pad00[0x44];
    char url[0x154];
    FmodFileThreadMgr* mgr;
    uint8_t pad1A0[0x10];
    void* userArg;
};

struct FmodSysGlobal {
    uint8_t pad00[8];
    void* pool;
    uint8_t pad10[0x18];
    FmodFileThreadMgr threadList;
};

struct OggStreamState {
    uint8_t pad00[0x80];
    int32_t state;
    uint8_t pad84[0x14];
    uint8_t stream[0x160];
    int32_t serial;
};

static inline int16_t clampFloatToPcm16(float x) {
    if (x < -1.0f) {
        x = -1.0f;
    }
    if (x >= 1.0f) {
        x = 1.0f;
    }
    return static_cast<int16_t>(x * 32767.0f);
}

static inline uint32_t highestPowerOfTwo(uint32_t v) {
    uint32_t m = v >> 1;
    m |= m >> 1;
    m |= m >> 2;
    m |= m >> 4;
    m |= m >> 8;
    m |= m >> 16;
    return v & ~m;
}

} // namespace

// 0x141cc6a10 (1690B) - sub_141CC6A10
extern "C" void sub_141CC6A10(void*, float* buf, int32_t count) {
    int32_t* const bitrev = g_14326BAA0 + 2;
    bitrev[0] = 0;
    int32_t m = 1;
    int32_t n = count;
    while (n > 8) {
        n >>= 1;
        for (int32_t i = 0; i < m; ++i) {
            bitrev[m + i] = bitrev[i] + n;
        }
        m <<= 1;
    }

    const int32_t stride = m * 2;
    if (m * 8 == n) {
        for (int32_t i = 0; i < m; ++i) {
            for (int32_t j = 0; j < i; ++j) {
                int32_t k0 = bitrev[j] + i * 2;
                int32_t l0 = bitrev[i] + j * 2;
                auto swapConj = [&](int32_t a, int32_t b) {
                    float tr = buf[a * 2];
                    float ti = -buf[a * 2 + 1];
                    buf[a * 2] = buf[b * 2];
                    buf[a * 2 + 1] = -buf[b * 2 + 1];
                    buf[b * 2] = tr;
                    buf[b * 2 + 1] = ti;
                };
                swapConj(k0, l0);
                swapConj(k0 + stride, l0 + stride);
                swapConj(k0 + stride * 2, l0 + stride * 2);
                swapConj(k0 + stride * 3, l0 + stride * 3);
            }
            int32_t k = bitrev[i] + i * 2;
            buf[k * 2 + 1] = -buf[k * 2 + 1];
            int32_t a = k + stride;
            int32_t b = k + stride * 2;
            float tr = buf[a * 2];
            float ti = -buf[a * 2 + 1];
            buf[a * 2] = buf[b * 2];
            buf[a * 2 + 1] = -buf[b * 2 + 1];
            buf[b * 2] = tr;
            buf[b * 2 + 1] = ti;
            int32_t c = k + stride * 3;
            buf[c * 2 + 1] = -buf[c * 2 + 1];
        }
    } else {
        buf[1] = -buf[1];
        buf[stride * 2 + 1] = -buf[stride * 2 + 1];
        for (int32_t i = 1; i < m; ++i) {
            for (int32_t j = 0; j < i; ++j) {
                int32_t k0 = bitrev[j] + i * 2;
                int32_t l0 = bitrev[i] + j * 2;
                auto swapConj = [&](int32_t a, int32_t b) {
                    float tr = buf[a * 2];
                    float ti = -buf[a * 2 + 1];
                    buf[a * 2] = buf[b * 2];
                    buf[a * 2 + 1] = -buf[b * 2 + 1];
                    buf[b * 2] = tr;
                    buf[b * 2 + 1] = ti;
                };
                swapConj(k0, l0);
                swapConj(k0 + stride, l0 + stride);
            }
            int32_t k = bitrev[i] + i * 2;
            buf[k * 2 + 1] = -buf[k * 2 + 1];
            buf[(k + stride) * 2 + 1] = -buf[(k + stride) * 2 + 1];
        }
    }
}

// 0x141d5a2e0 (1321B) - sub_141D5A2E0
extern "C" void sub_141D5A2E0(int16_t* dst, const float* winA, const float* winB, const float* inA,
                              const float* inB, int32_t stride, int32_t n0, int32_t n1, int32_t n2, int32_t n3) {
    int16_t* out = dst;
    const float* pA = inA;
    const float* pB = inB;
    const float* wA = winA;
    const float* wB = winB;

    for (int32_t i = 0; i < n0; ++i) {
        *out = clampFloatToPcm16(*--pA);
        out += stride;
    }
    for (int32_t i = 0; i < n1; ++i) {
        --pA;
        --pB;
        *out = clampFloatToPcm16((*pB) * (*pA) + (*wA) * (*wB));
        ++wA;
        ++wB;
        out += stride;
    }
    for (int32_t i = 0; i < n2; ++i) {
        --pB;
        --wB;
        *out = clampFloatToPcm16((*pB) * (*pA) - (*wA) * (*wB));
        ++pA;
        ++wA;
        out += stride;
    }
    for (int32_t i = 0; i < n3; ++i) {
        *out = clampFloatToPcm16(-(*--wB));
        out += stride;
    }
}

// 0x141d4b250 (1304B) - sub_141D4B250
extern "C" void sub_141D4B250(QuantTree* tree, QuantNode* cur, QuantNode* node) {
    for (;;) {
        const uint32_t flags = cur->flags;
        uint32_t bestPrefix = 0;
        uint32_t bestAxis = 0;

        if ((flags & 4u) != 0) {
            for (uint32_t axis = 0; axis < 3; ++axis) {
                const uint32_t p = highestPowerOfTwo(cur->rgb[axis] ^ node->rgb[axis]);
                if (p > bestPrefix && p > node->prefix && p > cur->prefix) {
                    bestPrefix = p;
                    bestAxis = axis;
                }
            }
        } else {
            const uint32_t mask = ~(cur->prefix - 1u);
            for (uint32_t axis = 0; axis < 3; ++axis) {
                const uint32_t p = highestPowerOfTwo((cur->rgb[axis] ^ node->rgb[axis]) & mask);
                if (p > bestPrefix && p > node->prefix &&
                    (p > cur->prefix || (p == cur->prefix && axis < (flags & 3u)))) {
                    bestPrefix = p;
                    bestAxis = axis;
                }
            }
        }

        if (bestPrefix != 0) {
            QuantNode* split = tree->freeHead;
            tree->freeHead = split->nextFree;
            if (tree->freeHead != nullptr) {
                tree->freeHead->parent = nullptr;
            }
            split->flags = (split->flags & ~0x20u) | bestAxis;
            split->nextFree = nullptr;
            split->prefix = bestPrefix;
            if ((node->rgb[bestAxis] & bestPrefix) != 0) {
                split->child[0] = node;
                split->child[1] = cur;
            } else {
                split->child[0] = cur;
                split->child[1] = node;
            }
            split->parent = cur->parent;
            split->child[0]->parent = split;
            split->child[1]->parent = split;
            if (split->parent != nullptr) {
                if (split->parent->child[1] == cur) {
                    split->parent->child[1] = split;
                } else {
                    split->parent->child[0] = split;
                }
            } else {
                tree->root = split;
            }

            const uint32_t p = split->prefix;
            const uint32_t hiMask = ~(p - 1u);
            const uint32_t halfP = p >> 1;
            const uint32_t halfMask = ~(halfP - 1u);
            if (bestAxis == 0) {
                split->rgb[0] = (node->rgb[0] & hiMask) | p;
                split->rgb[1] = (node->rgb[1] & hiMask) | p;
                split->rgb[2] = (node->rgb[2] & hiMask) | p;
            } else if (bestAxis == 1) {
                split->rgb[0] = (node->rgb[0] & static_cast<uint32_t>(-static_cast<int32_t>(halfP))) | halfP;
                split->rgb[1] = (node->rgb[1] & hiMask) | p;
                split->rgb[2] = (node->rgb[2] & hiMask) | p;
            } else {
                split->rgb[0] = (node->rgb[0] & halfMask) | halfP;
                split->rgb[1] = (node->rgb[1] & halfMask) | halfP;
                split->rgb[2] = (node->rgb[2] & static_cast<uint32_t>(-static_cast<int32_t>(p))) | p;
            }

            QuantNode* pending = cur->nextFree;
            cur->nextFree = nullptr;
            sub_141D4ADA0(tree, split);
            while (pending != nullptr) {
                pending->flags &= ~0x10u;
                QuantNode* nxt = pending->nextFree;
                pending->nextFree = nullptr;
                pending->parent = nullptr;
                QuantNode* start = (split->parent != nullptr) ? split->parent : tree->root;
                sub_141D4B250(tree, start, pending);
                pending = nxt;
            }
            return;
        }

        if (node->prefix < cur->prefix) {
            if ((flags & 4u) == 0) {
                const uint32_t ax = flags & 3u;
                cur = (node->rgb[ax] >= cur->rgb[ax]) ? cur->child[0] : cur->child[1];
                continue;
            }
            QuantNode* par = cur->parent;
            if (cur->nextFree == nullptr && node->prefix > cur->prefix) {
                cur->nextFree = node;
                node->flags |= 0x10u;
                node->parent = cur;
                sub_141D4ADA0(tree, par);
                return;
            }
            if (par == nullptr) {
                tree->root = node;
            } else if (par->nextFree == cur) {
                par->nextFree = node;
                if ((cur->parent->flags & cur->flags & 4u) != 0) {
                    node->flags |= 0x10u;
                }
            } else if (par->child[0] == cur) {
                par->child[0] = node;
            } else {
                par->child[1] = node;
            }
            node->nextFree = cur;
            node->parent = cur->parent;
            cur->flags |= 0x10u;
            cur->parent = node;
            sub_141D4ADA0(tree, par);
            return;
        }

        QuantNode* par = cur;
        if ((flags & 4u) == 0 && cur->nextFree == nullptr) {
            cur->nextFree = node;
            node->flags |= 0x10u;
            node->parent = cur;
            sub_141D4ADA0(tree, cur);
            return;
        }
        if (node->prefix > par->prefix) {
            while (par->nextFree != nullptr && node->prefix > par->nextFree->prefix) {
                par = par->nextFree;
            }
        }
        if (par->nextFree == nullptr && node->prefix > par->prefix) {
            par->nextFree = node;
            node->flags |= 0x10u;
            node->parent = par;
            sub_141D4ADA0(tree, par);
            return;
        }
        QuantNode* gp = par->parent;
        if (gp == nullptr) {
            tree->root = node;
        } else if (gp->nextFree == par) {
            gp->nextFree = node;
            if ((par->parent->flags & par->flags & 4u) != 0) {
                node->flags |= 0x10u;
            }
        } else if (gp->child[0] == par) {
            gp->child[0] = node;
        } else {
            gp->child[1] = node;
        }
        node->parent = par->parent;
        node->nextFree = par;
        par->flags |= 0x10u;
        par->parent = node;
        sub_141D4ADA0(tree, par);
        return;
    }
}

// 0x141d58c80 (914B) - sub_141D58C80
extern "C" int32_t sub_141D58C80(void* ctx, OggStreamState* st, void* sync, void* lockObj,
                                 void* infoOut, void* commentOut, int32_t** serialArr, int32_t* serialCount,
                                 void* pageIn) {
    uint8_t pageBuf[0x20];
    void* page = pageIn;
    if (page == nullptr) {
        int64_t r = sub_141D59030(ctx, sync, pageBuf, 0x2134);
        if (r == -0x80) {
            return -0x80;
        }
        if (r == -0x8B) {
            return -0x8B;
        }
        if (r < 0) {
            return -0x84;
        }
        page = pageBuf;
    }

    if (sub_141D53DF0(ctx, sync) != 0) {
        return -0x8B;
    }
    sub_141577770(lockObj);
    st->state = 2;

    uint8_t pktBuf[0x40];
    while (sub_141D70980(page) != 0) {
        if (serialArr != nullptr) {
            const int32_t serial = sub_141D70B50(page);
            int32_t* arr = *serialArr;
            int32_t n = *serialCount;
            if (arr != nullptr) {
                for (int32_t i = 0; i < n; ++i) {
                    if (arr[i] == serial) {
                        sub_141D05670(ctx, arr);
                        *serialArr = nullptr;
                        *serialCount = 0;
                        goto err_bad_hdr;
                    }
                }
            }
            const int32_t newCount = n + 1;
            *serialCount = newCount;
            int32_t* grown = (arr != nullptr)
                ? static_cast<int32_t*>(sub_141D056F0(ctx, arr, static_cast<uint32_t>(newCount * 4)))
                : static_cast<int32_t*>(sub_141D05690(ctx, 4));
            *serialArr = grown;
            if (grown == nullptr) {
                return -0x8B;
            }
            grown[newCount - 1] = serial;
        }

        if (st->state < 3) {
            sub_141D71340(st->stream, sub_141D70B50(page));
            sub_141D70EC0(ctx, st->stream, page);
            if (sub_141D70DA0(st->stream, pktBuf) > 0 && sub_141D540D0(pktBuf) != 0) {
                st->state = 3;
                if (sub_141D53E30(ctx, infoOut, commentOut, pktBuf) != 0) {
                    goto err_bad_hdr;
                }
            }
        }

        int64_t r = sub_141D59030(ctx, st, page, 0x2134);
        if (r == -0x80) {
            goto err_eof;
        }
        if (r == -0x8B) {
            goto err_cleanup;
        }
        if (r < 0) {
            goto err_not_vorbis;
        }
        if (st->state == 3 && st->serial == sub_141D70B50(page)) {
            sub_141D70EC0(ctx, st->stream, page);
            break;
        }
    }

    if (st->state != 3) {
        goto err_not_vorbis;
    }

    {
        int32_t i = 0;
        while (i < 2) {
            int32_t got = sub_141D70DA0(st->stream, pktBuf);
            if (got == 0) {
                int32_t skipped = 0;
                for (;;) {
                    int64_t r = sub_141D59030(ctx, st, page, 0x2134);
                    if (r < 0) {
                        goto err_bad_hdr;
                    }
                    if (st->serial == sub_141D70B50(page)) {
                        sub_141D70EC0(ctx, st->stream, page);
                        break;
                    }
                    if (sub_141D70980(page) != 0) {
                        if (skipped != 0) {
                            goto err_bad_hdr;
                        }
                        skipped = 1;
                    }
                }
                continue;
            }
            if (got == -1) {
                goto err_bad_hdr;
            }
            int32_t rc = sub_141D53E30(ctx, infoOut, commentOut, pktBuf);
            if (rc != 0) {
                sub_141D53C20(ctx, infoOut);
                sub_141D53B50(ctx, commentOut);
                st->state = 2;
                return rc;
            }
            ++i;
        }
        return 0;
    }

err_bad_hdr:
    sub_141D53C20(ctx, infoOut);
    sub_141D53B50(ctx, commentOut);
    st->state = 2;
    return -0x85;
err_not_vorbis:
    sub_141D53C20(ctx, infoOut);
    sub_141D53B50(ctx, commentOut);
    st->state = 2;
    return -0x84;
err_eof:
    sub_141D53C20(ctx, infoOut);
    sub_141D53B50(ctx, commentOut);
    st->state = 2;
    return -0x80;
err_cleanup:
    sub_141D53C20(ctx, infoOut);
    sub_141D53B50(ctx, commentOut);
    st->state = 2;
    return -0x8B;
}

// 0x141540120 (635B) - sub_141540120
extern "C" uint8_t sub_141540120(Mp3StreamState* st) {
    uint8_t buf[0x4000];
    uint32_t bytesRead = 0;
    if (sub_1405AEFC0(st->file, buf, sizeof(buf), &bytesRead, 0, -1) == 0 || bytesRead != sizeof(buf)) {
        return 0;
    }
    sub_1405AF3C0(st->file, 0, 0);

    if (st->checkHash != 0) {
        uint32_t pos = 0;
        if (buf[0] == 'I' && buf[1] == 'D' && buf[2] == '3') {
            pos = (static_cast<uint32_t>(buf[6]) << 21) |
                  (static_cast<uint32_t>(buf[7]) << 14) |
                  (static_cast<uint32_t>(buf[8]) << 7) |
                  static_cast<uint32_t>(buf[9]);
            pos += 10;
            if (pos >= sizeof(buf)) {
                return 0;
            }
        }
        const uint32_t fileSize = sub_1405AC060(st->file);
        const uint32_t hdrTag = (((static_cast<uint32_t>(buf[pos]) << 8) | buf[pos + 1]) << 16) >> 21;
        if (hdrTag == 0x550u) {
            if (sub_1405AF100(st->file, st->fileHash, 0x20, fileSize - 0x20, &bytesRead, 0, -1) == 0) {
                return 0;
            }
            sub_1405AF3C0(st->file, 0, 0);
            st->checkHash = 1;
            sub_1420F8DA0(st->shaCtx, st->expectedHash, 0x20);
            sub_1420F8DF0(st->shaCtx, st->fileHash, 0x20);
            sub_1420F8DD0(st->shaCtx, buf + pos + 8, 0x3FF8u - pos);
            buf[pos + 1] |= 0xE0u;
            buf[pos] = 0xFFu;
            st->id3Size = pos;
            st->hasHeader = 1;
        } else {
            st->checkHash = 0;
            if (hdrTag == 0x7FFu) {
                st->id3Size = pos;
                st->hasHeader = 1;
            } else {
                return 0;
            }
        }
    }

    int32_t bitrate = 0;
    for (uint32_t i = 0; i < 0x3FFDu; ++i) {
        if (buf[i] == 0xFFu && (buf[i + 1] & 0xE0u) == 0xE0u) {
            const uint32_t word = static_cast<uint32_t>(buf[i + 2]) << 8;
            if ((word & 0xC00u) != 0xC00u) {
                bitrate = g_142BACED0[word >> 12];
                if (bitrate > 0) {
                    break;
                }
            }
        }
    }
    if (bitrate <= 0) {
        return 0;
    }

    const uint32_t fileSize = sub_1405AC060(st->file);
    const uint32_t durationSec = ((fileSize << 3) >> 10) / static_cast<uint32_t>(bitrate);
    int32_t bufMs = static_cast<int32_t>(sub_1408A8720() * 1000.0f);
    if (bufMs <= 0) {
        bufMs = 750;
    }
    if (bufMs > bitrate * 2) {
        st->latencyMs = 2;
    } else if (bufMs >= bitrate) {
        st->latencyMs = 3;
    } else {
        st->latencyMs = static_cast<int32_t>((((static_cast<uint32_t>(bitrate - bufMs) * durationSec) << 7) + 0x3FFFu) >> 14) + 3;
    }
    return 1;
}

// 0x141d51290 (587B) - sub_141D51290
extern "C" int32_t sub_141D51290(void* ctx, VorbisHdrWrap* wrap, uint32_t arg8, uint32_t remain) {
    VorbisHdrTarget* dst = wrap->dst;
    dst->val1E0 = 0;
    dst->val1E4 = arg8;
    dst->val1E8 = remain;

    uint32_t val = 0;
    uint32_t totalBits = 0;

    if (sub_141D67100(ctx, dst->bitReader, &val, g_1428818D0[0]) == 0) return 0;
    dst->val1F0 = val;
    totalBits += g_1428818D0[0];

    if (sub_141D67100(ctx, dst->bitReader, &val, g_1428818D0[1]) == 0) return 0;
    dst->val1F4 = val;
    totalBits += g_1428818D0[1];

    if (sub_141D67100(ctx, dst->bitReader, &val, g_1428818D0[2]) == 0) return 0;
    dst->val1F8 = val;
    totalBits += g_1428818D0[2];

    if (sub_141D67100(ctx, dst->bitReader, &val, g_1428818D0[3]) == 0) return 0;
    dst->val1FC = val;
    totalBits += g_1428818D0[3];

    if (sub_141D67100(ctx, dst->bitReader, &val, g_1428818D0[4]) == 0) return 0;
    dst->val200 = val;
    totalBits += g_1428818D0[4];

    if (sub_141D67100(ctx, dst->bitReader, &val, g_1428818D0[5]) == 0) return 0;
    dst->val204 = val + 1u;
    totalBits += g_1428818D0[5];

    if (sub_141D67100(ctx, dst->bitReader, &val, g_1428818D0[6]) == 0) return 0;
    dst->val208 = val + 1u;
    totalBits += g_1428818D0[6];

    if (sub_141D67280(ctx, dst->bitReader, dst->block210, g_1428818D0[7]) == 0) return 0;
    if (sub_141D66F90(ctx, dst->bitReader, dst->block218, 16) == 0) return 0;

    const int32_t left = static_cast<int32_t>(remain) - static_cast<int32_t>((totalBits + g_1428818D0[7] + 0x80u) >> 3);
    if (sub_141D67D90(ctx, dst->bitReader, left) == 0) return 0;
    return 1;
}

// 0x141ca29c0 (511B) - sub_141CA29C0
extern "C" int32_t sub_141CA29C0(FmodFileReq* req) {
    uint32_t type = 5;
    uint8_t flag = 0;
    if (sub_141CA0200(g_14284E540, req->url, 7) == 0) {
        type = 3;
        flag = 1;
    }
    FmodSysGlobal* sys = static_cast<FmodSysGlobal*>(g_142BCD7B0);
    if (sub_141CD48F0(req->url) != 0) {
        type = 4;
        flag = 1;
    } else if (type == 5) {
        for (FmodFileThreadMgr* cur = sys->threadList.next; cur != &sys->threadList; cur = cur->next) {
            if (cur->type == 5) {
                req->mgr = cur;
                return 0;
            }
        }
    }

    FmodFileThreadMgr* mgr = static_cast<FmodFileThreadMgr*>(
        sub_141C97500(sys->pool, sizeof(FmodFileThreadMgr), g_142859AE0, 0x16C, 0, 0));
    mgr->next = mgr;
    mgr->prev = mgr;
    mgr->reserved = 0;
    sub_141CA1180(mgr->thread);
    std::memset(mgr->list170, 0, sizeof(mgr->list170));
    FmodFileThreadMgr* selfList = reinterpret_cast<FmodFileThreadMgr*>(mgr->list170);
    selfList->next = selfList;
    selfList->prev = selfList;
    mgr->extra188 = 0;
    mgr->extra190 = 0;
    mgr->lock = nullptr;
    mgr->started = 0;
    mgr->type = type;
    mgr->flag = flag;

    int32_t err = sub_141CA0470(&mgr->lock, 0);
    if (err == 0) {
        err = sub_141CA13E0(mgr->thread, g_142859AC8, sub_141CA2510, mgr, 1, nullptr, 0x2000, 0, 10, req->userArg);
        if (err == 0) {
            mgr->started = 1;
            FmodFileThreadMgr* head = &sys->threadList;
            mgr->prev = head;
            mgr->next = head->next;
            head->next->prev = mgr;
            head->next = mgr;
            req->mgr = mgr;
            return 0;
        }
        sub_141CA0510(mgr->lock, 0);
    }
    sub_141C97A20(sys->pool, mgr, g_142859AE0, 0x175);
    return err;
}
