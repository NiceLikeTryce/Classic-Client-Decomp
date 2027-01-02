#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern i32 core_reg_get_path_14020fbd0(void* ctx, u32 flags, char* out, u32 cap); // 0x14020FBD0
extern void core_os_dpi_finalize_1411e76f0(); // 0x1411E76F0

extern i32 (*g_win_reg_open_key_ex_1425d0c40)(u64 hkey, const char* subkey, u32 opts, u32 sam, u64* out_key); // 0x1425D0C40
extern i32 (*g_win_reg_query_info_1425d0c50)(
    u64 hkey, char* cls, u32* cls_len, u32* reserved, u32* subkeys,
    u32* max_subkey, u32* max_cls, u32* values, u32* max_val_name,
    u32* max_val, u32* sec_desc, void* last_write); // 0x1425D0C50
extern i32 (*g_win_reg_close_key_1425d0c00)(u64 hkey); // 0x1425D0C00
extern void (*g_win_set_last_err_1425d0fc8)(u32 err); // 0x1425D0FC8

extern u16 (*g_win_get_sys_metrics_1425d1948)(i32 idx); // 0x1425D1948
extern i32 (*g_win_sys_params_info_1425d1918)(u32 action, u32 param, void* out, u32 win_ini); // 0x1425D1918
extern void* (*g_win_get_mod_handle_1425d10e0)(const char* name); // 0x1425D10E0
extern void* (*g_win_get_proc_addr_1425d0fb8)(void* mod, const char* name); // 0x1425D0FB8

extern u16 g_core_dpi_metric_142f45d07; // 0x142F45D07
extern i32 g_core_wheel_lines_142f45cbc; // 0x142F45CBC
extern i32 g_core_wheel_lines_copy_142f45cc0; // 0x142F45CC0
extern float g_core_wheel_scale_142f45cc4; // 0x142F45CC4
extern void* g_core_fn_adjust_dpi_142f45c88; // 0x142F45C88
extern void* g_core_fn_get_dpi_mon_142f45c90; // 0x142F45C90

// 0x14020FBA0 (real 0x1402107A0, 243B)
i32 core_reg_count_subkeys_14020FBA0(void* ctx, u32 flags, u32* out_count) {
    char path[0x104]{};
    *out_count = 0u;
    core_reg_get_path_14020fbd0(ctx, flags, path, 0x104u);

    const u64 root = (flags & 4u) != 0u ? 0xFFFFFFFF80000002ULL : 0xFFFFFFFF80000001ULL;
    u64 hkey = 0u;
    i32 err = g_win_reg_open_key_ex_1425d0c40(root, path, 0u, 1u, &hkey);
    if (err != 0) {
        g_win_set_last_err_1425d0fc8(static_cast<u32>(err));
        return 0;
    }

    u32 subkeys = 0u;
    err = g_win_reg_query_info_1425d0c50(
        hkey, nullptr, nullptr, nullptr, &subkeys,
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);
    g_win_reg_close_key_1425d0c00(hkey);
    if (err != 0) {
        g_win_set_last_err_1425d0fc8(static_cast<u32>(err));
        return 0;
    }
    *out_count = subkeys;
    return 1;
}

// 0x1411E5520 (real 0x1411E6120, 185B)
void core_os_dpi_init_1411E5520() {
    g_core_dpi_metric_142f45d07 = g_win_get_sys_metrics_1425d1948(0x90);
    if (g_win_sys_params_info_1425d1918(0x70u, 0u, &g_core_wheel_lines_142f45cbc, 0u) == 0) {
        g_core_wheel_lines_142f45cbc = 10;
    }
    const i32 lines = g_core_wheel_lines_142f45cbc;
    g_core_wheel_lines_copy_142f45cc0 = lines;
    g_core_wheel_scale_142f45cc4 = static_cast<float>(lines) * 0.1f;

    if (void* user32 = g_win_get_mod_handle_1425d10e0("user32.dll")) {
        g_core_fn_adjust_dpi_142f45c88 = g_win_get_proc_addr_1425d0fb8(user32, "AdjustWindowRectExForDpi");
    }
    if (void* shcore = g_win_get_mod_handle_1425d10e0("shcore.dll")) {
        g_core_fn_get_dpi_mon_142f45c90 = g_win_get_proc_addr_1425d0fb8(shcore, "GetDpiForMonitor");
    }
    core_os_dpi_finalize_1411e76f0();
}
