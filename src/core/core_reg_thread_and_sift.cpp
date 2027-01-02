#include "wow/core.h"
#include <cstdarg>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;

struct CoreFmtState {
    char* buf;
    std::size_t cap;
    std::size_t count;
};

struct CoreLogVec {
    u8* data;
    std::size_t count;
    std::size_t cap_tag;
};

struct CoreLogOwner {
    u8 pad00[0x4A0];
    u64 cb_slot;
    u8 pad4A8[0x20];
    u8 mutex[8];
    CoreLogVec vec;
};

struct CoreLogOwnerPtr {
    CoreLogOwner* owner;
};

struct CoreSpinLock {
    volatile i32 state;
    u32 pad04;
    u8 os_lock[0x28];
};

struct CoreThreadNameInfo {
    u32 type;
    u32 pad04;
    const char* name;
    u32 thread_id;
    u32 flags;
};

struct CoreWeightedEntry {
    u32 key;
    u32 weight_a;
    float weight_b;
};

struct CoreWeightedVec {
    CoreWeightedEntry* data;
    std::size_t count;
    i64 cap_tag;
    CoreWeightedEntry inline_buf[4];
};

struct CoreHeapItem {
    u64 lo;
    u64 hi;
};

struct CorePoolSlotMgr {
    u8 pad00[0x4CC];
    i32 disabled;
    u8 pad4D0[0x140];
    u8* slots;
    i32 slot_count;
    u32 pad620;
    u8* sub_table;
};

struct CoreGuidPrefixObj {
    u8 pad00[0x08];
    u8 suffix_id;
};

struct CoreParseResult {
    u64 lo;
    u64 hi;
};

using CoreParseFn = i32 (*)(CoreParseResult* out, const char* s, i32 len);
using SetThreadDescFn = i64 (*)(void* handle, const wchar_t* desc);

extern i32 os_utf8_to_wide_140205b50(wchar_t* dst, i32 dstLen, const char* src, i32 maxLen, void* a, void* b); // 0x140205B50
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern i32 core_reg_get_path_14020fbd0(void* ctx, u32 flags, char* out, u32 cap); // 0x14020FBD0
extern std::int32_t guid_prefix_id_140228c90(); // 0x140229890
extern void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern const char* w93c_strchr_1404ffd80(const char* s, i32 c); // 0x1404FFD80
extern void w94f_lua_pushint_140590700(void* L, i64 v); // 0x140590700
extern void w93b_lua_ensure_msg_140591fd0(void* L, i32 n, const char* msg); // 0x140591FD0
extern void w93b_lua_err_140592120(void* L, const char* msg); // 0x140592120
extern const char* guid_suffix_str_1408d6320(); // 0x1408D6F20
extern std::int64_t guid_fmt_int_1408d6b20(char* dst, std::int32_t cap, std::int32_t val, char pad_ch, std::int32_t min_w); // 0x1408D7720
extern void core_weighted_collect_14237ec30(void* vec, u32 key); // 0x14237EC30

extern i32 core_vsnprintf_14020c4b0(char* dst, std::size_t cap, const char* fmt, va_list ap); // 0x14020C4B0
extern void core_log_vec_reserve_1402aa200(CoreLogVec* vec, std::size_t cap); // 0x1402AA200
extern i32 core_memcmp_ci_14051e3e8(const char* a, const char* b, std::size_t len); // 0x14051E3E8
extern const char* lua_check_lstring_140591e20(void* L, i32 idx, std::size_t* out_len); // 0x140591E20
extern i32 lua_opt_int_140592e30(void* L, i32 idx, i32 def); // 0x140592E30
extern bool core_heap_less_141a4f310(const CoreHeapItem* a, const CoreHeapItem* b); // 0x141A4F310
extern i32 core_slot_find_1423c8c40(const u8* slot, CorePoolSlotMgr* mgr, const void* key); // 0x1423C8C40

