#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace input_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Engine/Source/lua-5.1/src/lmemPool.cpp (8 funcs)
//   - Engine/Source/Frame/OldMovie.cpp (5 funcs)
//   - Engine/Source/FrameScript/FrameScript_Object.cpp (4 funcs)
//   - WoW/Source/WowInput/InputControl.cpp (4 funcs)
//   - Engine/Source/ObjectAlloc/ObjectAllocVariableSize.h (3 funcs)
//   - Engine/Source/SteelseriesMouse/hidmanagerimpl.cpp (3 funcs)
//   - Engine/Source/ConsoleBase/ConsoleVar.cpp (2 funcs)
//   - Engine/Source/Os/W32/Input.cpp (2 funcs)
//   - WoW/Source/WowInput/InputBindings.cpp (2 funcs)
//   - Engine/Source/Frame/CLayoutFrame.cpp (1 funcs)
//   - Engine/Source/FrameScript/FrameScriptSerialization.cpp (1 funcs)
//   - WoW/Source/Console/Client/ConsoleClient.cpp (1 funcs)
//   - WoW/Source/WowInput/InputControl.h (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x142776cc8 (3 slots, 0 named) [Engine/Source/FrameScript/FrameScript_Object.cpp]

// Real class/struct declarations recovered for 'input' (105 total):
struct CGUIBindings;
struct CBUAccountKeyAndType;
struct CBUContentKey;
struct CBUKey;
struct CBUSE3RTPCKey;
struct CBUSI3RTPCKey;
struct CBUStateChangeKey;
struct CBUTexHashKey;
struct CBUTreasureKey;
struct CBVFieldKey;
struct CBVKey;
struct CBW4DataKey;
struct CB_KPEAVScriptObject;
struct CHashKeyGUID;
struct CM2KeyframeData;
struct CONSOLECOMMAND;
struct CSplineFilterKey;
struct CVar;
struct A6AXHPEBVHolidayDescriptionsRec_C;
struct A6AXHPEBVKeychainRec_C;
struct A6AXHPEBVKeystoneAffixRec_C;
struct A6AXHPEBVTactKeyLookupRec_C;
struct A6AXHPEBVTactKeyRec_C;
struct BasicDeferredScript;
struct ClubMemberDescriptionVeiled;
struct ClubMembershipDescriptionVeiled;
struct CommandKeyInfo;
struct ConsoleClearEvent;
struct ConsoleColorsChangedEvent;
struct ConsoleCommandInfo;
struct ConsoleEvents;
struct D3D12_CPU_DESCRIPTOR_HANDLE;
struct DescriptorPool;
struct DescriptorUploadPage;
struct EncryptionKey;
struct FieldKey;
struct FrameScriptEvents;
struct GamePad;
struct GamePadAxisConfig;
struct GamePadConfigID;
struct GamePadRawAxisMapping;
struct GamePadStick;
struct GamePadStickConfig;
struct HASHKEY_CONSTSTR;
struct HASHKEY_CONSTSTRI;
struct HASHKEY_CONSTUTF8I;
struct HASHKEY_DWORD;
struct HASHKEY_LANGUAGE;
struct HASHKEY_LONGLONG;
struct HASHKEY_MAPOBJ;
struct HASHKEY_MAPOBJINST;
struct HASHKEY_MATERIAL;
struct HASHKEY_NONE;
struct HASHKEY_PTR;
struct HASHKEY_PVSCELL;
struct HASHKEY_STR;
struct HASHKEY_STRI;
struct HASHKEY_UTF8I;
struct ID3D12DescriptorHeap;
struct INPUT;
struct Input;
struct JamCVarsForBI;
struct JamCliSplineFilterKey;
struct JamClientLuaTableEntry;

class InputModule {
public:
    virtual ~InputModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 105;
    static constexpr u32 kMappedSourceFiles = 13;
    static constexpr u32 kMappedVtables = 1;
    virtual void unit_lmemPool() noexcept;
    virtual void unit_OldMovie() noexcept;
    virtual void unit_FrameScript_Object() noexcept;
    virtual void unit_InputControl() noexcept;
    virtual void unit_ObjectAllocVariableSize() noexcept;
    virtual void unit_hidmanagerimpl() noexcept;
    virtual void unit_ConsoleVar() noexcept;
    virtual void unit_Input() noexcept;
    virtual void unit_InputBindings() noexcept;
    virtual void unit_CLayoutFrame() noexcept;
    virtual void unit_FrameScriptSerialization() noexcept;
    virtual void unit_ConsoleClient() noexcept;
};

} // namespace input_bp
} // namespace wow
