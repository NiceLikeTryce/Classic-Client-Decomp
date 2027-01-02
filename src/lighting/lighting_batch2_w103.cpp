#include "wow/lighting.h"

#include <algorithm>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x141A97060 (468B) - MapWeather_FinishTileBake
std::uint64_t Lighting_MapWeather_FinishTileBake(std::uint64_t* req, std::uint64_t buf, std::uint64_t arg3) {
    using BakeFn = const std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using CreateObjFn = std::uint64_t(__fastcall*)(std::uint64_t*, std::uint64_t, std::uint64_t, int);
    using PushVecFn = void(__fastcall*)(std::uint64_t, std::uint64_t*);
    using ActivateFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint8_t);

    std::uint64_t owner = *req;
    std::uint8_t tmpOut[856]{};
    const std::uint8_t* baked = reinterpret_cast<BakeFn>(0x141B31160ULL)(tmpOut, buf, arg3, owner + 4388);

    std::uint8_t tileCopy[844]{};
    std::memcpy(tileCopy, baked, 844);

    int slotIdx = reinterpret_cast<const int*>(req)[2];
    std::memcpy(reinterpret_cast<std::uint8_t*>(owner + 152 + 844LL * slotIdx), tileCopy, 844);

    --(*reinterpret_cast<std::int32_t*>(owner + 4376));
    reinterpret_cast<FreeFn>(0x14020B190ULL)(
        buf,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapWeather.cpp",
        3631);

    if (*reinterpret_cast<std::int32_t*>(owner + 4376) == 0 && *reinterpret_cast<std::uint64_t*>(owner) != 0) {
        std::uint32_t count = *reinterpret_cast<std::uint32_t*>(owner + 4372);
        float maxRadius = 0.0f;
        for (std::uint32_t i = 0; i < count; ++i) {
            float v = *reinterpret_cast<const float*>(owner + 888 + 844ULL * i);
            maxRadius = (std::max)(maxRadius, v);
        }
        float scaled = maxRadius * 1.1f;
        auto* bounds = reinterpret_cast<float*>(owner + 124);
        bounds[0] = scaled;
        bounds[1] = scaled;
        bounds[2] = scaled;

        std::uint64_t handle = reinterpret_cast<CreateObjFn>(0x141AA4470ULL)(
            *reinterpret_cast<std::uint64_t**>(owner), owner + 104, 0, 0);
        reinterpret_cast<PushVecFn>(0x141AA3440ULL)(owner + 80, &handle);
        reinterpret_cast<ActivateFn>(0x141B32E80ULL)(handle, 0, 0, 1);
    }

    auto** table = reinterpret_cast<std::uint64_t**>(owner + 8);
    (*table)[slotIdx] = 0;
    return reinterpret_cast<std::uint64_t>(*table);
}

// 0x1414DBB10 (468B) - Lightning_InitFromDb2
std::uint64_t Lighting_Lightning_InitFromDb2(std::uint64_t self, std::uint64_t scene, std::uint64_t factoryCtx, std::uint64_t(__fastcall* factory)(std::uint64_t, std::uint32_t), std::uint32_t recordId) {
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, void*);
    using GetU8Fn = char(__fastcall*)(std::uint64_t);
    using GetIntIdxFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using ResizeFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using ResizeFixedFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*);
    using SelfFn = void(__fastcall*)(std::uint64_t);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using FinishFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using AttachFn = void(__fastcall*)(void*, std::uint64_t(__fastcall*)(), std::uint64_t);
    using Attach2Fn = void(__fastcall*)(void*, std::uint64_t, std::uint64_t, std::uint64_t(__fastcall*)(), std::uint64_t, const char*, int);

    *reinterpret_cast<std::uint32_t*>(self + 4) = recordId;
    std::uint32_t outFlag = recordId;
    std::uint64_t rec = reinterpret_cast<GetRecFn>(0x1408638B0ULL)(0x142D16920ULL, recordId, 0, &outFlag);

    char c0 = reinterpret_cast<GetU8Fn>(0x1414D4A30ULL)(rec);
    char c1 = reinterpret_cast<GetU8Fn>(0x1414D4840ULL)(rec);
    char c2 = reinterpret_cast<GetU8Fn>(0x1414D4650ULL)(rec);
    *reinterpret_cast<char*>(self + 3) = reinterpret_cast<GetU8Fn>(0x1414D4460ULL)(rec);
    *reinterpret_cast<char*>(self + 2) = c2;
    *reinterpret_cast<char*>(self + 1) = c1;
    *reinterpret_cast<char*>(self + 0) = c0;

    auto& flags = *reinterpret_cast<std::uint32_t*>(self + 264);
    flags &= 0xFFFFFFCFu;
    *reinterpret_cast<std::uint32_t*>(self + 292) = 0x10000u;

    if (reinterpret_cast<GetIntIdxFn>(0x1410E0D30ULL)(rec, 1) <= 0 ||
        reinterpret_cast<GetIntIdxFn>(0x1410E0D30ULL)(rec, 2) <= 0) {
        flags &= 0xFFFFF7FFu;
    } else {
        flags |= 0x800u;
    }

    reinterpret_cast<ResizeFn>(0x1414DFBC0ULL)(self + 32, 2);
    if (*reinterpret_cast<std::uint32_t*>(self + 104) != 2u) {
        reinterpret_cast<ResizeFixedFn>(0x141252CCCULL)(self + 104, 2, ".?AV?$TSFixedArray@H$07@@");
        *reinterpret_cast<std::uint32_t*>(self + 104) = 2u;
    }
    **reinterpret_cast<std::uint32_t**>(self + 112) = 0;
    reinterpret_cast<ResizeFn>(0x1414DF760ULL)(self + 128, 1);
    flags |= 0x100u;
    reinterpret_cast<SelfFn>(0x1414DF2E0ULL)(self);

    std::uint32_t modelId = reinterpret_cast<GetU32Fn>(0x1414D53E0ULL)(rec);
    if (factory && modelId) {
        std::uint64_t obj = factory(factoryCtx, modelId);
        *reinterpret_cast<std::uint64_t*>(self + 328) = obj;
        if (obj && scene) {
            auto** vt = *reinterpret_cast<void***>(obj);
            reinterpret_cast<AttachFn>(vt[0])(reinterpret_cast<void*>(obj), reinterpret_cast<std::uint64_t(__fastcall*)()>(0x1414DB8D0ULL), self);
            reinterpret_cast<Attach2Fn>(vt[3])(
                reinterpret_cast<void*>(obj),
                scene,
                14,
                reinterpret_cast<std::uint64_t(__fastcall*)()>(0x1414E1250ULL),
                self,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\Lightning.cpp",
                245);
        }
        return reinterpret_cast<FinishFn>(0x1414E0EF0ULL)(self);
    }
    return modelId;
}

} // namespace wow
