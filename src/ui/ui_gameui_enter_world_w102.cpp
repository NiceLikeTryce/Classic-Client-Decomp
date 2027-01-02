#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void __fastcall fn_1415F44F0();
uint8_t* __fastcall fn_1412696F0(void* a, void* b);
void __fastcall fn_141A58190(void* obj);
void __fastcall fn_1405E7170(void* obj, uint64_t one, uint64_t zero);
void __fastcall fn_1415EECD0(void* guid);
uint8_t __fastcall fn_14020B5A0(void* obj);
void* __fastcall fn_141269370();
void* __fastcall fn_141485300(void* guid, uint32_t mask, const char* file, uint64_t line);
void __fastcall fn_141BA7600(void* mgr, void* unit, uint64_t zero);
void __fastcall fn_14026F170(void* lock);
uint8_t* __fastcall fn_141BA16D0();
void __fastcall fn_1412D89A0(void* player, uint64_t evt, void* cb, uint64_t zero);
void __fastcall fn_1415F4580();
void __fastcall fn_140960C60();
void __fastcall fn_1416E1BB0();
void __fastcall fn_141850D50();
void __fastcall fn_14160C4C0();
void __fastcall fn_141765420();
void __fastcall fn_14164EFD0();
void __fastcall fn_1417ACEA0();
void __fastcall fn_141804630();
void __fastcall fn_141869500();
void __fastcall fn_1417B92C0();
void __fastcall fn_1417D7200();
void __fastcall fn_14182D520();
void __fastcall fn_1417A8750();
void __fastcall fn_1418199D0();
void __fastcall fn_141882930();
void __fastcall fn_14181EBD0();
void __fastcall fn_141809DE0();
void __fastcall fn_1416F3A50();
void __fastcall fn_1417A2C20();
void __fastcall fn_1417CD700();
void __fastcall fn_1418748F0();
void __fastcall fn_14187DFF0();
void __fastcall fn_141861420();
void __fastcall fn_14187EF60();
void __fastcall fn_1416BDDE0();
void __fastcall fn_1416D5FB0();
void __fastcall fn_1418776F0();
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void __fastcall fn_141898750();
void __fastcall fn_1417D4C60();
void __fastcall fn_14177C0C0();
void __fastcall fn_1417979F0();
void __fastcall fn_141883530();
void __fastcall fn_141847260();
void __fastcall fn_141912C50();
void __fastcall fn_1418FF330();
void __fastcall fn_1417738D0();
void __fastcall fn_1413C2920();
void __fastcall fn_141777E40();
void __fastcall fn_14183A780();
void __fastcall fn_141811170();
void __fastcall fn_141813C80();
void __fastcall fn_1416C5FF0(uint8_t reload);
void __fastcall fn_1416FA430();
void __fastcall fn_141670EA0(uint8_t reload);
void __fastcall fn_1417DCDF0();
void __fastcall fn_141825460();
void __fastcall fn_14169B430(uint8_t reload);
void __fastcall fn_141879360();
void __fastcall fn_1418A3CB0();
void __fastcall fn_14177DCF0();
void __fastcall fn_141862D80();
void __fastcall fn_141A12500();
void __fastcall fn_1418BE970();
void __fastcall fn_141754E80();
void __fastcall fn_140280580();
void __fastcall fn_1417477C0();
void __fastcall fn_141747B70();
void __fastcall fn_14187A710();
void __fastcall fn_141831A40();
void __fastcall fn_1417ECA10();
void __fastcall fn_141682830();
void __fastcall fn_1417E6C10();
void __fastcall fn_141862380();
void __fastcall fn_141828CC0();
void __fastcall fn_141864F10();
void __fastcall fn_1415F4640();
void __fastcall fn_141041C10();
void __fastcall fn_141041BF0(uint8_t flag, uint8_t reload);
uint64_t* __fastcall fn_1409C6250(void* src);
void __fastcall fn_140A9C290(void* pkt);
void __fastcall fn_1402BD910(void* pkt);
void __fastcall fn_1415E98E0(void* guid);
void __fastcall fn_141042290();
void __fastcall fn_1415F0760(void* dst, int32_t a, const void* b, int32_t c, const void* d, uint64_t zero);
int32_t __fastcall fn_1416DA2A0();
void* __fastcall fn_141484B10(const void* guid);
uint32_t __fastcall fn_141484AB0();
int32_t __fastcall fn_1415DCFF0(uint32_t id);
void __fastcall fn_140A59E20(void* pkt);
void __fastcall fn_1402250A0(void* outGuid, const void* zero);
void __fastcall fn_14167ABA0(uint64_t evt);
void __fastcall fn_141A52C10(void* cb, uint64_t zero);
void __fastcall fn_1415DA9A0();
void __fastcall fn_1415E83C0();
void __fastcall fn_1415F5EF0(void* a, void* b, uint64_t zero);
void __fastcall fn_1415D62D0();
uint8_t* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, uint8_t* outFound);
uint8_t __fastcall fn_1407006F0(void* field);
void __fastcall fn_14109C080();

