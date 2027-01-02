#include "wow/core.h"

#include <windows.h>
#include <xmmintrin.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct CoreSmallStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct CoreLogSlot {
    void* fn;
    i32 offset;
    i32 a;
    i32 b;
    u32 pad14;
    void* payload[2];
    CoreSmallStr str;
};

struct CoreLogVec {
    CoreLogSlot* data;
    u64 count;
    u64 cap;
};

struct CoreLogOwner {
    u8 pad0[0x4A0];
    u64 vtblTagged;
    u8 pad4A8[0x20];
    u8 mutex[8];
    CoreLogVec vec;
};

struct CoreLogTarget {
    u8 pad0[8];
    CoreLogOwner** ownerPtr;
};

struct CoreLogVtbl {
    void (*destroy)(void* self, u32 zero);
    void (*flush)(void* self);
};

struct CoreSockLink {
    CoreSockLink* next;
    CoreSockLink* prev;
};

struct CoreSockObj {
    u8 pad0[8];
    CoreSockLink link;
    u8 pad18[0x30];
    u64 cbA;
    u8 pad50[0x20];
    u64 cbB;
    u8 pad78[0x30];
    CoreSockLink listHead;
    u8 padB8[0x8];
    i64 handle;
    u8 padC8[0xC];
    u32 state;
    u8 padD8[0x20];
    void* addrA;
    u8 pad100[0x8];
    u64 kindA;
    u8 pad110[0x18];
    void* addrB;
    u8 pad130[0x8];
    u64 kindB;
    u8 pad140[0x10];
    u8 localAddr[0x20];
    u8 peerAddr[0x20];
    u8 pad190[0x8];
    u8 mutexA[8];
    u8 pad1A0[0x30];
    u64 nodeLink[2];
    u8 pad1E0[0x8];
    u8 mutexB[8];
    u8 pad1F0[0x5E];
    u8 flag24E;
};

struct CoreMsgEntry {
    u8 pad0[0x240];
};

struct CoreMsgTable {
    u16 header;
    u8 pad2[6];
    CoreMsgEntry entries[0x64];
    u32 extra0;
    u8 padE104[4];
    u64 extra1;
    u64 extra2;
    u8 subEntries[0x32 * 0x48];
    u32 extra3;
    u8 padEF2C[4];
    u64 extra4;
    u64 extra5;
    u8 tailBuf[0x200];
    u8 padF140[0x4B8];
    u64 capA;
    u64 sizeA;
    u64 padF608;
    float loadA;
    u32 padF614;
    u64 capB;
    u64 sizeB;
    u64 padF628;
    float loadB;
    u32 zeroTail;
};

struct CoreBnetConn {
    void* vtbl;
    u8 pad8[0x408];
    void* tlsObj;
    u8 pad418[0x138];
    void* addrA;
    u8 pad558[8];
    i32 kindA;
    u8 pad564[0xC];
    void* addrB;
    u8 pad578[8];
    i32 kindB;
    u8 pad584[0xC];
    u8 subObj[0x1F0];
    void* bufA;
    u8 pad788[8];
    i64 capA;
    void* bufB;
    u8 pad7A0[8];
    i64 capB;
};

struct CoreWorkNode {
    CoreWorkNode* next;
    u64 prevTagged;
    u8 pad10[0x10];
    u32 argA;
    u32 argB;
    u8 pad28[0x10];
    void* argC;
    u8 pad40[8];
    void* argD;
};

struct CoreWorkQueue {
    void* vtbl;
    u8 pad8[0x78];
    u8 mutex[8];
    u8 pad88[0x60];
    CoreWorkNode sentinel;
};

struct CoreWorkVtbl {
    void* pad0[9];
    void (*onDone)(void* self);
};

struct CoreBufferedFile {
    u8 pad0[0x38];
    HANDLE handle;
    u8* buf;
    u64 bufFilled;
    u64 bufAvail;
};

struct CoreMapIter {
    u64* node;
    u64** bucket;
    u64** endBucket;
};

struct CoreMapCb {
    u64 tagged;
};

