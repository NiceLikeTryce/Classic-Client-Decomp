#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace ui_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Ui/GameUI.cpp (66 funcs)
//   - Build-Packages/bnl_scene_browser/5.2.3/source/shared/MessageSerializer.cpp (44 funcs)
//   - Classic/Source/UIUtil/Camera.cpp (34 funcs)
//   - Classic/Source/UIUtil/ScriptEvents.cpp (32 funcs)
//   - Classic/Source/Ui/PetInfo.cpp (28 funcs)
//   - Classic/Source/UIUtil/Tooltip.cpp (27 funcs)
//   - Classic/Source/Ui/CommentatorFrame.cpp (22 funcs)
//   - Classic/Source/Ui/ContainerFrame.cpp (20 funcs)
//   - Classic/Source/Ui/PartyInfo.cpp (20 funcs)
//   - Classic/Source/Ui/ChatFrame.cpp (17 funcs)
//   - Classic/Source/Ui/ItemSocketInfo.cpp (16 funcs)
//   - Classic/Source/Ui/SpellBookFrame.cpp (16 funcs)
//   - Build-Packages/bnl_scene_browser/5.2.3/source/client/BrowserClientDesktopImpl.cpp (15 funcs)
//   - Classic/Source/UIUtil/UnitScript.cpp (14 funcs)
//   - Classic/Source/Glue/GlueLogin.cpp (13 funcs)
//   - Classic/Source/Ui/MinimapFrame.cpp (13 funcs)
//   - Engine/Source/WowBrowser/DomainAccess.cpp (13 funcs)
//   - Classic/Source/Ui/PvpInfo.cpp (12 funcs)
//   - Engine/Source/Frame/CSimpleAnim.cpp (10 funcs)
//   - Engine/Source/Frame/CSimpleFontString.cpp (10 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x142770be0 (5 slots, 0 named) [Classic/Source/UIUtil/SharedScriptEvents.cpp]
//   - vtable 0x142804ba8 (8 slots, 0 named) [Classic/Source/Ui/CSimpleCheckoutFrame.cpp]
//   - vtable 0x1427707c8 (5 slots, 0 named) [Classic/Source/UIUtil/SharedScriptEvents.cpp]
//   - vtable 0x142788968 (3 slots, 0 named) [Classic/Source/Ui/LootObject.cpp]
//   - vtable 0x1425de9d0 (10 slots, 1 named)

// Real class/struct declarations recovered for 'ui' (105 total):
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
struct CBHVCComponentTexture;
struct CBIURawButtonMapping;
struct CBUSolidTextureHashKey;
struct CBVTextureFileHash;
struct CB_KUStagingTextureGroup;
struct CFramePoint;
struct CTexture;
struct CTextureBlob;
struct CTextureExtension;
struct A6AXHPEBVCharComponentTextureLayoutsRec_C;
struct A6AXHPEBVCharComponentTextureSectionsRec_C;
struct A6AXHPEBVChrModelTextureLayerRec_C;
struct A6AXHPEBVComponentTextureFileDataRec_C;
struct A6AXHPEBVFootprintTexturesRec_C;
struct A6AXHPEBVGarrMissionTextureRec_C;
struct A6AXHPEBVGroundEffectTextureRec_C;
struct A6AXHPEBVTextureBlendSetRec_C;
struct A6AXHPEBVTextureFileDataRec_C;
struct A6AXHPEBVUiTextureAtlasElementRec_C;
struct A6AXHPEBVUiTextureAtlasMemberRec_C;
struct A6AXHPEBVUiTextureAtlasRec_C;
struct A6AXHPEBVUiTextureKitRec_C;
struct A6AXHPEBVWMOMinimapTextureRec_C;
struct A6AXPEAVCSimpleTop;
struct AUTOCOMPLETE_CHARACTER_HASHNODE;
struct AUTOCOMPLETE_NAMENODE;
struct ActiveUITimer;
struct AxisButtons;
struct BATCHEDRENDERFONTDESC;

class UiModule {
public:
    virtual ~UiModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 105;
    static constexpr u32 kMappedSourceFiles = 120;
    static constexpr u32 kMappedVtables = 5;
    virtual void unit_GameUI() noexcept;
    virtual void unit_MessageSerializer() noexcept;
    virtual void unit_Camera() noexcept;
    virtual void unit_ScriptEvents() noexcept;
    virtual void unit_PetInfo() noexcept;
    virtual void unit_Tooltip() noexcept;
    virtual void unit_CommentatorFrame() noexcept;
    virtual void unit_ContainerFrame() noexcept;
    virtual void unit_PartyInfo() noexcept;
    virtual void unit_ChatFrame() noexcept;
    virtual void unit_ItemSocketInfo() noexcept;
    virtual void unit_SpellBookFrame() noexcept;
};

} // namespace ui_bp
} // namespace wow
