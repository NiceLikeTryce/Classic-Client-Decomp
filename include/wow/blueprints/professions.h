#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace professions_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - WoW/Source/LiquidSystem/LiquidMaterialBank.cpp (5 funcs)

// Real class/struct declarations recovered for 'professions' (26 total):
struct A6AXHPEBVAuctionHouseRec_C;
struct A6AXHPEBVBankBagSlotPricesRec_C;
struct A6AXHPEBVItemDisenchantLootRec_C;
struct A6AXHPEBVMailTemplateRec_C;
struct AuctionItemInfo;
struct CraftCloseEvent;
struct CraftInfo;
struct CraftInfoEvents;
struct CraftShowEvent;
struct CraftUpdateEvent;
struct JamAuctionFavoriteInfo;
struct JamAuctionListFilterClass;
struct JamAuctionListFilterSubClass;
struct JamAuctionableTokenInfo;
struct JamCliAuctionItem;
struct JamCliMailAttachedItem;
struct JamCliMailListEntry;
struct JamCliMailNextTimeEntry;
struct JamCliVendorItem;
struct JamClientAuctionItemForSale;
struct JamItemEnchantData;
struct JamStructMailAttachment;
struct MailInboxUpdateEvent;
struct MailInfoEvents;
struct MailSendInfoUpdateEvent;
struct MailboxMessageInfo;

class ProfessionsModule {
public:
    virtual ~ProfessionsModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 26;
    static constexpr u32 kMappedSourceFiles = 1;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_LiquidMaterialBank() noexcept;
};

} // namespace professions_bp
} // namespace wow
