#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

extern "C" {
extern const void* g_worldLuaTagA_142F9E580;
extern const void* g_worldLuaTagB_142F9E570;
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void w93b_lua_ensure_14058f490(void* L, i32 extra);
void Lua_Error_14058F7F0(void* L);
std::int32_t Lua_GetTop_14058FE00(void* L);
void Lua_PushFString_1405906B0(void* L, const char* fmt, ...);
void** world_lua_to_userdata_140591690(void* L, i32 idx);
std::int32_t lua_type_140590ad0(void* L, std::int32_t idx);
void* LuaObj_GetExpectedType_1413B5860(void);
const char* TypeInfo_GetName_1402DB5C0(void* info);
void* world_lua_resolve_obj_141437ee0(void* raw);

void world_sub_dtor_a_141b79ae0(void* p);
void world_sub_dtor_b_141b62560(void* p);
void world_wmo_get_local_bbox_141a8af10(void* tbl, float* outBox6, u32 id);
void world_quat_to_vec_14159b130(float* outVec3, const float* transformed4);
void world_mat_transform_bbox_141b87a00(const float* mat, const float* localBox6, float* outBox6);
void* world_gfx_get_fmt_1414fe0c0(void* desc, u32 fmt);
void* world_gfx_create_pipeline_1403e5510(const void* desc, const char* name);
void* world_lua_get_child_1413b6090(void* obj, void* out);
u8* world_lua_push_child_1413a1f90(void* L, void* child);
void world_m2_draw_a_1414fdcb0(void* pass, void* target, const void* a, u32 zero);
void world_m2_draw_b_1414fdbe0(void* target, const void* b);
void world_m2_draw_c_1414fd520(void* pass, u32 idx);
void world_m2_draw_d_1414fd9c0(void* pass, float val, u32 zero);
void world_m2_draw_e_1414fdb30(void* pass, void* target);
void world_m2_draw_f_1414fcb30(void* pass, const void* data, float scale, u32 flag);
void world_m2_draw_g_1414f9150(void* mgr, void* target);
void world_m2_draw_h_1414fc9c0(void* pass, const float* color4);
float world_mopy_eval_a_141aefbc0(const void* mopy, u32 count, const void* extra);
float world_mopy_eval_b_141af0120(const void* mopy, u32 count, const void* extra);
void world_cull_submit_entry_141ae8410(void* entry, void* ctx, void* out);
}

namespace {

struct WorldBufSlot {
    void* ptr;
    u64 cap;
    u64 len;
    u64 flags;
};

struct WorldDtorBag {
    u8 pad0[8];
    void* buf8;
    u8 pad10[0x18];
    void* buf28;
    u8 pad30[0x18];
    void* buf48;
    u8 pad50[0x18];
    void* buf68;
    u8 pad70[0x18];
    void* buf88;
    u8 pad90[0x10];
    u8 subB[0x100];
    WorldBufSlot slots[3];
};

struct WorldWmoInstBounds {
    u8 pad0[0x18];
    struct {
        u8 pad0[0x58];
        void* table;
    }* model;
    u8 pad20[0x28];
    u32 id;
    float worldBox[6];
    float localBox[6];
    u8 pad7C[0x3C];
    float center[3];
};

struct WorldM2RenderParam {
    u8 pad0[0x18];
    u8 dataA[0x40];
    u8 dataB[0x4C];
    float color[4];
    u32 mode;
    u8 padB8[2];
    u8 hasColor;
};

struct WorldM2PassOwner {
    struct {
        u8 pad0[0x1460];
        void* mgr;
    }* device;
};

struct WorldMopyHeader {
    u32 magic;
    u32 size;
};

struct WorldTextEffectCache {
    void* slots[18];
    u64 extra90;
    u32 val98;
    u32 val9C;
};

struct WorldCullEntryHdr {
    u8 pad0[0x48];
    u32* flags;
    u8 pad50[0x18];
    void* owner;
};

static const char* kWorldDtorTag_142C3F928 = "world_dtor";
static void* g_worldFogPipe_143249200 = nullptr;
static u64 g_worldFogA_143249208 = 0;
static u32 g_worldFogB_143249210 = 0;
static u32 g_worldFogC_143249214 = 0;
static u8 g_worldGfxFmtFlag_142BACA44 = 0;
static void* g_worldLuaTagA_142F9E570 = nullptr;
static void* g_worldLuaTagB_142F9E580 = nullptr;
static void* g_worldLuaVtbl_1425ECDD8 = nullptr;
static u8 g_worldM2Flag_142BACA5C = 0;
static u8 g_worldM2Data_142BACA38[16] = {};

} // namespace

