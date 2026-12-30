// Tier 1 bnet module: AuroraProfanity fetch handler and AuroraDispatcher friend/presence init.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct BnetSmallStrI {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetSmallStrI) == 40, "BnetSmallStrI size mismatch");

struct BnetProfanityStreamObj {
    void*       vtbl00;         // +0x00
    volatile i32 refCount;      // +0x08
    u32         pad0C;          // +0x0C
    i32*        vbtable10;      // +0x10
    void*       pad18;          // +0x18
    i32*        vbtable20;      // +0x20
    void*       bufVtbl;        // +0x28
    void*       pad30;          // +0x30
    u8          pad38[40];      // +0x38
    BnetSmallStrI str;          // +0x60
    i32         mode;           // +0x88
    u32         pad8C;          // +0x8C
    void*       iosVtbl;        // +0x90
    void*       iosPtr;         // +0x98
    i32         iosState;       // +0xA0
    u32         padA4;          // +0xA4
};
static_assert(sizeof(BnetProfanityStreamObj) == 168, "BnetProfanityStreamObj size mismatch");

struct BnetProfanityResp {
    u8             pad00[40]; // +0x00
    BnetSmallStrI  s1;        // +0x28
    BnetSmallStrI  s2;        // +0x50
    BnetSmallStrI  s3;        // +0x78
    BnetSmallStrI* vecPtr;    // +0xA0
    u64            vecLen;    // +0xA8
    std::int64_t   vecCap;    // +0xB0
    u8             flag;      // +0xB8
};

struct BnetFuncObjI {
    void* vtbl;
    u64   id;
    u64   inlineFlag;
};

struct BnetDispVtblI {
    void (*dtor)(void* self, u32 flags);
    void* pad08;
    void (*sizeReq)(void* self, u64* out);
    void* pad18;
    void (*clone)(void* self, void* dst);
};

struct BnetFuncSlotI {
    union {
        u64   raw;
        void* vtbl;
    };
    void* fnPtr;
    u64   inlineCap;
    void* selfPtr;
};

struct BnetHashTableI {
    u64 capacity;
    u64 pad08;
    u64 pad10;
    u32 loadFactorBits;
    u32 pad1C;
};

struct BnetDispInitObj {
    BnetHashTableI tableA;
    BnetHashTableI tableB;
};

