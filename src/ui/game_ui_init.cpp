#include "wow/game_ui_init.h"

namespace wow {

namespace {

constexpr const char* kGameUISourceFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";

uint32_t HashGameUISourceFile() {
    uint32_t hash = 2166136261u;
    for (const char* p = kGameUISourceFile; *p != '\0'; ++p) {
        hash = 16777619u * (hash ^ static_cast<uint8_t>(*p));
    }
    return hash;
}

struct GameUIActivePlayerUnitFields {
    uint8_t pad00[192];
    int64_t health;
};

struct GameUIActivePlayer {
    uint8_t pad00[392];
    const GameUIActivePlayerUnitFields* unitFields;
};

struct GameUILogStream {
    void* vtbl;
    uint64_t listHead[3];
    int32_t flags;
    void* fileHandle;
    uint8_t bufferState[16];
    uint8_t pad48[84];
};

} // namespace

extern GameUICvar* GameUIRegisterCvar(const char* name,
                                      const char* description,
                                      int32_t flags,
                                      const char* defaultValue,
                                      void* callback,
                                      int32_t category,
                                      int32_t p7,
                                      void* p8,
                                      int32_t p9);
extern void GameUIApplyPendingCvars();
extern GameUIActivePlayer* GameUIGetActivePlayer();
extern void GameUIGetScreenMetrics(GameUIScreenMetrics* outMetrics);
extern void GameUIInitInputState();
extern void GameUIRegisterEventSource(void* source);
extern void GameUIInitAddOnManager();
extern void GameUIInitSimpleTop();
extern void* GameUIAlloc(uint64_t bytes, uint32_t tag, const char* file, uint32_t hash, int32_t line, uint32_t flags);
extern GameUIFrameManager* GameUIConstructFrameManager(void* mem, void* renderHook);
extern void GameUIInitChatFrame();
extern void GameUIInitTooltips();
extern void GameUISetScriptMode(void* state, uint64_t mode);
extern void GameUISetupLuaRuntime();
extern void GameUISetScriptProfiling(uint8_t enabled);
extern void GameUIRegisterLuaApis(uint64_t mode);
extern void GameUIRegisterFrameScriptEvents();
extern void GameUIRegisterCustomScriptObjects();
extern void* GameUIGetLuaState();
extern void GameUILuaPushInteger(void* luaState, uint32_t value);
extern void GameUILuaPushFormatString(void* luaState, const char* fmt, const char* arg);
extern void GameUILuaInsert(void* luaState, int32_t index);
extern void GameUILuaSetGlobalTable(void* luaState, int32_t tableIdx);
extern void GameUIRegisterCvarListeners();
extern void GameUIInitSoundBindings();
extern const void* GameUILookupMapDb2(void* db, uint32_t mapId, uint64_t unused, char* outStatus);
extern uint8_t GameUIGetMapInstanceType(const void* record);
extern void GameUIInitNameplateCvars();
extern void GameUIRegisterCvarAliasGroup(void* aliasMap, const char* const* sourceNames, uint32_t count, const char* targetName);
extern void GameUIInitKeyBindings();
extern void GameUIInitCameraUI();
extern void GameUIInitTargetingUI(void* targetingState);
extern void GameUIRegisterFrameType(const char* frameName, void* factoryFn, uint8_t isRoot);
extern void GameUIEnsureDirectory(const char* path, void* p2, void* p3);
extern uint32_t GameUIOpenLogFile(const char* path, void* p2, void** outHandle);
extern void GameUILogError(uint64_t severity, const char* fmt, const char* arg);
extern void GameUIInitLogWriter(GameUILogStream* log);
extern void* GameUIGetAddOnDirectory();
extern void GameUIScanAddOns(void* dir);
extern bool GameUIOpenTocFile(const char* path, void** outHandle, uint32_t p3, uint32_t p4, uint32_t p5);
extern int32_t GameUICountTocFiles(void* handle);
extern void GameUICloseTocFile(void* handle);
extern int32_t GameUIGetAddOnFileCount();
extern void GameUISetLoadProgressCallback(void* callback, void* userData, uint32_t totalFiles);
extern void GameUIBeginFrameXmlLoad();
extern void GameUIPrepareDefaultFrames();
extern void GameUIPrepareLocalizedStrings();
extern void GameUILoadFrameXmlToc(const char* tocPath);
extern bool GameUIFileExists(const char* path, void* p2);
extern void GameUILoadBindingsXml(const char* path, GameUILogStream* log, void* p3);
extern void GameUIFinalizeBindings();
extern void GameUILuaPushString(void* luaState, const char* str);
extern void GameUILuaGetGlobalTable(void* luaState, int32_t tableIdx);
extern uint32_t GameUIGetFrameTypeId();
extern void* GameUIGetScriptObject(int32_t p1, void* luaState, uint32_t typeId, int32_t stackIdx, int32_t p5, int32_t p6);
extern void GameUILuaPop(void* luaState, int32_t count);
extern void GameUISetParentVisible(void* frame, uint8_t visible);
extern void GameUILoadSavedAddOns(GameUILogStream* log);
extern void GameUISetScriptSecurityLevel(uint64_t level);
extern void GameUIFinalizeAddOnLoad(GameUILogStream* log);
extern void GameUIInitSocialSystems();
extern void GameUIInitVoiceChat();
extern void GameUIRegisterTimerCallback(uint64_t slot, void* callback);
extern void GameUIInitWorldMap();
extern void GameUIInitGuildUI();
extern void GameUIInitBattlegroundUI();
extern void GameUIInitCombatLog();
extern uint32_t GameUIGetTimeMs();
extern void GameUIInitSpellBook();
extern void GameUIInitQuestTracker();
extern void GameUIRegisterDb2Callback(void* db, void* callback, void* userData);
extern const uint64_t* GameUIGetActivePlayerGuid();
extern void GameUIRefreshPlayerPortraits();
extern void GameUIInitMacroSystem();
extern int64_t GameUICloseLogStream(GameUILogStream* log);

extern void GameUIOnTaintLogChanged();
extern void GameUIOnFrameUpdate();
extern void GameUIOnFrameResize();
extern void GameUIOnScreenMetrics(uint16_t width, uint16_t height);
extern void GameUIOnMouseWheel();
extern void GameUIOnRenderWorld();
extern void GameUIOnScriptError();
extern void GameUIRenderWorldHook();
extern void GameUIOnUiScaleChanged();
extern void GameUIOnUseUiScaleChanged();
extern void GameUIOnUiScaleMultiplierChanged();
extern void GameUIOnMinAutoUiScaleChanged();
extern void GameUIOnLoadProgress();
extern void GameUIOnWorldFrameFactory();
extern void GameUIOnGameTooltipFactory();
extern void GameUIOnCooldownFactory();
extern void GameUIOnMinimapFactory();
extern void GameUIOnDressUpModelFactory();
extern void GameUIOnTabardModelFactory();
extern void GameUIOnCinematicModelFactory();
extern void GameUIOnUnitPositionFrameFactory();
extern void GameUIOnCheckoutFactory();
extern void GameUIOnFogOfWarFrameFactory();
extern void GameUIOnTimerTickA();
extern void GameUIOnTimerTickB();
extern void GameUIOnDb2Updated();

extern uint8_t g_gameUiStateFlags;
extern uint8_t g_gameUiReloadFlag;
extern uint8_t g_gameUiPendingReset;
extern uint8_t g_gameUiReady;
extern uint8_t g_gameUiInitialized;
extern int32_t g_gameUiCounterA;
extern int32_t g_gameUiCounterB;
extern int32_t g_gameUiCounterC;
extern int32_t g_gameUiCounterD;
extern int32_t g_gameUiCounterE;
extern int32_t g_gameUiCounterF;
extern int32_t g_gameUiInputFlagA;
extern int32_t g_gameUiInputFlagB;
extern int32_t g_gameUiLastTickMs;
extern int32_t g_gameUiFrameCounter;
extern int32_t g_gameUiTimerBudget;
extern int32_t g_gameUiMapPrimaryId;
extern int32_t g_gameUiMapFallbackId;
extern int32_t g_gameUiCurrentInstanceType;
extern int32_t g_gameUiActiveFlag;
extern uint64_t g_gameUiScriptModeCounter;
extern void* g_gameUiEventSource;
extern void* g_gameUiScriptState;
extern GameUICvar* g_cvarTaintLog;
extern GameUICvar* g_cvarScriptProfile;
extern GameUICvar* g_cvarUiScale;
extern GameUICvar* g_cvarUseUiScale;
extern GameUICvar* g_cvarUiScaleMultiplier;
extern GameUICvar* g_cvarMinimumAutoUiScale;
extern GameUICvar* g_cvarUseHighResUiTextures;
extern GameUIFrameManager* g_gameUiFrameManager;
extern void* g_gameUiParentFrame;
extern void* g_gameUiTooltipFrame;
extern uint32_t g_gameUiTooltipTypeId;
extern const GameUIEnumEntry g_gameUiLuaEnums[];
extern void* g_gameUiMapDb2;
extern void* g_gameUiCvarAliasMap;
extern void* g_gameUiTargetingState;
extern void* g_gameUiSpellDb2;

int64_t GameUIInitialize() {
    g_gameUiStateFlags = static_cast<uint8_t>((g_gameUiStateFlags & 0xDCu) | 3u);

    g_cvarTaintLog = GameUIRegisterCvar(
        "taintLog", "Whether taint logging is enabled", 0, "0",
        reinterpret_cast<void*>(&GameUIOnTaintLogChanged), 5, 0, nullptr, 0);
    g_cvarScriptProfile = GameUIRegisterCvar(
        "scriptProfile", "Whether or not script profiling is enabled", 0, "0",
        nullptr, 5, 0, nullptr, 0);
    GameUIApplyPendingCvars();
    g_gameUiReloadFlag = 0;

    GameUIActivePlayer* player = GameUIGetActivePlayer();
    if (!player || player->unitFields->health > 0) {
        g_gameUiCounterA = 0;
        g_gameUiPendingReset = 0;
        g_gameUiCounterB = 0;
    }

    g_gameUiCounterC = 0;
    g_gameUiCounterD = 0;
    g_gameUiCounterE = 0;
    g_gameUiCounterF = 0;
    g_gameUiActiveFlag = 1;

    GameUIScreenMetrics screenMetrics{};
    GameUIGetScreenMetrics(&screenMetrics);
    g_gameUiInputFlagA = 0;
    g_gameUiInputFlagB = 0;

    GameUIInitInputState();
    GameUIRegisterEventSource(&g_gameUiEventSource);
    GameUIInitAddOnManager();
    GameUIInitSimpleTop();

    void* mgrMem = GameUIAlloc(sizeof(GameUIFrameManager), 31, kGameUISourceFile, HashGameUISourceFile(), 9236, 0);
    g_gameUiFrameManager = GameUIConstructFrameManager(mgrMem, reinterpret_cast<void*>(&GameUIRenderWorldHook));
    g_gameUiFrameManager->onFrameUpdate = &GameUIOnFrameUpdate;
    g_gameUiFrameManager->onFrameResize = &GameUIOnFrameResize;
    g_gameUiFrameManager->onScreenMetrics = &GameUIOnScreenMetrics;
    g_gameUiFrameManager->onMouseWheel = &GameUIOnMouseWheel;
    g_gameUiFrameManager->onRenderWorld = &GameUIOnRenderWorld;
    g_gameUiFrameManager->allowSecureCallbacks = 1;
    g_gameUiFrameManager->onScriptError = &GameUIOnScriptError;

    GameUIInitChatFrame();
    GameUIInitTooltips();
    g_gameUiScriptModeCounter = 3;
    GameUISetScriptMode(&g_gameUiScriptState, 1);
    GameUISetupLuaRuntime();
    GameUISetScriptProfiling(g_cvarScriptProfile->intValue != 0 ? 1 : 0);
    GameUIRegisterLuaApis(1);
    GameUIRegisterFrameScriptEvents();
    GameUIRegisterCustomScriptObjects();

    void* luaState = GameUIGetLuaState();
    for (uint32_t i = 0; i < 0x41Au; ++i) {
        GameUILuaPushInteger(luaState, i + 1);
        GameUILuaPushFormatString(luaState, "LE_GAME_%s", g_gameUiLuaEnums[i].name);
        GameUILuaInsert(luaState, -2);
        GameUILuaSetGlobalTable(luaState, -10002);
    }

    GameUIRegisterCvarListeners();
    GameUIInitSoundBindings();

    char dbStatus = 0;
    const void* mapRec = GameUILookupMapDb2(g_gameUiMapDb2, static_cast<uint32_t>(g_gameUiMapPrimaryId), 0, &dbStatus);
    if (!mapRec) {
        mapRec = GameUILookupMapDb2(g_gameUiMapDb2, static_cast<uint32_t>(g_gameUiMapFallbackId), 0, &dbStatus);
    }
    const int32_t instanceType = mapRec ? static_cast<int32_t>(GameUIGetMapInstanceType(static_cast<const uint8_t*>(mapRec) + 8)) : -1;
    if (g_gameUiCurrentInstanceType != instanceType) {
        g_gameUiCurrentInstanceType = instanceType;
    }

    GameUIInitNameplateCvars();

    static const char* const kEnemyMinionCvars[3] = {
        "nameplateShowEnemyPets",
        "nameplateShowEnemyGuardians",
        "nameplateShowEnemyTotems",
    };
    GameUIRegisterCvarAliasGroup(g_gameUiCvarAliasMap, kEnemyMinionCvars, 3, "nameplateShowEnemyMinions");

    static const char* const kFriendlyMinionCvars[3] = {
        "nameplateShowFriendlyPets",
        "nameplateShowFriendlyGuardians",
        "nameplateShowFriendlyTotems",
    };
    GameUIRegisterCvarAliasGroup(g_gameUiCvarAliasMap, kFriendlyMinionCvars, 3, "nameplateShowFriendlyMinions");

    GameUIInitKeyBindings();
    GameUIInitCameraUI();
    GameUIInitTargetingUI(g_gameUiTargetingState);

    GameUIRegisterFrameType("WorldFrame", reinterpret_cast<void*>(&GameUIOnWorldFrameFactory), 1);
    GameUIRegisterFrameType("GameTooltip", reinterpret_cast<void*>(&GameUIOnGameTooltipFactory), 0);
    GameUIRegisterFrameType("Cooldown", reinterpret_cast<void*>(&GameUIOnCooldownFactory), 0);
    GameUIRegisterFrameType("Minimap", reinterpret_cast<void*>(&GameUIOnMinimapFactory), 0);
    GameUIRegisterFrameType("DressUpModel", reinterpret_cast<void*>(&GameUIOnDressUpModelFactory), 0);
    GameUIRegisterFrameType("TabardModel", reinterpret_cast<void*>(&GameUIOnTabardModelFactory), 0);
    GameUIRegisterFrameType("CinematicModel", reinterpret_cast<void*>(&GameUIOnCinematicModelFactory), 0);
    GameUIRegisterFrameType("UnitPositionFrame", reinterpret_cast<void*>(&GameUIOnUnitPositionFrameFactory), 0);
    GameUIRegisterFrameType("Checkout", reinterpret_cast<void*>(&GameUIOnCheckoutFactory), 0);
    GameUIRegisterFrameType("FogOfWarFrame", reinterpret_cast<void*>(&GameUIOnFogOfWarFrameFactory), 0);

    GameUIEnsureDirectory("Logs", nullptr, nullptr);
    GameUILogStream logStream{};
    if (!GameUIOpenLogFile("Logs\\FrameXML.log", nullptr, &logStream.fileHandle)) {
        GameUILogError(1, "Cannot create WOWClient log file \"%s\"!", "Logs\\FrameXML.log");
    }
    GameUIInitLogWriter(&logStream);
    GameUIScanAddOns(GameUIGetAddOnDirectory());

    int32_t frameXmlFiles = 0;
    void* tocHandle = nullptr;
    if (GameUIOpenTocFile("Interface\\FrameXML\\FrameXML_Vanilla.toc", &tocHandle, 0, 3, 32)) {
        frameXmlFiles = GameUICountTocFiles(tocHandle);
        GameUICloseTocFile(tocHandle);
    }

    const int32_t addOnFiles = GameUIGetAddOnFileCount();
    GameUISetLoadProgressCallback(reinterpret_cast<void*>(&GameUIOnLoadProgress), nullptr,
                                  static_cast<uint32_t>(addOnFiles + frameXmlFiles));
    GameUIBeginFrameXmlLoad();
    GameUIPrepareDefaultFrames();
    GameUIPrepareLocalizedStrings();
    GameUILoadFrameXmlToc("Interface\\FrameXML\\FrameXML_Vanilla.toc");
    if (GameUIFileExists("Interface_Vanilla\\FrameXML\\Bindings.xml", nullptr)) {
        GameUILoadBindingsXml("Interface_Vanilla\\FrameXML\\Bindings.xml", &logStream, nullptr);
    }
    GameUIFinalizeBindings();

    void* lua = GameUIGetLuaState();
    GameUILuaPushString(lua, "UIParent");
    GameUILuaGetGlobalTable(lua, -10002);
    g_gameUiParentFrame = GameUIGetScriptObject(0, lua, GameUIGetFrameTypeId(), -1, 0, 0);
    GameUILuaPop(lua, -2);
    GameUISetParentVisible(static_cast<uint8_t*>(g_gameUiParentFrame) + 40, 1);

    lua = GameUIGetLuaState();
    GameUILuaPushString(lua, "GameTooltip");
    GameUILuaGetGlobalTable(lua, -10002);
    g_gameUiTooltipFrame = GameUIGetScriptObject(0, lua, g_gameUiTooltipTypeId, -1, 0, 0);
    GameUILuaPop(lua, -2);

    g_cvarUiScale = GameUIRegisterCvar(
        "uiScale", "The current UI scale", 8, "1.0",
        reinterpret_cast<void*>(&GameUIOnUiScaleChanged), 4, 0, nullptr, 0);
    g_cvarUseUiScale = GameUIRegisterCvar(
        "useUiScale", "Whether or not the UI scale should be used", 8, "0",
        reinterpret_cast<void*>(&GameUIOnUseUiScaleChanged), 4, 0, nullptr, 0);
    g_cvarUiScaleMultiplier = GameUIRegisterCvar(
        "uiScaleMultiplier",
        "A multiplier for the default UI scale. -1=determine based on system/monitor DPI, 0.5-2.0=multiplier to use when calculating UI scale. Only applied when useUIScale is 0.",
        8, "-1", reinterpret_cast<void*>(&GameUIOnUiScaleMultiplierChanged), 4, 0, nullptr, 0);
    g_cvarMinimumAutoUiScale = GameUIRegisterCvar(
        "minimumAutomaticUiScale",
        "When to stop automatically scaling the UI down based on higher resolution.  Only applied when useUIScale is 0.  Classic used 0.9 for this value.  Mainline uses 0.64, the same as the hard cap on scaling.",
        8, "0.9", reinterpret_cast<void*>(&GameUIOnMinAutoUiScaleChanged), 4, 0, nullptr, 0);
    g_cvarUseHighResUiTextures = GameUIRegisterCvar(
        "useHighResolutionUITextures", "Whether to use high resolution UI Textures", 1, "0",
        nullptr, 4, 0, nullptr, 0);
    GameUIRegisterCvar(
        "chatClassColorOverride",
        "Whether or not class names are colored in chat. 0 = always color by class name (where applicable), 1 = never color by class name, 2 = respect the legacy per-channel class color settings",
        1, "1", nullptr, 4, 0, nullptr, 0);
    GameUIRegisterCvar(
        "seenRegionalChatDisabled",
        "Seen the alert indicating chat has been disabled by default. (UK AADC)",
        272, "0", nullptr, 4, 0, nullptr, 0);

    GameUILoadSavedAddOns(&logStream);
    GameUISetScriptSecurityLevel(8);
    GameUIFinalizeAddOnLoad(&logStream);
    GameUIInitSocialSystems();
    GameUIInitVoiceChat();
    GameUISetLoadProgressCallback(nullptr, nullptr, 0);

    GameUIRegisterTimerCallback(6, reinterpret_cast<void*>(&GameUIOnTimerTickA));
    g_gameUiTimerBudget = 48;
    GameUIRegisterTimerCallback(0, reinterpret_cast<void*>(&GameUIOnTimerTickB));
    GameUIRegisterTimerCallback(1, reinterpret_cast<void*>(&GameUIOnTimerTickB));

    GameUIInitWorldMap();
    GameUIInitGuildUI();
    GameUIInitBattlegroundUI();
    GameUIInitCombatLog();
    GameUIOnScreenMetrics(screenMetrics.width, screenMetrics.height);

    g_gameUiReady = 1;
    g_gameUiStateFlags &= ~1u;
    if ((g_gameUiStateFlags & 0x40u) == 0) {
        g_gameUiLastTickMs = static_cast<int32_t>(GameUIGetTimeMs());
        g_gameUiFrameCounter = 0;
    }

    GameUIInitSpellBook();
    GameUIInitQuestTracker();
    GameUIRegisterDb2Callback(g_gameUiSpellDb2, reinterpret_cast<void*>(&GameUIOnDb2Updated), nullptr);

    const uint64_t* playerGuid = GameUIGetActivePlayerGuid();
    if ((playerGuid[1] >> 58) != 0) {
        GameUIRefreshPlayerPortraits();
    }

    GameUIInitMacroSystem();
    g_gameUiInitialized = 1;
    g_gameUiStateFlags &= ~0x40u;
    return GameUICloseLogStream(&logStream);
}

} // namespace wow