// 0x141B78FF0 (real 0x141B79BF0, 259B)
extern "C" void world_dtor_bag_release_141b79bf0(WorldDtorBag* bag) {
    world_sub_dtor_a_141b79ae0(bag->slots);
    for (int i = 2; i >= 0; --i) {
        if (bag->slots[i].ptr) {
            w57a_SMemFree(bag->slots[i].ptr, kWorldDtorTag_142C3F928, -2);
        }
    }
    world_sub_dtor_b_141b62560(bag->subB);
    if (bag->buf88) w57a_SMemFree(bag->buf88, kWorldDtorTag_142C3F928, -2);
    if (bag->buf68) w57a_SMemFree(bag->buf68, kWorldDtorTag_142C3F928, -2);
    if (bag->buf48) w57a_SMemFree(bag->buf48, kWorldDtorTag_142C3F928, -2);
    if (bag->buf28) w57a_SMemFree(bag->buf28, kWorldDtorTag_142C3F928, -2);
    if (bag->buf8)  w57a_SMemFree(bag->buf8, kWorldDtorTag_142C3F928, -2);
}

// 0x141B28220 (real 0x141B28E20, 259B)
extern "C" void world_wmo_update_bounds_141b28e20(WorldWmoInstBounds* inst, const float* mat4) {
    float box[6] = {};
    world_wmo_get_local_bbox_141a8af10(inst->model->table, box, inst->id);
    float midX = (box[0] + box[3]) * 0.5f;
    float midY = (box[1] + box[4]) * 0.5f;
    float midZ = (box[2] + box[5]) * 0.5f;
    float tx[4];
    for (int i = 0; i < 4; ++i) {
        tx[i] = mat4[i] * midX + mat4[4 + i] * midY + mat4[8 + i] * midZ + mat4[12 + i];
    }
    world_quat_to_vec_14159b130(inst->center, tx);
    world_mat_transform_bbox_141b87a00(mat4, box, inst->localBox);
    std::memcpy(inst->worldBox, inst->localBox, sizeof(inst->worldBox));
}

// 0x141ADFEB0 (real 0x141AE0AB0, 252B)
extern "C" void world_init_water_fog_pipe_141ae0ab0() {
    struct PipeElem {
        u32 a;
        u32 b;
        u16 c;
        u8 d;
        u8 e;
    } elem = {0x15, 7, 0x100, 0xF, 1};
    std::memcpy(&g_worldFogA_143249208, &elem, sizeof(u64));
    g_worldFogB_143249210 = 0;
    g_worldFogC_143249214 = 0;
    struct PipeDesc {
        u32 a;
        u32 b;
        u32 c;
        u16 d;
        u8 e;
        u8 fmtFlag;
        u32 f;
        u32 g;
        u32 fmtCode;
        u8 fmtByte;
        u8 pad1D[3];
        u64 h;
        u32 i;
        u8 j;
    } desc = {};
    desc.a = 0x11;
    desc.b = 7;
    desc.e = 3;
    desc.h = 0xA8;
    desc.i = 0x10D;
    desc.j = 0x0B;
    auto* fmt = static_cast<const u8*>(world_gfx_get_fmt_1414fe0c0(&elem, 6));
    std::memcpy(&desc.fmtCode, fmt, 4);
    desc.fmtByte = fmt[4];
    desc.fmtFlag = g_worldGfxFmtFlag_142BACA44;
    g_worldFogPipe_143249200 = world_gfx_create_pipeline_1403e5510(&desc, "WaterFogPoly");
}

// 0x1413A9F20 (real 0x1413AAB20, 243B)
extern "C" i32 world_lua_get_child_obj_1413aab20(void* L) {
    if (Lua_GetTop_14058FE00(L) != 1) {
        w93b_lua_ensure_14058f490(L, 1);
        auto* tagA = static_cast<const char* const*>(g_worldLuaTagA_142F9E580);
        auto* tagB = static_cast<const char*>(g_worldLuaTagB_142F9E570);
        Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected 1 parameter", tagA[1], tagB);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    void* obj = nullptr;
    if (Lua_GetTop_14058FE00(L) >= 1) {
        i32 t = lua_type_140590ad0(L, 1);
        if (t == 7) {
            void** ud = world_lua_to_userdata_140591690(L, 1);
            obj = world_lua_resolve_obj_141437ee0(*ud);
            if (!obj) {
                goto bad_param;
            }
        } else if (t != 0) {
            goto bad_param;
        }
    } else {
        goto bad_param;
    }
    {
        u8 tmp[0x30] = {};
        void* child = world_lua_get_child_1413b6090(obj, tmp);
        u8* pushed = world_lua_push_child_1413a1f90(L, child);
        *reinterpret_cast<void**>(pushed + 0x10) = g_worldLuaVtbl_1425ECDD8;
        return 1;
    }
bad_param:
    w93b_lua_ensure_14058f490(L, 1);
    const char* name = TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860());
    auto* tagA = static_cast<const char* const*>(g_worldLuaTagA_142F9E580);
    auto* tagB = static_cast<const char*>(g_worldLuaTagB_142F9E570);
    Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", tagA[1], tagB, name);
    Lua_Error_14058F7F0(L);
    return 0;
}

