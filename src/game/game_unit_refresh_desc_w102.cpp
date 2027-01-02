#include "wow/game.h"

#include <cstdint>
#include <cstring>

extern "C" {
int32_t __fastcall fn_1412CBBD0(void* unit);
void __fastcall fn_14138F890(void* unit, int32_t val, const void* pos, const void* guid, const void* transport, uint8_t flag, uint64_t guidLo);
void* __fastcall fn_1409B3130(void* guid);
void __fastcall fn_14129E410(void* model, void* info);
uint8_t* __fastcall fn_14070A280(uint32_t displayId);
uint32_t __fastcall fn_141264750(void* dispInfo);
uint32_t __fastcall fn_141264940(void* dispInfo);
void __fastcall fn_1412A3B50(void* unit, uint32_t a, uint32_t b);
void* __fastcall fn_141296140(void* model);
void __fastcall fn_1412F2B30(void* unit, void* visual);
void __fastcall fn_1405F64F0(void* customArr);
void __fastcall fn_1405D1BD0(void* visual, uint32_t dispId, void* dispInfo, void* customArr);
uint32_t __fastcall fn_140248DF0(void* recField);
void __fastcall fn_141A57C20(void* visual, bool flag);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void __fastcall fn_1413F1C40(void* model, void* visual, uint64_t zero);
void __fastcall fn_14142C5D0(void* unit);
void __fastcall fn_1412EB210(void* unit, const void* desc);
void __fastcall fn_1412A5FE0(void* unit, const void* desc);
void __fastcall fn_14140B840(void* unit, uint64_t zero);
uint32_t* __fastcall fn_1405E0BA0(uint32_t* out, uint32_t idx);
void __fastcall fn_1413F8980(void* model, uint32_t val, uint32_t key);
void __fastcall fn_1413F1DA0(void* model, uint32_t scaleField);
uint32_t __fastcall fn_1411EBF10(void* sub);
void __fastcall fn_1413F1730(void* model, uint32_t id, uint64_t mountGuid);
void __fastcall fn_1412F5670(void* unit);
void __fastcall fn_141294490(void* sub);
void* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, int* outFound);
void __fastcall fn_1414008A0(void* unit);
uint16_t __fastcall fn_14128BD80(void* dispInfo);
void __fastcall fn_1412976C0(void* model, uint64_t zero, uint32_t soundId);
void __fastcall fn_1412F7180(void* unit);
void __fastcall fn_1413F6C70(void* model, uint8_t isDead);
void __fastcall fn_1412C69D0(void* unit, uint64_t one);
void __fastcall fn_1412C5AB0(void* unit, uint8_t one);
void __fastcall fn_1412F8410(void* unit, uint64_t rdx);
void __fastcall fn_1412F7F20(void* unit);
uint32_t __fastcall fn_14097B680(void* unused);
void __fastcall fn_1411B7A40(void* move);
void __fastcall fn_1413BF920(void* unit);
void __fastcall fn_1412C8230(void* unit, uint8_t val);
void __fastcall fn_1411A8DF0(void* move);
void* __fastcall fn_1412696F0(void* unused1, void* unused2);
int32_t __fastcall fn_1416DA2A0();
int32_t __fastcall fn_1412F3150(void* ctx, void* unit);
void __fastcall fn_1416D4170(void* guid, const void* otherGuid);
void __fastcall fn_1413C4810();
void __fastcall fn_1413F7630(void* model, uint64_t zero, uint32_t val);
void __fastcall fn_141404D70(void* unit, uint16_t val);
void __fastcall fn_14131A9A0();
void __fastcall fn_1425252D0();

extern void* g_chrRacesDb2;
extern const uint32_t g_objTypeFlags[];
extern uint8_t g_unitSpecialFlag;
extern uint64_t g_unitSpecialGuid[2];
extern uint64_t g_unitWorldGuid[2];
}

