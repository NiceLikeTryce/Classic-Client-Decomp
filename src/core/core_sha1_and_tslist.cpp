#include "wow/core.h"
#include <cstdint>

struct CoreSha1Ctx {
    std::uint64_t bitCount;
    std::uint32_t h[5];
};

static inline std::uint32_t CoreRotl32(std::uint32_t v, unsigned s) {
    return (v << s) | (v >> (32u - s));
}

static inline std::uint32_t CoreBswap32(std::uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8)  |
           ((v & 0x00FF0000u) >> 8)  |
           ((v & 0xFF000000u) >> 24);
}

// 0x14229A0C0 (960B) - SHA-1 64-byte block compression
void CoreSha1_Transform_14229A0C0(CoreSha1Ctx* ctx, const std::uint32_t* block16) {
    std::uint32_t w[80];
    for (int i = 0; i < 16; ++i) {
        w[i] = CoreBswap32(block16[i]);
    }
    for (int i = 16; i < 80; ++i) {
        w[i] = CoreRotl32(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1u);
    }
    std::uint32_t a = ctx->h[0];
    std::uint32_t b = ctx->h[1];
    std::uint32_t c = ctx->h[2];
    std::uint32_t d = ctx->h[3];
    std::uint32_t e = ctx->h[4];
    for (int i = 0; i < 20; ++i) {
        std::uint32_t t = CoreRotl32(a, 5u) + ((b & (c ^ d)) ^ d) + e + w[i] + 0x5A827999u;
        e = d; d = c; c = CoreRotl32(b, 30u); b = a; a = t;
    }
    for (int i = 20; i < 40; ++i) {
        std::uint32_t t = CoreRotl32(a, 5u) + (b ^ c ^ d) + e + w[i] + 0x6ED9EBA1u;
        e = d; d = c; c = CoreRotl32(b, 30u); b = a; a = t;
    }
    for (int i = 40; i < 60; ++i) {
        std::uint32_t t = CoreRotl32(a, 5u) + ((b & c) | (b & d) | (c & d)) + e + w[i] + 0x8F1BBCDCu;
        e = d; d = c; c = CoreRotl32(b, 30u); b = a; a = t;
    }
    for (int i = 60; i < 80; ++i) {
        std::uint32_t t = CoreRotl32(a, 5u) + (b ^ c ^ d) + e + w[i] + 0xCA62C1D6u;
        e = d; d = c; c = CoreRotl32(b, 30u); b = a; a = t;
    }
    ctx->h[0] += a;
    ctx->h[1] += b;
    ctx->h[2] += c;
    ctx->h[3] += d;
    ctx->h[4] += e;
}

struct CoreTsLink {
    std::uint8_t* prevLink;
    std::uint8_t* nextNode;
};

struct CoreTsListHead {
    std::int32_t linkOffset;
    std::uint32_t pad04;
    CoreTsLink sentinel;
};

static inline std::uint8_t* CoreTsNext(std::uint8_t* rawNext) {
    std::uintptr_t v = reinterpret_cast<std::uintptr_t>(rawNext);
    return (v != 0u && (v & 1u) == 0u) ? rawNext : nullptr;
}

static inline CoreTsLink* CoreTsLinkAt(std::uint8_t* node, std::int32_t offset) {
    return reinterpret_cast<CoreTsLink*>(node + offset);
}

static inline void CoreTsUnlink(CoreTsLink* link) {
    std::uint8_t* prev = link->prevLink;
    if (prev == nullptr) return;
    std::uint8_t* next = link->nextNode;
    std::uintptr_t nextVal = reinterpret_cast<std::uintptr_t>(next);
    CoreTsLink* target = nullptr;
    if (nextVal != 0u && (nextVal & 1u) == 0u) {
        std::int32_t rel = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link) - reinterpret_cast<std::uintptr_t>(CoreTsLinkAt(prev, 0)->nextNode));
        target = CoreTsLinkAt(next, rel);
    } else {
        target = reinterpret_cast<CoreTsLink*>(nextVal & ~std::uintptr_t{1});
    }
    target->prevLink = prev;
    CoreTsLinkAt(prev, 0)->nextNode = next;
    link->prevLink = nullptr;
    link->nextNode = nullptr;
}

// 0x14026C200 (645B) - splice all nodes from src list into dst list (mode 1=head, mode 2=tail)
void CoreTsList_Splice_14026C200(CoreTsListHead* dst, CoreTsListHead* src, int mode, std::uint8_t* afterObj) {
    std::uint8_t* cur = (mode == 2) ? CoreTsNext(src->sentinel.nextNode) : CoreTsNext(CoreTsLinkAt(src->sentinel.prevLink, 0)->nextNode);
    while (cur != nullptr) {
        CoreTsLink* srcLink = CoreTsLinkAt(cur, src->linkOffset);
        std::uint8_t* next = (mode == 2)
            ? CoreTsNext(srcLink->nextNode)
            : CoreTsNext(CoreTsLinkAt(srcLink->prevLink, 0)->nextNode);
        CoreTsUnlink(srcLink);
        CoreTsLink* dstLink = CoreTsLinkAt(cur, dst->linkOffset);
        CoreTsUnlink(dstLink);
        CoreTsLink* anchor = (afterObj != nullptr) ? CoreTsLinkAt(afterObj, dst->linkOffset) : &dst->sentinel;
        if (mode == 2) {
            std::uint8_t* oldPrev = anchor->prevLink;
            dstLink->prevLink = oldPrev;
            dstLink->nextNode = CoreTsLinkAt(oldPrev, 0)->nextNode;
            CoreTsLinkAt(oldPrev, 0)->nextNode = cur;
            anchor->prevLink = reinterpret_cast<std::uint8_t*>(dstLink);
        } else if (mode == 1) {
            dstLink->prevLink = reinterpret_cast<std::uint8_t*>(anchor);
            dstLink->nextNode = anchor->nextNode;
            std::uint8_t* rawNext = anchor->nextNode;
            std::uintptr_t nextVal = reinterpret_cast<std::uintptr_t>(rawNext);
            if (nextVal != 0u && (nextVal & 1u) == 0u) {
                std::int32_t off = dst->linkOffset;
                if (off < 0) {
                    off = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(anchor) - reinterpret_cast<std::uintptr_t>(CoreTsLinkAt(anchor->prevLink, 0)->nextNode));
                }
                CoreTsLinkAt(rawNext, off)->prevLink = reinterpret_cast<std::uint8_t*>(dstLink);
            } else {
                reinterpret_cast<CoreTsLink*>(nextVal & ~std::uintptr_t{1})->prevLink = reinterpret_cast<std::uint8_t*>(dstLink);
            }
            anchor->nextNode = cur;
        }
        cur = next;
    }
}
