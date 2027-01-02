#include "wow/core.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <malloc.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct OsTcpManager;

namespace {

struct CoreSmallStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct CoreHashSlot {
    u64 key;
    u64 value;
};
static_assert(sizeof(CoreHashSlot) == 0x10, "CoreHashSlot size");

struct CoreHashTable {
    u8 pad0[0x10];
    void* validator;
    u8 pad18[0x18];
    u64 bucketCount;
    CoreHashSlot* buckets;
    u8 pad40[8];
    u64 tombstoneFlag;
};

struct CoreHashInsertReq {
    u8 pad0[0x18];
    const u64* keyPtr;
};

struct CoreTaggedFn {
    u64 tagged;
};

struct CoreFnInfo {
    u64 size;
    u64 align;
    u8 isTrivial;
};

struct CoreFnVtbl {
    void (*destroy)(void* self, u32 zero);
    void* pad8;
    void (*getInfo)(void* self, CoreFnInfo* out);
    void (*cloneInto)(void* self, void* dst);
};

struct CoreComObjVtbl {
    i32 (*queryInterface)(void* self, const void* iid, void** out);
    void* pad8;
    void (*release)(void* self);
    void* pad18[3];
    i32 (*getEndpoint)(void* self, u32 idx, void** out);
};

struct CoreAssertCtx {
    u8 pad0[0x10];
    u32 status;
    u8 pad14[0x14];
    u32 mode;
    u32 pad2C;
    const char* msg;
    const char* file;
    u64 line;
};

struct CoreThreadPool {
    volatile LONG refCount;
    u32 targetCount;
    u32 activeCount;
    u32 padC;
    void** handles;
    u8 pad18[0xA88];
    void* altEntry;
};

struct CoreVec3 {
    float x;
    float y;
    float z;
};

struct CoreVec3Array {
    u8 pad0[8];
    u32 capacity;
    u32 count;
    u32 growStep;
    u32 pad14;
    CoreVec3* data;
};

struct CoreHidStr {
    char buf[16];
    u64 size;
    u64 cap;
};

struct CoreHidDevice {
    u8 pad0[0x118];
    CoreHidStr instanceId;
};

static inline u64 core_murmur_mix64(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

extern "C" {
extern void* g_core_global_pool;
extern u8 g_core_global_pool_arr[256];
extern u32 g_core_pool_init_count;
extern u32* g_core_pool_init_arr;
extern void* g_core_pool_ctx;
extern u32 g_core_pool_active_count;
extern const char g_core_pool_file[];
extern void* g_core_audio_enum;
extern u8 g_core_audio_init_done;
extern const u8 g_core_audio_iid_a[];
extern const u8 g_core_audio_iid_b[];
extern const u8 g_core_audio_iid_c[];
extern u8 g_core_audio_flag_a;
extern u32 g_core_audio_val_a;
extern u8 g_core_audio_flag_b;
extern u8 g_core_load_mgr;
extern u8 g_core_load_state;
extern i32* g_core_load_ref;
extern u64 g_core_load_clear_a;
extern void* g_core_thread_fn_a;
extern void* g_core_thread_fn_b;
extern const char* g_core_thread_err_name;
extern const char g_core_str_free_tag[];
extern i32 (__stdcall *g_core_reg_open)(HKEY, const char*, u32, u32, HKEY*);
extern i32 (__stdcall *g_core_reg_query)(HKEY, const char*, u32*, u32*, u8*, u32*);
extern i32 (__stdcall *g_core_reg_close)(HKEY);

void core_dxgi_notify_1411e5ec0(u32 a, u32 b, u32 c, u32 d); // 0x1411E5EC0
void* core_hid_mgr_get_1411e5b00(); // 0x1411E5B00
void core_hid_event_1411e52e0(void* mgr, u32 code, u32 a, u32 b); // 0x1411E52E0
i32 os_utf8_to_wide_len_140205d70(const char* src, i32 maxLen, i32 flags); // 0x140205D70
i32 os_utf8_to_wide_140205b50(wchar_t* dst, i32 dstLen, const char* src, i32 maxLen, void* a, void* b); // 0x140205B50
i32 os_utf16_to_utf8_140205800(char* dst, u32 dstCap, const wchar_t* src, u32 srcLen, u32* outLen, void* unused); // 0x140205800
void core_pool_init_table_140253440(void* tbl, u32 count); // 0x140253440
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
void core_pool_pre_init_140255450(); // 0x140255450
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void* core_pool_ctor_140256a80(void* mem, u32 count, const void* argA, const void* argB); // 0x140256A80
void core_pool_start_140257ea0(void* pool, u8 flag); // 0x140257EA0
void core_pool_sync_1402578f0(void* pool); // 0x1402578F0
void core_hash_rehash_insert_1402a3990(void* map, void* out, const u64* key, const void* val); // 0x1402A3990
i32 core_hash_validate_1402d2770(void* validator, u64 key); // 0x1402D2770
void core_hash_notify_1402a56d0(CoreHashTable* tbl, const void* val, u32 a, u32 b); // 0x1402A56D0
void pb_str_reserve_1401feb10(PbSmallStr* s, u64 cap); // 0x1401FEB10
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void core_str_trim_1401ffe80(CoreSmallStr* out, const CoreSmallStr* src); // 0x1401FFE80
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w49b_FnClear(void* fn); // 0x140217650
void core_assert_init_1402013e0(CoreAssertCtx* ctx, u32 zero, u32 one); // 0x1402013E0
i32 core_snprintf_1402013a0(char* out, u32 cap, const char* fmt, ...); // 0x1402013A0
void core_assert_fmt_1404dcf20(char* out, u32 cap, const char* fmt, void* args); // 0x1404DCF20
void core_assert_emit_140202d60(i32 code, const char* file, i32 line, const char* msg,
                                u8 flag, i32 level, CoreAssertCtx* ctx); // 0x140202D60
void w90c_stream_write_1411cbe00(void* stream, const char* data, std::size_t len, void* tag); // 0x1411CBE00
void core_load_reset_140248700(void* mgr); // 0x140248700
void anim_cb_unreg_a_1403e8e00(void* fn, u32 zero); // 0x1403E8E00
void anim_cb_unreg_b_1403e8e20(void* fn, u32 zero); // 0x1403E8E20
void core_load_unreg_c_1414eec50(void* fn, u32 zero); // 0x1414EEC50
void anim_hit_tail_dtor_1414f1860(void* tail); // 0x1414F1860
void w97k_go_dbg_end2_140232cd0(); // 0x1402338D0
void guard_check_icall_nop_1401fe520(); // 0x1401FF120
i32 effect_lock_release_14024f090(void* lockPtr, u8 a, u8 b, i32 c); // 0x14024F090
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void* os_thread_create_140212420(void* entry, void* param, u32* outId, u32 flags, void* sec, u32 stack); // 0x140212420
void core_thread_vec_grow_1411dd9a0(void* vec, u32 one, u32 hint); // 0x1411DD9A0
void OsTcpManagerDtor(OsTcpManager* mgr); // 0x1411D4FE0
void sock_log_err_1411dc1c0(const char* fmt, const char* msg); // 0x1411DC1C0
void core_vec3_reserve_1411f1cb0(CoreVec3Array* arr, u32 newCap); // 0x1411F1CB0
i32 core_str_upper_copy_1405397a4(char* dst, u32 cap, const char* src); // 0x1405397A4
i32 core_str_nicmp_140539804(const char* a, const char* b, std::size_t len); // 0x140539804
i32 core_reg_get_path_14020fbd0(void* ctx, u32 flags, char* out, u32 cap); // 0x14020FBD0
void core_reg_log_err_14020fca0(i32 err); // 0x14020FCA0
}

// 0x1402A0F20 (real 0x1402A1B20, 286B)
bool core_dispatch_display_mode(u8 mode, u8 flag) {
    u32 arg = (flag ^ 1u) + 6u;
    switch (mode) {
    case 1:
        core_dxgi_notify_1411e5ec0(arg, 5, 0xA5, 0);
        return true;
    case 2:
        core_dxgi_notify_1411e5ec0(arg, 3, 0xA3, 0);
        return true;
    case 3:
        core_dxgi_notify_1411e5ec0(arg, 1, 0xA1, 0);
        return true;
    case 4:
        core_dxgi_notify_1411e5ec0(arg, 0x10F, 0x1B, 0);
        return true;
    case 5:
    case 6: {
        void* mgr = core_hid_mgr_get_1411e5b00();
        u32 code = (mode == 5 ? 0x201u : 0x204u) + (flag ^ 1u);
        u32 a = (mode == 5) ? 1u : 4u;
        u32 b = (flag != 0) ? 0x10u : 0x13u;
        core_hid_event_1411e52e0(mgr, code, a, b);
        return true;
    }
    default:
        return false;
    }
}

// 0x1402004E0 (real 0x1402010E0, 285B)
bool core_utf8_to_canonical_path(const char* src, char* dst, std::size_t dstCap) {
    if (dstCap == 0) return false;
    i32 wideLen = os_utf8_to_wide_len_140205d70(src, 0x7FFFFFFF, 0);
    if (wideLen < 1) return false;
    auto* wideBuf = static_cast<wchar_t*>(_alloca(static_cast<std::size_t>(wideLen) * sizeof(wchar_t)));
    if (os_utf8_to_wide_140205b50(wideBuf, wideLen, src, 0x7FFFFFFF, nullptr, nullptr) != 0) {
        return false;
    }
    u32 maxOut = (dstCap < 0x7FFF) ? static_cast<u32>(dstCap) : 0x7FFFu;
    auto* fullBuf = static_cast<wchar_t*>(_alloca(static_cast<std::size_t>(maxOut) * sizeof(wchar_t)));
    DWORD got = GetFullPathNameW(wideBuf, maxOut, fullBuf, nullptr);
    dst[0] = '\0';
    if (got < 1 || got >= maxOut) return false;
    u32 cap = (dstCap < 0xFFFFFFFFu) ? static_cast<u32>(dstCap) : 0xFFFFFFFFu;
    return os_utf16_to_utf8_140205800(dst, cap, fullBuf, got + 1u, nullptr, nullptr) == 0;
}

// 0x140251860 (real 0x140252460, 284B)
void core_init_global_pool(void* ctx, const void* argA, u32 count, u8 flag, const void* argB) {
    if (g_core_global_pool != nullptr) return;
    core_pool_init_table_140253440(g_core_global_pool_arr, 0x100);
    if (g_core_pool_init_count != 0) {
        w93_memset_140500610(g_core_pool_init_arr, 0, static_cast<std::size_t>(g_core_pool_init_count) * 4);
    }
    core_pool_pre_init_140255450();
    g_core_pool_ctx = ctx;
    g_core_pool_active_count = 0;

    u32 clamped = (count <= 0x20u) ? count : 0x20u;
    u32 hash = 0x811C9DC5u;
    for (const char* p = g_core_pool_file; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    void* mem = w57a_AllocTagged(0xCC8, 3, g_core_pool_file, hash, 0x6AE, 0);
    void* pool = core_pool_ctor_140256a80(mem, clamped, argA, argB);
    g_core_global_pool = pool;
    core_pool_start_140257ea0(pool, flag);
    core_pool_sync_1402578f0(g_core_global_pool);
}

// 0x1402A8400 (real 0x1402A9000, 277B)
void core_hash_insert_unique(CoreHashTable* tbl, const CoreHashInsertReq* req) {
    const u64* valPtr = req->keyPtr;
    u64 key = valPtr[2];
    u64 mask = tbl->bucketCount - 1u;
    u64 idx = core_murmur_mix64(key) & mask;
    u64 step = 0;
    while (tbl->buckets[idx].key != 0) {
        if (tbl->tombstoneFlag != 0 && tbl->buckets[idx].key == ~0ULL) {
            ++step;
            idx = (idx + step) & mask;
            continue;
        }
        if (tbl->buckets[idx].key == key) {
            return;
        }
        ++step;
        idx = (idx + step) & mask;
    }
    u8 tmpOut[0x18] = {};
    core_hash_rehash_insert_1402a3990(&tbl->bucketCount, tmpOut, &key, &valPtr);
    if (core_hash_validate_1402d2770(tbl->validator, key) != 0) {
        core_hash_notify_1402a56d0(tbl, valPtr, 9, 2);
    }
}

// 0x140200040 (real 0x140200C40, 270B)
void core_strip_trailing_trimmed(CoreSmallStr* str) {
    CoreSmallStr copy = {};
    copy.data = copy.inlineBuf;
    copy.cap = static_cast<i64>(0x800000000000000FULL);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&copy), str->size);
    if (str->size != 0) {
        w92_memmove_1404ffe30(copy.data, str->data, str->size);
    }
    copy.data[str->size] = '\0';
    copy.size = str->size;

    CoreSmallStr trimmed = {};
    core_str_trim_1401ffe80(&trimmed, &copy);
    if (copy.cap >= 0) {
        w57a_SMemFree(copy.data, g_core_str_free_tag, -6);
    }
    if (trimmed.size == 0) {
        str->data[0] = '\0';
        str->size = 0;
    } else if (trimmed.size != str->size) {
        u64 keep = str->size - trimmed.size;
        str->data[keep] = '\0';
        str->size = keep;
    }
    if (trimmed.cap >= 0) {
        w57a_SMemFree(trimmed.data, g_core_str_free_tag, -6);
    }
}

// 0x1411E7640 (real 0x1411E8240, 269B)
i32 core_init_audio_endpoint(void* unused, u32 endpointIdx) {
    (void)unused;
    g_core_audio_init_done = 0;
    void* devEnum = nullptr;
    void* endpoint = nullptr;
    if ((*static_cast<CoreComObjVtbl**>(g_core_audio_enum))->queryInterface(
            g_core_audio_enum, g_core_audio_iid_a, &devEnum) >= 0) {
        (*static_cast<CoreComObjVtbl**>(devEnum))->getEndpoint(devEnum, endpointIdx, &endpoint);
        (*static_cast<CoreComObjVtbl**>(devEnum))->release(devEnum);
    }
    if (endpoint == nullptr) {
        return static_cast<i32>(0x80070057u);
    }
    void* ifaceA = nullptr;
    if (g_core_audio_flag_a == 0 &&
        (*static_cast<CoreComObjVtbl**>(endpoint))->queryInterface(endpoint, g_core_audio_iid_b, &ifaceA) >= 0) {
        g_core_audio_val_a = 0;
        (*static_cast<CoreComObjVtbl**>(ifaceA))->release(ifaceA);
        core_dxgi_notify_1411e5ec0(2, 8, 0, 0);
    }
    void* ifaceB = nullptr;
    if ((*static_cast<CoreComObjVtbl**>(endpoint))->queryInterface(endpoint, g_core_audio_iid_c, &ifaceB) >= 0) {
        (*static_cast<CoreComObjVtbl**>(ifaceB))->release(ifaceB);
        g_core_audio_flag_b = 0;
        core_dxgi_notify_1411e5ec0(2, 5, 0, 0);
    }
    (*static_cast<CoreComObjVtbl**>(endpoint))->release(endpoint);
    return 0;
}

// 0x140228850 (real 0x140229450, 269B)
CoreTaggedFn* core_move_or_clone_fn(CoreTaggedFn* dst, CoreTaggedFn* src) {
    dst->tagged = 1;
    void* srcObj = ((src->tagged & 1ULL) != 0) ? reinterpret_cast<void*>(src->tagged & ~1ULL) : src;
    if (srcObj == nullptr) return dst;

    CoreFnInfo info = {};
    auto* vt = *static_cast<CoreFnVtbl**>(srcObj);
    vt->getInfo(srcObj, &info);
    if (info.isTrivial == 0) {
        u64 raw = ((src->tagged & 1ULL) != 0) ? (src->tagged & ~1ULL) : reinterpret_cast<u64>(src);
        dst->tagged = raw | 1ULL;
        src->tagged = 1;
        return dst;
    }
    void* target;
    if (info.size <= 0x28 && info.align <= 8) {
        target = dst;
    } else if ((src->tagged & 1ULL) != 0) {
        dst->tagged = (src->tagged & ~1ULL) | 1ULL;
        src->tagged = 1;
        return dst;
    } else {
        target = w57a_AllocTagged(info.size, 0x0B, nullptr, 0, -6, 0);
        if (target != dst) {
            dst->tagged = reinterpret_cast<u64>(target) | 1ULL;
        }
    }
    vt->cloneInto(srcObj, target);
    w49b_FnClear(src);
    return dst;
}

// 0x140202060 (real 0x140202C60, 250B)
void core_emit_formatted_assert(i32 code, const char* file, i32 line, u8 flag, i32 level, const char* label, const char* fmt, ...) {
    CoreAssertCtx ctx = {};
    core_assert_init_1402013e0(&ctx, 0, 1);
    char msgBuf[0x800] = {};
    i32 prefixLen = 0;
    if (label != nullptr) {
        prefixLen = core_snprintf_1402013a0(msgBuf, sizeof(msgBuf), "\"%s\", ", label);
    }
    va_list args;
    va_start(args, fmt);
    core_assert_fmt_1404dcf20(msgBuf + prefixLen, static_cast<u32>(sizeof(msgBuf) - prefixLen), fmt, args);
    va_end(args);

    if (file != nullptr && ctx.status == 0xC0000420u) {
        ctx.mode = 3;
        ctx.msg = msgBuf;
        ctx.file = file;
        ctx.line = static_cast<u64>(static_cast<i64>(line));
    } else {
        ctx.mode = 0;
    }
    core_assert_emit_140202d60(code, file, line, msgBuf, flag, level, &ctx);
}

// 0x140204220 (real 0x140204E20, 239B)
void core_write_crlf_normalized(void* stream, const char* text, void* tag) {
    std::size_t len = std::strlen(text);
    auto* buf = static_cast<char*>(_alloca(len * 2 + 4));
    if (buf != nullptr) {
        u32 out = 0;
        u8 prev = 0;
        for (std::size_t i = 0; i < len; ++i) {
            u8 ch = static_cast<u8>(text[i]);
            if (ch == '\n' && prev != '\r') {
                buf[out++] = '\r';
            }
            buf[out++] = static_cast<char>(ch);
            prev = ch;
        }
        if (prev != '\n') {
            buf[out++] = '\r';
            buf[out++] = '\n';
        }
        buf[out] = '\0';
        w90c_stream_write_1411cbe00(stream, buf, out, tag);
    } else {
        w90c_stream_write_1411cbe00(stream, text, len, tag);
    }
}

// 0x1402346B0 (real 0x1402352B0, 237B)
void core_teardown_loading_screen() {
    core_load_reset_140248700(&g_core_load_mgr);
    anim_cb_unreg_a_1403e8e00(&g_core_load_state, 0);
    anim_cb_unreg_b_1403e8e20(&g_core_load_state, 0);
    core_load_unreg_c_1414eec50(&g_core_load_state, 0);
    anim_hit_tail_dtor_1414f1860(&g_core_load_mgr);
    w97k_go_dbg_end2_140232cd0();
    if (g_core_load_ref != nullptr) {
        if (*g_core_load_ref > 0) {
            guard_check_icall_nop_1401fe520();
        }
        if (*g_core_load_ref != 0) {
            while (*g_core_load_ref > 0) {
                effect_lock_release_14024f090(g_core_load_ref, 0, 0, 0);
            }
            w97k_go_dbg_end2_140232cd0();
        }
        guard_check_icall_nop_1401fe520();
        blz_free_sized_14020a260(g_core_load_ref, 4);
    }
    g_core_load_clear_a = 0;
    g_core_load_ref = nullptr;
}

// 0x1411DCAF0 (real 0x1411DD6F0, 237B)
i32 core_spawn_thread_pool(CoreThreadPool* pool) {
    for (u32 i = 0; i < pool->targetCount; ++i) {
        InterlockedIncrement(&pool->refCount);
        void* entry = (pool->altEntry != nullptr) ? pool->altEntry : g_core_thread_fn_b;
        u32 tid = 0;
        void* th = os_thread_create_140212420(entry, pool, &tid, 0, nullptr, 0);
        if (th == nullptr) {
            if (InterlockedDecrement(&pool->refCount) == 0) {
                OsTcpManagerDtor(reinterpret_cast<OsTcpManager*>(pool));
                blz_free_sized_14020a260(pool, 0xAD8);
            }
            sock_log_err_1411dc1c0("%s 4", g_core_thread_err_name);
            return 0;
        }
        core_thread_vec_grow_1411dd9a0(&pool->activeCount, 1, pool->activeCount);
        pool->handles[pool->activeCount++] = th;
    }
    return 1;
}

// 0x1411EE300 (real 0x1411EEF00, 236B)
u32 core_append_vec3_bytes(CoreVec3Array* arr, u32 byteCount, const CoreVec3* src) {
    u32 addCount = byteCount / 12u;
    u32 needed = arr->count + addCount;
    if (needed > arr->capacity) {
        u32 step = arr->growStep;
        if (step == 0) {
            if (needed < 0x15u) {
                u32 p = needed;
                u32 t = needed - 1u;
                while (t != 0) {
                    p = t;
                    t = (t - 1u) & p;
                }
                step = (p < 1u) ? 1u : p;
            } else {
                step = 0x15u;
                arr->growStep = step;
            }
        }
        u32 rem = needed % step;
        u32 aligned = (rem == 0) ? needed : (needed + (step - rem));
        core_vec3_reserve_1411f1cb0(arr, aligned);
    }
    u32 startIdx = arr->count;
    for (u32 i = 0; i < addCount; ++i) {
        arr->data[startIdx + i] = src[i];
    }
    arr->count = startIdx + addCount;
    return startIdx;
}

// 0x1402CB5C0 (real 0x1402CC1C0, 233B)
bool core_is_steelseries_wow_mouse(const CoreHidDevice* dev) {
    static const char* const kKnownIds[] = {
        "HID\\VID_1038&PID_0777&REV_0000&MI_01",
        "HID\\VID_1038&PID_1310&REV_0000&MI_01",
        "HID\\VID_1038&PID_1311&REV_0000&MI_02",
        "HID\\VID_1038&PID_1320&REV_0000&MI_01",
        "HID\\VID_1038&PID_1330&REV_0000&MI_02",
        "HID\\VID_1038&PID_1332&REV_0000&MI_02",
    };
    const char* raw = (dev->instanceId.cap >= 16)
        ? *reinterpret_cast<const char* const*>(dev->instanceId.buf)
        : dev->instanceId.buf;
    char upper[100] = {};
    core_str_upper_copy_1405397a4(upper, sizeof(upper), raw);
    std::memcpy(upper + 0x1A, "0000", 4);
    for (const char* pat : kKnownIds) {
        if (core_str_nicmp_140539804(upper, pat, 0x24) == 0) {
            return true;
        }
    }
    return false;
}

// 0x14020FA40 (real 0x140210640, 221B)
i32 core_reg_read_value(void* ctx, u32 flags, const char* valueName, u32* outType, u8* outBuf, u32* outSize) {
    char path[MAX_PATH] = {};
    core_reg_get_path_14020fbd0(ctx, flags, path, MAX_PATH);
    HKEY root = ((flags & 4u) != 0) ? HKEY_LOCAL_MACHINE : HKEY_CURRENT_USER;
    HKEY key = nullptr;
    i32 err = g_core_reg_open(root, path, 0, 1, &key);
    if (err != 0) {
        core_reg_log_err_14020fca0(err);
        return 0;
    }
    err = g_core_reg_query(key, valueName, nullptr, outType, outBuf, outSize);
    g_core_reg_close(key);
    if (err != 0) {
        core_reg_log_err_14020fca0(err);
        return 0;
    }
    return 1;
}
