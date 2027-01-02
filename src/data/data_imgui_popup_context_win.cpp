#include "wow/data.h"
#include <cstdint>

struct ImGuiPopupWindow_141FD4AA0 {
    std::uint8_t pad00[0x0C];
    std::uint32_t flags;          // +0x0C
    std::uint8_t pad10[0x28];
    void* viewport;               // +0x38
    std::uint8_t pad40[0x54];
    std::uint32_t moveId;         // +0x94
    std::uint8_t pad98[0x38];
    bool active;                  // +0xD0
    std::uint8_t padD1[0x37];
    std::int32_t idStackSize;     // +0x108
    std::uint8_t pad10C[4];
    std::uint32_t* idStackData;   // +0x110
    std::uint8_t pad118[0x2F0];
    ImGuiPopupWindow_141FD4AA0* rootWindow; // +0x408
};

struct ImGuiPopupEntry_141FD4AA0 {
    std::uint32_t popupId;
    std::uint8_t pad04[0x2C];
};

struct ImGuiPopupContext_141FD4AA0 {
    std::uint8_t pad00[0x422];
    std::uint8_t mouseClicked[32];// +0x422
    std::uint8_t pad442[0x18D6];
    ImGuiPopupWindow_141FD4AA0* currentWindow; // +0x1D18
    ImGuiPopupWindow_141FD4AA0* hoveredWindow; // +0x1D20
    std::uint8_t pad1D28[0x10];
    ImGuiPopupWindow_141FD4AA0* movingWindow;  // +0x1D38
    std::uint8_t pad1D40[0x18];
    std::uint32_t hoveredId;      // +0x1D58
    std::uint32_t hoveredIdPrev;  // +0x1D5C
    std::uint8_t pad1D60[0x0C];
    std::uint32_t activeId;       // +0x1D6C
    std::uint32_t activeIdIsAlive;// +0x1D70
    std::uint8_t pad1D74[5];
    bool activeIdAllowOverlap;    // +0x1D79
    std::uint8_t pad1D7A[0x2E];
    std::uint32_t lastItemId;     // +0x1DA8
    bool lastItemHoveredRect;     // +0x1DAC
    std::uint8_t pad1DAD[0x13];
    std::uint32_t nextWindowDataFlags; // +0x1DC0
    std::uint8_t pad1DC4[0x114];
    std::int32_t openPopupCount;  // +0x1ED8
    std::uint8_t pad1EDC[4];
    ImGuiPopupEntry_141FD4AA0* openPopupStack; // +0x1EE0
    std::int32_t currentPopupStackSize; // +0x1EE8
    std::uint8_t pad1EEC[0x2C];
    void* activeViewport;         // +0x1F18
    std::uint8_t pad1F20[0x38];
    ImGuiPopupWindow_141FD4AA0* navWindow; // +0x1F58
};

extern ImGuiPopupContext_141FD4AA0* g_imguiContext_14329D1A8; // 0x14329D1A8
extern std::uint32_t DataUi_HashStrSeed_141FEB1F0(const char* str, const char* end, std::uint32_t seed); // 0x141FEB1F0
extern void DataUi_OpenPopupEx_141FF37E0(std::uint32_t id, std::uint32_t flags); // 0x141FF37E0
extern int DataUi_FormatString_14203E650(char* buf, std::size_t bufSize, const char* fmt, ...); // 0x14203E650
extern bool DataUi_BeginWindow_141FCFF90(const char* name, bool* pOpen, std::uint32_t flags); // 0x141FCFF90
extern void DataUi_EndWindow_141FE64D0(); // 0x141FE64D0

// 0x141FD4AA0 (465B)
bool DataUi_BeginPopupContextWindow_141FD4AA0(const char* strId, std::uint32_t popupFlags) {
    ImGuiPopupContext_141FD4AA0* ctx = g_imguiContext_14329D1A8;
    const char* name = (strId != nullptr) ? strId : "window_context";
    ImGuiPopupWindow_141FD4AA0* cur = ctx->currentWindow;
    const std::uint32_t id = DataUi_HashStrSeed_141FEB1F0(name, nullptr, cur->idStackData[cur->idStackSize - 1]);

    if (ctx->activeId == id) {
        ctx->activeIdIsAlive = id;
    }
    if (ctx->lastItemId == id) {
        ctx->lastItemHoveredRect = true;
    }

    const std::uint32_t mouseBtn = popupFlags & 0x1Fu;
    if (ctx->mouseClicked[mouseBtn] != 0) {
        ImGuiPopupWindow_141FD4AA0* hovered = ctx->hoveredWindow;
        if (hovered != nullptr && hovered == ctx->currentWindow) {
            bool allowed = true;
            if (ctx->navWindow != nullptr) {
                ImGuiPopupWindow_141FD4AA0* navRoot = ctx->navWindow->rootWindow;
                if (navRoot != nullptr && navRoot->active && navRoot != hovered->rootWindow && (navRoot->flags & 0x08000000u) != 0) {
                    allowed = false;
                }
            }
            if (allowed) {
                if (hovered->viewport != ctx->activeViewport) {
                    if (ctx->movingWindow == nullptr || hovered->rootWindow != ctx->movingWindow->rootWindow) {
                        allowed = false;
                    }
                }
            }
            if (allowed && ctx->activeId != 0 && !ctx->activeIdAllowOverlap && ctx->activeId != hovered->moveId) {
                allowed = false;
            }
            if (allowed && (popupFlags & 0x40u) != 0 && (ctx->hoveredId != 0 || ctx->hoveredIdPrev != 0)) {
                allowed = false;
            }
            if (allowed) {
                DataUi_OpenPopupEx_141FF37E0(id, popupFlags);
            }
        }
    }

    if (ctx->openPopupCount > ctx->currentPopupStackSize &&
        ctx->openPopupStack[ctx->currentPopupStackSize].popupId == id) {
        char buf[20];
        DataUi_FormatString_14203E650(buf, sizeof(buf), "##Popup_%08x", id);
        const bool isOpen = DataUi_BeginWindow_141FCFF90(buf, nullptr, 0x04200141u);
        if (!isOpen) {
            DataUi_EndWindow_141FE64D0();
        }
        return isOpen;
    }

    ctx->nextWindowDataFlags = 0;
    return false;
}