struct CoreMapCbVtbl {
    void (*destroy)(void* self, u32 zero);
    void (*invoke)(void* self, const u8* val, const u8* flag);
};

struct CoreHostEnt {
    u8 pad0[0x18];
    u8** addrList;
};

struct CoreCamCtx {
    u8 pad0[0x18];
    u8* sub;
};

void core_unlink_work_node(CoreWorkNode* node, CoreWorkNode* fallback) {
    CoreWorkNode* n = (node != nullptr) ? node : fallback;
    if (n->next == nullptr) return;
    u64 prevRaw = n->prevTagged;
    u64* prevPtr = ((prevRaw & 1ULL) == 0 && prevRaw != 0)
        ? reinterpret_cast<u64*>(prevRaw + (static_cast<i64>(reinterpret_cast<std::uintptr_t>(n)) - static_cast<i64>(n->next->prevTagged)))
        : reinterpret_cast<u64*>(prevRaw & ~1ULL);
    *prevPtr = reinterpret_cast<std::uintptr_t>(n->next);
    n->next->prevTagged = prevRaw;
    n->next = nullptr;
    n->prevTagged = 0;
}

void core_destroy_map_cb(CoreMapCb* cb, void (*freeFn)(void*, const char*, i32)) {
    u64 v = cb->tagged;
    void* target = ((v & 1ULL) != 0) ? reinterpret_cast<void*>(v & ~1ULL) : cb;
    if (target != nullptr) {
        (*reinterpret_cast<CoreMapCbVtbl**>(target))->destroy(target, 0);
    }
    if ((v & 1ULL) != 0) {
        freeFn(reinterpret_cast<void*>(v & ~1ULL), nullptr, -6);
    }
}

void core_post_log_slot(CoreLogTarget* target, void* fnPtr);

} // namespace

struct PbSmallStr;

extern "C" {
extern void* g_core_log_cb_a;
extern void* g_core_log_cb_b;
extern void* g_core_bnet_conn_vtbl;
extern void* g_core_bnet_conn_log;
extern const char g_core_bnet_buf_path_a[];
extern const char g_core_bnet_buf_path_b[];
extern void* g_core_dxgi_factory;
extern u8 g_core_hdr_mode;
extern u8 g_core_hdr_init_done;
extern const u8 g_core_dxgi_iid_f[];
extern const u8 g_core_dxgi_iid_a[];
extern const u8 g_core_dxgi_iid_b[];
extern float g_core_move_default_spd;
extern i32 (__stdcall *g_core_getsockname)(HANDLE, void*, i32*);
extern i32 (__stdcall *g_core_getpeername)(HANDLE, void*, i32*);
extern i32 (__stdcall *g_core_gethostname)(char*, i32);
extern CoreHostEnt* (__stdcall *g_core_gethostbyname)(const char*);

const char* w93c_strchr_1404ffd80(const char* s, i32 c); // 0x1404FFD80
void w94i_ev_close_c_1404e1f30(void* lock); // 0x1404E1F30
void core_sock_init_1402521c0(CoreSockObj* sock, const void* a, const void* b, u32 zero, u64 z2); // 0x1402521C0
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void core_log_vec_reserve_1402aa200(CoreLogVec* vec, std::size_t cap); // 0x1402AA200
void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
void core_msg_sub_init_140b86ee0(void* sub); // 0x140B86EE0
void core_tls_dtor_141c58090(void* tls); // 0x141C58090
void blz_free_sized_14020a260(void* ptr, std::size_t sz); // 0x14020AE60
void w96e_cs_log_write_14020f6a0(void* log, const char* fmt, ...); // 0x14020F6A0
void cs_log_flush_14020e3c0(void* log); // 0x14020E3C0
void core_bnet_sub_dtor_1402b9fa0(void* sub); // 0x1402B9FA0
void sock_base_dtor_141c37db0(void* obj); // 0x141C37DB0
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
i32 core_work_dispatch_1411dcb60(CoreWorkQueue* q, void* argD, u32 mode, u32 argA, u32 argB, void* argC, u32 five); // 0x1411DCB60
void core_buf_copy_14031d360(void* dst, const void* src, u64 bytes); // 0x14031D360
void sdl_out_of_mem_14031f870(u32 code); // 0x14031F870
void core_map_cb_init_1402bf930(CoreMapCb* out, const void* key, u32 id); // 0x1402BF930
void core_dxgi_hdr_a_1411e90f0(void* iface); // 0x1411E90F0
void core_dxgi_hdr_b_1411e8be0(void* iface); // 0x1411E8BE0
void core_dxgi_notify_1411e5ec0(u32 two, u32 z0, u32 z1, u32 mode); // 0x1411E5EC0
void w92_camera_get_pos_14118ef40(void* mover, float* outPos, void* extra); // 0x14118EF40
}

