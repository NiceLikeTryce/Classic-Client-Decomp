#include "wow/core.h"

#include <windows.h>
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

struct CoreLogChannel {
    u64 vtblTagged;
    u8 pad8[0x20];
    u8 mutex[0x8];
    CoreLogVec vec;
};

struct CoreLogVtbl {
    void (*destroy)(void* self, u32 zero);
    void (*flush)(void* self);
};

struct CoreHttpCtx {
    u8 pad0[0x10];
    void* curlMulti;
    u8 pad18[0x20];
    char* hostBuf;
    u8 pad40[0x18];
    char* s58;
    u8 pad60[0x8];
    i64 cap68;
    u8 pad70[0x8];
    char* s78;
    u8 pad80[0x8];
    i64 cap88;
    u8 pad90[0x80];
    char* s110;
    u8 pad118[0x8];
    i64 cap120;
    u8 pad128[0x80];
    char* s1A8;
    u8 pad1B0[0x8];
    i64 cap1B8;
    u8 pad1C0[0x80];
    char* s240;
    u8 pad248[0x8];
    i64 cap250;
    u8 pad258[0x80];
    char* s2D8;
    u8 pad2E0[0x8];
    i64 cap2E8;
    u8 pad2F0[0x80];
    char* s370;
    u8 pad378[0x8];
    i64 cap380;
    u8 pad388[0x88];
    char* s410;
    u8 pad418[0x28];
    CoreLogChannel chanA;
    u8 pad490[0x10];
    CoreLogChannel chanB;
    u8 pad500[0x10];
};

struct CoreMimePart {
    CoreMimePart* next;
    const char* name;
    i32 nameLen;
    i32 pad14;
    const char* data;
    i32 dataLen;
    i32 pad24;
    const char* copyData;
    i32 copyLen;
    i32 pad34;
    const char* contentType;
    const char* headers;
    CoreMimePart* children;
    u32 flags;
    u32 pad54;
    const char* filename;
    const void* userArg;
    i64 dataLen64;
};

struct CoreListLink {
    CoreListLink* next;
    CoreListLink* prev;
};

struct CoreStateObj {
    u32 pad0;
    u32 flags;
    u8 pad8[0x10];
    u32 state;
    float posX;
    float posY;
    u8 pad24[0xC];
    i32 linkOff;
    u8 pad34[0xC];
    u64 headPtr;
};

struct CoreEventMsg {
    u64 type;
    u32 targetId;
    u32 zero0;
    float dx;
    float dy;
    u32 zero1;
    u32 param;
    u16 zero2;
};

struct CoreHidDevice {
    u8 pad0[0x28];
    u8* detailBuf;
    void* fileHandle;
    u64 pad38;
    u64 pad40;
    u8 hidCaps[0x8];
    u8 preparsed[0x1C];
    u8 extra[0x100];
    u8 pad16C[0xC];
    u8 nameBuf[0x100];
    u8 wideBuf[0x100];
};

struct CoreChunkReq {
    u8 pad0[0x10];
    u64 remaining;
    u8 typeByte;
    u8 pad19[7];
    u64 totalLen;
};

struct CoreChunkConn {
    u8 pad0[0x1F0];
    void* sock;
    u8 pad1F8[0x4D8];
    u32 state;
    u32 statusCode;
    u8 hdrByte0;
    u8 hdrByte1;
};

struct CoreChunkSession {
    u8 pad0[0x18];
    CoreChunkConn* conn;
    u8 pad20[0xD0];
    u64 expectedLen;
    u64 padF8;
    u64 transferred;
    u8 pad108[0xB0];
    CoreChunkReq* req;
    u8 pad1C0[0x544];
    i32 maxRead;
    u8 pad708[0x600];
    u8* ioBuf;
};

struct CoreNetConn {
    u8 pad0[0x8];
    u8 baseSub[0x40];
    u64 cbA;
    u8 pad50[0x20];
    u64 cbB;
    u8 pad78[0x30];
    CoreListLink listHead;
    u8 padB8[0x8];
    i64 handle;
    u8 padC8[0x18];
    void* refObj;
    u8 padE8[0x10];
    void* sockAddrA;
    u8 pad100[0x8];
    i32 sockKindA;
    u8 pad10C[0x1C];
    void* sockAddrB;
    u8 pad130[0x8];
    i32 sockKindB;
    u8 pad13C[0x5C];
    u8 mutexA[0x8];
    u8 pad1A0[0x30];
    u64 nodeLink[2];
    u8 pad1E0[0x8];
    u8 mutexB[0x8];
};

struct CoreLoadScreenCtx {
    void* texA[12];
    void* texB[12];
    void* handleTable[0x3B];
    u8 vertices[0xC0 * 8];
};

