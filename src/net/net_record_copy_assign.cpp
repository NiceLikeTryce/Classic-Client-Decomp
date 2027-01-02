#include "wow/net.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using usize = std::size_t;

struct DynamicBlob {
    const void* data; // +0x00
    u32 length; // +0x08
    u32 pad0C;
};

struct NetRecord {
    u64 primaryId; // +0x00
    char codeA[4]; // +0x08
    char codeB[4]; // +0x0C
    u8 activeFlag; // +0x10
    u8 pad11[7];
    u8 block[0x20]; // +0x18
    DynamicBlob payload; // +0x38
    u64 links[3]; // +0x48..0x58
    u32 metrics[4]; // +0x60..0x6C
};

extern "C" void sub_1423639C0(void* p); // 0x1423639C0
extern "C" void net_blob_assign(DynamicBlob* blob, const void* data, u32 len); // 0x142363A60

static void CopyShortCode(char* dst, const char* src, usize maxChars) {
    for (usize i = 0; i < maxChars; ++i) {
        dst[i] = src[i];
        if (src[i] == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

} // namespace

// 0x140C7AD40 (328B)
extern "C" bool net_record_copy_assign(NetRecord* dst, const NetRecord* src) {
    if (dst == src) {
        return false;
    }

    dst->activeFlag = src->activeFlag;
    if (&src->payload != &dst->payload) {
        sub_1423639C0(&dst->payload);
        if (src->payload.data != nullptr) {
            net_blob_assign(&dst->payload, src->payload.data, src->payload.length);
        }
    }

    dst->primaryId = src->primaryId;
    CopyShortCode(dst->codeA, src->codeA, 3);
    CopyShortCode(dst->codeB, src->codeB, 3);
    std::memcpy(dst->block, src->block, sizeof(dst->block));

    if (&src->payload != &dst->payload) {
        sub_1423639C0(&dst->payload);
        if (src->payload.data != nullptr) {
            net_blob_assign(&dst->payload, src->payload.data, src->payload.length);
        }
    }

    for (u32 i = 0; i < 3; ++i) {
        dst->links[i] = src->links[i];
    }
    for (u32 i = 0; i < 4; ++i) {
        dst->metrics[i] = src->metrics[i];
    }
    return true;
}
