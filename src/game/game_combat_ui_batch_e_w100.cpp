#include "wow/game.h"
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

template <typename T>
static inline T& w100ge_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnBindHandled = uint8_t (*)(uintptr_t, uint32_t*);
using FnBindLookup = uintptr_t (*)(uint32_t);
using FnBindRelay = void (*)(uintptr_t, int64_t);
using FnBindFmt = void (*)(uint32_t*, uintptr_t, int64_t);
using FnBindMods = uint32_t (*)();
using FnBindExec = uint8_t (*)(uint32_t, uintptr_t, int64_t);
using FnAttachInit = void (*)(uintptr_t, uintptr_t, uintptr_t);
using FnDb2U8 = uint8_t (*)(uintptr_t);
using FnAttachResolve = void (*)(uintptr_t, uint32_t, uint32_t, uintptr_t, uintptr_t, uint32_t, uint32_t);
using FnHasAttach = uint8_t (*)(uintptr_t, uint32_t);
using FnLoadAttachMat = void (*)(uintptr_t);
using FnMat3Copy = float* (*)(void*, const void*);
using FnCheckAlt = uint32_t (*)(uintptr_t);
using FnGetAltMat = void (*)(uintptr_t, void*);
using FnUnitDead = uint8_t (*)(uintptr_t*, int64_t);
using FnFindObj = uintptr_t (*)(const void*, int64_t, const char*, int64_t);
using FnWeaponMat = uint8_t (*)(uintptr_t);
using FnWeaponSound = int64_t (*)(uintptr_t, int64_t, uint8_t*, int32_t*);
using FnPlayAnim = int64_t (*)(uintptr_t, uint8_t, int, int, int);
using FnPlayParry = void (*)(uintptr_t*);
using FnPlayImpactSfx = int64_t (*)(uint8_t, int32_t, int32_t, uint8_t, int, uintptr_t, uint8_t, uintptr_t);
using FnGetLuaState = uintptr_t (*)();
using FnLuaUnref = int64_t (*)(uintptr_t, uint64_t, uint32_t);
using FnPoolRecycle = int64_t (*)(void*, uintptr_t, int64_t, int64_t);
using FnFreeMem = void (*)(uintptr_t, const char*, uint64_t);
using FnGetUnitEntry = uint32_t (*)(uintptr_t);
using FnDb2Has = uint8_t (*)(void*, uint32_t);
using FnGetSpellList = uintptr_t (*)(uint32_t, uint32_t*);
using FnGetDb2Tbl = uintptr_t (*)();
using FnGetBitfield = int32_t (*)(uintptr_t, uintptr_t);
using FnHashFind = void (*)(uintptr_t, void*, int32_t*);
using FnEvalSkill = void (*)(uintptr_t, int, int, uint32_t, uint32_t, int64_t, int64_t, int, int, int, int, int);
using FnGetPlayer = uintptr_t (*)(uintptr_t, uintptr_t);
using FnGetSkillVal = void (*)(uintptr_t, uintptr_t, uint8_t, uint32_t, int64_t);
using FnCalcDiff = uint32_t (*)(uint32_t, const void*);
using FnGetColor = int32_t* (*)(uint32_t, uint32_t, const char**);
using FnSkinType = int32_t (*)(uintptr_t);
using FnLocStr = const char* (*)(const char*, uint64_t, int64_t);
using FnTooltipLine = int64_t (*)(int, uint32_t, int, uint32_t, int64_t, int, int);
using FnVec72Alloc = uintptr_t (*)(void*, int64_t);
using FnGuidSanitize = void (*)(void*, const void*);

} // namespace

// 0x141BA4BA0 (698B) - ClientKeyBindDispatchAction
bool ClientKeyBindDispatchAction(uintptr_t mgr, uint32_t* key_evt) {
    if (reinterpret_cast<FnBindHandled>(0x1408EEE90ULL)(mgr, key_evt)) {
        return true;
    }
    int32_t code = static_cast<int32_t>(*key_evt);
    if (code >= 309) return false;
    if (code <= 7) {
        uintptr_t act = reinterpret_cast<FnBindLookup>(0x1408D7160ULL)(static_cast<uint32_t>(code));
        reinterpret_cast<FnBindRelay>(0x141042CD0ULL)(act, 0);
        return true;
    }
    uintptr_t slot = mgr + 36LL * code + 1164;
    if (!w100ge_at<uint8_t>(slot, 0)) {
        w100ge_at<uint32_t>(slot, 32) = 0;
        reinterpret_cast<FnBindFmt>(0x140284620ULL)(key_evt, slot, 32);
    }
    if (w100ge_at<uint8_t>(slot, 0)) {
        w100ge_at<uint32_t>(slot, 32) |= reinterpret_cast<FnBindMods>(0x140229890ULL)();
        uint8_t ok = reinterpret_cast<FnBindExec>(0x140280F80ULL)(w100ge_at<uint32_t>(slot, 32), slot, 0);
        w100ge_at<uint8_t>(slot, 0) = 0;
        return ok != 0;
    }
    return false;
}

