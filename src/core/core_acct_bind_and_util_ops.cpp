#include "wow/core.h"

#include <windows.h>
#include <malloc.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct W97iGuid;

namespace {

struct CoreAcctChannel {
    u8 enabled;
    u8 pad1[0x5F];
};
static_assert(sizeof(CoreAcctChannel) == 0x60, "CoreAcctChannel size");

struct CoreAcctPkt {
    u8 header[0x20];
    u8 guid[0x10];
    u64 sessionId;
    u32 payloadSize;
    u8 channelId;
    u8 pad3D[3];
    void** outStreamVtbl;
    u8 outStreamData[0x30];
};

struct CoreResPair {
    u32 width;
    u32 height;
};

struct CoreLoadInner {
    u8 pad0[0x2A];
    u32 packedSize;
};

struct CoreLoadCtx {
    u8 pad0[0x08];
    CoreLoadInner* inner;
};

struct CoreOwnedBuf {
    void* ptr;
    u8 pad8[8];
    i64 cap;
};

struct CoreClosureBox {
    void* ptr;
    void* extra;
};

struct CoreBindNode {
    u8 pad0[0x28];
    u32 keyHash;
    u32 pad2C;
    const char* keyStr;
    const char* valStr;
};

struct CoreBindMap {
    void (**vtbl)(CoreBindMap* self, CoreBindNode* node);
};

struct CoreInputCtrl {
    u8 pad0[0x28];
    CoreBindMap bindMap;
};

struct CoreDynEntry {
    u8 pad0[0x10];
    u64 livePtr;
};

struct CoreDynList {
    u8 pad0[0x28];
    void (**cbVtbl)();
    u8 pad30[0x1C];
    u32 count;
    CoreDynEntry* items;
};

struct CoreInlineStr {
    char* data;
    u64 size;
    u64 cap;
    char inlineBuf[0x28];
};

struct CoreServiceClient {
    void* vtbl;
    void* listNext;
    void* listPrev;
    u64 listSize;
    u8 pad20[0x218];
    u16 stateFlags;
    u8 pad23A[0x06];
    CoreInlineStr nameStr;
    u8 pad280[0x28];
    u64 counterA;
    u32 counterB;
    u8 pad2B4[0x04];
    u64 evCloseWord;
    u8 pad2C0[0x20];
    u32 protoVer;
    u8 pad2E4[0x04];
    u8 subObj[0x700];
    u8 tail9E8[0x18];
    CoreInlineStr auxStr;
    u64 timeoutVal;
};

struct CoreFriendRec {
    u8 pad0[0x118];
    union {
        char inlineBuf[16];
        const char* heapPtr;
    } uuid;
    u64 uuidLen;
    u64 uuidCap;
};

struct CoreDxgiVtbl {
    i32 (*queryMain)(void* self, const void* iid, void** outObj);
    u8 pad8[8];
    void (*release)(void* self);
    i32 (*querySub)(void* self, const void* iid, void** outObj);
};

struct CoreDxgiObj {
    CoreDxgiVtbl* vtbl;
};

struct CoreCvar {
    u8 pad0[0x5C];
    i32 writable;
};

static inline u32 core_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static inline void core_release_closure(CoreClosureBox* box, const char* tag,
                                        void (*freeFn)(void*, const char*, i32)) {
    u64 raw = reinterpret_cast<u64>(box->ptr);
    if ((raw & 1u) != 0) {
        auto* heap = reinterpret_cast<CoreClosureBox*>(raw & ~1ULL);
        if (heap == nullptr) return;
        (*reinterpret_cast<void (**)(CoreClosureBox*, i32)>(heap->ptr))(heap, 0);
        if ((reinterpret_cast<u64>(box->ptr) & 1u) != 0) {
            void* p = reinterpret_cast<void*>(reinterpret_cast<u64>(box->ptr) & ~1ULL);
            freeFn(p, tag, -6);
        }
    } else {
        (*reinterpret_cast<void (**)(CoreClosureBox*, i32)>(box->ptr))(box, 0);
    }
}

} // namespace

