#include "wow/data.h"

#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

__forceinline u32 w51b_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BlzStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(BlzStr40) == 40, "BlzStr40 size");

struct JamDebugEventInfo {
    u8 body[880];
    void* ptsData;          // +0x370 (880 = [110])
    u64 ptsCount;           // +0x378 (888)
    std::int64_t ptsCap;    // +0x380 (896 = [112])
    u8 tail[32];            // +0x388..+0x3A7
};
static_assert(sizeof(JamDebugEventInfo) == 936, "JamDebugEventInfo size");

struct JamDebugEventReport {
    u8 head[1164];
    u32 field48C;           // +0x48C (1164)
    JamDebugEventInfo* items;// +0x490 (1168)
    u64 count;              // +0x498 (1176)
    std::int64_t cap;       // +0x4A0 (1184)
};
static_assert(offsetof(JamDebugEventReport, items) == 1168, "JamDebugEventReport::items");

struct ParsedSockAddr {
    BlzStr40 host;
    u16 port;
    u16 pad2A;
};

struct TooltipSetItemParams {
    u64 fnStorage[5];       // +0x00..+0x27
    u8 body[136];           // +0x28..+0xAF
};
static_assert(sizeof(TooltipSetItemParams) == 176, "TooltipSetItemParams size");

struct TooltipParamVec {
    TooltipSetItemParams* data;
    u64 count;
    std::int64_t cap;
};

struct NetStreamConn {
    u8 pad00[40];
    u8 streamCtx[72];       // +0x28 (40)
    u32 (*feedFn)(void*, void*, u32, void*, const u8*, u32, u32*); // +0x70 (112)
    void* feedCtx;          // +0x78 (120)
    u8 pad80[56];
    void* activeSocket;     // +0xB8 (184)
    u8 padC0[40];
    u32 bufLen;             // +0xE8 (232)
    u8 buf[1460];           // +0xEC (236)
};
static_assert(offsetof(NetStreamConn, feedFn) == 112, "NetStreamConn::feedFn");
static_assert(offsetof(NetStreamConn, activeSocket) == 184, "NetStreamConn::activeSocket");
static_assert(offsetof(NetStreamConn, bufLen) == 232, "NetStreamConn::bufLen");
static_assert(offsetof(NetStreamConn, buf) == 236, "NetStreamConn::buf");

struct HashStrNode {
    HashStrNode* next;
    const char* key;
    u64 len;
};

struct HashU32Node {
    HashU32Node* next;
    u32 key;
    u32 pad0C;
    u8 pad10[32];
    const u32* vals;        // +0x30 (48)
    i32 valCount;           // +0x38 (56)
};

} // namespace

extern "C" {
void* w51b_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w51b_BlzFree(void* ptr, const char* tag, u32 line);                             // 0x14020BD90
void* w51b_MemMove(void* dst, const void* src, u64 size);                            // 0x1404FFE30
void w51b_StrReserve(void* str, u64 len);                                            // 0x1401FF710
void w51b_StrAssignPtrLen(void* dst, const char* ptr, u64 len);                      // 0x140200F20
void w51b_StrAppend(void* str, const char* s, u64 len);                              // 0x140200E90
void w51b_HashStr(u64* outHash, const char* s, u64 len, u64 seed);                   // 0x1404EA310
u64 w51b_HashU32(const u32* key);                                                    // 0x1401FF830
i32 w51b_StrNICmp(const char* a, const char* b, u64 n);                              // 0x14051E3E8
i32 w51b_Atoi(const char* s);                                                        // 0x140529E84

void w51b_JamDbgMoveRange(void* first, void* last, void* dst);                       // 0x140AB60A0
void w51b_JamDbgAssignItem(void* dst, const void* src);                              // 0x140B0E100

void w51b_StreamParseU16(void* stream, u16* outPort);                                // 0x1402B7340
void w51b_StreamDtor(void* stream);                                                  // 0x1402B81E0
u8 w51b_ParseIpLiteral(void* outAddr, const char* host);                             // 0x1411D03F0

void w51b_TooltipFnCopy(void* dst, const void* src);                                 // 0x140216D70
void w51b_TooltipDestroyRange(void* first, void* last);                              // 0x1419FB810

u8* w51b_TerrainGetScratchBuf();                                                     // 0x141B0F270
void w51b_TerrainReserveScratch(u8* scratch, u64 size);                              // 0x1411B71F0

void* w51b_ClubFindCtx(void* mgr, const void* id);                                   // 0x141926D20
void* w51b_ClubGetMgr();                                                             // 0x141BB3330
void w51b_ClubGetMemberKey(void* mgr, u32* outKey, const void* id);                  // 0x141BD97C0

extern const __m128i w51b_httpHdrCache;    // 0x1428148D0
extern const __m128i w51b_httpHdrAge;      // 0x1428148E0
extern u64 w51b_bgsHostMask;               // 0x142CA9978
extern HashStrNode** w51b_bgsHostBuckets;  // 0x142CA9980
} // extern "C"

