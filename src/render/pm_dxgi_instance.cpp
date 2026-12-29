#include "wow/pm_dxgi_instance.h"

#include <cstring>

namespace wow {

struct PmDxgiGuid {
    uint32_t d1;
    uint16_t d2;
    uint16_t d3;
    uint8_t d4[8];
};

extern const PmDxgiGuid g_dxgiDebugAllGuid;
extern const PmDxgiGuid g_dxgiIidDebug;
extern const PmDxgiGuid g_dxgiIidInfoQueue;

extern void* PmOsLoadLibraryW(const wchar_t* moduleName);
extern void* PmOsGetProcAddress(void* moduleHandle, const char* symbolName);
extern void PmOsFreeLibrary(void* moduleHandle);
extern int32_t PmOsGetLastError();
extern const PmDxgiDebugConfig* PmInstanceGetDebugConfig(void* configOwner);
extern void PmDxgiReportInitError(
    PmDxgiInstance* instance,
    PmDxgiStatus* outStatus,
    int32_t severity,
    const char* funcName,
    PmDxgiStatus statusVal,
    const char* fmt,
    const char* targetName);

namespace {

PmDxgiStatus ClassifyWin32Error(int32_t hr) {
    PmDxgiStatus st{};
    st.hresult = hr;
    if (hr == 0) {
        st.code = 1024;
    } else if (hr == static_cast<int32_t>(0x8007000E)) {
        st.code = 1026;
    } else if (hr == static_cast<int32_t>(0x887A0006)
        || hr == static_cast<int32_t>(0x887A0007)
        || hr == static_cast<int32_t>(0x887A0020)
        || ((static_cast<uint32_t>(hr + 2005270527) & 0xFFFFFFFBu) == 0))
    {
        st.code = 1027;
    } else {
        st.code = 1025;
    }
    return st;
}

struct DxgiInfoQueueFilter {
    uint8_t pad00[80];
    uint64_t denyIdCount;
    int32_t* denyIdList;
};

struct DxgiInfoQueueVtable {
    uint8_t pad00[24];
    void (*setMessageCountLimit)(void* self, PmDxgiGuid producer, int64_t limit);
    uint8_t pad20[64];
    void (*addStorageFilterEntries)(void* self, PmDxgiGuid producer, const DxgiInfoQueueFilter* filter);
    uint8_t pad68[160];
    void (*setBreakOnSeverity)(void* self, PmDxgiGuid producer, int32_t severity, int32_t enable);
};

} // namespace

PmDxgiStatus* PmDxgiInstanceInit(
    PmDxgiInstance* instance,
    PmDxgiStatus* outStatus,
    const PmDxgiInitOptions* options)
{
    instance->dxgiModule = PmOsLoadLibraryW(L"dxgi.dll");
    if (!instance->dxgiModule) {
        PmDxgiReportInitError(
            instance,
            outStatus,
            2,
            "pm_dxgi::Instance::Init",
            ClassifyWin32Error(PmOsGetLastError()),
            "LoadLibrary(%s) Failed",
            "dxgi.dll");
        return outStatus;
    }

    instance->fnCreateFactory1 = PmOsGetProcAddress(instance->dxgiModule, "CreateDXGIFactory1");
    if (!instance->fnCreateFactory1) {
        PmDxgiReportInitError(
            instance,
            outStatus,
            2,
            "pm_dxgi::Instance::Init",
            ClassifyWin32Error(PmOsGetLastError()),
            "GetProcAddress(%s) Failed",
            "CreateDXGIFactory1");
        return outStatus;
    }

    instance->fnCreateFactory2 = PmOsGetProcAddress(instance->dxgiModule, "CreateDXGIFactory2");
    instance->fnGetDebugInterface1 = PmOsGetProcAddress(instance->dxgiModule, "DXGIGetDebugInterface1");
    instance->fnDeclareAdapterRemoval = reinterpret_cast<void (*)()>(
        PmOsGetProcAddress(instance->dxgiModule, "DXGIDeclareAdapterRemovalSupport"));
    if (instance->fnDeclareAdapterRemoval) {
        instance->fnDeclareAdapterRemoval();
    }

    instance->setupApiModule = PmOsLoadLibraryW(L"SetupAPI.dll");
    if (instance->setupApiModule) {
        instance->fnSetupDiGetClassDevsW = PmOsGetProcAddress(instance->setupApiModule, "SetupDiGetClassDevsW");
        instance->fnSetupDiDestroyInfoList = PmOsGetProcAddress(instance->setupApiModule, "SetupDiDestroyDeviceInfoList");
        instance->fnSetupDiEnumDeviceInfo = PmOsGetProcAddress(instance->setupApiModule, "SetupDiEnumDeviceInfo");
        instance->fnSetupDiGetDevicePropW = PmOsGetProcAddress(instance->setupApiModule, "SetupDiGetDevicePropertyW");
        if (!instance->fnSetupDiGetClassDevsW
            || !instance->fnSetupDiDestroyInfoList
            || !instance->fnSetupDiEnumDeviceInfo
            || !instance->fnSetupDiGetDevicePropW)
        {
            PmOsFreeLibrary(instance->setupApiModule);
            instance->setupApiModule = nullptr;
        }
    }

    instance->deviceContext = options->deviceContext;

    const PmDxgiDebugConfig* dbgCfg = PmInstanceGetDebugConfig(instance->configOwner);
    if (dbgCfg->enableDebugLayer && instance->fnGetDebugInterface1) {
        using GetDebugFn = int32_t (*)(uint32_t, const PmDxgiGuid*, void**);
        void* debugObj = nullptr;
        auto fnGetDbg = reinterpret_cast<GetDebugFn>(instance->fnGetDebugInterface1);
        if (fnGetDbg(0, &g_dxgiIidDebug, &debugObj) >= 0 && debugObj) {
            using QueryInterfaceFn = int32_t (*)(void*, const PmDxgiGuid*, void**);
            using ReleaseFn = uint32_t (*)(void*);
            auto* dbgVt = *reinterpret_cast<void***>(debugObj);
            auto fnQI = reinterpret_cast<QueryInterfaceFn>(dbgVt[0]);
            if (fnQI(debugObj, &g_dxgiIidInfoQueue, &instance->dxgiInfoQueue) >= 0 && instance->dxgiInfoQueue) {
                auto* iqVt = *reinterpret_cast<DxgiInfoQueueVtable**>(instance->dxgiInfoQueue);
                int32_t suppressedMsgId = 294;
                DxgiInfoQueueFilter filter{};
                filter.denyIdCount = 1;
                filter.denyIdList = &suppressedMsgId;
                iqVt->addStorageFilterEntries(instance->dxgiInfoQueue, g_dxgiDebugAllGuid, &filter);
                iqVt->setMessageCountLimit(instance->dxgiInfoQueue, g_dxgiDebugAllGuid, -1);

                const uint8_t severity = dbgCfg->breakSeverity;
                if (severity >= 1u) {
                    iqVt->setBreakOnSeverity(instance->dxgiInfoQueue, g_dxgiDebugAllGuid, 0, 1);
                    iqVt->setBreakOnSeverity(instance->dxgiInfoQueue, g_dxgiDebugAllGuid, 1, 1);
                }
                if (severity >= 2u) {
                    iqVt->setBreakOnSeverity(instance->dxgiInfoQueue, g_dxgiDebugAllGuid, 2, 1);
                }
                if (severity >= 3u) {
                    iqVt->setBreakOnSeverity(instance->dxgiInfoQueue, g_dxgiDebugAllGuid, 3, 1);
                }
            }
            auto fnRelease = reinterpret_cast<ReleaseFn>(dbgVt[2]);
            fnRelease(debugObj);
        }
    }

    outStatus->code = 0;
    outStatus->hresult = 0;
    return outStatus;
}

} // namespace wow