extern const char g_core_sstr_tag_142be55a0[]; // 0x142BE55A0
extern i32 (*g_win_reg_open_ex_1425d0c40)(u64, const char*, u32, u32, void**); // 0x1425D0C40
extern i32 (*g_win_reg_set_val_1425d0c18)(void*, const char*, u32, u32, const void*, u32); // 0x1425D0C18
extern i32 (*g_win_reg_close_1425d0c00)(void*); // 0x1425D0C00
extern void (*g_win_set_last_err_1425d0fc8)(u32); // 0x1425D0FC8
extern void* (*g_win_get_mod_a_1425d0fb0)(const char*); // 0x1425D0FB0
extern void* (*g_win_get_proc_1425d0fb8)(void*, const char*); // 0x1425D0FB8
extern void* (*g_win_cur_thread_1425d11e0)(); // 0x1425D11E0
extern i32 (*g_win_is_dbg_1425d11d0)(); // 0x1425D11D0
extern void (*g_win_raise_exc_1425d11d8)(u32, u32, u32, const void*); // 0x1425D11D8
extern i32 (*g_win_try_enter_cs_1425d1168)(void*); // 0x1425D1168
extern void (*g_win_enter_cs_1425d1120)(void*); // 0x1425D1120
extern void (*g_win_leave_cs_1425d1128)(void*); // 0x1425D1128
extern SetThreadDescFn g_core_set_thread_desc_142c90150; // 0x142C90150
extern const char g_core_parse_names_1425f17e0[]; // 0x1425F17E0
extern CoreParseFn g_core_parse_fns_142ca9720[0x35]; // 0x142CA9720
extern const char g_core_weighted_tag_142c311a8[]; // 0x142C311A8
extern CorePoolSlotMgr* g_core_pool_mgrs_142be1108[0x400]; // 0x142BE1108
extern u64 g_core_invalid_handle_1429687d0; // 0x1429687D0

// 0x1402A7780 (real 0x1402A8380, 333B)
void core_log_owner_push_1402A7780(CoreLogOwnerPtr* holder, u8 flag) {
    CoreLogOwner* owner = holder->owner;
    u8 header[0x24]{};
    u32 doubled = static_cast<u32>(flag) * 2u;
    std::memcpy(header + 0x20, &doubled, sizeof(doubled));
    struct LocalStr {
        char* data;
        std::size_t len;
        i64 cap_tag;
        char inline_buf[16];
    } msg{};
    msg.data = msg.inline_buf;
    msg.cap_tag = static_cast<i64>(0x800000000000000FULL);
    tact_mutex_lock_1404e0d10(owner->mutex);
    CoreLogVec& v = owner->vec;
    std::size_t cap = v.cap_tag & 0x7FFFFFFFFFFFFFFFULL;
    if (v.count == cap) {
        core_log_vec_reserve_1402aa200(&v, cap + 1u);
    }
    u8* slot = v.data + v.count * 0x50u;
    if (slot != nullptr) {
        std::memcpy(slot, header, sizeof(header));
        bnl_cert_c_copy_14027d160(reinterpret_cast<PbSmallStr*>(slot + 0x28), reinterpret_cast<PbSmallStr*>(&msg));
    }
    ++v.count;
    tact_mutex_unlock_1404e0d40(owner->mutex);
    struct CbVtbl {
        void* slot0;
        void (*invoke)(void* self);
    };
    struct CbObj {
        CbVtbl* vtbl;
    };
    CbObj* cb = (owner->cb_slot & 1u) != 0u
        ? reinterpret_cast<CbObj*>(owner->cb_slot & ~1ULL)
        : reinterpret_cast<CbObj*>(&owner->cb_slot);
    cb->vtbl->invoke(cb);
    if (msg.cap_tag >= 0) {
        w57a_SMemFree(msg.data, g_core_sstr_tag_142be55a0, -6);
    }
}