// 0x140B0DA40 (1728B)
void* JamDebugEventReportAssign(void* rawDst, const void* rawSrc) {
    constexpr char kPtsTag[] = ".?AUJamDebugEventInfoPoints@@";
    constexpr char kInfoTag[] = ".?AUJamDebugEventInfo@@";
    auto* dst = static_cast<JamDebugEventReport*>(rawDst);
    auto* src = static_cast<const JamDebugEventReport*>(rawSrc);

    w51b_MemMove(dst->head, src->head, sizeof(dst->head));
    dst->field48C = src->field48C;
    if (&dst->items == &src->items) return dst;

    u64 srcCount = src->count;
    u64 dstCount = dst->count;
    if (srcCount > dstCount) {
        u64 cap = static_cast<u64>(dst->cap) & 0x7FFFFFFFFFFFFFFFuLL;
        if (srcCount > cap) {
            for (u64 i = 0; i < dstCount; ++i) {
                if (dst->items[i].ptsCap >= 0) {
                    w51b_BlzFree(dst->items[i].ptsData, kPtsTag, 0xFFFFFFFAu);
                    dst->items[i].ptsData = nullptr;
                }
            }
            if (dst->cap >= 0) {
                w51b_BlzFree(dst->items, kInfoTag, 0xFFFFFFFAu);
                dst->items = nullptr;
            }
            auto* mem = static_cast<JamDebugEventInfo*>(
                w51b_BlzAlloc(srcCount * sizeof(JamDebugEventInfo), 11u, kInfoTag, w51b_fnv1a(kInfoTag), -6, 0));
            w51b_JamDbgMoveRange(src->items, src->items + srcCount, mem);
            dst->items = mem;
            dst->count = srcCount;
            dst->cap = static_cast<std::int64_t>(srcCount & 0x7FFFFFFFFFFFFFFFuLL);
        } else {
            for (u64 i = 0; i < dstCount; ++i) w51b_JamDbgAssignItem(&dst->items[i], &src->items[i]);
            w51b_JamDbgMoveRange(src->items + dstCount, src->items + srcCount, dst->items + dstCount);
            dst->count = srcCount;
        }
    } else {
        for (u64 i = 0; i < srcCount; ++i) w51b_JamDbgAssignItem(&dst->items[i], &src->items[i]);
        for (u64 i = srcCount; i < dstCount; ++i) {
            if (dst->items[i].ptsCap >= 0) {
                w51b_BlzFree(dst->items[i].ptsData, kPtsTag, 0xFFFFFFFAu);
                dst->items[i].ptsData = nullptr;
            }
        }
        dst->count = srcCount;
    }
    return dst;
}

