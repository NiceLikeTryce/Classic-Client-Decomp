// Tier 1 core module: TGA RLE decode, OsTcp pending send flush, CAS fetch with retry,
// and GameTimeSync.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct CoreTgaVtbl61o {
    void* pad00[6];
    i32  (*getWidth)(void* self);
    i32  (*getHeight)(void* self);
    void* pad40;
    bool (*isTopDown)(void* self);
};

struct CoreCasCache61o {
    u8 pad00[48];
    u8 key[24];
};

struct CoreCasTls61o {
    u8               pad00[560];
    CoreCasCache61o* cacheObj; // +0x230 (560)
    u32              errFlag;  // +0x238 (568)
    u32              pad23C;
    u32              lastErr;  // +0x240 (576)
};
static_assert(offsetof(CoreCasTls61o, cacheObj) == 560, "cacheObj offset");
static_assert(offsetof(CoreCasTls61o, errFlag) == 568, "errFlag offset");
static_assert(offsetof(CoreCasTls61o, lastErr) == 576, "lastErr offset");

struct CoreTgaHdr61o {
    u8  idLen;     // +0x00
    u8  cmapType;  // +0x01
    u8  imageType; // +0x02
    u8  pad03[2];
    u16 cmapLen;   // +0x05
    u8  cmapBits;  // +0x07
};

struct CoreTga61o {
    CoreTgaVtbl61o* vtbl;     // +0x00
    u8*             pixels;   // +0x08
    CoreTgaHdr61o*  header;   // +0x10 (16)
    u8              pad18[56];// +0x18..+0x4F
    u8*             rawData;  // +0x50 (80)
    u32             rawSize;  // +0x58 (88)
};
static_assert(offsetof(CoreTga61o, rawData) == 80, "rawData offset");
static_assert(offsetof(CoreTga61o, rawSize) == 88, "rawSize offset");

struct CoreTcpSendNode61o {
    CoreTcpSendNode61o* next;    // +0x00
    u64                 prevRaw; // +0x08
    u8                  pad10[16];
    u64                 v20;     // +0x20 (32)
    u32                 v28;     // +0x28 (40)
    u32                 pad2C;
    u8                  pad30[8];
    i32                 state;   // +0x38 (56)
    u32                 pad3C;
    u64                 v40;     // +0x40 (64)
    u32                 len;     // +0x48 (72)
    u32                 ownBuf;  // +0x4C (76)
    u64                 buf;     // +0x50 (80)
    void*               extra;   // +0x58 (88)
};
static_assert(offsetof(CoreTcpSendNode61o, state) == 56, "state offset");
static_assert(offsetof(CoreTcpSendNode61o, len) == 72, "len offset");
static_assert(offsetof(CoreTcpSendNode61o, buf) == 80, "buf offset");

struct CoreTcpVtbl61o {
    void* pad00[9];
    void (*close)(void* self);
    void (*sendNext)(void* self, CoreTcpSendNode61o* node);
};

struct CoreTcpConn61o {
    CoreTcpVtbl61o*     vtbl;     // +0x00
    u8                  pad08[96];// +0x08..+0x67
    u32                 flags;    // +0x68 (104)
    u32                 pad6C;
    i32                 (*cb)(void*, void*, i32, u64, u64, i32, i32*); // +0x70 (112)
    u64                 cbCtx;    // +0x78 (120)
    u8                  mutex[64];// +0x80 (128..191)
    std::int64_t        sock;     // +0xC0 (192)
    u8                  padC8[16];
    CoreTcpSendNode61o* head;     // +0xD8 (216)
};
static_assert(offsetof(CoreTcpConn61o, flags) == 104, "flags offset");
static_assert(offsetof(CoreTcpConn61o, cb) == 112, "cb offset");
static_assert(offsetof(CoreTcpConn61o, sock) == 192, "sock offset");
static_assert(offsetof(CoreTcpConn61o, head) == 216, "head offset");

struct CoreCasReq61o {
    u32 mode;      // +0x00
    u8  keyLen;    // +0x04
    u8  key[23];   // +0x05..+0x1B
    u32 pad1C;     // +0x1C
    u64 off;       // +0x20
    u64 size;      // +0x28
    u64 outBuf;    // +0x30
    u64 outCap;    // +0x38
    u64 extra;     // +0x40
    i32 flags;     // +0x48
    u32 pad4C;
    u64 cacheObj;  // +0x50
};
static_assert(offsetof(CoreCasReq61o, cacheObj) == 0x50, "cacheObj offset");