struct CoreRenderVtbl {
    void* pad0[2];
    void (*setTex)(void* self, u8 stage, u32 slot, void* tex, u8 flag);
    void* pad18[2];
    void (*setSampler)(void* self, u8 stage, u32 slot, void* smp);
    void* pad30[11];
    void (*setHandle)(void* self, void* h);
    void* pad90[21];
    void (*draw)(void* self, u32 prim, u32 count, u32 base, u8 flag);
    void* pad140[3];
    void* (*mapBuf)(void* self, u32 a, u32 b, u32 bytes);
    void (*unmapBuf)(void* self, u32 a, u32 b);
};

struct CoreCursorObj {
    u8 pad0[0xE38];
    u32 id;
    u32 padE3C;
    float x;
    float y;
};

void core_destroy_tagged_cb(u64* slot, void (*freeFn)(void*, const char*, i32)) {
    u64 val = *slot;
    void* target = ((val & 1ULL) != 0)
        ? reinterpret_cast<void*>(val & ~1ULL)
        : slot;
    if (target != nullptr) {
        auto* vt = *reinterpret_cast<CoreLogVtbl**>(target);
        vt->destroy(target, 0);
    }
    if ((val & 1ULL) != 0) {
        freeFn(reinterpret_cast<void*>(val & ~1ULL), nullptr, -6);
    }
    *slot = 1ULL;
}

} // namespace

extern "C" {
extern void* g_core_log_cb_fn;
extern const char g_core_log_path[];
extern const u8 g_core_utf8_len_table[];
extern const u32 g_core_utf8_bias_table[];
extern const i32 g_core_utf8_jump_dummy[];
extern CoreCursorObj* g_core_cursor_obj;
extern const char g_core_hid_path[];
extern const char g_core_net_sockaddr_path[];
extern const char g_core_net_list_path[];
extern void* g_core_net_mgr;
extern volatile LONG g_core_net_conn_count;
extern const i32 g_core_load_order[];
extern const i32 g_core_load_tex_idx[];
extern const i32 g_core_load_smp_idx[];
extern SYSTEMTIME g_core_crash_time;
extern char g_core_crash_path[];
extern i32 g_core_crash_guard;
extern HANDLE g_core_crash_file;
extern DWORD g_core_crash_written;
extern u32 g_core_crash_done;

void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void core_log_vec_reserve_1402aa200(CoreLogVec* vec, std::size_t cap); // 0x1402AA200
void bnl_cert_c_copy_14027d160(void* dst, void* src); // 0x14027DD60
void core_ev_set_1402117e0(void* ev, u32 val); // 0x1402117E0
void core_ev_destroy_140211380(void* ev); // 0x140211380
void core_log_swap_1402aa3b0(CoreLogVec* src, CoreLogVec* dst); // 0x1402AA3B0
void core_log_vec_clear_1402a9ab0(CoreLogVec* vec); // 0x1402A9AB0
u32 curl_multi_cleanup_1402d1dc0(void* multi); // 0x1402D29C0
void core_log_chan_fini_1402a4760(CoreLogChannel* chan); // 0x1402A4760
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line); // 0x14020ACE0
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void core_mime_noop_1402d5f90(void* p); // 0x1402D5F90
void* core_mime_alloc_part_1402d7630(void* ctx); // 0x1402D7630
i32 core_mime_add_child_1402d7740(void* parent, void* child); // 0x1402D7740
void* core_mime_add_field_1402d7060(void* part); // 0x1402D7060
i32 core_mime_set_name_1402d76d0(void* field, const char* name); // 0x1402D76D0
i32 core_mime_set_hdrs_1402d75b0(void* field, const char* hdrs, u32 zero); // 0x1402D75B0
i32 core_mime_set_type_1402d7820(void* field, const char* type); // 0x1402D7820
i32 core_mime_set_cb_1402d7210(void* field, i64 size, const void* readFn, u64 z, u64 z2, const void* arg); // 0x1402D7210
i32 core_mime_set_file_1402d7320(void* field); // 0x1402D7320
i32 core_mime_set_filename_1402d74e0(void* field, const char* name); // 0x1402D74E0
i32 core_mime_set_data_1402d7130(void* field, const char* data, i64 len); // 0x1402D7130
void core_mime_stdin_cb_14050ff1c(i32 fd); // 0x14050FF1C
u8 core_state_busy_140274a80(CoreStateObj* obj, u8 one); // 0x140274A80
void core_flag_set_14026f970(void* obj, u32 bit, u32 param); // 0x14026F970
void core_state_notify_140271540(CoreStateObj* obj, u32 param, u32 one1, u32 one2); // 0x140271540
void core_state_item_cb_140286df0(CoreStateObj* obj, u8 one, void* a, void* b, u8 zero); // 0x140286DF0
void core_state_push_ev_14026e950(CoreStateObj* obj, const CoreEventMsg* ev); // 0x14026E950
void core_coord_to_ui_1402297e0(float x, float y, float* outX, float* outY); // 0x1402297E0
void* core_focus_get_1412696f0(); // 0x1412696F0
u8 core_focus_valid_1412d6770(void* obj); // 0x1412D6770
void core_focus_reset_1410c6070(void* obj); // 0x1410C6070
void HidCloseReaderHandle(void* self); // 0x1402CACC0
u8 HidQueryDeviceInfo(void* self, void* devInfoSet, void* devInfoData, u32 flag, void* outInfo); // 0x1402CBE60
u8 HidFallbackInitDevice(void* self); // 0x1402CC070
void core_chunk_log_1402e3f60(CoreChunkSession* s, const char* fmt, ...); // 0x1402E3F60
void core_chunk_set_total_1402f3310(CoreChunkSession* s, u64 total); // 0x1402F3310
void core_chunk_set_done_1402f3300(CoreChunkSession* s, u64 done); // 0x1402F3300
i32 core_chunk_read_1402e40d0(CoreChunkSession* s, void* sock, void* buf, i64 maxBytes, u64* outGot); // 0x1402E40D0
i32 core_chunk_write_1402e3d10(CoreChunkSession* s, u32 one, void* buf, u64 len); // 0x1402E3D10
void core_chunk_trace_1402e3d30(CoreChunkSession* s, u32 kind, void* buf, u64 len); // 0x1402E3D30
void HelperNetMgrUnregister(void* mgr, void* conn); // 0x140257520
void guard_check_icall_nop_1401fe520(void* mgr, void* conn); // 0x1401FF120
void HelperNetCloseHandle(void* conn, i64 handle); // 0x140250750
i64 w92_mutex_destroy_1404e1f50(void* lock); // 0x1404E1F50
void core_net_base_dtor_14024f5f0(void* baseSub); // 0x14024F5F0
u8 core_load_needs_init_140248740(CoreLoadScreenCtx* ctx); // 0x140248740
void core_load_init_140246e10(CoreLoadScreenCtx* ctx); // 0x140246E10
void* core_load_get_tex_1414c46c0(void* raw); // 0x1414C46C0
void core_get_local_time_1411cdfc0(SYSTEMTIME* out); // 0x1411CDFC0
u32 w92b_get_pid_140212060(); // 0x140212060
void core_fmt_path_1402012e0(char* dst, const char* fmt, ...); // 0x1402012E0
void core_copy_wide_140201600(char* dst, u32 cap, const char* src); // 0x140201600
void _Init_thread_header(i32* flag); // 0x1404FEC3C
void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void* (__stdcall *g_core_setup_alloc)(std::size_t);
extern void (__stdcall *g_core_setup_free)(void*);
extern void* (__stdcall *g_core_hid_get_caps)(void*);
extern i32 (__stdcall *g_core_hid_get_preparsed)(void*, void*, void*, u32, void*);
extern i32 (__stdcall *g_core_hid_get_desc)(void*, void*, void*, void*, u32);
extern u8 (__stdcall *g_core_hid_get_mfg)(void*, void*, u32);
extern u8 (__stdcall *g_core_hid_get_prod)(void*, void*, u32);
extern i32 (__stdcall *g_core_hid_open_attr)(void*, void*);
extern i32 (__stdcall *g_core_hid_get_attr)(void*, void*);
extern i32 (__stdcall *g_core_hid_parse)(void*, void*);
}

