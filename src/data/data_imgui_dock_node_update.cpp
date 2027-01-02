#include "wow/data.h"
#include <cstdint>

struct ImGuiDockWindow_141FE3410 {
    std::uint8_t pad00[0x08];
    std::uint32_t dockId;         // +0x08
    std::uint32_t flags;          // +0x0C
    std::uint8_t pad10[0x18];
    std::uint32_t dockNodeFlagsAdd; // +0x28
    std::uint32_t dockNodeFlagsMask;// +0x2C
    std::uint8_t pad30[0xA8];
    bool hasCloseButton;          // +0xD8
    std::uint8_t padD9[0x20F];
    std::int32_t lastFrameActive; // +0x2E8
    std::uint8_t pad2EC[0x16D];
    std::uint8_t dockFlags;       // +0x459
};

struct ImGuiDockNode_141FE3410 {
    std::uint32_t id;             // +0x00
    std::uint32_t sharedFlags;    // +0x04
    std::uint32_t localFlags;     // +0x08
    std::uint32_t state;          // +0x0C
    ImGuiDockNode_141FE3410* parentNode; // +0x10
    ImGuiDockNode_141FE3410* childNodes[2]; // +0x18, +0x20
    std::int32_t windowsCount;    // +0x28
    std::uint32_t pad2C;
    ImGuiDockWindow_141FE3410** windowsData; // +0x30
    std::uint8_t pad38[0x50];
    ImGuiDockWindow_141FE3410* hostWindowDock; // +0x88
    std::uint8_t pad90[0x14];
    std::int32_t lastFrameAlive;  // +0xA4
    std::uint8_t padA8[0x0C];
    std::uint32_t selectedTabId;  // +0xB4
    std::uint8_t padB8[4];
    std::uint8_t nodeByteFlags;   // +0xBC
    std::uint8_t wantHideTabBar;  // +0xBD
};

struct ImGuiDockTreeCtx_141FE3410 {
    std::uint8_t pad00[0x1C90];
    std::int32_t frameCount;      // +0x1C90
};

extern ImGuiDockTreeCtx_141FE3410* g_imguiContext_14329D1A8; // 0x14329D1A8
extern void DataUi_DockNodeRemoveWindow_141FDFF00(ImGuiDockNode_141FE3410* node, ImGuiDockWindow_141FE3410* win, std::uint32_t nodeId); // 0x141FDFF00
extern void DataUi_DockNodeUndock_141FDED10(ImGuiDockNode_141FE3410* node); // 0x141FDED10

// 0x141FE3410 (573B)
void DataUi_DockNodeUpdateFlagsAndCollapse_141FE3410(ImGuiDockNode_141FE3410* node) {
    ImGuiDockTreeCtx_141FE3410* ctx = g_imguiContext_14329D1A8;
    if (node->parentNode != nullptr) {
        node->sharedFlags = node->parentNode->sharedFlags;
    }
    if (node->childNodes[0] != nullptr) {
        DataUi_DockNodeUpdateFlagsAndCollapse_141FE3410(node->childNodes[0]);
    }
    if (node->childNodes[1] != nullptr) {
        DataUi_DockNodeUpdateFlagsAndCollapse_141FE3410(node->childNodes[1]);
    }

    for (std::int32_t i = 0; i < node->windowsCount; ++i) {
        ImGuiDockWindow_141FE3410* win = node->windowsData[i];
        bool shouldRemove = false;
        const std::int32_t alive = node->lastFrameAlive + 1;
        if (alive == ctx->frameCount && win->lastFrameActive + 1 < ctx->frameCount) {
            shouldRemove = true;
        }
        if (shouldRemove || (alive == ctx->frameCount && ((node->nodeByteFlags & 0x10u) != 0 || node->selectedTabId == win->dockId))) {
            if (win->hasCloseButton && (win->flags & 0x100000u) == 0) {
                shouldRemove = true;
            }
        }
        const bool flaggedRemove = ((win->dockFlags >> 3) & 1u) != 0;
        if (flaggedRemove || shouldRemove) {
            win->dockFlags &= 0xF7u;
            if (node->windowsCount == 1 && ((node->localFlags >> 11) & 1u) == 0) {
                DataUi_DockNodeUndock_141FDED10(node);
                node->state = 1u;
                DataUi_DockNodeRemoveWindow_141FDFF00(node, win, node->id);
                return;
            }
            DataUi_DockNodeRemoveWindow_141FDFF00(node, win, node->id);
            --i;
        } else {
            node->localFlags &= ~win->dockNodeFlagsMask;
            node->localFlags |= win->dockNodeFlagsAdd;
        }
    }

    std::uint8_t byteFlags = node->nodeByteFlags;
    if ((byteFlags & 0x80u) != 0 && node->windowsCount == 1) {
        if (((node->localFlags | node->sharedFlags) & 0x40u) != 0 && ((node->localFlags >> 13) & 1u) == 0) {
            node->wantHideTabBar |= 1u;
        }
    }
    byteFlags &= 0x7Fu;
    node->nodeByteFlags = byteFlags;

    std::uint8_t hideBit = node->wantHideTabBar;
    if ((hideBit & 1u) != 0 && node->hostWindowDock != nullptr && (node->hostWindowDock->dockNodeFlagsAdd & 0x2000u) != 0) {
        hideBit &= 0xFEu;
    }

    if (node->windowsCount > 1) {
        node->localFlags &= ~0x2000u;
    } else if ((hideBit & 1u) != 0) {
        node->localFlags ^= 0x2000u;
    }
    node->wantHideTabBar = hideBit & 0xFEu;

    const std::uint32_t lf = node->localFlags;
    std::uint8_t visible = static_cast<std::uint8_t>((node->parentNode != nullptr) ? ((lf >> 11) & 1u) : ((lf >> 10) & 1u));
    if (node->windowsCount > 0) visible = 1u;
    if (node->childNodes[0] != nullptr && (node->childNodes[0]->nodeByteFlags & 1u) != 0) visible = 1u;
    if (node->childNodes[1] != nullptr && (node->childNodes[1]->nodeByteFlags & 1u) != 0) visible = 1u;
    node->nodeByteFlags = static_cast<std::uint8_t>((byteFlags & ~1u) | (visible & 1u));
}
