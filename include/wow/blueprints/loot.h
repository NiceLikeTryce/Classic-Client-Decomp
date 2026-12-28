#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace loot_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Object/ObjectClient/Corpse_C.cpp (11 funcs)
//   - Classic/Source/Object/ObjectClient/LootRoll.cpp (1 funcs)

// Real class/struct declarations recovered for 'loot' (8 total):
struct CGLootItem;
struct CGLootItemDisplay;
struct CGLootObject;
struct AutoLootEntry;
struct JamLootCurrency;
struct JamLootItem;
struct MasterLootCandidateList;
struct PendingLootRoll;

class LootModule {
public:
    virtual ~LootModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 8;
    static constexpr u32 kMappedSourceFiles = 2;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_Corpse_C() noexcept;
    virtual void unit_LootRoll() noexcept;
};

} // namespace loot_bp
} // namespace wow
