// Wave 100 Batch 6: DXT5 Alpha Compress / Weapon Class Match / AreaTrigger Anim / PhysicsWorld / Body Mat4.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w100wc_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW100wcPhysicsPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Physics\\Physics.cpp";
static const char kW100wcPhysicsWorldTag[] = ".PEAVPhysicsWorld2@Physics@@";

inline u32 w100wc_fnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

} // namespace

extern "C" {

extern void* qword_142CDDAD0;
extern i32 dword_14270FB40[];
extern void* qword_142CD64A0;
extern float xmmword_1425E76E0[4];
extern float xmmword_1425E76F0[4];
extern float xmmword_1425E7710[4];
extern u64 qword_14311E8A0;
extern u64 qword_14311E8A8;
extern u64 qword_14311E8B0;

extern u8* sub_1408638B0(void* db, u32 id, u64 a3, u8* out_found);
extern u8* sub_140766570();
extern u8* sub_141111A90(void* iter, const i32* key);
extern u8* sub_141111C10(void* iter, i32* next_key);
extern u16 db2_get_u16_1410b1ee0(void* rec);
extern u32 db2_w5_upg_cu32_141111870(void* rec);
extern u8 sub_1412D73B0(void* unit, u32 spell_id);
extern u8 sub_1412D7440(void* unit, u32 spell_id, u32 arg);

extern void sub_1413586F0(void* trig);
extern void sub_141A4FB80(void* obj);
extern void sub_14020A260(void* ptr, u64 size);
extern void sub_141357220(void* trig);
extern void sub_141A4FC80(void* obj, float* out_aabb);
extern u32 sub_141A4FDE0(void* obj);
extern void sub_141596170(float* mat);
extern void sw_w_141a51530(void* dst, const float* mat, const float* aabb, const float* sphere, const float* center, i32 flag);
extern void sub_141A50160(void* obj, void* self_arg);
extern u32 db2_get_u32_141353670(void* rec);
extern void sub_141A50440(void* obj, const float* pos, i32 a3, i32 a4, i32 a5, i32 a6);
extern void sub_141A50180(void* obj, u64 a2, u8 flag);
extern void sub_141A4FBA0(void* obj, u64 a2);
extern i32 db2_w5_cu32_141351600(void* rec);
extern void sub_1413605E0(void* mgr, u64 a2, u32 anim_id, u64 a4);

extern u8* sub_1404E29E0(u32 world_id, u64 a2);
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* cfg15_1414a2060(void* mem, u32 world_id);

extern void sub_1423D9FB0(u64 handle, float* out_q);
extern void sub_1423D9F40(u64 handle);

} // extern "C"

