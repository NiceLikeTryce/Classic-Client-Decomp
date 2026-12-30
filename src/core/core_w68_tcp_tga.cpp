// Wave 68 Tier 1 core OsTcp / TableParser / TGA / SmallMemAllocator / SMemNew rebuilds (Batch 3).
// 5 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct CoreTcpListenSock68 {
    void** vtbl;
    u64    handle;
    u64    pad10[2];
    u32    port;
    u32    pad24;
    void*  cb;
    void*  ctx;
    u32    listening;
    u32    pad3C;
    u32    f40;
    u32    pad44;
    void*  acceptHead;
    u64    acceptListTag;
};
static_assert(offsetof(CoreTcpListenSock68, acceptHead) == 72, "acceptHead mismatch");
static_assert(offsetof(CoreTcpListenSock68, acceptListTag) == 80, "acceptListTag mismatch");

struct CoreTcpListenIter68 {
    u8*                  table;
    CoreTcpListenSock68* cur;
    CoreTcpListenSock68* next;
    u64                  pad18;
    i32                  slot;
};

struct CoreTcpListenHost68 {
    u8    pad00[2280];
    void* worker;        // +2280
    u8    table[88];     // +2288
    u8    pad948[344];
    void* iocp;          // +2720
};
static_assert(offsetof(CoreTcpListenHost68, worker) == 2280, "worker mismatch");
static_assert(offsetof(CoreTcpListenHost68, iocp) == 2720, "iocp mismatch");

struct CoreTcpAcceptCtx68 {
    void* next;
    void* prev;
    u8    pad10[40];
    wchar_t addrBuf[52];
    CoreTcpListenSock68* owner;
    u64   acceptSock;
};
static_assert(offsetof(CoreTcpAcceptCtx68, owner) == 160, "owner mismatch");
static_assert(offsetof(CoreTcpAcceptCtx68, acceptSock) == 168, "acceptSock mismatch");

struct CoreItemModState68 {
    u32 flags;          // +0
    i32 statVal[10];    // +4..+43
    f32 statPct[10];    // +44..+83
    i32 spellPrio[4];   // +84..+99
    i32 valA;           // +100
    i32 prioA;          // +104
    i32 pad6C;          // +108
    i32 valB;           // +112
    i32 prioB;          // +116
    i32 valC;           // +120
    i32 prioC;          // +124
    i32 extra19;        // +128
    f32 scaleFactor;    // +132
    i32 valD;           // +136
    i32 prioD;          // +140
    i32 prioE;          // +144
    std::int16_t bonus; // +148
    std::int16_t statMask[10]; // +150..+169
    std::int16_t spellId[4];   // +170..+177
    std::int16_t idE;          // +178
    std::int16_t idE2;         // +180
    std::int8_t levelByte; // +182
    u8  statType[10];   // +183..+192
    u8  gemSlots[3];    // +193..+195
    std::int8_t tierByte; // +196
    u8  cat16;          // +197
    u8  cat17;          // +198
};
static_assert(offsetof(CoreItemModState68, scaleFactor) == 132, "scaleFactor mismatch");
static_assert(offsetof(CoreItemModState68, bonus) == 148, "bonus mismatch");
static_assert(offsetof(CoreItemModState68, statType) == 183, "statType mismatch");
static_assert(offsetof(CoreItemModState68, gemSlots) == 193, "gemSlots mismatch");
static_assert(offsetof(CoreItemModState68, cat17) == 198, "cat17 mismatch");

struct CoreTgaFmtHdr68 {
    u8 pad00;
    u8 colorMapType;
    u8 imageType;
};

struct CoreTgaFmtObj68 {
    void**           vtbl;
    u8               pad08[8];
    CoreTgaFmtHdr68* hdr;
    u8               pad18[36];
    i32              pixelBytes; // +60
    u8               pad40[16];
    void*            srcData;    // +80
};
static_assert(offsetof(CoreTgaFmtObj68, pixelBytes) == 60, "pixelBytes mismatch");
static_assert(offsetof(CoreTgaFmtObj68, srcData) == 80, "srcData mismatch");

