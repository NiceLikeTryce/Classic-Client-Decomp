#include "wow/data.h"
#include <cstdint>

struct ImGuiWinSettings_142002240 {
    std::uint32_t id;             // +0x00
    std::int16_t posX;            // +0x04
    std::int16_t posY;            // +0x06
    std::int16_t sizeX;           // +0x08
    std::int16_t sizeY;           // +0x0A
    std::int16_t viewportPosX;    // +0x0C
    std::int16_t viewportPosY;    // +0x0E
    std::uint32_t viewportId;     // +0x10
    std::uint32_t dockId;         // +0x14
    std::uint32_t classId;        // +0x18
    std::int16_t dockOrder;       // +0x1C
    bool collapsed;               // +0x1E
};

extern int DataUi_Sscanf_14024AFA0(const char* buf, const char* fmt, ...); // 0x14024AFA0

// 0x142002240 (477B)
void DataUi_WindowSettingsReadLine_142002240(
    void* /*ctx*/,
    void* /*handler*/,
    ImGuiWinSettings_142002240* settings,
    const char* line)
{
    int x = 0;
    int y = 0;
    if (DataUi_Sscanf_14024AFA0(line, "Pos=%i,%i", &x, &y) == 2) {
        settings->posX = static_cast<std::int16_t>(x);
        settings->posY = static_cast<std::int16_t>(y);
        return;
    }
    if (DataUi_Sscanf_14024AFA0(line, "Size=%i,%i", &x, &y) == 2) {
        settings->sizeX = static_cast<std::int16_t>(x);
        settings->sizeY = static_cast<std::int16_t>(y);
        return;
    }
    std::uint32_t uval = 0;
    if (DataUi_Sscanf_14024AFA0(line, "ViewportId=0x%08X", &uval) == 1) {
        settings->viewportId = uval;
        return;
    }
    if (DataUi_Sscanf_14024AFA0(line, "ViewportPos=%i,%i", &x, &y) == 2) {
        settings->viewportPosX = static_cast<std::int16_t>(x);
        settings->viewportPosY = static_cast<std::int16_t>(y);
        return;
    }
    if (DataUi_Sscanf_14024AFA0(line, "Collapsed=%d", &x) == 1) {
        settings->collapsed = (x != 0);
        return;
    }
    if (DataUi_Sscanf_14024AFA0(line, "DockId=0x%X,%d", &uval, &x) == 2) {
        settings->dockId = uval;
        settings->dockOrder = static_cast<std::int16_t>(x);
        return;
    }
    if (DataUi_Sscanf_14024AFA0(line, "DockId=0x%X", &uval) == 1) {
        settings->dockId = uval;
        settings->dockOrder = -1;
        return;
    }
    if (DataUi_Sscanf_14024AFA0(line, "ClassId=0x%X", &uval) == 1) {
        settings->classId = uval;
    }
}
