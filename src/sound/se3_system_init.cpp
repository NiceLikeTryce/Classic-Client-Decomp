#include <wow/se3_system_init.h>
#include <wow/browser_client_callbacks.h>
#include <cstring>

namespace wow {

struct Se3FmodAdvancedSettings {
    u32 cbSize;
    u32 reserved04[17];
    u32 vol0VirtualVolBits;
    u32 reserved4C[13];
};
static_assert(sizeof(Se3FmodAdvancedSettings) == 128, "Se3FmodAdvancedSettings size");

struct Se3CallableLayout {
    size_t size;
    size_t alignment;
    u8 isInlineSafe;
};

using Se3QueryLayoutFn = void(__fastcall*)(void* self, Se3CallableLayout* outInfo);
using Se3CopyConstructFn = void(__fastcall*)(void* self, void* dst);

extern int32_t FmodMemoryInitialize(void* poolMem, int32_t poolSize, void* allocCb,
                                    void* reallocCb, void* freeCb, int32_t memTypeFlags);
extern int32_t FmodSystemCreate(void** outSystem);
extern int32_t FmodSystemSetOutput(void* system, int32_t outputType);
extern int32_t FmodSystemGetDriverInfo(void* system, int32_t id, char* nameBuf, int32_t nameLen, void* guid);
extern int32_t FmodSystemGetDriverCaps(void* system, int32_t id, u32* outCaps, u32* outFreq, int32_t* outSpeakerMode);
extern int32_t FmodSystemSetDspBufferSize(void* system, u32 bufferLength, u32 numBuffers);
extern int32_t FmodSystemSetSpeakerModeOrSoftCh(void* system, u64 value);
extern int32_t FmodSystemSetSoftwareFormat(void* system, int32_t sampleRate, int32_t format,
                                           int32_t numOutCh, int32_t maxInputCh, int32_t resampleMethod);
extern u32 FmodSystemGetHardwareChannels(void* system, u32* outNum3d);
extern u32 FmodSystemSetHardwareChannels(void* system, u32 numChannels);
extern int32_t FmodSystemSetAdvancedSettings(void* system, Se3FmodAdvancedSettings* settings);
extern int32_t FmodSystemInit(void* system, u32 maxChannels, u64 flags, void* extraDriverData);
extern void FmodSystemSet3dSettings(void* system, void* settingsPtr);
extern int32_t FmodSystemSetRolloffScale(void* system);
extern int32_t FmodSystemSet3dRolloffCallback(void* system, void* rolloffCb);

extern void SE3Log(int32_t line, const char* file, int32_t fmodErr, const char* fmt, ...);
extern void SE3InitHeadlessStub();
extern int32_t SE3DetectOutputDriverCount();
extern int32_t SE3ApplyConfiguredOutputDriver(void* configBlock);
extern void SE3StartAudioWorker(BrowserCallbackSlot* cb, u32 paramA, u32 paramB);
extern void SE3PostSystemInit(u8 isReinit);
extern void* TactAllocAligned(int32_t bytes, int32_t tag, const char* file,
                              int32_t fileHash, int32_t line, int32_t align);

extern u8 g_se3AllocFuncMarker;
extern u8 g_se3ReallocFuncMarker;
extern u8 g_se3FreeFuncMarker;
extern u8 g_se3RolloffCallbackMarker;

extern u8 g_se3SuspendedFlag;
extern u8 g_se3HeadlessFlag;
extern u8 g_se3UseHardwareChannelsFlag;
extern u8 g_se3ForceStereoFlag;
extern u32 g_se3MaxChannels;
extern u32 g_se3RequestedChannels;
extern u32 g_se3SelectedDriverIdx;
extern u32 g_se3MixMode;
extern int32_t g_se3OutputSampleRate;
extern u32 g_se3DspBufferSize;
extern u32 g_se3WorkerParamA;
extern u32 g_se3WorkerParamB;
extern char g_se3ConfiguredDriverName[64];
extern char g_se3ActiveDriverName[64];
extern void* g_se3FmodSystem;
extern int32_t g_se3SpeakerModeSaved;
extern const char* g_se3SpeakerModeNames[];
extern BrowserCallbackSlot g_se3WorkerCallback;

namespace se3_init_detail {

constexpr const char* kSe3Src =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
constexpr const char* kBannerDash =
    " - ###########################################################################################";
constexpr const char* kBannerCompact =
    " -###########################################################################################";

static void CopyBounded(char* dst, const char* src, size_t maxChars) {
    size_t i = 0;
    for (; i < maxChars; ++i) {
        dst[i] = src[i];
        if (src[i] == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

} // namespace se3_init_detail

int64_t SE3InitializeSoundSystem(u8 isReinit) {
    g_se3SuspendedFlag = 0;

    const int32_t memErr = FmodMemoryInitialize(
        nullptr, 0, &g_se3AllocFuncMarker, &g_se3ReallocFuncMarker, &g_se3FreeFuncMarker, -1);
    SE3Log(3780, se3_init_detail::kSe3Src, memErr, " - FMOD Memory Init");
    if ((static_cast<u32>(memErr) & 0xFFFFFFDFU) != 0) {
        return 3;
    }

    if (g_se3HeadlessFlag != 0) {
        SE3InitHeadlessStub();
        return 0;
    }

    se3_init_detail::CopyBounded(g_se3ActiveDriverName, g_se3ConfiguredDriverName, 63);

    int32_t pcmFormat = 2;
    g_se3FmodSystem = nullptr;
    g_se3SpeakerModeSaved = 2;

    const int32_t createErr = FmodSystemCreate(&g_se3FmodSystem);
    SE3Log(3808, se3_init_detail::kSe3Src, createErr, " - FMOD System Create");
    if (createErr != 0) {
        return 3;
    }

    const int32_t outTypeErr = FmodSystemSetOutput(g_se3FmodSystem, 0);
    SE3Log(3818, se3_init_detail::kSe3Src, outTypeErr, " - Setting Output Type");
    if (outTypeErr != 0) {
        SE3Log(3822, se3_init_detail::kSe3Src, outTypeErr, " - Failed to set output type.");
        return 3;
    }

    const int32_t driverCount = SE3DetectOutputDriverCount();
    SE3Log(3830, se3_init_detail::kSe3Src, 0, " - %d Output drivers detected", driverCount);
    if (driverCount == 0) {
        SE3Log(3834, se3_init_detail::kSe3Src, 0, " - SOUND INIT ERROR: NO SOUND OUTPUT DEVICES DETECTED");
        return 20;
    }

    char driverNameBuf[304]{};
    for (int32_t i = 0; i < driverCount; ++i) {
        if (g_se3FmodSystem != nullptr) {
            if (i != 0) {
                FmodSystemGetDriverInfo(g_se3FmodSystem, i - 1, driverNameBuf, 256, nullptr);
            } else {
                se3_init_detail::CopyBounded(driverNameBuf, g_se3ActiveDriverName, 255);
                if (driverNameBuf[0] == '\0') {
                    se3_init_detail::CopyBounded(driverNameBuf, "System Default", 255);
                }
            }
        }
        SE3Log(3842, se3_init_detail::kSe3Src, 0, " --- [%d] %s", i, driverNameBuf);
    }

    const int32_t drvErr = SE3ApplyConfiguredOutputDriver(&g_se3HeadlessFlag);
    if (drvErr != 0) {
        SE3Log(3850, se3_init_detail::kSe3Src, drvErr, " - Failed to set output driver.");
        return 3;
    }

    u32 dspBuffers = g_se3DspBufferSize;
    if (dspBuffers != 0) {
        SE3Log(3860, se3_init_detail::kSe3Src, 0,
               " - DSPBufferSize = %d [Valid values are 0 = AUTO DETECT (default), 4 through 10]",
               dspBuffers);
    } else {
        SE3Log(3864, se3_init_detail::kSe3Src, 0, " - DSPBufferSize = AUTO DETECT");
    }

    const int32_t capsDriverIdx = (g_se3SelectedDriverIdx != 0) ? static_cast<int32_t>(g_se3SelectedDriverIdx - 1) : 0;
    u32 capsFlags = 0;
    int32_t speakerMode = 0;
    if (FmodSystemGetDriverCaps(g_se3FmodSystem, capsDriverIdx, &capsFlags, nullptr, &speakerMode) != 0) {
        speakerMode = 2;
    }

    if ((capsFlags & 2U) != 0) {
        SE3Log(3874, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        SE3Log(3875, se3_init_detail::kSe3Src, 0, " - # NOTICE:   Your Sound Driver is running in EMULATED mode.");
        SE3Log(3876, se3_init_detail::kSe3Src, 0, " - #           This may lead to poor sound performance.");
        if (dspBuffers == 0) {
            SE3Log(3881, se3_init_detail::kSe3Src, 0,
                   " - #           Using Max DSP Buffer size (%d) to avoid stuttering.", 10);
            dspBuffers = 10;
        }
        SE3Log(3886, se3_init_detail::kSe3Src, 0,
               " - #           Also in EMULATED mode some speaker configurations like 5.1 may not be available.");
        SE3Log(3887, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
    }

    if (dspBuffers != 0) {
        SE3Log(3892, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        SE3Log(3893, se3_init_detail::kSe3Src, 0, " - # NOTICE:   You are using a custom DSP Buffer size");
        SE3Log(3894, se3_init_detail::kSe3Src, 0,
               " - #           Higher settings may reduce sound stuttering and crackling,");
        SE3Log(3895, se3_init_detail::kSe3Src, 0, " - #           but may affect sound timing.");
        SE3Log(3896, se3_init_detail::kSe3Src, 0,
               " - #           Do not change this setting from default unless you really need to.");
        SE3Log(3897, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        if (dspBuffers < 4U || dspBuffers > 10U) {
            SE3Log(3907, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            SE3Log(3908, se3_init_detail::kSe3Src, 0,
                   " - # NOTICE:    DSPBufferSize out of range!! Valid range is %d to %d, or %d for AUTO DETECT",
                   4, 10, 0);
            SE3Log(3909, se3_init_detail::kSe3Src, 0, " - #            Using default DSPBufferSize");
            SE3Log(3910, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            dspBuffers = 4;
        }
    } else {
        dspBuffers = 4;
    }

    const int32_t dspErr = FmodSystemSetDspBufferSize(g_se3FmodSystem, 1024, dspBuffers);
    SE3Log(3915, se3_init_detail::kSe3Src, dspErr, " - Setting DSP Buffer Size");
    if (dspErr != 0) {
        SE3Log(3918, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        SE3Log(3919, se3_init_detail::kSe3Src, 0, " - # Driver failed to accept buffer size setting");
        SE3Log(3920, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        return 3;
    }

    if (g_se3ForceStereoFlag != 0) {
        speakerMode = 2;
    }
    const int32_t spkErr = FmodSystemSetSpeakerModeOrSoftCh(g_se3FmodSystem, static_cast<u64>(speakerMode));
    SE3Log(3943, se3_init_detail::kSe3Src, spkErr, " - Using Control Panel Speaker Mode %s",
           g_se3SpeakerModeNames[speakerMode]);
    if (spkErr != 0) {
        SE3Log(3947, se3_init_detail::kSe3Src, 0, " - Failed to set speaker mode");
        return 3;
    }

    if (g_se3MixMode != 0) {
        SE3Log(3958, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerCompact);
        SE3Log(3959, se3_init_detail::kSe3Src, 0, " -# NOTICE:   Using Mix Mode 2.");
        switch (g_se3MixMode) {
            case 1:
                SE3Log(3964, se3_init_detail::kSe3Src, 0, " -# %d PCMFLOAT", 1);
                pcmFormat = 5;
                break;
            case 2:
                SE3Log(3969, se3_init_detail::kSe3Src, 0, " -# %d PCM24", 2);
                pcmFormat = 3;
                break;
            case 3:
                SE3Log(3973, se3_init_detail::kSe3Src, 0, " -# %d PCM32", 3);
                pcmFormat = 4;
                break;
            default:
                SE3Log(3978, se3_init_detail::kSe3Src, 0, " -# %d PCM16", 0);
                break;
        }
        SE3Log(3982, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerCompact);
    }

    const int32_t fmtErr = FmodSystemSetSoftwareFormat(g_se3FmodSystem, g_se3OutputSampleRate, pcmFormat, 0, 0, 1);
    SE3Log(3986, se3_init_detail::kSe3Src, 0, " - Setting Software Format (%d, %d, %d).",
           g_se3OutputSampleRate, pcmFormat, 1);
    if (fmtErr != 0) {
        SE3Log(3989, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        SE3Log(3990, se3_init_detail::kSe3Src, 0,
               " - # Failed to set software format, driver doesn't support selected settings.");
        SE3Log(3991, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        return 3;
    }

    u32 channels = g_se3RequestedChannels;
    if (channels < 20U) {
        channels = 20U;
    } else if (channels > 128U) {
        channels = 128U;
    }
    SE3Log(4001, se3_init_detail::kSe3Src, 0, " - Requested %d channels.", channels);

    bool hwInitialized = false;
    if (g_se3UseHardwareChannelsFlag != 0) {
        SE3Log(4006, se3_init_detail::kSe3Src, 0, " - Initializing Hardware Channels");
        u32 hwAvail = 0;
        if (FmodSystemGetHardwareChannels(g_se3FmodSystem, &hwAvail) != 0) {
            SE3Log(4013, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            SE3Log(4014, se3_init_detail::kSe3Src, 0, " - # Sound driver failed to report hardware information");
            SE3Log(4015, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            SE3Log(4019, se3_init_detail::kSe3Src, 0,
                   " - Sound Driver Reports: %d Hardware Channels Available.", hwAvail);
        } else {
            SE3Log(4019, se3_init_detail::kSe3Src, 0,
                   " - Sound Driver Reports: %d Hardware Channels Available.", hwAvail);
            if (hwAvail == 0) {
                SE3Log(4025, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
                SE3Log(4026, se3_init_detail::kSe3Src, 0, " - # NOTICE:   No Hardware Channels Available.");
                SE3Log(4027, se3_init_detail::kSe3Src, 0,
                       " - #           Microsoft dropped support for hardware channels in Windows Vista and Windows 7.");
                SE3Log(4028, se3_init_detail::kSe3Src, 0,
                       " - #           If you are not using Windows Vista or Windows 7 and you are still seeing this, ");
                SE3Log(4029, se3_init_detail::kSe3Src, 0,
                       " - #           it means your audio hardware/driver doesn't support hardware channels.");
                SE3Log(4030, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            } else if (hwAvail < 20U) {
                SE3Log(4036, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
                SE3Log(4037, se3_init_detail::kSe3Src, 0, " - # NOTICE:   Insufficient Hardware Channels Available.");
                SE3Log(4038, se3_init_detail::kSe3Src, 0,
                       " - #           World of Warcraft Requires At Least %d Hardware Channels to Function in Hardware Mode.",
                       20);
                SE3Log(4039, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            } else {
                if (hwAvail < channels) {
                    SE3Log(4045, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
                    SE3Log(4046, se3_init_detail::kSe3Src, 0, " - # NOTICE:");
                    SE3Log(4047, se3_init_detail::kSe3Src, 0,
                           " - # Requested %d hardware channels, but only %d are available.", channels, hwAvail);
                    SE3Log(4048, se3_init_detail::kSe3Src, 0,
                           " - # Using the maximum available hardware channels (%d).", hwAvail);
                    SE3Log(4049, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
                    channels = hwAvail;
                }
                if (FmodSystemSetHardwareChannels(g_se3FmodSystem, channels) != 0) {
                    SE3Log(4059, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
                    SE3Log(4060, se3_init_detail::kSe3Src, 0, " - # Failed to set hardware channels");
                    SE3Log(4061, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
                } else if (FmodSystemSetSpeakerModeOrSoftCh(g_se3FmodSystem, 16) != 0) {
                    SE3Log(4071, se3_init_detail::kSe3Src, 0,
                           "- ###########################################################################################");
                    SE3Log(4072, se3_init_detail::kSe3Src, 0, "- # Failed to set software channels");
                    SE3Log(4073, se3_init_detail::kSe3Src, 0,
                           "- ###########################################################################################");
                } else {
                    hwInitialized = true;
                }
            }
        }
    }

    if (!hwInitialized) {
        SE3Log(4084, se3_init_detail::kSe3Src, 0, " - Initializing Software Channels");
        if (channels > 64U) {
            SE3Log(4089, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerCompact);
            SE3Log(4090, se3_init_detail::kSe3Src, 0,
                   " -# NOTICE:   You are using a very high number of channels.");
            SE3Log(4091, se3_init_detail::kSe3Src, 0, " -#           This may lead to poor sound performance.");
            SE3Log(4092, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerCompact);
        }
        bool swOk = true;
        if (FmodSystemSetHardwareChannels(g_se3FmodSystem, 0) != 0) {
            SE3Log(4098, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            SE3Log(4099, se3_init_detail::kSe3Src, 0, " - # Failed to set hardware channels");
            SE3Log(4100, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            swOk = false;
        }
        if (FmodSystemSetSpeakerModeOrSoftCh(g_se3FmodSystem, channels) != 0) {
            SE3Log(4107, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            SE3Log(4108, se3_init_detail::kSe3Src, 0, " - # Failed to set software channels");
            SE3Log(4109, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
            return 3;
        }
        if (!swOk) {
            return 3;
        }
    }

    Se3FmodAdvancedSettings advSettings{};
    advSettings.cbSize = sizeof(advSettings);
    advSettings.vol0VirtualVolBits = 953267991U;
    const int32_t advErr = FmodSystemSetAdvancedSettings(g_se3FmodSystem, &advSettings);
    SE3Log(4168, se3_init_detail::kSe3Src, advErr, " - FMOD advanced settings");

    int32_t initErr = FmodSystemInit(g_se3FmodSystem, g_se3MaxChannels, 130, nullptr);
    SE3Log(4175, se3_init_detail::kSe3Src, initErr, " - Init FMOD Game System");
    if (initErr == 59) {
        const int32_t dsErr = FmodSystemSetOutput(g_se3FmodSystem, 6);
        SE3Log(4182, se3_init_detail::kSe3Src, dsErr,
               " - Setting output to FMOD_OUTPUTTYPE_DSOUND instead of FMOD_OUTPUTTYPE_AUTODETECT");
        initErr = FmodSystemInit(g_se3FmodSystem, g_se3MaxChannels, 130, nullptr);
        SE3Log(4185, se3_init_detail::kSe3Src, initErr, " - Attempting Init FMOD Game System again");
    }

    if (initErr == 56) {
        SE3Log(4201, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        SE3Log(4202, se3_init_detail::kSe3Src, 0, " - # NOTICE:   FMOD System Init failed!");
        SE3Log(4203, se3_init_detail::kSe3Src, 0,
               " - #           Control Panel Speaker Mode %s FAILED to initialize!",
               g_se3SpeakerModeNames[speakerMode]);
        SE3Log(4204, se3_init_detail::kSe3Src, 0, " - #           Reverting to STEREO");
        SE3Log(4205, se3_init_detail::kSe3Src, 0,
               " - #           This most commonly happens when SURROUND is selected.");
        SE3Log(4206, se3_init_detail::kSe3Src, 0, " - #           SURROUND is actually 5.0 (no subwoofer).");
        SE3Log(4207, se3_init_detail::kSe3Src, 0,
               " - #           Many sound drivers do not support SURROUND even though you can select it in the control panel");
        SE3Log(4208, se3_init_detail::kSe3Src, 0, " - #           You probably wanted 5.1, not SURROUND.");
        SE3Log(4209, se3_init_detail::kSe3Src, 0,
               " - #           Some speaker modes will fail to initialize if the sound driver is running in EMULATED mode.");
        SE3Log(4210, se3_init_detail::kSe3Src, 0, se3_init_detail::kBannerDash);
        SE3Log(4214, se3_init_detail::kSe3Src, initErr, " - Failed to init FMOD Game System.");
        return 3;
    }
    if (initErr != 0) {
        SE3Log(4214, se3_init_detail::kSe3Src, initErr, " - Failed to init FMOD Game System.");
        return 3;
    }

    SE3Log(4217, se3_init_detail::kSe3Src, 0, " - Ok");
    FmodSystemSet3dSettings(g_se3FmodSystem, &g_se3SpeakerModeSaved);

    const int32_t rollScaleErr = FmodSystemSetRolloffScale(g_se3FmodSystem);
    SE3Log(4226, se3_init_detail::kSe3Src, rollScaleErr, " - Setting Rolloff Scale");

    const int32_t rollCbErr = FmodSystemSet3dRolloffCallback(g_se3FmodSystem, &g_se3RolloffCallbackMarker);
    SE3Log(4229, se3_init_detail::kSe3Src, rollCbErr, " - Setting Rolloff Callback");

    if (isReinit == 0) {
        BrowserCallbackSlot workerCb{};
        workerCb.taggedVtbl = 1ULL;
        void* srcObj = ((g_se3WorkerCallback.taggedVtbl & 1ULL) != 0)
                           ? reinterpret_cast<void*>(g_se3WorkerCallback.taggedVtbl & ~1ULL)
                           : static_cast<void*>(&g_se3WorkerCallback);
        if (srcObj != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(srcObj);
            Se3CallableLayout layout{};
            reinterpret_cast<Se3QueryLayoutFn>(vtbl[2])(srcObj, &layout);
            void* dst = &workerCb;
            if (!(layout.isInlineSafe && layout.size <= sizeof(BrowserCallbackSlot) && layout.alignment <= 8)) {
                dst = TactAllocAligned(static_cast<int32_t>(layout.size), 11, nullptr, 0, -6, 0);
                if (dst != &workerCb) {
                    workerCb.taggedVtbl = reinterpret_cast<u64>(dst) | 1ULL;
                }
            }
            reinterpret_cast<Se3CopyConstructFn>(vtbl[4])(srcObj, dst);
        }
        SE3StartAudioWorker(&workerCb, g_se3WorkerParamA, g_se3WorkerParamB);
    }

    SE3PostSystemInit(isReinit);
    return 0;
}

} // namespace wow
