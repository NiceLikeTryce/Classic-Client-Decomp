// 0x1410C9910 (633B) - CombatTriggerSpellFx  [real=0x1410CA510]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern int32_t sub_1410CB120(uint32_t spellId, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t rank); // 0x1410CB120
extern void sub_1410C9AF0(void* caster, void* spellRec, uint32_t targetFlags, int32_t durMs, uint8_t flag); // 0x1410C9AF0
extern void sub_14097B7B0(); // 0x14097B7B0
extern void sub_1405BB330(void*, uint32_t); // 0x1405BB330
extern bool sub_1413B54A0(void* unit, void* mat); // 0x1413B54A0
extern void sub_141596530(void* mat); // 0x141596530
extern void* w98b_vec_store_14159a530(void* out, const void* in); // 0x14159B130
extern float sub_1410D0660(uint32_t spellId, uint32_t casterLevel); // 0x1410D0660
extern void sub_1413B6D70(uint8_t*, void*); // 0x1413B6D70
extern void* sub_1410ADB20(void*, void*); // 0x1410ADB20
extern int32_t sub_14097B8C0(int64_t delayUs, const void* cb, int32_t seq); // 0x14097B8C0
extern void sub_1410CA240(void* caster); // 0x1410CA240

extern int32_t g_spellFxTimerId_142F36130; // 0x142F36130
extern int32_t g_spellFxSeq_142F36134; // 0x142F36134
extern float g_spellFxLastPos_142F36110[4]; // 0x142F36110
extern uint8_t g_spellFxCallback_1410CA240[]; // 0x1410CA240
extern char g_spellFxEmpty_1425ED480[]; // 0x1425ED480
extern float g_spellFxMatRow0_1425E8910[4]; // 0x1425E8910
extern float g_spellFxMatRow1_1425E8920[4]; // 0x1425E8920
extern float g_spellFxMatRow2_1425E8930[4]; // 0x1425E8930
extern float g_spellFxMatRow3_1425E8940[4]; // 0x1425E8940
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4 {
    Vec4 row[4];
};

struct SpellRec {
    uint8_t  pad00[0x48];
    uint32_t spellId;
    uint8_t  pad4C[0x0C];
    uint64_t targetGuidLo;
    uint64_t targetGuidHi;
};

struct SpellTargetInfo {
    uint8_t  pad00[0x18];
    uint32_t targetFlags;
    uint8_t  pad1C[0x64];
    Vec3     localOffset;
    uint8_t  pad8C[0x04];
    uint8_t  hasLocalOffset;
};

struct FxDesc {
    uint32_t kind;
    uint32_t pad04;
    uint32_t spellId;
    float    scale;
    void*    labelPtr;
    uint32_t flags;
    uint32_t pad1C;
    Vec3     pos;
};

} // namespace

