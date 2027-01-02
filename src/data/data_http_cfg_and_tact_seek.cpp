#include "wow/data.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w95k_ime_res_140214550(void* vec); // 0x140214550
struct PbSmallStr;
extern void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void TactArchiveFileGetSize(void* archiveFile, std::int64_t* outSize); // 0x142194330

extern void data_str_from_view_1403a4ee0(void* dst, const void* view); // 0x1403A4EE0
extern void* data_str_format_pair_14038d420(void* dst, const void* pair); // 0x14038D420

struct DataHttpPoolCfg {
    u64 min_conns;
    u64 max_conns;
    u64 zero_10;
    u8 enabled;
    u8 pad19[7];
    u64 timeout_a;
    u64 buf_size;
    u64 retry_limit;
    u64 timeout_b;
    u64 timeout_c;
    u64 kind;
    u64 tail[4];
};

struct DataStreamVtblObj {
    void* vtbl_primary;
    void* ptr_8;
    void* ptr_10;
    void* vtbl_secondary;
    void* ptr_20;
    void* ptr_28;
};

struct DataRetryPolicyCfg {
    u64 zero_0;
    u8 flag_8;
    u8 pad9[7];
    u64 zero_10;
    u64 zero_18;
    u64 base_ns;
    u64 buf_size;
    u64 step_ns;
    u64 cap_ns;
    u64 min_ns;
    u64 max_ns;
    double mul_a;
    double mul_b;
    double mul_c;
    double mul_d;
    u64 long_a;
    u64 long_b;
    u64 retries;
    u64 day_ns;
    u64 max_err;
    u64 window_a;
    u64 window_b;
    u64 jitter_ns;
    u8 tail_flag;
    u8 padb1[7];
    u64 extra_ns;
    u64 ext_a;
    u64 ext_b;
    u64 ext_c;
    u64 zero_d8;
};

struct DataSeekResult {
    i32 err;
    u32 pad4;
    u64 bytes_done;
    u64 new_pos;
    u32 flags;
    u8 done;
    u8 pad1d[3];
};

struct DataSeekReq {
    u32 mode;
    u32 pad4;
    u8 pad8[0x18];
    u64 offset;
    u64 size;
    u64 pad30;
    void* out_buf;
};

struct DataSmallStr {
    char* data;
    std::size_t len;
    std::int64_t cap_tag;
    char inline_buf[16];
};

struct DataStrVec {
    DataSmallStr* items;
    std::size_t count;
    std::int64_t cap_tag;
};

extern u64 g_data_http_timeout_a_14297bbf0;
extern u64 g_data_http_timeout_b_14297bbf8;
extern u64 g_data_http_timeout_c_14297bc00;
extern void* g_data_stream_vtbl_a_14297a058;
extern void* g_data_stream_vtbl_b_14297a0b8;
extern u64 g_data_retry_ext_a_14297b540;
extern u64 g_data_retry_ext_b_14297b550;
extern u64 g_data_retry_ext_c_14297b548;
extern u64 g_data_tact_npos_142913098;
extern const char g_data_str_free_tag_142be55a0[];
extern const char g_data_str_free_tag2_142be8e20[];

// 0x142546940 (real 0x142547540, 480B)
DataHttpPoolCfg* data_http_pool_cfg_init_142546940(DataHttpPoolCfg* cfg) {
    cfg->min_conns = 2u;
    cfg->max_conns = 10u;
    cfg->zero_10 = 0u;
    cfg->enabled = 1u;
    cfg->timeout_a = g_data_http_timeout_a_14297bbf0;
    cfg->buf_size = 0x1000u;
    cfg->retry_limit = 3u;
    cfg->timeout_b = g_data_http_timeout_b_14297bbf8;
    cfg->timeout_c = g_data_http_timeout_c_14297bc00;
    cfg->kind = 2u;
    std::memset(cfg->tail, 0, sizeof(cfg->tail));
    guard_check_icall_nop_1401fe520();
    return cfg;
}

