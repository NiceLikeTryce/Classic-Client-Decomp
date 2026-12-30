// Wave 67 Tier 1 Battle.net Protobuf extension / inbound auth / RPC header map rebuilds (Batch 5).
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetPbRepeatedMsg67 {
    void** data;
    i32    size;
    i32    totalSize;
    i32    capacity;
    i32    pad14;
};

struct BnetPbExtension67 {
    BnetPbRepeatedMsg67* repeatedMsg;
    u8                   type;
    u8                   isRepeated;
    u8                   pad0A[6];
};

struct BnetPbFieldDesc67 {
    u8          pad00[40];
    i32         number;    // +40
    u8          type;      // +44
    u8          pad2D[43];
    const void* msgType;   // +88
};
static_assert(offsetof(BnetPbFieldDesc67, number) == 40, "number mismatch");
static_assert(offsetof(BnetPbFieldDesc67, msgType) == 88, "msgType mismatch");

struct BnetCbBuf67b {
    u64 data[5];
};

struct BnetAuthWrap67 {
    void* vtbl;
    u32   methodHash;
    u32   flags;
    u64   cbStorage[5];
};

struct BnetRpcPair67 {
    i32   key;
    u32   pad04;
    void* hdr;
};

struct BnetRpcInsertRes67 {
    BnetRpcPair67** node;
    u64             pad08;
    u8              inserted;
    u8              pad11[7];
};

static inline u32 BnetFnv1a32d(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    void* w67e_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void* w67e_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32 extra);
    void  w67e_blz_free(void* ptr, const char* tag, i32 align);
    void  w67e_blz_free_sized(void* ptr, u64 size);

    u8    w67e_maybe_new_ext(void* extSet, i32 num, const BnetPbFieldDesc67* desc, BnetPbExtension67** outExt);
    void* w67e_log_begin(void* logRec, i32 level, const char* file, i32 line);
    void* w67e_log_append(void* rec, const char* txt);
    void  w67e_log_finish(i32* dummy, void* rec);
    void  w67e_log_dtor(void* logRec);
    void  w67e_rep_reserve(BnetPbRepeatedMsg67* rep);

    void* w67e_auth_registry();
    void* w67e_auth_dispatch(void* handler, u64 methodId, void* msg, void* cbWrap);

    void  w67e_hdr_insert(void* map, BnetRpcInsertRes67* out, const BnetRpcPair67* pair);
    void  w67e_hdr_erase(void* map, void* out, const void* it);
    void  w67e_hdr_dtor(void* hdr);

    extern void* g_w67e_authWrapVtbl;
}

extern "C" {

// 0x142231130 (780B)
void* BnetProtobufExtensionSetAddMessage(void* extSet, const void* fieldDescRaw, void* factory) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set_heavy.cc";
    const auto* desc = static_cast<const BnetPbFieldDesc67*>(fieldDescRaw);
    BnetPbExtension67* ext = nullptr;
    i32 dummy = 0;
    if (w67e_maybe_new_ext(extSet, desc->number, desc, &ext)) {
        ext->type = desc->type;
        ext->isRepeated = 1;
        auto* rep = static_cast<BnetPbRepeatedMsg67*>(
            w67e_blz_alloc_file(24, 11, kFile, BnetFnv1a32d(kFile), 216));
        if (rep) {
            rep->data = nullptr;
            rep->size = 0;
            rep->totalSize = 0;
            rep->capacity = 0;
        }
        ext->repeatedMsg = rep;
    }
    BnetPbRepeatedMsg67* rep = ext->repeatedMsg;
    if (rep->size < rep->totalSize) {
        void* existing = rep->data[rep->size++];
        if (existing) return existing;
    }
    void* proto = nullptr;
    if (rep->size) {
        proto = rep->data[0];
    } else {
        using GetProtoFn = void* (*)(void*, const void*);
        proto = reinterpret_cast<GetProtoFn>(static_cast<void***>(factory)[0][1])(factory, desc->msgType);
        if (!proto) {
            u8 logBuf[64]{};
            void* rec = w67e_log_begin(logBuf, 3, kFile, 229);
            w67e_log_finish(&dummy, w67e_log_append(rec, "CHECK failed: prototype != NULL: "));
            w67e_log_dtor(logBuf);
        }
    }
    using NewFn = void* (*)(void*);
    void* elem = reinterpret_cast<NewFn>(static_cast<void***>(proto)[0][2])(proto);
    if (rep->size == rep->capacity) {
        w67e_rep_reserve(rep);
        ++rep->totalSize;
    } else if (rep->totalSize == rep->capacity) {
        void* old = rep->data[rep->size];
        if (old) {
            using DtorFn = void (*)(void*, u64);
            reinterpret_cast<DtorFn>(static_cast<void***>(old)[0][0])(old, 1);
        }
    } else if (rep->size < rep->totalSize) {
        rep->data[rep->totalSize++] = rep->data[rep->size];
    } else {
        rep->totalSize++;
    }
    rep->data[rep->size++] = elem;
    return elem;
}

