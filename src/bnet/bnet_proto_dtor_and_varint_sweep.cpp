#include "wow/bnet.h"
#include <cstdint>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetSharedRef {
    const void* const* vtbl;
    u32 pad08;
    volatile i32 refCount;
};

struct BnetRefPair {
    void* obj;
    BnetSharedRef* ctrl;
};

struct BnetRefOwner {
    void* host;
    void* meta;
};

struct BnetProtoObj {
    const void* vtbl;
    u8 pad08[0x38];
    u32 typeTag;
    u8 pad44[0x14];
    u32 stateFlags;
};

struct BnetSubMsg {
    u8 pad00[0x14];
    u32 cachedSize;
};

struct BnetOwnedBuffer {
    u8* data;
    u64 size;
    i64 capAndFlags;
};

struct BnetMsgWithExt {
    const void* vtbl;
    u8 extBlock[0x10];
    BnetOwnedBuffer* extBuf;
};

struct BnetMsgWithChild {
    const void* vtbl;
    u8 extBlock[0x20];
    void* child;
};

struct BnetListLink {
    BnetListLink* next;
    u64 prevTagged;
};

struct BnetListNode {
    BnetListLink link;
    u8 pad10[0x36020];
    u8 inner[0x10];
};

struct BnetPoolMsg {
    const void* vtbl;
    u8 bufMgr[0x08];
    u64 extraA;
    u64 extraB;
};

extern "C" {
BnetRefPair* bnet_ref_acquire(void* host, BnetRefPair* outPair); // 0x140365990
void bnet_proto_init_pair(BnetProtoObj* dst, BnetRefPair* pair, void* meta); // 0x14036C4E0
void bnet_proto_finalize_a(BnetProtoObj* dst); // 0x14036D1F0
void* bnet_proto_finalize_b(BnetProtoObj* dst); // 0x14036D060
void bnet_proto_finalize_c(void* ctx); // 0x14036C0B0
void bnet_proto_finalize_d(BnetProtoObj* dst); // 0x14036CC30

u8* bnet_write_varint_slow(u32 value, u8* out); // 0x1403D0B50
u8* bnet_serialize_sub_0(const BnetSubMsg* msg, u8* out); // 0x141DB6AC0
u8* bnet_serialize_sub_1(const BnetSubMsg* msg, u8* out); // 0x141DF4D10
u8* bnet_serialize_sub_2(const BnetSubMsg* msg, u8* out); // 0x141DB8400

void bnet_mem_free_tag(void* ptr, const char* tag, i32 line, i32 flags); // 0x14020B190
void bnet_pool_free_sz(void* ptr, u64 size); // 0x14020A260
void bnet_msg_base_ext_dtor(void* ext); // 0x14220F780
void bnet_msg_base_dtor(void* msg); // 0x14220E020
void bnet_node_inner_dtor(void* inner); // 0x1403E2200
void* bnet_alloc_tagged_fnv(u64 size, i32 align, const char* file, u32 hash, i32 line); // 0x14020A0E0
void bnet_buf_mgr_init(void* mgr); // 0x140210770

extern const char g_bnet_ext_free_tag[]; // 0x142BE49A0
extern BnetOwnedBuffer* g_bnet_default_ext_buf; // 0x142CB0408
extern const void* g_bnet_vtbl_d91f00[]; // 0x1428847A0
extern const void* g_bnet_vtbl_e3e9c0[]; // 0x142894858
extern const void* g_bnet_vtbl_e3eb50[]; // 0x142894DB0

extern const void* g_bnet_vtbl_dc78b0[]; // 0x142889918
extern BnetMsgWithChild* g_bnet_default_dc78b0; // 0x14329A260
extern const void* g_bnet_vtbl_dd8ab0[]; // 0x14288AE90
extern BnetMsgWithChild* g_bnet_default_dd8ab0; // 0x14329A418
extern const void* g_bnet_vtbl_df0fb0[]; // 0x14288D2A8
extern BnetMsgWithChild* g_bnet_default_df0fb0; // 0x14329A668
extern const void* g_bnet_vtbl_e8ace0[]; // 0x14289C240
extern BnetMsgWithChild* g_bnet_default_e8ace0; // 0x14329B940

extern const char g_bnet_file_e23610[]; // 0x142891A60
extern const void* g_bnet_vtbl_e23610[]; // 0x142890208
extern const char g_bnet_file_eff620[]; // 0x1428A8AD0
extern const void* g_bnet_vtbl_eff620[]; // 0x1428A8960

extern const void* g_bnet_vtbl_dc4170[]; // 0x142889008
extern const void* g_bnet_vtbl_dc7420[]; // 0x142889A48
extern const void* g_bnet_vtbl_e3ea30[]; // 0x1428947C0
extern const void* g_bnet_vtbl_e3eab0[]; // 0x142894D18
extern const void* g_bnet_vtbl_f4eb50[]; // 0x1428B88D0
}