DataStreamVtblObj* data_stream_obj_init_1425469C0(DataStreamVtblObj* obj) {
    obj->vtbl_primary = g_data_stream_vtbl_a_14297a058;
    obj->vtbl_secondary = g_data_stream_vtbl_b_14297a0b8;
    obj->ptr_8 = nullptr;
    obj->ptr_10 = nullptr;
    obj->ptr_20 = nullptr;
    obj->ptr_28 = nullptr;
    return obj;
}

DataRetryPolicyCfg* data_retry_policy_init_1425469F0(DataRetryPolicyCfg* cfg) {
    cfg->zero_0 = 0u;
    cfg->flag_8 = 0u;
    cfg->zero_10 = 0u;
    cfg->zero_18 = 0u;
    cfg->base_ns = 1000000000ULL;
    cfg->buf_size = 0x4000u;
    cfg->step_ns = 5000000000ULL;
    cfg->cap_ns = 15000000000ULL;
    cfg->min_ns = 3000000000ULL;
    cfg->max_ns = 30000000000ULL;
    cfg->mul_a = 10.0;
    cfg->mul_b = 2.0;
    cfg->mul_c = 5.0;
    cfg->mul_d = 1.0;
    cfg->long_a = 3600000000000ULL;
    cfg->long_b = 3600000000000ULL;
    cfg->retries = 3u;
    cfg->day_ns = 86400000000000ULL;
    cfg->max_err = 2u;
    cfg->window_a = 100u;
    cfg->window_b = 20u;
    cfg->jitter_ns = 5000000000ULL;
    cfg->tail_flag = 0u;
    cfg->extra_ns = 300000000000ULL;
    cfg->ext_a = g_data_retry_ext_a_14297b540;
    cfg->ext_b = g_data_retry_ext_b_14297b550;
    cfg->ext_c = g_data_retry_ext_c_14297b548;
    cfg->zero_d8 = 0u;
    return cfg;
}

// 0x1421B5C00 (real 0x1421B6800, 446B)
DataSeekResult* data_tact_file_op_locked_1421B5C00(std::uint8_t* owner, DataSeekResult* out, const DataSeekReq* req) {
    void* file = *reinterpret_cast<void**>(owner + 0x10u);
    void* lock = owner + 0x38u;
    DataSeekResult tmp{};
    u64 size = req->size;

    tact_mutex_lock_1404e0d10(lock);
    if ((req->mode & 0x0Cu) == 8u) {
        std::int64_t fsz = 0;
        TactArchiveFileGetSize(file, &fsz);
        tmp.new_pos = static_cast<u64>(fsz);
        *out = tmp;
        tact_mutex_unlock_1404e0d40(lock);
        return out;
    }

    if ((req->mode & 4u) != 0u) {
        if (size == g_data_tact_npos_142913098) {
            std::int64_t fsz = 0;
            TactArchiveFileGetSize(file, &fsz);
            size = static_cast<u64>(fsz);
            if (size >= req->offset) {
                size -= req->offset;
            } else {
                *out = tmp;
                tact_mutex_unlock_1404e0d40(lock);
                return out;
            }
        }
        u64 actual = size;
        auto** vtbl = *reinterpret_cast<void***>(file);
        if (req->out_buf == nullptr) {
            u64 range[2]{req->offset, size};
            using ReadNullFn = bool (*)(void*, u64*);
            if (!reinterpret_cast<ReadNullFn>(vtbl[4])(file, range)) {
                out->err = 6;
                out->bytes_done = 0u;
                out->new_pos = 0u;
                out->flags = 0u;
                out->done = 0u;
                tact_mutex_unlock_1404e0d40(lock);
                return out;
            }
        } else {
            u64 off_copy = req->offset;
            using SeekFn = i32 (*)(void*, u64*, u32);
            using ReadFn = i32 (*)(void*, void*, u64*);
            i32 err = reinterpret_cast<SeekFn>(vtbl[12])(file, &off_copy, 0u);
            if (err == 0) {
                err = reinterpret_cast<ReadFn>(vtbl[9])(file, req->out_buf, &actual);
            }
            if (err != 0) {
                out->err = err;
                out->bytes_done = 0u;
                out->new_pos = 0u;
                out->flags = 0u;
                out->done = 0u;
                tact_mutex_unlock_1404e0d40(lock);
                return out;
            }
        }
        tmp.bytes_done = actual;
    } else if ((req->mode & 2u) != 0u) {
        auto** vtbl = *reinterpret_cast<void***>(file);
        using GetPosFn = u64 (*)(void*);
        using WriteFn = i32 (*)(void*, void*, u64);
        if (reinterpret_cast<GetPosFn>(vtbl[11])(file) != req->offset) {
            out->err = 2;
            out->bytes_done = 0u;
            out->new_pos = 0u;
            out->flags = 0u;
            out->done = 0u;
            tact_mutex_unlock_1404e0d40(lock);
            return out;
        }
        i32 err = reinterpret_cast<WriteFn>(vtbl[10])(file, req->out_buf, size);
        if (err != 0) {
            out->err = err;
            out->bytes_done = 0u;
            out->new_pos = 0u;
            out->flags = 0u;
            out->done = 0u;
            tact_mutex_unlock_1404e0d40(lock);
            return out;
        }
    }

    *out = tmp;
    tact_mutex_unlock_1404e0d40(lock);
    return out;
}

