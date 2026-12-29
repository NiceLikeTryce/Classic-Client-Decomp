// Tier 1 bnet module: Battle.net ClubClient RPC request senders (club_request.pb.h).
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

static const char kClubReqPbH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\club_request.pb.h";
static const char kMemSharedPtrH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\"
    "blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static const char kClubTicketNode[] =
    ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@"
    "V?$allocator@D@2@@blz@@VClubTicketVeiled@bgs@@@blz@@@blz@@";
static const char kClubBanNode[] =
    ".?AU?$chained_hash_node@U?$pair@$$CBVClubMemberIdVeiled@bgs@@"
    "VClubBanVeiled@2@@blz@@@blz@@";
static const char kClubStrType[] = ".D";

static __forceinline u32 club_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

extern "C" {
    void* club_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, i32 line) noexcept;
    void  club_smem_free(void* p, const char* file, i32 line, u32 flags) noexcept;
    void  club_req_ctor(void* req) noexcept;
    void  club_req_dtor(void* req) noexcept;
    void* club_sub_ctor1(void* obj) noexcept;
    void  club_sub_assign1(void* obj, const void* src) noexcept;
    void* club_sub_ctor2(void* obj) noexcept;
    void  club_sub_assign2(void* obj, const void* src) noexcept;
    u32   club_rpc_send(void* table, u64 method_id, const void* req, void* cb) noexcept;
    void* club_find(void* mgr, u64 club_id) noexcept;
    void  club_agent_copy(void* dst, const void* src) noexcept;
    void  club_agent_dtor(void* obj) noexcept;
    void  club_lambda_wrap(void* dst, const void* src) noexcept;
    void  club_ctrl_obj_ctor(void* dst, const void* src) noexcept;
    void  club_on_fail(struct ClubClient* self, u64 club_id) noexcept;
    void  club_ticket_dtor(void* obj) noexcept;
    void  club_ban_dtor(void* obj) noexcept;
    extern void* g_club_cb_vtable1[];
    extern void* g_club_cb_vtable2[];
    extern void* g_club_ctrl_vtbl1[];
    extern void* g_club_ctrl_vtbl2[];
    extern void* g_club_ctrl_vtbl3[];
    extern void* g_club_lambda_fn1;
    extern void* g_club_lambda_fn2;
    extern void* g_club_lambda_fn3;
}

struct ClubClient {
    u8    pad00[0x08];
    void* mgr;
    u8    pad10[0x08];
    void* handler_table;
};

struct ClubCbFunc {
    uintptr_t storage[5];
    __forceinline ClubCbFunc(void* vtbl, u8 flag) noexcept {
        *reinterpret_cast<u8*>(&storage[1]) = flag;
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
    }
    __forceinline ~ClubCbFunc() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct ClubReq2U64 {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    u64   f2;
    u64   f3;
    __forceinline ClubReq2U64() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2U64() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

struct ClubReq1Sub {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    void* sub2;
    __forceinline ClubReq1Sub() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq1Sub() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
    __forceinline void* mut_sub2(size_t sz, i32 line) noexcept {
        has_bits |= 2u;
        if (!sub2) {
            void* p = club_smem_alloc(sz, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            sub2 = p ? club_sub_ctor2(p) : nullptr;
        }
        return sub2;
    }
};

struct ClubReqU64Sub {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    u64   f2;
    void* sub2;
    __forceinline ClubReqU64Sub() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReqU64Sub() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
    __forceinline void* mut_sub2(size_t sz, i32 line, const char* path, u32 h) noexcept {
        has_bits |= 6u;
        if (!sub2) {
            for (const char* p = path; ; ) {
                u32 c = static_cast<u8>(*p++);
                if (!c) break;
                h = (c ^ h) * 0x01000193u;
            }
            void* p = club_smem_alloc(sz, 0xB, path, h, line);
            sub2 = p ? club_sub_ctor2(p) : nullptr;
        }
        return sub2;
    }
};

// 1. 0x141BE0D20 (343B) & 0x141BE12A0 (343B): ClubClient::SendRequest (2x u64 args)
template <u64 MethodId, i32 Line>
bool club_send_2u64(ClubClient* self, const void* agent_id, u64 f2, u64 f3, u8 flag) noexcept {
    ClubReq2U64 req;
    club_sub_assign1(req.mut_agent(Line), agent_id);
    req.has_bits |= 6u;
    req.f2 = f2;
    req.f3 = f3;
    ClubCbFunc cb(g_club_cb_vtable1, flag);
    return club_rpc_send(self->handler_table, MethodId, &req, &cb) != 0;
}

template bool club_send_2u64<0xE273DE0E40000034ULL, 10562>(ClubClient*, const void*, u64, u64, u8) noexcept;
template bool club_send_2u64<0xE273DE0E40000035ULL, 10655>(ClubClient*, const void*, u64, u64, u8) noexcept;
template bool club_send_2u64<0xE273DE0E40000067ULL, 13246>(ClubClient*, const void*, u64, u64, u8) noexcept;

// 2. 0x141BE0690 (439B): ClubClient::SendRequest (agent + sub object, 112B)
bool club_send_1sub_141BE0690(ClubClient* self, const void* agent_id, u8 flag, const void* sub_src) noexcept {
    ClubReq1Sub req;
    club_sub_assign1(req.mut_agent(8443), agent_id);
    club_sub_assign2(req.mut_sub2(112, 8484), sub_src);
    ClubCbFunc cb(g_club_cb_vtable1, flag);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000003ULL, &req, &cb) != 0;
}

// 3. 0x141BE0A90 (~440B): ClubClient::SendRequest (agent + u64 + sub object, 80B)
bool club_send_u64_sub_141BE0A90(ClubClient* self, const void* agent_id, u64 f2, u8 flag, const void* sub_src) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(13084), agent_id);
    req.has_bits |= 6u;
    req.f2 = f2;
    void* sub = req.sub2;
    if (!sub) {
        void* p = club_smem_alloc(80, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 13149);
        sub = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign2(sub, sub_src);
    ClubCbFunc cb(g_club_cb_vtable1, flag);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000066ULL, &req, &cb) != 0;
}

// 4. 0x141BE3720 (465B) & 0x141BE3DF0 (465B): ClubClient::SendRequest (agent + u64 + sub object, 40B)
template <u64 MethodId, i32 Line1, i32 Line2>
bool club_send_u64_sub40(ClubClient* self, const void* agent_id, u64 f2, const void* sub_src, u8 flag) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(Line1), agent_id);
    req.has_bits |= 6u;
    req.f2 = f2;
    void* sub = req.sub2;
    if (!sub) {
        void* p = club_smem_alloc(40, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), Line2);
        sub = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign2(sub, sub_src);
    ClubCbFunc cb(g_club_cb_vtable2, flag);
    return club_rpc_send(self->handler_table, MethodId, &req, &cb) != 0;
}

template bool club_send_u64_sub40<0xE273DE0E40000020ULL, 9462, 9527>(ClubClient*, const void*, u64, const void*, u8) noexcept;
template bool club_send_u64_sub40<0xE273DE0E40000051ULL, 12470, 12535>(ClubClient*, const void*, u64, const void*, u8) noexcept;

struct ClubCap24 {
    u8          flag;
    ClubClient* self;
    u64         club_id;
};

struct ClubCap32 {
    u8          flag;
    ClubClient* self;
    u64         f2;
    u64         f3;
};

