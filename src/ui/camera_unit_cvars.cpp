#include "wow/camera_unit_cvars.h"
#include <cstdlib>
#include <cstring>

namespace wow {

extern "C" {
CVarEntry* cvar_register_1406CDE40(
    const char* name, const char* description, u32 flags,
    const char* default_value, CameraCVarCallback callback, u32 category,
    u8 unk7, u64 user_data, u8 unk9);

// Camera CVar callbacks (REAL_VA = IDA_VA + 0xC00)
u8 camera_cb_141956670(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_141967230(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_141967400(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_141967170(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_141967340(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_141967290(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_1419672E0(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_1419566C0(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_1419671D0(CVarEntry*, const char*, const char*, void*);
u8 camera_cb_1419566F0(CVarEntry*, const char*, const char*, void*);

// Camera default string tables & globals
extern const char* const g_cam_default_view_str;
extern const char* const g_cam_view_defaults_142BC0370[27];
extern const char* const g_cam_view_axes_142BC0338[3];
extern const char* const g_cam_view_suffixes_142BC02F0[9];
extern const CameraCVarCallback g_cam_view_cbs_142BC0D00[3];
extern const char* const g_cam_blend_style_def_142BC0360;
extern const char* const g_cam_smooth_style_def_142BC04B8;
extern const char* const g_cam_head_str_def_142BC1FA0;
extern const char* const g_cam_dyn_pitch_def_142BC1F60;
extern const char* const g_cam_over_shoulder_def_142BC1F68;
extern const char* const g_cam_focus_enemy_en_def_142BC1F70;
extern const char* const g_cam_focus_enemy_pitch_def_142BC1F78;
extern const char* const g_cam_focus_enemy_yaw_def_142BC1F80;
extern const char* const g_cam_focus_inter_en_def_142BC1F88;
extern const char* const g_cam_focus_inter_pitch_def_142BC1F90;
extern const char* const g_cam_focus_inter_yaw_def_142BC1F98;

extern const char* const g_cam_style_names_142BC0458[5];
extern const char* const g_cam_smooth_cats_142BC0480[7];
extern const char* const g_cam_smooth_bounds_142BC0448[2];
extern const char* const g_cam_smooth_defs_142BC04C0[5][7][2];
extern const char* const g_cam_smooth_view_defs_142BC06F0[5][3][2];
extern const char* const g_cam_tilt_params_142BC07E0[10];
extern const char* const g_cam_tilt_fields_142BC0830[3];
extern const char* const g_cam_tilt_defs_142BC0850[5][10][3];

extern CVarEntry* g_cam_cvar_saved_distance;
extern CVarEntry* g_cam_cvar_saved_veh_distance;
extern CVarEntry* g_cam_cvar_saved_pet_distance;
extern CVarEntry* g_cam_cvar_saved_pitch;
extern CVarEntry* g_cam_cvar_mouse_invert_yaw;
extern CVarEntry* g_cam_cvar_mouse_invert_pitch;
extern CVarEntry* g_cam_cvar_bobbing;
extern CVarEntry* g_cam_cvar_head_strength;
extern CVarEntry* g_cam_cvar_head_range_scale;
extern CVarEntry* g_cam_cvar_head_moving_strength;
extern CVarEntry* g_cam_cvar_head_standing_strength;
extern CVarEntry* g_cam_cvar_head_moving_damp;
extern CVarEntry* g_cam_cvar_head_standing_damp;
extern CVarEntry* g_cam_cvar_head_fp_damp;
extern CVarEntry* g_cam_cvar_head_dead_zone;
extern CVarEntry* g_cam_cvar_dyn_pitch;
extern CVarEntry* g_cam_cvar_dyn_pitch_pad;
extern CVarEntry* g_cam_cvar_dyn_pitch_pad_fly;
extern CVarEntry* g_cam_cvar_dyn_pitch_pad_down;
extern CVarEntry* g_cam_cvar_dyn_pitch_cutoff;
extern CVarEntry* g_cam_cvar_over_shoulder;
extern CVarEntry* g_cam_cvar_focus_enemy_en;
extern CVarEntry* g_cam_cvar_focus_enemy_pitch;
extern CVarEntry* g_cam_cvar_focus_enemy_yaw;
extern CVarEntry* g_cam_cvar_focus_inter_en;
extern CVarEntry* g_cam_cvar_focus_inter_pitch;
extern CVarEntry* g_cam_cvar_focus_inter_yaw;
extern CVarEntry* g_cam_cvar_zoom_speed;
extern CVarEntry* g_cam_cvar_dist_rate_mult;
extern CVarEntry* g_cam_cvar_pitch_move_speed;
extern CVarEntry* g_cam_cvar_yaw_move_speed;
extern CVarEntry* g_cam_cvar_bobbing_smooth_speed;
extern CVarEntry* g_cam_cvar_fov_smooth_speed;
extern CVarEntry* g_cam_cvar_ground_smooth_speed;
extern CVarEntry* g_cam_cvar_pitch_smooth_speed;
extern CVarEntry* g_cam_cvar_target_smooth_speed;
extern CVarEntry* g_cam_cvar_yaw_smooth_speed;
extern CVarEntry* g_cam_cvar_view_blend_style;
extern CVarEntry* g_cam_cvar_view;
extern CameraCVarSlot g_cam_view_slots_1431F9DA0[9][3];
extern CVarEntry* g_cam_cvar_smooth;
extern CVarEntry* g_cam_cvar_smooth_pitch;
extern CVarEntry* g_cam_cvar_smooth_yaw;
extern CVarEntry* g_cam_cvar_smooth_style;
extern CVarEntry* g_cam_cvar_smooth_tracking_style;
extern CVarEntry* g_cam_cvar_custom_view_smoothing;
extern CameraCVarSlot g_cam_smooth_slots_1431F9FB0[5][7][2];
extern CameraCVarSlot g_cam_smooth_view_slots_1431FA410[5][3][2];
extern CameraCVarSlot g_cam_tilt_slots_1431FA620[5][10][3];
extern CVarEntry* g_cam_cvar_zdamp;
extern CVarEntry* g_cam_cvar_terrain_tilt;
extern CVarEntry* g_cam_cvar_tilt_time_min;
extern CVarEntry* g_cam_cvar_tilt_time_max;
extern CVarEntry* g_cam_cvar_water_collision;
extern CVarEntry* g_cam_cvar_height_ignore_stand;
extern CVarEntry* g_cam_cvar_pivot;
extern CVarEntry* g_cam_cvar_pivot_dx_max;
extern CVarEntry* g_cam_cvar_pivot_dy_min;
extern CVarEntry* g_cam_cvar_dive;
extern CVarEntry* g_cam_cvar_surface_pitch;
extern CVarEntry* g_cam_cvar_submerge_pitch;
extern CVarEntry* g_cam_cvar_max_zoom_factor;
extern CVarEntry* g_cam_cvar_pitch_smooth_min;
extern CVarEntry* g_cam_cvar_pitch_smooth_max;
extern CVarEntry* g_cam_cvar_yaw_smooth_min;
extern CVarEntry* g_cam_cvar_yaw_smooth_max;
extern CVarEntry* g_cam_cvar_smooth_time_min;
extern CVarEntry* g_cam_cvar_smooth_time_max;

// UnitName / WorldText callbacks & helpers
u8 unitname_flag_cb_1409B2EF0(CVarEntry*, const char*, const char*, void*);
u8 unitname_minion_cb_1409B2B40(CVarEntry*, const char*, const char*, void*);
void blz_smallstr_init_14020B000(UnitNameBlzString* dst, const char* src, size_t len);
void* blz_mem_alloc_14020BCA0(u32 size, u32 align, const char* tag, u32 hash, i32 line, u32 flags);
void blz_mem_free_14020BD90(void* ptr, const char* tag, u32 line);
void unitname_group_wrap_1403A1B70(void* out_wrap, UnitNameBlzStringVec* members);
void unitname_group_insert_1409B1CA0(void* map, UnitNameBlzStringVec* members, UnitNameBlzString* key);
void unitname_group_unwrap_140213C10(void* wrap);

extern void* g_unitname_cvar_groups_142BA3D68;
extern CVarEntry* g_worldtext_cvar_start_rand;
extern CVarEntry* g_worldtext_cvar_screen_y;
extern CVarEntry* g_worldtext_cvar_crit_screen_y;
extern CVarEntry* g_worldtext_cvar_random_xy;
extern CVarEntry* g_worldtext_cvar_random_z_min;
extern CVarEntry* g_worldtext_cvar_random_z_max;
extern CVarEntry* g_worldtext_cvar_non_random_z;
extern CVarEntry* g_worldtext_cvar_gravity;
extern CVarEntry* g_worldtext_cvar_ramp_pow;
extern CVarEntry* g_worldtext_cvar_ramp_pow_crit;
extern CVarEntry* g_worldtext_cvar_ramp_duration;
extern CVarEntry* g_worldtext_cvar_scale;
} // extern "C"

static int parse_camera_view_index(const char* s) {
    int base = 10;
    if (s && s[0] == '0' && (((s[1] - 'X') & 0xDF) == 0)) {
        base = 16;
    }
    return static_cast<int>(std::strtol(s, nullptr, base));
}

static void append_cvar_name(char* dst, size_t cap, const char* src) {
    size_t len = 0;
    while (len < cap && dst[len] != '\0') {
        ++len;
    }
    if (len >= cap) {
        return;
    }
    size_t rem = cap - len;
    while (*src != '\0') {
        if (rem > 1) {
            dst[len++] = *src;
            --rem;
        }
        ++src;
    }
    dst[len] = '\0';
}

static u32 fnv1a_tag_hash(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

static void destroy_blz_str(UnitNameBlzString& s) {
    if (static_cast<int64_t>(s.capacity_bits) >= 0) {
        blz_mem_free_14020BD90(s.data, "char", 0xFFFFFFFAu);
    }
}

static void register_unitname_minion_group(const char* group_name, const char* m0, const char* m1, const char* m2) {
    static const char kVecTag[] = "Blz::vector<Blz::basic_string<char>>";
    UnitNameBlzString local[3];
    blz_smallstr_init_14020B000(&local[0], m0, std::strlen(m0));
    blz_smallstr_init_14020B000(&local[1], m1, std::strlen(m1));
    blz_smallstr_init_14020B000(&local[2], m2, std::strlen(m2));

    UnitNameBlzStringVec vec;
    vec.data = static_cast<UnitNameBlzString*>(
        blz_mem_alloc_14020BCA0(120u, 11u, kVecTag, fnv1a_tag_hash(kVecTag), -6, 0u));
    vec.capacity = 3;
    for (size_t i = 0; i < 3; ++i) {
        if (&vec.data[i]) {
            blz_smallstr_init_14020B000(&vec.data[i], local[i].data, local[i].length);
        }
    }
    vec.count = 3;

    UnitNameBlzString key_tmp;
    UnitNameBlzString key_copy;
    blz_smallstr_init_14020B000(&key_tmp, group_name, std::strlen(group_name));
    blz_smallstr_init_14020B000(&key_copy, key_tmp.data, key_tmp.length);

    u8 wrap_buf[24];
    unitname_group_wrap_1403A1B70(wrap_buf, &vec);
    unitname_group_insert_1409B1CA0(&g_unitname_cvar_groups_142BA3D68, &vec, &key_copy);
    unitname_group_unwrap_140213C10(wrap_buf);

    destroy_blz_str(key_copy);
    destroy_blz_str(key_tmp);
    for (size_t i = 0; i < 3; ++i) {
        destroy_blz_str(vec.data[i]);
    }
    blz_mem_free_14020BD90(vec.data, kVecTag, 0xFFFFFFFAu);
    for (int i = 2; i >= 0; --i) {
        destroy_blz_str(local[i]);
    }
}

CVarEntry* cgcamera_register_cvars_14195A6D0() {
    char name_buf[64];

    int v1 = parse_camera_view_index(g_cam_default_view_str);
    g_cam_cvar_saved_distance = cvar_register_1406CDE40("cameraSavedDistance", nullptr, 32u, g_cam_view_defaults_142BC0370[3 * v1], camera_cb_141956670, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_saved_veh_distance = cvar_register_1406CDE40("cameraSavedVehicleDistance", nullptr, 32u, "-1.0", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_saved_pet_distance = cvar_register_1406CDE40("cameraSavedPetBattleDistance", nullptr, 32u, "10.0", nullptr, 5u, 0u, 0ULL, 0u);

    int v4 = parse_camera_view_index(g_cam_default_view_str);
    g_cam_cvar_saved_pitch = cvar_register_1406CDE40("cameraSavedPitch", nullptr, 32u, g_cam_view_defaults_142BC0370[3 * v4 + 1], nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_mouse_invert_yaw = cvar_register_1406CDE40("mouseInvertYaw", nullptr, 16u, "0", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_mouse_invert_pitch = cvar_register_1406CDE40("mouseInvertPitch", nullptr, 16u, "0", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_bobbing = cvar_register_1406CDE40("cameraBobbing", nullptr, 0u, "0", nullptr, 5u, 0u, 0ULL, 0u);

    g_cam_cvar_head_strength = cvar_register_1406CDE40("test_cameraHeadMovementStrength", nullptr, 9216u, g_cam_head_str_def_142BC1FA0, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_head_range_scale = cvar_register_1406CDE40("test_cameraHeadMovementRangeScale", nullptr, 9216u, "5", camera_cb_141956670, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_head_moving_strength = cvar_register_1406CDE40("test_cameraHeadMovementMovingStrength", nullptr, 9216u, "0.5", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_head_standing_strength = cvar_register_1406CDE40("test_cameraHeadMovementStandingStrength", nullptr, 9216u, "0.3", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_head_moving_damp = cvar_register_1406CDE40("test_cameraHeadMovementMovingDampRate", nullptr, 9216u, "10", camera_cb_141967230, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_head_standing_damp = cvar_register_1406CDE40("test_cameraHeadMovementStandingDampRate", nullptr, 9216u, "10", camera_cb_141967230, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_head_fp_damp = cvar_register_1406CDE40("test_cameraHeadMovementFirstPersonDampRate", nullptr, 9216u, "20", camera_cb_141967230, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_head_dead_zone = cvar_register_1406CDE40("test_cameraHeadMovementDeadZone", nullptr, 9216u, "0.015", camera_cb_141956670, 5u, 0u, 0ULL, 0u);

    g_cam_cvar_dyn_pitch = cvar_register_1406CDE40("test_cameraDynamicPitch", nullptr, 9216u, g_cam_dyn_pitch_def_142BC1F60, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_dyn_pitch_pad = cvar_register_1406CDE40("test_cameraDynamicPitchBaseFovPad", nullptr, 9216u, "0.4", camera_cb_141967400, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_dyn_pitch_pad_fly = cvar_register_1406CDE40("test_cameraDynamicPitchBaseFovPadFlying", nullptr, 9216u, "0.75", camera_cb_141967400, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_dyn_pitch_pad_down = cvar_register_1406CDE40("test_cameraDynamicPitchBaseFovPadDownScale", nullptr, 9216u, "0.25", camera_cb_141967400, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_dyn_pitch_cutoff = cvar_register_1406CDE40("test_cameraDynamicPitchSmartPivotCutoffDist", nullptr, 9216u, "10", camera_cb_141956670, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_over_shoulder = cvar_register_1406CDE40("test_cameraOverShoulder", nullptr, 9216u, g_cam_over_shoulder_def_142BC1F68, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_focus_enemy_en = cvar_register_1406CDE40("test_cameraTargetFocusEnemyEnable", nullptr, 9216u, g_cam_focus_enemy_en_def_142BC1F70, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_focus_enemy_pitch = cvar_register_1406CDE40("test_cameraTargetFocusEnemyStrengthPitch", nullptr, 9216u, g_cam_focus_enemy_pitch_def_142BC1F78, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_focus_enemy_yaw = cvar_register_1406CDE40("test_cameraTargetFocusEnemyStrengthYaw", nullptr, 9216u, g_cam_focus_enemy_yaw_def_142BC1F80, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_focus_inter_en = cvar_register_1406CDE40("test_cameraTargetFocusInteractEnable", nullptr, 9216u, g_cam_focus_inter_en_def_142BC1F88, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_focus_inter_pitch = cvar_register_1406CDE40("test_cameraTargetFocusInteractStrengthPitch", nullptr, 9216u, g_cam_focus_inter_pitch_def_142BC1F90, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_focus_inter_yaw = cvar_register_1406CDE40("test_cameraTargetFocusInteractStrengthYaw", nullptr, 9216u, g_cam_focus_inter_yaw_def_142BC1F98, nullptr, 5u, 0u, 0ULL, 0u);

    g_cam_cvar_zoom_speed = cvar_register_1406CDE40("cameraZoomSpeed", nullptr, 16u, "20", camera_cb_141967230, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_dist_rate_mult = cvar_register_1406CDE40("cameraDistanceRateMult", nullptr, 16u, "1", camera_cb_141967230, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_pitch_move_speed = cvar_register_1406CDE40("cameraPitchMoveSpeed", nullptr, 16u, "90", camera_cb_141967170, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_yaw_move_speed = cvar_register_1406CDE40("cameraYawMoveSpeed", nullptr, 16u, "180", camera_cb_141967170, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_bobbing_smooth_speed = cvar_register_1406CDE40("cameraBobbingSmoothSpeed", nullptr, 16u, "0.8", camera_cb_141967230, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_fov_smooth_speed = cvar_register_1406CDE40("cameraFoVSmoothSpeed", nullptr, 16u, "0.5", camera_cb_141967170, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_ground_smooth_speed = cvar_register_1406CDE40("cameraGroundSmoothSpeed", nullptr, 16u, "7.5", camera_cb_141967170, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_pitch_smooth_speed = cvar_register_1406CDE40("cameraPitchSmoothSpeed", nullptr, 16u, "45", camera_cb_141967170, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_target_smooth_speed = cvar_register_1406CDE40("cameraTargetSmoothSpeed", nullptr, 16u, "90", camera_cb_141967170, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_yaw_smooth_speed = cvar_register_1406CDE40("cameraYawSmoothSpeed", nullptr, 16u, "180", camera_cb_141967170, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_view_blend_style = cvar_register_1406CDE40("cameraViewBlendStyle", nullptr, 16u, g_cam_blend_style_def_142BC0360, nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_view = cvar_register_1406CDE40("cameraView", nullptr, 16u, g_cam_default_view_str, camera_cb_141967340, 5u, 0u, 0ULL, 0u);

    for (size_t i = 0; i < 9; ++i) {
        for (size_t j = 0; j < 3; ++j) {
            name_buf[0] = '\0';
            append_cvar_name(name_buf, sizeof(name_buf), "camera");
            append_cvar_name(name_buf, sizeof(name_buf), g_cam_view_axes_142BC0338[j]);
            append_cvar_name(name_buf, sizeof(name_buf), g_cam_view_suffixes_142BC02F0[i]);
            g_cam_view_slots_1431F9DA0[i][j].cvar = cvar_register_1406CDE40(
                name_buf, nullptr, 80u, g_cam_view_defaults_142BC0370[3 * i + j],
                g_cam_view_cbs_142BC0D00[j], 5u, 0u, 0ULL, 0u);
        }
    }

    g_cam_cvar_smooth = cvar_register_1406CDE40("cameraSmooth", nullptr, 16u, "1", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_smooth_pitch = cvar_register_1406CDE40("cameraSmoothPitch", nullptr, 16u, "1", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_smooth_yaw = cvar_register_1406CDE40("cameraSmoothYaw", nullptr, 16u, "1", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_smooth_style = cvar_register_1406CDE40("cameraSmoothStyle", nullptr, 16u, g_cam_smooth_style_def_142BC04B8, camera_cb_141967290, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_smooth_tracking_style = cvar_register_1406CDE40("cameraSmoothTrackingStyle", nullptr, 16u, g_cam_smooth_style_def_142BC04B8, camera_cb_141967290, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_custom_view_smoothing = cvar_register_1406CDE40("cameraCustomViewSmoothing", nullptr, 16u, "0", nullptr, 5u, 0u, 0ULL, 0u);

    for (size_t s = 0; s < 5; ++s) {
        for (size_t c = 0; c < 7; ++c) {
            for (size_t b = 0; b < 2; ++b) {
                name_buf[0] = '\0';
                append_cvar_name(name_buf, sizeof(name_buf), "cameraSmooth");
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_style_names_142BC0458[s]);
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_smooth_cats_142BC0480[c]);
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_smooth_bounds_142BC0448[b]);
                g_cam_smooth_slots_1431F9FB0[s][c][b].cvar = cvar_register_1406CDE40(
                    name_buf, nullptr, 16u, g_cam_smooth_defs_142BC04C0[s][c][b], nullptr, 5u, 0u, 0ULL, 0u);
            }
        }
        for (size_t a = 0; a < 3; ++a) {
            for (size_t b = 0; b < 2; ++b) {
                name_buf[0] = '\0';
                append_cvar_name(name_buf, sizeof(name_buf), "cameraSmoothViewData");
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_style_names_142BC0458[s]);
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_view_axes_142BC0338[a]);
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_smooth_bounds_142BC0448[b]);
                g_cam_smooth_view_slots_1431FA410[s][a][b].cvar = cvar_register_1406CDE40(
                    name_buf, nullptr, 16u, g_cam_smooth_view_defs_142BC06F0[s][a][b], nullptr, 5u, 0u, 0ULL, 0u);
            }
        }
        for (size_t p = 0; p < 10; ++p) {
            for (size_t f = 0; f < 3; ++f) {
                name_buf[0] = '\0';
                append_cvar_name(name_buf, sizeof(name_buf), "cameraTerrainTilt");
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_style_names_142BC0458[s]);
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_tilt_params_142BC07E0[p]);
                append_cvar_name(name_buf, sizeof(name_buf), g_cam_tilt_fields_142BC0830[f]);
                g_cam_tilt_slots_1431FA620[s][p][f].cvar = cvar_register_1406CDE40(
                    name_buf, nullptr, 16u, g_cam_tilt_defs_142BC0850[s][p][f], nullptr, 5u, 0u, 0ULL, 0u);
            }
        }
    }

    g_cam_cvar_zdamp = cvar_register_1406CDE40("cameraZDamp", "1 = enable, 2 = also while standing still", 16u, "0", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_terrain_tilt = cvar_register_1406CDE40("cameraTerrainTilt", nullptr, 16u, "0", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_tilt_time_min = cvar_register_1406CDE40("cameraTerrainTiltTimeMin", nullptr, 16u, "3.0", camera_cb_1419672E0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_tilt_time_max = cvar_register_1406CDE40("cameraTerrainTiltTimeMax", nullptr, 16u, "10.0", camera_cb_1419672E0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_water_collision = cvar_register_1406CDE40("cameraWaterCollision", nullptr, 16u, "0", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_height_ignore_stand = cvar_register_1406CDE40("cameraHeightIgnoreStandState", nullptr, 16u, "0", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_pivot = cvar_register_1406CDE40("cameraPivot", nullptr, 16u, "1", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_pivot_dx_max = cvar_register_1406CDE40("cameraPivotDXMax", nullptr, 16u, "0.05", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_pivot_dy_min = cvar_register_1406CDE40("cameraPivotDYMin", nullptr, 16u, "0.00", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_dive = cvar_register_1406CDE40("cameraDive", nullptr, 16u, "1", nullptr, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_surface_pitch = cvar_register_1406CDE40("cameraSurfacePitch", nullptr, 16u, "0.0", camera_cb_1419566C0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_submerge_pitch = cvar_register_1406CDE40("cameraSubmergePitch", nullptr, 16u, "18.0", camera_cb_1419566C0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_max_zoom_factor = cvar_register_1406CDE40("cameraDistanceMaxZoomFactor", nullptr, 16u, "1.0", camera_cb_1419671D0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_pitch_smooth_min = cvar_register_1406CDE40("cameraPitchSmoothMin", nullptr, 16u, "0.0", camera_cb_1419566C0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_pitch_smooth_max = cvar_register_1406CDE40("cameraPitchSmoothMax", nullptr, 16u, "23.0", camera_cb_1419566C0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_yaw_smooth_min = cvar_register_1406CDE40("cameraYawSmoothMin", nullptr, 16u, "0.0", camera_cb_1419566F0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_yaw_smooth_max = cvar_register_1406CDE40("cameraYawSmoothMax", nullptr, 16u, "0.0", camera_cb_1419566F0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_smooth_time_min = cvar_register_1406CDE40("cameraSmoothTimeMin", nullptr, 16u, "0.1", camera_cb_1419672E0, 5u, 0u, 0ULL, 0u);
    CVarEntry* res = cvar_register_1406CDE40("cameraSmoothTimeMax", nullptr, 16u, "2.0", camera_cb_1419672E0, 5u, 0u, 0ULL, 0u);
    g_cam_cvar_smooth_time_max = res;
    return res;
}

CVarEntry* unitname_register_cvars_1409B3710() {
    cvar_register_1406CDE40("UnitNameOwn", nullptr, 16u, "0", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0001ULL, 0u);
    cvar_register_1406CDE40("UnitNameNPC", nullptr, 16u, "0", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0002ULL, 0u);
    cvar_register_1406CDE40("UnitNameForceHideMinus", nullptr, 16u, "0", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x20000ULL, 0u);
    cvar_register_1406CDE40("UnitNamePlayerGuild", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0004ULL, 0u);
    cvar_register_1406CDE40("UnitNamePlayerPVPTitle", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0008ULL, 0u);
    cvar_register_1406CDE40("UnitNameEnemyPlayerName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0010ULL, 0u);
    cvar_register_1406CDE40("UnitNameEnemyPetName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0020ULL, 0u);
    cvar_register_1406CDE40("UnitNameEnemyGuardianName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x1000ULL, 0u);
    cvar_register_1406CDE40("UnitNameEnemyTotemName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0040ULL, 0u);
    cvar_register_1406CDE40("UnitNameEnemyMinionName", nullptr, 4112u, "1", unitname_minion_cb_1409B2B40, 4u, 0u, 0ULL, 0u);
    cvar_register_1406CDE40("UnitNameFriendlyPlayerName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0080ULL, 0u);
    cvar_register_1406CDE40("UnitNameFriendlyPetName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0100ULL, 0u);
    cvar_register_1406CDE40("UnitNameFriendlyGuardianName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x2000ULL, 0u);
    cvar_register_1406CDE40("UnitNameFriendlyTotemName", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0200ULL, 0u);
    cvar_register_1406CDE40("UnitNameFriendlyMinionName", nullptr, 4112u, "1", unitname_minion_cb_1409B2B40, 4u, 0u, 0ULL, 0u);
    cvar_register_1406CDE40("UnitNameNonCombatCreatureName", nullptr, 16u, "0", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x0400ULL, 0u);
    cvar_register_1406CDE40("UnitNameGuildTitle", nullptr, 16u, "1", unitname_flag_cb_1409B2EF0, 4u, 0u, 0x8000ULL, 0u);

    register_unitname_minion_group(
        "UnitNameEnemyMinionName",
        "UnitNameEnemyPetName", "UnitNameEnemyGuardianName", "UnitNameEnemyTotemName");
    register_unitname_minion_group(
        "UnitNameFriendlyMinionName",
        "UnitNameFriendlyPetName", "UnitNameFriendlyGuardianName", "UnitNameFriendlyTotemName");

    g_worldtext_cvar_start_rand = cvar_register_1406CDE40("WorldTextStartPosRandomness", nullptr, 16u, "0.0", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_screen_y = cvar_register_1406CDE40("WorldTextScreenY", nullptr, 16u, "0.0", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_crit_screen_y = cvar_register_1406CDE40("WorldTextCritScreenY", nullptr, 16u, "0.0", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_random_xy = cvar_register_1406CDE40("WorldTextRandomXY", nullptr, 16u, "0.0", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_random_z_min = cvar_register_1406CDE40("WorldTextRandomZMin", nullptr, 16u, "0.8", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_random_z_max = cvar_register_1406CDE40("WorldTextRandomZMax", nullptr, 16u, "1.5", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_non_random_z = cvar_register_1406CDE40("WorldTextNonRandomZ", nullptr, 16u, "2.0", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_gravity = cvar_register_1406CDE40("WorldTextGravity", nullptr, 16u, "0.5", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_ramp_pow = cvar_register_1406CDE40("WorldTextRampPow", nullptr, 16u, "1.9", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_ramp_pow_crit = cvar_register_1406CDE40("WorldTextRampPowCrit", nullptr, 16u, "8.0", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_ramp_duration = cvar_register_1406CDE40("WorldTextRampDuration", nullptr, 16u, "1.0", nullptr, 4u, 0u, 0ULL, 0u);
    CVarEntry* res = cvar_register_1406CDE40("WorldTextScale", nullptr, 16u, "1.0", nullptr, 4u, 0u, 0ULL, 0u);
    g_worldtext_cvar_scale = res;
    return res;
}

} // namespace wow
