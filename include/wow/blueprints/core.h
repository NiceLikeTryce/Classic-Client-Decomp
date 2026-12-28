#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 1 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace core_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Engine/Source/Os/SockAddr.h (224 funcs)
//   - Engine/Source/Base/DynamicString.h (83 funcs)
//   - Storm/H/SMemNew.h (49 funcs)
//   - Engine/Source/Os/W32/OsTcp.cpp (28 funcs)
//   - Engine/Source/Base/CAS.cpp (19 funcs)
//   - WoW/Source/GameplaySystems/Positioner.cpp (14 funcs)
//   - WoW/Source/WowServices/TransXML.h (13 funcs)
//   - Engine/Source/Images/tga.cpp (12 funcs)
//   - Classic/Source/UiAndMobile/Calendar.cpp (11 funcs)
//   - Engine/Source/FrameXML/XMLTree.cpp (8 funcs)
//   - Engine/Source/Images/PNGFile.cpp (8 funcs)
//   - Engine/Source/Images/Jpeg.cpp (7 funcs)
//   - WoW/Source/WowServices/JamJSON.cpp (7 funcs)
//   - WoW/Source/WowServices/TransXML.cpp (7 funcs)
//   - Engine/Source/Base/DynamicString.cpp (6 funcs)
//   - Storm/Source/SCmd.cpp (5 funcs)
//   - Classic/Source/Game/GameClient/Searcher.h (4 funcs)
//   - Classic/Source/UiAndMobile/CalendarEvent.cpp (4 funcs)
//   - Engine/Source/Base/RCString.cpp (4 funcs)
//   - Engine/Source/Base/StringAllocator.cpp (4 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1426d59b0 (4 slots, 0 named)
//   - vtable 0x1425e7760 (3 slots, 1 named) [Engine/Source/Images/Jpeg.cpp]
//   - vtable 0x1425f17a0 (5 slots, 0 named) [Engine/Source/Os/SockAddr.h]
//   - vtable 0x1425f2540 (5 slots, 0 named) [Engine/Source/Os/SockAddr.h]
//   - vtable 0x142783470 (4 slots, 1 named) [Engine/Source/Images/PNGFile.cpp]
//   - vtable 0x142783380 (3 slots, 1 named) [Engine/Source/Images/Jpeg.cpp]
//   - vtable 0x142809448 (3 slots, 1 named) [Classic/Source/Game/GameClient/Searcher.h]
//   - vtable 0x14276da00 (23 slots, 0 named) [Engine/Source/FFX/FFX.cpp]
//   - vtable 0x1425e97b8 (5 slots, 0 named) [Engine/Source/Os/SockAddr.h]
//   - vtable 0x1427fc600 (3 slots, 0 named) [Classic/Source/Game/GameClient/Searcher.h]
//   - vtable 0x142804fa0 (3 slots, 0 named) [Classic/Source/Game/GameClient/Searcher.h]
//   - vtable 0x1428093d0 (3 slots, 0 named) [Classic/Source/Game/GameClient/Searcher.h]

// Real class/struct declarations recovered for 'core' (759 total):
struct CGBlackMarketInfo;
struct CGCommentator;
struct CGConversationLine;
struct CGCurrencyTypes;
struct CMapObj;
struct CMapObjInst;
struct CMapTableEntry;
struct M2Element;
struct M2HitTest;
struct M2Preload;
struct SE3AsyncData;
struct SE3DoneLoadingMsg;
struct SE3DriverInfo;
struct WowClient;
struct WowDownloadInternals;
struct WowEditSync;
struct CALENDARHOLIDAYNODE;
struct CAutoCriticalSection;
struct CAviParser;
struct CBUEmitterID;
struct CBUGameAccountHandle;
struct CBUID;
struct CBUTrailID;
struct CBVClubMemberIdVeiled;
struct CBVMemberId;
struct CBVTactID;
struct CBVTransitionID;
struct CBVUniqueClubType;
struct CBVWOWGUID;
struct CBW4Axis;
struct CBW4ClubType;
struct CBW4Error;
struct CBW4EventID;
struct CBW4Level;
struct CBW4OUTLINE_TYPE;
struct CBW4ReportType;
struct CBW4SE3BUS;
struct CBW4Stick;
struct CCCCCCCD;
struct CCaptions;
struct CCoroutine;
struct CDNInfoEntry;
struct CDomainAccess;
struct CDynamicMirrorHandler;
struct CEnvironment;
struct CFG_REGIONSENUM;
struct CFacet;
struct CFlyout;
struct CLICKFRAME;
struct CLIENTSTEPBYSCENARIO;
struct CLayoutFrame;
struct CLoadingScreenShipInfo;
struct CM2SequenceLoad;
struct CM2SequencePlayBack;
struct CM2SkinProfileLoad;
struct CMDDEF;
struct CMirrorHandler;
struct CMissile;
struct COUNTERNODE;
struct CObjectFadeData;
struct CObjectHeap;
struct CObjectHeapList;
struct CObjectSelectionData;
struct CParticulateVolume;

class CoreModule {
public:
    virtual ~CoreModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 1;
    static constexpr u32 kRecoveredClasses = 759;
    static constexpr u32 kMappedSourceFiles = 71;
    static constexpr u32 kMappedVtables = 4037;
    virtual void unit_SockAddr() noexcept;
    virtual void unit_DynamicString() noexcept;
    virtual void unit_SMemNew() noexcept;
    virtual void unit_OsTcp() noexcept;
    virtual void unit_CAS() noexcept;
    virtual void unit_Positioner() noexcept;
    virtual void unit_TransXML() noexcept;
    virtual void unit_tga() noexcept;
    virtual void unit_Calendar() noexcept;
    virtual void unit_XMLTree() noexcept;
    virtual void unit_PNGFile() noexcept;
    virtual void unit_Jpeg() noexcept;
};

} // namespace core_bp
} // namespace wow