static __forceinline u32 w59i_fnv1a_tail(const char* srcFilePath) noexcept {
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

extern "C" {
    void* w59i_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w59i_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w59i_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w59i_smallstr_ctor(BnetSmallStrI* dst, const char* s, u64 len) noexcept;                       // 0x140200E10
    void  w59i_prof_get_url(BnetSmallStrI* out, void* ctx) noexcept;                                     // 0x141EF5970
    void  w59i_prof_init_req(void* req) noexcept;                                                        // 0x141E4D660
    void  w59i_prof_bind_cb(void* mem, void* cb) noexcept;                                               // 0x141C14430
    i32   w59i_prof_fetch(BnetSmallStrI* url, void* req, void* buf, void* cbSlot) noexcept;              // 0x141E4D720
    void  w59i_hash_insert(void* set, void* resOut, const i32* key) noexcept;                            // 0x140A21DE0
    void** w59i_hm_get(void* map, const u64* key) noexcept;                                              // 0x141C04780

    extern void* w59i_vtbl_prof_obj;     // 0x1428371B0
    extern i32   w59i_vbt_10[];          // 0x1426A8170
    extern i32   w59i_vbt_20[];          // 0x1426A8178
    extern void* w59i_ios_vtbl0;         // 0x1425F2A50
    extern void* w59i_ios_vtbl1;         // 0x1425F2A58
    extern void* w59i_ios_vtbl2;         // 0x1426A4FB8
    extern void* w59i_ios_vtbl3;         // 0x1426A8150
    extern void* w59i_ios_vtbl4;         // 0x1426A8168
    extern void* w59i_buf_vtbl;          // 0x1425F2AC8
    extern void* w59i_prof_cb_fn;        // 0x141C15570
    extern void* w59i_disp_cb_vtbl;      // 0x142836AC0
    extern void* w59i_disp_node_vtbl_a;  // 0x142838478
    extern void* w59i_disp_node_vtbl_b;  // 0x142838488
    extern void* w59i_disp_fn_a;         // 0x141C35400
    extern void* w59i_disp_fn_b;         // 0x141C34BE0
    extern const char w59i_tag_d[];      // 0x142BE55A0
    extern const char w59i_tag_str[];    // 0x142BE5680
}

static __forceinline void w59i_set_at(u8* base, std::int64_t off, void* val) noexcept {
    *reinterpret_cast<void**>(base + off) = val;
}

static __forceinline void w59i_release_slot(BnetFuncSlotI* slot) noexcept {
    bool heap = (slot->raw & 1u) != 0;
    void* obj = heap ? reinterpret_cast<void*>(slot->raw & ~1uLL) : slot;
    if (!obj) return;
    auto* vt = *static_cast<BnetDispVtblI**>(obj);
    vt->dtor(obj, 0);
    if (heap) w59i_smem_free(obj, nullptr, 0xFFFFFFFAu);
}

static __forceinline void w59i_bind_disp_handler(
    void* map, u64 key, void* nodeVtbl, void* fnPtr, BnetDispInitObj* self, const char* file) noexcept {
    BnetFuncSlotI slot{};
    slot.vtbl = &w59i_disp_cb_vtbl;
    slot.fnPtr = fnPtr;
    slot.inlineCap = 0;
    slot.selfPtr = self;

    auto* node = static_cast<BnetFuncObjI*>(
        w59i_smem_alloc25(56, 25, file, w59i_fnv1a_tail(file), 319, 0));
    node->vtbl = nodeVtbl;
    node->id = key;
    node->inlineFlag = 1;

    bool heap = (slot.raw & 1u) != 0;
    void* src = heap ? reinterpret_cast<void*>(slot.raw & ~1uLL) : &slot;
    if (src) {
        auto* vt = *static_cast<BnetDispVtblI**>(src);
        u64 reqSz[2]{};
        vt->sizeReq(src, reqSz);
        void* dst = &node->inlineFlag;
        if (!(reqSz[1] != 0 && reqSz[0] <= 0x28u)) {
            void* m = w59i_smem_alloc25(reqSz[0], 11, nullptr, 0, -6, 0);
            if (m != dst) node->inlineFlag = reinterpret_cast<u64>(m) | 1u;
            dst = m;
        }
        vt->clone(src, dst);
    }

    void** entry = w59i_hm_get(map, &key);
    void* prev = *entry;
    *entry = node;
    if (prev) (*static_cast<BnetDispVtblI**>(prev))->dtor(prev, 1);
    w59i_release_slot(&slot);
}

// 0x141C150E0 (1158B)
void BnetAuroraProfanityStartFetch(u8* self, void* unused, const i32* errCode, void* ctx) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraProfanity.cpp";

    if (*errCode) return;

    BnetSmallStrI url{};
    w59i_prof_get_url(&url, ctx);
    BnetProfanityResp resp{};
    w59i_prof_init_req(&resp);
    resp.flag = 1;

    auto* stream = static_cast<BnetProfanityStreamObj*>(
        w59i_smem_alloc(168, 11, kSrc, w59i_fnv1a_tail(kSrc), 170));
    if (stream) {
        u8* base = reinterpret_cast<u8*>(stream);
        stream->vtbl00 = &w59i_vtbl_prof_obj;
        stream->refCount = 0;
        stream->vbtable10 = w59i_vbt_10;
        stream->vbtable20 = w59i_vbt_20;
        stream->iosVtbl = &w59i_ios_vtbl0;
        stream->iosPtr = nullptr;
        stream->iosState = 0;

        std::int64_t off1 = stream->vbtable10[1];
        w59i_set_at(base, 16 + off1, &w59i_ios_vtbl1);
        w59i_set_at(base, 16 + off1 + 8, base + 40);
        *reinterpret_cast<i32*>(base + 16 + off1 + 16) = 0;

        std::int64_t off2 = stream->vbtable20[1];
        w59i_set_at(base, 32 + off2, &w59i_ios_vtbl2);
        w59i_set_at(base, 32 + off2 + 8, base + 40);
        *reinterpret_cast<i32*>(base + 32 + off2 + 16) = 0;

        w59i_set_at(base, 16 + off1, &w59i_ios_vtbl3);
        w59i_set_at(base, 16 + off1, &w59i_ios_vtbl4);

        stream->bufVtbl = &w59i_buf_vtbl;
        stream->str.ptr = stream->str.sso;
        stream->str.len = 0;
        stream->str.capBits = 0x800000000000000FuLL;
        stream->str.sso[0] = 0;
        stream->mode = 24;

        void* iosBase = *reinterpret_cast<void**>(base + 16 + off1 + 8);
        *reinterpret_cast<i32*>(base + 16 + off1 + 16) = iosBase ? 0 : 1;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&stream->refCount));
    }

    struct {
        void* fn;
        BnetProfanityStreamObj* stream;
        BnetSmallStrI urlCopy;
        u8* owner;
    } cbData{};
    cbData.fn = &w59i_prof_cb_fn;
    cbData.stream = stream;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&stream->refCount));
    w59i_smallstr_ctor(&cbData.urlCopy, url.ptr, url.len);
    cbData.owner = self;

    u64 cbSlot[2] = { 1, 0 };
    void* cbMem = w59i_smem_alloc25(88, 11, nullptr, 0, -6, 0);
    if (cbMem != cbSlot) cbSlot[0] = reinterpret_cast<u64>(cbMem) | 1u;
    if (cbMem) w59i_prof_bind_cb(cbMem, &cbData);

    if (static_cast<std::int64_t>(cbData.urlCopy.capBits) >= 0) {
        w59i_smem_free(cbData.urlCopy.ptr, w59i_tag_d, 0xFFFFFFFAu);
    }
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&stream->refCount), -1) == 1) {
        (*static_cast<BnetDispVtblI**>(static_cast<void*>(stream)))->dtor(stream, 1);
    }

    i32 hashKey = w59i_prof_fetch(&url, &resp, &stream->bufVtbl, cbSlot);
    w59i_release_slot(reinterpret_cast<BnetFuncSlotI*>(cbSlot));

    u8 insRes[24]{};
    w59i_hash_insert(self + 32, insRes, &hashKey);
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&stream->refCount), -1) == 1) {
        (*static_cast<BnetDispVtblI**>(static_cast<void*>(stream)))->dtor(stream, 1);
    }

    for (u64 i = 0; i < resp.vecLen; ++i) {
        BnetSmallStrI* item = &resp.vecPtr[i];
        if (static_cast<std::int64_t>(item->capBits) >= 0) w59i_smem_free(item->ptr, w59i_tag_d, 0xFFFFFFFAu);
    }
    if (resp.vecCap >= 0) {
        w59i_smem_free(resp.vecPtr, w59i_tag_str, 0xFFFFFFFAu);
        resp.vecPtr = nullptr;
    }
    if (static_cast<std::int64_t>(resp.s3.capBits) >= 0) w59i_smem_free(resp.s3.ptr, w59i_tag_d, 0xFFFFFFFAu);
    if (static_cast<std::int64_t>(resp.s2.capBits) >= 0) w59i_smem_free(resp.s2.ptr, w59i_tag_d, 0xFFFFFFFAu);
    if (static_cast<std::int64_t>(resp.s1.capBits) >= 0) w59i_smem_free(resp.s1.ptr, w59i_tag_d, 0xFFFFFFFAu);
    if (static_cast<std::int64_t>(url.capBits) >= 0) w59i_smem_free(url.ptr, w59i_tag_d, 0xFFFFFFFAu);
}

// 0x141C34890 (842B)
BnetDispInitObj* BnetAuroraDispatcherBindServiceA(BnetDispInitObj* self, u8* dispatcher) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";

    self->tableA = { 8, 0, 0, 0x3F800000u, 0 };
    self->tableB = { 8, 0, 0, 0x3F800000u, 0 };

    void* map = dispatcher + 32;
    w59i_bind_disp_handler(map, 0x3FC1274D00000001uLL, &w59i_disp_node_vtbl_a, &w59i_disp_fn_a, self, kHdr);
    w59i_bind_disp_handler(map, 0x3FC1274D0000000AuLL, &w59i_disp_node_vtbl_b, &w59i_disp_fn_b, self, kHdr);
    return self;
}

} // namespace wow
