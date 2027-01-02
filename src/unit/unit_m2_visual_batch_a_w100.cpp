// Wave 100 Batch 5: ItemDisplayTextures / M2LightTracks / SpellVisualAttach / AutoUpdateVisual / LuaParamCheck.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

template <typename T>
inline T& w100ua_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

inline u64 w100ua_unpack_ptr(const void* base, std::ptrdiff_t off) noexcept {
    const u8* p = static_cast<const u8*>(base) + off;
    const u16 hi = *reinterpret_cast<const u16*>(p);
    const u32 lo = *reinterpret_cast<const u32*>(p + 2);
    return static_cast<u64>(lo) | (static_cast<u64>(hi) << 32);
}

static const char kW100uaAutoVisTag[] = ".?AUAutoUpdateVisual@@";
static const char kW100uaErrTypeFmt[] = "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s";
static const char kW100uaErrCountFmt[] = "SYNTAX ERROR - %s:%s : Expected 1 parameter";

} // namespace

extern "C" {

extern void* qword_142CDC580;
extern void* off_1425E5A90;
extern i32 unk_14270DE20[];
extern i32 dword_142957F50[];
extern float xmmword_1425E76E0[4];
extern float xmmword_1425E76F0[4];
extern float xmmword_1425E7710[4];
extern float xmmword_1425E7720[4];
extern u8 unk_142F41640[];
extern void** off_142BA5CA0;
extern void* off_142BA5C98;
extern u32 dword_142FA5E60;

extern void sub_141A55900(void* model, u64 a2);
extern uint8_t* sub_1408638B0(void* db, int32_t id, uint32_t a3, void* out_found);
extern u8* sub_140761050();
extern void* sub_1414C1C10(i32 tex_id, i32 flags, void* ctx, i32 a4, i32 a5, u8 a6);
extern void sub_141A56A50(void* model, u32 slot, void* tex);
extern void sub_1414C5880(void** tex_handle, bool flag);
extern u32 db2_get_u32_1413525c0(void* rec);
extern void* sub_141A556F0(void* model, u32 id, u64 a3, u8 a4, i32 a5);
extern void sub_141A55770(void* sub_model, void* parent, i32 a3, i32 a4, i32 a5);
extern void sub_141A56A30(void* sub_model);
extern u64 branch_dtor_1405b84a0(void* list);

extern void sub_141181B20(void* anim, void* bone, const void* track_a, u64 track_b, void* out_val, float* def_val, i32 flags);
extern void sub_1411813D0(void* anim, void* bone, u64 track_a, u64 track_b, void* out_val, i32* def_val, i32 flags);

extern void sub_1413CDF60(void* ctx, void* info, void* model);
extern u8 db2_get_u8_1412ac490(void* rec);
extern void sub_1413C9750(void* ctx, float* out_mat, void** io_model, void* unit, void* info, i32 attach_id, u32 param);
extern u8 sub_141A565D0(void* model, i32 attach_id);
extern void sub_141A55AD0(void* model);
extern float* struct_copy_1415a0260(float* out_rot, const float* mat4);
extern u32 sub_1413BDF80(void* unit);
extern void j_cfgf_141140e10(void* model, float* out_mat);

extern u8 sub_14110DCF0(u32 id, const void* guid);
extern const void* sub_141268770();
extern u8 sub_14110D880(u32 id, const void* guid);
extern void sub_141406CF0(u32* out_handle);
extern void* sub_142362A20(void* pool, uint32_t a2, const char* tag, int32_t line, uint32_t a5);
extern void sub_14022DC70(void* obj);
extern void sub_14050E470(void* obj, const u32* handle);
extern void sub_14024E4A0(void* obj, u8 flag);

extern u32 sub_14058F200(void* L);
extern u32 sub_1413A1600(void* L, u64 idx, void* out_val);
extern int32_t sub_14058E890(void* L, int32_t n);
extern void* sub_1413B4C60();
extern const char* sub_1402DA9C0(void* info);
extern void lua_pushfstring_1405906b0(void* L, const char* fmt, ...);
extern void sub_14058EBF0(void* L);

} // extern "C"