static BnetProtoObj* build_proto_ref(const BnetRefOwner* owner, BnetProtoObj* out) {
    BnetRefPair pair{};
    bnet_ref_acquire(owner->host, &pair);
    bnet_proto_init_pair(out, &pair, owner->meta);
    out->typeTag = 0xE34A3B2Bu;
    if (pair.ctrl) {
        long prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&pair.ctrl->refCount), -1);
        if (prev == 1) {
            using ReleaseFn = void (*)(BnetSharedRef*);
            reinterpret_cast<ReleaseFn>(const_cast<void*>(pair.ctrl->vtbl[3]))(pair.ctrl);
        }
    }
    if (((out->stateFlags >> 2) & 1u) == 0) {
        bnet_proto_finalize_a(out);
        bnet_proto_finalize_c(bnet_proto_finalize_b(out));
        bnet_proto_finalize_d(out);
    }
    return out;
}

// 0x141A46F30 (138B) - Build protobuf ref object variant 0
BnetProtoObj* bnet_build_proto_ref_0(const BnetRefOwner* owner, BnetProtoObj* out) { return build_proto_ref(owner, out); }
// 0x141A47450 (138B) - Build protobuf ref object variant 1
BnetProtoObj* bnet_build_proto_ref_1(const BnetRefOwner* owner, BnetProtoObj* out) { return build_proto_ref(owner, out); }
// 0x141A47610 (138B) - Build protobuf ref object variant 2
BnetProtoObj* bnet_build_proto_ref_2(const BnetRefOwner* owner, BnetProtoObj* out) { return build_proto_ref(owner, out); }

static u8* write_varint_fast(u32 val, u8* out) {
    if (val < 0x80u) {
        out[0] = static_cast<u8>(val);
        return out + 1;
    }
    if (val < 0x4000u) {
        out[0] = static_cast<u8>((val & 0x7Fu) | 0x80u);
        out[1] = static_cast<u8>(val >> 7);
        return out + 2;
    }
    return bnet_write_varint_slow(val, out);
}

static u8* serialize_length_delimited(
    u32 fieldNum,
    const BnetSubMsg* msg,
    u8* out,
    u8* (*bodyFn)(const BnetSubMsg*, u8*))
{
    u8* cursor = write_varint_fast((fieldNum << 3) | 2u, out);
    u32 sz = msg->cachedSize;
    if (sz < 0x80u) {
        *cursor++ = static_cast<u8>(sz);
    } else {
        cursor = bnet_write_varint_slow(sz, cursor);
    }
    return bodyFn(msg, cursor);
}

// 0x141E8A340 (127B) - Serialize length-delimited protobuf submessage 0
u8* bnet_serialize_submsg_0(u32 fieldNum, const BnetSubMsg* msg, u8* out) {
    return serialize_length_delimited(fieldNum, msg, out, bnet_serialize_sub_0);
}
// 0x141E8A3C0 (127B) - Serialize length-delimited protobuf submessage 1
u8* bnet_serialize_submsg_1(u32 fieldNum, const BnetSubMsg* msg, u8* out) {
    return serialize_length_delimited(fieldNum, msg, out, bnet_serialize_sub_1);
}
// 0x141EE24B0 (127B) - Serialize length-delimited protobuf submessage 2
u8* bnet_serialize_submsg_2(u32 fieldNum, const BnetSubMsg* msg, u8* out) {
    return serialize_length_delimited(fieldNum, msg, out, bnet_serialize_sub_2);
}

static void destroy_msg_with_ext(BnetMsgWithExt* msg, const void* vtbl) {
    msg->vtbl = vtbl;
    BnetOwnedBuffer* buf = msg->extBuf;
    if (buf && buf != g_bnet_default_ext_buf) {
        if (buf->capAndFlags >= 0) {
            bnet_mem_free_tag(buf->data, g_bnet_ext_free_tag, -6, 0);
        }
        bnet_pool_free_sz(buf, 0x28);
    }
    bnet_msg_base_ext_dtor(msg->extBlock);
    bnet_msg_base_dtor(msg);
}

// 0x141D91F00 (110B) - Destroy protobuf message with owned buffer 0
void bnet_ext_msg_dtor_0(BnetMsgWithExt* msg) { destroy_msg_with_ext(msg, g_bnet_vtbl_d91f00); }
// 0x141E3E9C0 (110B) - Destroy protobuf message with owned buffer 1
void bnet_ext_msg_dtor_1(BnetMsgWithExt* msg) { destroy_msg_with_ext(msg, g_bnet_vtbl_e3e9c0); }
// 0x141E3EB50 (110B) - Destroy protobuf message with owned buffer 2
void bnet_ext_msg_dtor_2(BnetMsgWithExt* msg) { destroy_msg_with_ext(msg, g_bnet_vtbl_e3eb50); }

static void unlink_and_destroy_node(BnetListNode* node) {
    bnet_node_inner_dtor(node->inner);
    if (node->link.next) {
        u64 prevRaw = node->link.prevTagged;
        BnetListLink** patchSlot = nullptr;
        if ((prevRaw & 1ULL) || prevRaw == 0) {
            patchSlot = reinterpret_cast<BnetListLink**>(prevRaw & ~1ULL);
        } else {
            i32 linkOff = static_cast<i32>(reinterpret_cast<u64>(&node->link)) -
                          static_cast<i32>(node->link.next->prevTagged);
            patchSlot = reinterpret_cast<BnetListLink**>(prevRaw + linkOff);
        }
        *patchSlot = node->link.next;
        node->link.next->prevTagged = node->link.prevTagged;
        node->link.next = nullptr;
        node->link.prevTagged = 0;
    }
}

