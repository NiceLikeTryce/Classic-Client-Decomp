#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 4 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace ui_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Ui/GameUI.cpp (85 funcs)
//   - Build-Packages/bnl_scene_browser/5.2.3/source/shared/MessageSerializer.cpp (51 funcs)
//   - Classic/Source/UIUtil/Camera.cpp (42 funcs)
//   - Classic/Source/UIUtil/ScriptEvents.cpp (42 funcs)
//   - Classic/Source/UIUtil/Tooltip.cpp (34 funcs)
//   - Classic/Source/Ui/PetInfo.cpp (34 funcs)
//   - Classic/Source/Ui/ContainerFrame.cpp (24 funcs)
//   - Classic/Source/UIUtil/UnitScript.cpp (20 funcs)
//   - Classic/Source/Ui/ChatFrame.cpp (20 funcs)
//   - Classic/Source/Ui/CommentatorFrame.cpp (20 funcs)
//   - Classic/Source/Ui/SpellBookFrame.cpp (20 funcs)
//   - Classic/Source/Ui/PartyInfo.cpp (18 funcs)
//   - Classic/Source/Ui/PvpInfo.cpp (18 funcs)
//   - Classic/Source/Ui/ItemSocketInfo.cpp (17 funcs)
//   - Classic/Source/Glue/GlueLogin.cpp (16 funcs)
//   - Build-Packages/bnl_scene_browser/5.2.3/source/client/BrowserClientDesktopImpl.cpp (14 funcs)
//   - Classic/Source/Ui/MinimapFrame.cpp (13 funcs)
//   - Engine/Source/WowBrowser/DomainAccess.cpp (12 funcs)
//   - Classic/Source/Ui/InstanceEncounter_C.cpp (11 funcs)
//   - Engine/Source/Services/Texture.cpp (10 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1425f13f0 (4 slots, 0 named) [Classic/Source/Glue/ServerAlert.cpp]
//   - vtable 0x1427814f0 (4 slots, 1 named) [Engine/Source/Gxu/GxuFontFont.cpp]
//   - vtable 0x142803fa8 (8 slots, 0 named) [Classic/Source/Ui/CSimpleCheckoutFrame.cpp]
//   - vtable 0x142800ce0 (5 slots, 0 named) [Classic/Source/Ui/AuthChallenge.cpp]
//   - vtable 0x142787d68 (3 slots, 0 named) [Classic/Source/Ui/LootObject.cpp]
//   - vtable 0x1428d62c0 (4 slots, 1 named)

// Real class/struct declarations recovered for 'ui' (73 total):
struct CActorCursorTracking;
struct CGAutoCompleteName;
struct CGCUFProfiles;
struct CGChatBubbleFrame;
struct CGNamePlateFrame;
struct CGTooltip;
struct CMapTexture;
struct CSimpleAnimGroup;
struct CSimpleBrowser;
struct CSimpleButton;
struct CSimpleCheckbox;
struct CSimpleCheckoutFrame;
struct CSimpleColorSelect;
struct CSimpleControlPoint;
struct CSimpleEditBox;
struct CSimpleEmbeddedTexture;
struct CSimpleFontString;
struct CSimpleFrame;
struct CSimpleHTML;
struct CSimpleLine;
struct CSimpleMaskTexture;
struct CSimpleMessageFrame;
struct CSimpleMessageFrameLine;
struct CSimpleModel;
struct CSimpleModelFFX;
struct CSimpleMovieFrame;
struct CSimpleOffScreenFrame;
struct CSimpleRenderable;
struct CSimpleRenderablesSubBatch;
struct CSimpleScene;
struct CSimpleScrollFrame;
struct CSimpleSlider;
struct CSimpleStatusBar;
struct CSimpleTexture;
struct WowBrowser;
struct CBUSolidTextureHashKey;
struct CBVTextureFileHash;
struct CFramePoint;
struct CTexture;
struct CTextureBlob;
struct CTextureExtension;
struct AUTOCOMPLETE_CHARACTER_HASHNODE;
struct AUTOCOMPLETE_NAMENODE;
struct ActiveUITimer;
struct AxisButtons;
struct BATCHEDRENDERFONTDESC;
struct CalendarEventTextureInfo;
struct ComponentTextureLayout;
struct ComponentTextureSet;
struct CompositeTexture;
struct ConsoleFontSizeChangedEvent;
struct FONTHASHOBJ;
struct FontHashKey;
struct FootprintTexture;
struct GamePadRawButtonMapping;
struct GxuEmbeddedTextureInfo;
struct GxuFontHyperlinkInfo;
struct HighlightTextureInfo;
struct IWidgetTextTooltipPair;
struct JamCliCUFProfile;
struct PEBUAUTOCOMPLETE_NAMENODE;
struct PendingChatBubbleText;
struct QEAVCSimpleFrame;
struct QEBVCSimpleFrame;

class UiModule {
public:
    virtual ~UiModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 4;
    static constexpr u32 kRecoveredClasses = 73;
    static constexpr u32 kMappedSourceFiles = 135;
    static constexpr u32 kMappedVtables = 6;
    virtual void unit_GameUI() noexcept;
    virtual void unit_MessageSerializer() noexcept;
    virtual void unit_Camera() noexcept;
    virtual void unit_ScriptEvents() noexcept;
    virtual void unit_Tooltip() noexcept;
    virtual void unit_PetInfo() noexcept;
    virtual void unit_ContainerFrame() noexcept;
    virtual void unit_UnitScript() noexcept;
    virtual void unit_ChatFrame() noexcept;
    virtual void unit_CommentatorFrame() noexcept;
    virtual void unit_SpellBookFrame() noexcept;
    virtual void unit_PartyInfo() noexcept;
};

} // namespace ui_bp
} // namespace wow