// 0x1413CA740 (693B) - SpellVisualComputeAttachmentTransform
void SpellVisualComputeAttachmentTransform(
    uintptr_t vis,
    uintptr_t unit,
    uintptr_t model,
    uintptr_t rec,
    float* out_pos,
    float* out_dir) {
    uintptr_t owner = w100ge_at<uintptr_t>(vis, 16);
    using FnGetModel = uintptr_t (*)(uintptr_t);
    uintptr_t owner_m = w100ge_at<FnGetModel>(w100ge_at<uintptr_t>(owner, 0), 760)(owner);
    if ((w100ge_at<uint8_t>(vis, 24) & 0x20u) == 0) {
        reinterpret_cast<FnAttachInit>(0x1413CEB60ULL)(vis, rec, owner_m);
    }

    auto get_u8 = reinterpret_cast<FnDb2U8>(0x1412AC490ULL);
    uint8_t raw_id = get_u8(rec + 24);
    uint32_t attach_id = (raw_id >= 0x1Cu)
        ? 0xFFFFFFFFu
        : w100ge_at<uint32_t>(0x142958B50ULL, 4LL * static_cast<int8_t>(raw_id));

    uintptr_t cur_model = model;
    if ((w100ge_at<uint32_t>(vis, 24) & 0x60u) == 0x60u) {
        __m128 mat[4] = {
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E82E0ULL)),
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E82F0ULL)),
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E8310ULL)),
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E8320ULL))
        };
        uint32_t param = (w100ge_at<uint32_t>(vis, 32) == 5u)
            ? w100ge_at<uint32_t>(vis, 244)
            : w100ge_at<uint32_t>(owner, 6820);
        reinterpret_cast<FnAttachResolve>(0x1413CA350ULL)(
            vis,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mat)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cur_model)),
            unit, rec, attach_id, param);
        float row3[4];
        _mm_storeu_ps(row3, mat[3]);
        out_pos[0] = row3[0];
        out_pos[1] = row3[1];
        out_pos[2] = row3[2];
    } else {
        out_pos[0] = w100ge_at<float>(rec, 0);
        out_pos[1] = w100ge_at<float>(rec, 4);
        out_pos[2] = w100ge_at<float>(rec, 8);
    }

    if (out_dir) {
        out_dir[0] = 0.0f;
        out_dir[1] = 0.0f;
        out_dir[2] = 1.0f;
    }

    if (cur_model) {
        __m128 mat[4] = {
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E82E0ULL)),
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E82F0ULL)),
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E8310ULL)),
            _mm_loadu_ps(reinterpret_cast<const float*>(0x1425E8320ULL))
        };
        auto xform_pt = [&](const __m128* m) {
            __m128 v = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(out_pos[1]), m[1]), _mm_mul_ps(_mm_set1_ps(out_pos[0]), m[0])),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(out_pos[2]), m[2]), m[3]));
            float tmp[4];
            _mm_storeu_ps(tmp, v);
            out_pos[0] = tmp[0];
            out_pos[1] = tmp[1];
            out_pos[2] = tmp[2];
        };

        if (reinterpret_cast<FnHasAttach>(0x141A571D0ULL)(cur_model, attach_id)) {
            reinterpret_cast<FnLoadAttachMat>(0x141A566D0ULL)(cur_model);
            xform_pt(mat);
            if (out_dir) {
                float rot[16];
                float* r = reinterpret_cast<FnMat3Copy>(0x1415A0260ULL)(rot, mat);
                float dx = out_dir[0], dy = out_dir[1], dz = out_dir[2];
                out_dir[0] = dx * r[0] + dy * r[3] + dz * r[6];
                out_dir[1] = dx * r[1] + dy * r[4] + dz * r[7];
                out_dir[2] = dx * r[2] + dy * r[5] + dz * r[8];
            }
        } else if (reinterpret_cast<FnCheckAlt>(0x1413BEB80ULL)(unit)) {
            reinterpret_cast<FnGetAltMat>(0x141A57120ULL)(cur_model, mat);
            xform_pt(mat);
        } else {
            uint8_t ubuf[64];
            using FnUnitMat = const __m128* (*)(uintptr_t, void*);
            const __m128* um = w100ge_at<FnUnitMat>(w100ge_at<uintptr_t>(unit, 0), 720)(unit, ubuf);
            xform_pt(um);
        }
    }
}