extern "C" {
extern CoreAcctChannel g_core_acct_channels[];
extern u64 g_core_acct_session_id;
extern const char g_core_acct_file[];
extern void* g_core_load_job_vtbl;
extern const char g_core_load_file[];
extern const char g_core_load_free_tag[];
extern const char g_core_input_hdr_file[];
extern u32 g_core_sub_initialized;
extern u32 g_core_sub_flags;
extern u16 g_core_sub_gen;
extern i32 g_core_sub_active;
extern CoreDynList g_core_sub_list;
extern void* g_core_svc_vtbl;
extern const char* g_core_friend_uuids[6];
extern const char g_core_wdup_file[];
extern const char g_core_wdup_expr[];
extern CoreDxgiObj* g_core_dxgi_factory;
extern const void* g_core_dxgi_main_iid;
extern const char g_core_dxgi_sub_a[];
extern const char g_core_dxgi_sub_b[];
extern const char g_core_cvar_fmt_invalid[];
extern const char g_core_cvar_fmt_opt[];
extern const char g_core_cvar_default[];

void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
const char* w97ad_strdup_14020bcf0(const char* text, i32 a, i32 b); // 0x14020C8F0
void sstr_free_slot_14020c960(char** slot, const char* file, i32 line); // 0x14020C960
u32 sstr_hash_14020cbb0(const char* text); // 0x14020CBB0
bool ssl_bundle_loaded_14022a910(u8* obj); // 0x14022B510
u8 w97i_acct_guid_14022c600(W97iGuid* g); // 0x14022D200
CoreOwnedBuf* load_buf_copy_14023a290(CoreOwnedBuf* dst, const void* src); // 0x14023A290
CoreBindNode* input_bind_insert_14026e080(void* map, u32 hash, i32 z0, i32 z1); // 0x14026E080
CoreBindNode* input_bind_find_14026ee10(void* map, const char* key); // 0x14026EE10
void input_bind_unlink_140270cd0(void* map, CoreBindNode* node); // 0x140270CD0
void db2_node_base_dtor_140270180(void* base); // 0x140270D80
void core_sub_reset_14027fcc0(); // 0x14027FCC0
void core_sub_enable_140280270(i32 a, i32 b); // 0x140280270
void core_sub_toggle_140285f10(i32 a, i32 b); // 0x140285F10
void w97y_ev_post_1402bcd10(void* pkt); // 0x1402BD910
void w95n_fr_out_dtor_1402bda90(void* p); // 0x1402BDA90
u32 compressBound_1403d3fd0(u32 srcLen); // 0x1403D3FD0
void w94i_ev_close_c_1404e1f30(u64* p); // 0x1404E1F30
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
i32 w93d_stricmp_14050f884(const char* a, const char* b); // 0x14050F884
i32 core_atoi_140529e84(const char* s); // 0x140529E84
i32 core_strncpy_1405397a4(char* dst, u64 cap, const char* src); // 0x1405397A4
i32 core_strncmp_140539804(const char* a, const char* b, u64 n); // 0x140539804
void HelperDsWriteBytes(void* ds, const void* src, u64 len); // 0x1405BA730
void w96e_cvar_set_1406cee60(void* cvar, const char* val, i32 a, i32 b, i32 c, i32 d); // 0x1406CEE60
void core_cvar_lock_1406cf3c0(void* cvar, i32 lock); // 0x1406CF3C0
void w95k_con_log_1406cfa20(u32 lvl, const char* fmt, ...); // 0x1406CFA20
void AcctPacketInitHeader(void* pkt); // 0x140A5BC60
const char* core_cvar_opt_name_1411cf080(i32 idx); // 0x1411CF080
void gx_dispatch_job_1414bbfd0(i32 q, void* fn, i32 z, i32 w); // 0x1414BCBD0
void AcctCompressBuffer(void* dst, u32* dstLen, const void* src, u32 srcLen, i32 level); // 0x1415825F0
u8 core_sub_check_1415e5100(u8 kind); // 0x1415E5100
u8* core_ssl_ctx_get_1415f51a0(); // 0x1415F51A0
void agent_subobj_init_141c3fcb0(void* sub); // 0x141C3FCB0
}

// 0x1402BE450 (real 0x1402BF050, 386B)
void core_send_compressed_acct_pkt(i32 chIdx, const void* src, u32 srcLen) {
    if (g_core_acct_channels[chIdx].enabled == 0) {
        return;
    }
    CoreAcctPkt pkt;
    AcctPacketInitHeader(&pkt);
    w97i_acct_guid_14022c600(reinterpret_cast<W97iGuid*>(pkt.guid));
    pkt.sessionId = g_core_acct_session_id;
    pkt.channelId = static_cast<u8>(chIdx);
    pkt.payloadSize = srcLen;

    if (srcLen != 0) {
        u32 compLen = compressBound_1403d3fd0(srcLen);
        void* heapBuf = nullptr;
        void* compBuf = nullptr;
        if (compLen > 0x1000u) {
            u32 hash = core_fnv1a(g_core_acct_file);
            heapBuf = w57a_AllocTagged(compLen, 3, g_core_acct_file, hash, 0x1B0, 0);
            compBuf = heapBuf;
        } else {
            compBuf = _alloca(compLen);
        }
        AcctCompressBuffer(compBuf, &compLen, src, srcLen, 1);
        HelperDsWriteBytes(&pkt.outStreamVtbl, compBuf, compLen);
        w57a_SMemFree(heapBuf, g_core_acct_file, 0x1BB);
    }

    auto flush = reinterpret_cast<void (*)(void*)>(pkt.outStreamVtbl[7]);
    flush(&pkt.outStreamVtbl);
    w97y_ev_post_1402bcd10(&pkt);
    w95n_fr_out_dtor_1402bda90(&pkt.outStreamVtbl);
}

