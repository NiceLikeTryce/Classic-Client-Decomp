#include "wow/object_display_visual_kit.h"

#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
uint8_t  ObjDispGetEffectType(const void* effectRec);
float    ObjDispGetEffectParamFloat(const void* effectRec, uint64_t index);
uint32_t ObjDispGetRecordFlags(const void* rec, uint64_t index);
void*    ObjDispDb2GetRecord(void* db, uint32_t id, void* reserved, uint32_t* outStatus);
uint32_t ObjDispGetModelOverrideKey(const void* modelRec);
void     ObjDispQueryOverrideTable(void* queryBuf, void* resultBuf);
void     ObjDispFreeTagged(void* ptr, const char* fileOrTag, uint64_t line);
uint8_t  ObjDispOverrideGetByteA(const void* rec);
uint8_t  ObjDispOverrideGetByteB(const void* rec);
uint16_t ObjDispOverrideGetU16A(const void* rec);
uint16_t ObjDispOverrideGetU16B(const void* rec);
uint8_t  ObjDispModelGetByteA(const void* rec);
uint8_t  ObjDispModelGetByteB(const void* rec);
uint32_t ObjDispModelGetU32A(const void* rec);
uint32_t ObjDispModelGetU32B(const void* rec);
void     ObjDispInitModelVisualDesc(void* desc);
void     ObjDispPopulateModelAttach(
             void* desc, const ObjDispGuid128* casterGuid, uint32_t p1, uint32_t p2, uint8_t b1, uint8_t b2);
bool     ObjDispSpawnModelVisual(void* spawnParams);
void*    ObjDispAllocEffect();
void     ObjDispInitColorEffect(
             void* eff, uint32_t spellId, uint32_t kitId, const ObjDispGuid128* casterGuid,
             const uint32_t* sourceFlags, const uint32_t* extra, const uint32_t* colorArgb,
             int32_t zero, const uint32_t* duration);
void     ObjDispLinkActiveEffect(void* eff, ObjDispActiveEffect** listHead);
void     ObjDispFinishEffect(void* eff, uint8_t immediate);
void     ObjDispApplyOutlineColor(const uint32_t* colorArgb, uint64_t reserved, uint32_t spellId);
void     ObjDispApplyChannelParam(
             ObjDispState* display, ObjDispKitContext* ctx, uint32_t channel, int32_t value,
             int32_t a5, int32_t a6, int32_t a7, int32_t a8);
void     ObjDispInitOneshotEffect(
             void* eff, uint32_t spellId, uint32_t kitId, const ObjDispGuid128* casterGuid,
             const uint32_t* sourceFlags, const ObjDispGuid128* ownerGuid, float param0, bool flag);
void     ObjDispInitAlphaEffect(
             void* eff, uint32_t spellId, uint32_t kitId, const ObjDispGuid128* casterGuid,
             const uint32_t* sourceFlags, float alpha, const uint32_t* durationMs);
void     ObjDispLogWarning(uint64_t cat, uint64_t sev, const char* fmt, uint32_t spellId, uint32_t kitId);
void     ObjDispTriggerGlowBlend(void* glowTarget, uint64_t reserved, uint64_t blendMs);
void     ObjDispGetMaterialTintMultiplier(float outRgb[4], uint32_t styleId);
void     ObjDispRgbToHsv(const float inRgb[3], float outHsv[3]);
void     ObjDispHsvToRgb(const float inHsv[3], float outRgb[3]);
void     ObjDispInitMaterialDesc(void* desc);
void     ObjDispApplyMaterialEffect(void* eff, const void* desc);
void     ObjDispInitMiscEffect28(
             void* eff, uint32_t spellId, uint32_t kitId, const ObjDispGuid128* casterGuid,
             const uint32_t* sourceFlags);
void     ObjDispInitMiscEffect29(
             void* eff, uint32_t spellId, uint32_t kitId, const ObjDispGuid128* casterGuid,
             const uint32_t* sourceFlags, int32_t param0);
void     ObjDispInitMiscEffect32(
             void* eff, uint32_t spellId, uint32_t kitId, const ObjDispGuid128* casterGuid,
             const uint32_t* sourceFlags, int32_t param0);
