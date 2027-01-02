// Wave 100 Batch 8: DBCTypes AnimKit / Unit Anim Reset / SMemNew Swap / Unit Frame / DX12 DescTable / Double Format.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/data.h"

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
inline T& w100da_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW100daDbcPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static const char kW100daSMemPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
static const char kW100daUniquePtrTag[] = ".?AV?$unique_ptr@XUsmem_free_deleter@@@blz@@";
static const char kW100daSamplerErr[] = "Samplers must be in separate heaps";
static const char kW100daAllocErr[] = "AllocDescriptors Failed";
static const char kW100daDescTableTag[] = "pmDescriptorTable";
static const char kW100daDx12FnName[] = "pm_dx12::Device::CreateDescriptorTable";

inline void w100da_format_uint(u32 val, char* out, std::size_t& out_len) noexcept {
    char tmp[16];
    std::size_t n = 0;
    if (val == 0) {
        tmp[n++] = '0';
    } else {
        while (val != 0) {
            tmp[n++] = static_cast<char>('0' + (val % 10u));
            val /= 10u;
        }
    }
    for (std::size_t i = 0; i < n; ++i) {
        out[i] = tmp[n - 1 - i];
    }
    out[n] = '\0';
    out_len = n;
}

} // namespace

extern "C" {

extern void* qword_142D132D8;
extern void* qword_142CD3A00;
extern void* qword_142CD3E78;
extern void* qword_142CD3430;
extern u32 dword_1427BD3C0[];
extern u8 byte_142BAA770;

extern u8 sub_1410F0810(void* ctx, void* a2, void* rec);
extern u32 db2_w5_cu32_1410b5870(void* rec);
extern void Db2RangeQuerySnapshotCopy(void* query, void* iter);
extern u32 db2_get_u32_1410f86b0(void* rec);
extern u32 db2_w5_cu32_1410b72f0(void* rec);
extern void* sub_1408638B0(void* db, u32 id, u64 a3, u8* out_found);
extern u8 sub_1410F0930(void* ctx, void* a2, void* rec);
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern i32 kbr_1413ea930(u32 a1, void* a2, void* a3);
extern i32 db2_get_u32_1413dbaf0(void* rec);
extern i32 db2_get_u32_140605fa0(void* rec);
extern void UnitDisplayUpdateAnimKitChannel(void* unit, u8 ch, i32 a3, u32 a4, i32 a5, i32 a6, i32 a7, i32 a8);
extern i16 db2_get_u16_140608630(void* rec);
extern void sub_14131A730(void* obj, u64 flag);

extern void* sub_1413E88C0(void* obj_impl);
extern void* sub_141295540(void* obj_impl);
extern u8 sub_141A568E0(void* model);
extern void sub_141A56DA0(void* model, i32 a2, i32 a3, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9, i32 a10);
extern u8 sub_141A56610(void* model, u32 bone_idx);
extern void sub_141A57540(void* model, i32 bone_idx, u8 a3, u8 a4, u8 a5, i32 a6, i32 a7);
extern void kbr_1413ffca0(void* unit);
extern u32 sub_1413CA7D0();
extern void sub_1413CE1F0(void* ctrl);

extern void** sub_140401C90(void* vec, u64 count);

extern void sub_1412F9880();
extern void Db2UnitSpellVisualRefresh(void* unit);
extern void* sub_1402133E0(u64 a1, u64 a2, u64 a3);
extern void sub_141A4D9B0(float* out_time, void* world_mgr);
extern void sub_1413C8AB0();
extern void sub_1413F1670(void* obj_impl, u8 flag);
extern void sub_1413F5860(void* obj_impl);
extern void sub_14129F4E0(void* obj_impl);
extern void sub_1413F5C60(void* obj_impl, float* dt);
extern void sub_1413F5A70(void* obj_impl, float* dt);
extern void sub_1412A5520(void* unit, void* ctx);
extern void sub_1413F5930(void* obj_impl);
extern void sub_1412E72E0(void* unit);
extern void sub_1412C43A0(void* unit, u64 a2);
extern void sub_1414018B0(void* unit, u64 a2, void* ctx, float* out_pitch);
extern void sub_1413F0670(void* obj_impl);
extern void sub_141401CF0(void* unit);
extern void sub_1413EF0D0(void* obj_impl);
extern u64* sub_1412CC300(void* unit, void* out_guid);
extern void sub_141405C60(void* unit, u64 a2);
extern void sub_14129F3A0(void* obj_impl);
extern void sub_1412F3D00(void* unit);
extern u8 cfgrt_141296dc0(void* obj_impl);
extern u64 sub_14140AC40(void* unit, u64 flag);

extern void sub_1404FFA10(void* dst, u64 val, u64 len);
extern void sub_1404E1320(void* lock);
extern void sub_1404E1360(void* lock);
extern u64* sub_1404CD0D0(void* heap, u32 count, u64 align, const char* tag);
extern void sub_1404B7C50(void* heap);
extern void sub_140474910(void* dev, void* out_err, i32 sev, const char* fn, u16 code, const char* msg);
extern void sub_1404CD7E0(void* heap, void* block);

extern void sub_1404FF230(void* dst, const void* src, u64 len);

} // extern "C"

