#include "wow/game.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101gh_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

using UnitBaseCtorFn = void (__fastcall*)(uintptr_t unit);
using InitMoveStateFn = void (__fastcall*)(uintptr_t dst, uintptr_t p2, uintptr_t p3, uintptr_t objPtr, uintptr_t p5, uint8_t flag);
using ZeroU32CtorFn = void (__fastcall*)(uintptr_t ptr);
using InitSubObjFn = void (__fastcall*)(uintptr_t ptr);
using NormalizeGuidFn = void (__fastcall*)(Guid128* out, const Guid128* in);
using GetTimeMsFn = uint32_t (__fastcall*)(uintptr_t arg);
using SetObjTypeFn = void (__fastcall*)(uintptr_t objPtr, uint8_t typeFlag);
using PoolAllocFn = uintptr_t (__fastcall*)(uintptr_t pool, uint32_t a2, const char* tag, int32_t line, int32_t count);
using BindCallbackFn = void (__fastcall*)(uintptr_t target, uintptr_t unit, uint8_t flag);

} // namespace

// 0x1412A9C90 (2113B) - CGUnitCtor
uintptr_t __fastcall CGUnitCtor(uintptr_t unit, uintptr_t a2, uintptr_t initDesc) {
    (void)a2;
    reinterpret_cast<UnitBaseCtorFn>(0x1412A3100ULL)(unit);

    w101gh_at<uintptr_t>(unit) = 0x1427C4CF0ULL;
    w101gh_at<uintptr_t>(unit + 408) = unit + 5600;
    w101gh_at<uintptr_t>(unit + 384) = w101gh_at<uintptr_t>(0x1427C50E0ULL);
    w101gh_at<uintptr_t>(unit + 416) = w101gh_at<uintptr_t>(0x1427C50F0ULL);

    for (int i = 0; i < 211; ++i) {
        uintptr_t base = unit + 424 + 24ULL * i;
        w101gh_at<uint32_t>(base) = 0;
        w101gh_at<uintptr_t>(base + 8) = base + 8;
        w101gh_at<uintptr_t>(base + 16) = (base + 8) | 1ULL;
    }

    for (int i = 0; i < 3; ++i) {
        uintptr_t base = unit + 5488 + 24ULL * i;
        w101gh_at<uint32_t>(base) = 0;
        w101gh_at<uintptr_t>(base + 8) = base + 8;
        w101gh_at<uintptr_t>(base + 16) = (base + 8) | 1ULL;
    }

    w101gh_at<uint32_t>(unit + 5560) = 1;
    w101gh_at<uint32_t>(unit + 5564) = 3000;
    w101gh_at<uint64_t>(unit + 5568) = 1;
    w101gh_at<uint32_t>(unit + 5576) = 48;
    w101gh_at<uintptr_t>(unit + 5584) = unit + 5584;
    w101gh_at<uintptr_t>(unit + 5592) = (unit + 5584) | 1ULL;

    reinterpret_cast<InitMoveStateFn>(0x14119A930ULL)(
        unit + 5600, initDesc + 28, initDesc + 224,
        w101gh_at<uintptr_t>(unit + 16), initDesc + 224,
        w101gh_at<uint8_t>(initDesc + 1824));

    auto zeroCtor = reinterpret_cast<ZeroU32CtorFn>(0x14022E870ULL);
    w101gh_at<uint64_t>(unit + 6184) = 0;
    w101gh_at<uint64_t>(unit + 6192) = 0;
    w101gh_at<uint32_t>(unit + 6200) = 0;
    w101gh_at<int32_t>(unit + 6204) = -1;
    w101gh_at<uint64_t>(unit + 6208) = 0;
    w101gh_at<uint64_t>(unit + 6216) = 0;
    zeroCtor(unit + 6224);
    zeroCtor(unit + 6228);

    w101gh_at<uint64_t>(unit + 6232) = 0;
    w101gh_at<uint32_t>(unit + 6240) = 0;
    std::memset(reinterpret_cast<void*>(unit + 6248), 0, 24);
    w101gh_at<uint64_t>(unit + 6272) = 0;
    w101gh_at<uintptr_t>(unit + 6280) = unit + 6272;
    w101gh_at<uintptr_t>(unit + 6288) = unit + 6272;
    w101gh_at<uint8_t>(unit + 6296) = 0;
    std::memset(reinterpret_cast<void*>(unit + 6304), 0, 32);

    w101gh_at<uint32_t>(unit + 6336) = w101gh_at<uint32_t>(w101gh_at<uintptr_t>(unit + 16) + 24);
    w101gh_at<uint64_t>(unit + 6376) = 0;
    w101gh_at<uint32_t>(unit + 6384) = w101gh_at<uint32_t>(w101gh_at<uintptr_t>(unit + 392) + 408);
    w101gh_at<uint64_t>(unit + 6388) = 0;
    w101gh_at<uint64_t>(unit + 6396) = 1065353216ULL;
    w101gh_at<uint32_t>(unit + 6404) = 0;
    w101gh_at<uint64_t>(unit + 6408) = 0;
    w101gh_at<uint64_t>(unit + 6416) = 0;
    w101gh_at<uint32_t>(unit + 6424) = 0;
    w101gh_at<uint8_t>(unit + 6428) &= 0xF0u;
    w101gh_at<uint32_t>(unit + 6440) = 0;
    w101gh_at<uint32_t>(unit + 6476) = 0;

    reinterpret_cast<InitSubObjFn>(0x140B855E0ULL)(unit + 6480);

    w101gh_at<uint64_t>(unit + 6496) = 0;
    std::memset(reinterpret_cast<void*>(unit + 6512), 0, 108);
    w101gh_at<uint64_t>(unit + 6624) = 0;
    w101gh_at<uint64_t>(unit + 6632) = 0;
    zeroCtor(unit + 6640);
    w101gh_at<int32_t>(unit + 6648) = -1054867456;
    w101gh_at<uint64_t>(unit + 6652) = 2139095039ULL;
    w101gh_at<uint32_t>(unit + 6660) = 0;

    auto normGuid = reinterpret_cast<NormalizeGuidFn>(0x1410ADB20ULL);
    Guid128 zeroG = { 0, 0 };
    w101gh_at<Guid128>(unit + 6664) = zeroG;
    uint32_t gType = static_cast<uint32_t>(w101gh_at<uint64_t>(unit + 6672) >> 58);
    if (gType != 47u && gType != 0u) {
        Guid128 outG;
        normGuid(&outG, &zeroG);
        w101gh_at<Guid128>(unit + 6664) = outG;
    }

    w101gh_at<uint32_t>(unit + 6680) = 0;
    w101gh_at<uint64_t>(unit + 6688) = 0;
    w101gh_at<uint32_t>(unit + 6696) = 0;
    std::memset(reinterpret_cast<void*>(unit + 6704), 0, 88);
    w101gh_at<uint32_t>(unit + 6800) = 0;
    w101gh_at<int32_t>(unit + 6804) = -1;
    w101gh_at<uint32_t>(unit + 6808) = w101gh_at<uint32_t>(initDesc + 40);
    w101gh_at<uint32_t>(unit + 6812) = 0;
    w101gh_at<uint64_t>(unit + 6816) = 1065353216ULL;
    std::memset(reinterpret_cast<void*>(unit + 6824), 0, 84);
    w101gh_at<float>(unit + 6908) = 1.0f;
    w101gh_at<uint64_t>(unit + 6928) = 0;
    w101gh_at<uint32_t>(unit + 6936) = 0;
    zeroCtor(unit + 6940);
    w101gh_at<uint32_t>(unit + 6944) = 0;
    zeroCtor(unit + 6948);

    w101gh_at<uint8_t>(unit + 6952) &= static_cast<uint8_t>(~1u);
    w101gh_at<uint64_t>(unit + 6956) = 91ULL;
    w101gh_at<uint64_t>(unit + 6964) = w101gh_at<uint8_t>(w101gh_at<uintptr_t>(unit + 392) + 431);
    w101gh_at<uintptr_t>(unit + 6976) = unit + 6976;
    w101gh_at<uintptr_t>(unit + 6984) = (unit + 6976) | 1ULL;
    std::memset(reinterpret_cast<void*>(unit + 6992), 0, 40);
    w101gh_at<uint32_t>(unit + 7032) = 256;

    auto initAuraA = reinterpret_cast<InitSubObjFn>(0x140C653E0ULL);
    auto initAuraB = reinterpret_cast<InitSubObjFn>(0x1412BDFD0ULL);
    for (int i = 0; i < 256; ++i) {
        uintptr_t aura = unit + 7040 + 176ULL * i;
        w101gh_at<uint32_t>(aura + 32) = 0;
        w101gh_at<uint32_t>(aura + 72) = 0;
        initAuraA(aura + 80);
        std::memset(reinterpret_cast<void*>(aura + 120), 0, 16);
        w101gh_at<uint32_t>(aura + 168) = 0;
        initAuraB(aura);
    }

    w101gh_at<uint32_t>(unit + 52096) = 256;
    w101gh_at<uint32_t>(unit + 54148) = 256;
    w101gh_at<uint32_t>(unit + 56200) = 256;

    std::memset(reinterpret_cast<void*>(unit + 59408), 0, 44);
    static const uintptr_t kGuidOffs[2] = { 59456ULL, 59472ULL };
    for (uintptr_t gOff : kGuidOffs) {
        w101gh_at<Guid128>(unit + gOff) = zeroG;
        uint32_t gt = static_cast<uint32_t>(w101gh_at<uint64_t>(unit + gOff + 8) >> 58);
        if (gt != 47u && gt != 0u) {
            Guid128 outG;
            normGuid(&outG, &zeroG);
            w101gh_at<Guid128>(unit + gOff) = outG;
        }
    }

    w101gh_at<uint64_t>(unit + 59488) = 0;
    w101gh_at<uint32_t>(unit + 59496) = 0;
    w101gh_at<uint16_t>(unit + 59500) = 0;
    w101gh_at<uint32_t>(unit + 59504) = 0;
    w101gh_at<uint64_t>(unit + 59512) = 0;

    uintptr_t field192 = w101gh_at<uintptr_t>(w101gh_at<uintptr_t>(unit + 392) + 192);
    w101gh_at<uintptr_t>(unit + 59520) = field192;
    w101gh_at<uint32_t>(unit + 59584) = reinterpret_cast<GetTimeMsFn>(0x14097B680ULL)(field192);

    w101gh_at<uint64_t>(unit + 59588) = 0;
    w101gh_at<uint64_t>(unit + 59596) = 0;
    w101gh_at<uint64_t>(unit + 59608) = 0;
    w101gh_at<uint32_t>(unit + 59616) = 0;
    w101gh_at<uint32_t>(unit + 59624) = 0;
    w101gh_at<uint64_t>(unit + 59632) = 0;
    w101gh_at<uint64_t>(unit + 59640) = 0;

    uintptr_t sentinel = (unit + 59664) | 1ULL;
    w101gh_at<uintptr_t>(unit + 59648) = w101gh_at<uintptr_t>(0x1427C4CD0ULL);
    w101gh_at<int32_t>(unit + 59656) = -572662307;
    w101gh_at<uintptr_t>(unit + 59664) = unit + 59664;
    w101gh_at<uintptr_t>(unit + 59672) = sentinel;
    w101gh_at<uint32_t>(unit + 59680) = 0;
    w101gh_at<uint32_t>(unit + 59688) = 0;
    w101gh_at<uint64_t>(unit + 59696) = 0;
    w101gh_at<uint32_t>(unit + 59704) = 0;
    w101gh_at<uint32_t>(unit + 59712) = 0;
    reinterpret_cast<InitSubObjFn>(0x140270D80ULL)(unit + 59656);
    w101gh_at<uint32_t>(unit + 59656) = 16;
    w101gh_at<uintptr_t>(unit + 59664) = unit + 59664;
    w101gh_at<uintptr_t>(unit + 59672) = sentinel;

    w101gh_at<int32_t>(unit + 59720) = -1;
    w101gh_at<uint32_t>(unit + 59724) = 0x80000000u;
    w101gh_at<uint32_t>(unit + 59728) = 0;
    w101gh_at<uint64_t>(unit + 59736) = 0;
    w101gh_at<uint32_t>(unit + 59744) = 0;
    w101gh_at<uint32_t>(unit + 59752) = 0;
    w101gh_at<uint32_t>(unit + 59760) = 0;
    w101gh_at<uint64_t>(unit + 59768) = 0;
    w101gh_at<uint32_t>(unit + 59776) = 0;
    w101gh_at<uint32_t>(unit + 59784) = 0;
    w101gh_at<uint64_t>(unit + 59792) = 0;
    w101gh_at<int32_t>(unit + 59800) = -1;

    reinterpret_cast<SetObjTypeFn>(0x14037CB80ULL)(unit + 16, 3);
    reinterpret_cast<InitSubObjFn>(0x1409946F0ULL)(unit + 5560);
    auto initTimer = reinterpret_cast<InitSubObjFn>(0x14033EDF0ULL);
    initTimer(unit + 6224);
    initTimer(unit + 6228);
    reinterpret_cast<InitSubObjFn>(0x141404A60ULL)(unit);

    w101gh_at<uint64_t>(unit + 6504) = 0;
    uintptr_t cbObj = reinterpret_cast<PoolAllocFn>(0x142363620ULL)(
        0x142F90BF0ULL, 0, reinterpret_cast<const char*>(0x142C29170ULL), -2, 1);
    w101gh_at<uintptr_t>(unit + 59488) = cbObj;
    w101gh_at<uintptr_t>(cbObj) = unit;
    reinterpret_cast<BindCallbackFn>(0x1413E24D0ULL)(unit + 416, unit, 7);

    std::memset(reinterpret_cast<void*>(unit + 59276), 0, 128);
    std::memset(reinterpret_cast<void*>(unit + 6444), 0, 32);
    w101gh_at<int32_t>(unit + 6448) = -1;
    std::memset(reinterpret_cast<void*>(unit + 59556), 0, 28);
    return unit;
}

} // namespace wow
