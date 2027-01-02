// Wave 97: lighting CLightning allocate and init.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/lighting.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>

extern std::uint8_t g_w97aj_lightning_db2_142d16920[];

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kLightFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\Lightning.cpp";
static constexpr const char* kLightArrTag = ".?AV?$TSGrowableArray@PEAVCLightning@@$07@@";
static constexpr const char* kFixedTag = ".?AV?$TSFixedArray@H$07@@";

inline u32 fnv1a_tail_aj(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern void w94k_ct_grow_1406e5bc0(void* arr, std::int32_t idx); // 0x1406E5BC0
extern std::uint8_t w97aj_db_u8a_1414d4a30(const void* rec); // 0x1414D5630
extern std::uint8_t w97aj_db_u8b_1414d4840(const void* rec); // 0x1414D5440
extern std::uint8_t w97aj_db_u8c_1414d4650(const void* rec); // 0x1414D5250
extern std::uint8_t w97aj_db_u8d_1414d4460(const void* rec); // 0x1414D5060
extern std::int32_t w97aj_db_range_1410e0d30(const void* rec, std::int32_t idx); // 0x1410E1930
extern void w97aj_arr_a_1414dfbc0(void* arr, std::int32_t n); // 0x1414E07C0
extern void w93a_tsg_resize_1412538cc(void* arr, std::int32_t n, const char* tag); // 0x1412538CC
extern void w97aj_arr_b_1414df760(void* arr, std::int32_t n); // 0x1414E0360
extern void w97aj_rebuild_1414df2e0(void* bolt); // 0x1414DFEE0
extern std::uint32_t w97aj_db_tex_1414d53e0(const void* rec); // 0x1414D5FE0
extern void w97aj_tex_cb1_1414db8d0(); // 0x1414DC4D0
extern void w97aj_tex_cb2_1414e1250(); // 0x1414E1E50
extern void w97aj_post_1414e0ef0(void* bolt); // 0x1414E1AF0

} // namespace

// 0x1414DC710 (468B) [IDA 0x1414DBB10]
void LightningInit(u8* bolt, u64 tex_ctx, u64 loader_ctx, void* (*load_fn)(u64, u32), u32 id) {
    *w97_at<u32>(bolt, 4) = id;
    u32 tmp = id;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97aj_lightning_db2_142d16920, id, 0, &tmp);
    bolt[0] = w97aj_db_u8a_1414d4a30(rec);
    bolt[1] = w97aj_db_u8b_1414d4840(rec);
    bolt[2] = w97aj_db_u8c_1414d4650(rec);
    bolt[3] = w97aj_db_u8d_1414d4460(rec);
    *w97_at<u32>(bolt, 264) &= 0xFFFFFFCFu;
    *w97_at<u32>(bolt, 292) = 0x10000u;
    if (w97aj_db_range_1410e0d30(rec, 1) > 0 && w97aj_db_range_1410e0d30(rec, 2) > 0) {
        *w97_at<u32>(bolt, 264) |= 0x800u;
    } else {
        *w97_at<u32>(bolt, 264) &= ~0x800u;
    }
    w97aj_arr_a_1414dfbc0(bolt + 32, 2);
    if (*w97_at<i32>(bolt, 104) != 2) {
        w93a_tsg_resize_1412538cc(bolt + 104, 2, kFixedTag);
        *w97_at<i32>(bolt, 104) = 2;
    }
    **w97_at<u32*>(bolt, 112) = 0;
    w97aj_arr_b_1414df760(bolt + 128, 1);
    *w97_at<u32>(bolt, 264) |= 0x100u;
    w97aj_rebuild_1414df2e0(bolt);

    u32 tex_id = w97aj_db_tex_1414d53e0(rec);
    if (load_fn && tex_id) {
        void* tex = load_fn(loader_ctx, tex_id);
        *w97_at<void*>(bolt, 328) = tex;
        if (tex && tex_ctx) {
            using Reg1Fn = void(__fastcall*)(void*, void (*)(), void*);
            using Reg2Fn = void(__fastcall*)(void*, u64, i32, void (*)(), void*, const char*, i32);
            (*reinterpret_cast<Reg1Fn**>(tex))[0](tex, w97aj_tex_cb1_1414db8d0, bolt);
            (*reinterpret_cast<Reg2Fn**>(tex))[3](tex, tex_ctx, 14, w97aj_tex_cb2_1414e1250, bolt, kLightFile, 245);
        }
        w97aj_post_1414e0ef0(bolt);
    }
}

// 0x1414DA699 (546B) [IDA 0x1414D9A99]
u32 LightningCreate(u32* mgr, u32 id) {
    u64* items = *w97_at<u64*>(mgr, 2);
    u32 idx = 0;
    if (mgr[8]) {
        idx = (*w97_at<u32*>(mgr, 10))[mgr[8] - 1];
        items[idx] &= ~1ull;
        --mgr[8];
    } else {
        idx = mgr[0];
        u8* bolt = static_cast<u8*>(
            Adapt_w57a_AllocTagged(336, 1, kLightFile, fnv1a_tail_aj(kLightFile), 2171, 0));
        std::memset(bolt, 0, 336);
        *w97_at<u64>(bolt, 156) = 1;
        *w97_at<u32>(bolt, 224) = 1065353216u;
        *w97_at<u64>(bolt, 228) = 1065353216ull;
        *w97_at<u64>(bolt, 264) = 1536ull;
        *w97_at<u64>(bolt, 292) = 0x10000ull;

        u32 needed = mgr[0] + 1u;
        if (needed > mgr[4]) {
            u32 chunk = mgr[6];
            if (!chunk) {
                if (needed >= 32u) { chunk = 32u; mgr[6] = 32u; }
                else {
                    u32 m = mgr[0] & needed;
                    chunk = needed;
                    while (m) { chunk = m; m &= m - 1u; }
                    if (!chunk) chunk = 1u;
                }
            }
            if (needed % chunk) needed += chunk - (needed % chunk);
            u64* old = *w97_at<u64*>(mgr, 2);
            mgr[4] = needed;
            auto* nb = needed ? static_cast<u64*>(Adapt_w57a_AllocTagged(static_cast<i32>(8 * needed), 8, nullptr, 0, -7, 0)) : nullptr;
            if (old) {
                u32 copy_n = (needed < mgr[0]) ? needed : mgr[0];
                if (copy_n) std::memcpy(nb, old, 8ull * copy_n);
                w57a_SMemFree(old, kLightArrTag, -2);
            }
            *w97_at<u64*>(mgr, 2) = nb;
            items = nb;
        }
        items[mgr[0]++] = reinterpret_cast<u64>(bolt);
    }

    auto* qmgr = reinterpret_cast<u64*>(mgr);
    using LoadFn = void*(*)(u64, u32);
    LightningInit(reinterpret_cast<u8*>(items[idx]), qmgr[9], qmgr[8], reinterpret_cast<LoadFn>(qmgr[10]), id);
    return idx;
}