namespace wow::unit {

// 0x1413554E0 (1276B) - ModelApplyItemDisplayTextures
u64 ModelApplyItemDisplayTextures(void* model, u32 display_id) {
    sub_141A55900(model, 0ULL);
    u8 found = 0;
    u8* rec = sub_1408638B0(&qword_142CDC580, static_cast<int32_t>(display_id), 0u, &found);
    if (!rec) {
        return 0;
    }

    struct TexList {
        void* vtbl;
        void* head;
        void* tail;
        u64 count;
        u64 flags;
    };
    TexList list{off_1425E5A90, nullptr, nullptr, 0, 0};
    list.head = &list.head;
    list.tail = &list.head;

    for (u32 i = 0; i < 3; ++i) {
        u8* db = sub_140761050();
        u8* sec = w100ua_at<u8*>(db, 320);
        i32 tex_id = 0;
        if (sec != nullptr && static_cast<u64>(rec - w100ua_at<u8*>(sec, 8)) <
            static_cast<u64>(w100ua_at<u32>(sec, 48) * w100ua_at<u32>(sec, 64))) {
            u8* col = w100ua_at<u8*>(db, 16);
            if (*reinterpret_cast<const u32*>(col + 32) == 4u) {
                const u32 bit_off = *reinterpret_cast<const u32*>(col + 36);
                const u8 bit_w = col[40];
                const u64 raw = *reinterpret_cast<const u64*>(rec + (bit_off >> 3));
                const u32 idx = static_cast<u32>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w));
                const i32* pal = w100ua_at<const i32*>(w100ua_at<void*>(db, 64), 8);
                tex_id = pal[i + 3u * idx];
            }
        } else {
            tex_id = *reinterpret_cast<const i32*>(rec + unk_14270DE20[1] + 4ULL * i);
        }

        if (tex_id != 0) {
            void* tex = sub_1414C1C10(tex_id, 532627, &list, 0, 1, 0u);
            if (tex != nullptr) {
                sub_141A56A50(model, i + 11u, tex);
                sub_1414C5880(&tex, false);
            }
        }
    }

    const u32 attach_id = db2_get_u32_1413525c0(rec);
    if (attach_id != 0) {
        if (void* sub_model = sub_141A556F0(model, attach_id, 0ULL, 1u, 0)) {
            sub_141A55770(sub_model, model, 0, 0, 0);
            sub_141A56A30(sub_model);
        }
    }
    return branch_dtor_1405b84a0(&list);
}

// 0x1411303D0 (1274B) - M2ModelEvaluateLightTracks
u64 M2ModelEvaluateLightTracks(u64* model) {
    u8* skin = w100ua_at<u8*>(reinterpret_cast<void*>(model[122]), 472);
    void* anim_data = reinterpret_cast<void*>(model[192]);
    void* root_bone = w100ua_at<void*>(anim_data, 48);
    void* anim_ctrl = w100ua_at<void*>(anim_data, 56);

    i32 flags = 0;
    if (void* p0 = w100ua_at<void*>(root_bone, 64)) {
        flags = 2 * (w100ua_at<i32>(p0, 88) & 1);
    }
    if (void* p1 = w100ua_at<void*>(root_bone, 72)) {
        flags |= 4 * (w100ua_at<i32>(p1, 88) & 1);
    }

    const auto has_keys = [](const u8* track) -> bool {
        const u16 n = *reinterpret_cast<const u16*>(track + 4);
        if (n > 1u) return true;
        if (n == 1u) {
            return *reinterpret_cast<const u16*>(w100ua_unpack_ptr(track, 6)) > 1u;
        }
        return false;
    };

    const u16 light_cnt = w100ua_at<u16>(skin, 272);
    const u64 lights_base = w100ua_unpack_ptr(skin, 274);
    for (u32 i = 0; i < light_cnt; ++i) {
        const u8* def = reinterpret_cast<const u8*>(lights_base + 116ULL * i);
        u8* dst = reinterpret_cast<u8*>(model[178]) + 72ULL * i;
        if (has_keys(def + 12)) {
            float def3[3] = {0.0f, 0.0f, 0.0f};
            sub_141181B20(anim_ctrl, root_bone, def + 12, reinterpret_cast<u64>(def + 12), dst, def3, flags);
        }
        if (has_keys(def + 44)) {
            float def3[3] = {0.0f, 0.0f, 0.0f};
            sub_141181B20(anim_ctrl, root_bone, def + 44, reinterpret_cast<u64>(def + 44), dst + 20, def3, flags);
        }
        if (has_keys(def + 76)) {
            i32 def1 = 0;
            sub_1411813D0(anim_ctrl, root_bone, reinterpret_cast<u64>(def + 76), reinterpret_cast<u64>(def + 76), dst + 40, &def1, flags);
        }
        if (has_keys(def + 96)) {
            i32 def1 = 1061752795;
            sub_1411813D0(anim_ctrl, root_bone, reinterpret_cast<u64>(def + 96), reinterpret_cast<u64>(def + 96), dst + 52, &def1, flags);
        }
    }
    return light_cnt;
}