// 0x141ECD750 (330B)
void* BnetAuthListenerInboundCb(u32 connId, u64 cbRef, void* msg) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\inbound\\authentication_listener_inbound_cb.cpp";
    void* reg = w67e_auth_registry();
    using GetFn = void*** (*)(void*, u32);
    void*** holder = reinterpret_cast<GetFn>(static_cast<void***>(reg)[0][2])(reg, connId);
    if (!holder) return nullptr;
    using UnwrapFn = void* (*)(void*);
    void* handler = reinterpret_cast<UnwrapFn>(holder[0][0])(holder);
    if (!handler) return nullptr;

    auto* wrap = static_cast<BnetAuthWrap67*>(
        w67e_blz_alloc_file(56, 11, kFile, BnetFnv1a32d(kFile), 197));
    if (wrap) {
        wrap->methodHash = 1898188341u;
        wrap->vtbl = g_w67e_authWrapVtbl;
        wrap->flags = 11u;
        wrap->cbStorage[0] = 1uLL;
        void** src = ((cbRef & 1uLL) == 0)
            ? reinterpret_cast<void**>(cbRef)
            : reinterpret_cast<void**>(cbRef & ~1uLL);
        if (src) {
            struct SzInfo { u64 bytes; u64 align; u8 trivial; } sz{};
            using SzFn = void (*)(void*, SzInfo*);
            using CloneFn = void (*)(void*, void*);
            auto* vt = static_cast<void**>(*src);
            reinterpret_cast<SzFn>(vt[2])(src, &sz);
            void* dst = nullptr;
            if (sz.trivial && sz.bytes <= 40 && sz.align <= 8) {
                dst = wrap->cbStorage;
            } else {
                dst = w67e_blz_alloc(static_cast<i32>(sz.bytes), 11, nullptr, 0, -6, 0);
                if (dst != wrap->cbStorage) {
                    wrap->cbStorage[0] = reinterpret_cast<u64>(dst) | 1uLL;
                }
            }
            reinterpret_cast<CloneFn>(vt[4])(src, dst);
        }
    }
    return w67e_auth_dispatch(handler, 0x71240E358000000BuLL, msg, wrap);
}

// 0x141F5B110 (319B)
u8 BnetRpcHeaderMapInsert(void* owner, i32 key, void* hdr) noexcept {
    u8* map = static_cast<u8*>(owner) + 8;
    BnetRpcPair67 pair{ key, 0, hdr };
    BnetRpcInsertRes67 res{};
    BnetCbBuf67b filter{};
    filter.data[0] = 1uLL;
    w67e_hdr_insert(map, &res, &pair);
    u8 ok = 0;
    if (res.inserted) {
        void** obj = ((filter.data[0] & 1uLL) == 0)
            ? reinterpret_cast<void**>(filter.data)
            : reinterpret_cast<void**>(filter.data[0] & ~1uLL);
        if (!obj) {
            ok = 1;
        } else {
            using CheckFn = u8 (*)(void**, void*, i32*);
            i32 kCopy = key;
            if (reinterpret_cast<CheckFn>(static_cast<void**>(*obj)[1])(obj, reinterpret_cast<u8*>(res.node) + 16, &kCopy)) {
                ok = 1;
            } else {
                u8 dummy[24]{};
                w67e_hdr_erase(map, dummy, &res);
            }
        }
    }
    if (!ok && hdr) {
        w67e_hdr_dtor(hdr);
        w67e_blz_free_sized(hdr, 224uLL);
    }
    void** obj = ((filter.data[0] & 1uLL) == 0)
        ? reinterpret_cast<void**>(filter.data)
        : reinterpret_cast<void**>(filter.data[0] & ~1uLL);
    if (obj) {
        using DtorFn = void (*)(void**, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(*obj)[0])(obj, 0);
        if (filter.data[0] & 1uLL) {
            w67e_blz_free(reinterpret_cast<void*>(filter.data[0] & ~1uLL), nullptr, -6);
        }
    }
    return ok;
}

} // extern "C"

} // namespace wow