// 0x141A932B0 (93B) - Destroy and unlink bnet session node 0
void bnet_node_unlink_dtor_0(BnetListNode* node) { unlink_and_destroy_node(node); }
// 0x141A93310 (93B) - Destroy and unlink bnet session node 1
void bnet_node_unlink_dtor_1(BnetListNode* node) { unlink_and_destroy_node(node); }
// 0x141A93370 (93B) - Destroy and unlink bnet session node 2
void bnet_node_unlink_dtor_2(BnetListNode* node) { unlink_and_destroy_node(node); }

static void destroy_msg_with_child(BnetMsgWithChild* msg, const void* vtbl, const BnetMsgWithChild* defaultObj) {
    msg->vtbl = vtbl;
    if (msg != defaultObj && msg->child) {
        using DtorFn = void (*)(void*, i32);
        auto* childVtbl = *reinterpret_cast<DtorFn* const*>(msg->child);
        childVtbl[0](msg->child, 1);
    }
    bnet_msg_base_ext_dtor(msg->extBlock);
    bnet_msg_base_dtor(msg);
}

// 0x141DC78B0 (69B) - Destroy protobuf message with child 0
void bnet_child_msg_dtor_0(BnetMsgWithChild* msg) { destroy_msg_with_child(msg, g_bnet_vtbl_dc78b0, g_bnet_default_dc78b0); }
// 0x141DD8AB0 (69B) - Destroy protobuf message with child 1
void bnet_child_msg_dtor_1(BnetMsgWithChild* msg) { destroy_msg_with_child(msg, g_bnet_vtbl_dd8ab0, g_bnet_default_dd8ab0); }
// 0x141DF0FB0 (69B) - Destroy protobuf message with child 2
void bnet_child_msg_dtor_2(BnetMsgWithChild* msg) { destroy_msg_with_child(msg, g_bnet_vtbl_df0fb0, g_bnet_default_df0fb0); }
// 0x141E8ACE0 (69B) - Destroy protobuf message with child 3
void bnet_child_msg_dtor_3(BnetMsgWithChild* msg) { destroy_msg_with_child(msg, g_bnet_vtbl_e8ace0, g_bnet_default_e8ace0); }

static u32 fnv1a_file_hash(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash ^= static_cast<u8>(*text++);
        hash *= 0x01000193u;
    }
    return hash;
}

static BnetPoolMsg* alloc_pool_msg(const char* fileTag, const void* vtbl) {
    u32 hash = fnv1a_file_hash(fileTag);
    auto* obj = static_cast<BnetPoolMsg*>(bnet_alloc_tagged_fnv(0x20, 11, fileTag, hash, 0x4239));
    if (!obj) return nullptr;
    obj->vtbl = vtbl;
    bnet_buf_mgr_init(obj->bufMgr);
    obj->extraA = 0;
    obj->extraB = 0;
    return obj;
}

// 0x141E23610 (138B) - Allocate pooled protobuf message 0
BnetPoolMsg* bnet_alloc_pool_msg_0() { return alloc_pool_msg(g_bnet_file_e23610, g_bnet_vtbl_e23610); }
// 0x141EFF620 (138B) - Allocate pooled protobuf message 1
BnetPoolMsg* bnet_alloc_pool_msg_1() { return alloc_pool_msg(g_bnet_file_eff620, g_bnet_vtbl_eff620); }

static void destroy_simple_msg(BnetMsgWithExt* msg, const void* vtbl) {
    msg->vtbl = vtbl;
    bnet_msg_base_ext_dtor(msg->extBlock);
    bnet_msg_base_dtor(msg);
}

// 0x141DC4170 (41B) - Destroy simple protobuf message 0
void bnet_simple_msg_dtor_0(BnetMsgWithExt* msg) { destroy_simple_msg(msg, g_bnet_vtbl_dc4170); }
// 0x141DC7420 (41B) - Destroy simple protobuf message 1
void bnet_simple_msg_dtor_1(BnetMsgWithExt* msg) { destroy_simple_msg(msg, g_bnet_vtbl_dc7420); }
// 0x141E3EA30 (41B) - Destroy simple protobuf message 2
void bnet_simple_msg_dtor_2(BnetMsgWithExt* msg) { destroy_simple_msg(msg, g_bnet_vtbl_e3ea30); }
// 0x141E3EAB0 (41B) - Destroy simple protobuf message 3
void bnet_simple_msg_dtor_3(BnetMsgWithExt* msg) { destroy_simple_msg(msg, g_bnet_vtbl_e3eab0); }
// 0x141F4EB50 (41B) - Destroy simple protobuf message 4
void bnet_simple_msg_dtor_4(BnetMsgWithExt* msg) { destroy_simple_msg(msg, g_bnet_vtbl_f4eb50); }
