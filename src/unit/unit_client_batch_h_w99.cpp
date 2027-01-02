// Wave 99 Batch 26: Unit Transform Aura Lookup + M2 Scene Model Loader rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

template <typename T>
inline T& w99uh_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99uhUnitPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
static const char kW99uhM2Ext[] = ".m2";

} // namespace

extern "C" {

extern void* off_142B8DF20;
extern u32 dword_142BA5CD0;

extern void* cfg2_1411077e0(u32 spell_id, u32* out_count);
extern u16 sub_14027C420(void* eff);
extern void* sub_1423759E0(uint32_t spell_id);
extern u8 cfgmm_142376580(void* spell_rec, u64 group, u64 flag);
extern int32_t sub_14027DF70(void* eff, uint32_t idx);
extern void* sub_1406F0840(void* cache, const i32* key, void* guid, void* cb, u64 a5, u64 a6);
extern void cfg4stk_1412dce00();
extern void* sub_141484770(const void* guid, uint32_t mask, const char* file, uint32_t line);
extern const char* sub_1412CFB60(void* unit, u64 arg, u64 a3, u64 a4);
extern const char* sub_141277680(const void* guid);

extern void sub_1401FFF90(char* out, size_t cap, const char* path, const char* ext);
extern i32 sub_1405ABFE0(const char* path, u64 a2);
extern void* sub_141112AC0(void* mgr, i32 file_id, const char* path, i32 flags, i32 a5);
extern void* sub_141113B00(uint32_t a1);
extern u32 M2ModelAttachAndCloneState(void* model, void* scene, void* shared, u64 a4, i32 a5, i32 a6);
extern void cfg8_1411150f0(void* model);
extern int32_t sub_14112A580(void* shared);

} // extern "C"

namespace wow::unit {

// 0x1412D0C70 (878B) - UnitFindTransformAuraDisplayName
const char* UnitFindTransformAuraDisplayName(void* unit, u64 arg) {
    const char* fallback_name = nullptr;
    const u32 aura_count = w99uh_at<u32>(unit, 7032);
    for (u32 i = 0; i < aura_count; ++i) {
        u8* aura = static_cast<u8*>(unit) + 176ULL * i;
        const void* caster_guid = aura + 7144;
        const u32 spell_id = *reinterpret_cast<const u32*>(aura + 7176);
        const u32 eff_mask = *reinterpret_cast<const u32*>(aura + 7200);

        u32 eff_count = 0;
        void* eff_list = cfg2_1411077e0(spell_id, &eff_count);
        void** effs = w99uh_at<void**>(eff_list, 8);
        for (u32 e = 0; e < eff_count; ++e) {
            void* eff = effs[e];
            if (!eff) {
                continue;
            }
            const u32 bit = 1u << e;
            const u16 aura_type = sub_14027C420(eff);
            if (aura_type == 279u && (eff_mask & bit) != 0) {
                void* caster = sub_141484770(caster_guid, 8u, kW99uhUnitPath, 14099u);
                if (caster != nullptr) {
                    return sub_1412CFB60(caster, arg, 0, 0);
                }
                return sub_141277680(caster_guid);
            }
            if (fallback_name == nullptr && aura_type == 56u && (eff_mask & bit) != 0) {
                void* spell_rec = sub_1423759E0(spell_id);
                if (cfgmm_142376580(spell_rec, 8ULL, 1024ULL) != 0) {
                    const i32 creature_id = sub_14027DF70(eff, 0u);
                    void* entry = sub_1406F0840(&off_142B8DF20, &creature_id, w99uh_at<void*>(unit, 16),
                                                reinterpret_cast<void*>(&cfg4stk_1412dce00), 0, 0);
                    if (entry != nullptr && w99uh_at<u32>(entry, 256) != 0) {
                        fallback_name = w99uh_at<const char*>(entry, 248);
                    }
                }
            }
        }
    }
    return fallback_name;
}

// 0x141114AB0 (869B) - M2SceneCreateModelFromPath
void* M2SceneCreateModelFromPath(const char* path, void* scene) {
    if (!path) {
        return nullptr;
    }
    char normalized[280];
    sub_1401FFF90(normalized, 260ULL, path, kW99uhM2Ext);
    const i32 file_id = sub_1405ABFE0(normalized, 0ULL);
    const i32 flags = (file_id == 0) ? 4 : 0;

    void* model = nullptr;
    if (void* shared = sub_141112AC0(&dword_142BA5CD0, file_id, normalized, flags, 1)) {
        model = sub_141113B00(0u);
        if (model != nullptr) {
            if (M2ModelAttachAndCloneState(model, scene, shared, 0ULL, 0, 0) == 0) {
                cfg8_1411150f0(model);
                model = nullptr;
            }
        }
        sub_14112A580(shared);
    }
    return model;
}

} // namespace wow::unit
