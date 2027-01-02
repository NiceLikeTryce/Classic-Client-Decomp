#include "wow/sound.h"

namespace {

struct SoundTargetObj {
    void (**vtable)();
    void* modelHost;
    uint8_t pad10[0x10];
    uint8_t objType;
};

struct SoundParams {
    uint8_t pad00[0x24];
    uint32_t tag;
};

} // namespace

// 0x1427BD3C0
extern const uint32_t g_objTypeFlags_1427BD3C0[];

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1413FB400
extern "C" void sub_1413FB400(void* modelHost, uint32_t soundId, const void* pos, uint32_t extra);
// 0x140A0A3F0
extern "C" void sub_140A0A3F0(void* params);
// 0x14152B290
extern "C" int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                                 uint64_t b, uint8_t c, uint64_t d);
// 0x1409C4F40
extern "C" void sub_1409C4F40(void* params);

// 0x1415d7990 (222B) - sound_play_target_audio
extern "C" void sub_1415D7990(int32_t soundId, const void* fallbackPos, const void* guid, uint32_t* outHandle) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";
    using GetPosFn = void (*)(void*, void*);

    auto* target = static_cast<SoundTargetObj*>(sub_141484770(guid, 1u, kFile, 0x390Cu));
    uint8_t posBuf[16]{};
    const void* playPos = fallbackPos;

    if (target != nullptr) {
        if (((g_objTypeFlags_1427BD3C0[target->objType] >> 3) & 1u) != 0) {
            sub_1413FB400(target->modelHost, static_cast<uint32_t>(soundId), fallbackPos, 0);
            return;
        }
        reinterpret_cast<GetPosFn>(target->vtable[0x1C0 / sizeof(void*)])(target, posBuf);
        playPos = posBuf;
    }

    SoundParams params{};
    sub_140A0A3F0(&params);
    params.tag = 0x6Du;
    (void)playPos;
    sub_14152B290(soundId, 0, &params, outHandle, 0, 0, 0);
    sub_1409C4F40(&params);
}