namespace wow::data {

// 0x1413F7150 (1024B) - Db2UnitApplySpellAnimKit
u8 Db2UnitApplySpellAnimKit(void* unit, u32 spell_id, void* kit_rec, i32 kit_id, u32 no_dual, void* ctx, i32 force_ok) {
    if (!kit_rec || sub_1410F0810(static_cast<u8*>(unit) + 8, ctx, kit_rec) == 0) {
        return 0;
    }
    if ((db2_w5_cu32_1410b5870(static_cast<u8*>(kit_rec) + 24) & 0x2000u) != 0 || force_ok != 0) {
        return 1;
    }

    struct DbQueryBuf {
        i32 cur_idx;
        i32 key;
        u8* data;
        u64 size;
        u64 cap;
        u8 inline_buf[8192];
        void* db_ptr;
        i32 key2;
    };
    DbQueryBuf q1{};
    q1.cur_idx = -1;
    q1.key = kit_id;
    q1.data = q1.inline_buf;
    q1.cap = 0x8000000000000400ULL;
    q1.db_ptr = qword_142D132D8;
    q1.key2 = kit_id;

    DbQueryBuf it1{};
    Db2RangeQuerySnapshotCopy(&q1, &it1);

    u8 applied = 0;
    u8 had_fallback = 0;
    while (it1.cur_idx != -1) {
        void** vtbl1 = *reinterpret_cast<void***>(it1.db_ptr);
        using GetFn = void* (*)(void*, i32*);
        using NextFn = void (*)(void*, i32*);
        void* seg_ref = reinterpret_cast<GetFn>(vtbl1[40 / 8])(it1.db_ptr, &it1.cur_idx);
        if (db2_get_u32_1410f86b0(seg_ref) == 1u) {
            const u32 seg_id = db2_w5_cu32_1410b72f0(seg_ref);
            u8 found = 0;
            void* seg_rec = sub_1408638B0(&qword_142CD3A00, seg_id, 0ULL, &found);
            if (sub_1410F0930(static_cast<u8*>(unit) + 8, ctx, seg_rec) == 0) {
                if (static_cast<i64>(it1.cap) >= 0) sub_14020B190(it1.data, kW100daDbcPath, static_cast<std::int32_t>(255ULL), 0);
                if (static_cast<i64>(q1.cap) >= 0) sub_14020B190(q1.data, kW100daDbcPath, static_cast<std::int32_t>(255ULL), 0);
                return 0;
            }
            const i32 prio = kbr_1413ea930(spell_id, kit_rec, seg_rec);
            DbQueryBuf q2{};
            q2.cur_idx = -1;
            q2.key = static_cast<i32>(seg_id);
            q2.data = q2.inline_buf;
            q2.cap = 0x8000000000000400ULL;
            q2.db_ptr = qword_142CD3E78;
            q2.key2 = static_cast<i32>(seg_id);

            DbQueryBuf it2{};
            Db2RangeQuerySnapshotCopy(&q2, &it2);
            while (it2.cur_idx != -1) {
                void** vtbl2 = *reinterpret_cast<void***>(it2.db_ptr);
                const u32* link = static_cast<const u32*>(reinterpret_cast<GetFn>(vtbl2[40 / 8])(it2.db_ptr, &it2.cur_idx));
                if (link[0] == 6u) {
                    u8 found2 = 0;
                    if (void* anim_rec = sub_1408638B0(&qword_142CD3430, link[1], 0ULL, &found2)) {
                        const i32 anim_a = db2_get_u32_1413dbaf0(anim_rec);
                        const i32 anim_b = db2_get_u32_140605fa0(anim_rec);
                        if (anim_a >= 0 || anim_b >= 0) {
                            applied = 1;
                            void* mover = w100da_at<void*>(unit, 512);
                            using IsMountedFn = u32 (*)(void*);
                            const bool mounted = reinterpret_cast<IsMountedFn>((*reinterpret_cast<void***>(mover))[88 / 8])(mover) != 0;
                            if (mounted) {
                                if (no_dual == 0 && anim_a != 0 && anim_b != 0) {
                                    UnitDisplayUpdateAnimKitChannel(unit, 3u, 1, spell_id, prio, anim_b, anim_a, 0);
                                } else {
                                    UnitDisplayUpdateAnimKitChannel(unit, 2u, 1, spell_id, prio, (anim_b >= 0) ? anim_b : anim_a, -1, 0);
                                }
                            } else if (no_dual == 0 && anim_a >= 0 && anim_b >= 0) {
                                UnitDisplayUpdateAnimKitChannel(unit, 1u, 1, spell_id, prio, anim_b, anim_a, 0);
                            } else {
                                UnitDisplayUpdateAnimKitChannel(unit, 0u, 1, spell_id, prio, (anim_b >= 0) ? anim_b : anim_a, -1, 0);
                            }
                        } else if (db2_get_u16_140608630(anim_rec) != 0) {
                            had_fallback = 1;
                        }
                    }
                }
                reinterpret_cast<NextFn>(vtbl2[56 / 8])(it2.db_ptr, &it2.cur_idx);
            }
            if (static_cast<i64>(it2.cap) >= 0) sub_14020B190(it2.data, kW100daDbcPath, static_cast<std::int32_t>(255ULL), 0);
            if (static_cast<i64>(q2.cap) >= 0) sub_14020B190(q2.data, kW100daDbcPath, static_cast<std::int32_t>(255ULL), 0);
            if (applied == 0 && had_fallback == 0) {
                if (void* fallback = w100da_at<void*>(unit, 712)) {
                    sub_14131A730(fallback, 1ULL);
                }
            }
        }
        reinterpret_cast<NextFn>(vtbl1[56 / 8])(it1.db_ptr, &it1.cur_idx);
    }

    if (static_cast<i64>(it1.cap) >= 0) sub_14020B190(it1.data, kW100daDbcPath, static_cast<std::int32_t>(255ULL), 0);
    if (static_cast<i64>(q1.cap) >= 0) sub_14020B190(q1.data, kW100daDbcPath, static_cast<std::int32_t>(255ULL), 0);
    return applied;
}

// 0x1413FE820 (1022B) - UnitResetAllModelAnimations
u64 UnitResetAllModelAnimations(void* unit) {
    if (!unit) {
        return 1;
    }
    for (i32 pass = 0; pass < 2; ++pass) {
        void* obj_impl = w100da_at<void*>(unit, 8);
        void* model = nullptr;
        if (pass == 0) {
            if (!obj_impl) continue;
            model = sub_141295540(obj_impl);
        } else {
            model = sub_1413E88C0(obj_impl);
        }
        if (model != nullptr && sub_141A568E0(model) != 0) {
            sub_141A56DA0(model, -1, 0, -1, 0, 1065353216, 1, 0, 5, 0);
            for (i32 bone = 0; bone < 189; ++bone) {
                if (sub_141A56610(model, static_cast<u32>(bone)) != 0) {
                    sub_141A57540(model, bone, 5u, 1u, 0u, 0, 150);
                }
            }
        }
    }
    kbr_1413ffca0(unit);
    if (void* ctrl = w100da_at<void*>(unit, 59416)) {
        if (sub_1413CA7D0() != 0) {
            sub_1413CE1F0(ctrl);
        }
    }
    return 1;
}

// 0x140405080 (1019B) - SmallVecUniquePtrSwap
u64 SmallVecUniquePtrSwap(u64* lhs, u64* rhs) {
    constexpr u64 kInlineBit = 0x8000000000000000ULL;
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;

    if ((lhs[2] & kInlineBit) == 0 && (rhs[2] & kInlineBit) == 0) {
        const u64 p = lhs[0]; lhs[0] = rhs[0]; rhs[0] = p;
        const u64 n = lhs[1]; lhs[1] = rhs[1]; rhs[1] = n;
        const u64 c = lhs[2]; lhs[2] = rhs[2]; rhs[2] = c;
        return kInlineBit;
    }

    u64* larger = (rhs[1] > lhs[1]) ? rhs : lhs;
    u64* smaller = (rhs[1] > lhs[1]) ? lhs : rhs;
    if (lhs[1] > (rhs[2] & kCapMask) || rhs[1] > (lhs[2] & kCapMask)) {
        if ((larger[2] & kInlineBit) == 0) {
            void** new_buf = sub_140401C90(smaller, smaller[1]);
            auto* src = reinterpret_cast<void**>(smaller[0]);
            for (u64 i = 0; i < smaller[1]; ++i) {
                new_buf[i] = src[i];
                src[i] = nullptr;
            }
            smaller[0] = larger[0];
            smaller[2] = larger[2] & kCapMask;
            larger[0] = reinterpret_cast<u64>(new_buf);
            larger[2] = smaller[1] & kCapMask;
        } else {
            void** new_buf = sub_140401C90(smaller, larger[1]);
            auto* lsrc = reinterpret_cast<void**>(larger[0]);
            for (u64 i = 0; i < larger[1]; ++i) {
                new_buf[i] = lsrc[i];
                lsrc[i] = nullptr;
            }
            auto* ssrc = reinterpret_cast<void**>(smaller[0]);
            for (u64 i = 0; i < smaller[1]; ++i) {
                lsrc[i] = ssrc[i];
                ssrc[i] = nullptr;
            }
            if ((smaller[2] & kInlineBit) == 0) {
                sub_14020B190(ssrc, kW100daUniquePtrTag, -6, 0);
            }
            smaller[0] = reinterpret_cast<u64>(new_buf);
            smaller[2] = larger[1] & kCapMask;
        }
    } else {
        auto* sbuf = reinterpret_cast<void**>(smaller[0]);
        auto* lbuf = reinterpret_cast<void**>(larger[0]);
        for (u64 i = 0; i < smaller[1]; ++i) {
            void* tmp = sbuf[i];
            sbuf[i] = lbuf[i];
            lbuf[i] = tmp;
        }
        for (u64 i = smaller[1]; i < larger[1]; ++i) {
            sbuf[i] = lbuf[i];
            lbuf[i] = nullptr;
        }
        for (u64 i = smaller[1]; i < larger[1]; ++i) {
            if (lbuf[i] != nullptr) {
                sub_14020B190(lbuf[i], kW100daSMemPath, static_cast<std::int32_t>(168ULL), 0);
            }
        }
    }

    const u64 tmp_sz = lhs[1];
    lhs[1] = rhs[1];
    rhs[1] = tmp_sz;
    return lhs[1];
}

// 0x1414022F0 (1017B) - UnitUpdateMovementAndStealthFrame
u64 UnitUpdateMovementAndStealthFrame(void* unit, void* frame_ctx) {
    sub_1412F9880();
    if ((w100da_at<u8>(unit, 6428) & 8u) != 0) {
        Db2UnitSpellVisualRefresh(unit);
    }

    float now_f = 0.0f;
    sub_141A4D9B0(&now_f, sub_1402133E0(0, 0, 0));
    if (w100da_at<void*>(unit, 59416) != nullptr) {
        sub_1413C8AB0();
    }

    void* obj_impl = w100da_at<void*>(unit, 8);
    u8 stealth_flag = 0;
    if ((dword_1427BD3C0[w100da_at<u8>(unit, 32)] & 0x10u) != 0) {
        u8* stealth_ctx = w100da_at<u8*>(unit, 59808);
        u8 pct = stealth_ctx[71];
        if (stealth_ctx[1840] > pct) pct = stealth_ctx[1840];
        if (pct > 100u) pct = 100u;
        stealth_flag = (static_cast<float>(pct) * 0.01f >= 0.5f) ? 1u : 0u;
    }
    sub_1413F1670(obj_impl, stealth_flag);
    sub_1413F5860(obj_impl);
    sub_14129F4E0(obj_impl);

    void** ivtbl = *reinterpret_cast<void***>(obj_impl);
    using StepFn = void (*)(void*, float*);
    float t_copy = now_f;
    reinterpret_cast<StepFn>(ivtbl[216 / 8])(obj_impl, &t_copy);
    t_copy = now_f;
    reinterpret_cast<StepFn>(ivtbl[224 / 8])(obj_impl, &t_copy);
    t_copy = now_f;
    sub_1413F5C60(obj_impl, &t_copy);
    t_copy = now_f;
    sub_1413F5A70(obj_impl, &t_copy);
    sub_1412A5520(unit, frame_ctx);

    u32& uflags = w100da_at<u32>(unit, 6512);
    if ((uflags & 0x2000u) != 0) {
        uflags &= ~0x2000u;
        sub_1413F5930(obj_impl);
    }
    sub_1412E72E0(unit);
    sub_1412C43A0(unit, 0ULL);

    float pitch = 0.0f;
    sub_1414018B0(unit, 0ULL, frame_ctx, &pitch);
    sub_1413F0670(obj_impl);
    if (byte_142BAA770 == 0) {
        sub_141401CF0(unit);
    }
    sub_1413EF0D0(obj_impl);

    const u32 old_tilt = uflags & 0x180u;
    u64 tmp_guid[2] = {0, 0};
    using IsFlyingFn = u32 (*)(void*);
    void** uvtbl = *reinterpret_cast<void***>(unit);
    const bool can_tilt = (w100da_at<u32>(unit, 5688) & 0x170080Fu) == 0 &&
                          (sub_1412CC300(unit, tmp_guid)[1] >> 58) == 0 &&
                          reinterpret_cast<IsFlyingFn>(uvtbl[928 / 8])(unit) == 0;
    if (can_tilt) {
        u32 next_flags = uflags & ~0x180u;
        if (pitch > 0.01f || (pitch > 0.00001f && (old_tilt & 0x80u) != 0)) {
            next_flags |= 0x80u;
            w100da_at<float>(unit, 6516) = now_f;
        } else if (pitch < -0.01f || (pitch < -0.00001f && (old_tilt & 0x100u) != 0)) {
            next_flags |= 0x100u;
            w100da_at<float>(unit, 6516) = now_f;
        } else {
            u32 now_bits = 0;
            std::memcpy(&now_bits, &now_f, sizeof(now_bits));
            if (static_cast<i32>(now_bits - (w100da_at<u32>(unit, 6516) + 100u)) < 0) {
                next_flags |= old_tilt;
            }
        }
        uflags = next_flags;
        if ((next_flags & 0x180u) != old_tilt) {
            sub_141405C60(unit, 0ULL);
        }
    } else if (old_tilt != 0) {
        uflags &= ~0x180u;
        w100da_at<u32>(unit, 6516) = 0;
        sub_141405C60(unit, 0ULL);
    }

    sub_14129F3A0(obj_impl);
    if ((dword_1427BD3C0[w100da_at<u8>(unit, 32)] & 0x20u) != 0) {
        sub_1412F3D00(unit);
    }

    u32& state_flags = w100da_at<u32>(unit, 6508);
    const bool prev_vis = (state_flags & 0x1000u) != 0;
    const u8 cur_vis = cfgrt_141296dc0(obj_impl);
    if (prev_vis != (cur_vis != 0)) {
        state_flags = cur_vis ? (state_flags | 0x1000u) : (state_flags & ~0x1000u);
        return sub_14140AC40(unit, 0ULL);
    }
    return cur_vis;
}

// 0x1404A8EE0 (1016B) - Dx12DeviceCreateDescriptorTable
void* Dx12DeviceCreateDescriptorTable(void* dev, void* out_err, const u32* desc, void** out_table) {
    void* alloc = w100da_at<void*>(dev, 16);
    void** avtbl = *reinterpret_cast<void***>(alloc);
    using AllocFn = void* (*)(void*, u64, u64);
    using FreeFn = void (*)(void*, void*);

    u64* table = static_cast<u64*>(reinterpret_cast<AllocFn>(avtbl[16 / 8])(alloc, 72ULL, 8ULL));
    if (table != nullptr) {
        std::memset(table, 0, 72);
    }

    const u32 range_cnt = desc[0];
    const u8* ranges = *reinterpret_cast<const u8* const*>(desc + 2);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(table) + 56) = range_cnt;
    u32* offsets = static_cast<u32*>(reinterpret_cast<AllocFn>(avtbl[16 / 8])(alloc, 4ULL * range_cnt, 4ULL));
    if (offsets != nullptr) {
        sub_1404FFA10(offsets, 0ULL, 4ULL * range_cnt);
    }
    table[6] = reinterpret_cast<u64>(offsets);

