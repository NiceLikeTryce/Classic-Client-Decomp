// 0x1411c4770 (474B) - player_decompress_net_payload  [real=0x1411c4770]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>
#include <malloc.h>

extern "C" {
struct PlayerInflateStream {
    const uint8_t* src;
    uint32_t srcLen;
    uint32_t pad0C;
    uint8_t* dst;
    uint32_t dstLen;
};

struct PlayerNetPayloadHeader {
    uint32_t uncompressedSize;
    uint32_t uncompressedCrc;
    uint32_t compressedCrc;
};

struct PlayerNetSession {
    uint8_t head[0x190];
    uint64_t streamKeys[4];
    PlayerInflateStream* streams[5];
};

void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
uint32_t sub_1403D9090(uint32_t seed, const uint8_t* data, uint32_t len);
int32_t sub_1403D3450(void* stream, uint32_t mode);
void sub_1411C5A10(void* session, uint64_t key, uint32_t zeroFlag, uint8_t* data, uint32_t len);
void sub_140A3CC50(void* errBuf, uint32_t code);
void sub_1411C6310(void* session, const void* errBuf, uint64_t key);
void sub_1402502E0(uint64_t key);
}

namespace {

static_assert(offsetof(PlayerInflateStream, dst) == 0x10, "dst offset");
static_assert(offsetof(PlayerInflateStream, dstLen) == 0x18, "dstLen offset");
static_assert(offsetof(PlayerNetSession, streamKeys) == 0x190, "streamKeys offset");
static_assert(offsetof(PlayerNetSession, streams) == 0x1b0, "streams offset");

constexpr const char kSourceFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Source\\Net\\ClientServices.cpp";
constexpr uint32_t kCrcSeed = 0x9827D8F1u;

inline uint32_t fnv1a_hash(const char* str) {
    uint32_t h = 0x811c9dc5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

void player_decompress_net_payload(void* sessionPtr, uint64_t key, const uint8_t* buf, int32_t bufLen) {
    auto* session = static_cast<PlayerNetSession*>(sessionPtr);
    uint8_t* heapBuf = nullptr;
    uint32_t errCode = 3u;

    if (bufLen >= 12) {
        const auto* hdr = reinterpret_cast<const PlayerNetPayloadHeader*>(buf);
        const uint32_t outSize = hdr->uncompressedSize;
        if (outSize <= 0x7ffffffu) {
            uint8_t* outBuf = nullptr;
            if (outSize < 0x1000u) {
                outBuf = static_cast<uint8_t*>(_alloca(outSize));
            } else {
                heapBuf = static_cast<uint8_t*>(
                    sub_14020B0A0(outSize, 3u, kSourceFile, 0x6dd, fnv1a_hash(kSourceFile)));
                outBuf = heapBuf;
            }

            const uint8_t* const compData = buf + 12;
            const uint32_t compLen = static_cast<uint32_t>(bufLen - 12);
            if (sub_1403D9090(kCrcSeed, compData, compLen) == hdr->compressedCrc) {
                uint32_t slot = 4u;
                for (uint32_t i = 0; i < 4u; ++i) {
                    if (session->streamKeys[i] == key) {
                        slot = i;
                        break;
                    }
                }

                PlayerInflateStream* const st = session->streams[slot];
                st->src = compData;
                st->srcLen = compLen;
                st->dst = outBuf;
                st->dstLen = outSize;

                if (sub_1403D3450(st, 2u) == 0 &&
                    st->srcLen == 0u &&
                    st->dstLen == 0u &&
                    sub_1403D9090(kCrcSeed, outBuf, outSize) == hdr->uncompressedCrc) {
                    sub_1411C5A10(session, key, 0u, outBuf, outSize);
                    sub_14020B190(heapBuf, kSourceFile, 0x704, 0u);
                    return;
                }
            }
            errCode = 0x11u;
        }
    }

    uint8_t errBuf[0x28];
    sub_140A3CC50(errBuf, errCode);
    sub_1411C6310(session, errBuf, key);
    sub_1402502E0(key);
}