// 0x1412E7470 (1842B) - GameUnitRefreshFromDescriptor
void* __fastcall GameUnitRefreshFromDescriptor(uint8_t* unit, const uint8_t* desc) {
    uint8_t* model = *reinterpret_cast<uint8_t**>(unit + 8);
    uint16_t defaultAnim = 0;

    uint64_t transport[2] = {};
    if (desc[104]) {
        std::memcpy(transport, desc + 48, 16);
    }

    const uint8_t* posSrc = (transport[1] >> 58) ? (desc + 64) : (desc + 28);
    float pos[3];
    std::memcpy(pos, posSrc, 12);

    uint64_t extraGuid[2] = {};
    uint8_t extraFlag = 0;
    if (desc[1816]) {
        if (desc[1808]) {
            std::memcpy(extraGuid, desc + 1792, 16);
        }
        extraFlag = desc[1784];
    }

    *reinterpret_cast<uint32_t*>(unit + 6504) &= ~0x1000000u;
    int32_t v = fn_1412CBBD0(unit);
    fn_14138F890(unit, v, pos, extraGuid, transport, extraFlag, extraGuid[0]);

    if ((*reinterpret_cast<const uint32_t*>(unit + 332) & 0x10000u) == 0) {
        fn_14129E410(*reinterpret_cast<void**>(unit + 8), fn_1409B3130(*reinterpret_cast<void**>(unit + 16)));
    }

    void** vtbl = *reinterpret_cast<void***>(unit);
    uint8_t* curModel = *reinterpret_cast<uint8_t**>(unit + 8);
    using ModelQueryFn = uint64_t (__fastcall*)(void*);
    if (!curModel || !reinterpret_cast<ModelQueryFn>((*reinterpret_cast<void***>(curModel))[8])(curModel)) {
        uint32_t dispId = *reinterpret_cast<const uint32_t*>(unit + 6240);
        uint8_t* dispInfo = fn_14070A280(dispId);
        uint32_t a = 0;
        uint32_t b = 0;
        if (dispInfo) {
            a = fn_141264750(dispInfo);
            b = fn_141264940(dispInfo);
        }
        fn_1412A3B50(unit, a, b);

        void* vis = curModel ? fn_141296140(curModel) : nullptr;
        fn_1412F2B30(unit, vis);

        if (dispInfo) {
            struct CustomChoices {
                uint8_t pad[40];
                void* ptr;
                uint64_t pad2;
                int64_t cap;
            } choices = {};
            fn_1405F64F0(&choices);
            using GetCustomFn = uint8_t (__fastcall*)(void*, void*, uint64_t);
            uint8_t ok = reinterpret_cast<GetCustomFn>(vtbl[117])(unit, &choices, 0);
            void* vis2 = *reinterpret_cast<void**>(unit + 8) ? fn_141296140(*reinterpret_cast<void**>(unit + 8)) : nullptr;
            fn_1405D1BD0(vis2, dispId, dispInfo, ok ? &choices : nullptr);

            uint8_t* extraInfo = *reinterpret_cast<uint8_t**>(unit + 6256);
            if (extraInfo) {
                bool flag = (fn_140248DF0(extraInfo + 24) & 0x200u) != 0;
                void* vis3 = *reinterpret_cast<void**>(unit + 8) ? fn_141296140(*reinterpret_cast<void**>(unit + 8)) : nullptr;
                fn_141A57C20(vis3, flag);
            }
            if (choices.cap >= 0) {
                fn_14020BD90(choices.ptr, ".?AUChrCustomizationOptionChoice@@", 0xFFFFFFFAULL);
            }
        }

        void* vis4 = *reinterpret_cast<void**>(unit + 8) ? fn_141296140(*reinterpret_cast<void**>(unit + 8)) : nullptr;
        fn_1413F1C40(model, vis4, 0);
    }

    uint8_t* unitData = *reinterpret_cast<uint8_t**>(unit + 392);
    if (*reinterpret_cast<const int64_t*>(unitData + 192) <= 0) {
        fn_14142C5D0(unit);
    } else if ((*reinterpret_cast<const uint32_t*>(unit + 6508) & 0x800u) != 0) {
        using VoidFn = void (__fastcall*)(void*);
        reinterpret_cast<VoidFn>(vtbl[53])(unit);
    }

    fn_1412EB210(unit, desc);
    fn_1412A5FE0(unit, desc);
    fn_14140B840(unit, 0);
    using OptFn = void (__fastcall*)(void*, uint64_t);
    reinterpret_cast<OptFn>(vtbl[74])(unit, 0);

    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t key = 0;
        fn_1405E0BA0(&key, i);
        using GetSlotFn = uint32_t (__fastcall*)(void*, uint32_t, uint64_t);
        uint32_t val = reinterpret_cast<GetSlotFn>(vtbl[114])(unit, i, 0);
        fn_1413F8980(*reinterpret_cast<void**>(unit + 8), val, key);
    }

    unitData = *reinterpret_cast<uint8_t**>(unit + 392);
    fn_1413F1DA0(model, *reinterpret_cast<const uint32_t*>(unitData + 168));
    uint32_t mountDisp = fn_1411EBF10(unit + 96);
    if (mountDisp) {
        fn_1413F1730(*reinterpret_cast<void**>(unit + 8), mountDisp,
                     *reinterpret_cast<const uint64_t*>(*reinterpret_cast<uint8_t**>(unit + 400) + 88));
    } else {
        *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint8_t**>(unit + 8) + 616) = 0;
    }

    fn_1412F5670(unit);
    using BoolFn = uint32_t (__fastcall*)(void*);
    if (!reinterpret_cast<BoolFn>(vtbl[99])(unit)) {
        fn_141294490(model + 64);
    }

    int found = 0;
    uint8_t* raceRec = reinterpret_cast<uint8_t*>(
        WowClientDB2_GetRecord(&g_chrRacesDb2, unitData[180], nullptr, &found));
    *reinterpret_cast<int32_t*>(unit + 59504) = raceRec ? static_cast<int8_t>(raceRec[204]) : 0;
    fn_1414008A0(unit);

    uint8_t argBuf[24] = {1, 1, 1};
    void** subVtbl = *reinterpret_cast<void***>(unit + 416);
    using SubFn = void (__fastcall*)(void*, void*);
    reinterpret_cast<SubFn>(subVtbl[53])(unit + 104, argBuf);

    uint32_t soundDisp = *reinterpret_cast<const uint32_t*>(unit + 6384);
    if (!soundDisp || soundDisp == 73200) {
        unitData = *reinterpret_cast<uint8_t**>(unit + 392);
        soundDisp = *reinterpret_cast<const uint32_t*>(unitData + 400);
        uint32_t altDisp = *reinterpret_cast<const uint32_t*>(unitData + 392);
        if (soundDisp == altDisp) {
            uint32_t raceId = *reinterpret_cast<const uint32_t*>(unit + 59504);
            if (raceId && (unit[59320] & 0x40u) == 0) {
                uint8_t* r2 = reinterpret_cast<uint8_t*>(
                    WowClientDB2_GetRecord(&g_chrRacesDb2, raceId, nullptr, &found));
                uint8_t sex = ((g_objTypeFlags[unit[32]] & 0x10u) != 0)
                    ? (*reinterpret_cast<uint8_t**>(unit + 59808))[70]
                    : unitData[183];
                soundDisp = *reinterpret_cast<const uint32_t*>(r2 + (sex ? 68 : 64));
            }
        } else {
            soundDisp = altDisp;
        }
    }
    uint8_t* sndInfo = fn_14070A280(soundDisp);
    fn_1412976C0(model, 0, sndInfo ? fn_14128BD80(sndInfo) : 0);

    fn_1412F7180(unit);
    unitData = *reinterpret_cast<uint8_t**>(unit + 392);
    fn_1413F6C70(model, *reinterpret_cast<const int64_t*>(unitData + 192) <= 0 ? 1 : 0);
    fn_1412C69D0(unit, 1);
    if ((unit[6507] & 1u) == 0) {
        using VoidFn = void (__fastcall*)(void*);
        reinterpret_cast<VoidFn>(vtbl[53])(unit);
    }
    if (*reinterpret_cast<const int32_t*>(unitData + 408) > 0) {
        fn_1412C5AB0(unit, 1);
    }
    fn_1412F8410(unit, 0);
    fn_1412F7F20(unit);
    *reinterpret_cast<uint32_t*>(model + 864) = 0;

    if (*reinterpret_cast<const int64_t*>(unitData + 192) <= 0 && !*reinterpret_cast<const uint32_t*>(unit + 6900)) {
        *reinterpret_cast<uint32_t*>(unit + 6900) = fn_14097B680(nullptr);
        reinterpret_cast<OptFn>(vtbl[74])(unit, 0);
    }

    fn_1411B7A40(unit + 1400);
    if (!*reinterpret_cast<const void**>(unit + 59416)) {
        fn_1413BF920(unit);
    }
    const uint64_t* myGuid = *reinterpret_cast<const uint64_t* const*>(unit + 16);
    if (myGuid[0] == g_unitSpecialGuid[0] && myGuid[1] == g_unitSpecialGuid[1]) {
        fn_1412C8230(unit, g_unitSpecialFlag);
        g_unitSpecialGuid[0] = 0;
        g_unitSpecialGuid[1] = 0;
    }
    fn_1411A8DF0(unit + 1400);

    void* ctx = fn_1412696F0(nullptr, nullptr);
    unitData = *reinterpret_cast<uint8_t**>(unit + 392);
    if (fn_1416DA2A0() && *reinterpret_cast<const uint32_t*>(unitData + 432) && ctx && fn_1412F3150(ctx, unit) <= 1) {
        size_t off = (*reinterpret_cast<const uint64_t*>(unitData + 56) >> 58) ? 48 : 80;
        fn_1416D4170(*reinterpret_cast<void**>(unit + 16), unitData + off);
    }
    if (*reinterpret_cast<const void**>(unit + 59408)) {
        fn_1413C4810();
    }
    fn_1413F7630(*reinterpret_cast<void**>(unit + 8), 0, *reinterpret_cast<const uint32_t*>(unitData + 784));

    uint32_t val = *reinterpret_cast<const uint32_t*>(unitData + 792);
    if (!val && *reinterpret_cast<const uint32_t*>(unitData + 788) != 1672) {
        val = 5104;
    }
    fn_141404D70(unit, static_cast<uint16_t>(val));

    uint8_t* m2 = *reinterpret_cast<uint8_t**>(unit + 8);
    if (*reinterpret_cast<const void**>(m2 + 440)) {
        fn_14131A9A0();
        m2 = *reinterpret_cast<uint8_t**>(unit + 8);
    }
    if (*reinterpret_cast<const void**>(m2 + 472)) {
        fn_14131A9A0();
    }
    unitData = *reinterpret_cast<uint8_t**>(unit + 392);
    if (*reinterpret_cast<const uint32_t*>(unitData + 432) && (g_unitWorldGuid[1] >> 58) != 0) {
        fn_1425252D0();
    }
    return unitData;
}