    u32 total_descs = 0;
    u32 sampler_cnt = 0;
    u32 view_cnt = 0;
    for (u32 i = 0; i < range_cnt; ++i) {
        const u8* r = ranges + 16ULL * i;
        const u32 cnt = *reinterpret_cast<const u32*>(r + 12);
        offsets[i] = total_descs;
        total_descs += cnt;
        if (r[0] == 7u) {
            table[0] = w100da_at<u64>(dev, 2408);
            ++sampler_cnt;
        } else {
            table[0] = w100da_at<u64>(dev, 2472);
            ++view_cnt;
        }
    }
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(table) + 40) = total_descs;

    auto fail = [&](u16 code, const char* msg) -> void* {
        sub_140474910(dev, out_err, 2, kW100daDx12FnName, code, msg);
        if (table != nullptr) {
            reinterpret_cast<FreeFn>(avtbl[48 / 8])(alloc, reinterpret_cast<void*>(table[8]));
            reinterpret_cast<FreeFn>(avtbl[48 / 8])(alloc, reinterpret_cast<void*>(table[6]));
            sub_1404CD7E0(reinterpret_cast<void*>(table[0]), reinterpret_cast<void*>(table[2]));
            reinterpret_cast<FreeFn>(avtbl[48 / 8])(alloc, table);
        }
        return out_err;
    };

    if (sampler_cnt != 0 && view_cnt != 0) {
        return fail(1u, kW100daSamplerErr);
    }

    if (void* heap = reinterpret_cast<void*>(table[0])) {
        auto try_alloc = [&]() -> u64* {
            sub_1404E1320(static_cast<u8*>(heap) + 8);
            u64* blk = nullptr;
            if (static_cast<u64>(total_descs) + w100da_at<u64>(heap, 144) <= w100da_at<u32>(heap, 224)) {
                blk = sub_1404CD0D0(heap, total_descs, 1ULL, kW100daDescTableTag);
            }
            sub_1404E1360(static_cast<u8*>(heap) + 8);
            return blk;
        };
        u64* blk = try_alloc();
        if (!blk) {
            sub_1404B7C50(heap);
            blk = try_alloc();
        }
        if (!blk) {
            return fail(2u, kW100daAllocErr);
        }

        const u32 inc = w100da_at<u32>(heap, 256);
        table[1] = w100da_at<u64>(heap, 192) + blk[0] * inc;
        table[2] = reinterpret_cast<u64>(blk);
        table[3] = w100da_at<u64>(heap, 200) + blk[0] * inc;
        table[4] = reinterpret_cast<u64>(blk);

        void* d3d_dev = w100da_at<void*>(dev, 104);
        using CopyDescFn = void (*)(void*, u64, u64, u64, u32);
        auto copy_desc = reinterpret_cast<CopyDescFn>((*reinterpret_cast<void***>(d3d_dev))[192 / 8]);

        for (u32 i = 0; i < range_cnt; ++i) {
            const u8* r = ranges + 16ULL * i;
            const u32 cnt = *reinterpret_cast<const u32*>(r + 12);
            u64 dst_handle = table[1] + static_cast<u64>(offsets[i]) * inc;
            u64 null_desc = 0;
            u32 heap_type = 0;
            switch (r[0]) {
                case 0: case 1: case 3: null_desc = w100da_at<u64>(dev, 2544); break;
                case 2:                 null_desc = w100da_at<u64>(dev, 2528); break;
                case 4: case 5: case 6: null_desc = w100da_at<u64>(dev, 2560); break;
                case 7:                 null_desc = w100da_at<u64>(dev, 2608); heap_type = 1; break;
                default: continue;
            }
            for (u32 k = 0; k < cnt; ++k) {
                copy_desc(d3d_dev, 1ULL, dst_handle, null_desc, heap_type);
                dst_handle += inc;
            }
        }
    }

    void** tracking = static_cast<void**>(reinterpret_cast<AllocFn>(avtbl[16 / 8])(alloc, 8ULL * total_descs, 8ULL));
    if (tracking != nullptr) {
        sub_1404FFA10(tracking, 0ULL, 8ULL * total_descs);
    }
    table[8] = reinterpret_cast<u64>(tracking);
    *out_table = table;
    w100da_at<u16>(out_err, 0) = 0;
    w100da_at<u32>(out_err, 4) = 0;
    return out_err;
}

