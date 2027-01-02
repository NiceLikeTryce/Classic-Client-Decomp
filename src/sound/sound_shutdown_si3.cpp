#include "wow/sound.h"

namespace {

struct SoundLogHost {
    uint8_t pad00[0x10];
};

} // namespace

// 0x14316FCC0
extern int32_t g_soundShutdownDepth_14316FCC0;
// 0x142D16540
extern uint8_t g_soundListenerList_142D16540[];
// 0x142CEBF70
extern uint8_t g_soundChannelList_142CEBF70[];
// 0x142D1C050
extern uint8_t g_soundMixerList_142D1C050[];

// 0x14153E930
extern "C" void sub_14153E930(int32_t line, const char* file, int32_t level, const char* message);
// 0x1408628E0
extern "C" void sub_1408628E0(void* list, void* callback);
// 0x141548230
extern "C" void sub_141548230();
// 0x141548290
extern "C" void sub_141548290();
// 0x14157EF60
extern "C" void sub_14157EF60();
// 0x141563570
extern "C" void sub_141563570();
// 0x141563150
extern "C" void sub_141563150();
// 0x141531820
extern "C" void sub_141531820(bool fullShutdown);

// 0x141548f30 (212B) - sound_shutdown_si3
extern "C" void sub_141548F30(bool fullShutdown) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\SoundInterface\\SI3.cpp";
    if (fullShutdown) {
        ++g_soundShutdownDepth_14316FCC0;
    }
    sub_14153E930(0x27F, kFile, 0, "");
    sub_14153E930(0x280, kFile, 0, "=> Shutting Down SI3");
    sub_1408628E0(g_soundListenerList_142D16540, reinterpret_cast<void*>(&sub_141548290));
    sub_1408628E0(g_soundChannelList_142CEBF70, reinterpret_cast<void*>(&sub_141548230));
    sub_1408628E0(g_soundMixerList_142D1C050, reinterpret_cast<void*>(&sub_141548290));
    sub_14157EF60();
    sub_141563570();
    sub_141563150();
    sub_14153E930(0x291, kFile, 0, "=> Shutting Down SI3 COMPLETE.");
    sub_14153E930(0x292, kFile, 0, "");
    sub_141531820(fullShutdown);
}