struct CoreGlyphSrc68 {
    const u8* bits;
    u32 pad08[2];
    u32 stride;
    u32 width;
    u32 height;
    u32 totalRows;
    u32 pad20;
    u32 yOff;
};
static_assert(offsetof(CoreGlyphSrc68, stride) == 16, "stride mismatch");
static_assert(offsetof(CoreGlyphSrc68, yOff) == 36, "yOff mismatch");

struct CoreGlyphDst68 {
    u8  pad00[136];
    u8  pixels[1];
};
static_assert(offsetof(CoreGlyphDst68, pixels) == 136, "pixels mismatch");

struct CoreGlyphFmt68 {
    u8  pad00[448];
    u32 rowStride;
    u32 pad1C4;
    u32 flags;
};
static_assert(offsetof(CoreGlyphFmt68, rowStride) == 448, "rowStride mismatch");
static_assert(offsetof(CoreGlyphFmt68, flags) == 456, "flags mismatch");

static inline u32 CoreFnv1a32_68c(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    void  w68c3_lock(void* lock);
    void  w68c3_unlock(void* lock);
    void  w68c3_tcp_iter_begin(CoreTcpListenIter68* it);
    void  w68c3_tcp_listen_bind(CoreTcpListenSock68* sock, u8 flag);
    u64   w68c3_ws_socket(i32 af, i32 type);
    void  w68c3_ws_ioctl(u64 sock, u32 cmd, i32* val);
    u16   w68c3_ws_htons(u16 port);
    i32   w68c3_ws_bind(u64 sock, const void* addr, i32 len);
    i32   w68c3_ws_listen(u64 sock, i32 backlog);
    void  w68c3_ws_close(u64 sock);
    void* w68c3_win_bind_iocp(u64 sock, void* iocp, u64 key, u32 conc);
    void  w68c3_tcp_log(const char* fmt, const char* tag);
    void* w68c3_blz_alloc_tag(i32 bytes, i32 heap, const char* file, u32 hash, i32 line, i32 extra);
    bool  w68c3_env_str_close(wchar_t* p);
    void  w68c3_accept_post(void* req);
    void  w68c3_list_insert(void* table, CoreTcpListenSock68* sock);

    u8    w68c3_item_valid_stat(u32 stat);
    u8    w68c3_item_valid_lvl(u8 lvl);
    u8    w68c3_item_valid_cat(u8 cat);

    void  w68c3_tga_err(u32 code);
    u32   w68c3_tga_read_rle(CoreTgaFmtObj68* obj, u8 flag);
    u32   w68c3_tga_read_raw(CoreTgaFmtObj68* obj, u8 flag);
    void  w68c3_tga_apply_palette(CoreTgaFmtObj68* obj, u8 flag);
    u32   w68c3_tga_check_hdr(CoreTgaFmtObj68* obj);

    u64   w68c3_get_thread_id();
    void* w68c3_sma_alloc(void* pool, u32 bytes, u32 align, u64 tag, i32 flags);

    void  w68c3_glyph_a(void* dst, const void* src, const void* fmt);
    void  w68c3_glyph_b(void* dst, const void* src);

    extern const char* g_w68c3_errSocket;
    extern const char* g_w68c3_errBind;
    extern const char* g_w68c3_errListen;
    extern const char* g_w68c3_errIocp;
    extern void* g_w68c3_listenVtbl;
    extern u64   g_w68c3_mainThreadId;
    extern u8    g_w68c3_mainPool;
    extern u8    g_w68c3_fallbackPool;
    extern u32   g_w68c3_tlsIndex;
}