// 0x14031CC90 (1014B) - FormatDoubleWithPrecisionAndPad
u64 FormatDoubleWithPrecisionAndPad(char* dst, u64 cap, i32* fmt_spec, double val) {
    char* cur = dst;
    u64 rem = cap;
    auto put_ch = [&](char c) {
        if (rem > 1) {
            *cur = c;
            --rem;
        }
        ++cur;
    };
    auto put_str = [&](const char* s, std::size_t len) {
        if (rem > 0) {
            const std::size_t n = (len < rem - 1) ? len : static_cast<std::size_t>(rem - 1);
            sub_1404FF230(cur, s, n);
            cur[n] = '\0';
        }
        const u64 adv = (len < rem) ? len : ((rem > 1) ? (rem - 1) : 0);
        rem = (len < rem) ? (rem - len) : (rem != 0 ? 1 : 0);
        cur += adv;
    };

    if (val == 0.0) {
        put_ch('0');
        if (fmt_spec[2] != 0) {
            put_ch('.');
        }
    } else {
        if (val < 0.0) {
            put_ch('-');
            val = -val;
        } else if (fmt_spec[1] != 0) {
            put_ch('+');
        }

        char buf[32];
        std::size_t len = 0;
        const i32 ipart = static_cast<i32>(val);
        w100da_format_uint(static_cast<u32>(ipart), buf, len);
        put_str(buf, len);

        double frac = val - static_cast<double>(ipart);
        if (fmt_spec[7] < 0) {
            fmt_spec[7] = 6;
        }
        if (fmt_spec[2] != 0 || fmt_spec[7] != 0) {
            put_ch('.');
            i32 scale = 10;
            while (fmt_spec[7] > 0) {
                --fmt_spec[7];
                const i32 digit = static_cast<i32>(frac * static_cast<double>(scale));
                w100da_format_uint(static_cast<u32>(digit), buf, len);
                put_str(buf, len);
                frac -= static_cast<double>(digit) / static_cast<double>(scale);
                scale *= 10;
            }
            --fmt_spec[7];
        }
    }

    const i32 written = static_cast<i32>(cur - dst);
    const i32 pad = fmt_spec[5] - written;
    if (pad > 0) {
        char* limit = cur + rem - 1;
        for (i32 i = written - 1; i >= 0; --i) {
            char* target = dst + i + pad;
            if (target < limit) {
                *target = dst[i];
            }
        }
        const u64 adv = (static_cast<u64>(pad) < rem) ? static_cast<u64>(pad) : ((rem > 1) ? (rem - 1) : 0);
        cur += adv;
        if (limit != dst) {
            const u64 max_fill = static_cast<u64>(limit - dst - 1);
            const u64 fill_n = (static_cast<u64>(pad) < max_fill) ? static_cast<u64>(pad) : max_fill;
            sub_1404FFA10(dst, fmt_spec[3] ? '0' : ' ', fill_n);
        }
    }
    return static_cast<u64>(cur - dst);
}

} // namespace wow::data