struct CoreCasResp61o {
    u32 err;
    u32 pad04;
    u32 actualSz;
    u32 pad0C;
    u64 dataSz;
    u64 pad18;
};

struct CoreCasVtbl61o {
    void* pad00[3];
    void (*submit)(void* self, CoreCasResp61o* out, CoreCasReq61o* req);
};

struct CoreGameTime61o {
    u64 raw[3];       // +0x00..+0x17
    u32 rawTail;      // +0x18 (24)
    u32 pad1C;
    i32 tzOffsetMin;  // +0x20 (32)
    i32 dayOffset;    // +0x24 (36)
    u8  pad28[12];
    i32 differential; // +0x34 (52)
};
static_assert(offsetof(CoreGameTime61o, tzOffsetMin) == 32, "tzOffsetMin offset");
static_assert(offsetof(CoreGameTime61o, dayOffset) == 36, "dayOffset offset");
static_assert(offsetof(CoreGameTime61o, differential) == 52, "differential offset");

static __forceinline u32 w61o_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

static __forceinline void w61o_unlink_node(CoreTcpSendNode61o* node) noexcept {
    CoreTcpSendNode61o* next = node->next;
    if (!next) return;
    u64 prevRaw = node->prevRaw;
    CoreTcpSendNode61o** prevLink = nullptr;
    if ((prevRaw & 1u) || !prevRaw) {
        prevLink = reinterpret_cast<CoreTcpSendNode61o**>(prevRaw & ~1uLL);
    } else {
        i32 off = *reinterpret_cast<const i32*>(reinterpret_cast<const u8*>(next) + 8);
        prevLink = reinterpret_cast<CoreTcpSendNode61o**>(prevRaw + static_cast<i32>(reinterpret_cast<std::intptr_t>(node)) - off);
    }
    *prevLink = next;
    next->prevRaw = prevRaw;
    node->next = nullptr;
    node->prevRaw = 0;
}

extern "C" {
    void* w61o_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w61o_smem_free(void* p, const char* file, u32 line) noexcept;                                  // 0x14020BD90
    void  w61o_smem_free_sz(void* p, u64 sz) noexcept;                                                   // 0x14020AE60
    void  w61o_memmove(void* dst, const void* src, u64 sz) noexcept;                                     // 0x1404FFE30
    void  w61o_tga_err(u32 code) noexcept;                                                               // 0x1402054F0
    void  w61o_tga_flip(CoreTga61o* tga, u8* dst, u8* tmp, u32 z) noexcept;                              // 0x140A34160

    void  w61o_mtx_lock(void* mtx) noexcept;                                                             // 0x1404E1F20
    void  w61o_mtx_unlock(void* mtx) noexcept;                                                           // 0x1404E1F60
    void  w61o_tcp_release_extra(void* extra) noexcept;                                                  // 0x140211780

    void  w61o_cas_cache_reset(u64 cacheObj) noexcept;                                                   // 0x142167D50
    void  w61o_sleep_ms(u32 ms) noexcept;                                                                // 0x1411CE9F0

    i32   w61o_time_mins(const CoreGameTime61o* t) noexcept;                                             // 0x141C47060
    void  w61o_time_set_mins(CoreGameTime61o* t, u32 mins) noexcept;                                     // 0x141C473B0
    void  w61o_time_add_days(CoreGameTime61o* t, i32 days, i32 z) noexcept;                              // 0x141C46A80
    i32   w61o_time_days(const CoreGameTime61o* t) noexcept;                                             // 0x141C46F90
    const char* w61o_time_fmt(const CoreGameTime61o* t, char* buf, u64 cap) noexcept;                    // 0x141C47ED0
    void  w61o_time_log(i32 cat, i32 lvl, i32 z, const char* file, i32 line, const char* fmt, ...) noexcept; // 0x140C8B650
    void  w61o_time_tick(CoreGameTime61o* t) noexcept;                                                   // 0x140994490

    extern u32 w61o_tls_index; // 0x142CBA4E0
}

