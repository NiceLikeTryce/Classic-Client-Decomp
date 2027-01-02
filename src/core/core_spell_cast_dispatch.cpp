#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ObjectGuid {
    u64 lo;
    u64 hi;
};

struct SpellRecordInfo {
    u8 pad0[0x48];
    u32 spellId; // +0x48
    u8 pad4c[0x0c];
    ObjectGuid targetGuid; // +0x58
};

struct SpellCastTarget {
    u8 pad0[0x18];
    u32 flags; // +0x18
    u8 pad1c[0x64];
    float pos[3]; // +0x80
    u8 pad8c[0x04];
    u8 hasPos; // +0x90
};

struct SpellCasterSub {
    u8 pad0[0x124];
    u32 casterLevel; // +0x124
};

struct SpellCasterObj {
    u8 pad0[0x188];
    SpellCasterSub* sub; // +0x188
};

struct Mat4f {
    float m[16];
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct SpellVisualPacket {
    u32 type; // +0x00
    u32 pad04;
    u32 spellId; // +0x08
    float scale; // +0x0c
    void* vtable; // +0x10
    u32 pad18;
    u32 pad1c;
    u8 pad20[0x08];
    float pos[3]; // +0x28
};

extern "C" {
i32 core_spell_get_cast_time(void* world, SpellCasterObj* caster, const SpellRecordInfo* spell,
                             const SpellCastTarget* target); // 0x14110c2e0
i32 core_spell_calc_duration(u32 spellId, i32 a, i32 b, i32 c, i32 d, i32 castTime); // 0x1410ca520
void core_spell_send_cast_start(SpellCasterObj* caster, const SpellRecordInfo* spell,
                                u32 flags, i32 durationMs, bool silent); // 0x1410c8ef0
void core_spell_cancel_active_timer(); // 0x14097abb0
void core_spell_packet_init(void* vtableSlot, i32 zero); // 0x1405ba730
bool core_world_get_unit_matrix(void* world, Mat4f* outMat); // 0x1413b48a0
void core_mat4_invert(Mat4f* mat); // 0x141595930
void core_vec4_transform(Vec4f* out, const Vec4f* v); // 0x14159a530
float core_spell_get_visual_scale(u32 spellId, u32 casterLevel); // 0x1410cfa60
void core_world_dispatch_visual(void* world, const SpellVisualPacket* pkt); // 0x1413b6170
void core_guid_clear_invalid(Vec4f* out, const ObjectGuid* zero); // 0x1410acf20
i32 core_spell_schedule_timer(std::int64_t delayUs, void* cb, u32 seqId); // 0x14097acc0
void core_spell_finish_immediate(u32 seqId); // 0x1410c9640
extern i32 g_activeCastTimer; // 0x142f3553c
extern u32 g_castSequenceId; // 0x142f35540
extern ObjectGuid g_lastCastTargetGuid; // 0x142f35520
extern u8 g_spellVisualVtable[]; // 0x1425ec1e8
extern const Mat4f g_identityMat4; // 0x1425e76e0
extern u8 g_spellTimerCallback[]; // 0x1410c9640
}

} // namespace

// 0x1410C9910 (633B)
extern "C" void core_spell_cast_dispatch(void* world, SpellCasterObj* caster,
                                         const SpellRecordInfo* spell,
                                         const SpellCastTarget* target) {
    const i32 castTime = core_spell_get_cast_time(world, caster, spell, target);
    const i32 durationMs = core_spell_calc_duration(spell->spellId, 0, 0, 0, 0, castTime);
    core_spell_send_cast_start(caster, spell, target->flags, durationMs, false);

    if (g_activeCastTimer != 0) {
        core_spell_cancel_active_timer();
        g_activeCastTimer = 0;
    }

    SpellVisualPacket pkt{};
    pkt.vtable = g_spellVisualVtable;
    core_spell_packet_init(&pkt.vtable, 0);
    pkt.type = 3;
    pkt.spellId = spell->spellId;

    if (target->hasPos != 0) {
        pkt.pos[0] = target->pos[0];
        pkt.pos[1] = target->pos[1];
        pkt.pos[2] = target->pos[2];

        Mat4f mat = g_identityMat4;
        if (core_world_get_unit_matrix(world, &mat)) {
            const float m1 = mat.m[1];
            const float m2 = mat.m[2];
            const float m6 = mat.m[6];
            mat.m[1] = mat.m[4];
            mat.m[2] = mat.m[8];
            mat.m[4] = m1;
            mat.m[6] = mat.m[9];
            mat.m[8] = m2;
            mat.m[9] = m6;
            core_mat4_invert(&mat);

            Vec4f local{};
            const float x = pkt.pos[0];
            const float y = pkt.pos[1];
            const float z = pkt.pos[2];
            local.x = x * mat.m[0] + y * mat.m[4] + z * mat.m[8] + mat.m[12];
            local.y = x * mat.m[1] + y * mat.m[5] + z * mat.m[9] + mat.m[13];
            local.z = x * mat.m[2] + y * mat.m[6] + z * mat.m[10] + mat.m[14];
            local.w = x * mat.m[3] + y * mat.m[7] + z * mat.m[11] + mat.m[15];

            Vec4f transformed{};
            core_vec4_transform(&transformed, &local);
            pkt.pos[0] = transformed.x;
            pkt.pos[1] = transformed.y;
            pkt.pos[2] = transformed.z;
        }
    }

    if (caster != nullptr) {
        pkt.scale = core_spell_get_visual_scale(spell->spellId, caster->sub->casterLevel);
    }
    core_world_dispatch_visual(world, &pkt);

    ObjectGuid guid = spell->targetGuid;
    const u64 typeHigh = guid.hi >> 58;
    if (typeHigh != 0 && typeHigh != 0x2fu) {
        Vec4f tmp{};
        ObjectGuid zero{0, 0};
        core_guid_clear_invalid(&tmp, &zero);
        guid.lo = static_cast<u64>(static_cast<std::uint32_t>(tmp.x));
    }

    const u32 seq = ++g_castSequenceId;
    g_lastCastTargetGuid = guid;
    if (durationMs > 0) {
        g_activeCastTimer = core_spell_schedule_timer(
            static_cast<std::int64_t>(durationMs) * 1000000LL, g_spellTimerCallback, seq);
    } else {
        core_spell_finish_immediate(seq);
    }
}

} // namespace core
} // namespace wow