extern "C" {

// 0x1411DFE90 (592B) - Engine/Source/Os/W32/OsTcp.cpp
u8 CoreOsTcpListen(void* hostRaw, u16 port, void* cb, void* ctx) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
    if (!cb) return 0;
    auto* host = static_cast<CoreTcpListenHost68*>(hostRaw);
    CoreTcpListenIter68 it{};
    it.table = host->table;
    w68c3_lock(host->table + 32);
    w68c3_tcp_iter_begin(&it);
    CoreTcpListenSock68* start = it.cur;
    while (it.cur) {
        using IsOpenFn = u32(__fastcall*)(CoreTcpListenSock68*);
        if (!reinterpret_cast<IsOpenFn>(it.cur->vtbl[2])(it.cur) && it.cur->port == port) {
            it.cur->cb = cb;
            it.cur->ctx = ctx;
            w68c3_tcp_listen_bind(it.cur, 1);
            w68c3_unlock(it.table + 8 * (it.slot + 4 * (it.slot + 1)));
            return 1;
        }
        CoreTcpListenSock68* nxt = it.next;
        if (!nxt) {
            i32 prevSlot = it.slot;
            while (true) {
                w68c3_unlock(it.table + 8 * (it.slot + 4 * (it.slot + 1)));
                it.slot = 0;
                w68c3_lock(it.table + 32);
                u64 h = *reinterpret_cast<u64*>(it.table + 24);
                nxt = (h && !(h & 1u)) ? reinterpret_cast<CoreTcpListenSock68*>(h) : nullptr;
                if (nxt || !prevSlot) break;
            }
        }
        it.cur = (nxt != start) ? nxt : nullptr;
        if (it.cur) {
            i32 off = *reinterpret_cast<i32*>(it.table + 24 * it.slot + 8);
            u64 lk = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(it.cur) + off + 8);
            it.next = (lk && !(lk & 1u)) ? reinterpret_cast<CoreTcpListenSock68*>(lk) : nullptr;
        } else {
            it.next = nullptr;
        }
    }
    w68c3_unlock(it.table + 8 * (it.slot + 4 * (it.slot + 1)));

    u64 sock = w68c3_ws_socket(2, 1);
    if (sock == ~0uLL) {
        w68c3_tcp_log("%s 2", g_w68c3_errSocket);
        return 0;
    }
    i32 nonBlock = 1;
    w68c3_ws_ioctl(sock, 0x8004667Eu, &nonBlock);
    u8 sa[16]{};
    sa[0] = 2;
    u16 nport = w68c3_ws_htons(port);
    std::memcpy(sa + 2, &nport, 2);
    if (w68c3_ws_bind(sock, sa, 16)) {
        w68c3_tcp_log("%s 1", g_w68c3_errBind);
        w68c3_ws_close(sock);
        return 0;
    }
    if (w68c3_ws_listen(sock, 250)) {
        w68c3_tcp_log("%s 2", g_w68c3_errListen);
        w68c3_ws_close(sock);
        return 0;
    }
    i32 accepts = 0;
    if (!host->worker && host->iocp) {
        if (!w68c3_win_bind_iocp(sock, host->iocp, 0, 0)) {
            w68c3_tcp_log("%s 1", g_w68c3_errIocp);
            w68c3_ws_close(sock);
            return 0;
        }
        accepts = 16;
    }
    auto* obj = static_cast<CoreTcpListenSock68*>(
        w68c3_blz_alloc_tag(88, 19, kFile, CoreFnv1a32_68c(kFile), 2791, 0));
    obj->vtbl = &g_w68c3_listenVtbl;
    obj->handle = sock;
    obj->pad10[0] = 0;
    obj->pad10[1] = 0;
    obj->port = port;
    obj->cb = cb;
    obj->ctx = ctx;
    obj->listening = 1;
    obj->f40 = 0;
    obj->acceptHead = &obj->acceptHead;
    obj->acceptListTag = reinterpret_cast<u64>(&obj->acceptHead) | 1u;
    for (i32 i = 0; i < accepts; ++i) {
        auto* req = static_cast<CoreTcpAcceptCtx68*>(
            w68c3_blz_alloc_tag(176, 19, kFile, CoreFnv1a32_68c(kFile), 1405, 0));
        std::memset(req, 0, 176);
        w68c3_env_str_close(req->addrBuf);
        req->owner = obj;
        req->acceptSock = ~0uLL;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(req) + 48) = 2;
        w68c3_accept_post(req);
        req->next = obj->acceptHead;
        req->prev = static_cast<u8*>(obj->acceptHead) + 8;
        *reinterpret_cast<void**>(static_cast<u8*>(obj->acceptHead) + 8) = req;
        obj->acceptHead = req;
    }
    w68c3_lock(host->table + 32);
    w68c3_list_insert(host->table, obj);
    w68c3_unlock(host->table + 32);
    return 1;
}