// 0x14020F720 (real 0x140210320, 318B)
i32 core_reg_write_path_14020F720(void* ctx, u32 flags) {
    char path[0x104]{};
    core_reg_get_path_14020fbd0(ctx, flags, path, 0x104u);
    i32 err_hkcu = 0;
    i32 hkcu_ok = 0;
    u32 view = (flags & 0x100u) != 0u ? 0x100u : 0x200u;
    if ((flags & 4u) == 0u) {
        void* key = nullptr;
        err_hkcu = g_win_reg_open_ex_1425d0c40(0xFFFFFFFF80000001ULL, nullptr, 0u, view | 0x30019u, &key);
        if (err_hkcu == 0) {
            err_hkcu = g_win_reg_set_val_1425d0c18(key, path, 0u, view, nullptr, 0u);
            g_win_reg_close_1425d0c00(key);
            if (err_hkcu == 0) {
                hkcu_ok = 1;
            }
        }
    }
    i32 err_hklm = 0;
    if ((flags & 1u) == 0u) {
        void* key = nullptr;
        err_hklm = g_win_reg_open_ex_1425d0c40(0xFFFFFFFF80000002ULL, nullptr, 0u, view | 0x30019u, &key);
        if (err_hklm == 0) {
            err_hklm = g_win_reg_set_val_1425d0c18(key, path, 0u, view, nullptr, 0u);
            g_win_reg_close_1425d0c00(key);
            if (err_hklm == 0) {
                return 1;
            }
        }
    }
    if (hkcu_ok != 0) {
        return 1;
    }
    g_win_set_last_err_1425d0fc8(static_cast<u32>(err_hkcu != 0 ? err_hkcu : err_hklm));
    return 0;
}

// 0x1402114E0 (real 0x1402120E0, 303B)
void core_set_thread_name_1402114E0(u32 thread_id, const char* name) {
    if (g_core_set_thread_desc_142c90150 == nullptr) {
        SetThreadDescFn resolved = reinterpret_cast<SetThreadDescFn>(-1);
        void* k32 = g_win_get_mod_a_1425d0fb0("kernel32.dll");
        if (k32 != nullptr) {
            void* p = g_win_get_proc_1425d0fb8(k32, "SetThreadDescription");
            if (p != nullptr) {
                resolved = reinterpret_cast<SetThreadDescFn>(p);
            }
        }
        _InterlockedCompareExchangePointer(
            reinterpret_cast<void* volatile*>(&g_core_set_thread_desc_142c90150),
            reinterpret_cast<void*>(resolved),
            nullptr);
    }
    SetThreadDescFn fn = g_core_set_thread_desc_142c90150;
    if (fn != nullptr && fn != reinterpret_cast<SetThreadDescFn>(-1)) {
        i32 len = static_cast<i32>(std::strlen(name)) + 1;
        wchar_t wide[256]{};
        os_utf8_to_wide_140205b50(wide, len, name, 0, nullptr, nullptr);
        fn(g_win_cur_thread_1425d11e0(), wide);
    }
    if (g_win_is_dbg_1425d11d0() != 0) {
        CoreThreadNameInfo info{};
        info.type = 0x1000u;
        info.name = name;
        info.thread_id = thread_id;
        info.flags = 0u;
        g_win_raise_exc_1425d11d8(0x406D1388u, 0u, 3u, &info);
    }
}

// 0x1402ADEA0 (real 0x1402AEAA0, 298B)
i32 core_parse_typed_val_1402ADEA0(CoreParseResult* out, const char* text, i32 len) {
    out->lo = 0u;
    out->hi = 0u;
    const char* dash = w93c_strchr_1404ffd80(text, '-');
    if (dash != nullptr) {
        std::size_t prefix_len = static_cast<std::size_t>(dash - text);
        for (u32 i = 1; i < 0x35u; ++i) {
            if (g_core_parse_fns_142ca9720[i] == nullptr) {
                continue;
            }
            const char* entry = g_core_parse_names_1425f17e0 + static_cast<std::size_t>(i) * 0x16u;
            u8 entry_len = static_cast<u8>(entry[0x15]);
            if (prefix_len == entry_len && core_memcmp_ci_14051e3e8(text, entry, prefix_len) == 0) {
                i32 skip = static_cast<i32>(prefix_len + 1u);
                i32 parsed = g_core_parse_fns_142ca9720[i](out, dash + 1, len - skip);
                if (parsed != 0) {
                    return parsed + skip;
                }
                out->lo = 4u;
                out->hi = 0x0400000000000000ULL;
                return 0;
            }
        }
    }
    i32 parsed = g_core_parse_fns_142ca9720[0](out, text, len);
    if (parsed == 0) {
        out->lo = 4u;
        out->hi = 0x0400000000000000ULL;
    }
    return parsed;
}