// 0x1402A3CC0 (real 0x1402A48C0, 891B)
void core_http_ctx_destroy(CoreHttpCtx* ctx) {
    CoreSmallStr empty = {};
    empty.data = empty.inlineBuf;
    empty.cap = static_cast<i64>(0x800000000000000FULL);
    empty.inlineBuf[0] = '\0';

    CoreLogSlot slot = {};
    slot.fn = &g_core_log_cb_fn;

    tact_mutex_lock_1404e0d10(ctx->chanB.mutex);
    u64 cap = ctx->chanB.vec.cap & 0x7FFFFFFFFFFFFFFFULL;
    if (ctx->chanB.vec.count == cap) {
        core_log_vec_reserve_1402aa200(&ctx->chanB.vec, cap + 1);
    }
    CoreLogSlot* dst = &ctx->chanB.vec.data[ctx->chanB.vec.count];
    if (dst != nullptr) {
        *dst = slot;
        bnl_cert_c_copy_14027d160(&dst->str, &empty);
    }
    ++ctx->chanB.vec.count;
    tact_mutex_unlock_1404e0d40(ctx->chanB.mutex);

    u64 tag = ctx->chanB.vtblTagged;
    void* target = ((tag & 1ULL) != 0)
        ? reinterpret_cast<void*>(tag & ~1ULL)
        : &ctx->chanB;
    (*reinterpret_cast<CoreLogVtbl**>(target))->flush(target);

    core_ev_set_1402117e0(ctx->pad500, 0xFFFFFFFFu);

    tact_mutex_lock_1404e0d10(ctx->chanA.mutex);
    CoreLogVec local = {};
    core_log_swap_1402aa3b0(&ctx->chanA.vec, &local);
    tact_mutex_unlock_1404e0d40(ctx->chanA.mutex);

    using ItemCb = void (*)(void*, CoreLogSlot*);
    for (u64 i = 0; i < local.count; ++i) {
        CoreLogSlot* cur = &local.data[i];
        if (cur->fn == &g_core_log_cb_fn) {
            reinterpret_cast<ItemCb>(cur->fn)(reinterpret_cast<u8*>(ctx) + cur->offset, cur);
        }
    }
    core_log_vec_clear_1402a9ab0(&local);

    curl_multi_cleanup_1402d1dc0(ctx->curlMulti);
    ctx->curlMulti = nullptr;
    if (empty.cap >= 0) {
        w57a_SMemFree(empty.data, g_core_log_path, -6);
    }
    core_ev_destroy_140211380(ctx->pad500);
    core_log_chan_fini_1402a4760(&ctx->chanB);
    core_log_chan_fini_1402a4760(&ctx->chanA);

    w57a_SMemFree(ctx->s410, g_core_log_path, -6);
    if (ctx->cap380 >= 0) { w57a_SMemFree(ctx->s370, g_core_log_path, -6); ctx->s370 = nullptr; }
    if (ctx->cap2E8 >= 0) { w57a_SMemFree(ctx->s2D8, g_core_log_path, -6); ctx->s2D8 = nullptr; }
    if (ctx->cap250 >= 0) { w57a_SMemFree(ctx->s240, g_core_log_path, -6); ctx->s240 = nullptr; }
    if (ctx->cap1B8 >= 0) { w57a_SMemFree(ctx->s1A8, g_core_log_path, -6); ctx->s1A8 = nullptr; }
    if (ctx->cap120 >= 0) { w57a_SMemFree(ctx->s110, g_core_log_path, -6); ctx->s110 = nullptr; }
    if (ctx->cap88 >= 0) { w57a_SMemFree(ctx->s78, g_core_log_path, -6); ctx->s78 = nullptr; }
    if (ctx->cap68 >= 0) { w57a_SMemFree(ctx->s58, g_core_log_path, -6); ctx->s58 = nullptr; }
    w57a_SMemFree(ctx->hostBuf, g_core_log_path, -6);
}