// 0x14248D650 (574B) - Classic/Source/Game/TableParser.cpp
u32 CoreTableParserApplyItemMod(void* stateRaw, i32 modType, const i32* args) noexcept {
    auto* s = static_cast<CoreItemModState68*>(stateRaw);
    switch (modType) {
    case 1:
        s->bonus = static_cast<std::int16_t>(s->bonus + static_cast<std::int16_t>(args[0]));
        s->flags |= 4u;
        return 0;
    case 2: {
        i32 statId = args[0];
        if (!w68c3_item_valid_stat(static_cast<u32>(statId))) return 4;
        u32 freeSlot = 10;
        for (u32 i = 0; i < 10; ++i) {
            if (static_cast<i32>(static_cast<std::int8_t>(s->statType[i])) == statId) {
                s->statVal[i] += args[1];
                return 0;
            }
            bool empty = !w68c3_item_valid_stat(static_cast<u32>(static_cast<std::int8_t>(s->statType[i]))) ||
                         (!s->statMask[i] && !s->statVal[i] && s->statPct[i] == 0.0f);
            if (empty && i < freeSlot) freeSlot = i;
        }
        if (freeSlot >= 10) return 3;
        s->statType[freeSlot] = static_cast<u8>(statId);
        s->statMask[freeSlot] = 0;
        s->statVal[freeSlot] = args[1];
        s->statPct[freeSlot] = 0.0f;
        return 0;
    }
    case 3: {
        std::int8_t lvl = static_cast<std::int8_t>(args[0]);
        if (!w68c3_item_valid_lvl(static_cast<u8>(lvl))) return 5;
        if (s->flags & 2u) {
            if (lvl > s->levelByte) s->levelByte = lvl;
        } else {
            s->levelByte = lvl;
            s->flags |= 2u;
        }
        return 0;
    }
    case 4: {
        std::int16_t id = static_cast<std::int16_t>(args[0]);
        i32 prio = args[1];
        for (i32 i = 0; i < 4; ++i) {
            if (prio <= s->spellPrio[i]) {
                std::int16_t oldId = s->spellId[i];
                i32 oldPrio = s->spellPrio[i];
                s->spellId[i] = id;
                s->spellPrio[i] = prio;
                id = oldId;
                prio = oldPrio;
            }
        }
        return id ? 6u : 0u;
    }
    case 5:
        if (args[1] < s->prioA) { s->valA = args[0]; s->prioA = args[1]; return 0; }
        return (args[1] == s->prioA && s->prioA != 0x7FFFFFFF && s->valA != args[0]) ? 12u : 0u;
    case 6: {
        if (static_cast<u32>(args[0]) > 3) return 8;
        u32 gem = static_cast<u32>(args[1]);
        if (!gem) return 0;
        if (gem >= 24) return 7;
        for (i32 c = 0; c < args[0]; ++c) {
            u32 slot = 0;
            while (slot < 3 && s->gemSlots[slot]) ++slot;
            if (slot >= 3) return 8;
            s->gemSlots[slot] = static_cast<u8>(gem);
        }
        return 0;
    }
    case 7:
        if (args[1] < s->prioB) { s->valB = args[0]; s->prioB = args[1]; return 0; }
        return (args[1] == s->prioB && s->prioB != 0x7FFFFFFF && s->valB != args[0]) ? 13u : 0u;
    case 8:
        if (s->flags & 0x80u) return 19;
        s->tierByte = static_cast<std::int8_t>(s->tierByte + static_cast<std::int8_t>(args[0]));
        s->flags |= 0x100u;
        return 0;
    case 9:
        if (static_cast<u32>(args[0]) >= 20) return 9;
        if (args[1] < s->prioC) { s->valC = args[0]; s->prioC = args[1]; return 0; }
        return (args[1] == s->prioC && s->prioC != 0x7FFFFFFF && s->valC != args[0]) ? 14u : 0u;
    case 10:
        if (args[0] < 0) return 10;
        s->scaleFactor = (static_cast<f32>(args[0]) * 0.01f) * s->scaleFactor;
        return 0;
    case 11:
        if (args[1] < s->prioE) {
            s->flags &= ~1u;
            s->idE = static_cast<std::int16_t>(args[0]);
            s->prioE = args[1];
            return 0;
        }
        return (args[1] == s->prioE && s->prioE != 0x7FFFFFFF && s->idE != static_cast<std::int16_t>(args[0])) ? 16u : 0u;
    case 12:
        if (args[1] < s->prioD) { s->valD = args[0]; s->prioD = args[1]; return 0; }
        return (args[1] == s->prioD && s->prioD != 0x7FFFFFFF && s->valD != args[0]) ? 15u : 0u;
    case 13:
        if (args[1] < s->prioE) {
            s->idE = static_cast<std::int16_t>(args[0]);
            s->prioE = args[1];
            s->idE2 = static_cast<std::int16_t>(args[2]);
            s->flags |= 1u;
            return 0;
        }
        return (args[1] == s->prioE && s->prioE != 0x7FFFFFFF && s->idE != static_cast<std::int16_t>(args[0])) ? 16u : 0u;
    case 14: s->flags |= 0x10u; return 0;
    case 15: s->flags |= 0x08u; return 0;
    case 16: {
        u8 c = static_cast<u8>(args[0]);
        if (!w68c3_item_valid_cat(c)) return 11;
        u32 prev = s->flags;
        s->cat16 = c;
        s->flags |= 0x20u;
        return (prev & 0x20u) ? 17u : 0u;
    }
    case 17:
        if (s->flags & 0x40u) return 18;
        s->flags |= 0x40u;
        s->cat17 = static_cast<u8>(args[0]);
        return 0;
    case 18: {
        if (s->flags & 0x100u) return 19;
        std::int8_t v = static_cast<std::int8_t>(args[0]);
        if (s->flags & 0x80u) { if (v > s->tierByte) s->tierByte = v; }
        else { s->tierByte = v; s->flags |= 0x80u; }
        return 0;
    }
    case 19:
        s->flags |= 0x200u;
        s->extra19 = args[0];
        return 0;
    default:
        return 0;
    }
}

