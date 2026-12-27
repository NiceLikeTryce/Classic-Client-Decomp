#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace inventory_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/ObjectClient/Item_C.cpp (22 funcs)
//   - Classic/Source/Object/ObjectClient/Bag_C.cpp (5 funcs)
//   - Build/src/DB/DBClient/AutoCode/ItemSparseRec_C.cpp (2 funcs)
//   - Classic/Source/Game/GameClient/ItemBonusOutput_C.cpp (1 funcs)

// Real class/struct declarations recovered for 'inventory' (95 total):
struct CGDressUpModelFrame;
struct CGItemUpgradePathsContainer;
struct CGTabardModelFrame;
struct CBGPEAVBaseItem;
struct CBUItemTypeSlotKey;
struct CBW4INVENTORY_SLOTS;
struct CBW4INVENTORY_TYPES;
struct CEffectVirtualItem;
struct A6AXHPEBVArenaCcItemRec_C;
struct A6AXHPEBVAzeriteEmpoweredItemRec_C;
struct A6AXHPEBVAzeriteItemMilestonePowerRec_C;
struct A6AXHPEBVAzeriteItemRec_C;
struct A6AXHPEBVCharacterLoadoutItemRec_C;
struct A6AXHPEBVChrCustItemGeoModifyRec_C;
struct A6AXHPEBVGarrFollItemSetMemberRec_C;
struct A6AXHPEBVGarrItemLevelUpgradeDataRec_C;
struct A6AXHPEBVItemAppearanceRec_C;
struct A6AXHPEBVItemAppearanceXUiCameraRec_C;
struct A6AXHPEBVItemArmorQualityRec_C;
struct A6AXHPEBVItemArmorShieldRec_C;
struct A6AXHPEBVItemArmorTotalRec_C;
struct A6AXHPEBVItemBagFamilyRec_C;
struct A6AXHPEBVItemBonusListLevelDeltaRec_C;
struct A6AXHPEBVItemBonusRec_C;
struct A6AXHPEBVItemBonusTreeNodeRec_C;
struct A6AXHPEBVItemChildEquipmentRec_C;
struct A6AXHPEBVItemClassRec_C;
struct A6AXHPEBVItemContextPickerEntryRec_C;
struct A6AXHPEBVItemCurrencyCostRec_C;
struct A6AXHPEBVItemDisplayInfoMaterialResRec_C;
struct A6AXHPEBVItemDisplayInfoRec_C;
struct A6AXHPEBVItemDisplayXUiCameraRec_C;
struct A6AXHPEBVItemEffectRec_C;
struct A6AXHPEBVItemExtendedCostRec_C;
struct A6AXHPEBVItemLevelSelectorQualityRec_C;
struct A6AXHPEBVItemLevelSelectorQualitySetRec_C;
struct A6AXHPEBVItemLevelSelectorRec_C;
struct A6AXHPEBVItemLimitCategoryConditionRec_C;
struct A6AXHPEBVItemLimitCategoryRec_C;
struct A6AXHPEBVItemModifiedAppearanceExtraRec_C;
struct A6AXHPEBVItemModifiedAppearanceRec_C;
struct A6AXHPEBVItemNameDescriptionRec_C;
struct A6AXHPEBVItemPetFoodRec_C;
struct A6AXHPEBVItemPriceBaseRec_C;
struct A6AXHPEBVItemRandomPropertiesRec_C;
struct A6AXHPEBVItemRandomSuffixRec_C;
struct A6AXHPEBVItemRangedDisplayInfoRec_C;
struct A6AXHPEBVItemRec_C;
struct A6AXHPEBVItemSetRec_C;
struct A6AXHPEBVItemSubClassMaskRec_C;
struct A6AXHPEBVItemSubClassRec_C;
struct A6AXHPEBVItemUpgradeRec_C;
struct A6AXHPEBVItemVisualsRec_C;
struct A6AXHPEBVItemVisualsXEffectRec_C;
struct A6AXHPEBVItemXBonusTreeRec_C;
struct A6AXHPEBVManifestInterfaceItemIconRec_C;
struct A6AXHPEBVNPCModelItemSlotDisplayInfoRec_C;
struct A6AXHPEBVPVPItemRec_C;
struct A6AXHPEBVPaperDollItemFrameRec_C;
struct A6AXHPEBVRewardPackXItemRec_C;
struct A6AXHPEBVRulesetItemUpgradeRec_C;
struct A6AXHPEBVTransmogSetItemRec_C;
struct BagUpdateDelayedEvent;
struct BattlefieldItemReward;

class InventoryModule {
public:
    virtual ~InventoryModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 95;
    static constexpr u32 kMappedSourceFiles = 4;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_Item_C() noexcept;
    virtual void unit_Bag_C() noexcept;
    virtual void unit_ItemSparseRec_C() noexcept;
    virtual void unit_ItemBonusOutput_C() noexcept;
};

} // namespace inventory_bp
} // namespace wow