// 0x1402B7920 (1601B)
void* SockAddrParseHostPort(void* rawOut, const char* input) {
    constexpr char kDTag[] = ".D";
    constexpr char kSrcFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
    auto* out = static_cast<ParsedSockAddr*>(rawOut);
    out->host.data = out->host.inlineBuf;
    out->host.size = 0;
    out->host.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    out->host.inlineBuf[0] = '\0';

    u64 inLen = std::strlen(input);
    w51b_StrReserve(&out->host, inLen);
    if (inLen) w51b_MemMove(out->host.data, input, inLen);
    out->host.data[inLen] = '\0';
    out->host.size = inLen;
    out->port = 1119u;

    if (inLen != 0) {
        u64 colonPos = inLen - 1u;
        bool hasColon = false;
        while (true) {
            char ch = out->host.data[colonPos];
            if (ch >= '0' && ch <= '9') {
                if (colonPos == 0) break;
                --colonPos;
            } else {
                hasColon = (ch == ':');
                break;
            }
        }
        if (hasColon) {
            BlzStr40 portStr{};
            portStr.data = portStr.inlineBuf;
            portStr.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
            u64 pStart = colonPos + 1u;
            u64 pLen = (pStart < inLen) ? (inLen - pStart) : 0u;
            w51b_StrReserve(&portStr, pLen);
            if (pLen) w51b_MemMove(portStr.data, out->host.data + pStart, pLen);
            portStr.data[pLen] = '\0';
            portStr.size = pLen;

            out->host.data[colonPos] = '\0';
            out->host.size = colonPos;
            if (pLen != 0) {
                u8 streamBuf[160]{};
                w51b_StreamParseU16(streamBuf, &out->port);
                w51b_StreamDtor(streamBuf);
            }
            if (portStr.cap >= 0) w51b_BlzFree(portStr.data, kDTag, 0xFFFFFFFAu);
        }

        u8 ipBuf[24]{};
        if (!w51b_ParseIpLiteral(ipBuf, out->host.data)) {
            bool hasDot = std::memchr(out->host.data, '.', out->host.size) != nullptr;
            if (!hasDot) {
                bool isBgs = false;
                if (w51b_bgsHostBuckets) {
                    u64 hash = 0;
                    w51b_HashStr(&hash, out->host.data, out->host.size, 0);
                    HashStrNode* node = w51b_bgsHostBuckets[hash & (w51b_bgsHostMask - 1u)];
                    while (node) {
                        if (node->len == out->host.size &&
                            (!out->host.size || !std::memcmp(out->host.data, node->key, out->host.size))) {
                            isBgs = true;
                            break;
                        }
                        node = node->next;
                    }
                }
                const char* suffix = isBgs ? ".bgs.battle.net" : ".actual.battle.net";
                w51b_StrAppend(&out->host, suffix, std::strlen(suffix));
            }
        }
        u32 ipType = 0;
        u64 ipPtr = 0;
        std::memcpy(&ipPtr, ipBuf, 8);
        std::memcpy(&ipType, ipBuf + 16, 4);
        if (ipType == 3u && ipPtr != 0) w51b_BlzFree(reinterpret_cast<void*>(ipPtr), kSrcFile, 37u);
    }
    return out;
}