// 0x14023A1E0 (real 0x14023ADE0, 320B)
void core_dispatch_loading_screen_resize(CoreLoadCtx* ctx, const void* srcBuf,
                                         const CoreResPair* widthPtr, const CoreResPair* heightPtr) {
    CoreOwnedBuf localCopy;
    CoreOwnedBuf* copied = load_buf_copy_14023a290(&localCopy, srcBuf);
    u32 packed = (widthPtr->width & 0xFFFFu) | ((heightPtr->width & 0xFFFFu) << 16);
    ctx->inner->packedSize = packed;

    CoreOwnedBuf jobBuf;
    load_buf_copy_14023a290(&jobBuf, copied);
    CoreClosureBox job;
    job.ptr = g_core_load_job_vtbl;
    job.extra = ctx->inner;
    CoreOwnedBuf jobTail;
    load_buf_copy_14023a290(&jobTail, &jobBuf);

    job.ptr = const_cast<char*>(g_core_load_file);
    if (jobBuf.cap >= 0) {
        w57a_SMemFree(jobBuf.ptr, g_core_load_free_tag, -6);
    }
    gx_dispatch_job_1414bbfd0(1, &job, 0, 0);
    core_release_closure(&job, g_core_load_free_tag, w57a_SMemFree);

    if (copied->cap >= 0) {
        w57a_SMemFree(copied->ptr, g_core_load_free_tag, -6);
        copied->ptr = nullptr;
    }
}

// 0x14026F670 (real 0x140270270, 264B)
void core_input_ctrl_set_binding(CoreInputCtrl* ctrl, const char* key, const char* val) {
    CoreBindMap* map = &ctrl->bindMap;
    if (val != nullptr) {
        CoreBindNode* existing = input_bind_find_14026ee10(map, key);
        if (existing != nullptr) {
            if (w93d_stricmp_14050f884(existing->valStr, val) != 0) {
                w57a_SMemFree(const_cast<char*>(existing->valStr), g_core_input_hdr_file, 0xB80);
                existing->valStr = w97ad_strdup_14020bcf0(val, 0, 0);
            }
            return;
        }
        u32 hash = sstr_hash_14020cbb0(key);
        CoreBindNode* node = input_bind_insert_14026e080(map, hash, 0, 0);
        node->keyHash = hash;
        if (node->keyStr != key) {
            sstr_free_slot_14020c960(const_cast<char**>(&node->keyStr), nullptr, 0);
            node->keyStr = w97ad_strdup_14020bcf0(key, 0, 0);
        }
        node->valStr = w97ad_strdup_14020bcf0(val, 0, 0);
        return;
    }

    CoreBindNode* node = input_bind_find_14026ee10(map, key);
    if (node != nullptr) {
        input_bind_unlink_140270cd0(map, node);
        map->vtbl[0](map, node);
    }
}

// 0x1402864B0 (real 0x1402870B0, 260B)
void core_shutdown_subsystems() {
    if (g_core_sub_initialized == 0) {
        if (ssl_bundle_loaded_14022a910(core_ssl_ctx_get_1415f51a0()) && !core_sub_check_1415e5100(6)) {
            core_sub_enable_140280270(0, 1);
            core_sub_enable_140280270(0, 2);
        }
        if ((g_core_sub_flags & 2u) != 0) {
            core_sub_toggle_140285f10(1, 2);
        } else if ((g_core_sub_flags & 4u) != 0) {
            core_sub_toggle_140285f10(2, 3);
        }
    }

    core_sub_reset_14027fcc0();
    db2_node_base_dtor_140270180(&g_core_sub_list);

    for (u32 i = 0; i < g_core_sub_list.count; ++i) {
        while ((g_core_sub_list.items[i].livePtr & 1u) == 0 && g_core_sub_list.items[i].livePtr != 0) {
            g_core_sub_list.cbVtbl[0]();
        }
    }
    ++g_core_sub_gen;
    g_core_sub_active = 0;
}