namespace wow::world {

// 0x14150FFC0 (1149B) - Dxt5CompressAlphaBlock
u64 Dxt5CompressAlphaBlock(u8* dst_block, const u8* src_alpha, i32 stride) {
    u32 max_a = src_alpha[0];
    u32 min_a = max_a;
    for (i32 i = 1; i < 16; ++i) {
        const u32 v = src_alpha[i * stride];
        if (v < min_a) min_a = v;
        if (v > max_a) max_a = v;
    }

    dst_block[0] = static_cast<u8>(max_a);
    dst_block[1] = static_cast<u8>(min_a);

    const i32 span = static_cast<i32>(max_a - min_a);
    const i32 bias = (span >= 8) ? (span / 2 + 2) : (span - 1);
    const i32 base = -7 * static_cast<i32>(min_a) + bias;
    const i32 step4 = 4 * span;
    const i32 step2 = 2 * span;

    u8* out = dst_block + 2;
    u32 bit_buf = 0;
    i32 bit_cnt = 0;
    for (i32 i = 0; i < 16; ++i) {
        i32 val = base + 7 * static_cast<i32>(src_alpha[i * stride]);
        i32 q = 0;
        if (val >= step4) {
            val -= step4;
            q += 4;
        }
        if (val >= step2) {
            val -= step2;
            q += 2;
        }
        if (val >= span) {
            q += 1;
        }
        u32 idx = static_cast<u32>(-q) & 7u;
        if (idx < 2u) {
            idx ^= 1u;
        }
        bit_buf |= (idx << bit_cnt);
        bit_cnt += 3;
        if (bit_cnt >= 8) {
            *out++ = static_cast<u8>(bit_buf & 0xFFu);
            bit_buf >>= 8;
            bit_cnt -= 8;
        }
    }
    return reinterpret_cast<u64>(out);
}

// 0x141111F40 (1149B) - SpellEffectMatchEquippedWeaponClass
u8 SpellEffectMatchEquippedWeaponClass(void* unit, i32 spell_id, i32 rank_idx) {
    bool has_filter = false;
    i32 allowed[2] = {0, 0};
    if (unit != nullptr) {
        if (void* item_ctx = w100wc_at<void*>(unit, 6232)) {
            u64 found = 0;
            u8* rec = sub_1408638B0(&qword_142CDDAD0, w100wc_at<u32>(item_ctx, 52), 0ULL, reinterpret_cast<u8*>(&found));
            if (rec != nullptr) {
                has_filter = true;
                for (u32 i = 0; i < 2; ++i) {
                    u8* db = sub_140766570();
                    u8* sec = w100wc_at<u8*>(db, 320);
                    i16 val = 0;
                    if (sec != nullptr && static_cast<u64>(rec - w100wc_at<u8*>(sec, 8)) <
                        static_cast<u64>(w100wc_at<u32>(sec, 48) * w100wc_at<u32>(sec, 64))) {
                        u8* col = w100wc_at<u8*>(db, 16);
                        if (*reinterpret_cast<const u32*>(col + 200) == 4u) {
                            const u32 bit_off = *reinterpret_cast<const u32*>(col + 204);
                            const u8 bit_w = col[208];
                            const u64 raw = *reinterpret_cast<const u64*>(rec + 4 + (bit_off >> 3));
                            const u32 idx = static_cast<u32>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w));
                            const u8* pal = w100wc_at<const u8*>(w100wc_at<void*>(db, 64), 64);
                            val = *reinterpret_cast<const i16*>(pal + 4ULL * (i + 2u * idx));
                        }
                    } else {
                        val = *reinterpret_cast<const i16*>(rec + dword_14270FB40[8] + 2ULL * i);
                    }
                    allowed[i] = val;
                }
            }
        }
    }

    struct DbIter {
        u64 a;
        i32 b;
        i32 key;
    };
    DbIter iter{0, 1, spell_id};
    i32 cur_key = spell_id;
    u8* entry = sub_141111A90(&iter, &cur_key);
    while (entry != nullptr) {
        const i16 cls = static_cast<i16>(db2_get_u16_1410b1ee0(entry + 8));
        if (!has_filter || cls == allowed[0] || cls == allowed[1]) {
            const u32 target_spell = db2_w5_upg_cu32_141111870(entry + 8);
            if (sub_1412D73B0(unit, target_spell) != 0) {
                return 1;
            }
            if (sub_1412D7440(unit, target_spell, static_cast<u32>(rank_idx + 1)) != 0) {
                return 1;
            }
        }
        cur_key += 1;
        entry = sub_141111C10(&iter, &cur_key);
    }
    return 0;
}