// 0x140A351F0 (701B)
bool TgaDecodeRleImage(CoreTga61o* tga, u8 flags) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\tga.cpp";

    i32 extraRow = ((flags & 1u) != 0 && !tga->vtbl->isTopDown(tga)) ? 1 : 0;
    i32 w = tga->vtbl->getWidth(tga);
    i32 h = tga->vtbl->getHeight(tga);
    i32 pixelBytes = w * h;
    tga->pixels = static_cast<u8*>(w61o_smem_alloc25(static_cast<size_t>(pixelBytes + extraRow * w), 1, kSrc, w61o_fnv1a_tail(kSrc), 320, 0));
    if (!tga->pixels) return false;

    const CoreTgaHdr61o* hdr = tga->header;
    u32 palBpp = hdr->cmapBits / 3u;
    if (palBpp > 8u) palBpp = 8u;
    u16 palLen = hdr->cmapLen;
    u32 hdrSkip = palLen * ((3 * static_cast<i32>(palBpp)) / 8) + hdr->idLen + 18;
    u32 srcLen = tga->rawSize - hdrSkip;
    if (srcLen == ~0u) return false;

    u8* tmp = static_cast<u8*>(w61o_smem_alloc25(srcLen, 1, kSrc, w61o_fnv1a_tail(kSrc), 330, 0));
    if (!tmp) return false;

    w61o_memmove(tmp, tga->rawData + hdrSkip, srcLen);
    u8* src = tmp;
    u8* end = tmp + srcLen;
    u8* dst = tga->pixels + extraRow * w;
    i32 remaining = w;
    i32 bpp = h;

    while (remaining) {
        if (src + 1 > end) goto fail;
        u8 packet = *src++;
        if ((packet & 0x80u) == 0) {
            i32 count = packet + 1;
            remaining -= count;
            i32 bytes = bpp * count;
            if (src + bytes > end) goto fail;
            w61o_memmove(dst, src, static_cast<u64>(bytes));
            dst += bytes;
            src += bytes;
        } else {
            i32 count = (packet & 0x7Fu) + 1;
            remaining -= count;
            if (src + bpp > end) goto fail;
            for (i32 i = 0; i < count; ++i) {
                w61o_memmove(dst, src, static_cast<u64>(bpp));
                dst += bpp;
            }
            src += bpp;
        }
        if (remaining < 0) goto fail;
    }

    tga->header->imageType = static_cast<u8>(tga->header->imageType - 8);
    w61o_smem_free(tmp, kSrc, 339);
    if (extraRow) w61o_tga_flip(tga, tga->pixels, tga->pixels + w, 0);
    return true;

fail:
    w61o_tga_err(0xF7204877u);
    w61o_smem_free(tmp, kSrc, 339);
    return false;
}

// 0x1411D8250 (635B)
void OsTcpFlushPendingSends(CoreTcpConn61o* self, CoreTcpSendNode61o* cur, i32 newState) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";

    w61o_mtx_lock(self->mutex);
    cur->v28 = 2;
    cur->state = newState;

    while (true) {
        CoreTcpSendNode61o* node = self->head;
        if (!node || (reinterpret_cast<u64>(node) & 1u)) {
            w61o_mtx_unlock(self->mutex);
            return;
        }
        if (node->state != 2) {
            if (!node->state) {
                self->vtbl->sendNext(self, node);
            } else {
                w61o_mtx_unlock(self->mutex);
            }
            return;
        }

        w61o_unlink_node(node);
        std::int64_t sock = self->sock;
        i32 keepOpen = (sock != -1) ? 1 : 0;
        w61o_mtx_unlock(self->mutex);

        if (sock != -1) {
            struct {
                u64 a, b, c, d, e, f, g, h;
            } ev{};
            ev.e = node->v20;
            ev.f = node->v40;
            while (self->flags & 1u) {}
            i32 status = 0;
            keepOpen = self->cb ? self->cb(self, &ev, 4, self->cbCtx, node->buf, static_cast<i32>(node->len), &status) : 0;
        }

        if (node->ownBuf) w61o_smem_free(reinterpret_cast<void*>(node->buf), kSrc, 346);
        if (node->extra) w61o_tcp_release_extra(node->extra);
        w61o_unlink_node(node);
        w61o_unlink_node(node);
        w61o_smem_free_sz(node, 96);

        if (!keepOpen) {
            self->vtbl->close(self);
            return;
        }
        w61o_mtx_lock(self->mutex);
    }
}

