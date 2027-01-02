#include "wow/bnet.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct BnetPolyLayout {
    u64 size;
    u64 align;
    u8 isEmpty;
};

struct BnetPolyVtbl {
    void (*Destroy)(void* self, u32 freeFlag);
    void* pad08;
    void (*QueryLayout)(void* self, BnetPolyLayout* outLayout);
    void (*MoveConstruct)(void* self, void* dst);
};

struct BnetContentReq {
    u8 base[0x28];
    u64 taggedCb; // +0x28
    u8 pad30[0x20];
    u64 tail50;   // +0x50
};

struct BnetIosBase {
    u8 pad00[0x08];
    void* streambuf; // +0x08
    u32 rdstate;     // +0x10
};

struct BnetIstreamVtbl {
    u8 pad00[0x04];
    i32 vbptrOffset; // +0x04
};

struct BnetIstream {
    BnetIstreamVtbl* vtbl;
};

struct BnetEndpointObjVtbl {
    void* pad00;
    u32 (*GetTypeId)(void* self);
};

struct BnetEndpointObj {
    BnetEndpointObjVtbl* vtbl;
    u8 pad08[0x38];
    u16 port; // +0x40
};

struct BnetSmallStr32 {
    char* ptr;
    u64 len;
    u64 cap;
    char inlineBuf[0x20];
};

extern void* g_bnet_msg_handler_vtbl_142836ac0;
extern void* g_bnet_msg_dispatch_141c337d0;
extern void* g_bnet_global_ctx_14329dcf8;
extern void* g_bnet_global_mgr_14329dd00;
extern u32 g_bnet_expected_type_14329dd54;
extern const char g_bnet_free_tag_142be55a0[];

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w49b_FnClear(void* fn); // 0x140217650
extern "C" void w46b_BgsReqCopyCtor(void* dst, const void* src); // 0x141EF29B0
extern "C" void bgs_req_base_dtor_141ef2a40(void* obj); // 0x141EF2A40
extern "C" void bnet_register_handler_141c32bf0(void* dispatcher, u64 id, void* handler); // 0x141C32BF0
extern "C" BnetEndpointObj* bnet_endpoint_get_141f74210(u16 idx); // 0x141F74210
extern "C" void bnet_stream_check_141f77280(u8* outOk, BnetIstream* is, u32 flags); // 0x141F77280
extern "C" void bnet_stream_prep_141f7e910(BnetIstream* is, BnetSmallStr32* dst); // 0x141F7E910
extern "C" void bnet_stream_read_tok_141f7e800(BnetIstream* is, BnetSmallStr32* dst); // 0x141F7E800
extern "C" u16 bnet_parse_u16_1404e76d0(const char** endPtr, const char* str, u32 base, u8* overflow); // 0x1404E76D0
extern "C" u16 bnet_parse_u16_alt_1404e7b50(const char** endPtr, const char* str, u32 base, u8* overflow); // 0x1404E7B50
extern "C" void bnet_endpoint_notify_141f80810(BnetEndpointObj* obj); // 0x141F80810

static void SetStreamFail(BnetIstream* is) {
    auto* ios = reinterpret_cast<BnetIosBase*>(reinterpret_cast<u8*>(is) + is->vtbl->vbptrOffset);
    ios->rdstate |= 4u;
    if (!ios->streambuf) {
        ios->rdstate |= 1u;
    }
}

// 0x141C330E0 (178B) - BnetInitDispatcherAndRegister
struct BnetDispatcherPair {
    u64 pad00;
    u64 bucket0;
    u64 count0;
    u32 load0;
    u32 pad1C;
    u64 cap1;
    u64 bucket1;
    u64 count1;
    u32 load1;
};

struct BnetStreamHdr {
    u8 pad00[0x0A];
    u16 endpointIdx;
};

void* BnetInitDispatcherAndRegister(u8* outObj, void* dispatcher, const void* cbPayload) {
    auto* disp = reinterpret_cast<BnetDispatcherPair*>(outObj);
    disp->bucket0 = 0;
    disp->count0 = 0;
    disp->load0 = 0x3F800000u;
    disp->cap1 = 8u;
    disp->bucket1 = 0;
    disp->count1 = 0;
    disp->load1 = 0x3F800000u;

    u64 handler[4] = {};
    handler[0] = reinterpret_cast<u64>(g_bnet_msg_handler_vtbl_142836ac0);
    handler[1] = reinterpret_cast<u64>(g_bnet_msg_dispatch_141c337d0);
    const auto* src = static_cast<const u64*>(cbPayload);
    handler[2] = src[0];
    handler[3] = src[1];

    bnet_register_handler_141c32bf0(dispatcher, 0xECBE75BA00000001ULL, handler);

    const bool isHeap = (handler[0] & 1ULL) != 0;
    void* obj = isHeap ? reinterpret_cast<void*>(handler[0] & ~1ULL) : handler;
    if (obj) {
        auto* vtbl = *reinterpret_cast<BnetPolyVtbl**>(obj);
        vtbl->Destroy(obj, 0);
        if (isHeap) {
            w57a_SMemFree(obj, nullptr, -6);
        }
    }
    return outObj;
}

