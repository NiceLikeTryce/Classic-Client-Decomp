#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <malloc.h>
#include <windows.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

extern "C" {
void blz_free_sized_14020a260(void* ptr, std::size_t size);
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
void ren_signal_event_14020ee20(void* evt);
void telemetry_str_from_cstr_140382be0(void* out, const void* s);
void gx_log_err_1403e3f30(const char* fmt, ...);
void gx_pool_end_1403fd7c0(void* pool);
void ren_locked_op_b_140466220(void* sub, void* item, u32 a, void* b, u32 flags);
void dx12_desc_lock_1404e1320(void* lock);
void dx12_desc_unlock_1404e1360(void* lock);

void* ren_gpu_pick_1403e7540(u8 adapterIdx, void* ctx, u8 probe);
void ren_gpu_log_info_1403e70e0(u8 adapterIdx, void* gpu);
u8 ren_gpu_driver_outdated_1403ed640(void* dev);
void* ren_str_lookup_pair_14049d870(void* tbl, void* outPair, const wchar_t** keyPtr);
void ren_path_append_140550490(wchar_t* dst, std::size_t cap, const wchar_t* suffix);
void ren_fmt_i64_1404d44f0(void* fmtState, i64 val, void* spec);
void ren_entry_cleanup_14045b3c0(void* entry);
void ren_res_dtor_a_14040b7e0(void* part);
void ren_res_dtor_b_14040bee0(void* part);
void ren_res_dtor_c_14040ad30(void* part);
void* ren_dev_init_1403f3270(void* mem, void* desc);
}