// 0x1402CD070 (real 0x1402CDC70, 873B)
i32 core_mime_build_form(void* mimeCtx, void* parentPart, CoreMimePart* part, const void* readFn) {
    core_mime_noop_1402d5f90(parentPart);
    if (part == nullptr) {
        return 0;
    }
    void* root = core_mime_alloc_part_1402d7630(mimeCtx);
    if (root == nullptr) {
        return 0x1B;
    }
    i32 err = core_mime_add_child_1402d7740(parentPart, root);
    if (err != 0) {
        core_mime_noop_1402d5f90(parentPart);
        return err;
    }

    auto setDupName = [&](void* field, const char* name, i32 len) -> i32 {
        if (name != nullptr && len != 0) {
            char* tmp = static_cast<char*>(g_core_setup_alloc(static_cast<std::size_t>(len) + 1));
            if (tmp == nullptr) {
                return -1;
            }
            w92_memmove_1404ffe30(tmp, name, static_cast<std::size_t>(len));
            tmp[len] = '\0';
            i32 r = core_mime_set_name_1402d76d0(field, tmp);
            g_core_setup_free(tmp);
            return r;
        }
        return core_mime_set_name_1402d76d0(field, name);
    };

    for (CoreMimePart* cur = part; cur != nullptr && err == 0; cur = cur->next) {
        void* container = root;
        if (cur->children != nullptr) {
            void* sub = core_mime_add_field_1402d7060(root);
            if (sub == nullptr) return 0x1B;
            err = setDupName(sub, cur->name, cur->nameLen);
            if (err == 0) {
                container = core_mime_alloc_part_1402d7630(mimeCtx);
                if (container == nullptr) return 0x1B;
                err = core_mime_add_child_1402d7740(sub, container);
            }
        }
        for (CoreMimePart* f = cur; f != nullptr && err == 0; f = f->children) {
            void* field = core_mime_add_field_1402d7060(container);
            if (field == nullptr) return 0x1B;
            err = core_mime_set_hdrs_1402d75b0(field, f->headers, 0);
            if (err != 0) break;
            if (f->contentType != nullptr) {
                err = core_mime_set_type_1402d7820(field, f->contentType);
                if (err != 0) break;
            }
            if (cur->children == nullptr) {
                err = setDupName(field, cur->name, cur->nameLen);
                if (err != 0) break;
            }
            i64 dataLen = ((cur->flags & 0x80u) != 0) ? cur->dataLen64 : static_cast<i64>(cur->dataLen);
            if (dataLen == 0) dataLen = -1;
            if ((cur->flags & 3u) != 0) {
                if (f->data != nullptr && f->data[0] == '-' && f->data[1] == '\0') {
                    core_mime_stdin_cb_14050ff1c(0);
                    err = core_mime_set_cb_1402d7210(field, -1, readFn, 0, 0, nullptr);
                } else {
                    err = core_mime_set_file_1402d7320(field);
                }
                if (err == 0 && (cur->flags & 2u) != 0) {
                    err = core_mime_set_filename_1402d74e0(field, nullptr);
                }
            } else if ((cur->flags & 0x10u) != 0) {
                i64 clen = (cur->copyLen != 0) ? static_cast<i64>(cur->copyLen) : -1;
                err = core_mime_set_data_1402d7130(field, cur->copyData, clen);
            } else if ((cur->flags & 0x40u) != 0) {
                err = core_mime_set_cb_1402d7210(field, dataLen, readFn, 0, 0, cur->userArg);
            } else {
                err = core_mime_set_data_1402d7130(field, cur->data, dataLen);
            }
            if (err == 0 && cur->filename != nullptr && (cur->children != nullptr || (cur->flags & 0x51u) != 0)) {
                err = core_mime_set_filename_1402d74e0(field, cur->filename);
            }
        }
    }
    if (err != 0) {
        core_mime_noop_1402d5f90(parentPart);
    }
    return err;
}