// 0x1403A1870 (real 0x1403A2470, 436B)
void data_json_append_pair_1403A1870(std::uint8_t* self, void* const* json_ptr) {
    void* obj = *json_ptr;
    auto** vtbl = *reinterpret_cast<void***>(obj);
    using GetKeyFn = i32 (*)(void*, const char*, u32, void*, u64, u64);

    u8 view_g[0x18]{};
    u8 view_m[0x18]{};
    if (reinterpret_cast<GetKeyFn>(vtbl[4])(obj, "G", 0u, view_g, 0u, 0u) < 0) {
        return;
    }
    if (reinterpret_cast<GetKeyFn>(vtbl[4])(*json_ptr, "M", 0u, view_m, 0u, 0u) < 0) {
        return;
    }

    DataSmallStr str_g{};
    DataSmallStr str_m{};
    data_str_from_view_1403a4ee0(&str_g, view_g);
    data_str_from_view_1403a4ee0(&str_m, view_m);

    if (str_g.len != 0u && str_m.len != 0u) {
        auto* vec = reinterpret_cast<DataStrVec*>(*reinterpret_cast<std::uint8_t**>(self + 8u) + 0x80u);
        DataSmallStr formatted{};
        struct PairRef { const char* ptr; std::size_t len; } pair{str_m.data, str_m.len};
        auto* fmt_res = static_cast<PbSmallStr*>(data_str_format_pair_14038d420(&formatted, &pair));
        std::size_t cap = static_cast<std::size_t>(vec->cap_tag & 0x7FFFFFFFFFFFFFFFULL);
        if (vec->count == cap) {
            w95k_ime_res_140214550(vec);
        }
        bnl_cert_c_copy_14027d160(reinterpret_cast<PbSmallStr*>(&vec->items[vec->count]), fmt_res);
        vec->count += 1u;
        if (formatted.cap_tag >= 0) {
            w57a_SMemFree(formatted.data, g_data_str_free_tag_142be55a0, -6);
        }
    }

    if (str_m.cap_tag >= 0) {
        w57a_SMemFree(str_m.data, g_data_str_free_tag2_142be8e20, -6);
    }
    if (str_g.cap_tag >= 0) {
        w57a_SMemFree(str_g.data, g_data_str_free_tag2_142be8e20, -6);
    }
}