// 0x1402109A0 (real 0x1402115A0, 205B)
i32 core_spinlock_enter_1402109A0(CoreSpinLock* lock) {
    if (lock->state == 2) {
        if (g_win_try_enter_cs_1425d1168(lock->os_lock) != 0) {
            return 2;
        }
        g_win_enter_cs_1425d1120(lock->os_lock);
        return 3;
    }
    for (;;) {
        i32 prev = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->state), 1, 0);
        if (prev == 0) {
            g_win_enter_cs_1425d1120(lock->os_lock);
            _mm_mfence();
            _InterlockedExchange(reinterpret_cast<volatile long*>(&lock->state), 2);
            break;
        }
        if (prev == 1) {
            _mm_pause();
            continue;
        }
        if (prev == 2) {
            break;
        }
        g_win_enter_cs_1425d1120(lock->os_lock);
        _mm_mfence();
        _InterlockedExchange(reinterpret_cast<volatile long*>(&lock->state), 2);
        break;
    }
    g_win_leave_cs_1425d1128(lock->os_lock);
    return 1;
}

// 0x140280470 (real 0x140281070, 188B)
char* core_format_guid_suffix_140280470(const CoreGuidPrefixObj* obj, char* dst, i32 cap) {
    i32 rem = cap;
    char* cur = dst;
    i32 prefix = guid_prefix_id_140228c90();
    i64 written = guid_fmt_int_1408d6b20(cur, rem, prefix, '-', 1);
    cur += written;
    rem -= static_cast<i32>(written);
    if (rem <= 0 || obj->suffix_id == 0xFFu) {
        return nullptr;
    }
    const char* suffix = guid_suffix_str_1408d6320();
    if (suffix == nullptr || suffix[0] == '\0') {
        return nullptr;
    }
    if (static_cast<i32>(std::strlen(suffix)) >= rem) {
        return nullptr;
    }
    i32 left = rem - 1;
    while (left > 0) {
        char ch = *suffix++;
        *cur++ = ch;
        if (ch == '\0') {
            return dst;
        }
        --left;
    }
    *cur = '\0';
    return dst;
}

// 0x140204310 (real 0x140204F10, 172B)
std::size_t core_fmt_chain_append_140204310(CoreFmtState* st, const char* fmt, ...) {
    std::size_t start_len = std::strlen(st->buf);
    if (st->count > 0u) {
        char* p = st->buf;
        std::size_t rem = st->cap;
        while (rem != 0u && *p != '\0') {
            ++p;
            --rem;
        }
        std::size_t left = st->cap - static_cast<std::size_t>(p - st->buf);
        if (left != 0u) {
            const char* sep = " <- ";
            while (*sep != '\0') {
                if (left > 1u) {
                    *p++ = *sep;
                    --left;
                }
                ++sep;
            }
            *p = '\0';
        }
    }
    ++st->count;
    va_list ap;
    va_start(ap, fmt);
    i32 total = core_vsnprintf_14020c4b0(st->buf, st->cap, fmt, ap);
    va_end(ap);
    return static_cast<std::size_t>(static_cast<u32>(total)) - start_len;
}

// 0x14237EA30 (real 0x14237F630, 351B)
bool core_weighted_pick_14237EA30(CoreWeightedEntry* out, void*, u32 key, float frac) {
    CoreWeightedVec vec{};
    vec.data = vec.inline_buf;
    vec.cap_tag = static_cast<i64>(0x8000000000000004ULL);
    core_weighted_collect_14237ec30(&vec, key);
    CoreWeightedEntry* last = nullptr;
    i32 matches = 0;
    float sum = 0.0f;
    for (std::size_t i = 0; i < vec.count; ++i) {
        if (vec.data[i].key == key) {
            sum += vec.data[i].weight_b;
            ++matches;
            last = &vec.data[i];
        }
    }
    CoreWeightedEntry* picked = last;
    bool ok = false;
    if (matches > 1) {
        i32 skip = 0;
        if (sum <= 0.0f) {
            skip = static_cast<i32>(static_cast<float>(matches) * frac - 0.5f);
        }
        float target = sum * frac;
        float acc = 0.0f;
        for (std::size_t i = 0; i < vec.count; ++i) {
            if (vec.data[i].key != key) {
                continue;
            }
            if (skip > 0) {
                --skip;
                continue;
            }
            acc += vec.data[i].weight_b;
            if (acc >= target) {
                picked = &vec.data[i];
                ok = true;
                break;
            }
        }
    }
    if (ok || picked != nullptr) {
        *out = *picked;
        ok = true;
    } else {
        out->key = key;
        out->weight_a = 0x3F800000u;
        out->weight_b = 0.0f;
    }
    if (vec.cap_tag >= 0) {
        w57a_SMemFree(vec.data, g_core_weighted_tag_142c311a8, -6);
    }
    return ok;
}