// 0x14020B500 (real 0x14020C100, 823B)
i32 core_utf8_decode_upper(const u8** cursor, u32* outRaw, u32* outUpper) {
    *outRaw = 0;
    *outUpper = 0;
    u32 lead = **cursor;
    u32 len = g_core_utf8_len_table[lead];
    if (len >= 1 && len <= 6) {
        for (u32 i = 0; i < len; ++i) {
            *outRaw += **cursor;
            ++(*cursor);
            if (i + 1 < len) {
                if (**cursor == 0) {
                    return 0;
                }
                *outRaw <<= 6;
            }
        }
    }
    *outRaw -= g_core_utf8_bias_table[len];
    if (*outRaw > 0xFFFFu) {
        *outRaw = 0xFFFDu;
    }
    u32 ch = *outRaw;
    if (len == 1) {
        if (ch - 0x61u <= 0x19u) {
            ch -= 0x20u;
        }
    } else if (len == 2) {
        if (ch - 0xE0u <= 0x1Eu) {
            ch -= 0x20u;
        } else if (ch == 0xFFu) {
            ch = 0x178u;
        } else if (ch == 0x153u) {
            ch = 0x152u;
        } else if (ch == 0x451u) {
            ch = 0x401u;
        } else if (ch - 0x430u <= 0x1Fu) {
            ch -= 0x20u;
        }
    }
    *outUpper = ch;
    return static_cast<i32>(len);
}

// 0x14026B370 (real 0x14026BF70, 734B)
u8 core_state_handle_event(CoreStateObj* obj, u32 param) {
    if (core_state_busy_140274a80(obj, 1) != 0) {
        return 0;
    }
    u32 prevState = obj->state;
    u32 mode = obj->flags & 3u;
    obj->state = 0;
    if (prevState == 0) {
        return 0;
    }

    auto notifyFocus = [&]() {
        u32 fl = obj->flags;
        u32 active = (fl & 1u) | (obj->state == 1 ? 1u : 0u);
        if (active != 0 && (fl & 2u) != 0) {
            void* foc = core_focus_get_1412696f0();
            if (foc != nullptr && core_focus_valid_1412d6770(foc) != 0) {
                core_focus_reset_1410c6070(foc);
            }
        }
        core_state_notify_140271540(obj, param, 1, 1);
    };

    switch (prevState) {
    case 1:
        core_flag_set_14026f970(obj, 1, param);
        notifyFocus();
        break;
    case 2:
        core_flag_set_14026f970(obj, 2, param);
        notifyFocus();
        break;
    case 3:
        core_flag_set_14026f970(obj, 2, param);
        notifyFocus();
        core_flag_set_14026f970(obj, 1, param);
        notifyFocus();
        break;
    case 4:
        core_flag_set_14026f970(obj, 1, param);
        notifyFocus();
        {
            u64 cur = obj->headPtr;
            while (cur != 0 && (cur & 1ULL) == 0) {
                u64 next = *reinterpret_cast<const u64*>(cur + obj->linkOff + 8);
                void* argA = *reinterpret_cast<void**>(cur + 0x30);
                void* argB = *reinterpret_cast<void**>(cur + 0x38);
                core_state_item_cb_140286df0(obj, 1, argA, argB, 0);
                cur = next;
            }
        }
        break;
    default:
        return 0;
    }

    if (mode == 0 && g_core_cursor_obj != nullptr) {
        float x0 = 0.0f, y0 = 0.0f;
        float x1 = 0.0f, y1 = 0.0f;
        core_coord_to_ui_1402297e0(obj->posX, obj->posY, &x0, &y0);
        core_coord_to_ui_1402297e0(g_core_cursor_obj->x, g_core_cursor_obj->y, &x1, &y1);
        CoreEventMsg ev = {};
        ev.type = 1;
        ev.targetId = g_core_cursor_obj->id;
        ev.dx = x1 - x0;
        ev.dy = y1 - y0;
        ev.param = param;
        core_state_push_ev_14026e950(obj, &ev);
    }
    return 1;
}