// 0x1413CAA00 (1229B) - SpellVisualTransformAttachmentPos
void SpellVisualTransformAttachmentPos(void* ctx, void* unit, void* model, void* info, float* out_pos, float* out_dir) {
    void* owner = w100ua_at<void*>(ctx, 16);
    void** ovtbl = *reinterpret_cast<void***>(owner);
    using GetModelFn = void* (*)(void*);
    void* owner_model = reinterpret_cast<GetModelFn>(ovtbl[760 / 8])(owner);
    if ((w100ua_at<u8>(ctx, 24) & 0x20u) == 0) {
        sub_1413CDF60(ctx, info, owner_model);
    }

    const u8 raw_slot = db2_get_u8_1412ac490(static_cast<u8*>(info) + 24);
    const i32 attach_id = (raw_slot >= 28u) ? -1 : dword_142957F50[static_cast<std::int8_t>(raw_slot)];

    float mat[16];
    auto load_identity = [&mat]() {
        std::memcpy(mat + 0, xmmword_1425E76E0, 16);
        std::memcpy(mat + 4, xmmword_1425E76F0, 16);
        std::memcpy(mat + 8, xmmword_1425E7710, 16);
        std::memcpy(mat + 12, xmmword_1425E7720, 16);
    };

    if ((w100ua_at<u32>(ctx, 24) & 0x60u) == 0x60u) {
        load_identity();
        const u32 param = (w100ua_at<u32>(ctx, 32) == 5u)
            ? w100ua_at<u32>(ctx, 244)
            : w100ua_at<u32>(owner, 6820);
        sub_1413C9750(ctx, mat, &model, unit, info, attach_id, param);
        out_pos[0] = mat[12];
        out_pos[1] = mat[13];
        out_pos[2] = mat[14];
    } else {
        std::memcpy(out_pos, info, 12);
    }

    if (out_dir != nullptr) {
        out_dir[0] = 0.0f;
        out_dir[1] = 0.0f;
        out_dir[2] = 1.0f;
    }

    if (!model) {
        return;
    }

    auto xform_pos = [](const float* m, float* p) {
        const float x = p[0], y = p[1], z = p[2];
        p[0] = m[0] * x + m[4] * y + m[8] * z + m[12];
        p[1] = m[1] * x + m[5] * y + m[9] * z + m[13];
        p[2] = m[2] * x + m[6] * y + m[10] * z + m[14];
    };

    load_identity();
    if (sub_141A565D0(model, attach_id) != 0) {
        sub_141A55AD0(model);
        xform_pos(mat, out_pos);
        if (out_dir != nullptr) {
            float rot_buf[16];
            const float* r = struct_copy_1415a0260(rot_buf, mat);
            const float dx = out_dir[0], dy = out_dir[1], dz = out_dir[2];
            out_dir[0] = dx * r[0] + dy * r[3] + dz * r[6];
            out_dir[1] = dx * r[1] + dy * r[4] + dz * r[7];
            out_dir[2] = dx * r[2] + dy * r[5] + dz * r[8];
        }
    } else if (sub_1413BDF80(unit) != 0) {
        j_cfgf_141140e10(model, mat);
        xform_pos(mat, out_pos);
    } else {
        void** uvtbl = *reinterpret_cast<void***>(unit);
        using GetMatFn = const float* (*)(void*, float*);
        float tmp_mat[16];
        const float* um = reinterpret_cast<GetMatFn>(uvtbl[720 / 8])(unit, tmp_mat);
        xform_pos(um, out_pos);
    }
}