void     ObjDispInitPulseEffect33(void* eff, const void* params);
uint8_t  ObjDispScreenEffectGetFlags(const void* rec);
float    ObjDispScreenEffectGetDurationSec(const void* rec);
const ObjDispGuid128* ObjDispGetActivePlayerGuid();
void*    ObjDispLookupObjectByGuid(const ObjDispGuid128* guid, uint64_t typeMask, const char* file, uint64_t line);
void     ObjDispInitScreenEffectParams(
             void* params, int32_t zero, uint32_t spellId, uint32_t kitId,
             const uint32_t* sourceFlags, const ObjDispGuid128* ownerGuid,
             const ObjDispGuid128* casterGuid, const ObjDispGuid128* targetGuid);
void     ObjDispApplyScreenEffectMatrix(void* params, void* attachMatrix, const ObjDispGuid128* targetGuid);
void     ObjDispSpawnScreenEffect(void* eff, uint32_t effectId, const void* params);
void     ObjDispDestroyScreenEffectParams(void* params);
uint64_t ObjDispGetGameTimeHandle();
uint32_t* ObjDispGetGameTimeMs(uint32_t* outMs, uint64_t timeHandle);
bool     ObjDispIsZeroGuid(const ObjDispGuid128* guid);
bool     ObjDispGuidsEqual(const ObjDispGuid128* a, const ObjDispGuid128* b);

extern void*          g_objDispKitModelDb;
extern void*          g_objDispKitModelOverrideDb;
extern void*          g_objDispSpellVisualKitDb;
extern void*          g_objDispScreenEffectDb;
extern ObjDispGuid128 g_objDispFilterGuid;
}

namespace obj_disp_detail {

constexpr const char* kObjDispSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectDisplay.cpp";
constexpr const char* kDbcTypesHdr =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kWowGuidTag = ".?AVWOWGUID@@";

struct AttachTransform {
    float    pos[3];
    uint8_t  hasTransform;
    uint8_t  pad0D[3];
};

struct ModelVisualSpawnDesc {
    uint32_t       spellId;          // +0x00
    uint32_t       kitId;            // +0x04
    ObjDispGuid128 ownerGuid;        // +0x08
    ObjDispGuid128 casterGuid;       // +0x18
    uint32_t       visualFlags;      // +0x28
    uint32_t       scaleParam;       // +0x2C
    uint32_t       sourceFlags;      // +0x30
    uint32_t       pad34;            // +0x34
    uint32_t       modelVisualId;    // +0x38
    float          param1;           // +0x3C
    float          param2;           // +0x40
    uint32_t       pad44;            // +0x44
    uint64_t       offsetXY;         // +0x48
    uint32_t       offsetZ;          // +0x50
    uint64_t       rotXY;            // +0x54
    float          modelScale;       // +0x5C
    float          attachPos[3];     // +0x60
    uint8_t        attachFlags;      // +0x6C
    uint8_t        pad6D[3];         // +0x6D
    void*          guidListData;     // +0x70
    uint64_t       guidListCount;    // +0x78
    int64_t        guidListCapFlags; // +0x80
};

struct MaterialEffectDesc {
    uint32_t       styleType;        // +0x00
    float          param2;           // +0x04
    uint32_t       pad08;            // +0x08
    float          param0;           // +0x0C
    float          param1;           // +0x10
    uint32_t       pad14;            // +0x14
    uint32_t       pad18;            // +0x18
    uint32_t       spellId;          // +0x1C
    uint32_t       kitId;            // +0x20
    uint32_t       sourceFlags;      // +0x24
    ObjDispGuid128 ownerGuid;        // +0x28
    ObjDispGuid128 casterGuid;       // +0x38
    uint32_t       visualFlags;      // +0x48
    uint32_t       scaleParam;       // +0x4C
    uint8_t        pad50[20];        // +0x50
    float          baseRgb[3];       // +0x64
    float          modRgb[3];        // +0x70
    float          alphaPair[2];     // +0x7C
};

struct PulseEffectParams {
    ObjDispGuid128 ownerGuid;
    float          param0;
    float          param1;
    uint32_t       sourceFlags;
};

struct OverrideLookupQuery {
    int32_t  foundIndex;
    uint32_t key;
    void*    inlinePtr;
    uint64_t count;
    int64_t  capAndFlags;
    uint8_t  inlineBuf[8192];
    void*    dbTable;
    uint32_t keyCopy;
};

struct OverrideLookupResult {
    int32_t  index;
    uint32_t pad04;
    void*    data;
    uint64_t count;
    int64_t  capAndFlags;
    uint8_t  inlineBuf[8192];
    void*    resolver;
};

static int32_t FloatToTruncInt(float v) {
    return (v <= 0.0f) ? -static_cast<int32_t>(-v) : static_cast<int32_t>(v);
}

static bool GuidMatchesOwnerOrPet(const ObjDispGuid128& targetGuid, const ObjDispGuid128& playerGuid) {
    if (targetGuid.lo == playerGuid.lo && targetGuid.hi == playerGuid.hi) {
        return true;
    }
    void* obj = ObjDispLookupObjectByGuid(&targetGuid, 8, kObjDispSrc, 6366);
    if (obj == nullptr) {
        return false;
    }
    const auto* unitFields = *reinterpret_cast<const uint8_t* const*>(static_cast<const uint8_t*>(obj) + 392);
    ObjDispGuid128 owner{};
    uint64_t summonedHi = *reinterpret_cast<const uint64_t*>(unitFields + 56);
    uint64_t charmedHi = *reinterpret_cast<const uint64_t*>(unitFields + 72);
    uint32_t unitFlags = *reinterpret_cast<const uint32_t*>(unitFields + 356);
    if ((summonedHi >> 58) != 0) {
        std::memcpy(&owner, unitFields + 48, sizeof(owner));
    } else if ((charmedHi >> 58) != 0) {
        std::memcpy(&owner, unitFields + 64, sizeof(owner));
    } else if ((unitFlags & 8U) != 0) {
        std::memcpy(&owner, unitFields + 80, sizeof(owner));
    }
    return owner.lo == playerGuid.lo && owner.hi == playerGuid.hi;
}

} // namespace obj_disp_detail