// 0x1402CAF60 (real 0x1402CBB60, 642B)
u8 core_hid_open_device(CoreHidDevice* dev, void* infoSet, u8* devInfoData, u32 devIndex) {
    u8 devIface[0x20] = {};
    u32 detailSize = 0;
    g_core_hid_get_caps(&devIface);
    *reinterpret_cast<u32*>(devIface) = 0x20;
    if (g_core_hid_get_preparsed(infoSet, devInfoData, devIface, devIndex, devIface) == 0) {
        return 0;
    }
    g_core_hid_get_desc(infoSet, devIface, nullptr, nullptr, 0);
    if (detailSize == 0) {
        return 0;
    }
    u32 h = 0x811C9DC5u;
    const unsigned char* s = reinterpret_cast<const unsigned char*>(g_core_hid_path);
    while (*s != 0) {
        h ^= *s++;
        h *= 0x01000193u;
    }
    u8* buf = static_cast<u8*>(blz_alloc_tagged_14020a0e0(detailSize, 1, g_core_hid_path, h, 0x138));
    if (dev->detailBuf != nullptr) {
        blz_free_sized_14020a260(dev->detailBuf, 8);
    }
    dev->detailBuf = buf;
    *reinterpret_cast<u32*>(buf) = 8;
    if (g_core_hid_get_desc(infoSet, devIface, dev->detailBuf, nullptr, detailSize) == 0) {
        return 0;
    }
    if (HidQueryDeviceInfo(dev, infoSet, devInfoData, 1, dev->extra) == 0) {
        return 0;
    }
    if (dev->fileHandle != nullptr) {
        HidCloseReaderHandle(dev);
    }
    HANDLE fh = CreateFileW(
        reinterpret_cast<LPCWSTR>(dev->detailBuf + 4),
        0,
        FILE_SHARE_READ | FILE_SHARE_WRITE,
        nullptr,
        OPEN_EXISTING,
        0,
        nullptr);
    dev->fileHandle = fh;
    if (fh == INVALID_HANDLE_VALUE) {
        GetLastError();
        return 0;
    }
    dev->pad38 = 0;
    dev->pad40 = 0;
    if (g_core_hid_get_mfg(fh, dev->hidCaps, 0) == 0) {
        return HidFallbackInitDevice(dev) != 0 ? 1u : 0u;
    }
    *reinterpret_cast<u32*>(dev->preparsed) = 0x1C;
    if (g_core_hid_get_prod(dev->fileHandle, dev->preparsed, 0) == 0) {
        return HidFallbackInitDevice(dev) != 0 ? 1u : 0u;
    }
    if (g_core_hid_open_attr(dev->hidCaps, dev->preparsed + 0x1C) == 0) {
        return HidFallbackInitDevice(dev) != 0 ? 1u : 0u;
    }
    if (g_core_hid_get_attr(dev->fileHandle, dev->nameBuf) == 0) {
        return HidFallbackInitDevice(dev) != 0 ? 1u : 0u;
    }
    g_core_hid_parse(dev->fileHandle, dev->wideBuf);
    HidCloseReaderHandle(dev);
    return 1;
}

