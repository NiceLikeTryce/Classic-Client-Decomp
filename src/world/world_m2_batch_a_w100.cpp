// Wave 100 Batch 3: M2 Scene / Particle Tracks / Skinning / Commerce / Hex Format / UnitGraph rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w100ma_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

inline u64 w100ma_unpack_ptr(const void* base, std::ptrdiff_t off) noexcept {
    const u8* p = static_cast<const u8*>(base) + off;
    const u16 hi = *reinterpret_cast<const u16*>(p);
    const u32 lo = *reinterpret_cast<const u32*>(p + 2);
    return static_cast<u64>(lo) | (static_cast<u64>(hi) << 32);
}

static const char kW100maAnimateFmt[] = "M2 Animate: model=%d";
static const char kW100maCheckoutNavUrl[] = "https://nydus.battle.net/Bnet/enUS/client/checkoutnav";
static const char kW100maCheckoutUrl[] = "https://nydus.battle.net/Bnet/enUS/client/checkout";
static const char kW100maUnitGraphPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitGraph.cpp";
static const char kW100maM2SharedPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

inline u32 w100ma_fnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

} // namespace

extern "C" {

extern void* qword_142F41BE0;
extern void* off_1428C1DE0;
extern void* off_1428C1E40;

extern u64 cfg2_14112c3f0(void* state);
extern void sub_14020EE60(void* scope, void* fn);
extern void sub_1411518A0();
extern u64 sub_14020EEC0(void* scope);

extern u32 sub_1402CB460();
extern void ext_wrap_1409a3d00(void* item);

extern void sub_141182D50(void* anim, void* bone, u64 track_a, u64 track_b, void* out_val, u8* def_val, i32 flags);
extern u32 sub_1414979A0(void* emitter);
extern void sub_14112F180(void* model, u16 bone_idx, void* ctx);
extern void sub_141183150(void* anim, void* bone, u64 track_a, u64 track_b, u32* out_val, float* def_val, i32 flags);
extern void sub_141183DB0(void* anim, void* bone, u64 track_a, u64 track_b, void* out_val, void* def_val, i32 flags);

extern void sub_1404E1330(void* crit);
extern void sub_141F8AA30(void* sub);
extern void sub_141F93EE0(void* sub, void* owner);
extern void sub_140200210(void* str_obj, const char* s, u64 len);
extern void sub_141F8BA60(void* sub);

extern u8 sub_141A2C630(i32 a1, i32 a2, void* out_guid, i32 a4, i32 a5);
extern void* sub_141484770(const void* guid, u64 mask, const char* file, u64 line);

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_141123EC0(void* shared, u32 emitter_idx, u32 seq_idx, void* seq_hdr);

} // extern "C"