// 0x141A2C030 (611B)
u64 TooltipSetItemParamsVecReserve(void* rawVec, u64 newCap) {
    constexpr char kTag[] = ".?AUSetItemParams@CGTooltip@@";
    auto* vec = static_cast<TooltipParamVec*>(rawVec);
    u64 cap = static_cast<u64>(vec->cap) & 0x7FFFFFFFFFFFFFFFuLL;
    if (newCap <= cap) return cap;

    u64 grow = cap + ((static_cast<u64>(vec->cap) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
    u64 allocCap = (grow < newCap) ? newCap : grow;
    vec->cap = static_cast<std::int64_t>((static_cast<u64>(vec->cap) & 0x8000000000000000uLL) | allocCap);

    auto* newBuf = static_cast<TooltipSetItemParams*>(
        w51b_BlzAlloc(allocCap * sizeof(TooltipSetItemParams), 11u, kTag, w51b_fnv1a(kTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        newBuf[i].fnStorage[0] = 1u;
        w51b_TooltipFnCopy(newBuf[i].fnStorage, vec->data[i].fnStorage);
        std::memcpy(newBuf[i].body, vec->data[i].body, sizeof(newBuf[i].body));
    }
    w51b_TooltipDestroyRange(vec->data, vec->data + vec->count);
    if (vec->cap >= 0) w51b_BlzFree(vec->data, kTag, 0xFFFFFFFAu);
    vec->data = newBuf;
    vec->cap &= 0x7FFFFFFFFFFFFFFFLL;
    return static_cast<u64>(vec->cap);
}

// 0x1418C6B80 (502B)
void HttpParseCacheControlHeader(u8* conn, const char* hdr, u64 len) {
    constexpr char kDTag[] = ".D";
    char inlineBuf[1024]{};
    BlzStr40 line{};
    line.data = inlineBuf;
    line.cap = static_cast<std::int64_t>(0x80000000000003FFuLL);
    w51b_StrReserve(&line, len);
    if (len) w51b_MemMove(line.data, hdr, len);
    line.data[len] = '\0';
    line.size = len;

    char patA[24]{};
    char patB[16]{};
    std::memcpy(patA, &w51b_httpHdrCache, 16);
    std::memcpy(patA + 16, "ax-age=", 8);
    std::memcpy(patB, &w51b_httpHdrAge, 16);

    if (!w51b_StrNICmp(line.data, patA, 15u)) {
        const char* val = line.data + 15;
        w51b_StrAssignPtrLen(conn + 680, val, std::strlen(val));
        auto* dstStr = reinterpret_cast<BlzStr40*>(conn + 680);
        u64 end = dstStr->size;
        while (end > 0) {
            char ch = dstStr->data[end - 1u];
            if (ch != ' ' && ch != '\t' && ch != '\r' && ch != '\n') break;
            --end;
        }
        dstStr->data[end] = '\0';
        dstStr->size = end;
    } else if (!w51b_StrNICmp(line.data, patB, 23u)) {
        i32 maxAge = w51b_Atoi(line.data + 23);
        std::memcpy(conn + 720, &maxAge, 4);
    }

    if (line.cap >= 0) w51b_BlzFree(line.data, kDTag, 0xFFFFFFFAu);
}

// 0x1411D7E50 (440B)
void NetStreamFeedPacket(void* rawConn, const u8* pkt) {
    auto* conn = static_cast<NetStreamConn*>(rawConn);
    if (!conn->activeSocket) return;
    u32 rem = 0;
    std::memcpy(&rem, pkt + 40, 4);
    const u8* cur = pkt + 48;
    if (!rem) return;

    while (conn->bufLen != 0) {
        u32 take = (1460u - conn->bufLen <= rem) ? (1460u - conn->bufLen) : rem;
        w51b_MemMove(conn->buf + conn->bufLen, cur, take);
        conn->bufLen += take;
        cur += take;
        rem -= take;

        u32 consumed = 0;
        if (!conn->feedFn || !conn->feedFn(conn, conn->streamCtx, 1u, conn->feedCtx, conn->buf, conn->bufLen, &consumed)) {
            using CloseFn = void (*)(void*);
            reinterpret_cast<CloseFn>((*static_cast<void***>(rawConn))[9])(conn);
            return;
        }
        if (consumed < conn->bufLen) {
            if (consumed != 0) {
                w51b_MemMove(conn->buf, conn->buf + consumed, conn->bufLen - consumed);
                conn->bufLen -= consumed;
            } else if (conn->bufLen >= 1460u) {
                using CloseFn = void (*)(void*);
                reinterpret_cast<CloseFn>((*static_cast<void***>(rawConn))[9])(conn);
                return;
            }
        } else {
            conn->bufLen = 0;
        }
        if (!rem) return;
    }

    u32 consumed = 0;
    if (conn->feedFn && conn->feedFn(conn, conn->streamCtx, 1u, conn->feedCtx, cur, rem, &consumed)) {
        if (consumed >= rem) return;
        u32 leftover = rem - consumed;
        if (leftover < 1460u) {
            w51b_MemMove(conn->buf, cur + consumed, leftover);
            conn->bufLen = leftover;
            return;
        }
    }
    using CloseFn = void (*)(void*);
    reinterpret_cast<CloseFn>((*static_cast<void***>(rawConn))[9])(conn);
}

static std::int64_t w51b_ReadTs(const u8* base, i32 idx) {
    i32 lo = 0, hi = 0;
    const u8* p = base + static_cast<std::int64_t>(idx) * 1572;
    std::memcpy(&lo, p + 264, 4);
    std::memcpy(&hi, p + 268, 4);
    return static_cast<std::int64_t>(lo) | (static_cast<std::int64_t>(hi) << 32);
}

// 0x1404FB180 (322B)
u32 HeapSiftDownByTimestamp(i32* heap, std::int64_t hole, std::int64_t count, const u32* valPtr, const u8* base) {
    std::int64_t top = hole;
    std::int64_t maxParent = (count - 1) >> 1;
    std::int64_t cur = hole;
    while (cur < maxParent) {
        std::int64_t right = cur * 2 + 2;
        std::int64_t left = cur * 2 + 1;
        cur = (w51b_ReadTs(base, heap[right]) < w51b_ReadTs(base, heap[left])) ? right : left;
        heap[hole] = heap[cur];
        hole = cur;
    }
    if (cur == maxParent && (count & 1) == 0) {
        heap[hole] = heap[count - 1];
        hole = count - 1;
    }
    i32 val = static_cast<i32>(*valPtr);
    std::int64_t valTs = w51b_ReadTs(base, val);
    while (hole > top) {
        std::int64_t parent = (hole - 1) >> 1;
        if (w51b_ReadTs(base, heap[parent]) >= valTs) break;
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = val;
    return static_cast<u32>(val);
}

// 0x141B40950 (302B)
u8 TerrainDecodeChunkAlphaRle(const u8* rawChunk) {
    const u8* rec = nullptr;
    std::memcpy(&rec, rawChunk + 384, 8);
    u8* scratch = w51b_TerrainGetScratchBuf();
    w51b_TerrainReserveScratch(scratch, 0x4000u);
    u8* dst = nullptr;
    std::memcpy(&dst, scratch + 8, 8);

    u16 hdrOff = 0;
    std::memcpy(&hdrOff, rec + 4, 2);
    const u8* src = rec + hdrOff + 12;
    u8 rleBuf[2056]{};
    if ((rec[0] & 4u) != 0) {
        i32 outPos = 0;
        i32 inPos = 0;
        while (outPos < 2048) {
            auto hdr = static_cast<std::int16_t>((static_cast<u16>(src[inPos]) << 8) | src[inPos + 1]);
            inPos += 2;
            if (hdr < 0) {
                u8 fill = src[inPos++];
                i32 run = hdr & 0x7FFF;
                for (i32 k = 0; k < run && outPos < 2048; ++k) rleBuf[outPos++] = fill;
            } else {
                for (i32 k = 0; k < hdr && outPos < 2048; ++k) rleBuf[outPos++] = src[inPos++];
            }
        }
        src = rleBuf;
    }

    u8 mask = 1;
    u8 last = 0;
    for (u64 i = 0; i < 0x4000u; ++i) {
        last = (src[i >> 3] & mask) ? 0xFFu : 0u;
        dst[i] = last;
        mask = static_cast<u8>((mask << 1) | (mask >> 7));
    }
    return last;
}

// 0x14192A4F0 (266B)
char ClubHasMatchingRoleFilter(void* mgr, const void* id, const u8* rawFilter) {
    auto* ctx = static_cast<const u8*>(w51b_ClubFindCtx(mgr, id));
    if (!ctx) return 0;

    u32 key[6]{};
    w51b_ClubGetMemberKey(w51b_ClubGetMgr(), key, id);
    u64 bucketPtr = 0;
    u64 bucketCount = 0;
    std::memcpy(&bucketPtr, ctx + 552, 8);
    std::memcpy(&bucketCount, ctx + 544, 8);
    if (!bucketPtr) return 0;

    auto** buckets = reinterpret_cast<HashU32Node**>(bucketPtr);
    HashU32Node* node = buckets[w51b_HashU32(&key[0]) & (bucketCount - 1u)];
    while (node && node->key != key[0]) node = node->next;
    if (!node) return 0;

    const u32* filterVals = nullptr;
    i32 filterCount = 0;
    std::memcpy(&filterVals, rawFilter + 24, 8);
    std::memcpy(&filterCount, rawFilter + 32, 4);
    for (i32 i = 0; i < filterCount; ++i) {
        for (i32 j = 0; j < node->valCount; ++j) {
            if (filterVals[i] == node->vals[j]) return 1;
        }
    }
    return 0;
}

} // namespace wow
