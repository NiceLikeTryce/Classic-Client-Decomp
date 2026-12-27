#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace combat_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Magic/MagicClient/Spell_C.cpp (45 funcs)
//   - Classic/Source/Magic/MagicClient/ClientSpellCast.cpp (38 funcs)
//   - Classic/Source/Object/ObjectClient/UnitCombatLog_C.cpp (27 funcs)
//   - Classic/Source/Object/ObjectClient/UnitCombat_C.cpp (13 funcs)
//   - Engine/Source/Base/CASTypes.h (13 funcs)
//   - Classic/Source/Object/ObjectClient/SpellClutter.cpp (7 funcs)
//   - Classic/Source/Magic/MagicClient/ProceduralVisuals.cpp (6 funcs)
//   - Classic/Source/Magic/MagicClient/SpellVisuals.cpp (6 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/client/BufferWriter.cpp (3 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/BufferUtil.cpp (3 funcs)
//   - Classic/Source/Magic/MagicClient/SpellConditionalVisuals_C.cpp (3 funcs)
//   - Engine/Source/SceneOcclusion/SceneOcclusionBuffer.cpp (3 funcs)
//   - Classic/Source/Magic/MagicClient/SpellLookupTypes.cpp (2 funcs)
//   - Classic/Source/Magic/SpellCast.cpp (2 funcs)
//   - Classic/Source/Magic/SpellLookupAlloc.cpp (2 funcs)
//   - Classic/Source/Object/ObjectClient/SpellModel.cpp (2 funcs)
//   - Build-Packages/tag/0.3.2-team2-5/src/buffer.cpp (1 funcs)
//   - Build/src/DB/DBClient/AutoCode/SpellRec_C.cpp (1 funcs)
//   - Classic/Source/Magic/MagicClient/SpellHistory.cpp (1 funcs)
//   - Classic/Source/Magic/MagicClient/SpellLookupTypes.h (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1427c3cc8 (7 slots, 0 named) [Classic/Source/Object/ObjectClient/UnitCombatLog_C.cpp]

// Real class/struct declarations recovered for 'combat' (209 total):
struct CCameraModeBuffer;
struct CGCooldown;
struct CGSpellActivationOverlay;
struct WowConnectionSendBuffer;
struct CATEGORYCOOLDOWNMOD;
struct CBIPEAUID3D11Buffer;
struct CBVCastGUID;
struct A6AXHPEBVBroadcastTextRec_C;
struct A6AXHPEBVChrUpgradeBucketSpellRec_C;
struct A6AXHPEBVCombatConditionRec_C;
struct A6AXHPEBVCommentatorIndirectSpellRec_C;
struct A6AXHPEBVCommentatorTrackedCooldownRec_C;
struct A6AXHPEBVCreatureSpellDataRec_C;
struct A6AXHPEBVEnvironmentalDamageRec_C;
struct A6AXHPEBVGarrFollSupportSpellRec_C;
struct A6AXHPEBVGlyphBindableSpellRec_C;
struct A6AXHPEBVItemDamageAmmoRec_C;
struct A6AXHPEBVItemDamageOneHandCasterRec_C;
struct A6AXHPEBVItemDamageOneHandRec_C;
struct A6AXHPEBVItemDamageTwoHandCasterRec_C;
struct A6AXHPEBVItemDamageTwoHandRec_C;
struct A6AXHPEBVItemSetSpellRec_C;
struct A6AXHPEBVManagedWorldStateBuffRec_C;
struct A6AXHPEBVOverrideSpellDataRec_C;
struct A6AXHPEBVSpecializationSpellsDisplayRec_C;
struct A6AXHPEBVSpecializationSpellsRec_C;
struct A6AXHPEBVSpellActionBarPrefRec_C;
struct A6AXHPEBVSpellActivationOverlayRec_C;
struct A6AXHPEBVSpellAuraOptionsRec_C;
struct A6AXHPEBVSpellAuraRestrictionsRec_C;
struct A6AXHPEBVSpellAuraVisXChrSpecRec_C;
struct A6AXHPEBVSpellAuraVisibilityRec_C;
struct A6AXHPEBVSpellCastTimesRec_C;
struct A6AXHPEBVSpellCastingRequirementsRec_C;
struct A6AXHPEBVSpellCategoriesRec_C;
struct A6AXHPEBVSpellCategoryRec_C;
struct A6AXHPEBVSpellChainEffectsRec_C;
struct A6AXHPEBVSpellClassOptionsRec_C;
struct A6AXHPEBVSpellCooldownsRec_C;
struct A6AXHPEBVSpellCraftUIRec_C;
struct A6AXHPEBVSpellDescriptionVariablesRec_C;
struct A6AXHPEBVSpellDispelTypeRec_C;
struct A6AXHPEBVSpellDurationRec_C;
struct A6AXHPEBVSpellEffectAutoDescriptionRec_C;
struct A6AXHPEBVSpellEffectRec_C;
struct A6AXHPEBVSpellEquippedItemsRec_C;
struct A6AXHPEBVSpellFlyoutItemRec_C;
struct A6AXHPEBVSpellFlyoutRec_C;
struct A6AXHPEBVSpellFocusObjectRec_C;
struct A6AXHPEBVSpellInterruptsRec_C;
struct A6AXHPEBVSpellItemEnchantmentConditionRec_C;
struct A6AXHPEBVSpellItemEnchantmentRec_C;
struct A6AXHPEBVSpellKeyboundOverrideRec_C;
struct A6AXHPEBVSpellLabelRec_C;
struct A6AXHPEBVSpellLearnSpellRec_C;
struct A6AXHPEBVSpellLevelsRec_C;
struct A6AXHPEBVSpellMechanicRec_C;
struct A6AXHPEBVSpellMiscRec_C;
struct A6AXHPEBVSpellMissileMotionRec_C;
struct A6AXHPEBVSpellMissileRec_C;
struct A6AXHPEBVSpellNameRec_C;
struct A6AXHPEBVSpellPowerDifficultyRec_C;
struct A6AXHPEBVSpellPowerRec_C;
struct A6AXHPEBVSpellProceduralEffectRec_C;

class CombatModule {
public:
    virtual ~CombatModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 209;
    static constexpr u32 kMappedSourceFiles = 22;
    static constexpr u32 kMappedVtables = 1;
    virtual void unit_Spell_C() noexcept;
    virtual void unit_ClientSpellCast() noexcept;
    virtual void unit_UnitCombatLog_C() noexcept;
    virtual void unit_UnitCombat_C() noexcept;
    virtual void unit_CASTypes() noexcept;
    virtual void unit_SpellClutter() noexcept;
    virtual void unit_ProceduralVisuals() noexcept;
    virtual void unit_SpellVisuals() noexcept;
    virtual void unit_BufferWriter() noexcept;
    virtual void unit_BufferUtil() noexcept;
    virtual void unit_SpellConditionalVisuals_C() noexcept;
    virtual void unit_SceneOcclusionBuffer() noexcept;
};

} // namespace combat_bp
} // namespace wow