// 0x141B14940 (real 0x141B15540, 240B)
extern "C" void world_m2_submit_pass_141b15540(void* target, void* pass, WorldM2RenderParam* param) {
    world_m2_draw_a_1414fdcb0(pass, target, param->dataA, 0);
    world_m2_draw_b_1414fdbe0(target, param->dataB);
    world_m2_draw_c_1414fd520(pass, 0);
    world_m2_draw_c_1414fd520(pass, 1);
    world_m2_draw_d_1414fd9c0(pass, 1.0f, 0);
    world_m2_draw_e_1414fdb30(pass, target);
    u32 flag = (param->mode != 0) ? g_worldM2Flag_142BACA5C : 0u;
    world_m2_draw_f_1414fcb30(pass, g_worldM2Data_142BACA38, 1.0f, flag);
    auto* owner = reinterpret_cast<WorldM2PassOwner**>(param);
    world_m2_draw_g_1414f9150((*owner)->device->mgr, target);
    float defaultColor[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    world_m2_draw_h_1414fc9c0(pass, param->hasColor ? param->color : defaultColor);
}

// 0x141AF3E10 (real 0x141AF4A10, 228B)
extern "C" void world_wmo_mopy_eval_141af4a10(float* outMax, const u8* base, u32 size) {
    const u8* cur = base + 0x58;
    const u8* end = base + size;
    const void* mopy = nullptr;
    const void* extraA = nullptr;
    const void* extraB = nullptr;
    const void* marker = nullptr;
    u32 count = 0;
    while (cur < end) {
        const auto* hdr = reinterpret_cast<const WorldMopyHeader*>(cur);
        const u8* payload = cur + 8;
        if (hdr->magic == 0x4D4F5059u) { // 'MOPY'
            mopy = payload;
            count = hdr->size >> 1;
        } else if (hdr->magic == 0x4D4F5649u) {
            extraA = payload;
        } else if (hdr->magic == 0x4D4F5654u) {
            marker = payload;
        } else if (hdr->magic == 0x4D4F5658u) {
            extraB = payload;
        }
        cur = payload + hdr->size;
    }
    if (!mopy || !marker) {
        return;
    }
    float val = 0.0f;
    if (extraA) {
        val = world_mopy_eval_a_141aefbc0(mopy, count, extraA);
    } else if (extraB) {
        val = world_mopy_eval_b_141af0120(mopy, count, extraB);
    }
    if (val > outMax[0x60 / 4]) {
        outMax[0x60 / 4] = val;
    }
}

// 0x1413969C0 (real 0x1413975C0, 220B)
extern "C" void world_text_fx_pipe_get_1413975c0(WorldTextEffectCache* cache, u16 a, u16 b, u16 c, u16 d, u16 e) {
    u16 idx = static_cast<u16>((((a * 2 + b) * 2 + c) * 2 + d) + e);
    if (cache->slots[idx]) {
        return;
    }
    struct TextPipeDesc {
        u16 isKindOne;
        u16 pad2;
        u16 key;
        u8 mode;
        u8 fmtFlag;
        u32 val9C;
        u32 val98;
        u64 extra90;
        u32 fmtCode;
        u8 fmtByte;
        u8 pad1D[3];
        u64 h;
        u32 i;
        u8 j;
    } desc = {};
    desc.isKindOne = (c == 1) ? 1u : 0u;
    desc.key = idx;
    desc.mode = 3;
    desc.extra90 = cache->extra90;
    desc.val98 = cache->val98;
    desc.val9C = cache->val9C;
    desc.h = 0x9E;
    desc.i = 0xFC;
    desc.j = 0x0C;
    auto* fmt = static_cast<const u8*>(world_gfx_get_fmt_1414fe0c0(&d, 5));
    std::memcpy(&desc.fmtCode, fmt, 4);
    desc.fmtByte = fmt[4];
    desc.fmtFlag = g_worldGfxFmtFlag_142BACA44;
    cache->slots[idx] = world_gfx_create_pipeline_1403e5510(&desc, "TextEffectManager");
}

// 0x141AE7530 (real 0x141AE8130, 213B)
extern "C" void world_cull_render_entry_141ae8130(WorldCullEntryHdr* entry, void* pass, void* out, u8 skipLock) {
    using LockFn = void (*)(void*);
    auto** vt = reinterpret_cast<LockFn**>(pass);
    if (!skipLock) {
        (*vt)[0x38 / 8](pass);
    }
    struct PassParams {
        void* owner;
        u32 kind;
        float farDist;
        float mat[12];
        u8 flagsByte;
    } params = {};
    params.owner = entry->owner;
    params.kind = 0x33;
    params.farDist = 100000.0f;
    params.flagsByte = static_cast<u8>((~(*entry->flags >> 12)) & 1u);
    using SetFn = void (*)(void*, const PassParams*);
    auto** svt = reinterpret_cast<SetFn**>(pass);
    (*svt)[0x98 / 8](pass, &params);
    world_cull_submit_entry_141ae8410(entry, pass, out);
    if (!skipLock) {
        (*vt)[0x38 / 8](pass);
    }
}