// 0x1402B2010 (real 0x1402B2C10, 248B)
CoreServiceClient* core_service_client_ctor(CoreServiceClient* self) {
    self->vtbl = g_core_svc_vtbl;
    self->stateFlags = 0;
    self->listSize = 0;
    self->listNext = &self->listNext;
    self->listPrev = &self->listNext;

    self->nameStr.data = self->nameStr.inlineBuf;
    self->nameStr.size = 0;
    self->nameStr.inlineBuf[0] = '\0';
    self->nameStr.cap = 0x8000000000000020ULL;

    self->counterA = 0;
    self->counterB = 0;
    w94i_ev_close_c_1404e1f30(&self->evCloseWord);
    self->protoVer = 4;
    agent_subobj_init_141c3fcb0(self->subObj);

    self->auxStr.data = self->auxStr.inlineBuf;
    self->auxStr.size = 0;
    self->auxStr.inlineBuf[0] = '\0';
    self->auxStr.cap = 0x8000000000000020ULL;
    self->timeoutVal = 0x3EA8F5C3ULL;
    return self;
}

// 0x1402CB4D0 (real 0x1402CC0D0, 233B)
bool core_friend_is_special_uuid(const CoreFriendRec* rec) {
    const char* src = rec->uuidCap >= 0x10 ? rec->uuid.heapPtr : rec->uuid.inlineBuf;
    char buf[0x64];
    core_strncpy_1405397a4(buf, sizeof(buf), src);
    buf[0x1A] = '0';
    buf[0x1B] = '0';
    buf[0x1C] = '0';
    buf[0x1D] = '0';
    for (u32 i = 0; i < 6; ++i) {
        if (core_strncmp_140539804(buf, g_core_friend_uuids[i], 0x24) == 0) {
            return true;
        }
    }
    return false;
}

// 0x1402B0D40 (real 0x1402B1940, 212B)
wchar_t* core_dup_wide_string(const wchar_t* src) {
    u64 len = 0;
    while (src[len] != L'\0') {
        ++len;
    }
    u64 bytes = ~0ULL;
    if (len <= static_cast<u64>(-2) && (len + 1) <= 0x7FFFFFFFFFFFFFFFULL) {
        bytes = (len + 1) * sizeof(wchar_t);
    } else {
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, g_core_wdup_expr);
    }
    auto* dst = static_cast<wchar_t*>(w57a_AllocTagged(bytes, 3, g_core_wdup_file, 0, 0x52, 0));
    w92_memmove_1404ffe30(dst, src, bytes);
    return dst;
}

// 0x1411E7750 (real 0x1411E8350, 208B)
i32 core_dxgi_acquire_interfaces(CoreDxgiObj** outMain, void** outSubA, void** outSubB) {
    CoreDxgiObj* mainObj = nullptr;
    void* subA = nullptr;
    void* subB = nullptr;
    if (g_core_dxgi_factory->vtbl->queryMain(g_core_dxgi_factory, g_core_dxgi_main_iid,
                                             reinterpret_cast<void**>(&mainObj)) < 0) {
        return 0;
    }
    if (mainObj->vtbl->querySub(mainObj, g_core_dxgi_sub_a, &subA) < 0) {
        mainObj->vtbl->release(mainObj);
        return 0;
    }
    if (mainObj->vtbl->querySub(mainObj, g_core_dxgi_sub_b, &subB) < 0) {
        static_cast<CoreDxgiObj*>(subA)->vtbl->release(subA);
        mainObj->vtbl->release(mainObj);
        return 0;
    }
    *outMain = mainObj;
    *outSubA = subA;
    *outSubB = subB;
    return 1;
}

// 0x140224370 (real 0x140224F70, 201B)
bool core_validate_enum_cvar(void* unused, const char* oldVal, const char* newVal, CoreCvar* cvar) {
    (void)unused;
    i32 parsed = core_atoi_140529e84(newVal);
    if (static_cast<u32>(parsed) <= 3u) {
        if (oldVal != nullptr && parsed != core_atoi_140529e84(oldVal) && cvar->writable != 0) {
            core_cvar_lock_1406cf3c0(cvar, 0);
            w96e_cvar_set_1406cee60(cvar, g_core_cvar_default, 0, 1, 0, 1);
            core_cvar_lock_1406cf3c0(cvar, 1);
        }
        return true;
    }
    w95k_con_log_1406cfa20(0, g_core_cvar_fmt_invalid, newVal);
    for (i32 i = 0; i <= 3; ++i) {
        w95k_con_log_1406cfa20(0, g_core_cvar_fmt_opt, i, core_cvar_opt_name_1411cf080(i));
    }
    return false;
}
