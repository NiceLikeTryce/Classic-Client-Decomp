#include "wow/ui.h"

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitFlags {
    uint8_t pad00[0x40];
    Guid128 targetGuid;
};

struct ScriptUnit {
    uint8_t pad00[0x10];
    void* info;
    uint8_t pad18[0x08];
    uint8_t unitType;
    uint8_t pad21[0x167];
    UnitFlags* unitFlags;
    uint8_t pad190[0xE60B];
    uint8_t stateByte;
    uint8_t padE79C[0x204];
    const uint32_t* extraFlags;
};

} // namespace

// 0x1427BD3C0
extern const uint32_t g_unitTypeFlags_1427BD3C0[];

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x14185F810
extern "C" void* sub_14185F810(void* info);

// 0x141a30b10 (214B) - ui_is_valid_unit_script_target
extern "C" bool sub_141A30B10(const void* guid) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitScript.cpp";
    auto* player = static_cast<ScriptUnit*>(sub_141268AF0());
    if (player == nullptr) {
        return false;
    }
    auto* target = static_cast<ScriptUnit*>(sub_141484770(guid, 8u, kFile, 0x159u));
    if (target == nullptr) {
        return false;
    }
    if ((player->extraFlags[0x30 / sizeof(uint32_t)] & 0x80008u) != 0) {
        return false;
    }
    if ((player->stateByte & 2u) != 0) {
        return false;
    }
    if (((g_unitTypeFlags_1427BD3C0[target->unitType] >> 4) & 1u) != 0) {
        return true;
    }
    UnitFlags* flags = target->unitFlags;
    if ((flags->targetGuid.hi >> 58) == 0) {
        return false;
    }
    auto* owner = static_cast<ScriptUnit*>(sub_141484770(&flags->targetGuid, 0x10u, kFile, 0x169u));
    if (owner == nullptr) {
        return false;
    }
    if (owner == player) {
        return false;
    }
    return sub_14185F810(owner->info) != nullptr;
}