// 0x1410C9910 (633B) - CombatTriggerSpellFx
extern "C" void CombatTriggerSpellFx(
    void* unit,
    uint8_t* caster,
    const SpellRec* spell,
    const SpellTargetInfo* target) {
    uint32_t rank = w98a_spell_ctx_rank_14110c2e0();
    int32_t durMs = sub_1410CB120(spell->spellId, 0, 0, 0, 0, rank);
    sub_1410C9AF0(caster, const_cast<SpellRec*>(spell), target->targetFlags, durMs, 0);

    if (g_spellFxTimerId_142F36130 != 0) {
        sub_14097B7B0();
        g_spellFxTimerId_142F36130 = 0;
    }

    FxDesc fx{};
    fx.kind = 3;
    fx.spellId = spell->spellId;
    fx.labelPtr = g_spellFxEmpty_1425ED480;
    fx.flags = 0;
    sub_1405BB330(&fx.labelPtr, 0);

    Vec4 transformed{};
    if (target->hasLocalOffset) {
        fx.pos = target->localOffset;
        Mat4 mat{};
        for (int i = 0; i < 4; ++i) {
            mat.row[0].x = g_spellFxMatRow0_1425E8910[0];
            mat.row[0].y = g_spellFxMatRow0_1425E8910[1];
            mat.row[0].z = g_spellFxMatRow0_1425E8910[2];
            mat.row[0].w = g_spellFxMatRow0_1425E8910[3];
            mat.row[1].x = g_spellFxMatRow1_1425E8920[0];
            mat.row[1].y = g_spellFxMatRow1_1425E8920[1];
            mat.row[1].z = g_spellFxMatRow1_1425E8920[2];
            mat.row[1].w = g_spellFxMatRow1_1425E8920[3];
            mat.row[2].x = g_spellFxMatRow2_1425E8930[0];
            mat.row[2].y = g_spellFxMatRow2_1425E8930[1];
            mat.row[2].z = g_spellFxMatRow2_1425E8930[2];
            mat.row[2].w = g_spellFxMatRow2_1425E8930[3];
            mat.row[3].x = g_spellFxMatRow3_1425E8940[0];
            mat.row[3].y = g_spellFxMatRow3_1425E8940[1];
            mat.row[3].z = g_spellFxMatRow3_1425E8940[2];
            mat.row[3].w = g_spellFxMatRow3_1425E8940[3];
            (void)i;
            break;
        }
        if (sub_1413B54A0(unit, &mat)) {
            float tmp = mat.row[0].y;
            mat.row[0].y = mat.row[1].x;
            mat.row[1].x = tmp;
            tmp = mat.row[0].z;
            mat.row[0].z = mat.row[2].x;
            mat.row[2].x = tmp;
            tmp = mat.row[1].z;
            mat.row[1].z = mat.row[2].y;
            mat.row[2].y = tmp;
            sub_141596530(&mat);
            transformed.x = fx.pos.x * mat.row[0].x + fx.pos.y * mat.row[1].x + fx.pos.z * mat.row[2].x + mat.row[3].x;
            transformed.y = fx.pos.x * mat.row[0].y + fx.pos.y * mat.row[1].y + fx.pos.z * mat.row[2].y + mat.row[3].y;
            transformed.z = fx.pos.x * mat.row[0].z + fx.pos.y * mat.row[1].z + fx.pos.z * mat.row[2].z + mat.row[3].z;
            transformed.w = fx.pos.x * mat.row[0].w + fx.pos.y * mat.row[1].w + fx.pos.z * mat.row[2].w + mat.row[3].w;
            Vec3 outPos{};
            w98b_vec_store_14159a530(&outPos, &transformed);
            fx.pos = outPos;
        }
    }

    if (caster) {
        uint8_t* desc = *reinterpret_cast<uint8_t* const*>(caster + 0x188);
        uint32_t casterLevel = *reinterpret_cast<const uint32_t*>(desc + 0x124);
        fx.scale = sub_1410D0660(spell->spellId, casterLevel);
    }
    sub_1413B6D70(static_cast<uint8_t*>(unit), &fx);

    uint64_t guidType = (spell->targetGuidHi >> 58) & 0xFFFFFFFFULL;
    if (guidType != 0 && guidType != 0x2Fu) {
        uint64_t zeroGuid[2]{ 0, 0 };
        sub_1410ADB20(&transformed, zeroGuid);
    }

    int32_t seq = ++g_spellFxSeq_142F36134;
    g_spellFxLastPos_142F36110[0] = transformed.x;
    g_spellFxLastPos_142F36110[1] = transformed.y;
    g_spellFxLastPos_142F36110[2] = transformed.z;
    g_spellFxLastPos_142F36110[3] = transformed.w;
    if (durMs > 0) {
        g_spellFxTimerId_142F36130 = sub_14097B8C0(static_cast<int64_t>(durMs) * 1000000LL, g_spellFxCallback_1410CA240, seq);
    } else {
        sub_1410CA240(caster);
    }
}