namespace {

void core_post_log_slot(CoreLogTarget* target, void* fnPtr) {
    CoreLogOwner* owner = *target->ownerPtr;
    CoreSmallStr empty = {};
    empty.data = empty.inlineBuf;
    empty.cap = static_cast<i64>(0x800000000000000FULL);
    empty.inlineBuf[0] = '\0';

    CoreLogSlot slot = {};
    slot.fn = fnPtr;
    slot.payload[0] = target;

    tact_mutex_lock_1404e0d10(owner->mutex);
    u64 cap = owner->vec.cap & 0x7FFFFFFFFFFFFFFFULL;
    if (owner->vec.count == cap) {
        core_log_vec_reserve_1402aa200(&owner->vec, cap + 1);
    }
    CoreLogSlot* dst = &owner->vec.data[owner->vec.count];
    if (dst != nullptr) {
        *dst = slot;
        bnl_cert_c_copy_14027d160(reinterpret_cast<PbSmallStr*>(&dst->str), reinterpret_cast<PbSmallStr*>(&empty));
    }
    ++owner->vec.count;
    tact_mutex_unlock_1404e0d40(owner->mutex);

    u64 tag = owner->vtblTagged;
    void* obj = ((tag & 1ULL) != 0) ? reinterpret_cast<void*>(tag & ~1ULL) : &owner->vtblTagged;
    (*reinterpret_cast<CoreLogVtbl**>(obj))->flush(obj);
    if (empty.cap >= 0) {
        w57a_SMemFree(empty.data, nullptr, -6);
    }
}

} // namespace

// 0x14020CC10 (real 0x14020D810, 335B)
void core_parse_quoted_token(const char** cursorPtr, char* outBuf, u64 outCap, const char* delims, i32* outQuoted) {
    bool hasQuote = (w93c_strchr_1404ffd80(delims, '"') != nullptr);
    const char* p = *cursorPtr;
    i32 inQuote = 0;
    i32 sawQuote = 0;

    while (*p != '\0' && w93c_strchr_1404ffd80(delims, *p) != nullptr) {
        if (hasQuote && *p == '"') {
            sawQuote = 1;
            inQuote = (inQuote == 0) ? 1 : 0;
            ++p;
            if (inQuote != 0) break;
        } else {
            ++p;
        }
    }

    u32 written = 0;
    while (*p != '\0') {
        if (hasQuote && *p == '"') {
            if (written != 0 && inQuote == 0) {
                break;
            }
            sawQuote = 1;
            i32 prev = inQuote;
            inQuote = (inQuote == 0) ? 1 : 0;
            ++p;
            if (prev != 0) break;
            continue;
        }
        if (inQuote == 0 && w93c_strchr_1404ffd80(delims, *p) != nullptr) {
            ++p;
            break;
        }
        if (static_cast<u64>(written + 1) < outCap) {
            outBuf[written++] = *p;
        }
        ++p;
    }
    if (static_cast<u64>(written) < outCap) {
        outBuf[written] = '\0';
    }
    *cursorPtr = p;
    if (outQuoted != nullptr) {
        *outQuoted = sawQuote;
    }
}