// 0x140A34C90 (530B) - Engine/Source/Images/tga.cpp
u32 CoreTgaDecodeImageDispatch(void* objRaw, u8 flags, u32 convertFmt) noexcept {
    auto* obj = static_cast<CoreTgaFmtObj68*>(objRaw);
    if (!obj->srcData) {
        w68c3_tga_err(0xF722025Eu);
        return 0;
    }
    using DimFn = i32(__fastcall*)(CoreTgaFmtObj68*);
    using ConvFn = u32(__fastcall*)(CoreTgaFmtObj68*, u32);
    i32 h = reinterpret_cast<DimFn>(obj->vtbl[7])(obj);
    i32 w = reinterpret_cast<DimFn>(obj->vtbl[6])(obj);
    obj->pixelBytes = w * h;
    u32 ok = 0;
    switch (obj->hdr->imageType) {
    case 0:
        w68c3_tga_err(0xF7220258u);
        return 0;
    case 1:
    case 9:
        if (!obj->hdr->colorMapType) {
            w68c3_tga_err(0xF7220264u);
            return 0;
        }
        ok = (obj->hdr->imageType >= 9) ? w68c3_tga_read_rle(obj, 0) : w68c3_tga_read_raw(obj, 0);
        if (obj->hdr->colorMapType && (flags & 2u)) w68c3_tga_apply_palette(obj, flags);
        break;
    case 2:
        if (!w68c3_tga_check_hdr(obj)) return 0;
        ok = w68c3_tga_read_raw(obj, flags);
        break;
    case 3:
    case 11:
        w68c3_tga_err(0xF722025Au);
        return 0;
    case 10:
        if (!w68c3_tga_check_hdr(obj)) return 0;
        ok = w68c3_tga_read_rle(obj, flags);
        break;
    default:
        w68c3_tga_err(0xF722025Bu);
        return 0;
    }
    if (ok && convertFmt) ok = reinterpret_cast<ConvFn>(obj->vtbl[3])(obj, convertFmt);
    return ok;
}

