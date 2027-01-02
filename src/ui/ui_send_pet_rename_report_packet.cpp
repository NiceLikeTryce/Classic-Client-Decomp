// 0x1416f5050 (375B) - ui_send_pet_rename_report_packet  [real=0x1416f5050]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PetGuidSlot {
    uint64_t lo;
    uint64_t hi;
};

extern uint32_t g_activePetGuidCount;
extern PetGuidSlot* g_activePetGuids;

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void sub_140A58E90(void* packet);
void sub_1402BCD10(void* packet);
}

namespace {

struct PetInfoBlock {
    uint8_t head[0x1b0];
    uint32_t petNumber;
    uint8_t mid[0xd2];
    uint8_t flags;
};

struct PetUnitObject {
    uint8_t head[0x188];
    PetInfoBlock* info;
};

struct PetRenamePacket {
    uint8_t header[0x20];
    uint64_t petGuidLo;
    uint64_t petGuidHi;
    uint32_t petNumber;
    char newName[0x81];
    uint8_t hasDeclinedNames;
    char declinedNames[5][0x61];
    uint8_t tail[0x10];
};

static_assert(offsetof(PetInfoBlock, petNumber) == 0x1b0, "petNumber offset");
static_assert(offsetof(PetInfoBlock, flags) == 0x286, "flags offset");
static_assert(offsetof(PetUnitObject, info) == 0x188, "info offset");
static_assert(offsetof(PetRenamePacket, petGuidLo) == 0x20, "petGuidLo offset");
static_assert(offsetof(PetRenamePacket, petNumber) == 0x30, "petNumber offset");
static_assert(offsetof(PetRenamePacket, newName) == 0x34, "newName offset");
static_assert(offsetof(PetRenamePacket, hasDeclinedNames) == 0xb5, "hasDeclinedNames offset");

static void copy_bounded(char* dst, const char* src, size_t maxChars) {
    size_t i = 0;
    for (; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

} // namespace

void ui_send_pet_rename_report_packet(const char* newName, const char* declinedNames) {
    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

    PetGuidSlot guid = { 0, 0 };
    if (g_activePetGuidCount > 0) {
        guid = g_activePetGuids[0];
    }

    auto* pet = static_cast<PetUnitObject*>(
        sub_141484770(&guid, 0x08u, kSourceFile, 0x3d8));
    if (!pet || (pet->info->flags & 1u) == 0) {
        return;
    }

    PetRenamePacket packet;
    sub_140A58E90(&packet);

    PetGuidSlot sendGuid = { 0, 0 };
    if (g_activePetGuidCount > 0) {
        sendGuid = g_activePetGuids[0];
    }
    packet.petGuidLo = sendGuid.lo;
    packet.petGuidHi = sendGuid.hi;
    packet.petNumber = pet->info->petNumber;
    copy_bounded(packet.newName, newName, 0x80u);

    if (declinedNames) {
        packet.hasDeclinedNames = 1;
        for (int32_t i = 0; i < 5; ++i) {
            copy_bounded(packet.declinedNames[i], declinedNames + i * 0x61, 0x60u);
        }
    } else {
        packet.hasDeclinedNames = 0;
    }

    sub_1402BCD10(&packet);
}