// 0x14139F240 (693B) - UnitCombatPlayHitReactionSound
int64_t UnitCombatPlayHitReactionSound(uintptr_t* unit, uint8_t hit_type, const uint64_t* attacker_guid) {
    uint32_t flags = w100ge_at<uint32_t>(unit[2], 20);
    if (((flags & 1u) != 0 && (flags & 2u) == 0) || (unit[869] & 1ULL) != 0) {
        return 0;
    }
    if (reinterpret_cast<FnUnitDead>(0x1412D7710ULL)(unit, 0)) return 0;
    if ((w100ge_at<uint8_t>(unit[49], 360) & 1u) != 0) return 0;

    using FnGetState = int64_t (*)(uintptr_t*);
    if (w100ge_at<FnGetState>(unit[0], 928)(unit) == 7) return 0;

    uintptr_t attacker = reinterpret_cast<FnFindObj>(0x141485370ULL)(
        attacker_guid, 8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombat_C.cpp",
        1444);
    uintptr_t aura_blk = unit[779];
    bool play_anim = (!aura_blk || (w100ge_at<uint32_t>(aura_blk, 232) & 0x200000u) == 0);
    uint8_t weapon_mat = attacker ? reinterpret_cast<FnWeaponMat>(0x14140C940ULL)(attacker) : 0;
    int32_t sound_id = 0;
    uint8_t sound_cat = 13;
    int64_t res = reinterpret_cast<FnWeaponSound>(0x14140BA90ULL)(attacker, 0, &sound_cat, &sound_id);

    auto play_sfx = reinterpret_cast<FnPlayImpactSfx>(0x14157A6F0ULL);
    using FnGetPos = uintptr_t (*)(uintptr_t*, void*);
    using FnGetArmor = uint8_t* (*)(uintptr_t*, int64_t, int64_t);
    auto is_player = [&](const uint64_t* g) -> uint8_t {
        return (g[0] == w100ge_at<uint64_t>(0x142F42C10ULL, 0) &&
                g[1] == w100ge_at<uint64_t>(0x142F42C10ULL, 8)) ? 1 : 0;
    };

    uint8_t pos_buf[16];
    switch (hit_type) {
        case 3:
            if (play_anim) {
                return reinterpret_cast<FnPlayAnim>(0x1413EC5A0ULL)(unit[1], 3, 30, 0, 0);
            }
            break;
        case 4: {
            if (play_anim) reinterpret_cast<FnPlayParry>(0x1412E65B0ULL)(unit);
            uintptr_t att_sub = attacker ? w100ge_at<uintptr_t>(attacker, 8) : 0;
            uintptr_t pos = w100ge_at<FnGetPos>(unit[0], 448)(unit, pos_buf);
            uint8_t* arm = w100ge_at<FnGetArmor>(unit[0], 904)(unit, 0, 0);
            if (arm && *arm != 2) {
                arm = w100ge_at<FnGetArmor>(unit[0], 904)(unit, 1, 0);
                if (arm && (((*arm - 2) & 0xFD) != 0)) arm = nullptr;
            }
            return play_sfx(sound_cat, sound_id, static_cast<int32_t>(reinterpret_cast<uintptr_t>(arm)),
                            weapon_mat, 0, pos, is_player(attacker_guid), att_sub);
        }
        case 5: {
            if (play_anim) reinterpret_cast<FnPlayAnim>(0x1413EC5A0ULL)(unit[1], 2, 24, 0, 0);
            uintptr_t att_sub = attacker ? w100ge_at<uintptr_t>(attacker, 8) : 0;
            uintptr_t pos = w100ge_at<FnGetPos>(unit[0], 448)(unit, pos_buf);
            w100ge_at<FnGetArmor>(unit[0], 904)(unit, 0, 0);
            uint8_t* arm = w100ge_at<FnGetArmor>(unit[0], 904)(unit, 1, 0);
            if (arm && (((*arm - 2) & 0xFD) != 0)) arm = nullptr;
            return play_sfx(sound_cat, sound_id, static_cast<int32_t>(reinterpret_cast<uintptr_t>(arm)),
                            weapon_mat, 0, pos, is_player(attacker_guid), att_sub);
        }
        default:
            break;
    }
    return res;
}

