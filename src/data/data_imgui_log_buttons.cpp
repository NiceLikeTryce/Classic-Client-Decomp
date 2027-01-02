#include "wow/data.h"
#include <cstdint>

struct ImGuiLogVec2_141FEE1E0 {
    float x;
    float y;
};

struct ImGuiLogWindow_141FEE1E0 {
    std::uint8_t pad00[0x108];
    std::int32_t idStackSize;    // +0x108
    std::uint8_t pad10C[0xBC];
    std::int32_t treeDepth;      // +0x1C8
};

struct ImGuiLogContext_141FEE1E0 {
    std::uint8_t pad00[0x28];
    const char* logFilename;     // +0x28
    std::uint8_t pad30[0x1CE8];
    ImGuiLogWindow_141FEE1E0* currentWindow; // +0x1D18
    std::uint8_t pad1D20[0x34];
    std::uint32_t itemFlags;     // +0x1D54
    std::uint8_t pad1D58[0x100];
    std::uint32_t nextItemDataFlags; // +0x1E58
    float nextItemWidth;         // +0x1E5C
    std::uint8_t pad1E60[0x58];
    std::int32_t itemFlagsStackSize; // +0x1EB8
    std::uint8_t pad1EBC[4];
    std::uint32_t* itemFlagsStackData; // +0x1EC0
    std::uint8_t pad1EC8[0x1434];
    bool logEnabled;             // +0x32FC
    std::uint8_t pad32FD[3];
    std::int32_t logType;        // +0x3300
    std::uint8_t pad3304[4];
    void* logFile;               // +0x3308
    std::uint8_t pad3310[0x10];
    std::int32_t logBufferSize;  // +0x3320
    std::int32_t logBufferCap;   // +0x3324
    void* logBufferData;         // +0x3328
    float logLinePosY;           // +0x3330
    bool logLineFirstItem;       // +0x3334
    std::uint8_t pad3335[3];
    std::int32_t logDepthRef;    // +0x3338
    std::int32_t logDepthToExpand; // +0x333C
    std::int32_t logDepthToExpandDefault; // +0x3340
};

extern ImGuiLogContext_141FEE1E0* g_imguiContext_14329D1A8; // 0x14329D1A8
extern void DataUi_PushIdStr_141FF4970(const char* strId);  // 0x141FF4970
extern bool DataUi_Button_14200D330(const char* label, const ImGuiLogVec2_141FEE1E0* sizeArg); // 0x14200D330
extern void DataUi_SameLine_141FF8900(float offsetFromStartX, float spacingW); // 0x141FF8900
extern void DataUi_PushItemFlag_141FF4B40(std::uint32_t option, bool enabled); // 0x141FF4B40
extern bool DataUi_SliderInt_14201D4A0(
    const char* label,
    std::int32_t* value,
    std::int32_t vMin,
    std::int32_t vMax,
    const char* format,
    std::uint32_t flags); // 0x14201D4A0
extern void* DataUi_GetStdOut_14050F31C(int streamIdx); // 0x14050F31C
extern void* DataUi_FileOpen_141FEB000(const char* path, const char* mode); // 0x141FEB000

static void BeginLogCapture(ImGuiLogContext_141FEE1E0* ctx, std::int32_t logType) {
    ctx->logEnabled = true;
    ctx->logType = logType;
    ctx->logBufferSize = 0;
    ctx->logBufferCap = 0;
    ctx->logBufferData = nullptr;
    ctx->logDepthRef = ctx->currentWindow->treeDepth;
    ctx->logDepthToExpand = ctx->logDepthToExpandDefault;
    ctx->logLinePosY = 3.402823466e+38f;
    ctx->logLineFirstItem = true;
}

// 0x141FEE1E0 (702B)
void DataUi_LogButtons_141FEE1E0() {
    ImGuiLogContext_141FEE1E0* ctx = g_imguiContext_14329D1A8;
    DataUi_PushIdStr_141FF4970("LogButtons");

    const ImGuiLogVec2_141FEE1E0 zeroSize{ 0.0f, 0.0f };
    const bool logToTty = DataUi_Button_14200D330("Log To TTY", &zeroSize);
    DataUi_SameLine_141FF8900(0.0f, -1.0f);
    const bool logToFile = DataUi_Button_14200D330("Log To File", &zeroSize);
    DataUi_SameLine_141FF8900(0.0f, -1.0f);
    const bool logToClipboard = DataUi_Button_14200D330("Log To Clipboard", &zeroSize);
    DataUi_SameLine_141FF8900(0.0f, -1.0f);

    DataUi_PushItemFlag_141FF4B40(1u, true);
    ImGuiLogContext_141FEE1E0* activeCtx = g_imguiContext_14329D1A8;
    activeCtx->nextItemDataFlags |= 1u;
    activeCtx->nextItemWidth = 80.0f;
    DataUi_SliderInt_14201D4A0("Default Depth", &ctx->logDepthToExpandDefault, 0, 9, nullptr, 0);

    ImGuiLogContext_141FEE1E0* popCtx = g_imguiContext_14329D1A8;
    const std::int32_t stackIdx = popCtx->itemFlagsStackSize;
    popCtx->itemFlagsStackSize = stackIdx - 1;
    popCtx->itemFlags = popCtx->itemFlagsStackData[stackIdx - 2];
    g_imguiContext_14329D1A8->currentWindow->idStackSize -= 1;

    if (logToTty) {
        ImGuiLogContext_141FEE1E0* c = g_imguiContext_14329D1A8;
        if (!c->logEnabled) {
            BeginLogCapture(c, 1);
            c->logFile = DataUi_GetStdOut_14050F31C(1);
        }
    }

    if (logToFile) {
        ImGuiLogContext_141FEE1E0* c = g_imguiContext_14329D1A8;
        if (!c->logEnabled && c->logFilename != nullptr && c->logFilename[0] != '\0') {
            void* file = DataUi_FileOpen_141FEB000(c->logFilename, "ab");
            if (file != nullptr) {
                ImGuiLogContext_141FEE1E0* c2 = g_imguiContext_14329D1A8;
                BeginLogCapture(c2, 2);
                c->logFile = file;
            }
        }
    }

    if (logToClipboard) {
        ImGuiLogContext_141FEE1E0* c = g_imguiContext_14329D1A8;
        if (!c->logEnabled) {
            BeginLogCapture(c, 4);
        }
    }
}
