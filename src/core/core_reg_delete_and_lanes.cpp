#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
struct BlzSmallStr;
extern void blz_str_sift_140212700(BlzSmallStr* base, std::int64_t hole, std::int64_t len, BlzSmallStr* val, std::uint8_t flag); // 0x140213300
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern char* anim_strrchr_1405004a8(char* s, i32 ch); // 0x1405004A8

extern void blz_str_sort_heap_140212d70(BlzSmallStr* first, BlzSmallStr* last, std::uint8_t flag); // 0x140213970
extern void core_quat_lane_add_1423e1330(void* lane, void* dst, const void* src, u32 zero); // 0x1423E1330
extern i32 core_quat_lane_size_1423e1850(const void* lane); // 0x1423E1850
extern u8 core_quat_lane_set_1423e1f30(void* lane, i32 idx); // 0x1423E1F30
extern void core_quat_notify_1423d6990(void* obj, const i32* idx_ptr); // 0x1423D6990

struct CoreSmallStr {
    char* data;
    std::size_t len;
    std::int64_t cap_tag;
    char inline_buf[16];
};

struct CoreRegAclResult {
    u32 val;
};

struct CoreFourLanes {
    u8 pad0[0x08];
    i32 count_a;
    u8 padc[0x0C];
    i32 count_b;
    u8 pad1c[0x14];
    u8 lanes[4][0x28];
};

extern i32 (*g_win_reg_create_1425d0c40)(std::uintptr_t, const char*, u32, u32, void**);
extern i32 (*g_win_reg_set_val_1425d0c20)(void*, const char*);
extern i32 (*g_win_reg_get_sec_1425d0c50)(void*, u32, void*, void*, void*, void*, u32*, void*, void*, void*, void*, u32*);
extern i32 (*g_win_reg_del_key_1425d0c18)(std::uintptr_t, const char*, u32, u32);
extern i32 (*g_win_reg_close_1425d0c00)(void*);
extern const char g_core_sstr_tag_142be55a0[];
extern const u8 g_core_lane_init_14296ab10[4][16];

// 0x14020F0A0 (real 0x14020FCA0, 492B)
i32 core_reg_delete_key_tree_14020F0A0(std::uintptr_t root, const char* path, const char* value_name, u32 flags) {
    u32 view = ((flags & 0x100u) != 0u) ? 0x100u : 0x200u;
    u32 access = view | 0x2001Bu;
    void* key = nullptr;
    i32 err = g_win_reg_create_1425d0c40(root, path, 0u, access, &key);
    if (err != 0) {
        return err;
    }
    err = g_win_reg_set_val_1425d0c20(key, value_name);
    if (err != 0) {
        if (key != nullptr) g_win_reg_close_1425d0c00(key);
        return err;
    }
    char cur_path[0x104]{};
    std::size_t i = 0u;
    for (; i < 0x103u && path[i] != '\0'; ++i) {
        cur_path[i] = path[i];
    }
    cur_path[i] = '\0';

    for (;;) {
        u32 subkeys = 0u;
        u32 values = 0u;
        err = g_win_reg_get_sec_1425d0c50(key, 0u, nullptr, nullptr, nullptr, nullptr, &subkeys, nullptr, nullptr, nullptr, nullptr, &values);
        if (err != 0 || subkeys != 0u || values != 0u) {
            break;
        }
        err = g_win_reg_del_key_1425d0c18(root, cur_path, view, 0u);
        if (err != 0) {
            break;
        }
        g_win_reg_close_1425d0c00(key);
        key = nullptr;
        char* slash = anim_strrchr_1405004a8(cur_path, '\\');
        if (slash == nullptr) {
            break;
        }
        *slash = '\0';
        err = g_win_reg_create_1425d0c40(root, cur_path, 0u, access, &key);
        if (err != 0) {
            return err;
        }
    }
    if (key != nullptr) {
        g_win_reg_close_1425d0c00(key);
    }
    return err;
}

// 0x1402129C0 (real 0x1402135C0, 457B)
void core_str_make_heap_sort_1402129C0(CoreSmallStr* first, CoreSmallStr* last, u8 flag) {
    std::int64_t len = last - first;
    if (len >= 2) {
        std::int64_t hole = len / 2;
        CoreSmallStr tmp{};
        do {
            --hole;
            CoreSmallStr* src = &first[hole];
            if (src->cap_tag >= 0) {
                tmp.data = src->data;
                tmp.len = src->len;
                tmp.cap_tag = src->cap_tag;
                src->data = src->inline_buf;
                src->len = 0u;
                src->cap_tag = static_cast<std::int64_t>(0x800000000000000FULL);
                src->inline_buf[0] = '\0';
            } else {
                tmp.data = tmp.inline_buf;
                tmp.len = 0u;
                tmp.cap_tag = static_cast<std::int64_t>(0x800000000000000FULL);
                tmp.inline_buf[0] = '\0';
                pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&tmp), src->len);
                if (src->len != 0u) {
                    w92_memmove_1404ffe30(tmp.data, src->data, src->len);
                }
                tmp.data[src->len] = '\0';
                tmp.len = src->len;
            }
            blz_str_sift_140212700(
                reinterpret_cast<BlzSmallStr*>(first), hole, len,
                reinterpret_cast<BlzSmallStr*>(&tmp), flag);
            if (tmp.cap_tag >= 0) {
                w57a_SMemFree(tmp.data, g_core_sstr_tag_142be55a0, -6);
            }
        } while (hole != 0);
    }
    blz_str_sort_heap_140212d70(
        reinterpret_cast<BlzSmallStr*>(first),
        reinterpret_cast<BlzSmallStr*>(last), flag);
}

// 0x1423EA210 (real 0x1423EAE10, 489B)
void core_four_lanes_apply_1423EA210(CoreFourLanes* obj, void* dst) {
    u8 init[4][16]{};
    std::memcpy(init, g_core_lane_init_14296ab10, sizeof(init));
    for (int i = 0; i < 4; ++i) {
        core_quat_lane_add_1423e1330(obj->lanes[i], dst, init[i], 0u);
    }
}

i32 core_four_lanes_total_size_1423EA2B0(const CoreFourLanes* obj) {
    i32 sum = core_quat_lane_size_1423e1850(obj->lanes[2]);
    sum += core_quat_lane_size_1423e1850(obj->lanes[1]);
    sum += core_quat_lane_size_1423e1850(obj->lanes[0]);
    sum += core_quat_lane_size_1423e1850(obj->lanes[3]);
    return sum + (obj->count_a + obj->count_b * 2) * 4;
}

u8 core_four_lanes_toggle_1423EA311(CoreFourLanes* obj, i32 idx) {
    u8 changed = core_quat_lane_set_1423e1f30(obj->lanes[idx & 3], idx >> 2);
    if (changed != 0u) {
        core_quat_notify_1423d6990(obj, &idx);
    }
    return changed;
}