bool ObjectDisplayApplyVisualKit(ObjDispState* display, const void* effectRec, ObjDispKitContext* ctx) {
    uint8_t effectType = ObjDispGetEffectType(effectRec);

    switch (effectType) {
    case 0:
    case 12:
    case 26: {
        obj_disp_detail::ModelVisualSpawnDesc desc{};
        ObjDispInitModelVisualDesc(&desc.modelVisualId);

        obj_disp_detail::AttachTransform attach{};
        using ResolveAttachFn = bool(__fastcall*)(
            ObjDispState*, ObjDispKitContext*, void**, obj_disp_detail::AttachTransform*);
        if (reinterpret_cast<ResolveAttachFn>(display->vtbl[18])(display, ctx, &desc.guidListData, &attach)) {
            if (attach.hasTransform != 0) {
                desc.attachFlags |= 1U;
                desc.attachPos[0] = attach.pos[0];
                desc.attachPos[1] = attach.pos[1];
                desc.attachPos[2] = attach.pos[2];
            }

            if (ObjDispGetEffectType(effectRec) == 26) {
                int32_t bitMask = static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 3));
                desc.modelVisualId = static_cast<uint32_t>(static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0)));
                uint8_t packedBits = static_cast<uint8_t>(
                    ((bitMask & 1) << 1) |
                    (((bitMask & 2) != 0 ? 1 : 0) << 2) |
                    (((bitMask & 4) != 0 ? 1 : 0) << 3));
                desc.attachFlags = static_cast<uint8_t>((desc.attachFlags & 0xF1U) | packedBits);
                desc.param1 = ObjDispGetEffectParamFloat(effectRec, 1);
                desc.param2 = ObjDispGetEffectParamFloat(effectRec, 2);
            } else {
                desc.modelVisualId = static_cast<uint32_t>(static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0)));
                uint8_t bit1 = (ObjDispGetEffectParamFloat(effectRec, 2) == 0.0f) ? 0U : 2U;
                uint8_t bit2 = (ObjDispGetEffectParamFloat(effectRec, 3) == 0.0f) ? 0U : 4U;
                desc.param1 = 0.0f;
                desc.param2 = 0.0f;
                desc.attachFlags = static_cast<uint8_t>((desc.attachFlags & 0xF9U) | bit1 | bit2);
            }

            uint32_t dbStatus = 0;
            const auto* modelRec = static_cast<const uint8_t*>(
                ObjDispDb2GetRecord(&g_objDispKitModelDb, ctx->kitModelId, nullptr, &dbStatus));
            if (modelRec != nullptr) {
                uint32_t overrideKey = ObjDispGetModelOverrideKey(modelRec);
                obj_disp_detail::OverrideLookupQuery query{};
                query.foundIndex = -1;
                query.key = overrideKey;
                query.inlinePtr = query.inlineBuf;
                query.capAndFlags = static_cast<int64_t>(0x8000000000000400ULL);
                query.dbTable = g_objDispKitModelOverrideDb;
                query.keyCopy = overrideKey;

                obj_disp_detail::OverrideLookupResult res{};
                ObjDispQueryOverrideTable(&query, &res);

                const uint8_t* overrideRec = nullptr;
                if (res.index != -1 && res.resolver != nullptr) {
                    using GetRowFn = const uint8_t*(__fastcall*)(void*, int32_t*);
                    overrideRec = reinterpret_cast<GetRowFn>((*reinterpret_cast<void***>(res.resolver))[5])(
                        res.resolver, &res.index);
                }
                if (res.capAndFlags >= 0) {
                    ObjDispFreeTagged(res.data, obj_disp_detail::kDbcTypesHdr, 255);
                }
                if (query.capAndFlags >= 0) {
                    ObjDispFreeTagged(query.inlinePtr, obj_disp_detail::kDbcTypesHdr, 255);
                }

                const uint8_t* srcRec = (overrideRec != nullptr) ? overrideRec : modelRec;
                if (overrideRec != nullptr) {
                    uint8_t bA = ObjDispOverrideGetByteA(overrideRec + 24);
                    uint8_t bB = ObjDispOverrideGetByteB(overrideRec + 24);
                    uint16_t uA = ObjDispOverrideGetU16A(overrideRec + 24);
                    uint16_t uB = ObjDispOverrideGetU16B(overrideRec + 24);
                    ObjDispPopulateModelAttach(&desc.modelVisualId, &ctx->casterGuid, uB, uA, bB, bA);
                } else {
                    uint8_t bA = ObjDispModelGetByteA(modelRec + 24);
                    uint8_t bB = ObjDispModelGetByteB(modelRec + 24);
                    uint32_t uA = ObjDispModelGetU32A(modelRec + 24);
                    uint32_t uB = ObjDispModelGetU32B(modelRec + 24);
                    ObjDispPopulateModelAttach(&desc.modelVisualId, &ctx->casterGuid, uB, uA, bB, bA);
                }
                std::memcpy(&desc.offsetXY, srcRec, 8);
                std::memcpy(&desc.offsetZ, srcRec + 8, 4);
                std::memcpy(&desc.rotXY, srcRec + 12, 8);
                std::memcpy(&desc.modelScale, srcRec + 20, 4);
            }

            desc.spellId = ctx->spellId;
            desc.kitId = ctx->kitId;
            desc.ownerGuid = display->ownerGuid;
            desc.casterGuid = ctx->casterGuid;
            desc.visualFlags = ctx->visualFlags;
            desc.scaleParam = ctx->scaleParam;
            desc.sourceFlags = ctx->sourceFlags;

            if (ObjDispSpawnModelVisual(&desc)) {
                if (attach.hasTransform != 0) {
                    using CommitAttachFn = void(__fastcall*)(
                        ObjDispState*, ObjDispKitContext*, obj_disp_detail::AttachTransform*);
                    reinterpret_cast<CommitAttachFn>(display->vtbl[24])(display, ctx, &attach);
                }
                if (desc.guidListCapFlags >= 0) {
                    ObjDispFreeTagged(desc.guidListData, obj_disp_detail::kWowGuidTag, 0xFFFFFFFAU);
                }
                return true;
            }
        }
        if (desc.guidListCapFlags >= 0) {
            ObjDispFreeTagged(desc.guidListData, obj_disp_detail::kWowGuidTag, 0xFFFFFFFAU);
        }
        return false;
    }

    case 1: {
        ObjDispActiveEffect* cur = display->colorEffectList;
        while (cur != nullptr) {
            ObjDispActiveEffect* next = cur->next;
            if (cur->spellId == ctx->spellId &&
                (ObjDispIsZeroGuid(&g_objDispFilterGuid) ||
                 ObjDispGuidsEqual(&cur->casterGuid, &g_objDispFilterGuid))) {
                ObjDispFinishEffect(cur, 0);
            }
            cur = next;
        }
        uint32_t colorArgb = static_cast<uint32_t>(static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0))) | 0xFF000000U;
        uint32_t nowMs = 0;
        ObjDispGetGameTimeMs(&nowMs, ObjDispGetGameTimeHandle());
        void* eff = ObjDispAllocEffect();
        uint32_t zeroDuration = 0;
        uint32_t zeroExtra = 0;
        ObjDispInitColorEffect(
            eff, ctx->spellId, ctx->kitId, &ctx->casterGuid, &ctx->sourceFlags,
            &zeroExtra, &colorArgb, 0, &zeroDuration);
        ObjDispLinkActiveEffect(eff, &display->colorEffectList);
        return true;
    }

    case 6: {
        (void)ObjDispGetEffectParamFloat(effectRec, 1);
        uint32_t colorArgb = static_cast<uint32_t>(static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0))) | 0xFF000000U;
        ObjDispApplyOutlineColor(&colorArgb, 0, ctx->spellId);
        return true;
    }

    case 9: {
        for (uint32_t ch = 0; ch < 3; ++ch) {
            int32_t val = static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, ch));
            ObjDispApplyChannelParam(display, ctx, ch, val, 0, 0, 0, 0);
        }
        return true;
    }

    case 11: {
        void* eff = ObjDispAllocEffect();
        bool highFlag = (ctx->visualFlags & 0x100000U) != 0;
        float p0 = ObjDispGetEffectParamFloat(effectRec, 0);
        ObjDispInitOneshotEffect(
            eff, ctx->spellId, ctx->kitId, &ctx->casterGuid, &ctx->sourceFlags, &display->ownerGuid, p0, highFlag);
        ObjDispFinishEffect(eff, 1);
        return true;
    }

    case 13: {
        uint32_t dbStatus = 0;
        void* kitRec = ObjDispDb2GetRecord(&g_objDispSpellVisualKitDb, ctx->kitId, nullptr, &dbStatus);
        bool keepTint = (kitRec != nullptr) && ((ObjDispGetRecordFlags(kitRec, 0) & 0x40000U) == 0);
        int32_t fadeOutMs = obj_disp_detail::FloatToTruncInt(ObjDispGetEffectParamFloat(effectRec, 2) * 1000.0f);
        int32_t fadeInMs = obj_disp_detail::FloatToTruncInt(ObjDispGetEffectParamFloat(effectRec, 1) * 1000.0f);
        uint32_t colorArgb = static_cast<uint32_t>(static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0))) | 0xFF000000U;
        uint32_t nowMs = 0;
        display->tintStartTime = *ObjDispGetGameTimeMs(&nowMs, ObjDispGetGameTimeHandle());
        display->tintColorArgb = colorArgb;
        display->tintFadeInMs = fadeInMs;
        display->tintFadeOutMs = fadeOutMs;
        display->tintFlag = keepTint ? 1 : 0;
        return true;
    }

    case 14: {
        switch (ctx->triggerMode) {
        case 2:
        case 3:
        case 4:
        case 7:
        case 9:
        case 10:
        case 11:
        case 12: {
            ObjDispActiveEffect* cur = display->alphaEffectList;
            while (cur != nullptr) {
                ObjDispActiveEffect* next = cur->next;
                bool idMatch = (ctx->spellId != 0) ? (cur->spellId == ctx->spellId) : (cur->kitId == ctx->kitId);
                if (idMatch &&
                    (ObjDispIsZeroGuid(&g_objDispFilterGuid) ||
                     ObjDispGuidsEqual(&cur->casterGuid, &g_objDispFilterGuid))) {
                    ObjDispFinishEffect(cur, 1);
                }
                cur = next;
            }
            float alpha = ObjDispGetEffectParamFloat(effectRec, 0);
            if (alpha < 0.0f || alpha > 1.0f) {
                return true;
            }
            void* eff = ObjDispAllocEffect();
            uint32_t durationMs = 1000;
            ObjDispInitAlphaEffect(eff, ctx->spellId, ctx->kitId, &ctx->casterGuid, &ctx->sourceFlags, alpha, &durationMs);
            ObjDispLinkActiveEffect(eff, &display->alphaEffectList);
            return true;
        }
        default:
            ObjDispLogWarning(1, 2, "ALPHAEFFECTNOTONESHOT|%d|%d", ctx->spellId, ctx->kitId);
            return false;
        }
    }

    case 15: {
        using GetScaleFn = float(__fastcall*)(void*);
        float baseScale = reinterpret_cast<GetScaleFn>((*reinterpret_cast<void***>(display->scaleProvider))[13])(
            display->scaleProvider);
        float intensity = ObjDispGetEffectParamFloat(effectRec, 0) * baseScale;

        uint32_t dbStatus = 0;
        void* kitRec = ObjDispDb2GetRecord(&g_objDispSpellVisualKitDb, ctx->kitId, nullptr, &dbStatus);
        int32_t kitFlags = (kitRec != nullptr) ? static_cast<int32_t>(ObjDispGetRecordFlags(kitRec, 0)) : 0;

        int32_t fadeMs = obj_disp_detail::FloatToTruncInt(ObjDispGetEffectParamFloat(effectRec, 2));
        int32_t durMs = obj_disp_detail::FloatToTruncInt(ObjDispGetEffectParamFloat(effectRec, 3));
        uint32_t style = static_cast<uint32_t>(obj_disp_detail::FloatToTruncInt(ObjDispGetEffectParamFloat(effectRec, 1)));

        if (style < 17) {
            float clamped = (intensity >= 0.0f) ? std::fminf(intensity, 1.0f) : 0.0f;
            display->glowIntensity = clamped;
            display->glowStyle = style;
            uint32_t nowMs = 0;
            display->glowStartTime = *ObjDispGetGameTimeMs(&nowMs, ObjDispGetGameTimeHandle());
            display->glowDurationMs = durMs + 500;
            display->glowFadeMs = fadeMs;
            display->glowFlags = kitFlags;
            ObjDispTriggerGlowBlend(display->glowTarget, 0, 500);
        }
        return true;
    }

    case 18:
    case 22:
    case 23: {
        uint32_t styleId = 0;
        uint8_t rawType = ObjDispGetEffectType(effectRec);
        if (rawType == 18) {
            styleId = 1;
        } else if (rawType == 22) {
            styleId = 2;
        } else if (rawType == 23) {
            styleId = 3;
        }

        float mult[4]{};
        ObjDispGetMaterialTintMultiplier(mult, styleId);

        uint32_t packedColor = static_cast<uint32_t>(static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 3)));
        float baseRgb[3] = {
            static_cast<float>((packedColor >> 16) & 0xFFU) * (1.0f / 255.0f),
            static_cast<float>((packedColor >> 8) & 0xFFU) * (1.0f / 255.0f),
            static_cast<float>(packedColor & 0xFFU) * (1.0f / 255.0f),
        };
        float hsv[3]{};
        ObjDispRgbToHsv(baseRgb, hsv);
        hsv[0] *= mult[0];
        hsv[1] *= mult[1];
        hsv[2] *= mult[2];
        float modRgb[3]{};
        ObjDispHsvToRgb(hsv, modRgb);

        obj_disp_detail::MaterialEffectDesc desc{};
        ObjDispInitMaterialDesc(&desc);
        desc.styleType = styleId;
        desc.ownerGuid = display->ownerGuid;
        desc.casterGuid = ctx->casterGuid;
        desc.param2 = ObjDispGetEffectParamFloat(effectRec, 2);
        desc.param0 = ObjDispGetEffectParamFloat(effectRec, 0);
        desc.param1 = ObjDispGetEffectParamFloat(effectRec, 1);
        desc.spellId = ctx->spellId;
        desc.kitId = ctx->kitId;
        desc.sourceFlags = ctx->sourceFlags;
        desc.visualFlags = ctx->visualFlags;
        desc.scaleParam = ctx->scaleParam;
        desc.baseRgb[0] = baseRgb[0];
        desc.baseRgb[1] = baseRgb[1];
        desc.baseRgb[2] = baseRgb[2];
        desc.modRgb[0] = modRgb[0];
        desc.modRgb[1] = modRgb[1];
        desc.modRgb[2] = modRgb[2];
        desc.alphaPair[0] = 1.0f;
        desc.alphaPair[1] = 1.0f;

        void* eff = ObjDispAllocEffect();
        ObjDispApplyMaterialEffect(eff, &desc);
        ObjDispFinishEffect(eff, 1);
        return true;
    }

    case 21: {
        obj_disp_detail::MaterialEffectDesc desc{};
        ObjDispInitMaterialDesc(&desc);
        desc.styleType = 4;
        desc.ownerGuid = display->ownerGuid;
        desc.casterGuid = ctx->casterGuid;
        desc.param2 = ObjDispGetEffectParamFloat(effectRec, 2);
        desc.param0 = ObjDispGetEffectParamFloat(effectRec, 0);
        desc.param1 = ObjDispGetEffectParamFloat(effectRec, 1);
        desc.spellId = ctx->spellId;
        desc.kitId = ctx->kitId;
        desc.sourceFlags = ctx->sourceFlags;
        desc.visualFlags = ctx->visualFlags;
        desc.scaleParam = ctx->scaleParam;

        void* eff = ObjDispAllocEffect();
        ObjDispApplyMaterialEffect(eff, &desc);
        ObjDispFinishEffect(eff, 1);
        return true;
    }

    case 28: {
        void* eff = ObjDispAllocEffect();
        ObjDispInitMiscEffect28(eff, ctx->spellId, ctx->kitId, &ctx->casterGuid, &ctx->sourceFlags);
        ObjDispLinkActiveEffect(eff, &display->miscEffectList);
        return true;
    }

    case 29: {
        void* eff = ObjDispAllocEffect();
        int32_t param0 = static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0));
        ObjDispInitMiscEffect29(eff, ctx->spellId, ctx->kitId, &ctx->casterGuid, &ctx->sourceFlags, param0);
        ObjDispLinkActiveEffect(eff, &display->miscEffectList);
        return true;
    }

    case 30: {
        uint32_t screenEffId = static_cast<uint32_t>(static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0)));
        uint32_t dbStatus = 0;
        void* screenRec = ObjDispDb2GetRecord(&g_objDispScreenEffectDb, screenEffId, nullptr, &dbStatus);
        if (screenRec != nullptr) {
            bool restrictToPlayer = (ObjDispScreenEffectGetFlags(screenRec) & 2U) != 0;
            if (!restrictToPlayer ||
                obj_disp_detail::GuidMatchesOwnerOrPet(ctx->casterGuid, *ObjDispGetActivePlayerGuid())) {
                uint32_t nowMs = 0;
                uint32_t endTimeMs = static_cast<uint32_t>(
                    static_cast<int32_t>(ObjDispScreenEffectGetDurationSec(screenRec) * 1000.0f) +
                    static_cast<int32_t>(*ObjDispGetGameTimeMs(&nowMs, ObjDispGetGameTimeHandle())));

                uint8_t screenParams[144]{};
                ObjDispInitScreenEffectParams(
                    screenParams, 0, ctx->spellId, ctx->kitId, &ctx->sourceFlags,
                    &display->ownerGuid, &ctx->casterGuid, &ctx->targetGuid);
                std::memcpy(screenParams + 80, &ctx->visualFlags, 8);
                std::memcpy(screenParams + 112, &endTimeMs, 4);
                if (ctx->attachMatrix != nullptr) {
                    ObjDispApplyScreenEffectMatrix(screenParams, ctx->attachMatrix, &ctx->targetGuid);
                }
                void* eff = ObjDispAllocEffect();
                ObjDispSpawnScreenEffect(eff, screenEffId, screenParams);
                ObjDispFinishEffect(eff, 1);
                ObjDispDestroyScreenEffectParams(screenParams);
            }
        }
        return true;
    }

    case 32: {
        void* eff = ObjDispAllocEffect();
        int32_t param0 = static_cast<int32_t>(ObjDispGetEffectParamFloat(effectRec, 0));
        ObjDispInitMiscEffect32(eff, ctx->spellId, ctx->kitId, &ctx->casterGuid, &ctx->sourceFlags, param0);
        ObjDispLinkActiveEffect(eff, &display->miscEffectList);
        return true;
    }

    case 33: {
        obj_disp_detail::PulseEffectParams pulse{};
        pulse.ownerGuid = display->ownerGuid;
        pulse.param0 = ObjDispGetEffectParamFloat(effectRec, 0);
        pulse.param1 = ObjDispGetEffectParamFloat(effectRec, 1);
        pulse.sourceFlags = ctx->sourceFlags;

        void* eff = ObjDispAllocEffect();
        ObjDispInitPulseEffect33(eff, &pulse);
        ObjDispFinishEffect(eff, 1);
        return true;
    }

    default:
        return true;
    }
}

} // namespace wow
