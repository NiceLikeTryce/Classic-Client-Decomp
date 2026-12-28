#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace combat_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Magic/MagicClient/Spell_C.cpp (53 funcs)
//   - Classic/Source/Magic/MagicClient/ClientSpellCast.cpp (42 funcs)
//   - Classic/Source/Object/ObjectClient/UnitCombatLog_C.cpp (39 funcs)
//   - Classic/Source/Object/ObjectClient/UnitCombat_C.cpp (17 funcs)
//   - Engine/Source/Base/CASTypes.h (15 funcs)
//   - Classic/Source/Magic/MagicClient/SpellVisuals.cpp (6 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/BufferUtil.cpp (5 funcs)
//   - Classic/Source/Magic/SpellLookupAlloc.cpp (5 funcs)
//   - Classic/Source/Object/ObjectClient/SpellClutter.cpp (5 funcs)
//   - Classic/Source/Magic/MagicClient/ProceduralVisuals.cpp (4 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/client/BufferWriter.cpp (3 funcs)
//   - Classic/Source/Magic/MagicClient/SpellConditionalVisuals_C.cpp (3 funcs)
//   - Build/src/DB/DBClient/AutoCode/SpellRec_C.cpp (2 funcs)
//   - Classic/Source/Magic/MagicClient/SpellLookupTypes.cpp (2 funcs)
//   - Classic/Source/Magic/SpellCast.cpp (2 funcs)
//   - Classic/Source/Object/ObjectClient/SpellModel.cpp (2 funcs)
//   - Engine/Source/SceneOcclusion/SceneOcclusionBuffer.cpp (2 funcs)
//   - WoW/Common/ComponentCore/ComponentSpellVisuals.cpp (2 funcs)
//   - Build-Packages/tag/0.3.2-team2-5/src/buffer.cpp (1 funcs)
//   - Classic/Source/Magic/MagicClient/SpellHistory.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1426f78f0 (5 slots, 1 named) [Build/src/DB/DBClient/AutoCode/SpellRec_C.cpp]
//   - vtable 0x1427c30c8 (7 slots, 0 named) [Classic/Source/Object/ObjectClient/UnitCombatLog_C.cpp]

// Real class/struct declarations recovered for 'combat' (124 total):
struct CCameraModeBuffer;
struct CGCooldown;
struct CGSpellActivationOverlay;
struct WowConnectionSendBuffer;
struct CATEGORYCOOLDOWNMOD;
struct CBVCastGUID;
struct ActionbarUpdateCooldownEvent;
struct AttackerRoundQueueEntry;
struct BufferPage;
struct BufferWriter;
struct CachedFrameBuffer;
struct ClientCastKit;
struct ClientDamageCalcLogEntry;
struct ClientDebugAISpell;
struct ClientSpellCast;
struct ClientSpellCastTarget;
struct ClientSpellCooldownStruct;
struct ClientSpellGo;
struct ClientSpellModifier;
struct ClientSpellModifierData;
struct ClientSpellNonMeleeDamageLog;
struct ClientSpellServerChargeCooldownStruct;
struct ClientSpellServerCooldownFrameStruct;
struct ClientSpellServerCooldownStruct;
struct ClientTrainerListSpell;
struct CombatListenerDebugInfo;
struct CombatLogEntry;
struct CombatLogFilter;
struct CommentatorSpellChargeEntry;
struct ComponentSpellVisuals;
struct CompositeSpellVisual;
struct CreatureSpellDebugInfo;
struct DESTLOCSPELLCASTINDEXHASHNODE;
struct DebugSpellData;
struct DeferredScriptBuffer;
struct DelayedDamageLog;
struct FrameBufferCache;
struct HealHandlerEntry;
struct HealPredictionInfo;
struct ID3D11Buffer;
struct InitialSpellStruct;
struct JamAuraInfo;
struct JamCategoryCooldownMod;
struct JamClientAuraInfo;
struct JamClientSpellDispellData;
struct JamClientSpellLogEffect;
struct JamClientSpellLogEffectDurabilityDamageParams;
struct JamClientSpellLogEffectExtraAttacksParams;
struct JamClientSpellLogEffectFeedPetParams;
struct JamClientSpellLogEffectGenericVictimParams;
struct JamClientSpellLogEffectPowerDrainParams;
struct JamClientSpellLogEffectTradeSkillItemParams;
struct JamClientSpellLogMissEntry;
struct JamClientTargetThreat;
struct JamPeriodicAuraLogEffect;
struct JamPetBattleActiveAura;
struct JamScenarioSpellUpdate;
struct JamSpellExtraCurrencyCost;
struct JamSpellLogPowerData;
struct JamSpellMissStatus;
struct JamSpellOptionalReagent;
struct JamSpellPowerData;
struct JamSpellProcsPerMinuteCalc;
struct JamSpellWeight;

class CombatModule {
public:
    virtual ~CombatModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 124;
    static constexpr u32 kMappedSourceFiles = 22;
    static constexpr u32 kMappedVtables = 2;
    virtual void unit_Spell_C() noexcept;
    virtual void unit_ClientSpellCast() noexcept;
    virtual void unit_UnitCombatLog_C() noexcept;
    virtual void unit_UnitCombat_C() noexcept;
    virtual void unit_CASTypes() noexcept;
    virtual void unit_SpellVisuals() noexcept;
    virtual void unit_BufferUtil() noexcept;
    virtual void unit_SpellLookupAlloc() noexcept;
    virtual void unit_SpellClutter() noexcept;
    virtual void unit_ProceduralVisuals() noexcept;
    virtual void unit_BufferWriter() noexcept;
    virtual void unit_SpellConditionalVisuals_C() noexcept;
};

} // namespace combat_bp
} // namespace wow
