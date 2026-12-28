#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace professions_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - WoW/Source/LiquidSystem/LiquidMaterialBank.cpp (1 funcs)

// Real class/struct declarations recovered for 'professions' (22 total):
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
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 22;
    static constexpr u32 kMappedSourceFiles = 1;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_LiquidMaterialBank() noexcept;
};

} // namespace professions_bp
} // namespace wow