// 0x1413651C0 (1134B) - AreaTriggerUpdateRiseOrSinkAnim
void AreaTriggerUpdateRiseOrSinkAnim(void* trig, const i32* now_ms_ptr) {
    const i32 start_ms = w100wc_at<i32>(trig, 8);
    const i32 dur_ms = w100wc_at<i32>(trig, 12);
    if (start_ms != 0 && dur_ms != 0 && (*now_ms_ptr - dur_ms - start_ms) >= 0) {
        if (w100wc_at<u32>(trig, 28) != 0) {
            sub_1413586F0(trig);
        } else {
            u8* mgr = w100wc_at<u8*>(trig, 16);
            const i32 slot = w100wc_at<i32>(trig, 24);
            void** slot_ptr = reinterpret_cast<void**>(mgr + 80 + 8LL * slot);
            if (void* node = *slot_ptr) {
                if (void* sub = w100wc_at<void*>(node, 64)) {
                    sub_141A4FB80(sub);
                    w100wc_at<void*>(node, 64) = nullptr;
                }
                sub_14020A260(node, 72ULL);
                *slot_ptr = nullptr;
            }
        }
        return;
    }

    if (w100wc_at<void*>(trig, 56) == nullptr) {
        u8* mgr = w100wc_at<u8*>(trig, 16);
        const u64 idx = w100wc_at<u16>(trig, 0);
        if (idx >= w100wc_at<u64>(mgr, 64)) {
            w100wc_at<void*>(trig, 56) = nullptr;
            return;
        }
        void* obj = w100wc_at<void**>(mgr, 56)[idx];
        w100wc_at<void*>(trig, 56) = obj;
        if (!obj) {
            return;
        }
    }

    if (w100wc_at<void*>(trig, 64) == nullptr) {
        sub_141357220(trig);
    }
    if (void* holder = w100wc_at<void*>(trig, 64)) {
        if (w100wc_at<u8>(trig, 48) == 0) {
            float box[6] = {};
            sub_141A4FC80(holder, box);
            if ((box[0] >= box[3] || box[1] >= box[4] || box[2] >= box[5]) &&
                sub_141A4FDE0(w100wc_at<void*>(trig, 56)) != 0) {
                float mat[16];
                std::memcpy(mat + 0, xmmword_1425E76E0, 16);
                std::memcpy(mat + 4, xmmword_1425E76F0, 16);
                std::memcpy(mat + 8, xmmword_1425E7710, 16);
                std::memcpy(mat + 12, static_cast<u8*>(trig) + 32, 12);
                mat[15] = 1.0f;
                sub_141596170(mat);

                float obj_box[6] = {};
                sub_141A4FC80(w100wc_at<void*>(trig, 56), obj_box);
                float center[3] = {
                    (obj_box[0] + obj_box[3]) * 0.5f,
                    (obj_box[1] + obj_box[4]) * 0.5f,
                    (obj_box[2] + obj_box[5]) * 0.5f,
                };
                const float dx = obj_box[3] - obj_box[0];
                const float dy = obj_box[4] - obj_box[1];
                const float dz = obj_box[5] - obj_box[2];
                float sphere[4] = {center[0], center[1], center[2], std::sqrt(dx * dx + dy * dy + dz * dz) * 0.5f};
                sw_w_141a51530(holder, mat, obj_box, sphere, center, 0);
                sub_141A50160(holder, holder);
            }
        }
    }

    if (w100wc_at<u32>(trig, 28) == 0) {
        if (w100wc_at<u16>(trig, 0) == 0xFFFFu || !w100wc_at<void*>(trig, 56)) {
            return;
        }
        const u32 rec_id = w100wc_at<u32>(trig, 4);
        if (rec_id == 0 || start_ms == 0) {
            return;
        }
        u8 found = 0;
        if (u8* rec = sub_1408638B0(&qword_142CD64A0, rec_id, 0ULL, reinterpret_cast<u8*>(&found))) {
            const u32 mode = db2_get_u32_141353670(rec);
            w100wc_at<u32>(trig, 28) = mode;
            if (mode == 2u) {
                sub_141A50440(w100wc_at<void*>(trig, 56), reinterpret_cast<const float*>(static_cast<u8*>(trig) + 32), 0, 0, 0, 0);
            } else if (mode == 4u) {
                float obj_box[6] = {};
                sub_141A4FC80(w100wc_at<void*>(trig, 56), obj_box);
                float pos[3] = {
                    w100wc_at<float>(trig, 32),
                    w100wc_at<float>(trig, 36),
                    w100wc_at<float>(trig, 40) - (obj_box[5] - obj_box[2]),
                };
                sub_141A50440(w100wc_at<void*>(trig, 56), pos, 0, 0, 0, 0);
            }
            sub_141A50180(w100wc_at<void*>(trig, 56), 1ULL, 1u);
            sub_141A4FBA0(w100wc_at<void*>(trig, 56), 0ULL);
            const i32 anim_id = db2_w5_cu32_141351600(rec);
            if (anim_id > 0) {
                sub_1413605E0(w100wc_at<void*>(w100wc_at<void*>(trig, 16), 8), 0ULL, static_cast<u32>(anim_id), 0ULL);
            }
        }
    }

    const u32 mode = w100wc_at<u32>(trig, 28);
    if (mode != 2u && mode != 4u) {
        return;
    }
    float t = static_cast<float>(*now_ms_ptr - start_ms) / static_cast<float>(dur_ms);
    if (mode == 2u) {
        t = 1.0f - t;
    }
    float obj_box[6] = {};
    sub_141A4FC80(w100wc_at<void*>(trig, 56), obj_box);
    const float base_z = w100wc_at<float>(trig, 40);
    const float low_z = base_z - (obj_box[5] - obj_box[2]);
    float pos[3] = {
        w100wc_at<float>(trig, 32),
        w100wc_at<float>(trig, 36),
        low_z * (1.0f - t) + base_z * t,
    };
    sub_141A50440(w100wc_at<void*>(trig, 56), pos, 0, 0, 0, 0);
}

