#include <wow/unit_display_effect.h>
#include <cstdlib>

namespace wow {

struct UnitDisplayColorEffectParams {
    u32 slotKind;
    u32 pad04[5];
    int32_t fadeDuration;
    int32_t alphaLevel;
    u32 pad20[4];
    PosGuid16 unitGuid;
    int32_t colorIds[3];
    float colorVecA[3];
    float colorVecB[3];
    float blendWeights[3];
    float intensityWeights[3];
    float scaleParam;
    float fadeInTime;
    float fadeOutTime;
    u32 packedRgba;
    u32 pad8C;
    u32 sourceFlagA;
    u32 sourceFlagB;
    u32 effectHandle;
    u32 pad9C[3];
};
static_assert(offsetof(UnitDisplayColorEffectParams, fadeDuration) == 24, "fadeDuration offset");
static_assert(offsetof(UnitDisplayColorEffectParams, unitGuid) == 48, "unitGuid offset");
static_assert(offsetof(UnitDisplayColorEffectParams, packedRgba) == 136, "packedRgba offset");
static_assert(offsetof(UnitDisplayColorEffectParams, sourceFlagA) == 144, "sourceFlagA offset");
static_assert(offsetof(UnitDisplayColorEffectParams, effectHandle) == 152, "effectHandle offset");

struct UnitDisplayEquipOwner {
    u8 pad00[32];
    u8 objectType;
    u8 pad21[359];
    const u8* creatureEquipData;
};
static_assert(offsetof(UnitDisplayEquipOwner, objectType) == 32, "objectType offset");
static_assert(offsetof(UnitDisplayEquipOwner, creatureEquipData) == 392, "creatureEquipData offset");

extern u8 SpellVisualEffectGetKind(const void* rec);
extern double SpellVisualEffectGetParamFloat(const void* rec, u64 idx);
extern u32 SpellGetCurrentVisualMode();
extern u8 UnitDisplayApplyDefaultEffect(UnitDisplayEffectHost* display, const void* rec,
                                        const UnitDisplayEffectContext* ctx);
extern void UnitDisplayColorParamsInit(UnitDisplayColorEffectParams* params);
extern u32 UnitDisplayResolveActiveColorId(UnitDisplayEffectHost* display, const UnitDisplayEffectContext* ctx);
extern void UnitDisplayApplyColorEffect(UnitDisplayEffectHost* display, u32 colorId,
                                        const UnitDisplayColorEffectParams* params);
extern void UnitDisplayApplyTintPass(UnitDisplayEffectHost* display, const UnitDisplayColorEffectParams* params);
extern void* UnitDisplayGetEffectSystem();
extern void UnitDisplaySystemCommit(void* sys, u8 flag);
extern void UnitDisplayAddModelEffect(void* sys, u32 visualId, u32 kitId, const PosGuid16* casterGuid,
                                      const u32* handlePtr, const u32* extraPtr, int32_t displayId,
                                      int32_t attachMode, u32 flags, const PosGuid16* unitGuid, u32 srcFlagA);
extern void UnitDisplayAddScaleEffect(void* sys, u32 visualId, u32 kitId, const PosGuid16* casterGuid,
                                      const u32* handlePtr, const u32* extraPtr, float p0, float p1,
                                      const PosGuid16* unitGuid, u32 srcFlagA);
extern const PosGuid16* UnitDisplayGetActivePlayerGuid();
extern void* UnitDisplayCreateScreenEffectParams();
extern void UnitDisplayScreenEffectSetCurve(void* params, int32_t a, int32_t b, int32_t c, int32_t d);
extern void UnitDisplayAddScreenEffect(void* sys, u32 visualId, u32 kitId, const PosGuid16* casterGuid,
                                       const u32* handlePtr, u32 screenEffectId, void* params,
                                       const PosGuid16* unitGuid, u32 srcFlagA);
extern void UnitDisplayAddCustomEffect(void* sys, u32 visualId, u32 kitId, const PosGuid16* casterGuid,
                                       const u32* handlePtr, const u32* extraPtr,
                                       const PosGuid16* unitGuid, u32 srcFlagA, u32 srcFlagB);
extern UnitDisplayEquipOwner* UnitDisplayLookupEquipOwner(const PosGuid16* guid, u64 typeMask,
                                                          const char* file, u64 line);
extern const int32_t* PlayerGetEquipItemDisplayBySlot(UnitDisplayEquipOwner* owner, u32 slot);
extern const int32_t* PlayerGetWeaponDisplayByHand(UnitDisplayEquipOwner* owner, u32 hand, u8 flag);
extern const void* WowClientDb2GetRecordById(void* db2, u32 id, u64 unused, void* outHandle);
extern u32 ColorEffectDb2HasEntry(void* db2, u32 id);
extern int32_t ColorEffectRecGetColorId(const void* rec, u64 idx);
extern float ColorEffectRecGetVecA(const void* rec, u64 idx);
extern float ColorEffectRecGetVecB(const void* rec, u64 idx);
extern float ColorEffectRecGetBlend(const void* rec, u64 idx);
extern float ColorEffectRecGetIntensity(const void* rec, u64 idx);
extern float ColorEffectRecGetFadeIn(const void* rec);
extern float ColorEffectRecGetFadeOut(const void* rec);
extern float ColorEffectRecGetScale(const void* rec);

extern u32 g_unitTintAlphaShift;
extern float g_unitTintColorScale;
extern float g_unitTintAlphaScale;
extern const u32 g_objectTypeFlagMask[16];
extern void* g_spellColorEffectDb2;
extern void* g_spellColorOverrideDb2;

namespace unit_disp_fx_detail {

constexpr const char* kUnitDisplaySrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplay.cpp";

static int32_t FloatToTruncInt(float v) {
    return (v <= 0.0f) ? -static_cast<int32_t>(-v) : static_cast<int32_t>(v);
}

} // namespace unit_disp_fx_detail

u8 UnitDisplayApplySpellVisualEffect(UnitDisplayEffectHost* display,
                                     const void* visualEffectRec,
                                     const UnitDisplayEffectContext* ctx) {
    const u8 kind = SpellVisualEffectGetKind(visualEffectRec);
    switch (kind) {
        case 1:
        case 13: {
            if ((display->displayFlags & 2U) == 0 ||
                ctx->spellVisualId == 0 ||
                (display->unitGuid.lo == ctx->casterGuid.lo && display->unitGuid.hi == ctx->casterGuid.hi) ||
                SpellGetCurrentVisualMode() != 2U) {
                return UnitDisplayApplyDefaultEffect(display, visualEffectRec, ctx);
            }
            return 0;
        }
        case 8: {
            UnitDisplayColorEffectParams params{};
            UnitDisplayColorParamsInit(&params);
            params.colorIds[0] = 0;

            const int32_t alphaRaw = static_cast<int32_t>(static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 3)));
            const int32_t rgbRaw = static_cast<int32_t>(static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 0)));
            const u32 r = static_cast<u32>(static_cast<float>((rgbRaw >> 16) & 0xFF) * g_unitTintColorScale) & 0xFFU;
            const u32 g = static_cast<u32>(static_cast<float>((rgbRaw >> 8) & 0xFF) * g_unitTintColorScale) & 0xFFU;
            const u32 b = static_cast<u32>(static_cast<float>(rgbRaw & 0xFF) * g_unitTintColorScale) & 0xFFU;
            const u32 a = (static_cast<u32>(alphaRaw) >> g_unitTintAlphaShift) & 0xFFU;
            params.packedRgba = (a << 24) | (r << 16) | (g << 8) | b;
            params.unitGuid = display->unitGuid;
            params.sourceFlagA = ctx->sourceFlagA;
            params.sourceFlagB = ctx->sourceFlagB;
            params.effectHandle = ctx->effectHandle;

            const u32 activeColorId = UnitDisplayResolveActiveColorId(display, ctx);
            if (activeColorId != 0) {
                UnitDisplayApplyColorEffect(display, activeColorId, &params);
            } else {
                params.alphaLevel = static_cast<int32_t>(
                    (static_cast<float>(alphaRaw) * g_unitTintAlphaScale) * 0.0039215689f);
                params.fadeDuration = static_cast<int32_t>(
                    static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 2)));
                params.pad20[0] = 0;
                params.slotKind = 0;
                UnitDisplayApplyTintPass(display, &params);
                params.slotKind = 1;
                UnitDisplayApplyTintPass(display, &params);
            }
            return 1;
        }
        case 17: {
            if (ctx->allowModelEffect == 0) {
                return 1;
            }
            void* sys = UnitDisplayGetEffectSystem();
            const int32_t displayId = unit_disp_fx_detail::FloatToTruncInt(
                static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 1)));
            u32 extra = ctx->extraParam;
            UnitDisplayAddModelEffect(sys, ctx->spellVisualId, ctx->kitId, &ctx->casterGuid,
                                      &ctx->effectHandle, &extra, displayId, 29, 0,
                                      &display->unitGuid, ctx->sourceFlagA);
            UnitDisplaySystemCommit(sys, 1);
            return 1;
        }
        case 19: {
            void* sys = UnitDisplayGetEffectSystem();
            const float p1 = static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 1));
            const float p0 = static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 0));
            u32 extra = ctx->extraParam;
            UnitDisplayAddScaleEffect(sys, ctx->spellVisualId, ctx->kitId, &ctx->casterGuid,
                                      &ctx->effectHandle, &extra, p0, p1,
                                      &display->unitGuid, ctx->sourceFlagA);
            UnitDisplaySystemCommit(sys, 1);
            return 1;
        }
        case 20: {
            const PosGuid16* activeGuid = UnitDisplayGetActivePlayerGuid();
            if (activeGuid->lo != display->unitGuid.lo ||
                activeGuid->hi != display->unitGuid.hi ||
                ctx->screenEffectId == 0) {
                return 0;
            }
            void* screenParams = UnitDisplayCreateScreenEffectParams();
            UnitDisplayScreenEffectSetCurve(screenParams, 0, 0, 0, 0);
            SpellVisualEffectGetParamFloat(visualEffectRec, 1);
            SpellVisualEffectGetParamFloat(visualEffectRec, 0);
            UnitDisplayScreenEffectSetCurve(screenParams, 0, 0, 0, 0);
            SpellVisualEffectGetParamFloat(visualEffectRec, 3);
            SpellVisualEffectGetParamFloat(visualEffectRec, 2);
            UnitDisplayScreenEffectSetCurve(screenParams, 0, 0, 0, 0);
            UnitDisplayScreenEffectSetCurve(screenParams, 0, 0, 0, 0);

            void* sys = UnitDisplayGetEffectSystem();
            UnitDisplayAddScreenEffect(sys, ctx->spellVisualId, ctx->kitId, &ctx->casterGuid,
                                       &ctx->effectHandle, ctx->screenEffectId, screenParams,
                                       &display->unitGuid, ctx->sourceFlagA);
            UnitDisplaySystemCommit(sys, 1);
            return 1;
        }
        case 25: {
            if (ctx->allowModelEffect == 0) {
                return 1;
            }
            const u32 slotIdx = static_cast<u32>(unit_disp_fx_detail::FloatToTruncInt(
                static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 0))));
            if (slotIdx > 22U) {
                return 0;
            }
            u32 handIdx = 3U;
            if (slotIdx == 15U) {
                handIdx = 0U;
            } else if (slotIdx == 16U) {
                handIdx = 1U;
            } else if (slotIdx == 17U) {
                handIdx = 2U;
            }

            UnitDisplayEquipOwner* owner = UnitDisplayLookupEquipOwner(
                &ctx->casterGuid, 8, unit_disp_fx_detail::kUnitDisplaySrc, 8688);
            u32 itemDisplayId = 0;
            if (owner != nullptr) {
                const u32 typeMask = g_objectTypeFlagMask[owner->objectType];
                if ((typeMask & 0x10U) != 0) {
                    const int32_t* dispPtr = (handIdx == 3U)
                                                 ? PlayerGetEquipItemDisplayBySlot(owner, slotIdx)
                                                 : PlayerGetWeaponDisplayByHand(owner, handIdx, 1);
                    if (dispPtr != nullptr) {
                        itemDisplayId = static_cast<u32>(std::abs(*dispPtr));
                    }
                } else if ((typeMask & 8U) != 0) {
                    if (handIdx == 3U) {
                        return 0;
                    }
                    const int32_t rawId = *reinterpret_cast<const int32_t*>(
                        owner->creatureEquipData + 332 + 8ULL * handIdx);
                    itemDisplayId = static_cast<u32>(std::abs(rawId));
                }
            }
            if (itemDisplayId == 0) {
                if (handIdx == 0U) {
                    itemDisplayId = 81320U;
                } else if (handIdx == 1U) {
                    itemDisplayId = 81321U;
                } else {
                    return 0;
                }
            }

            void* sys = UnitDisplayGetEffectSystem();
            u32 extra = ctx->extraParam;
            UnitDisplayAddModelEffect(sys, ctx->spellVisualId, ctx->kitId, &ctx->casterGuid,
                                      &ctx->effectHandle, &extra, static_cast<int32_t>(itemDisplayId),
                                      29, 0, &display->unitGuid, ctx->sourceFlagA);
            UnitDisplaySystemCommit(sys, 1);
            return 1;
        }
        case 27: {
            u32 colorId = static_cast<u32>(static_cast<int32_t>(
                static_cast<float>(SpellVisualEffectGetParamFloat(visualEffectRec, 0))));
            int32_t handle = 0;
            const void* colorRec = WowClientDb2GetRecordById(&g_spellColorEffectDb2, colorId, 0, &handle);
            if (colorRec == nullptr) {
                return 1;
            }
            if (ColorEffectDb2HasEntry(&g_spellColorOverrideDb2, colorId) == 0) {
                colorId = UnitDisplayResolveActiveColorId(display, ctx);
            }

            UnitDisplayColorEffectParams params{};
            UnitDisplayColorParamsInit(&params);
            for (u64 i = 0; i < 3; ++i) {
                params.colorIds[i] = ColorEffectRecGetColorId(colorRec, i);
                params.colorVecA[i] = ColorEffectRecGetVecA(colorRec, i);
                params.colorVecB[i] = ColorEffectRecGetVecB(colorRec, i);
                params.blendWeights[i] = ColorEffectRecGetBlend(colorRec, i);
                params.intensityWeights[i] = ColorEffectRecGetIntensity(colorRec, i);
            }
            params.fadeInTime = ColorEffectRecGetFadeIn(colorRec);
            params.fadeOutTime = ColorEffectRecGetFadeOut(colorRec);
            params.scaleParam = ColorEffectRecGetScale(colorRec);
            params.unitGuid = display->unitGuid;
            params.sourceFlagA = ctx->sourceFlagA;
            params.sourceFlagB = ctx->sourceFlagB;
            params.effectHandle = ctx->effectHandle;

            UnitDisplayApplyColorEffect(display, colorId, &params);
            return 1;
        }
        case 31: {
            void* sys = UnitDisplayGetEffectSystem();
            u32 extra = ctx->extraParam;
            UnitDisplayAddCustomEffect(sys, ctx->spellVisualId, ctx->kitId, &ctx->casterGuid,
                                       &ctx->effectHandle, &extra, &display->unitGuid,
                                       ctx->sourceFlagA, ctx->sourceFlagB);
            UnitDisplaySystemCommit(sys, 1);
            return UnitDisplayApplyDefaultEffect(display, visualEffectRec, ctx);
        }
        default:
            return UnitDisplayApplyDefaultEffect(display, visualEffectRec, ctx);
    }
}

} // namespace wow