struct ClubCbFunc24 {
    uintptr_t storage[5];
    __forceinline ClubCbFunc24(void* vtbl, ClubCap24 cap) noexcept {
        *reinterpret_cast<ClubCap24*>(&storage[1]) = cap;
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
    }
    __forceinline ~ClubCbFunc24() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct ClubCbFunc32 {
    uintptr_t storage[5];
    __forceinline ClubCbFunc32(void* vtbl, ClubCap32 cap) noexcept {
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
        *reinterpret_cast<ClubCap32*>(&storage[1]) = cap;
    }
    __forceinline ~ClubCbFunc32() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct ClubReq2U64Sub {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    u64   f2;
    u64   f3;
    void* sub2;
    __forceinline ClubReq2U64Sub() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2U64Sub() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

// 4b. 0x141BE0490 (324B): unused request builder returning false (agent + u64 + 64B sub)
bool club_send_noop_141BE0490(ClubClient* /*self*/, const void* agent_id, u64 f2, const void* sub_src) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(10359), agent_id);
    req.has_bits |= 6u;
    req.f2 = f2;
    void* sub = req.sub2;
    if (!sub) {
        void* p = club_smem_alloc(64, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 10424);
        sub = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign2(sub, sub_src);
    return false;
}

struct ClubReqU64 {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    u64   f2;
    __forceinline ClubReqU64() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReqU64() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

// 4c. 0x141BE0E80 (360B): ClubClient::SendRequest (agent + u64, cb24)
bool club_send_u64_cb24_141BE0E80(ClubClient* self, const void* agent_id, u64 club_id, u8 flag) noexcept {
    ClubReqU64 req;
    club_sub_assign1(req.mut_agent(8557), agent_id);
    req.has_bits |= 2u;
    req.f2 = club_id;
    ClubCap24 cap;
    cap.flag = flag;
    cap.self = self;
    cap.club_id = club_id;
    ClubCbFunc24 cb(g_club_cb_vtable1, cap);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000004ULL, &req, &cb) != 0;
}

// 4d. 0x141BE0B50 (453B): ClubClient::SendRequest (agent + u64 + 72B sub, cb24)
bool club_send_u64_sub72_141BE0B50(ClubClient* self, const void* agent_id, u64 club_id, u8 flag, const void* sub_src) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(11622), agent_id);
    req.has_bits |= 6u;
    req.f2 = club_id;
    void* sub = req.sub2;
    if (!sub) {
        void* p = club_smem_alloc(72, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 11687);
        sub = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign2(sub, sub_src);
    ClubCap24 cap;
    cap.flag = flag;
    cap.self = self;
    cap.club_id = club_id;
    ClubCbFunc24 cb(g_club_cb_vtable1, cap);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000046ULL, &req, &cb) != 0;
}

// 4e. 0x141BE07A0 (472B): ClubClient::SendRequest (agent + 2x u64 + 40B sub, cb32)
bool club_send_2u64_sub40_141BE07A0(ClubClient* self, const void* agent_id, u64 f2, u64 f3, u8 flag, const void* sub_src) noexcept {
    ClubReq2U64Sub req;
    club_sub_assign1(req.mut_agent(13909), agent_id);
    req.has_bits |= 0xEu;
    req.f2 = f2;
    req.f3 = f3;
    void* sub = req.sub2;
    if (!sub) {
        void* p = club_smem_alloc(40, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 13998);
        sub = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign2(sub, sub_src);
    ClubCap32 cap;
    cap.flag = flag;
    cap.self = self;
    cap.f2 = f2;
    cap.f3 = f3;
    ClubCbFunc32 cb(g_club_cb_vtable1, cap);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000096ULL, &req, &cb) != 0;
}

extern "C" u32 club_rpc_send_nocb(void* table, u64 method_id, const void* req) noexcept;

// 4f. 0x141BE35B0 (359B): ClubClient::SendRequest (agent + u64 + 56B sub, no callback)
bool club_send_u64_sub56_nocb_141BE35B0(ClubClient* self, const void* agent_id, u64 f2, const void* sub_src) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(9283), agent_id);
    req.has_bits |= 6u;
    req.f2 = f2;
    void* sub = req.sub2;
    if (!sub) {
        void* p = club_smem_alloc(56, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 9348);
        sub = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign2(sub, sub_src);
    return club_rpc_send_nocb(self->handler_table, 0xE273DE0E4000001EULL, &req) != 0;
}

static const char kClubMembershipH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\club_membership_service.pb.h";

struct ClubCbFunc0 {
    uintptr_t storage[5];
    __forceinline explicit ClubCbFunc0(void* vtbl) noexcept {
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
    }
    __forceinline ~ClubCbFunc0() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct ClubCbFuncPtr {
    uintptr_t storage[5];
    __forceinline ClubCbFuncPtr(void* vtbl, ClubClient* self) noexcept {
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
        storage[1] = reinterpret_cast<uintptr_t>(self);
    }
    __forceinline ~ClubCbFuncPtr() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct ClubReq2SubM {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* sub1;
    void* sub2;
    __forceinline ClubReq2SubM() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2SubM() noexcept { club_req_dtor(this); }
};

struct ClubArgWrap {
    u8 opaque[0x20];
    __forceinline explicit ClubArgWrap(const u64* val) noexcept {
        extern void club_arg_wrap(void* dst, const u64* val) noexcept;
        club_arg_wrap(opaque, val);
    }
};

extern "C" {
    void club_arg_wrap(void* dst, const u64* val) noexcept;
    void club_notify_id(void* club, u64 id) noexcept;
}

// 4h. 0x141BE3AC0 (327B): ClubClient::SendRequest (agent + u64, simple cb)
bool club_send_u64_141BE3AC0(ClubClient* self, const void* agent_id, u64 f2, u8 flag) noexcept {
    ClubReqU64 req;
    club_sub_assign1(req.mut_agent(9393), agent_id);
    req.has_bits |= 2u;
    req.f2 = f2;
    ClubCbFunc cb(g_club_cb_vtable1, flag);
    return club_rpc_send(self->handler_table, 0xE273DE0E4000001FULL, &req, &cb) != 0;
}

// 4i. 0x141BE4A90 (315B): ClubClient::SendRequest (agent + u64, no-capture cb)
bool club_send_u64_nocap_141BE4A90(ClubClient* self, const void* agent_id, u64 f2) noexcept {
    ClubReqU64 req;
    club_sub_assign1(req.mut_agent(8374), agent_id);
    req.has_bits |= 2u;
    req.f2 = f2;
    ClubCbFunc0 cb(g_club_cb_vtable1);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000002ULL, &req, &cb) != 0;
}

// 4j. 0x141BE4500 (430B): ClubMembershipClient::Subscribe (2 subs, self-capture cb)
bool club_membership_sub_141BE4500(ClubClient* self, const void* sub1_src, const void* sub2_src) noexcept {
    ClubReq2SubM req;
    void* s1 = req.sub1;
    req.has_bits |= 1u;
    if (!s1) {
        void* p = club_smem_alloc(32, 0xB, kClubMembershipH, club_fnv1a(kClubMembershipH), 977);
        s1 = p ? club_sub_ctor1(p) : nullptr;
        req.sub1 = s1;
    }
    club_sub_assign1(s1, sub1_src);
    void* s2 = req.sub2;
    req.has_bits |= 2u;
    if (!s2) {
        void* p = club_smem_alloc(48, 0xB, kClubMembershipH, club_fnv1a(kClubMembershipH), 1018);
        s2 = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = s2;
    }
    club_sub_assign2(s2, sub2_src);
    ClubCbFuncPtr cb(g_club_cb_vtable1, self);
    return club_rpc_send(self->handler_table, 0x94B9478640000001ULL, &req, &cb) != 0;
}

// 4k. 0x141BE00D0 (261B): ClubClient::SendRequest (agent + u64 + wrapped id, nocb)
bool club_send_u64_wrap_nocb_141BE00D0(ClubClient* self, const void* agent_id, u64 f2, u64 id) noexcept {
    ClubReq2U64 req;
    club_sub_assign1(req.mut_agent(14698), agent_id);
    req.has_bits |= 2u;
    req.f2 = f2;
    ClubArgWrap wrap(&id);
    return club_rpc_send_nocb(self->handler_table, 0xE273DE0E4000009BULL, &req) != 0;
}

// 4l. 0x141BE46B0 (383B): ClubClient::SendRequest (agent + club_id + id, notify + cb)
struct ClubCapPtr2 {
    u64         club_id;
    u64         id;
    ClubClient* self;
};
struct ClubCbFuncPtr2 {
    uintptr_t storage[5];
    __forceinline ClubCbFuncPtr2(void* vtbl, ClubCapPtr2 cap) noexcept {
        *reinterpret_cast<ClubCapPtr2*>(&storage[1]) = cap;
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
    }
    __forceinline ~ClubCbFuncPtr2() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
        }
    }
};
bool club_send_notify_141BE46B0(ClubClient* self, const void* agent_id, u64 club_id, u64 id) noexcept {
    ClubReq2U64 req;
    club_sub_assign1(req.mut_agent(12886), agent_id);
    req.has_bits |= 2u;
    req.f2 = club_id;
    ClubArgWrap wrap(&id);
    void* club = club_find(self->mgr, club_id);
    if (!club) return false;
    club_notify_id(club, id);
    ClubCapPtr2 cap;
    cap.club_id = club_id;
    cap.id = id;
    cap.self = self;
    ClubCbFuncPtr2 cb(g_club_cb_vtable1, cap);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000064ULL, &req, &cb) != 0;
}

