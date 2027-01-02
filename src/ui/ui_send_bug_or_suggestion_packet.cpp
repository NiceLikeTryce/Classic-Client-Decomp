// 0x1417e8ef0 (292B) - ui_send_bug_or_suggestion_packet  [real=0x1417e8ef0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PositionMoveData {
    uint8_t head[0x20];
    float pos[3];
    uint32_t pad2C;
    float facing;
};

struct PositionUnitObject {
    uint8_t head[0x198];
    PositionMoveData* moveData;
};

struct ReportTextPacket {
    uint8_t header[0x20];
    uint32_t mapId;
    float pos[3];
    float facing;
    uint32_t pad34;
    char* textPtr;
    uint8_t textMid[4];
    uint8_t textOwned;
    uint8_t pad45[3];
    uint8_t reportKind;
    uint8_t tail[7];
};

void sub_140A5A910(void* packet);
uint32_t sub_141483EB0();
void sub_14118E340(float* outPos, const float* srcPos);
float sub_14118E250(void* unusedArg, float facing);
void sub_1423639C0(void* strObj);
void sub_142363A60(void* strObj, const char* src, size_t len);
void sub_1402BCD10(void* packet);
void sub_141099DC0();
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(PositionMoveData, pos) == 0x20, "pos offset");
static_assert(offsetof(PositionMoveData, facing) == 0x30, "facing offset");
static_assert(offsetof(PositionUnitObject, moveData) == 0x198, "moveData offset");
static_assert(offsetof(ReportTextPacket, mapId) == 0x20, "mapId offset");
static_assert(offsetof(ReportTextPacket, pos) == 0x24, "pos offset");
static_assert(offsetof(ReportTextPacket, facing) == 0x30, "facing offset");
static_assert(offsetof(ReportTextPacket, textPtr) == 0x38, "textPtr offset");
static_assert(offsetof(ReportTextPacket, textOwned) == 0x44, "textOwned offset");
static_assert(offsetof(ReportTextPacket, reportKind) == 0x48, "reportKind offset");

} // namespace

void ui_send_bug_or_suggestion_packet(void* unitPtr, const char* text, uint8_t reportKind) {
    auto* unit = static_cast<PositionUnitObject*>(unitPtr);
    ReportTextPacket packet;
    sub_140A5A910(&packet);
    packet.reportKind = reportKind;

    float pos[3] = { 0.0f, 0.0f, 0.0f };
    if (unit) {
        packet.mapId = sub_141483EB0();
        sub_14118E340(pos, unit->moveData->pos);
    } else {
        packet.mapId = 0u;
    }

    packet.pos[0] = pos[0];
    packet.pos[1] = pos[1];
    packet.pos[2] = pos[2];
    packet.facing = unit ? sub_14118E250(unit->moveData, unit->moveData->facing) : 0.0f;

    size_t len = 0;
    while (text[len] != '\0') {
        ++len;
    }
    if (text != packet.textPtr) {
        sub_1423639C0(&packet.textPtr);
        sub_142363A60(&packet.textPtr, text, len);
    }

    sub_1402BCD10(&packet);
    sub_141099DC0();

    if (packet.textPtr && packet.textOwned != 0) {
        static const char kSourceFile[] =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";
        sub_14020B190(packet.textPtr, kSourceFile, 0x82, 0u);
    }
}