// 0x14147C8B0 (692B) - ScriptCoroutinePoolShutdown
int64_t ScriptCoroutinePoolShutdown(int32_t* pool) {
    auto get_lua = [&]() -> uintptr_t {
        return w100ge_at<uint8_t>(0x142FD3B50ULL, 0)
            ? reinterpret_cast<FnGetLuaState>(0x14095E700ULL)()
            : w100ge_at<uintptr_t>(0x142FD3B58ULL, 0);
    };
    auto lua_unref = reinterpret_cast<FnLuaUnref>(0x140593420ULL);
    auto recycle = reinterpret_cast<FnPoolRecycle>(0x142363720ULL);

    uintptr_t arr = *reinterpret_cast<const uintptr_t*>(pool + 10);
    for (uint32_t i = 0; i < static_cast<uint32_t>(pool[8]); ++i) {
        uintptr_t co = w100ge_at<uintptr_t>(arr, 8LL * i);
        if (co) {
            if (w100ge_at<uintptr_t>(co, 24) != 0) {
                lua_unref(get_lua(), 4294957294ULL, w100ge_at<uint32_t>(co, 32));
                w100ge_at<int32_t>(co, 32) = -1;
            }
            w100ge_at<uintptr_t>(co, 24) = 0;
            recycle(reinterpret_cast<void*>(0x142FD3BF8ULL), co, 0, 0);
            w100ge_at<uintptr_t>(arr, 8LL * i) = 0;
        }
    }
    if (arr) {
        reinterpret_cast<FnFreeMem>(0x14020BD90ULL)(
            arr, ".?AV?$TSFixedArray@PEAVCCoroutine@ScriptUtil@@$07@@", 4294967294ULL);
    }
    pool[12] = 0;
    pool[8] = 0;
    *reinterpret_cast<uintptr_t*>(pool + 10) = 0;

    uintptr_t node = *reinterpret_cast<const uintptr_t*>(pool + 4);
    int64_t result = static_cast<int64_t>(node);
    if ((node & 1ULL) != 0) node = 0;
    while (node && (node & 1ULL) == 0) {
        uintptr_t next = w100ge_at<uintptr_t>(node + pool[0], 8);
        using FnDtor = void (*)(uintptr_t, uint64_t);
        w100ge_at<FnDtor>(w100ge_at<uintptr_t>(node, 0), 0)(node, 0);
        result = recycle(reinterpret_cast<void*>(0x142FD3BD0ULL), node, 0, 0);
        node = next;
    }

    if (pool[16] != -1) {
        result = lua_unref(get_lua(), 4294957296ULL, static_cast<uint32_t>(pool[16]));
        pool[16] = -1;
    }
    return result;
}