// 0x14024E5E0 (real 0x14024F1E0, 332B)
CoreSockObj* core_sock_init_from_handle(CoreSockObj* self, HANDLE handle, const void* a, const void* b) {
    self->link.next = &self->link;
    self->link.prev = &self->link;
    self->cbA = 1ULL;
    self->cbB = 1ULL;
    self->listHead.next = &self->listHead;
    self->listHead.prev = &self->listHead;
    self->addrA = nullptr;
    self->kindA = 0;
    self->addrB = nullptr;
    self->kindB = 0;
    w94i_ev_close_c_1404e1f30(self->mutexA);
    self->nodeLink[0] = 0;
    self->nodeLink[1] = 0;
    w94i_ev_close_c_1404e1f30(self->mutexB);
    self->flag24E = 0;
    core_sock_init_1402521c0(self, a, b, 0, 0);
    i32 len = 0x20;
    g_core_getsockname(handle, self->localAddr, &len);
    len = 0x20;
    g_core_getpeername(handle, self->peerAddr, &len);
    self->handle = reinterpret_cast<i64>(handle);
    self->state = 5;
    return self;
}

// 0x1402A4440 (real 0x1402A5040, 332B)
void core_log_post_event_a(CoreLogTarget* target) {
    core_post_log_slot(target, &g_core_log_cb_a);
}

// 0x1402A5D10 (real 0x1402A6910, 332B)
void core_log_post_event_b(CoreLogTarget* target) {
    core_post_log_slot(target, &g_core_log_cb_b);
}

// 0x1402C1610 (real 0x1402C2210, 332B)
CoreMsgTable* core_msg_table_init(CoreMsgTable* self) {
    self->header = 0;
    for (u32 i = 0; i < 0x64; ++i) {
        u8* e = reinterpret_cast<u8*>(&self->entries[i]);
        *reinterpret_cast<u64*>(e) = 0;
        e[8] = 0;
        w93_memset_140500610(e + 9, 0, 0x200);
        core_msg_sub_init_140b86ee0(e + 0x210);
        *reinterpret_cast<u64*>(e + 0x228) = 0;
        *reinterpret_cast<u32*>(e + 0x230) = 0;
        *reinterpret_cast<u16*>(e + 0x234) = 0;
    }
    for (u32 i = 0; i < 0x32; ++i) {
        u8* s = self->subEntries + static_cast<u64>(i) * 0x48u;
        core_msg_sub_init_140b86ee0(s);
        w93_memset_140500610(s + 0x18, 0, 0x29);
    }
    self->capA = 8;
    self->sizeA = 0;
    self->padF608 = 0;
    self->loadA = 1.0f;
    self->capB = 8;
    self->sizeB = 0;
    self->padF628 = 0;
    self->loadB = 1.0f;
    self->zeroTail = 0;
    w93_memset_140500610(self->tailBuf, 0, 0x200);
    self->extra0 = 0;
    self->extra1 = 0;
    self->extra2 = 0;
    self->extra3 = 0;
    self->extra4 = 0;
    self->extra5 = 0;
    return self;
}

// 0x1402B9250 (real 0x1402B9E50, 326B)
void core_bnet_conn_destroy(CoreBnetConn* conn) {
    conn->vtbl = &g_core_bnet_conn_vtbl;
    if (conn->tlsObj != nullptr) {
        core_tls_dtor_141c58090(conn->tlsObj);
        blz_free_sized_14020a260(conn->tlsObj, 0x40);
    }
    if (g_core_bnet_conn_log != nullptr) {
        w96e_cs_log_write_14020f6a0(g_core_bnet_conn_log, "Connection Destroy");
        cs_log_flush_14020e3c0(g_core_bnet_conn_log);
    }
    if (conn->capB >= 0) {
        w57a_SMemFree(conn->bufB, g_core_bnet_buf_path_b, -6);
        conn->bufB = nullptr;
    }
    if (conn->capA >= 0) {
        w57a_SMemFree(conn->bufA, g_core_bnet_buf_path_a, -6);
        conn->bufA = nullptr;
    }
    core_bnet_sub_dtor_1402b9fa0(conn->subObj);
    if (conn->kindB == 3 && conn->addrB != nullptr) {
        w57a_SMemFree(conn->addrB, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 0x25);
    }
    conn->addrB = nullptr;
    conn->kindB = 0;
    if (conn->kindA == 3 && conn->addrA != nullptr) {
        w57a_SMemFree(conn->addrA, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 0x25);
    }
    conn->addrA = nullptr;
    conn->kindA = 0;
    sock_base_dtor_141c37db0(conn);
}