// 0x14235CA70 (real 0x14235D670, 268B)
i32 core_lua_str_byte_14235CA70(void* L) {
    std::size_t len = 0u;
    const char* s = lua_check_lstring_140591e20(L, 1, &len);
    i32 i_raw = lua_opt_int_140592e30(L, 2, 1);
    i64 start = i_raw >= 0 ? static_cast<i64>(i_raw) : static_cast<i64>(len) + i_raw + 1;
    if (start < 0) {
        start = 0;
    }
    i32 j_raw = lua_opt_int_140592e30(L, 3, static_cast<i32>(start));
    i64 end = j_raw >= 0 ? static_cast<i64>(j_raw) : static_cast<i64>(len) + j_raw + 1;
    if (end < 0) {
        end = static_cast<i64>(len);
    }
    if (start <= 0) {
        start = 1;
    }
    if (static_cast<u64>(end) > static_cast<u64>(len)) {
        end = static_cast<i64>(len);
    }
    if (start > end) {
        return 0;
    }
    i32 n = static_cast<i32>(end - start) + 1;
    if (start + n <= end) {
        w93b_lua_err_140592120(L, "string slice too long");
        return 0;
    }
    w93b_lua_ensure_msg_140591fd0(L, n, "string slice too long");
    for (i32 k = 0; k < n; ++k) {
        w94f_lua_pushint_140590700(L, static_cast<u8>(s[start - 1 + k]));
    }
    return n;
}

// 0x14238CC80 (real 0x14238D880, 255B)
void core_heap_sift_14238CC80(CoreHeapItem* arr, i64 hole, i64 len, const CoreHeapItem* val) {
    i64 top = hole;
    i64 child = hole * 2 + 2;
    while (child < len) {
        if (!core_heap_less_141a4f310(&arr[child], &arr[child - 1])) {
            --child;
        }
        arr[hole] = arr[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == len) {
        arr[hole] = arr[child - 1];
        hole = child - 1;
    }
    while (hole > top) {
        i64 parent = (hole - 1) / 2;
        if (core_heap_less_141a4f310(&arr[parent], val)) {
            break;
        }
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = *val;
}

// 0x1423C9180 (real 0x1423C9D80, 220B)
u64 core_pool_resolve_handle_1423C9180(u64 handle, const void* key) {
    u16 mgr_idx = static_cast<u16>(handle >> 48);
    if (mgr_idx >= 0x400u) {
        return g_core_invalid_handle_1429687d0;
    }
    CorePoolSlotMgr* mgr = g_core_pool_mgrs_142be1108[mgr_idx];
    if (mgr == nullptr) {
        return g_core_invalid_handle_1429687d0;
    }
    i32 idx = static_cast<i32>(handle & 0xFFFFFFFFu);
    if (idx < 0 || idx >= mgr->slot_count) {
        return g_core_invalid_handle_1429687d0;
    }
    u8* slot = mgr->slots + static_cast<std::size_t>(idx) * 0x50u;
    i32 slot_id = 0;
    u16 slot_gen = 0u;
    std::memcpy(&slot_id, slot + 0x20, sizeof(slot_id));
    std::memcpy(&slot_gen, slot + 0x34, sizeof(slot_gen));
    if (slot_id != idx || slot_gen != static_cast<u16>((handle >> 32) & 0xFFFFu) || mgr->disabled != 0) {
        return g_core_invalid_handle_1429687d0;
    }
    i32 sub_idx = core_slot_find_1423c8c40(slot, mgr, key);
    if (sub_idx == -1) {
        return g_core_invalid_handle_1429687d0;
    }
    u16 sub_gen = 0u;
    std::memcpy(&sub_gen, mgr->sub_table + static_cast<std::size_t>(sub_idx) * 0xB0u + 0xA0u, sizeof(sub_gen));
    u64 out = handle;
    std::memcpy(&out, &sub_idx, sizeof(sub_idx));
    std::memcpy(reinterpret_cast<u8*>(&out) + 4, &sub_gen, sizeof(sub_gen));
    return out;
}