struct ClubReqEmpty {
    u8 opaque[0x20];
    __forceinline ClubReqEmpty() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReqEmpty() noexcept { club_req_dtor(this); }
};

struct ClubReq2U64I32 {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    u64   f2;
    u64   f3;
    i32   f4;
    u32   pad34;
    __forceinline ClubReq2U64I32() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2U64I32() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

struct ClubReq2U64U8 {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    u64   f2;
    u64   f3;
    u8    f4;
    u8    pad31[7];
    __forceinline ClubReq2U64U8() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2U64U8() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

struct ClubCapPtrU64 {
    ClubClient* self;
    u64         club_id;
};

struct ClubCbFuncPtrU64 {
    uintptr_t storage[5];
    __forceinline ClubCbFuncPtrU64(void* vtbl, ClubCapPtrU64 cap) noexcept {
        *reinterpret_cast<ClubCapPtrU64*>(&storage[1]) = cap;
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
    }
    __forceinline ~ClubCbFuncPtrU64() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct ClubCapStreamFocus {
    ClubClient* self;
    u64         f2;
    u8          flag;
    u64         f3;
};

struct ClubCbFuncStreamFocus {
    uintptr_t storage[5];
    __forceinline ClubCbFuncStreamFocus(void* vtbl, ClubCapStreamFocus cap) noexcept {
        storage[0] = reinterpret_cast<uintptr_t>(vtbl);
        *reinterpret_cast<ClubCapStreamFocus*>(&storage[1]) = cap;
    }
    __forceinline ~ClubCbFuncStreamFocus() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

// 4m. 0x141BE4BD0 (156B): ClubMembershipClient::Unsubscribe (empty req, self-capture cb)
bool club_membership_unsub_141BE4BD0(ClubClient* self) noexcept {
    ClubReqEmpty req;
    ClubCbFuncPtr cb(g_club_cb_vtable1, self);
    return club_rpc_send(self->handler_table, 0x94B9478640000002ULL, &req, &cb) != 0;
}

// 4n. 0x141BE42B0 (248B): ClubClient::SendRequest (agent + 2x u64 + i32, nocb)
bool club_send_2u64_i32_nocb_141BE42B0(ClubClient* self, const void* agent_id, u64 f2, u64 f3, i32 f4) noexcept {
    ClubReq2U64I32 req;
    club_sub_assign1(req.mut_agent(14580), agent_id);
    req.has_bits |= 0xEu;
    req.f2 = f2;
    req.f3 = f3;
    req.f4 = f4;
    return club_rpc_send_nocb(self->handler_table, 0xE273DE0E4000009AULL, &req) != 0;
}

// 4o. 0x141BE43B0 (335B): ClubClient::SendRequest (agent + u64, {self, club_id} cb)
bool club_send_u64_cap16_141BE43B0(ClubClient* self, const void* agent_id, u64 club_id) noexcept {
    ClubReqU64 req;
    club_sub_assign1(req.mut_agent(8305), agent_id);
    req.has_bits |= 2u;
    ClubCapPtrU64 cap;
    cap.self = self;
    cap.club_id = club_id;
    ClubCbFuncPtrU64 cb(g_club_cb_vtable1, cap);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&req) + 0x20) = club_id;
    return club_rpc_send(self->handler_table, 0xE273DE0E40000001ULL, &req, &cb) != 0;
}

// 4p. 0x141BE4130 (370B): ClubClient::SetStreamFocus
bool club_set_stream_focus_141BE4130(ClubClient* self, const void* agent_id, u64 f2, u64 f3, u8 flag) noexcept {
    ClubReq2U64U8 req;
    club_sub_assign1(req.mut_agent(13792), agent_id);
    req.has_bits |= 0xEu;
    req.f2 = f2;
    req.f3 = f3;
    req.f4 = flag;
    ClubCapStreamFocus cap;
    cap.self = self;
    cap.f2 = f2;
    cap.flag = flag;
    cap.f3 = f3;
    ClubCbFuncStreamFocus cb(g_club_cb_vtable1, cap);
    return club_rpc_send(self->handler_table, 0xE273DE0E4000006BULL, &req, &cb) != 0;
}

static const char kClubMemberPbH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\club_member.pb.h";

struct ClubPbStr {
    char*   data;
    u64     len;
    u64     cap;
    char    buf[16];
};

struct ClubReqAgentStr {
    u8         opaque[0x10];
    u32        has_bits;
    u32        pad14;
    void*      agent_id;
    ClubPbStr* str;
    __forceinline ClubReqAgentStr() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReqAgentStr() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

struct ClubRepI32 {
    i32* data;
    i32  size;
    i32  cap;
    __forceinline void add(i32 v) noexcept {
        extern void club_rep_i32_reserve(ClubRepI32* self, i32 new_cap) noexcept;
        if (size == cap) {
            club_rep_i32_reserve(this, cap + 1);
        }
        data[size++] = v;
    }
};

struct ClubMemberSub {
    u8         opaque[0x10];
    u32        has_bits;
    u32        pad14;
    void*      member_id;
    ClubRepI32 roles;
    u8         pad30[8];
    __forceinline void* mut_member_id() noexcept {
        has_bits |= 1u;
        if (!member_id) {
            void* p = club_smem_alloc(40, 0xB, kClubMemberPbH, club_fnv1a(kClubMemberPbH), 2825);
            member_id = p ? club_sub_ctor1(p) : nullptr;
        }
        return member_id;
    }
};

extern "C" {
    extern ClubPbStr* g_club_empty_str;
    void club_str_assign(ClubPbStr* dst, const char* src, u64 len) noexcept;
    void club_rep_i32_reserve(ClubRepI32* self, i32 new_cap) noexcept;
}

// 4q. 0x141BE3900 (446B): ClubClient::SendRequest (agent + 2x u64 + 40B sub1, simple cb)
bool club_send_2u64_sub1_141BE3900(ClubClient* self, const void* agent_id, u64 f2, u64 f3, const void* sub_src, u8 flag) noexcept {
    ClubReq2U64Sub req;
    club_sub_assign1(req.mut_agent(15730), agent_id);
    req.has_bits |= 0xEu;
    req.f2 = f2;
    req.f3 = f3;
    void* sub = req.sub2;
    if (!sub) {
        u32 h = 0x811c9dc5u;
        for (const char* p = kClubReqPbH; ; ) {
            u32 c = static_cast<u8>(*p++);
            if (!c) break;
            h = (c ^ h) * 0x01000193u;
        }
        void* p = club_smem_alloc(40, 0xB, kClubReqPbH, h, 15819);
        sub = p ? club_sub_ctor1(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign1(sub, sub_src);
    ClubCbFunc cb(g_club_cb_vtable1, flag);
    return club_rpc_send(self->handler_table, 0xE273DE0E4000006DULL, &req, &cb) != 0;
}

// 4r. 0x141BE3C10 (475B): ClubClient::SendRequest (agent + string, simple cb)
bool club_send_agent_str_141BE3C10(ClubClient* self, const void* agent_id, const ClubPbStr* src, u8 flag) noexcept {
    ClubReqAgentStr req;
    club_sub_assign1(req.mut_agent(11922), agent_id);
    ClubPbStr* s = req.str;
    req.has_bits |= 2u;
    if (s == g_club_empty_str) {
        u32 h = 0x811c9dc5u;
        const char* fp = kClubReqPbH;
        u32 c;
        for (;;) {
            c = static_cast<u8>(*fp++);
            if (!c) break;
            h = (c ^ h) * 0x01000193u;
        }
        void* p = club_smem_alloc(40, 0xB, kClubReqPbH, h, 11966);
        s = static_cast<ClubPbStr*>(p);
        if (s) {
            s->len = 0;
            char* b = s->buf;
            s->cap = 0x800000000000000FuLL;
            s->data = b;
            *b = static_cast<char>(c);
        } else {
            s = nullptr;
        }
        req.str = s;
    }
    if (s != src) {
        club_str_assign(s, src->data, src->len);
    }
    ClubCbFunc cb(g_club_cb_vtable1, flag);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000048ULL, &req, &cb) != 0;
}

// 4s. 0x141BE4830 (602B): ClubClient::AssignRole (agent + u64 + member_id + role, nocb)
bool club_assign_role_141BE4830(ClubClient* self, const void* agent_id, u64 club_id, const void* member_id, i32 role) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(10249), agent_id);
    req.has_bits |= 6u;
    req.f2 = club_id;
    ClubMemberSub* sub = static_cast<ClubMemberSub*>(req.sub2);
    if (!sub) {
        void* p = club_smem_alloc(56, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 10314);
        if (p) {
            sub = static_cast<ClubMemberSub*>(club_sub_ctor2(p));
            req.sub2 = sub;
        } else {
            sub = nullptr;
            req.sub2 = nullptr;
        }
    }
    club_sub_assign1(sub->mut_member_id(), member_id);
    req.has_bits |= 4u;
    sub = static_cast<ClubMemberSub*>(req.sub2);
    if (!sub) {
        void* p = club_smem_alloc(56, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 10314);
        sub = p ? static_cast<ClubMemberSub*>(club_sub_ctor2(p)) : nullptr;
        req.sub2 = sub;
    }
    sub->roles.add(role);
    return club_rpc_send_nocb(self->handler_table, 0xE273DE0E40000026ULL, &req) != 0;
}

// 4t. 0x141BE01E0 (686B): ClubClient::AssignRoleCb (twin of 0x141BE4830 + ClubCbFunc)
bool club_assign_role_cb_141BE01E0(ClubClient* self, const void* agent_id, u64 club_id, const void* member_id, i32 role, u8 flag) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(10139), agent_id);
    req.has_bits |= 6u;
    req.f2 = club_id;
    ClubMemberSub* sub = static_cast<ClubMemberSub*>(req.sub2);
    if (!sub) {
        void* p = club_smem_alloc(56, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 10204);
        if (p) {
            sub = static_cast<ClubMemberSub*>(club_sub_ctor2(p));
            req.sub2 = sub;
        } else {
            sub = nullptr;
            req.sub2 = nullptr;
        }
    }
    club_sub_assign1(sub->mut_member_id(), member_id);
    req.has_bits |= 4u;
    sub = static_cast<ClubMemberSub*>(req.sub2);
    if (!sub) {
        void* p = club_smem_alloc(56, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 10204);
        sub = p ? static_cast<ClubMemberSub*>(club_sub_ctor2(p)) : nullptr;
        req.sub2 = sub;
    }
    sub->roles.add(role);
    ClubCbFunc cb(g_club_cb_vtable1, flag);
    return club_rpc_send(self->handler_table, 0xE273DE0E40000025ULL, &req, &cb) != 0;
}