extern uint8_t g_gameUiFlags;
extern uint8_t g_gameUiDirty;
extern void* g_uiSoundMgr;
extern uint8_t g_uiWorldLock[];
extern uint8_t g_uiSlotTimers[];
extern uint64_t g_uiSavedGuid[2];
extern uint32_t g_uiSavedCounter;
extern void* g_talentTabsPtr;
extern uint32_t g_talentTabsCap;
extern uint32_t g_talentTabsCnt;
extern void* g_talentFlagsPtr;
extern uint32_t g_talentFlagsCap;
extern uint32_t g_talentFlagsCnt;
extern uint8_t g_uiDefaultGuidSrc[];
extern uint8_t* g_uiVoiceObj;
extern uint64_t g_uiTargetGuid[2];
extern uint64_t g_uiFocusGuid[2];
extern uint32_t g_uiTargetState;
extern uint32_t g_uiTargetId;
extern uint64_t g_uiTargetExtra;
extern uint32_t g_uiTargetFlags;
extern uint32_t g_uiPartyMasks[4];
extern void* g_mapDb2;
}

// 0x1415DA2A0 (1785B) - GameUiEnterWorldInit
void __fastcall GameUiEnterWorldInit() {
    if ((g_gameUiFlags & 4u) != 0) {
        return;
    }
    g_gameUiFlags |= 4u;
    fn_1415F44F0();

    uint8_t* player = fn_1412696F0(nullptr, nullptr);
    uint8_t* model = *reinterpret_cast<uint8_t**>(player + 8);
    using GetObjFn = void* (__fastcall*)(void*);
    void* obj = reinterpret_cast<GetObjFn>((*reinterpret_cast<void***>(model))[3])(model);
    if (obj) {
        fn_141A58190(obj);
    }
    void* sub = *reinterpret_cast<void**>(model + 520);
    if (sub) {
        fn_1405E7170(sub, 1, 0);
    }

    uint8_t* pdata = *reinterpret_cast<uint8_t**>(player + 73400);
    if ((*reinterpret_cast<const uint64_t*>(pdata + 2072) >> 58) != 0 && (player[72860] & 1u) != 0) {
        fn_1415EECD0(pdata + 2064);
    } else if ((g_gameUiFlags & 4u) != 0) {
        uint32_t mask = static_cast<uint32_t>(static_cast<int8_t>(fn_14020B5A0(pdata)));
        void* unit = fn_141485300(fn_141269370(), mask, "Classic\\Source\\Ui\\GameUI.cpp", 8261);
        fn_141BA7600(g_uiSoundMgr, unit, 0);
    }

    fn_14026F170(g_uiWorldLock);
    uint8_t* veh = fn_141BA16D0();
    if (veh) {
        const uint64_t* pg = *reinterpret_cast<const uint64_t* const*>(player + 16);
        if (pg[0] == *reinterpret_cast<const uint64_t*>(veh + 152) &&
            pg[1] == *reinterpret_cast<const uint64_t*>(veh + 160)) {
            fn_1412D89A0(player, 482, reinterpret_cast<void*>(&fn_1415F4580), 0);
        }
    }
    fn_140960C60();

    if ((g_gameUiFlags & 0x40u) == 0) {
        for (int i = 0; i < 5; ++i) {
            uint8_t* s = g_uiSlotTimers + 56ULL * i;
            std::memset(s - 16, 0, 16);
            std::memset(s, 0, 20);
            *reinterpret_cast<float*>(s + 20) = 1.0f;
            s[24] = 0;
        }
    }
    g_uiSavedGuid[0] = 0;
    g_uiSavedGuid[1] = 0;
    if (!g_gameUiDirty) {
        g_gameUiDirty = 1;
    }
    g_uiSavedCounter = 0;

    fn_1416E1BB0(); fn_141850D50(); fn_14160C4C0(); fn_141765420(); fn_14164EFD0();
    fn_1417ACEA0(); fn_141804630(); fn_141869500(); fn_1417B92C0(); fn_1417D7200();
    fn_14182D520(); fn_1417A8750(); fn_1418199D0(); fn_141882930(); fn_14181EBD0();
    fn_141809DE0(); fn_1416F3A50(); fn_1417A2C20(); fn_1417CD700(); fn_1418748F0();
    fn_14187DFF0(); fn_141861420(); fn_14187EF60(); fn_1416BDDE0(); fn_1416D5FB0();
    fn_1418776F0();

    if (g_talentTabsPtr) {
        fn_14020BD90(g_talentTabsPtr, ".?AV?$TSFixedArray@PEAUTalentTabInfo@@$07@@", 0xFFFFFFFEULL);
    }
    g_talentTabsCnt = 0; g_talentTabsCap = 0; g_talentTabsPtr = nullptr;
    if (g_talentFlagsPtr) {
        fn_14020BD90(g_talentFlagsPtr, ".?AV?$TSFixedArray@E$07@@", 0xFFFFFFFEULL);
    }
    g_talentFlagsCnt = 0; g_talentFlagsCap = 0; g_talentFlagsPtr = nullptr;

    fn_141898750(); fn_1417D4C60(); fn_14177C0C0(); fn_1417979F0(); fn_141883530();
    fn_141847260(); fn_141912C50(); fn_1418FF330(); fn_1417738D0(); fn_1413C2920();
    fn_141777E40(); fn_14183A780(); fn_141811170(); fn_141813C80();
    uint8_t isReload = (g_gameUiFlags & 0x40u) ? 1 : 0;
    fn_1416C5FF0(isReload);
    fn_1416FA430();
    fn_141670EA0(isReload);
    fn_1417DCDF0(); fn_141825460();
    fn_14169B430(isReload);
    fn_141879360(); fn_1418A3CB0(); fn_14177DCF0(); fn_141862D80(); fn_141A12500();
    fn_1418BE970(); fn_141754E80(); fn_140280580(); fn_1417477C0(); fn_141747B70();
    fn_14187A710(); fn_141831A40(); fn_1417ECA10(); fn_141682830(); fn_1417E6C10();
    fn_141862380(); fn_141828CC0(); fn_141864F10(); fn_1415F4640();

    uint8_t clearFlag = 0;
    if ((g_gameUiFlags & 2u) != 0) {
        clearFlag = ((g_gameUiFlags & 0x40u) == 0) ? 1 : 0;
        g_gameUiFlags &= ~2u;
        fn_141041C10();
    }
    fn_141041BF0(clearFlag, (g_gameUiFlags & 0x40u) ? 1 : 0);

    const uint64_t* dg = fn_1409C6250(g_uiDefaultGuidSrc);
    if ((dg[1] >> 58) != 0) {
        uint64_t pkt[6] = {};
        fn_140A9C290(pkt);
        pkt[4] = dg[0];
        pkt[5] = dg[1];
        fn_1402BD910(pkt);
    }

    uint64_t zeroGuid[2] = {};
    fn_1415E98E0(zeroGuid);
    uint8_t* unitData = *reinterpret_cast<uint8_t**>(player + 392);
    if ((*reinterpret_cast<const uint32_t*>(unitData + 356) & 0x80000u) != 0) {
        fn_141042290();
        g_uiVoiceObj[3768] = 0;
        fn_1415F44F0();
        fn_1415F4640();
    }

    std::memcpy(g_uiTargetGuid, fn_141269370(), 16);
    uint64_t emptyA[2] = {}, emptyB[2] = {};
    fn_1415F0760(&g_uiTargetState, -1, emptyA, -1, emptyB, 0);

    uint8_t* p2 = fn_1412696F0(nullptr, nullptr);
    if (p2 && (*reinterpret_cast<const uint32_t*>(*reinterpret_cast<uint8_t**>(p2 + 59808) + 48) & 0x10u) != 0 && !fn_1416DA2A0()) {
        uint8_t* target = static_cast<uint8_t*>(fn_141484B10(g_uiTargetGuid));
        if (target) {
            std::memcpy(g_uiFocusGuid, *reinterpret_cast<const void* const*>(target + 16), 16);
            uint32_t mapId = fn_141484AB0();
            int32_t zone = fn_1415DCFF0(mapId);
            void** vtbl = *reinterpret_cast<void***>(target);
            using GetObjGuidFn = const void* (__fastcall*)(void*);
            using GetPosFn = const void* (__fastcall*)(void*, void*);
            uint64_t posBuf[2] = {};
            fn_1415F0760(&g_uiTargetState, zone, reinterpret_cast<GetPosFn>(vtbl[57])(target, posBuf),
                         static_cast<int32_t>(mapId), reinterpret_cast<GetObjGuidFn>(vtbl[66])(target), 0);
        } else {
            uint64_t pkt[6] = {};
            fn_140A59E20(pkt);
            uint64_t g[2] = {g_uiTargetGuid[0], g_uiTargetGuid[1]};
            if (((g[1] >> 58) & 0xFDu) != 0) {
                uint64_t z[2] = {};
                fn_1402250A0(g, z);
            }
            pkt[4] = g[0];
            pkt[5] = g[1];
            fn_1402BD910(pkt);
        }
    }

    g_uiTargetId = 0xFFFFFFFFu;
    g_uiTargetExtra = 0;
    g_uiTargetFlags = 0;
    fn_14167ABA0(41);
    fn_14167ABA0(0);
    fn_141A52C10(reinterpret_cast<void*>(&fn_1415DA9A0), 0);

    if ((g_gameUiFlags & 8u) != 0) {
        bool allZero = true;
        for (int i = 0; i < 4; ++i) {
            if (g_uiPartyMasks[i] != 0) {
                allZero = false;
                break;
            }
        }
        if (allZero) {
            fn_1415F5EF0(reinterpret_cast<void*>(&fn_1415E83C0), reinterpret_cast<void*>(&fn_1415D62D0), 0);
        }
    }

    uint8_t found = 0;
    uint8_t* mrec = WowClientDB2_GetRecord(&g_mapDb2, fn_141484AB0(), nullptr, &found);
    if (mrec) {
        uint8_t kind = fn_1407006F0(mrec + 24);
        if (kind == 3 || kind == 4) {
            fn_14109C080();
        }
    }
}