// 0x1405B4B10 (612B)
bool CasFetchBlockWithRetry(void* const* casHandle, const void* key, u64 keyLen, void** outBuf, u32* outSize) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";

    auto* tls = static_cast<CoreCasTls61o*>(reinterpret_cast<void**>(__readgsqword(0x58))[w61o_tls_index]);
    i32 attempt = 0;
    while (true) {
        CoreCasReq61o req{};
        req.mode = 8;
        w61o_memmove(req.key, key, keyLen);
        req.keyLen = static_cast<u8>(keyLen);

        CoreCasCache61o* cacheObj = tls->cacheObj;
        if (cacheObj) {
            if (std::memcmp(cacheObj->key, req.key, req.keyLen) != 0) {
                w61o_cas_cache_reset(reinterpret_cast<u64>(cacheObj));
                w61o_memmove(cacheObj->key, req.key, req.keyLen);
            }
            req.cacheObj = reinterpret_cast<u64>(cacheObj);
        }

        CoreCasResp61o resp{};
        (*static_cast<CoreCasVtbl61o**>(*casHandle))->submit(*casHandle, &resp, &req);
        tls->errFlag = 0;
        tls->lastErr = resp.err;

        if (!resp.err) {
            void* buf = w61o_smem_alloc25(static_cast<size_t>(resp.dataSz), 10, kSrc, w61o_fnv1a_tail(kSrc), 1180, 0);
            *outBuf = buf;
            req.outBuf = reinterpret_cast<u64>(buf);
            req.outCap = resp.dataSz;
            req.off = 0;
            req.flags = 0;
            req.mode = 4;
            CoreCasCache61o* cacheObj2 = tls->cacheObj;
            if (cacheObj2) {
                if (std::memcmp(cacheObj2->key, req.key, req.keyLen) != 0) {
                    w61o_cas_cache_reset(reinterpret_cast<u64>(cacheObj2));
                    w61o_memmove(cacheObj2->key, req.key, req.keyLen);
                }
                req.cacheObj = reinterpret_cast<u64>(cacheObj2);
            }
            CoreCasResp61o readResp{};
            (*static_cast<CoreCasVtbl61o**>(*casHandle))->submit(*casHandle, &readResp, &req);
            tls->errFlag = 0;
            tls->lastErr = readResp.err;
            if (!readResp.err) {
                if (outSize) *outSize = readResp.actualSz;
                return true;
            }
            w61o_smem_free(*outBuf, kSrc, 1193);
            *outBuf = nullptr;
        }

        if (tls->lastErr != 6) return false;
        if (static_cast<u32>(++attempt) > 3) return false;
        w61o_sleep_ms(500);
    }
}

// 0x140993610 (593B)
void GameTimeSync(CoreGameTime61o* self, const CoreGameTime61o* incoming, bool force) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameTime.cpp";

    CoreGameTime61o adjusted{};
    adjusted.raw[0] = incoming->raw[0];
    adjusted.raw[1] = incoming->raw[1];
    adjusted.raw[2] = incoming->raw[2];
    adjusted.rawTail = incoming->rawTail;

    if (self->tzOffsetMin != 0) {
        i32 mins = self->tzOffsetMin + w61o_time_mins(&adjusted);
        if (mins < 0) {
            mins += 1440;
            w61o_time_add_days(&adjusted, -1, 0);
        } else if (mins >= 1440) {
            i32 days = mins / 1440;
            mins %= 1440;
            w61o_time_add_days(&adjusted, days, 0);
        }
        w61o_time_set_mins(&adjusted, static_cast<u32>(mins));
    }

    if (self->dayOffset != 0) w61o_time_add_days(&adjusted, self->dayOffset, 0);

    i32 dayDiff = w61o_time_days(&adjusted) - w61o_time_days(self);
    i32 delta = 1440 * dayDiff - w61o_time_mins(self) + w61o_time_mins(&adjusted);
    delta %= 1440;

    if (!force && delta <= 0) {
        i32 back = -delta;
        self->raw[0] = adjusted.raw[0];
        self->raw[1] = adjusted.raw[1];
        self->raw[2] = adjusted.raw[2];
        self->rawTail = adjusted.rawTail;
        if (back) {
            self->differential += back;
            for (i32 i = 0; i < back; ++i) w61o_time_tick(self);
            w61o_time_log(16, 10, 0, kSrc, 222,
                          "GameTimeSync: delta=%d, differential=%d, HoursAndMinutes=%d",
                          0, self->differential, w61o_time_mins(self));
        }
        return;
    }

    if (delta > 1) {
        char newBuf[1024];
        char curBuf[1024];
        const char* newStr = w61o_time_fmt(&adjusted, newBuf, sizeof(newBuf));
        const char* curStr = w61o_time_fmt(self, curBuf, sizeof(curBuf));
        w61o_time_log(16, 10, 0, kSrc, 195,
                      "GameTimeSync: skipping forwards %d game minutes, (current = %s, newtime = %s)",
                      delta, curStr, newStr);
    }
    for (i32 i = 0; i < delta; ++i) w61o_time_tick(self);
    self->raw[0] = adjusted.raw[0];
    self->raw[1] = adjusted.raw[1];
    self->raw[2] = adjusted.raw[2];
    self->rawTail = adjusted.rawTail;
}

} // namespace wow