// 0x14110F5B0 (1193B) - AutoUpdateVisualRegisterAndAlloc
u32* AutoUpdateVisualRegisterAndAlloc(u32* out_handle, const u8* desc) {
    const u32 visual_id = *reinterpret_cast<const u32*>(desc + 60);
    const u64* target_guid = reinterpret_cast<const u64*>(desc + 40);
    const u8 ok_a = sub_14110DCF0(visual_id, target_guid);
    const u64* active_guid = static_cast<const u64*>(sub_141268770());
    const bool ok_b = active_guid[0] == target_guid[0] &&
                      active_guid[1] == target_guid[1] &&
                      sub_14110D880(visual_id, target_guid) != 0;

    if (ok_a != 0 || ok_b) {
        u32 handle = 0;
        sub_141406CF0(&handle);
        u8* entry = static_cast<u8*>(sub_142362A20(unk_142F41640, 0u, kW100uaAutoVisTag, -2, 1u));
        sub_14022DC70(entry + 32);
        sub_14022DC70(entry + 56);
        *reinterpret_cast<u64*>(entry + 64) = 0;
        *reinterpret_cast<u64*>(entry + 72) = 0;
        std::memcpy(entry, desc, 16);
        *reinterpret_cast<u32*>(entry + 36) = *reinterpret_cast<const u32*>(desc + 56);
        *reinterpret_cast<u64*>(entry + 48) = *reinterpret_cast<const u64*>(desc + 64);
        *reinterpret_cast<u32*>(entry + 40) = visual_id;
        sub_14050E470(entry + 32, &handle);
        std::memcpy(entry + 16, desc + 24, 16);
        sub_14024E4A0(entry + 56, 1u);

        void** prev_tail = off_142BA5CA0;
        *reinterpret_cast<void***>(entry + 72) = prev_tail;
        *reinterpret_cast<void**>(entry + 64) = &off_142BA5C98;
        off_142BA5CA0 = reinterpret_cast<void**>(entry + 64);
        *prev_tail = entry + 64;
        *out_handle = handle;
    } else {
        *out_handle = dword_142FA5E60;
    }
    return out_handle;
}

// 0x1413A5FF0 (1150B) - LuaMethodCheckSingleTypedParam
u64 LuaMethodCheckSingleTypedParam(void* L, const void* method_desc, u64, void* out_val) {
    const char* cls_name = w100ua_at<const char*>(w100ua_at<void*>(const_cast<void*>(method_desc), 16), 8);
    const char* fn_name = w100ua_at<const char*>(const_cast<void*>(method_desc), 8);
    if (sub_14058F200(L) == 1u) {
        if (sub_1413A1600(L, 1ULL, out_val) != 0) {
            return 1;
        }
        sub_14058E890(L, 1);
        const char* type_name = sub_1402DA9C0(sub_1413B4C60());
        lua_pushfstring_1405906b0(L, kW100uaErrTypeFmt, cls_name, fn_name, type_name);
        sub_14058EBF0(L);
        return 0;
    }
    sub_14058E890(L, 1);
    lua_pushfstring_1405906b0(L, kW100uaErrCountFmt, cls_name, fn_name);
    sub_14058EBF0(L);
    return 0;
}

} // namespace wow::unit
