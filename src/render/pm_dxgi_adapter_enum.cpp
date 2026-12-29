#include "wow/pm_dxgi_adapter_enum.h"

#include <cstring>

namespace wow {

extern const uint8_t g_iidDxgiAdapter2[16];
extern const uint8_t g_iidDxgiAdapter3[16];
extern const uint8_t g_iidDxgiAdapter4[16];
extern const uint8_t g_iidDxgiOutput6[16];

extern int32_t PmDxgiWideToUtf8(
    uint32_t codePage,
    uint32_t flags,
    const uint16_t* wideStr,
    int32_t wideLen,
    char* utf8Buf,
    int32_t utf8Cap,
    const char* defaultChar,
    int32_t* usedDefault);
extern int32_t PmDxgiEnumDisplayDevicesW(
    const uint16_t* deviceName,
    uint32_t devNum,
    void* outDisplayDevice,
    uint32_t flags);
extern void* PmDxgiAllocMem(uint64_t size, int32_t flags, const char* tag, int32_t hash, int32_t line, uint32_t extra);
extern void PmDxgiFreeMem(void* ptr, const char* tag, uint64_t line);
extern uint8_t PmDxgiIsRemoteDesktopSession();
extern void PmDxgiSortModes(PmDxgiModeDesc* begin, PmDxgiModeDesc* end, uint64_t count, uint8_t hint);
extern void PmDxgiModeVecReserve(PmDxgiModePtrVec* vec, uint64_t newCap);

namespace {

constexpr char kDisplayPtrTag[] = ".PEAUDisplay@pm_dxgi@@";
constexpr char kDxgiModeDescTag[] = ".?AUDXGI_MODE_DESC@@";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;
constexpr int32_t kDxgiErrorNotFound = -2005270526;
constexpr int32_t kDxgiErrorNotCurrentlyAvailable = -2005270494;

inline int32_t HashTagFnv1a(const char* str) {
    int32_t h = -2128831035;
    uint8_t c = static_cast<uint8_t>(str[0]);
    const char* p = str + 1;
    if (c != 0) {
        do {
            ++p;
            h = 16777619 * (h ^ static_cast<int32_t>(c));
            c = static_cast<uint8_t>(*(p - 1));
        } while (*(p - 1) != 0);
    }
    return h;
}

inline bool ModesEqual(const PmDxgiModeDesc& a, const PmDxgiModeDesc& b) {
    return a.width == b.width &&
           a.height == b.height &&
           a.refreshNum == b.refreshNum &&
           a.refreshDen == b.refreshDen &&
           a.format == b.format &&
           a.scanlineOrdering == b.scanlineOrdering;
}

uint8_t MapDxgiFormatToWow(uint32_t dxgiFmt) {
    switch (dxgiFmt) {
        case 2:    return 56;
        case 3:    return 54;
        case 4:    return 55;
        case 6:    return 53;
        case 7:    return 51;
        case 8:    return 52;
        case 0xA:  return 50;
        case 0xB:  return 46;
        case 0xC:  return 48;
        case 0xD:  return 47;
        case 0xE:  return 49;
        case 0x10: return 45;
        case 0x11: return 43;
        case 0x12: return 44;
        case 0x14: return 135;
        case 0x18: return 38;
        case 0x19: return 39;
        case 0x1A: return 41;
        case 0x1C: return 31;
        case 0x1D: return 32;
        case 0x1E: return 34;
        case 0x1F: return 33;
        case 0x20: return 35;
        case 0x22: return 30;
        case 0x23: return 26;
        case 0x24: return 28;
        case 0x25: return 27;
        case 0x26: return 29;
        case 0x28: return 132;
        case 0x29: return 25;
        case 0x2A: return 23;
        case 0x2B: return 24;
        case 0x2D: return 134;
        case 0x31: return 12;
        case 0x32: return 15;
        case 0x33: return 14;
        case 0x34: return 16;
        case 0x36: return 11;
        case 0x37: return 131;
        case 0x38: return 7;
        case 0x39: return 9;
        case 0x3A: return 8;
        case 0x3B: return 10;
        case 0x3D: return 1;
        case 0x3E: return 4;
        case 0x3F: return 3;
        case 0x40: return 5;
        case 0x41: return 6;
        case 0x43: return 42;
        case 0x47: return 57;
        case 0x48: return 58;
        case 0x4A: return 59;
        case 0x4B: return 60;
        case 0x4D: return 61;
        case 0x4E: return 62;
        case 0x50: return 63;
        case 0x51: return 64;
        case 0x53: return 65;
        case 0x54: return 66;
        case 0x55: return 20;
        case 0x56: return 22;
        case 0x57: return 36;
        case 0x5B: return 37;
        case 0x5F: return 68;
        case 0x60: return 67;
        case 0x62: return 69;
        case 0x63: return 70;
        case 0x73: return 18;
        default:   return 0;
    }
}

} // namespace

int32_t PmDxgiAdapterEnumerateDisplays(PmDxgiEnumInstance* instance, PmDxgiEnumAdapter* adapter) {
    adapter->dxgiAdapter1->vtable->queryInterface(
        adapter->dxgiAdapter1, g_iidDxgiAdapter2, reinterpret_cast<void**>(&adapter->dxgiAdapter2));
    adapter->dxgiAdapter1->vtable->queryInterface(
        adapter->dxgiAdapter1, g_iidDxgiAdapter3, reinterpret_cast<void**>(&adapter->dxgiAdapter3));
    adapter->dxgiAdapter1->vtable->queryInterface(
        adapter->dxgiAdapter1, g_iidDxgiAdapter4, reinterpret_cast<void**>(&adapter->dxgiAdapter4));

    PmDxgiAdapterDesc2 desc{};
    if (adapter->dxgiAdapter2) {
        adapter->dxgiAdapter2->vtable->getDesc2(adapter->dxgiAdapter2, &desc);
    } else {
        adapter->dxgiAdapter1->vtable->getDesc1(adapter->dxgiAdapter1, &desc);
        desc.preemptionGran = 0;
    }

    PmDxgiWideToUtf8(65001, 0, desc.description, -1, adapter->descriptionUtf8, 128, nullptr, nullptr);

    uint16_t vendorId = static_cast<uint16_t>(desc.vendorId);
    adapter->vendorId = vendorId;
    adapter->deviceId = static_cast<uint16_t>(desc.deviceId);
    adapter->subSysIdLo = static_cast<uint16_t>(desc.subSysId & 0xFFFFu);
    adapter->subSysIdHi = static_cast<uint16_t>(desc.subSysId >> 16);
    adapter->revision = static_cast<uint8_t>(desc.revision);
    adapter->adapterLuid = desc.adapterLuid;

    if ((desc.flags & 2u) != 0) {
        adapter->adapterKind = 1;
    }

    if (vendorId == 0x1002u) {
        adapter->activeProbe = &adapter->amdProbe;
    } else if (vendorId == 0x10DEu) {
        if (instance->config->enableNvProbe) {
            adapter->activeProbe = &adapter->nvidiaProbe;
        }
    } else if (vendorId == 0x8086u) {
        adapter->activeProbe = &adapter->intelProbe;
    }

    if (!adapter->activeProbe) {
        adapter->activeProbe = &adapter->defaultProbe;
    }
    adapter->activeProbe->vtable->initForAdapter(adapter->activeProbe, adapter);

    if (adapter->adapterKind == 2) {
        adapter->videoMemBytes = desc.sharedSysMem;
        adapter->sharedMemBytes = 0;
    } else {
        adapter->videoMemBytes = desc.dedicatedVideoMem;
        adapter->sharedMemBytes = desc.sharedSysMem;
    }

    adapter->featureFlag0 = 1;
    adapter->featureFlag1 = 1;
    adapter->featureFlag2 = 1;

    uint32_t outputIdx = 0;
    PmDxgiComObj* outputObj = nullptr;
    int32_t hr = adapter->dxgiAdapter1->vtable->enumOutputsOrGetDesc(
        adapter->dxgiAdapter1, 0, reinterpret_cast<void**>(&outputObj));

    while (hr != kDxgiErrorNotFound) {
        if (hr == kDxgiErrorNotCurrentlyAvailable) {
            break;
        }

        if (outputObj) {
            PmDxgiOutputDesc outDesc{};
            reinterpret_cast<void (*)(void*, PmDxgiOutputDesc*)>(
                outputObj->vtable->enumOutputsOrGetDesc)(outputObj, &outDesc);

            struct {
                uint32_t cb;
                uint16_t deviceName[32];
                uint16_t deviceString[128];
                uint8_t tail[516];
            } devInfo{};
            devInfo.cb = 840;
            PmDxgiEnumDisplayDevicesW(outDesc.deviceName, 0, &devInfo, 0);

            auto* display = static_cast<PmDxgiDisplay*>(
                instance->allocator->vtable->alloc(instance->allocator, sizeof(PmDxgiDisplay), 8));
            if (display) {
                std::memset(display, 0, sizeof(*display));
            }

            uint64_t cap = static_cast<uint64_t>(adapter->displays.capAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
            if (adapter->displays.count == cap) {
                uint64_t grow = (static_cast<uint64_t>(adapter->displays.capAndFlag) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                if (grow == 0) {
                    grow = 1;
                }
                uint64_t newCap = cap + grow;
                auto** newBuf = static_cast<PmDxgiDisplay**>(PmDxgiAllocMem(
                    newCap * sizeof(PmDxgiDisplay*), 11, kDisplayPtrTag, HashTagFnv1a(kDisplayPtrTag), -6, 0));
                if (adapter->displays.data && adapter->displays.count != 0) {
                    std::memcpy(newBuf, adapter->displays.data, adapter->displays.count * sizeof(PmDxgiDisplay*));
                }
                if (adapter->displays.capAndFlag >= 0 && adapter->displays.data) {
                    PmDxgiFreeMem(adapter->displays.data, kDisplayPtrTag, kFreeLineSentinel);
                }
                adapter->displays.data = newBuf;
                adapter->displays.capAndFlag = static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);
            }
            adapter->displays.data[adapter->displays.count++] = display;

            PmDxgiWideToUtf8(65001, 0, devInfo.deviceString, -1, display->displayName, 128, nullptr, nullptr);
            display->desktopLeft = outDesc.left;
            display->desktopTop = outDesc.top;
            display->desktopWidth = outDesc.right - outDesc.left;
            display->desktopHeight = outDesc.bottom - outDesc.top;
            display->monitorHandle = outDesc.monitorHandle;

            bool supportsHdr10 = false;
            PmDxgiComObj* output6 = nullptr;
            if (outputObj->vtable->queryInterface(outputObj, g_iidDxgiOutput6, reinterpret_cast<void**>(&output6)) >= 0) {
                PmDxgiOutputDesc1 desc1{};
                if (output6->vtable->getOutputDesc1(output6, &desc1) >= 0 &&
                    (desc1.colorSpace == 12u || desc1.colorSpace == 1u)) {
                    supportsHdr10 = true;
                }
                output6->vtable->release(output6);
            }

            if (instance->config->osBuildNumber > 0x47BBu || !PmDxgiIsRemoteDesktopSession()) {
                uint32_t countFmt28 = 0;
                uint32_t countFmt24 = 0;
                outputObj->vtable->getDisplayModeList(outputObj, 28, 2, &countFmt28, nullptr);
                if (supportsHdr10) {
                    outputObj->vtable->getDisplayModeList(outputObj, 24, 2, &countFmt24, nullptr);
                }

                uint64_t totalModes = static_cast<uint64_t>(countFmt28) + static_cast<uint64_t>(countFmt24);
                auto* rawModes = static_cast<PmDxgiModeDesc*>(PmDxgiAllocMem(
                    totalModes * sizeof(PmDxgiModeDesc), 11, kDxgiModeDescTag, HashTagFnv1a(kDxgiModeDescTag), -6, 0));
                if (rawModes && totalModes != 0) {
                    std::memset(rawModes, 0, totalModes * sizeof(PmDxgiModeDesc));
                }

                outputObj->vtable->getDisplayModeList(outputObj, 28, 2, &countFmt28, rawModes);
                if (countFmt24 != 0) {
                    outputObj->vtable->getDisplayModeList(outputObj, 24, 2, &countFmt24, rawModes + countFmt28);
                }

                PmDxgiSortModes(rawModes, rawModes + totalModes, totalModes, static_cast<uint8_t>(reinterpret_cast<uintptr_t>(adapter)));

                uint64_t uniqueCount = 0;
                if (totalModes > 0) {
                    uniqueCount = 1;
                    for (uint64_t idx = 1; idx < totalModes; ++idx) {
                        if (!ModesEqual(rawModes[uniqueCount - 1], rawModes[idx])) {
                            rawModes[uniqueCount++] = rawModes[idx];
                        }
                    }
                }

                PmDxgiModeVecReserve(&display->modes, uniqueCount);
                for (uint64_t idx = 0; idx < uniqueCount; ++idx) {
                    auto* modeRec = static_cast<PmDxgiDisplayMode*>(
                        instance->allocator->vtable->alloc(instance->allocator, sizeof(PmDxgiDisplayMode), 4));
                    if (modeRec) {
                        std::memset(modeRec, 0, sizeof(*modeRec));
                    }

                    uint64_t modeCap = static_cast<uint64_t>(display->modes.capAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
                    if (display->modes.count == modeCap) {
                        PmDxgiModeVecReserve(&display->modes, modeCap + 1);
                    }
                    display->modes.data[display->modes.count++] = modeRec;

                    const PmDxgiModeDesc& src = rawModes[idx];
                    modeRec->dxgiDesc = src;
                    modeRec->width = src.width;
                    modeRec->height = src.height;
                    modeRec->refreshNum = src.refreshNum;
                    modeRec->refreshDen = (src.refreshDen != 0) ? src.refreshDen : 1u;
                    modeRec->wowFormat = MapDxgiFormatToWow(src.format);
                }

                PmDxgiFreeMem(rawModes, kDxgiModeDescTag, kFreeLineSentinel);
            }

            outputObj->vtable->release(outputObj);
            outputObj = nullptr;
        }

        ++outputIdx;
        hr = adapter->dxgiAdapter1->vtable->enumOutputsOrGetDesc(
            adapter->dxgiAdapter1, outputIdx, reinterpret_cast<void**>(&outputObj));
    }

    return hr;
}

} // namespace wow