// 0x141A0BED0 (691B) - UiFormatUnitSkinnableTooltip
int64_t UiFormatUnitSkinnableTooltip(int tooltip, uintptr_t unit, char* out_buf, uint32_t buf_size) {
    *out_buf = '\0';
    const char* prefix = reinterpret_cast<const char*>(0x1425E2615ULL);
    int32_t color = w100ge_at<int32_t>(0x142BC1790ULL, 0);

    uint32_t entry = reinterpret_cast<FnGetUnitEntry>(0x141651650ULL)(unit);
    if (reinterpret_cast<FnDb2Has>(0x1408870C0ULL)(reinterpret_cast<void*>(0x142CCD020ULL), entry)) {
        uint32_t count = 0;
        uintptr_t list = reinterpret_cast<FnGetSpellList>(0x1411077E0ULL)(entry, &count);
        auto get_tbl = reinterpret_cast<FnGetDb2Tbl>(0x14071DB80ULL);
        uint32_t idx = 0;
        for (; idx < count; ++idx) {
            uintptr_t rec = w100ge_at<uintptr_t>(w100ge_at<uintptr_t>(list, 8), 8LL * idx);
            if (!rec) break;
            uintptr_t tbl = get_tbl();
            uintptr_t blk = w100ge_at<uintptr_t>(tbl, 320);
            uint32_t eff = 0;
            if (blk && (rec - w100ge_at<uintptr_t>(blk, 8)) < static_cast<uint64_t>(w100ge_at<uint32_t>(blk, 48) * w100ge_at<uint32_t>(blk, 64))) {
                uintptr_t col = w100ge_at<uintptr_t>(tbl, 16);
                uint32_t mode = w100ge_at<uint32_t>(col, 56);
                uint32_t bit_off = w100ge_at<uint32_t>(col, 60);
                uint8_t bits = w100ge_at<uint8_t>(col, 64);
                if (mode == 1) {
                    eff = static_cast<uint32_t>((w100ge_at<uint64_t>(rec, bit_off >> 3) << (64 - bits - (bit_off & 7u))) >> (64 - bits));
                } else if (mode == 2) {
                    int32_t key = reinterpret_cast<FnGetBitfield>(0x140864340ULL)(tbl, rec);
                    uintptr_t map = w100ge_at<uintptr_t>(tbl, 88);
                    uintptr_t iter[2] = {};
                    reinterpret_cast<FnHashFind>(0x14022E4A0ULL)(map + 80, iter, &key);
                    uintptr_t end = w100ge_at<uintptr_t>(map, 88) + 8LL * w100ge_at<uint64_t>(map, 80);
                    eff = (iter[1] == end) ? bit_off : w100ge_at<uint32_t>(iter[1], 4);
                } else if (mode == 3) {
                    uint32_t pi = static_cast<uint32_t>((w100ge_at<uint64_t>(rec, bit_off >> 3) << (64 - bits - (bit_off & 7u))) >> (64 - bits));
                    eff = w100ge_at<uint32_t>(w100ge_at<uintptr_t>(w100ge_at<uintptr_t>(tbl, 40), 48), 4LL * pi);
                } else if (mode == 5) {
                    uint32_t raw = static_cast<uint32_t>((w100ge_at<uint64_t>(rec, bit_off >> 3) << (64 - bits - (bit_off & 7u))) >> (64 - bits));
                    uint32_t sign = 1u << (bits - 1);
                    eff = (raw ^ sign) - sign;
                } else {
                    continue;
                }
            } else {
                uint32_t off = w100ge_at<uint32_t>(w100ge_at<uintptr_t>(w100ge_at<uintptr_t>(tbl, 8), 32), 8);
                eff = w100ge_at<uint32_t>(rec, off);
            }
            if (eff == 95u) break;
        }
        if (idx < count) {
            int32_t req = 0;
            uint8_t dummy[8] = {};
            reinterpret_cast<FnEvalSkill>(0x1410CC650ULL)(
                unit, -2, 0, entry, idx,
                reinterpret_cast<int64_t>(&req), reinterpret_cast<int64_t>(dummy), 0, 0, 0, 0, 0);
            if (req > 0) {
                uintptr_t player = reinterpret_cast<FnGetPlayer>(0x1412696F0ULL)(0, 0);
                uint32_t skill = 0;
                if (player) {
                    reinterpret_cast<FnGetSkillVal>(0x1412CE4F0ULL)(
                        unit, player, 31, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&req)), reinterpret_cast<int64_t>(dummy));
                    skill = static_cast<uint32_t>(req);
                }
                if (!skill) {
                    skill = w100ge_at<uint32_t>(w100ge_at<uintptr_t>(unit, 392), 292);
                }
                const void* tbl_ptr = reinterpret_cast<const void*>(0x142829098ULL);
                uint32_t diff = reinterpret_cast<FnCalcDiff>(0x142527510ULL)(skill, &tbl_ptr);
                color = *reinterpret_cast<FnGetColor>(0x141A15170ULL)(diff, static_cast<uint32_t>(req), &prefix);
            }
        }
    }

    static const char* kTags[4] = {
        "UNIT_SKINNABLE_LEATHER", "UNIT_SKINNABLE_HERB", "UNIT_SKINNABLE_ROCK", "UNIT_SKINNABLE_BOLTS"
    };
    int32_t kind = reinterpret_cast<FnSkinType>(0x1412CE850ULL)(unit);
    if (buf_size > 0) {
        size_t i = 0;
        for (; i + 1 < buf_size && prefix[i] != '\0'; ++i) out_buf[i] = prefix[i];
        out_buf[i] = '\0';
        const char* suffix = reinterpret_cast<FnLocStr>(0x140963600ULL)(kTags[kind], 0xFFFFFFFFULL, 0);
        for (size_t j = 0; i + 1 < buf_size && suffix[j] != '\0'; ++j, ++i) out_buf[i] = suffix[j];
        out_buf[i] = '\0';
    }
    if (*out_buf) {
        return reinterpret_cast<FnTooltipLine>(0x141A0ABD0ULL)(
            tooltip, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_buf)), 0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&color)), reinterpret_cast<int64_t>(&color), 0, 0);
    }
    return 0;
}