namespace {

struct RenLockHost {
    u8 pad0[0x18];
    u8 innerCtx[0x208];
    u8 lockData[0x10];
};

struct RenStrTableHolder {
    void* table;
};

struct RenStrLookupOut {
    struct Entry {
        u64 key;
        void* val;
    }* entry;
};

struct RenDirEntry {
    WIN32_FIND_DATAW findData;
    HANDLE handle;
    u8 hasNext;
};

struct RenFmtBuf {
    char* cur;
    char* begin;
    std::size_t cap;
};

struct RenListOwner {
    u8 pad0[0x898];
    void** items;
    std::size_t count;
};

struct RenListHandle {
    RenListOwner* owner;
    u8* entry;
};

struct RenFactoryOut {
    void* iface;
};

static void* g_renGpuDev_142CB30D0 = nullptr;
static void* g_renGpuEvt_142CB8328 = nullptr;
static u32 g_renDirOkCode_1426ECEE0 = 0;
static void* g_renFmtVtbl_1426C9768[2] = {};
static void* g_renNullIface_142CB43A8[2] = {};
static const char* kRenAllocTag_1426B5870 = "render_dev";

inline u32 ren_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

// 0x140460C80 (real 0x140461880, 192B)
extern "C" void ren_locked_op_offset_140461880(RenLockHost* host, u8* base, u32 argA, void* argB, u32 flags) {
    u8* item = base - 0x1D50;
    if ((flags & 8u) == 0) {
        dx12_desc_lock_1404e1320(host->lockData);
        ren_locked_op_b_140466220(host->innerCtx, item, argA, argB, flags);
        dx12_desc_unlock_1404e1360(host->lockData);
    } else {
        ren_locked_op_b_140466220(host->innerCtx, item, argA, argB, flags);
    }
}

// 0x1404A0620 (real 0x1404A1220, 185B)
extern "C" void* ren_lookup_utf8_key_1404a1220(RenStrTableHolder* holder, const char* keyUtf8) {
    if (!keyUtf8) {
        return nullptr;
    }
    std::size_t len = std::strlen(keyUtf8);
    std::size_t needed = (len + 1) * sizeof(wchar_t);
    auto* wideBuf = static_cast<wchar_t*>(_alloca((needed + 15) & ~std::size_t(15)));
    MultiByteToWideChar(CP_UTF8, 0, keyUtf8, -1, wideBuf, 0x3FFFFFFF);
    const wchar_t* keyPtr = wideBuf;
    RenStrLookupOut out = {};
    ren_str_lookup_pair_14049d870(holder->table, &out, &keyPtr);
    return out.entry ? out.entry->val : nullptr;
}

// 0x1403E2FA0 (real 0x1403E3BA0, 170B)
extern "C" u8 ren_gpu_probe_log_1403e3ba0(u8 adapterIdx, void* ctx) {
    void* gpu = ren_gpu_pick_1403e7540(adapterIdx, ctx, 1);
    u8 ok = 0;
    if (!gpu) {
        gx_log_err_1403e3f30("No Gpu Found <");
    } else {
        ren_gpu_log_info_1403e70e0(adapterIdx, gpu);
        using InitFn = u8 (*)(void*, void*);
        auto** vt = reinterpret_cast<InitFn**>(g_renGpuDev_142CB30D0);
        if ((*vt)[5](g_renGpuDev_142CB30D0, ctx)) {
            u8 outdated = ren_gpu_driver_outdated_1403ed640(g_renGpuDev_142CB30D0);
            gx_log_err_1403e3f30("<IsGPUDriverOutOfDate> %s", outdated ? "Yes" : "No");
            ok = 1;
        } else {
            using RelFn = void (*)(void*, u32);
            auto** rvt = reinterpret_cast<RelFn**>(g_renGpuDev_142CB30D0);
            (*rvt)[3](g_renGpuDev_142CB30D0, 0);
            g_renGpuDev_142CB30D0 = nullptr;
        }
    }
    ren_signal_event_14020ee20(g_renGpuEvt_142CB8328);
    return ok;
}

// 0x1404DEAF0 (real 0x1404DF6F0, 167B)
extern "C" u32 ren_find_first_file_1404df6f0(RenDirEntry* entry, const char* utf8Dir) {
    entry->handle = INVALID_HANDLE_VALUE;
    wchar_t widePath[MAX_PATH];
    std::size_t len = std::strlen(utf8Dir);
    MultiByteToWideChar(CP_UTF8, 0, utf8Dir, static_cast<int>(len + 1), widePath, MAX_PATH);
    ren_path_append_140550490(widePath, MAX_PATH, L"/");
    HANDLE h = FindFirstFileW(widePath, &entry->findData);
    entry->handle = h;
    entry->hasNext = 0;
    if (h == INVALID_HANDLE_VALUE) {
        return GetLastError();
    }
    return g_renDirOkCode_1426ECEE0;
}

// 0x1404DC810 (real 0x1404DD410, 167B)
extern "C" void* ren_format_int_str_1404dd410(void* outStr, i32 value, void* extra) {
    char scratch[0x20];
    RenFmtBuf buf = {scratch, scratch, sizeof(scratch)};
    struct FmtSpec {
        i64 width;
        char fmtChar;
        u8 pad9[3];
        i32 flags;
        u8 pad10[4];
        u8 term;
    } spec = {-1, 'd', {}, 4, {}, 0};
    void* vtbl = g_renFmtVtbl_1426C9768;
    (void)vtbl;
    ren_fmt_i64_1404d44f0(&spec, static_cast<i64>(value), &buf);
    if (static_cast<std::size_t>(buf.cur - buf.begin) >= buf.cap) {
        buf.cur = buf.begin + buf.cap - 1;
    }
    *buf.cur = '\0';
    telemetry_str_from_cstr_140382be0(outStr, extra);
    return outStr;
}

// 0x140406C00 (real 0x140407800, 166B)
extern "C" void ren_list_remove_and_free_140407800(RenListHandle* handle) {
    RenListOwner* owner = handle->owner;
    void** cur = owner->items;
    void** end = cur + owner->count;
    while (cur != end) {
        if (*cur == handle->entry) {
            --end;
            if (cur != end) {
                *cur = *end;
            }
            owner->count -= 1;
            break;
        }
        ++cur;
    }
    ren_entry_cleanup_14045b3c0(handle->entry);
    u8* entry = handle->entry;
    if (!entry) {
        return;
    }
    ren_res_dtor_a_14040b7e0(entry + 0x2A18);
    ren_res_dtor_b_14040bee0(entry + 0x2848);
    ren_res_dtor_c_14040ad30(entry + 0x300);
    blz_free_sized_14020a260(entry, 0x2A38);
}

// 0x1403F52C0 (real 0x1403F5EC0, 164B)
extern "C" RenFactoryOut* ren_create_dev_iface_1403f5ec0(const u8* cfg, RenFactoryOut* out, void* desc) {
    if (cfg[8] == 0) {
        out->iface = g_renNullIface_142CB43A8;
        return out;
    }
    u32 hash = ren_fnv1a(kRenAllocTag_1426B5870);
    void* mem = w57a_AllocTagged(0xE18, 13, kRenAllocTag_1426B5870, hash, 0x4F8, 0);
    u8* dev = static_cast<u8*>(ren_dev_init_1403f3270(mem, desc));
    gx_pool_end_1403fd7c0(dev);
    out->iface = dev + 0xB18;
    return out;
}