extern "C" {
    void* club_smem_alloc6(size_t sz, u32 tag, const char* file, u32 hash, i32 line, u32 flags) noexcept;
    void  club_str_ctor_ptr_len(ClubPbStr* dst, const char* src, u64 len) noexcept;
    void  club_attr_copy(void* dst, const void* src) noexcept;
    void  club_attr_dtor(void* obj) noexcept;
    void  club_cfgrt_copy(void* dst, const void* src) noexcept;
    extern void* g_club_base_vtable[];
}

template <typename Cap>
struct ClubHeapCb {
    uintptr_t storage[5];
    __forceinline ClubHeapCb(const Cap& cap, void* base_vtbl, void* fn_vtbl) noexcept {
        storage[0] = 1;
        void* p = club_smem_alloc6(sizeof(Cap) + 8, 0xB, nullptr, 0, -6, 0);
        if (p != &storage[0]) {
            storage[0] = reinterpret_cast<uintptr_t>(p) | 1u;
        }
        if (p) {
            *reinterpret_cast<void**>(p) = base_vtbl;
            cap.copy_to(static_cast<u8*>(p) + 8);
            *reinterpret_cast<void**>(p) = fn_vtbl;
        }
    }
    __forceinline ClubHeapCb(const Cap& cap, void* fn_vtbl) noexcept {
        storage[0] = 1;
        void* p = club_smem_alloc6(sizeof(Cap) + 8, 0xB, nullptr, 0, -6, 0);
        if (p != &storage[0]) {
            storage[0] = reinterpret_cast<uintptr_t>(p) | 1u;
        }
        if (p) {
            struct Raw16 { u64 lo, hi; };
            const Raw16* src = reinterpret_cast<const Raw16*>(&cap);
            Raw16* dst = reinterpret_cast<Raw16*>(static_cast<u8*>(p) + 8);
            Raw16 q0 = src[0];
            Raw16 q1 = src[1];
            Raw16 q2 = src[2];
            dst[0] = q0;
            dst[1] = q1;
            dst[2] = q2;
            *reinterpret_cast<void**>(p) = fn_vtbl;
        }
    }
    __forceinline ~ClubHeapCb() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

struct ClubPairU64 {
    u64 first;
    u64 second;
};

struct ClubPairSub {
    u8  opaque[0x10];
    u32 has_bits;
    u32 pad14;
    u64 first;
    u64 second;
};

struct ClubCapRange {
    u8          flag;
    ClubClient* self;
    u64         f2;
    u64         f3;
    ClubPairU64 pair;
};

struct ClubReq2U64Pair {
    u8           opaque[0x10];
    u32          has_bits;
    u32          pad14;
    void*        agent_id;
    u64          f2;
    u64          f3;
    ClubPairSub* pair_sub;
    __forceinline ClubReq2U64Pair() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2U64Pair() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
    __forceinline ClubPairSub* mut_pair(i32 line) noexcept {
        if (!pair_sub) {
            void* p = club_smem_alloc(40, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            pair_sub = p ? static_cast<ClubPairSub*>(club_sub_ctor2(p)) : nullptr;
        }
        return pair_sub;
    }
};

struct ClubReq2U64PairSub {
    u8           opaque[0x10];
    u32          has_bits;
    u32          pad14;
    void*        agent_id;
    u64          f2;
    u64          f3;
    ClubPairSub* pair_sub;
    void*        sub3;
    __forceinline ClubReq2U64PairSub() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2U64PairSub() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
    __forceinline ClubPairSub* mut_pair(i32 line) noexcept {
        if (!pair_sub) {
            void* p = club_smem_alloc(40, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            pair_sub = p ? static_cast<ClubPairSub*>(club_sub_ctor2(p)) : nullptr;
        }
        return pair_sub;
    }
};

// 5. 0x141BE0FF0 (680B): ClubClient::SendRangeRequest
bool club_send_range_141BE0FF0(ClubClient* self, const void* agent_id, u64 f2, u64 f3, const ClubPairU64* pair, u8 flag) noexcept {
    ClubReq2U64Pair req;
    club_sub_assign1(req.mut_agent(14088), agent_id);
    req.has_bits |= 0xEu;
    req.f2 = f2;
    req.f3 = f3;
    ClubPairSub* ps = req.mut_pair(14177);
    u64 pfirst = pair->first;
    ps->has_bits |= 1u;
    ps->first = pfirst;
    req.has_bits |= 8u;
    ps = req.mut_pair(14177);
    u64 psecond = pair->second;
    ps->has_bits |= 2u;
    ps->second = psecond;
    void* tbl = self->handler_table;
    ClubCapRange cap;
    cap.flag = flag;
    cap.self = self;
    cap.f2 = f2;
    cap.f3 = f3;
    cap.pair = *pair;
    ClubHeapCb<ClubCapRange> cb(cap, g_club_cb_vtable1);
    return club_rpc_send(tbl, 0xE273DE0E40000097ULL, &req, &cb) != 0;
}

// 6. 0x141BE1690 (783B): ClubClient::SendRangeSubRequest
bool club_send_range_sub_141BE1690(ClubClient* self, const void* agent_id, u64 f2, u64 f3, const ClubPairU64* pair, u8 flag, const void* sub_src) noexcept {
    ClubReq2U64PairSub req;
    club_sub_assign1(req.mut_agent(14267), agent_id);
    req.has_bits |= 0xEu;
    req.f2 = f2;
    req.f3 = f3;
    ClubPairSub* ps = req.mut_pair(14356);
    u64 pfirst = pair->first;
    ps->has_bits |= 1u;
    ps->first = pfirst;
    req.has_bits |= 8u;
    ps = req.mut_pair(14356);
    u64 psecond = pair->second;
    ps->has_bits |= 2u;
    ps->second = psecond;
    req.has_bits |= 0x10u;
    void* s3 = req.sub3;
    if (!s3) {
        void* p = club_smem_alloc(40, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 14397);
        s3 = p ? club_sub_ctor2(p) : nullptr;
        req.sub3 = s3;
    }
    club_sub_assign2(s3, sub_src);
    void* tbl = self->handler_table;
    ClubCapRange cap;
    cap.flag = flag;
    cap.self = self;
    cap.f2 = f2;
    cap.f3 = f3;
    cap.pair = *pair;
    ClubHeapCb<ClubCapRange> cb(cap, g_club_cb_vtable1);
    return club_rpc_send(tbl, 0xE273DE0E40000098ULL, &req, &cb) != 0;
}

struct ClubCapCfgrt {
    ClubClient* self;
    u64         f2;
    u64         f3;
    u8          fn[0x28];
    __forceinline ClubCapCfgrt(ClubClient* s, u64 a, u64 b, const void* src) noexcept : self(s), f2(a), f3(b) {
        club_cfgrt_copy(fn, src);
    }
    __forceinline ClubCapCfgrt(const ClubCapCfgrt& o) noexcept : self(o.self), f2(o.f2), f3(o.f3) {
        club_cfgrt_copy(fn, o.fn);
    }
    __forceinline void copy_to(void* dst) const noexcept {
        u64* d = static_cast<u64*>(dst);
        d[0] = reinterpret_cast<u64>(self);
        d[1] = f2;
        d[2] = f3;
        club_cfgrt_copy(d + 3, fn);
    }
    __forceinline ~ClubCapCfgrt() noexcept {
        uintptr_t* st = reinterpret_cast<uintptr_t*>(fn);
        void* obj = (st[0] & 1u) ? reinterpret_cast<void*>(st[0] & ~uintptr_t(1u)) : static_cast<void*>(st);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (st[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(st[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            _ReadWriteBarrier();
            *reinterpret_cast<volatile uintptr_t*>(&st[0]) = 1;
        }
    }
};

struct ClubHeapCbManual {
    uintptr_t storage[5];
    __forceinline ClubHeapCbManual() noexcept { storage[0] = 1; }
    template <typename Cap>
    __forceinline void init_from(const Cap& cap, void* base_vtbl, void* fn_vtbl) noexcept {
        storage[0] = 1;
        void* p = club_smem_alloc6(sizeof(Cap) + 8, 0xB, nullptr, 0, -6, 0);
        if (p != &storage[0]) {
            storage[0] = reinterpret_cast<uintptr_t>(p) | 1u;
        }
        if (p) {
            *reinterpret_cast<void**>(p) = base_vtbl;
            cap.copy_to(static_cast<u8*>(p) + 8);
            *reinterpret_cast<void**>(p) = fn_vtbl;
        }
    }
    __forceinline ~ClubHeapCbManual() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

// 7. 0x141BE2D70 (546B): ClubClient::SendCfgrtRequest
bool club_send_cfgrt_141BE2D70(ClubClient* self, const void* agent_id, u64 f2, u64 f3, const void* cfgrt) noexcept {
    ClubReq2U64I32 req;
    club_sub_assign1(req.mut_agent(15492), agent_id);
    req.has_bits |= 0xEu;
    void* tbl = self->handler_table;
    req.f2 = f2;
    req.f3 = f3;
    req.f4 = 1;
    ClubHeapCbManual cb;
    {
        ClubCapCfgrt cap(self, f2, f3, cfgrt);
        cb.init_from(cap, g_club_base_vtable, g_club_cb_vtable1);
    }
    return club_rpc_send(tbl, 0xE273DE0E4000006CULL, &req, &cb) != 0;
}

// -----------------------------------------------------------------------------
// Remaining ClubHeapCb senders (2,472B!)
// -----------------------------------------------------------------------------
struct ClubAttrMsg {
    u8  opaque[0x10];
    u32 has_bits;
    u32 pad14;
    u64 v1;
    u64 v2;
    u8  pad28[8];
    __forceinline bool has_v2() const noexcept { return (has_bits & 2u) != 0; }
};

struct ClubReq2U64Attr {
    u8           opaque[0x10];
    u32          has_bits;
    u32          pad14;
    void*        agent_id;
    u64          f2;
    u64          f3;
    ClubAttrMsg* attr;
    __forceinline ClubReq2U64Attr() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReq2U64Attr() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

struct ClubCapAttr {
    ClubClient* self;
    u64         f2;
    u64         f3;
    u64         val;
    u8          is_v2;
    u8          pad21[7];
};

struct ClubHeapCb40 {
    uintptr_t storage[5];
    __forceinline ClubHeapCb40(const ClubCapAttr& cap, void* fn_vtbl) noexcept {
        storage[0] = 1;
        void* p = club_smem_alloc6(48, 0xB, nullptr, 0, -6, 0);
        if (&storage[0] != p) {
            storage[0] = reinterpret_cast<uintptr_t>(p) | 1u;
        }
        if (p) {
            struct Raw16 { u64 lo, hi; };
            const Raw16* src = reinterpret_cast<const Raw16*>(&cap);
            Raw16* dst = reinterpret_cast<Raw16*>(static_cast<u8*>(p) + 8);
            Raw16 q0 = src[0];
            dst[0] = q0;
            Raw16 q1 = src[1];
            u64   q2 = *reinterpret_cast<const u64*>(src + 2);
            dst[1] = q1;
            *reinterpret_cast<u64*>(dst + 2) = q2;
            *reinterpret_cast<void**>(p) = fn_vtbl;
        }
    }
    __forceinline ~ClubHeapCb40() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
            storage[0] = 1;
        }
    }
};

// 8. 0x141BE2B20 (584B): ClubClient::SendAttrRequest (agent + 2x u64 + 48B Attribute)
bool club_send_attr_141BE2B20(ClubClient* self, const void* agent_id, u64 f2, u64 f3, const ClubAttrMsg* attr_src) noexcept {
    ClubReq2U64Attr req;
    club_sub_assign1(req.mut_agent(14983), agent_id);
    req.has_bits |= 0xEu;
    req.f2 = f2;
    req.f3 = f3;
    ClubAttrMsg* a = req.attr;
    if (!a) {
        void* p = club_smem_alloc(48, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 15072);
        a = p ? static_cast<ClubAttrMsg*>(club_sub_ctor2(p)) : nullptr;
        req.attr = a;
    }
    club_sub_assign2(a, attr_src);
    u32 hb = attr_src->has_bits;
    u8 is_v2 = static_cast<u8>((hb >> 1) & 1u);
    u64 val = is_v2 ? attr_src->v2 : ((hb & 1u) ? attr_src->v1 : 0);
    void* tbl = self->handler_table;
    ClubCapAttr cap;
    cap.self = self;
    cap.f2 = f2;
    cap.f3 = f3;
    cap.val = val;
    cap.is_v2 = is_v2;
    ClubHeapCb40 cb(cap, g_club_cb_vtable1);
    return club_rpc_send(tbl, 0xE273DE0E4000009CULL, &req, &cb) != 0;
}

struct ClubSmallStr {
    char*   data;
    u64     len;
    int64_t cap;
    char    buf[16];
    __forceinline ClubSmallStr(const char* p, u64 l) noexcept {
        club_str_ctor_ptr_len(reinterpret_cast<ClubPbStr*>(this), p, l);
    }
    __forceinline ClubSmallStr(const ClubSmallStr& o) noexcept {
        club_str_ctor_ptr_len(reinterpret_cast<ClubPbStr*>(this), o.data, o.len);
    }
    __forceinline ~ClubSmallStr() noexcept {
        if (cap >= 0) {
            club_smem_free(data, kClubStrType, -6, 0);
        }
    }
};

struct ClubReqU64Str {
    u8         opaque[0x10];
    u32        has_bits;
    u32        pad14;
    void*      agent_id;
    u64        f2;
    ClubPbStr* str;
    __forceinline ClubReqU64Str() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReqU64Str() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

struct ClubCapU64Str {
    u8           flag;
    ClubClient*  self;
    u64          f2;
    ClubSmallStr s;
    __forceinline ClubCapU64Str(u8 fl, ClubClient* cl, u64 id, const char* p, u64 l) noexcept
        : flag(fl), self(cl), f2(id), s(p, l) {}
    __forceinline void copy_to(void* dst) const noexcept {
        u8* d = static_cast<u8*>(dst);
        d[0] = flag;
        *reinterpret_cast<ClubClient**>(d + 8) = self;
        *reinterpret_cast<u64*>(d + 16) = f2;
        club_str_ctor_ptr_len(reinterpret_cast<ClubPbStr*>(d + 24), s.data, s.len);
    }
};

// 9. 0x141BE1400 (655B): ClubClient::SendStrRequest (agent + u64 + str, heap cb)
bool club_send_str_cb_141BE1400(ClubClient* self, const void* agent_id, u64 f2, const ClubPbStr* src, u8 flag) noexcept {
    ClubReqU64Str req;
    club_sub_assign1(req.mut_agent(11777), agent_id);
    req.has_bits |= 6u;
    req.f2 = f2;
    ClubPbStr* s = req.str;
    if (s == g_club_empty_str) {
        u32 h = 0x811c9dc5u;
        const char* fp = kClubReqPbH;
        u32 c;
        for (;;) {
            c = static_cast<u8>(*fp++);
            if (!c) break;
            h = (c ^ h) * 0x01000193u;
        }
        void* p = club_smem_alloc(40, 0xB, kClubReqPbH, h, 11845);
        s = static_cast<ClubPbStr*>(p);
        if (s) {
            s->len = 0;
            char* b = s->buf;
            s->cap = 0x800000000000000FuLL;
            s->data = b;
            *b = static_cast<char>(c);
        } else {
            s = nullptr;
        }
        req.str = s;
    }
    if (s != src) {
        club_str_assign(s, src->data, src->len);
    }
    u64 slen = src->len;
    const char* sdata = src->data;
    void* tbl = self->handler_table;
    ClubHeapCbManual cb;
    {
        ClubCapU64Str cap(flag, self, f2, sdata, slen);
        cb.init_from(cap, g_club_base_vtable, g_club_cb_vtable1);
    }
    return club_rpc_send(tbl, 0xE273DE0E40000047ULL, &req, &cb) != 0;
}

struct ClubCap2Str {
    ClubSmallStr s1;
    ClubSmallStr s2;
    u8           flag;
    ClubClient*  pad_unused;
    __forceinline ClubCap2Str(const ClubPbStr* a, const ClubPbStr* b, u8 fl) noexcept
        : s1(a->data, a->len), s2(b->data, b->len), flag(fl), pad_unused(nullptr) {}
    __forceinline void copy_to(void* dst) const noexcept {
        u8* d = static_cast<u8*>(dst);
        club_str_ctor_ptr_len(reinterpret_cast<ClubPbStr*>(d), s1.data, s1.len);
        club_str_ctor_ptr_len(reinterpret_cast<ClubPbStr*>(d + 40), s2.data, s2.len);
        d[80] = flag;
    }
};

// 10. 0x141BE3320 (650B): ClubClient::Send2StrRequest (agent + u64 + 64B sub, 2-str heap cb)
bool club_send_2str_cb_141BE3320(ClubClient* self, const void* agent_id, u64 f2, u8 flag, const void* sub_src, const ClubPbStr* s1, const ClubPbStr* s2) noexcept {
    ClubReqU64Sub req;
    club_sub_assign1(req.mut_agent(10359), agent_id);
    req.has_bits |= 6u;
    req.f2 = f2;
    void* sub = req.sub2;
    if (!sub) {
        void* p = club_smem_alloc(64, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), 10424);
        sub = p ? club_sub_ctor2(p) : nullptr;
        req.sub2 = sub;
    }
    club_sub_assign2(sub, sub_src);
    void* tbl = self->handler_table;
    ClubHeapCbManual cb;
    {
        ClubCap2Str cap(s1, s2, flag);
        cb.init_from(cap, g_club_base_vtable, g_club_cb_vtable1);
    }
    return club_rpc_send(tbl, 0xE273DE0E40000032ULL, &req, &cb) != 0;
}

extern "C" {
    void club_pair_copy1(void* dst, const void* src) noexcept;
    void club_pair_dtor1(void* obj) noexcept;
    void club_pair_copy2(void* dst, const void* src) noexcept;
    void club_pair_dtor2(void* obj) noexcept;
}

struct ClubCapPair {
    ClubClient* self;
    u8          sub1[40];
    u8          sub2[48];
    __forceinline ClubCapPair(ClubClient* s, const void* a, const void* b) noexcept : self(s) {
        club_pair_copy1(sub1, a);
        club_pair_copy2(sub2, b);
    }
    __forceinline ~ClubCapPair() noexcept {
        club_pair_dtor2(sub2);
        club_pair_dtor1(sub1);
    }
    __forceinline void copy_to(void* dst) const noexcept {
        u8* d = static_cast<u8*>(dst);
        *reinterpret_cast<ClubClient**>(d) = self;
        club_pair_copy1(d + 8, sub1);
        club_pair_copy2(d + 48, sub2);
    }
};

// 11. 0x141BE28D0 (583B): ClubClient::SendPairRequest (agent + 40B sub, heap cb)
bool club_send_pair_141BE28D0(ClubClient* self, const void* agent_id, const void* sub_src) noexcept {
    ClubReq1Sub req;
    club_sub_assign1(req.mut_agent(8740), agent_id);
    club_sub_assign2(req.mut_sub2(40, 8781), sub_src);
    void* tbl = self->handler_table;
    ClubHeapCbManual cb;
    {
        ClubCapPair cap(self, &req, sub_src);
        *reinterpret_cast<void**>(&cb) = reinterpret_cast<void*>(1);
        u32 tag = 0xB;
        void* p = club_smem_alloc6(static_cast<size_t>(tag) + 0x55, tag, nullptr, 0, -6, 0);
        if (p != &cb.storage[0]) {
            cb.storage[0] = reinterpret_cast<uintptr_t>(p) | 1u;
        }
        if (p) {
            *reinterpret_cast<void**>(p) = g_club_base_vtable;
            cap.copy_to(static_cast<u8*>(p) + 8);
            *reinterpret_cast<void**>(p) = g_club_cb_vtable1;
        }
    }
    return club_rpc_send(tbl, 0xE273DE0E40000006ULL, &req, &cb) != 0;
}

struct ClubCapAgentSelf {
    void*       fn;
    u8          agent[0x48];
    ClubClient* self;
    __forceinline ClubCapAgentSelf(void* f, const void* ag, ClubClient* s) noexcept : self(s) {
        fn = f;
        club_agent_copy(agent, ag);
    }
    __forceinline ~ClubCapAgentSelf() noexcept {
        club_agent_dtor(agent);
    }
    __forceinline void copy_to(void* dst) const noexcept {
        u8* d = static_cast<u8*>(dst);
        *reinterpret_cast<void**>(d) = fn;
        club_agent_copy(d + 8, agent);
        *reinterpret_cast<ClubClient**>(d + 0x50) = self;
    }
};

struct ClubCapStrFlag {
    ClubSmallStr s;
    u8           flag;
    u8           pad[7];
    __forceinline ClubCapStrFlag(const char* p, u64 l, u8 fl) noexcept : s(p, l), flag(fl) {}
    __forceinline void copy_to(void* dst) const noexcept {
        u8* d = static_cast<u8*>(dst);
        club_str_ctor_ptr_len(reinterpret_cast<ClubPbStr*>(d), s.data, s.len);
        d[40] = flag;
    }
};

// 12. 0x141BE2FA0 (893B): ClubClient::SendTicketRequest (agent + str, branching heap cb)
bool club_send_ticket_141BE2FA0(ClubClient* self, const void* agent_id, const ClubPbStr* src, u8 use_agent, u8 flag) noexcept {
    ClubReqAgentStr req;
    club_sub_assign1(req.mut_agent(12043), agent_id);
    ClubPbStr* s = req.str;
    req.has_bits |= 2u;
    if (s == g_club_empty_str) {
        u32 h = 0x811c9dc5u;
        const char* fp = kClubReqPbH;
        u32 c;
        for (;;) {
            c = static_cast<u8>(*fp++);
            if (!c) break;
            h = (c ^ h) * 0x01000193u;
        }
        void* p = club_smem_alloc(40, 0xB, kClubReqPbH, h, 12087);
        s = static_cast<ClubPbStr*>(p);
        if (s) {
            s->len = 0;
            char* b = s->buf;
            s->cap = 0x800000000000000FuLL;
            s->data = b;
            *b = static_cast<char>(c);
        } else {
            s = nullptr;
        }
        req.str = s;
    }
    if (s != src) {
        club_str_assign(s, src->data, src->len);
    }
    void* tbl = self->handler_table;
    if (use_agent) {
        ClubHeapCbManual cb;
        {
            ClubCapAgentSelf cap(g_club_lambda_fn1, agent_id, self);
            cb.init_from(cap, g_club_base_vtable, g_club_cb_vtable1);
        }
        return club_rpc_send(tbl, 0xE273DE0E40000049ULL, &req, &cb) != 0;
    }
    ClubHeapCbManual cb;
    {
        ClubCapStrFlag cap(src->data, src->len, flag);
        cb.init_from(cap, g_club_base_vtable, g_club_cb_vtable2);
    }
    return club_rpc_send(tbl, 0xE273DE0E40000049ULL, &req, &cb) != 0;
}

// -----------------------------------------------------------------------------
// Tracked ClubClient requests (shared_ptr control block + optional hash clear)
// -----------------------------------------------------------------------------
struct ClubRefCtrl {
    void**        vtable;
    volatile long uses;
    volatile long weaks;
    u8            obj[0x50];
};

struct ClubSubTracker {
    u8  opaque[0x28];
    u64 club_id;
    __forceinline ClubSubTracker(const void* agent_id, u64 cid) noexcept : club_id(cid) {
        club_agent_copy(opaque, agent_id);
    }
    __forceinline ~ClubSubTracker() noexcept {
        club_agent_dtor(opaque);
    }
};

struct ClubLambdaCap {
    void*       fn;
    u64         club_id;
    u8          agent[0x48];
    ClubClient* self;
    u64         pad60;
};
static_assert(sizeof(ClubLambdaCap) == 0x68, "cap size");

struct ClubAnyCb {
    uintptr_t storage[5];
    __forceinline ClubAnyCb(const ClubLambdaCap* cap) noexcept {
        club_lambda_wrap(storage, cap);
    }
    __forceinline ~ClubAnyCb() noexcept {
        void* obj = (storage[0] & 1u)
            ? reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<void*>(&storage[0]);
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            (*reinterpret_cast<DtorFn**>(obj))[0](obj, 0);
            if (storage[0] & 1u) {
                club_smem_free(reinterpret_cast<void*>(storage[0] & ~uintptr_t(1u)), nullptr, -6, 0);
            }
        }
    }
};

static __forceinline void club_release_ctrl(ClubRefCtrl* ctrl) noexcept {
    if (ctrl) {
        if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
            using Fn = void (*)(ClubRefCtrl*);
            reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
            if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
                reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
            }
        }
    }
}

struct ClubReqAgentU64 {
    u8    opaque[0x10];
    u32   has_bits;
    u32   pad14;
    void* agent_id;
    u64   club_id;
    __forceinline ClubReqAgentU64() noexcept { club_req_ctor(this); }
    __forceinline ~ClubReqAgentU64() noexcept { club_req_dtor(this); }
    __forceinline void* mut_agent(i32 line) noexcept {
        void* cur = agent_id;
        has_bits |= 1u;
        if (!cur) {
            void* p = club_smem_alloc(0x28, 0xB, kClubReqPbH, club_fnv1a(kClubReqPbH), line);
            cur = p ? club_sub_ctor1(p) : nullptr;
            agent_id = cur;
        }
        return cur;
    }
};

struct ClubHashNodeTicket {
    ClubHashNodeTicket* next;
    char*               key_data;
    u64                 key_len;
    int64_t             key_cap;
    u8                  pad20[0x10];
    u8                  val[8];
};

struct ClubHashNodeBan {
    ClubHashNodeBan* next;
    u64              pad08;
    u8               val[8];
};

static __forceinline void club_clear_tickets(u8* club) noexcept {
    ClubHashNodeTicket*** buckets_ptr = reinterpret_cast<ClubHashNodeTicket***>(club + 0x268);
    u64* bucket_count_ptr = reinterpret_cast<u64*>(club + 0x260);
    if (*buckets_ptr) {
        for (u64 i = 0; i < *bucket_count_ptr; ++i) {
            ClubHashNodeTicket* node = (*buckets_ptr)[i];
            while (node) {
                ClubHashNodeTicket* next = node->next;
                club_ticket_dtor(node->val);
                if (node->key_cap >= 0) {
                    club_smem_free(node->key_data, kClubStrType, -6, 0);
                }
                club_smem_free(node, kClubTicketNode, -6, 0);
                node = next;
            }
            (*buckets_ptr)[i] = nullptr;
        }
    }
    *reinterpret_cast<u64*>(club + 0x270) = 0;
}

static __forceinline void club_clear_bans(u8* club) noexcept {
    ClubHashNodeBan*** buckets_ptr = reinterpret_cast<ClubHashNodeBan***>(club + 0x288);
    u64* bucket_count_ptr = reinterpret_cast<u64*>(club + 0x280);
    if (*buckets_ptr) {
        for (u64 i = 0; i < *bucket_count_ptr; ++i) {
            ClubHashNodeBan* node = (*buckets_ptr)[i];
            while (node) {
                ClubHashNodeBan* next = node->next;
                club_ban_dtor(node->val);
                club_smem_free(node, kClubBanNode, -6, 0);
                node = next;
            }
            (*buckets_ptr)[i] = nullptr;
        }
    }
    *reinterpret_cast<u64*>(club + 0x290) = 0;
}

// 5. 0x141BE22C0 (690B): ClubClient::SendTracked1
bool club_send_tracked1_141BE22C0(ClubClient* self, const void* agent_id, u64 club_id) noexcept {
    u8* club = reinterpret_cast<u8*>(club_find(self->mgr, club_id));
    if (!club || *reinterpret_cast<void**>(club + 1000)) return false;
    ClubReqAgentU64 req;
    void* agent_dst = req.mut_agent(13477);
    club_sub_assign1(agent_dst, agent_id);
    req.has_bits |= 2u;
    req.club_id = club_id;
    ClubLambdaCap cap;
    cap.fn = g_club_lambda_fn1;
    cap.club_id = club_id;
    club_agent_copy(cap.agent, agent_id);
    cap.self = self;
    ClubAnyCb cb(&cap);
    bool ok = club_rpc_send(self->handler_table, 0xE273DE0E40000069ULL, &req, &cb) != 0;
    cb.~ClubAnyCb();
    if (ok) {
        ClubSubTracker tracker(agent_id, club_id);
        void* p = club_smem_alloc(96, 0xB, kMemSharedPtrH, club_fnv1a(kMemSharedPtrH), 920);
        ClubRefCtrl* ctrl = static_cast<ClubRefCtrl*>(p);
        if (ctrl) {
            ctrl->uses = 1;
            ctrl->weaks = 1;
            ctrl->vtable = g_club_ctrl_vtbl1;
            club_ctrl_obj_ctor(ctrl->obj, &tracker);
        }
        ClubRefCtrl* old = *reinterpret_cast<ClubRefCtrl**>(club + 1008);
        *reinterpret_cast<void**>(club + 1000) = ctrl->obj;
        *reinterpret_cast<ClubRefCtrl**>(club + 1008) = ctrl;
        club_release_ctrl(old);
        tracker.~ClubSubTracker();
        ++*reinterpret_cast<i32*>(*reinterpret_cast<u8**>(club + 1000) + 72);
    } else {
        club_on_fail(self, club_id);
    }
    return ok;
}

// 6. 0x141BE2580 (926B): ClubClient::SendTracked2 (clears ClubTicketVeiled map)
bool club_send_tracked2_141BE2580(ClubClient* self, const void* agent_id, u64 club_id) noexcept {
    u8* club = reinterpret_cast<u8*>(club_find(self->mgr, club_id));
    if (!club || *reinterpret_cast<void**>(club + 968)) return false;
    ClubReqAgentU64 req;
    void* agent_dst = req.mut_agent(12209);
    club_sub_assign1(agent_dst, agent_id);
    req.has_bits |= 2u;
    req.club_id = club_id;
    ClubLambdaCap cap;
    cap.fn = g_club_lambda_fn2;
    cap.club_id = club_id;
    club_agent_copy(cap.agent, agent_id);
    cap.self = self;
    ClubAnyCb cb(&cap);
    bool ok = club_rpc_send(self->handler_table, 0xE273DE0E4000004AULL, &req, &cb) != 0;
    cb.~ClubAnyCb();
    if (ok) {
        ClubSubTracker tracker(agent_id, club_id);
        void* p = club_smem_alloc(96, 0xB, kMemSharedPtrH, club_fnv1a(kMemSharedPtrH), 920);
        ClubRefCtrl* ctrl = static_cast<ClubRefCtrl*>(p);
        if (ctrl) {
            ctrl->uses = 1;
            ctrl->weaks = 1;
            ctrl->vtable = g_club_ctrl_vtbl2;
            club_ctrl_obj_ctor(ctrl->obj, &tracker);
        }
        ClubRefCtrl* old = *reinterpret_cast<ClubRefCtrl**>(club + 976);
        *reinterpret_cast<void**>(club + 968) = ctrl->obj;
        *reinterpret_cast<ClubRefCtrl**>(club + 976) = ctrl;
        club_release_ctrl(old);
        tracker.~ClubSubTracker();
        club_clear_tickets(club);
        ++*reinterpret_cast<i32*>(*reinterpret_cast<u8**>(club + 968) + 72);
    }
    return ok;
}

// 7. 0x141BE19A0 (754B): ClubClient::SendTracked3 (clears ClubBanVeiled map)
bool club_send_tracked3_141BE19A0(ClubClient* self, const void* agent_id, u64 club_id) noexcept {
    u8* club = reinterpret_cast<u8*>(club_find(self->mgr, club_id));
    if (!club || *reinterpret_cast<void**>(club + 984)) return false;
    ClubReqAgentU64 req;
    void* agent_dst = req.mut_agent(12735);
    club_sub_assign1(agent_dst, agent_id);
    req.has_bits |= 2u;
    req.club_id = club_id;
    ClubLambdaCap cap;
    cap.fn = g_club_lambda_fn3;
    cap.club_id = club_id;
    club_agent_copy(cap.agent, agent_id);
    cap.self = self;
    ClubAnyCb cb(&cap);
    bool ok = club_rpc_send(self->handler_table, 0xE273DE0E40000053ULL, &req, &cb) != 0;
    cb.~ClubAnyCb();
    if (ok) {
        ClubSubTracker tracker(agent_id, club_id);
        void* p = club_smem_alloc(96, 0xB, kMemSharedPtrH, club_fnv1a(kMemSharedPtrH), 920);
        ClubRefCtrl* ctrl = static_cast<ClubRefCtrl*>(p);
        if (ctrl) {
            ctrl->uses = 1;
            ctrl->weaks = 1;
            ctrl->vtable = g_club_ctrl_vtbl3;
            club_ctrl_obj_ctor(ctrl->obj, &tracker);
        }
        ClubRefCtrl* old = *reinterpret_cast<ClubRefCtrl**>(club + 992);
        *reinterpret_cast<void**>(club + 984) = ctrl->obj;
        *reinterpret_cast<ClubRefCtrl**>(club + 992) = ctrl;
        club_release_ctrl(old);
        tracker.~ClubSubTracker();
        club_clear_bans(club);
        ++*reinterpret_cast<i32*>(*reinterpret_cast<u8**>(club + 984) + 72);
    }
    return ok;
}

} // namespace wow
