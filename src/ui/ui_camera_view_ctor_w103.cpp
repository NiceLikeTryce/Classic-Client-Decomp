// 0x141956E10 (1374B) - CameraView_Ctor
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnCameraBaseCtor = void (*)(void* self, float fov);
using FnGetServerTimeMs = uint32_t (*)();
using FnCVarGetFloat = float (*)(void* cvar);
using FnSubObjInit = void (*)(void* sub);
using FnGetCameraTarget = void* (*)();
using FnSetCameraTarget = void (*)(void* mgr, uint8_t flag);
using FnCameraSetPitch = void (*)(void* self, float pitch, bool flag);
using FnRegisterCVar = void (*)(const char* name, void* cb, uint32_t flags, uint32_t a, uint32_t b);
using FnCameraPostInit = void (*)(void* self);

} // namespace

void* CameraView_Ctor(uint8_t* self) {
    reinterpret_cast<FnCameraBaseCtor>(0x141956220)(self, 1.5707964f);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x0_uint64_t = 0x142821238;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x48_uint64_t = 0;

    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x54_uint32_t = reinterpret_cast<FnGetServerTimeMs>(0x14097B680)();
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x58_uint64_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x60_uint32_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x64_uint64_t = 0x3F800000;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x6C_uint64_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x74_uint64_t = 0x3F800000;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x7C_uint64_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x84_uint64_t = 0x3F800000;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x8C_uint64_t = 0;
    std::memset(self + 0x98, 0, 0x34);

    void* modeCVar = *reinterpret_cast<void**>(0x1431F9D90);
    int32_t mode = *reinterpret_cast<const int32_t*>(static_cast<uint8_t*>(modeCVar) + 0x5C);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0xCC_int32_t = mode;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x13C_uint32_t = 0;

    const auto cvarGetFloat = reinterpret_cast<FnCVarGetFloat>(0x14020D730);
    void* distCVar = *reinterpret_cast<void**>(0x142BBF778 + static_cast<int64_t>(mode) * 24);
    constexpr float kDegToRad = 0.017453292f;
    float pitchRad = cvarGetFloat(distCVar) * kDegToRad;

    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x140_float = pitchRad;
    std::memset(self + 0x144, 0, 0x28);
    reinterpret_cast<FnSubObjInit>(0x141A34150)(self + 0x16C);

    std::memset(self + 0x190, 0, 0x18);
    self[0x1AC] = 0xFF;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x1B0_uint32_t = 0;
    std::memset(self + 0x214, 0, 0x18);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x22C_uint32_t = 0xFFFFFFFFu;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x230_uint64_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x238_uint32_t = 0;

    void* yawCVar = *reinterpret_cast<void**>(0x142BBF770 + static_cast<int64_t>(mode) * 24);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x23C_float = cvarGetFloat(yawCVar);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x294_float = pitchRad;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x2F0_uint64_t = 0;
    std::memset(self + 0x248, 0, 0x28);
    std::memset(self + 0x288, 0, 0x0C);
    std::memset(self + 0x298, 0, 0x58);

    std::memset(self + 0x36C, 0, 0x10);
    std::memset(self + 0x3A8, 0, 0x1C);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x2F8_uint64_t = 1;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x300_uint32_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x304_uint64_t = 0x3F800000;
    std::memset(self + 0x30C, 0, 0x34);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x340_uint64_t = 2;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x348_uint64_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x350_uint32_t = 0;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x390_uint32_t = 0;

    std::memset(self + 0xD0, 0, 0x6C);
    std::memset(self + 0x1B4, 0, 0x48);

    auto** presetCVars = reinterpret_cast<void**>(0x1431F91A0);
    float* presets = reinterpret_cast<float*>(self + 0xD0);
    for (int row = 0; row < 9; ++row) {
        for (int col = 0; col < 3; ++col) {
            int idx = row * 3 + col;
            uint8_t* cv = static_cast<uint8_t*>(presetCVars[idx * 2]);
            float v = reinterpret_cast<const UiCameraViewCtor_CvLayout*>(cv)->off_0x58_float;
            if (col == 0) {
                if (v < 0.0f) {
                    v = 0.0f;
                } else if (v > 50.0f) {
                    v = 50.0f;
                }
            } else {
                v *= kDegToRad;
            }
            presets[idx] = v;
        }
    }

    uint32_t maskedFlags = reinterpret_cast<const UiCameraViewCtor_SelfLayout*>(self)->off_0xA8_uint32_t & 0x10u;
    if (maskedFlags != 0 && (reinterpret_cast<const UiCameraViewCtor_SelfLayout*>(self)->off_0xA0_uint64_t >> 0x3A) != 0) {
        if (reinterpret_cast<FnGetCameraTarget>(0x141484AA0)() != nullptr) {
            reinterpret_cast<FnSetCameraTarget>(0x141BA7740)(*reinterpret_cast<void**>(0x1432545F8), 0xFF);
        }
    }
    reinterpret_cast<FnCameraSetPitch>(0x1419651F0)(self, 0.0f, maskedFlags == 0);

    std::memcpy(self + 0x3B0, self + 0x214, 12);
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x3BC_uint32_t = reinterpret_cast<const UiCameraViewCtor_SelfLayout*>(self)->off_0x240_uint32_t;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x3C0_uint32_t = 0;
    std::memset(self + 0x98, 0, 16);
    std::memset(self + 0xB0, 0, 16);

    void* mgr = *reinterpret_cast<void**>(0x142BC1F08);
    using FnMgrReset = void (*)(void*);
    reinterpret_cast<FnMgrReset>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(mgr) + 0x30))(mgr);

    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0xAC_uint32_t &= ~2u;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x3A8_uint64_t = 0;
    reinterpret_cast<FnRegisterCVar>(0x1406D0C00)("pitchLimit", reinterpret_cast<void*>(0x141957DA0), 4, 0, 0);

    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0xA8_uint32_t |= 0x50u;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x394_uint32_t = 2;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x398_uint32_t = 0x3FC00000;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x39C_uint64_t = 0x3FC00000;

    void* invertCVar = *reinterpret_cast<void**>(0x143172380);
    uint32_t flags = reinterpret_cast<const UiCameraViewCtor_SelfLayout*>(self)->off_0xAC_uint32_t;
    if (*reinterpret_cast<const uint32_t*>(static_cast<uint8_t*>(invertCVar) + 0x5C) == 0) {
        flags &= ~1u;
    } else {
        flags |= 1u;
    }
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0xAC_uint32_t = flags;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x240_uint32_t = reinterpret_cast<const UiCameraViewCtor_SelfLayout*>(self)->off_0x23C_uint32_t;
    reinterpret_cast<UiCameraViewCtor_SelfLayout*>(self)->off_0x244_uint32_t = 0;
    std::memset(self + 0x270, 0, 0x18);

    reinterpret_cast<FnCameraPostInit>(0x141A38A50)(self);
    return self;
}

} // namespace wow