// 0x1414A3C60 (1123B) - PhysicsWorldCreateAndRegister
void* PhysicsWorldCreateAndRegister(u32 world_id, u64 arg2) {
    u8* cfg = sub_1404E29E0(world_id, arg2);
    if (((cfg[32] & 4u) == 0 && (cfg[38] & 2u) == 0) || world_id == 0) {
        return nullptr;
    }

    const u32 path_hash = w100wc_fnv1a(kW100wcPhysicsPath);
    void* mem = sub_14020B0A0(176u, 20, kW100wcPhysicsPath, path_hash, 966, 0);
    void* world = cfg15_1414a2060(mem, world_id);

    const u64 cap = qword_14311E8B0 & 0x7FFFFFFFFFFFFFFFULL;
    if (qword_14311E8A8 == cap && cap + 1 >= cap) {
        u64 grow = 1;
        const u64 half = (qword_14311E8B0 >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (cap + half >= cap + 1) {
            grow = half;
        }
        const u64 new_cap = cap + grow;
        qword_14311E8B0 = (qword_14311E8B0 ^ new_cap) & 0x7FFFFFFFFFFFFFFFULL ^ qword_14311E8B0;
        const u32 tag_hash = w100wc_fnv1a(kW100wcPhysicsWorldTag);
        void** new_buf = static_cast<void**>(sub_14020B0A0(static_cast<u32>(8ULL * new_cap), 11, kW100wcPhysicsWorldTag, tag_hash, -6, 0));
        void** old_buf = reinterpret_cast<void**>(qword_14311E8A0);
        if (qword_14311E8A8 != 0) {
            std::memcpy(new_buf, old_buf, 8ULL * qword_14311E8A8);
        }
        if (static_cast<i64>(qword_14311E8B0) >= 0) {
            sub_14020B190(old_buf, kW100wcPhysicsWorldTag, -6, 0);
        }
        qword_14311E8A0 = reinterpret_cast<u64>(new_buf);
        qword_14311E8B0 &= 0x7FFFFFFFFFFFFFFFULL;
    }

    reinterpret_cast<void**>(qword_14311E8A0)[qword_14311E8A8++] = world;
    return world;
}

// 0x1414B20F0 (1119B) - PhysicsBodyTransformToMat4x4
u64 PhysicsBodyTransformToMat4x4(const u8* body, float* out_mat) {
    const u64 handle = *reinterpret_cast<const u64*>(body + 40);
    if ((handle >> 48) == 0xFFFFu && static_cast<u32>(handle) == 0xFFFFFFFFu && ((handle >> 32) & 0xFFFFu) == 0) {
        return handle >> 48;
    }

    std::memcpy(out_mat + 12, body, 12);
    float q[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    sub_1423D9FB0(handle, q);
    sub_1423D9F40(handle);

    const float x2 = q[0] + q[0], y2 = q[1] + q[1], z2 = q[2] + q[2];
    const float xx = q[0] * x2, yy = q[1] * y2, zz = q[2] * z2;
    const float xy = q[0] * y2, xz = q[0] * z2, yz = q[1] * z2;
    const float wx = q[3] * x2, wy = q[3] * y2, wz = q[3] * z2;

    out_mat[0] = 1.0f - (yy + zz);
    out_mat[1] = xy + wz;
    out_mat[2] = xz - wy;
    out_mat[4] = xy - wz;
    out_mat[5] = 1.0f - (xx + zz);
    out_mat[6] = yz + wx;
    out_mat[8] = xz + wy;
    out_mat[9] = yz - wx;
    out_mat[10] = 1.0f - (xx + yy);
    u32 bits = 0;
    std::memcpy(&bits, &out_mat[10], sizeof(bits));
    return bits;
}

} // namespace wow::world