// 0x140C451A0 (690B) - JamVec72ByteGuidMoveAssign
uint64_t JamVec72ByteGuidMoveAssign(uintptr_t* dst, uintptr_t* src) {
    if (static_cast<int64_t>(src[2]) < 0) {
        dst[1] = 0;
        uintptr_t s = src[0];
        uint64_t n = src[1];
        uint64_t cap = dst[2] & 0x7FFFFFFFFFFFFFFFULL;
        if (n > cap || static_cast<int64_t>(dst[2]) >= 0) {
            dst[0] = reinterpret_cast<FnVec72Alloc>(0x140C465A0ULL)(dst, static_cast<int64_t>(n));
            dst[2] = n & 0x7FFFFFFFFFFFFFFFULL;
        }
        auto sanitize = reinterpret_cast<FnGuidSanitize>(0x1402250A0ULL);
        uintptr_t d = dst[0];
        uint64_t last_byte = cap;
        for (uint64_t i = 0; i < n; ++i, s += 72, d += 72) {
            if (d) {
                std::memcpy(reinterpret_cast<void*>(d), reinterpret_cast<const void*>(s), 16);
                if (((w100ge_at<uint64_t>(d, 8) >> 58) & 0xFDu) != 0) {
                    uint64_t zero[2] = {0, 0};
                    uint64_t clean[2] = {};
                    sanitize(clean, zero);
                    std::memcpy(reinterpret_cast<void*>(d), clean, 16);
                }
                std::memcpy(reinterpret_cast<void*>(d + 16), reinterpret_cast<const void*>(s + 16), 49);
                last_byte = w100ge_at<uint8_t>(s, 64);
            }
        }
        dst[1] = n;
        return last_byte;
    }
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2] & 0x7FFFFFFFFFFFFFFFULL;
    src[0] = 0;
    src[1] = 0;
    src[2] &= 0x8000000000000000ULL;
    return 0x8000000000000000ULL;
}

// 0x14139A520 (688B) - UnitSphereRayIntersectionTest
uint8_t UnitSphereRayIntersectionTest(const float* sphere_rec, uintptr_t query) {
    uintptr_t obj = *reinterpret_cast<const uintptr_t*>(sphere_rec);
    float radius = sphere_rec[5];
    if (obj != w100ge_at<uintptr_t>(query, 32)) {
        bool skip = false;
        if (w100ge_at<uint8_t>(query, 56)) {
            uint8_t kind = w100ge_at<uint8_t>(obj, 32);
            if ((w100ge_at<uint32_t>(0x1427BDFC0ULL, 4LL * kind) & 8u) != 0 &&
                (w100ge_at<uint32_t>(w100ge_at<uintptr_t>(obj, 392), 356) & 8u) != 0) {
                skip = true;
            }
        }
        if (!skip) {
            float dx = sphere_rec[2] - w100ge_at<float>(query, 20);
            float dy = sphere_rec[3] - w100ge_at<float>(query, 24);
            float dz = sphere_rec[4] - w100ge_at<float>(query, 28);
            float dir_x = w100ge_at<float>(query, 0);
            float dir_y = w100ge_at<float>(query, 4);
            float dir_z = w100ge_at<float>(query, 8);
            float t = dir_x * dx + dir_y * dy + dir_z * dz;
            if (t <= radius + w100ge_at<float>(query, 12) && t <= w100ge_at<float>(query, 40)) {
                float r_sum = radius + w100ge_at<float>(query, 16);
                if (t >= -r_sum) {
                    float r_sq = r_sum * r_sum;
                    if (t >= 0.0f) {
                        float px = dx - dir_x * t;
                        float py = dy - dir_y * t;
                        float pz = dz - dir_z * t;
                        if (px * px + py * py + pz * pz <= r_sq) {
                            w100ge_at<float>(query, 40) = t;
                            w100ge_at<uintptr_t>(query, 48) = obj;
                        }
                    } else if (dx * dx + dy * dy + dz * dz <= r_sq) {
                        w100ge_at<float>(query, 40) = -t;
                        w100ge_at<uintptr_t>(query, 48) = obj;
                    }
                }
            }
        }
    }
    return 1;
}

} // namespace wow
