#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace chat_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - (none directly referenced via RIP-relative LEA)

// Real class/struct declarations recovered for 'chat' (23 total):
struct CHATTHROTTLE;
struct A6AXHPEBVChatChannelsRec_C;
struct A6AXHPEBVChatProfanityRec_C;
struct A6AXHPEBVEmotesRec_C;
struct A6AXHPEBVEmotesTextDataRec_C;
struct A6AXHPEBVEmotesTextRec_C;
struct CharacterEmoteKitFinishedData;
struct CharacterEmoteSpellStartData;
struct ChatChannel;
struct ChatColorInfo;
struct JamCliGarrisonRemoteSiteInfo;
struct JamCliSupportTicketChatLine;
struct JamCliSupportTicketHorusChatLine;
struct JamGarrisonRemoteBuildingInfo;
struct JamRegionalChatChannel;
struct JamRegionalChatChannelGroup;
struct JamRegionalChatDispatcher;
struct JamRegionalChatEntity;
struct PEAUChatChannel;
struct PENDINGCHAT;
struct PENDINGTEXTEMOTE;
struct QuestDescEmote;
struct THROTTLEDCHAT;

class ChatModule {
public:
    virtual ~ChatModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 23;
    static constexpr u32 kMappedSourceFiles = 0;
    static constexpr u32 kMappedVtables = 0;
};

} // namespace chat_bp
} // namespace wow