// 0x1411D7410 (real 0x1411D8010, 318B)
void core_work_queue_complete(CoreWorkQueue* q, u8* itemPayload, u32 mode) {
    dx12_desc_lock_1404e1320(q->mutex);
    auto* node = reinterpret_cast<CoreWorkNode*>(itemPayload - 0x10);
    core_unlink_work_node(node, &q->sentinel);
    dx12_desc_unlock_1404e1360(q->mutex);

    i32 rc = core_work_dispatch_1411dcb60(q, node->argD, mode, node->argA, node->argB, node->argC, 5);
    core_unlink_work_node(node, node);
    blz_free_sized_14020a260(node, 0x50);
    if (rc == 0) {
        (*reinterpret_cast<CoreWorkVtbl**>(q))->onDone(q);
    }
}

// 0x1411DC6A0 (real 0x1411DD2A0, 317B)
u32 core_get_local_ipv4(const char* host) {
    char nameBuf[256] = {};
    const char* query = host;
    if (query == nullptr) {
        g_core_gethostname(nameBuf, 0x100);
        query = nameBuf;
    }
    CoreHostEnt* he = g_core_gethostbyname(query);
    if (he == nullptr) {
        return 0;
    }
    const u8* addr = he->addrList[0];
    return static_cast<u32>(addr[0]) |
           (static_cast<u32>(addr[1]) << 8) |
           (static_cast<u32>(addr[2]) << 16) |
           (static_cast<u32>(addr[3]) << 24);
}

// 0x14030F500 (real 0x140310100, 309B)
u64 core_buffered_file_read(CoreBufferedFile* file, u8* dst, u64 elemSize, u64 elemCount) {
    u64 totalReq = elemSize * elemCount;
    if (file == nullptr || file->handle == INVALID_HANDLE_VALUE || totalReq == 0) {
        return 0;
    }
    u64 copied = 0;
    if (file->bufAvail != 0) {
        copied = (totalReq < file->bufAvail) ? totalReq : file->bufAvail;
        core_buf_copy_14031d360(dst, file->buf + (file->bufFilled - file->bufAvail), copied);
        file->bufAvail -= copied;
        if (copied == totalReq) {
            return elemCount;
        }
        dst += copied;
        totalReq -= copied;
    }
    DWORD got = 0;
    if (totalReq < 0x400u) {
        if (!ReadFile(file->handle, file->buf, 0x400u, &got, nullptr)) {
            sdl_out_of_mem_14031f870(1);
            return 0;
        }
        u64 chunk = (totalReq < got) ? totalReq : static_cast<u64>(got);
        core_buf_copy_14031d360(dst, file->buf, chunk);
        file->bufFilled = got;
        file->bufAvail = got - chunk;
        return (chunk + copied) / elemSize;
    }
    if (!ReadFile(file->handle, dst, static_cast<DWORD>(totalReq), &got, nullptr)) {
        sdl_out_of_mem_14031f870(1);
        return 0;
    }
    return (static_cast<u64>(got) + copied) / elemSize;
}