// 0x141C331A1 (287B) - BnetContentReqMoveCtor
BnetContentReq* BnetContentReqMoveCtor(BnetContentReq* dst, BnetContentReq* src) {
    w46b_BgsReqCopyCtor(dst, src);
    dst->taggedCb = 1ULL;

    const bool srcHeap = (src->taggedCb & 1ULL) != 0;
    void* srcObj = srcHeap ? reinterpret_cast<void*>(src->taggedCb & ~1ULL) : &src->taggedCb;
    if (srcObj) {
        BnetPolyLayout layout = {};
        auto* vtbl = *reinterpret_cast<BnetPolyVtbl**>(srcObj);
        vtbl->QueryLayout(srcObj, &layout);
        if (layout.isEmpty) {
            dst->taggedCb = reinterpret_cast<u64>(srcObj) | 1ULL;
            src->taggedCb = 1ULL;
        } else if (layout.size > 0x28u || layout.align > 8u) {
            if (srcHeap) {
                dst->taggedCb = reinterpret_cast<u64>(srcObj) | 1ULL;
                src->taggedCb = 1ULL;
            } else {
                void* heap = w57a_AllocTagged(layout.size, 0x0Bu, nullptr, 0, -6, 0);
                if (heap != &dst->taggedCb) {
                    dst->taggedCb = reinterpret_cast<u64>(heap) | 1ULL;
                }
                vtbl->MoveConstruct(srcObj, heap);
                w49b_FnClear(&src->taggedCb);
            }
        } else {
            vtbl->MoveConstruct(srcObj, &dst->taggedCb);
            w49b_FnClear(&src->taggedCb);
        }
    }

    dst->tail50 = src->tail50;
    return dst;
}

// 0x141C332CD (102B) - BnetContentReqDtor
void BnetContentReqDtor(BnetContentReq* obj) {
    const bool isHeap = (obj->taggedCb & 1ULL) != 0;
    void* cb = isHeap ? reinterpret_cast<void*>(obj->taggedCb & ~1ULL) : &obj->taggedCb;
    if (cb) {
        auto* vtbl = *reinterpret_cast<BnetPolyVtbl**>(cb);
        vtbl->Destroy(cb, 0);
        if (isHeap) {
            w57a_SMemFree(cb, nullptr, -6);
        }
        obj->taggedCb = 1ULL;
    }
    bgs_req_base_dtor_141ef2a40(obj);
}

// 0x141F7D7C2 (389B) - BnetStreamReadEndpointPort
void BnetStreamReadEndpointPort(const u8* hdr, BnetIstream* is) {
    if (!g_bnet_global_ctx_14329dcf8 || !g_bnet_global_mgr_14329dd00) {
        return;
    }
    const u16 idx = reinterpret_cast<const BnetStreamHdr*>(hdr)->endpointIdx;
    BnetEndpointObj* ep = bnet_endpoint_get_141f74210(idx);
    if (ep->vtbl->GetTypeId(ep) != g_bnet_expected_type_14329dd54) {
        return;
    }
    u8 ok = 0;
    bnet_stream_check_141f77280(&ok, is, 0);
    if (!ok) {
        return;
    }

    BnetSmallStr32 tok;
    tok.ptr = tok.inlineBuf;
    tok.len = 0;
    tok.cap = 0x800000000000001FULL;
    tok.inlineBuf[0] = '\0';

    bnet_stream_prep_141f7e910(is, &tok);
    bnet_stream_read_tok_141f7e800(is, &tok);

    const char* endPtr = nullptr;
    u8 overflow = 0;
    ep->port = bnet_parse_u16_alt_1404e7b50(&endPtr, tok.ptr, 10u, &overflow);
    if (tok.len == 0 || endPtr != tok.ptr + tok.len) {
        SetStreamFail(is);
        ep->port = 0;
    }
    if (overflow) {
        SetStreamFail(is);
    }
    if ((tok.cap & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(tok.ptr, g_bnet_free_tag_142be55a0, -6);
    }
    bnet_endpoint_notify_141f80810(ep);
}

} // namespace wow