// 0x1402FF3A0 (real 0x1402FFFA0, 635B)
i32 core_chunk_read_step(CoreChunkSession* session, u8* outDone) {
    CoreChunkConn* conn = session->conn;
    CoreChunkReq* req = session->req;
    u8* buf = session->ioBuf;
    void* sock = conn->sock;
    i32 err = 0;

    if (conn->state == 3 || conn->state == 5) {
        u8 kind = req->typeByte & 0xF0u;
        if (kind == 0x30u) {
            conn->state = 6;
            core_chunk_log_1402e3f60(session, "chunk data len=%llu", req->totalLen);
            core_chunk_set_total_1402f3310(session, req->totalLen);
            session->transferred = 0;
            session->expectedLen = req->totalLen;
            req->remaining = req->totalLen;
        } else if (kind == 0x90u) {
            conn->state = 4;
            conn = session->conn;
            u8 hdr[4] = {};
            u64 got = 0;
            err = core_chunk_read_1402e40d0(session, conn->sock, hdr, 3, &got);
            if (err == 0) {
                core_chunk_trace_1402e3d30(session, 1, hdr, got);
                if (got < 3 || hdr[0] != conn->hdrByte1 || hdr[1] != conn->hdrByte0 || hdr[2] != 0) {
                    return 8;
                }
                session->conn->state = 0;
                session->conn->statusCode = 5;
            }
            return err;
        } else if (kind == 0xE0u) {
            core_chunk_log_1402e3f60(session, "chunk trailer");
            *outDone = 1;
            return 0;
        } else {
            return 8;
        }
    } else if (conn->state == 4) {
        u8 hdr[4] = {};
        u64 got = 0;
        err = core_chunk_read_1402e40d0(session, sock, hdr, 3, &got);
        if (err == 0) {
            core_chunk_trace_1402e3d30(session, 1, hdr, got);
            if (got < 3 || hdr[0] != conn->hdrByte1 || hdr[1] != conn->hdrByte0 || hdr[2] != 0) {
                return 8;
            }
            session->conn->state = 0;
            session->conn->statusCode = 5;
        }
        return err;
    } else if (conn->state != 6) {
        return 8;
    }

    i64 want = static_cast<i64>(session->maxRead);
    if (req->remaining <= static_cast<u64>(want)) {
        want = static_cast<i64>(req->remaining);
    }
    u64 got = 0;
    err = core_chunk_read_1402e40d0(session, sock, buf, want, &got);
    if (err != 0) {
        if (err == 0x51) {
            core_chunk_log_1402e3f60(session, "chunk read again");
        }
        return err;
    }
    if (got == 0) {
        core_chunk_log_1402e3f60(session, "chunk eof");
        return 0x12;
    }
    core_chunk_trace_1402e3d30(session, 3, buf, got);
    req->remaining -= got;
    session->transferred += got;
    core_chunk_set_done_1402f3300(session, session->transferred);
    err = core_chunk_write_1402e3d10(session, 1, buf, got);
    if (err == 0 && req->remaining == 0) {
        session->conn->state = 0;
        session->conn->statusCode = 5;
    }
    return err;
}

// 0x14024E760 (real 0x14024F360, 633B)
void core_net_conn_destroy(CoreNetConn* conn) {
    InterlockedDecrement(&g_core_net_conn_count);
    if (conn->refObj != nullptr) {
        auto* rc = reinterpret_cast<volatile LONG*>(static_cast<u8*>(conn->refObj) + 0x10);
        if (InterlockedDecrement(rc) == 0) {
            (*reinterpret_cast<CoreLogVtbl**>(conn->refObj))->destroy(conn->refObj, 1);
        }
    }
    if (g_core_net_mgr != nullptr) {
        HelperNetMgrUnregister(g_core_net_mgr, conn);
        guard_check_icall_nop_1401fe520(g_core_net_mgr, conn);
    }
    if (conn->handle >= 0) {
        HelperNetCloseHandle(conn, conn->handle);
        conn->handle = -1;
    }
    while (conn->listHead.next != &conn->listHead) {
        CoreListLink* node = conn->listHead.next;
        if (node->next != nullptr) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
        }
        node->prev = nullptr;
        node->next = nullptr;
        w57a_SMemFree(node, g_core_net_list_path, 0x55);
    }
    w92_mutex_destroy_1404e1f50(conn->mutexB);
    if (conn->nodeLink[0] != 0) {
        auto* nextNode = reinterpret_cast<u64*>(conn->nodeLink[0]);
        u64 prevVal = conn->nodeLink[1];
        u64* prevLink = ((prevVal & 1ULL) == 0 && prevVal != 0)
            ? reinterpret_cast<u64*>(prevVal + (static_cast<i64>(reinterpret_cast<std::uintptr_t>(conn->nodeLink)) - static_cast<i64>(nextNode[1])))
            : reinterpret_cast<u64*>(prevVal & ~1ULL);
        *prevLink = conn->nodeLink[0];
        nextNode[1] = prevVal;
        conn->nodeLink[0] = 0;
        conn->nodeLink[1] = 0;
    }
    w92_mutex_destroy_1404e1f50(conn->mutexA);
    if (conn->sockKindB == 3 && conn->sockAddrB != nullptr) {
        w57a_SMemFree(conn->sockAddrB, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 0x25);
    }
    conn->sockAddrB = nullptr;
    conn->sockKindB = 0;
    if (conn->sockKindA == 3 && conn->sockAddrA != nullptr) {
        w57a_SMemFree(conn->sockAddrA, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 0x25);
    }
    conn->sockAddrA = nullptr;
    conn->sockKindA = 0;

    CoreListLink* cur = conn->listHead.next;
    while (cur != &conn->listHead) {
        CoreListLink* next = cur->next;
        cur->prev = nullptr;
        cur->next = nullptr;
        cur = next;
    }
    conn->listHead.prev = nullptr;
    conn->listHead.next = nullptr;

    core_destroy_tagged_cb(&conn->cbB, w57a_SMemFree);
    core_destroy_tagged_cb(&conn->cbA, w57a_SMemFree);
    core_net_base_dtor_14024f5f0(conn->baseSub);
}