// 0x1402C1080 (real 0x1402C1C80, 300B)
CoreMapCb* core_map_iter_for_each(CoreMapCb* out, CoreMapIter* cur, const u64* const* endNodePtr, const u8* target) {
    u64* endNode = const_cast<u64*>(*endNodePtr);
    u64* node = cur->node;
    while (node != endNode) {
        CoreMapCb cb = { 1ULL };
        core_map_cb_init_1402bf930(&cb, node + 2, static_cast<u32>(node[1]));
        void* cbPtr = ((cb.tagged & 1ULL) != 0) ? reinterpret_cast<void*>(cb.tagged & ~1ULL) : &cb;
        (*reinterpret_cast<CoreMapCbVtbl**>(cbPtr))->invoke(cbPtr, target, target + 0x10);
        core_destroy_map_cb(&cb, w57a_SMemFree);
        node = reinterpret_cast<u64*>(node[0]);
        cur->node = node;
        if (node == nullptr) {
            ++cur->bucket;
            while (cur->bucket < cur->endBucket) {
                node = *cur->bucket;
                cur->node = node;
                if (node != nullptr) break;
                ++cur->bucket;
            }
        }
    }
    for (u32 i = 0; i < 0x18; ++i) {
        reinterpret_cast<u8*>(out)[i] = target[i];
    }
    return out;
}

// 0x1411E7470 (real 0x1411E8070, 287B)
i32 core_dxgi_refresh_output_hdr(u64 unused, u32 outputIdx, u32* outZero) {
    (void)unused;
    using QiFn = i32 (*)(void*, const void*, void**);
    using EnumOutFn = i32 (*)(void*, u32, void**);
    using RelFn = u32 (*)(void*);

    void* adapter = nullptr;
    void* output = nullptr;
    i32 hr = (*reinterpret_cast<QiFn**>(g_core_dxgi_factory))[0](g_core_dxgi_factory, g_core_dxgi_iid_f, &adapter);
    if (hr >= 0) {
        hr = (*reinterpret_cast<EnumOutFn**>(adapter))[6](adapter, outputIdx, &output);
        (*reinterpret_cast<RelFn**>(adapter))[2](adapter);
    }
    if (output == nullptr) {
        return static_cast<i32>(0x80070057u);
    }
    *outZero = 0;
    g_core_hdr_init_done = 1;
    void* outIf = nullptr;
    if (g_core_hdr_mode == 0 &&
        (*reinterpret_cast<QiFn**>(output))[0](output, g_core_dxgi_iid_a, &outIf) >= 0) {
        core_dxgi_hdr_a_1411e90f0(outIf);
        (*reinterpret_cast<RelFn**>(outIf))[2](outIf);
        core_dxgi_notify_1411e5ec0(2, 0, 0, 7);
    } else if ((*reinterpret_cast<QiFn**>(output))[0](output, g_core_dxgi_iid_b, &outIf) >= 0) {
        core_dxgi_hdr_b_1411e8be0(outIf);
        (*reinterpret_cast<RelFn**>(outIf))[2](outIf);
        core_dxgi_notify_1411e5ec0(2, 0, 0, 3);
    }
    (*reinterpret_cast<RelFn**>(output))[2](output);
    return 0;
}

// 0x1411EABD0 (real 0x1411EB7D0, 287B)
void core_compute_travel_speed(CoreCamCtx* ctx, const float* targetPos, float baseSpd, u32 modeFlag, float startTime, float maxDur, float* outSpeed, i32* outEtaMs) {
    float curPos[3] = {};
    w92_camera_get_pos_14118ef40(ctx->sub, curPos, ctx->sub + 0x20);
    float dx = targetPos[0] - curPos[0];
    float dy = targetPos[1] - curPos[1];
    float dz = targetPos[2] - curPos[2];
    float distSq = dx * dx + dy * dy + dz * dz;
    float dist = (distSq > 2.384185791e-7f) ? _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) : 0.0f;
    float outSpd = g_core_move_default_spd;
    constexpr float kTiny = 1.192092896e-7f;
    float dur = baseSpd;
    if (modeFlag != 0) {
        if (maxDur > dur) dur = maxDur;
        if (dur > kTiny && dist > kTiny) {
            outSpd = dist / dur;
        }
    } else {
        if (dur > kTiny) {
            outSpd = dur;
        }
        dur = dist / outSpd;
        if (maxDur > dur) {
            outSpd = dist / maxDur;
            dur = maxDur;
        }
    }
    *outSpeed = outSpd;
    if (outEtaMs != nullptr) {
        *outEtaMs = static_cast<i32>((startTime + dur) * 1000.0f);
    }
}