// 0x1415151D0 (512B) - Engine/Source/SmallMemAllocator/SmallMemAllocator.cpp
void* CoreSmallMemAllocTls(u64 bytes, u32 align, u64 tag, i32 flags, u8 zeroInit) noexcept {
    if (bytes > 0xFFFFFFFFuLL) return nullptr;
    void* pool = nullptr;
    if (g_w68c3_mainThreadId == w68c3_get_thread_id()) {
        pool = &g_w68c3_mainPool;
    } else {
        auto** tlsSlots = reinterpret_cast<u8**>(__readgsqword(0x58));
        void** poolSlot = reinterpret_cast<void**>(tlsSlots[g_w68c3_tlsIndex] + 9176);
        pool = *poolSlot ? *poolSlot : &g_w68c3_fallbackPool;
    }
    void* mem = w68c3_sma_alloc(pool, static_cast<u32>(bytes), align, tag, flags);
    if (mem && zeroInit) std::memset(mem, 0, static_cast<size_t>(bytes));
    return mem;
}

// 0x140A25520 (511B) - Storm/H/SMemNew.h
void CoreGlyphUnpackNibbleRows(void* dstRaw, const void* srcRaw, const void* fmtRaw) noexcept {
    auto* fmt = static_cast<const CoreGlyphFmt68*>(fmtRaw);
    if (fmt->flags & 1u) {
        if (fmt->flags & 2u) w68c3_glyph_a(dstRaw, srcRaw, fmtRaw);
        else w68c3_glyph_b(dstRaw, srcRaw);
        return;
    }
    auto* src = static_cast<const CoreGlyphSrc68*>(srcRaw);
    auto* dst = static_cast<CoreGlyphDst68*>(dstRaw);
    u64 bytes = (static_cast<u64>(src->totalRows) * fmt->rowStride + 1) >> 1;
    std::memset(dst->pixels, 0, static_cast<size_t>(bytes));
    u32 parity = (static_cast<u32>(src->yOff) * src->width) & 1u;
    u8* out = dst->pixels + ((static_cast<u64>(src->yOff) * src->width) >> 1);
    const u8* row = src->bits;
    if (fmt->flags & 2u) {
        for (u32 y = 0; y < src->height; ++y) {
            for (u32 x = 0; x < src->width; ++x) {
                u8 bit = static_cast<u8>((row[x >> 3] >> (7 - (x & 7))) & 1u);
                u8 val = static_cast<u8>(bit * 15u);
                *out = static_cast<u8>((*out & (15u << (4 * parity))) | (val << (4 - 4 * parity)));
                out += parity;
                parity ^= 1u;
            }
            row += src->stride;
        }
    } else {
        for (u32 y = 0; y < src->height; ++y) {
            for (u32 x = 0; x < src->width; ++x) {
                u8 val = static_cast<u8>(row[x] & 0xF0u);
                *out = static_cast<u8>((*out & (15u << (4 * parity))) | (val >> (4 * parity)));
                out += parity;
                parity ^= 1u;
            }
            row += src->stride;
        }
    }
}

} // extern "C"

} // namespace wow