namespace wow::world {

// 0x140464F80 (2192B) - ZeroInit40ByteStruct
u64 ZeroInit40ByteStruct(void* dst) {
    std::memset(dst, 0, 40);
    return 0;
}

// 0x141155CE0 (2096B) - M2SceneAnimateAllModels
u64 M2SceneAnimateAllModels(const u32* worker_ctx) {
    u8* scene = *reinterpret_cast<u8* const*>(worker_ctx);
    const u32 time_ms = *reinterpret_cast<const u32*>(scene + 128);
    void* cur = *reinterpret_cast<void**>(scene + 264 + 8ULL * worker_ctx[187]);
    const i32 frame_id = *reinterpret_cast<const i32*>(scene + 120);
    const i32 global_flag = w100ma_at<i32>(qword_142F41BE0, 92);

    u64 anim_state[8] = {};
    u64 result = cfg2_14112c3f0(anim_state);
    while (cur != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(cur);
        using GetIdFn = i32 (*)(void*);
        using AnimateFn = void (*)(void*, void*, void*, u32, i32, i32);

        const i32 model_id = reinterpret_cast<GetIdFn>(vtbl[128 / 8])(cur);
        struct ProfileScope {
            u8 data[16];
            const char* fmt;
            i32 id;
        };
        ProfileScope scope{{}, kW100maAnimateFmt, model_id};
        sub_14020EE60(&scope, reinterpret_cast<void*>(&sub_1411518A0));
        if (w100ma_at<void*>(cur, 16) == nullptr) {
            if (w100ma_at<u16>(cur, 14) == 0) {
                anim_state[0] = w100ma_at<u64>(cur, 1336);
            }
            reinterpret_cast<AnimateFn>(vtbl[272 / 8])(cur, scene + 54360, anim_state, time_ms, frame_id, global_flag);
        }
        result = sub_14020EEC0(&scope);
        cur = w100ma_at<void*>(cur, 56);
    }
    return result;
}

// 0x1409B2B10 (1765B) - ClearFourSlotArrayByFilter
void ClearFourSlotArrayByFilter(void* container, i32 filter_id) {
    void** slots = reinterpret_cast<void**>(static_cast<u8*>(container) + 56);
    for (i32 i = 3; i >= 0; --i) {
        if (slots[i] != nullptr && (filter_id == 11 || static_cast<u32>(filter_id) == sub_1402CB460())) {
            ext_wrap_1409a3d00(slots[i]);
            slots[i] = nullptr;
        }
    }
}

// 0x141132000 (1743B) - M2ModelEvaluateParticleTracks
u64 M2ModelEvaluateParticleTracks(void* model, void* ctx) {
    const u32 model_flags = w100ma_at<u32>(model, 940);
    if ((model_flags & 2u) != 0 && w100ma_at<u32>(ctx, 256) != 0) {
        return model_flags >> 1;
    }

    void* anim_data = w100ma_at<void*>(model, 1536);
    u8* bones = w100ma_at<u8*>(anim_data, 48);
    void* anim_ctrl = w100ma_at<void*>(anim_data, 56);
    void* shared = w100ma_at<void*>(model, 976);
    u8* skin = w100ma_at<u8*>(shared, 472);
    const u16 emitter_cnt = w100ma_at<u16>(skin, 296);
    if (emitter_cnt == 0) {
        return reinterpret_cast<u64>(skin);
    }

    const auto track_has_keys = [](const u8* track) -> bool {
        const u16 n = *reinterpret_cast<const u16*>(track + 4);
        if (n > 1u) return true;
        if (n == 1u) {
            const u64 ptr = w100ma_unpack_ptr(track, 6);
            return *reinterpret_cast<const u16*>(ptr) > 1u;
        }
        return false;
    };

    const u64 emitter_defs_base = w100ma_unpack_ptr(skin, 298);
    for (u32 i = 0; i < emitter_cnt; ++i) {
        u8* state = w100ma_at<u8*>(model, 1448) + 144ULL * i;
        u8* def = reinterpret_cast<u8*>(emitter_defs_base + 492ULL * i);
        void* runtime_emitter = w100ma_at<void**>(model, 1456)[i];
        const u16 bone_idx = *reinterpret_cast<const u16*>(def + 20);
        u8* bone = bones + 144ULL * bone_idx;

        i32 eval_flags = 0;
        if (void* p0 = w100ma_at<void*>(bone, 64)) {
            eval_flags = 2 * (w100ma_at<i32>(p0, 88) & 1);
        }
        if (void* p1 = w100ma_at<void*>(bone, 72)) {
            eval_flags |= 4 * (w100ma_at<i32>(p1, 88) & 1);
        }

        if (w100ma_at<u32>(ctx, 248) != 0 && track_has_keys(def + 456)) {
            u8 def_enabled = 1;
            sub_141182D50(anim_ctrl, bone, reinterpret_cast<u64>(def + 456), reinterpret_cast<u64>(def + 456),
                          state + 80, &def_enabled, eval_flags);
        }

        u8 active = 0;
        if (state[88] != 0 && (w100ma_at<u8>(runtime_emitter, 480) & 2u) != 0) {
            state[140] = 1;
            active = 1;
        } else {
            state[140] = 0;
            active = (sub_1414979A0(runtime_emitter) != 0) ? 1u : 0u;
        }
        state[141] = active;
        if (active != 0) {
            w100ma_at<u32>(model, 936) |= 8u;
        }

        if (w100ma_at<u32>(ctx, 248) != 0 && state[88] != 0) {
            u8* bone_mask = w100ma_at<u8*>(model, 1128);
            if ((bone_mask[bone_idx >> 3] & static_cast<u8>(1u << (bone_idx & 7u))) == 0 &&
                (w100ma_at<u32>(model, 940) & 0x800u) == 0) {
                sub_14112F180(model, bone_idx, ctx);
            }

            const std::ptrdiff_t track_offs[9] = {52, 72, 92, 112, 152, 176, 200, 220, 240};
            const std::ptrdiff_t state_offs[9] = {0, 12, 116, 128, 44, 56, 92, 104, 68};
            for (u32 t = 0; t < 4; ++t) {
                if (track_has_keys(def + track_offs[t])) {
                    float zero = 0.0f;
                    sub_141183150(anim_ctrl, bone, reinterpret_cast<u64>(def + track_offs[t]),
                                  reinterpret_cast<u64>(def + track_offs[t]),
                                  reinterpret_cast<u32*>(state + state_offs[t]), &zero, eval_flags);
                }
            }
            if (u8* extra_tracks = w100ma_at<u8*>(w100ma_at<void*>(model, 976), 1008)) {
                u8* et = extra_tracks + 20ULL * i;
                if (track_has_keys(et)) {
                    u32 zero3[3] = {0, 0, 0};
                    sub_141183DB0(anim_ctrl, bone, reinterpret_cast<u64>(et), reinterpret_cast<u64>(et),
                                  state + 24, zero3, eval_flags);
                }
            }
            for (u32 t = 4; t < 9; ++t) {
                if (track_has_keys(def + track_offs[t])) {
                    float zero = 0.0f;
                    sub_141183150(anim_ctrl, bone, reinterpret_cast<u64>(def + track_offs[t]),
                                  reinterpret_cast<u64>(def + track_offs[t]),
                                  reinterpret_cast<u32*>(state + state_offs[t]), &zero, eval_flags);
                }
            }
        }
    }
    return emitter_cnt;
}

// 0x1402B2A60 (1683B) - FormatU64HexSimd
char* FormatU64HexSimd(char* out_buf, u64 value) {
    static const char kHex[] = "0123456789ABCDEF";
    char tmp[16];
    for (i32 i = 15; i >= 0; --i) {
        tmp[i] = kHex[value & 0xFu];
        value >>= 4;
    }
    u32 lead = 0;
    while (lead < 15 && tmp[lead] == '0') {
        ++lead;
    }
    const u32 len = 16u - lead;
    std::memcpy(out_buf, tmp + lead, len);
    return out_buf + len;
}

// 0x141F8CB00 (1633B) - CommerceCheckoutSessionCtor
void* CommerceCheckoutSessionCtor(void* self) {
    w100ma_at<void*>(self, 0) = &off_1428C1DE0;
    w100ma_at<void*>(self, 8) = off_1428C1E40;
    sub_1404E1330(static_cast<u8*>(self) + 16);
    std::memset(static_cast<u8*>(self) + 56, 0, 64);
    sub_141F8AA30(static_cast<u8*>(self) + 128);
    sub_141F93EE0(static_cast<u8*>(self) + 512, self);

    auto init_sso = [self](std::ptrdiff_t base) {
        w100ma_at<void*>(self, base) = static_cast<u8*>(self) + base + 24;
        w100ma_at<u64>(self, base + 8) = 0;
        w100ma_at<u64>(self, base + 16) = 0x800000000000000FULL;
        w100ma_at<u8>(self, base + 24) = 0;
    };

    w100ma_at<u64>(self, 624) = 0;
    w100ma_at<u32>(self, 632) = 2;
    w100ma_at<u16>(self, 636) = 0;
    w100ma_at<u64>(self, 640) = 0;
    w100ma_at<u64>(self, 648) = 0;
    init_sso(656);
    w100ma_at<u32>(self, 696) = 0;
    w100ma_at<u64>(self, 704) = 0;
    init_sso(712);
    w100ma_at<u64>(self, 752) = 0;
    w100ma_at<u64>(self, 760) = 0;
    w100ma_at<u8>(self, 768) = 1;
    sub_141F8AA30(static_cast<u8*>(self) + 776);

    sub_140200210(static_cast<u8*>(self) + 1152, kW100maCheckoutNavUrl, 53ULL);
    sub_140200210(static_cast<u8*>(self) + 1192, kW100maCheckoutUrl, 50ULL);
    init_sso(1232);
    init_sso(1272);
    init_sso(1312);
    w100ma_at<u64>(self, 1352) = 0;
    w100ma_at<u64>(self, 1360) = 0;
    w100ma_at<u64>(self, 1368) = 0;
    init_sso(1376);
    sub_141F8BA60(static_cast<u8*>(self) + 1416);
    w100ma_at<u64>(self, 1688) = 0;
    w100ma_at<u64>(self, 1704) = 0;
    w100ma_at<u64>(self, 1712) = 0;
    w100ma_at<u64>(self, 1720) = 0;
    return self;
}

// 0x141A2DCC0 (1601B) - UnitGraphLookupPlayerObject
void* UnitGraphLookupPlayerObject(i32 a1, i32 a2) {
    u8 guid[24];
    if (sub_141A2C630(a1, a2, guid, 0, 0) != 0) {
        return sub_141484770(guid, 16ULL, kW100maUnitGraphPath, 1032ULL);
    }
    return nullptr;
}

// 0x14150F000 (1578B) - SkinMeshVertices4BoneBlend
void SkinMeshVertices4BoneBlend(u8* dst_verts, const u8* src_verts, u32 vert_count,
                                const float* bone_mats, i32 uv_set_idx) {
    if (vert_count == 0) {
        return;
    }
    u32 cached_weights = 0;
    u32 cached_indices = 0;
    float m[12] = {};

    const std::ptrdiff_t uv_off = 32 + 8LL * uv_set_idx;
    for (u32 i = 0; i < vert_count; ++i) {
        const u8* src = src_verts + 48ULL * i;
        u32 weights = *reinterpret_cast<const u32*>(src + 12);
        u32 indices = *reinterpret_cast<const u32*>(src + 16);
        if (weights != cached_weights || indices != cached_indices) {
            cached_weights = weights;
            cached_indices = indices;
            const float* b0 = bone_mats + 16ULL * (indices & 0xFFu);
            const float w0 = static_cast<float>(weights & 0xFFu) * (1.0f / 255.0f);
            m[0] = w0 * b0[0];  m[1] = w0 * b0[1];  m[2] = w0 * b0[2];
            m[3] = w0 * b0[4];  m[4] = w0 * b0[5];  m[5] = w0 * b0[6];
            m[6] = w0 * b0[8];  m[7] = w0 * b0[9];  m[8] = w0 * b0[10];
            m[9] = w0 * b0[12]; m[10] = w0 * b0[13]; m[11] = w0 * b0[14];
            for (u32 b = 1; b < 4; ++b) {
                weights >>= 8;
                indices >>= 8;
                if ((weights & 0xFFu) == 0) {
                    break;
                }
                const float* bm = bone_mats + 16ULL * (indices & 0xFFu);
                const float wb = static_cast<float>(weights & 0xFFu) * (1.0f / 255.0f);
                m[0] += wb * bm[0];  m[1] += wb * bm[1];  m[2] += wb * bm[2];
                m[3] += wb * bm[4];  m[4] += wb * bm[5];  m[5] += wb * bm[6];
                m[6] += wb * bm[8];  m[7] += wb * bm[9];  m[8] += wb * bm[10];
                m[9] += wb * bm[12]; m[10] += wb * bm[13]; m[11] += wb * bm[14];
            }
        }

        const float px = *reinterpret_cast<const float*>(src + 0);
        const float py = *reinterpret_cast<const float*>(src + 4);
        const float pz = *reinterpret_cast<const float*>(src + 8);
        const float nx = *reinterpret_cast<const float*>(src + 20);
        const float ny = *reinterpret_cast<const float*>(src + 24);
        const float nz = *reinterpret_cast<const float*>(src + 28);

        u8* dst = dst_verts + 32ULL * i;
        *reinterpret_cast<float*>(dst + 0) = px * m[0] + py * m[3] + pz * m[6] + m[9];
        *reinterpret_cast<float*>(dst + 4) = px * m[1] + py * m[4] + pz * m[7] + m[10];
        *reinterpret_cast<float*>(dst + 8) = px * m[2] + py * m[5] + pz * m[8] + m[11];
        *reinterpret_cast<float*>(dst + 12) = nx * m[0] + ny * m[3] + nz * m[6];
        *reinterpret_cast<float*>(dst + 16) = nx * m[1] + ny * m[4] + nz * m[7];
        *reinterpret_cast<float*>(dst + 20) = nx * m[2] + ny * m[5] + nz * m[8];
        std::memcpy(dst + 24, src + uv_off, 8);
    }
}

// 0x141124980 (1503B) - M2SharedAllocParticleTrackBuffers
u64 M2SharedAllocParticleTrackBuffers(u64* shared) {
    u8* skin = reinterpret_cast<u8*>(shared[59]);
    u8* seq_hdr = skin + 28;
    if (u8* ext = reinterpret_cast<u8*>(shared[129])) {
        seq_hdr = w100ma_at<u8*>(w100ma_at<void*>(ext, 424), 8) + 8;
    }

    const u16 emitter_cnt = w100ma_at<u16>(skin, 296);
    const u64 emitters_base = w100ma_unpack_ptr(skin, 298);
    u64 total_bytes = 0;
    for (u32 i = 0; i < emitter_cnt; ++i) {
        total_bytes += 20ULL;
        const u8* track = reinterpret_cast<const u8*>(emitters_base + 492ULL * i + 132);
        const u16 seq_cnt = *reinterpret_cast<const u16*>(track + 12);
        if (seq_cnt != 0) {
            const u64 ts_arr = w100ma_unpack_ptr(track, 6);
            const u64 val_arr = w100ma_unpack_ptr(track, 14);
            for (u32 s = 0; s < seq_cnt; ++s) {
                const u16 n_ts = *reinterpret_cast<const u16*>(ts_arr + 8ULL * s);
                const u16 n_val = *reinterpret_cast<const u16*>(val_arr + 8ULL * s);
                total_bytes += 4ULL * (n_ts + 3ULL * n_val) + 16ULL;
            }
        }
    }

    const u32 hash = w100ma_fnv1a(kW100maM2SharedPath);
    u8* buf = static_cast<u8*>(sub_14020B0A0(total_bytes, 18, kW100maM2SharedPath, hash, 4051, 0));
    shared[126] = reinterpret_cast<u64>(buf);

    u8* cursor = buf + 20ULL * emitter_cnt;
    const u64 seq_flags_base = w100ma_unpack_ptr(seq_hdr, 2);
    for (u32 i = 0; i < emitter_cnt; ++i) {
        const u8* src_track = reinterpret_cast<const u8*>(emitters_base + 492ULL * i + 132);
        u8* dst_track = buf + 20ULL * i;
        const u16 n_ts_seqs = *reinterpret_cast<const u16*>(src_track + 4);
        const u16 n_val_seqs = *reinterpret_cast<const u16*>(src_track + 12);

        *reinterpret_cast<u16*>(dst_track + 0) = *reinterpret_cast<const u16*>(src_track + 0);
        *reinterpret_cast<u16*>(dst_track + 2) = *reinterpret_cast<const u16*>(src_track + 2);
        *reinterpret_cast<u16*>(dst_track + 4) = n_ts_seqs;
        const u64 ts_table = reinterpret_cast<u64>(cursor);
        *reinterpret_cast<u16*>(dst_track + 6) = static_cast<u16>(ts_table >> 32);
        *reinterpret_cast<u32*>(dst_track + 8) = static_cast<u32>(ts_table);
        cursor += 8ULL * n_ts_seqs;

        *reinterpret_cast<u16*>(dst_track + 12) = n_val_seqs;
        const u64 val_table = reinterpret_cast<u64>(cursor);
        *reinterpret_cast<u16*>(dst_track + 14) = static_cast<u16>(val_table >> 32);
        *reinterpret_cast<u32*>(dst_track + 16) = static_cast<u32>(val_table);
        cursor += 8ULL * n_ts_seqs;

        const u64 src_ts_arr = w100ma_unpack_ptr(src_track, 6);
        const u64 src_val_arr = w100ma_unpack_ptr(src_track, 14);
        for (u32 s = 0; s < n_val_seqs; ++s) {
            u8* dst_ts = reinterpret_cast<u8*>(ts_table + 8ULL * s);
            u8* dst_val = reinterpret_cast<u8*>(val_table + 8ULL * s);
            const u16 n_ts = *reinterpret_cast<const u16*>(src_ts_arr + 8ULL * s);
            const u16 n_val = *reinterpret_cast<const u16*>(src_val_arr + 8ULL * s);

            const u64 ts_data = reinterpret_cast<u64>(cursor);
            *reinterpret_cast<u16*>(dst_ts + 0) = n_ts;
            *reinterpret_cast<u16*>(dst_ts + 2) = static_cast<u16>(ts_data >> 32);
            *reinterpret_cast<u32*>(dst_ts + 4) = static_cast<u32>(ts_data);
            cursor += 4ULL * n_ts;

            const u64 val_data = reinterpret_cast<u64>(cursor);
            *reinterpret_cast<u16*>(dst_val + 0) = n_val;
            *reinterpret_cast<u16*>(dst_val + 2) = static_cast<u16>(val_data >> 32);
            *reinterpret_cast<u32*>(dst_val + 4) = static_cast<u32>(val_data);
            cursor += 12ULL * n_val;

            if ((*reinterpret_cast<const u8*>(seq_flags_base + (static_cast<u64>(s) << 6) + 12) & 0x20u) != 0) {
                sub_141123EC0(shared, i, s, seq_hdr);
            }
        }
    }
    return emitter_cnt;
}

} // namespace wow::world
