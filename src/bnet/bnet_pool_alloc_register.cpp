#include "wow/bnet.h"

#include <cstdint>
#include <intrin.h>

namespace {
struct PacketPoolState {
    std::uint8_t pad00[0x08];
    std::int32_t headerBias;
    std::uint8_t pad0C[0x04];
    volatile long long allocCount;
    volatile long long activeCount;
    std::uint8_t pad20[0x08];
    std::uint32_t bucketId;
};
} // namespace

extern "C" {
// 0x1411F6DE0
std::uint8_t* sub_1411F6DE0(std::uint32_t bucketId, std::int32_t* outSize, std::uint32_t flags);
// 0x1432488E0
extern PacketPoolState* g_packetPool_1432488E0;
// 0x143248918
extern PacketPoolState* g_packetPool_143248918;
// 0x143248920
extern PacketPoolState* g_packetPool_143248920;
// 0x143248930
extern PacketPoolState* g_packetPool_143248930;
// 0x143248948
extern PacketPoolState* g_packetPool_143248948;
// 0x143248950
extern PacketPoolState* g_packetPool_143248950;
// 0x143248990
extern PacketPoolState* g_packetPool_143248990;
// 0x1432489A8
extern PacketPoolState* g_packetPool_1432489A8;
// 0x141A83B80
void sub_141A83B80(void* buf, std::int32_t size);
// 0x141A8EF90
void sub_141A8EF90(void* buf, std::int32_t size);
// 0x141B05C30
void sub_141B05C30(void* buf, std::int32_t size);
// 0x141B1C450
void sub_141B1C450(void* buf, std::int32_t size);
// 0x141B51520
void sub_141B51520(void* buf, std::int32_t size);
// 0x141B68FC0
void sub_141B68FC0(void* buf, std::int32_t size);
// 0x141B69470
void sub_141B69470(void* buf, std::int32_t size);
// 0x141B69770
void sub_141B69770(void* buf, std::int32_t size);
} // extern "C"

// 0x141B06430 (96B)
void BnetPool_AllocAndRegister_141B06430() {
    PacketPoolState* pool = g_packetPool_143248920;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141A83B80(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141A83B80(mem, allocSize);
}

// 0x141B06490 (96B)
void BnetPool_AllocAndRegister_141B06490() {
    PacketPoolState* pool = g_packetPool_143248950;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141B51520(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141B51520(mem, allocSize);
}

// 0x141B06610 (96B)
void BnetPool_AllocAndRegister_141B06610() {
    PacketPoolState* pool = g_packetPool_1432488E0;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141B1C450(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141B1C450(mem, allocSize);
}

// 0x141B066D0 (96B)
void BnetPool_AllocAndRegister_141B066D0() {
    PacketPoolState* pool = g_packetPool_143248948;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141A8EF90(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141A8EF90(mem, allocSize);
}

// 0x141B06880 (96B)
void BnetPool_AllocAndRegister_141B06880() {
    PacketPoolState* pool = g_packetPool_143248990;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141B05C30(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141B05C30(mem, allocSize);
}

// 0x141B06E30 (96B)
void BnetPool_AllocAndRegister_141B06E30() {
    PacketPoolState* pool = g_packetPool_143248918;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141B68FC0(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141B68FC0(mem, allocSize);
}

// 0x141B06E90 (96B)
void BnetPool_AllocAndRegister_141B06E90() {
    PacketPoolState* pool = g_packetPool_1432489A8;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141B69470(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141B69470(mem, allocSize);
}

// 0x141B06EF0 (96B)
void BnetPool_AllocAndRegister_141B06EF0() {
    PacketPoolState* pool = g_packetPool_143248930;
    std::int32_t allocSize = 0;
    std::uint8_t* mem = sub_1411F6DE0(pool->bucketId, &allocSize, 0u);
    if (mem == nullptr) {
        sub_141B69770(nullptr, 0);
        return;
    }
    *reinterpret_cast<std::int32_t*>(mem + pool->headerBias - 4) = allocSize;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->activeCount, 1);
    sub_141B69770(mem, allocSize);
}