// 0x140247290 (real 0x140247E90, 588B)
void core_load_screen_render(CoreLoadScreenCtx* ctx, void* renderer) {
    if (core_load_needs_init_140248740(ctx) != 0) {
        core_load_init_140246e10(ctx);
    }
    auto* rvt = *reinterpret_cast<CoreRenderVtbl**>(renderer);
    void* curHandle = nullptr;
    i32 curTex[2] = { -1, -1 };
    i32 curSmp[2] = { -1, -1 };

    for (i32 p = 0; g_core_load_order[p] >= 0; ++p) {
        i32 idx = g_core_load_order[p];
        void* h = ctx->handleTable[idx];
        if (curHandle != h) {
            rvt->setHandle(renderer, h);
            curHandle = h;
        }
        void* dst = rvt->mapBuf(renderer, 0, 0, 0xC0);
        const u8* src = ctx->vertices + static_cast<u64>(idx) * 0xC0u;
        w92_memmove_1404ffe30(dst, src, 0xC0);
        rvt->unmapBuf(renderer, 0, 0);

        for (i32 s = 0; s < 2; ++s) {
            i32 tIdx = g_core_load_tex_idx[idx * 2 + s];
            if (curTex[s] != tIdx && tIdx != -1) {
                void* tex = core_load_get_tex_1414c46c0(ctx->texA[tIdx]);
                rvt->setTex(renderer, 2, static_cast<u32>(s), tex, 0);
                curTex[s] = tIdx;
            }
        }
        for (i32 s = 0; s < 2; ++s) {
            i32 mIdx = g_core_load_smp_idx[idx * 2 + s];
            if (curSmp[s] != mIdx && mIdx != -1) {
                rvt->setSampler(renderer, 2, static_cast<u32>(s), ctx->texB[mIdx]);
                curSmp[s] = mIdx;
            }
        }
        rvt->draw(renderer, 4, 1, 0, 0);
    }
}

// 0x140201010 (real 0x140201C10, 563B)
void core_write_crash_log(const char* hdrText, u32 hdrLen, const char* bodyText, u32 bodyLen) {
    core_get_local_time_1411cdfc0(&g_core_crash_time);
    u32 pid = w92b_get_pid_140212060();
    char fileName[256] = {};
    core_fmt_path_1402012e0(
        fileName,
        "%04d-%02d-%02d %02d.%02d.%02d %s - %d.%s",
        static_cast<i32>(g_core_crash_time.wYear),
        static_cast<i32>(g_core_crash_time.wMonth),
        static_cast<i32>(g_core_crash_time.wDay),
        static_cast<i32>(g_core_crash_time.wHour),
        static_cast<i32>(g_core_crash_time.wMinute),
        static_cast<i32>(g_core_crash_time.wSecond),
        "exception-failed",
        static_cast<i32>(pid),
        "txt");
    core_copy_wide_140201600(g_core_crash_path, 0x208, fileName);

    if (g_core_crash_guard > 0) {
        _Init_thread_header(&g_core_crash_guard);
        if (g_core_crash_guard == -1) {
            g_core_crash_file = CreateFileW(
                reinterpret_cast<LPCWSTR>(g_core_crash_path),
                GENERIC_WRITE,
                FILE_SHARE_READ | FILE_SHARE_WRITE,
                nullptr,
                CREATE_ALWAYS,
                FILE_ATTRIBUTE_NORMAL,
                nullptr);
            _Init_thread_footer(&g_core_crash_guard);
        }
    }

    if (g_core_crash_file != INVALID_HANDLE_VALUE) {
        WriteFile(g_core_crash_file, "==============================================================================\r\n", 0x18, &g_core_crash_written, nullptr);
        WriteFile(g_core_crash_file, "Crash log\r\n", 0x15, &g_core_crash_written, nullptr);
        WriteFile(g_core_crash_file, hdrText, hdrLen, &g_core_crash_written, nullptr);
        WriteFile(g_core_crash_file, "\r\n", 2, &g_core_crash_written, nullptr);
        WriteFile(g_core_crash_file, bodyText, bodyLen, &g_core_crash_written, nullptr);
        CloseHandle(g_core_crash_file);
    }
    g_core_crash_done = 1;
}
