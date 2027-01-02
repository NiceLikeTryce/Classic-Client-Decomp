#include "wow/core.h"
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CoreGuidPair {
    u64 lo;
    u64 hi;
};

struct CoreVec3 {
    float x;
    float y;
    float z;
};

struct CoreVec3Arr {
    u32 count;
    u32 pad04;
    CoreVec3* data;
    u8 pad10[0x128];
    i32 inline_sentinel;
};

struct CoreVec3Owner {
    u8 pad00[0x10];
    CoreVec3Arr arr;
};

struct CoreBvhBounds {
    __m128 min_v;
    __m128 max_v;
};

struct CoreBvhNode {
    __m128 min_v;
    __m128 max_v;
    u8 pad20[0x14];
    i32 is_leaf;
    u8 pad38[8];
};

struct CoreBvhTree {
    CoreBvhNode* nodes;
    i32 count;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w96e_cs_log_open_14020e4d0(const char* path, std::uint32_t flags, void** out); // 0x14020E4D0
extern std::uint64_t tact_thread_id_1404e0ec0(); // 0x1404E1AC0
extern void w96e_cs_mkdir_1411ca7f0(const char* dir, std::int32_t a, std::int32_t b); // 0x1411CA7F0

extern bool core_logs_enabled_1408a7dc0(); // 0x1408A7DC0
extern void core_logs_pre_1408c8100(); // 0x1408C8100
extern const char* core_logs_root_1408a7db0(); // 0x1408A7DB0
extern void core_get_exe_dir_1401ff430(char* out, u32 cap); // 0x1401FF430
extern void core_set_base_dir_1411cc260(const char* dir); // 0x1411CC260
extern void core_get_log_dir_1411cd1a0(char* out); // 0x1411CD1A0
extern void core_logs_step_a_1409a0860(); // 0x1409A0860
extern void core_logs_step_b_1405b83c0(); // 0x1405B83C0
extern void core_set_ref_log_cb_1402048c0(void* fn); // 0x1402048C0
extern void core_logs_start_thread_140252460(void* a, void* b, u32 one, u32 zero, void* extra); // 0x140252460
extern void core_logs_finalize_1402b71c0(); // 0x1402B71C0

extern const char* core_id_parse_tail_1402ac240(const char* cur, const char* end, u64* out_lo); // 0x1402AC240
extern void core_bvh_remove_1423e2f50(CoreBvhTree* tree, i32 idx); // 0x1423E2F50
extern void core_bvh_insert_1423e18d0(CoreBvhTree* tree, i32 idx); // 0x1423E18D0
extern void core_vec3_reserve_140238390(CoreVec3Arr* arr, u32 count); // 0x140238390
extern void core_vec3_grow_140237ee0(CoreVec3Arr* arr, u32 delta, void* ret_addr); // 0x140237EE0

extern char* g_core_log_path_142c915e8; // 0x142C915E8
extern u64 g_core_log_len_142c915f0; // 0x142C915F0
extern std::int64_t g_core_log_cap_142c915f8; // 0x142C915F8
extern char g_core_log_dir_142c91460[0x104]; // 0x142C91460
extern u64 g_core_log_tid_142c91580; // 0x142C91580
extern void* g_core_log_handle_142c915a0; // 0x142C915A0
extern void* g_core_log_cb_142ca60c0; // 0x142CA60C0
extern u32 g_core_log_flags_142c91578; // 0x142C91578
extern const __m128 g_core_bvh_abs_mask_1429691d0; // 0x1429691D0

extern void core_log_noop_140224460(); // 0x140224460
extern void core_log_flush_140224500(); // 0x140224500
extern void core_log_write_140224490(); // 0x140224490

static const char* core_parse_u64_dec(const char* p, const char* end, u64* out) {
    u64 val = 0u;
    i32 left = 16;
    while (p < end && left > 0) {
        char ch = *p;
        if (ch < '0' || ch > '9') {
            break;
        }
        val = val * 10u + static_cast<u64>(ch - '0');
        ++p;
        --left;
    }
    *out = val;
    return p;
}

// 0x140223930 (real 0x140224530, 392B)
bool core_logs_init_140223930() {
    if (!core_logs_enabled_1408a7dc0()) {
        return false;
    }
    core_logs_pre_1408c8100();
    const char* root = core_logs_root_1408a7db0();
    char exe_dir[0x104]{};
    if (root[0] == '\0') {
        core_get_exe_dir_1401ff430(exe_dir, 0x104u);
        root = exe_dir;
    }
    core_set_base_dir_1411cc260(root);
    if (g_core_log_cap_142c915f8 >= 0) {
        w57a_SMemFree(g_core_log_path_142c915e8, nullptr, -6);
    }
    g_core_log_path_142c915e8 = nullptr;
    g_core_log_len_142c915f0 = 0u;
    g_core_log_cap_142c915f8 = 0;

    char log_dir[0x104]{};
    core_get_log_dir_1411cd1a0(log_dir);
    std::size_t i = 0;
    for (; i < 0x103u && log_dir[i] != '\0'; ++i) {
        g_core_log_dir_142c91460[i] = log_dir[i];
    }
    g_core_log_dir_142c91460[i] = '\0';

    core_logs_step_a_1409a0860();
    core_logs_step_b_1405b83c0();
    w96e_cs_mkdir_1411ca7f0("Logs", 0, 0);
    guard_check_icall_nop_1401fe520();
    g_core_log_tid_142c91580 = tact_thread_id_1404e0ec0();
    core_set_ref_log_cb_1402048c0(reinterpret_cast<void*>(core_log_flush_140224500));
    w96e_cs_log_open_14020e4d0("Logs/WowConnection.log", 0u, &g_core_log_handle_142c915a0);
    g_core_log_cb_142ca60c0 = reinterpret_cast<void*>(core_log_write_140224490);
    core_logs_start_thread_140252460(nullptr, nullptr, 1u, 0u, nullptr);
    core_logs_finalize_1402b71c0();
    g_core_log_flags_142c91578 |= 1u;
    return true;
}

// 0x1402ADFD0 (real 0x1402AEBD0, 362B)
i32 core_parse_id_tuple_1402ADFD0(CoreGuidPair* out, const char* str, u32 len) {
    const char* end = str + len;
    out->lo = 0u;
    out->hi = 0x9000000000000000ULL;

    u64 a = 0u;
    const char* p = core_parse_u64_dec(str, end, &a);
    if (a > 0xFFFFu) {
        return 0;
    }
    u64 hi = (a + 0x240000u) << 42;
    out->hi = hi;

    u64 b = 0u;
    p = core_parse_u64_dec(p + 1, end, &b);
    if (b > 0x1Fu) {
        return 0;
    }
    hi += (b & 0x1Fu) << 37;
    out->hi = hi;

    u64 c = 0u;
    p = core_parse_u64_dec(p + 1, end, &c);
    if (c > 3u) {
        return 0;
    }
    hi += (c & 3u) << 35;
    out->hi = hi;

    u64 lo = c;
    const char* next = core_id_parse_tail_1402ac240(p + 1, end, &lo);
    out->lo = lo;
    return static_cast<i32>(next - str);
}

// 0x1423E1330 (real 0x1423E1F30, 341B)
bool core_bvh_update_aabb_1423E1330(CoreBvhTree* tree, i32 idx, const CoreBvhBounds* b, float margin) {
    __m128 diff = _mm_sub_ps(b->max_v, b->min_v);
    float d[4]{};
    _mm_storeu_ps(d, diff);
    if (d[0] < 0.0f || d[1] < 0.0f) {
        return false;
    }
    __m128 mask = g_core_bvh_abs_mask_1429691d0;
    if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(b->min_v, mask), mask)) & 7) != 0) {
        return false;
    }
    if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(b->max_v, mask), mask)) & 7) != 0) {
        return false;
    }
    if (idx < 0 || idx >= tree->count) {
        return false;
    }
    CoreBvhNode* node = &tree->nodes[idx];
    if (node->is_leaf != 0) {
        return false;
    }
    __m128 pad = _mm_set1_ps(margin * 4.0f);
    bool inside_min = (_mm_movemask_ps(_mm_cmple_ps(node->min_v, b->min_v)) & 7) == 7;
    bool inside_max = (_mm_movemask_ps(_mm_cmple_ps(b->max_v, node->max_v)) & 7) == 7;
    bool tight_min = (_mm_movemask_ps(_mm_cmple_ps(_mm_sub_ps(b->min_v, pad), node->min_v)) & 7) == 7;
    bool tight_max = (_mm_movemask_ps(_mm_cmple_ps(node->max_v, _mm_add_ps(b->max_v, pad))) & 7) == 7;
    if (inside_min && inside_max && tight_min && tight_max) {
        return false;
    }
    core_bvh_remove_1423e2f50(tree, idx);
    __m128 m = _mm_set1_ps(margin);
    tree->nodes[idx].min_v = _mm_sub_ps(b->min_v, m);
    tree->nodes[idx].max_v = _mm_add_ps(b->max_v, m);
    core_bvh_insert_1423e18d0(tree, idx);
    return true;
}

// 0x140231830 (real 0x140232430, 336B)
void core_vec3_array_assign_140231830(CoreVec3Owner* owner, const CoreVec3* src, u32 count) {
    CoreVec3Arr* arr = &owner->arr;
    core_vec3_reserve_140238390(arr, count);
    if (arr->inline_sentinel != -1) {
        auto* dst = reinterpret_cast<CoreVec3*>(arr);
        for (u32 i = 0; i < count; ++i) {
            dst[i] = src[i];
        }
        return;
    }
    if (count > arr->count) {
        core_vec3_grow_140237ee0(arr, count - arr->count, nullptr);
    }
    for (u32 i = 0; i < count; ++i) {
        arr->data[i] = src[i];
    }
    arr->count = count;
}
