#include "wow/ui.h"

#include <cstdint>

extern "C" {
const uint64_t* sub_1402BADC0(void* outGuid); // 0x1402BADC0
uint8_t sub_1402BADA0(); // 0x1402BADA0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
void* sub_1409BC490(void* table, const void* guid, uint32_t z1, uint32_t z2); // 0x1409BC490
void* sub_1408638B0(void* db, uint32_t id, uint32_t zero, void* outIdx); // 0x1408638B0

extern uint8_t g_uiClassDb2_142CC93B0[]; // 0x142CC93B0
extern uint8_t g_uiNameTable_142B8DE90[]; // 0x142B8DE90
}

namespace {

struct UnitClassInfo {
    uint8_t pad00[0xB5];
    uint8_t classId; // +0xB5
};

struct UnitScriptObj {
    uint8_t pad00[0x188];
    UnitClassInfo* info; // +0x188
};

struct PlayerCacheEntry {
    uint8_t pad00[0x78];
    uint32_t classId; // +0x78
};

struct ClassDbRec {
    uint32_t pad00;
    int32_t nameOff; // +0x04
    uint8_t pad08[0x0C];
    uint32_t classId; // +0x14
};

} // namespace

// 0x141A30D30 (287B) - ui_lookup_unit_class_name
bool ui_lookup_unit_class_name(const uint64_t* guid, const char** outName, uint32_t* outId) {
    if (guid[0] == 0 && guid[1] == 0) {
        return false;
    }

    uint64_t selfBuf[2];
    const uint64_t* self = sub_1402BADC0(selfBuf);
    uint32_t classId = 0;

    if (self[0] == guid[0] && self[1] == guid[1]) {
        classId = sub_1402BADA0();
    } else {
        auto* unit = static_cast<UnitScriptObj*>(sub_141484770(
            guid, 8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitScript.cpp",
            0x9Cu));
        if (unit != nullptr) {
            classId = unit->info->classId;
        } else {
            if (((guid[1] >> 0x3A) & 0xFFu) != 2u) {
                return false;
            }
            auto* entry = static_cast<PlayerCacheEntry*>(
                sub_1409BC490(g_uiNameTable_142B8DE90, guid, 0u, 0u));
            if (entry == nullptr) {
                return false;
            }
            classId = entry->classId;
        }
    }

    uint32_t outIdx = 0;
    auto* rec = static_cast<const ClassDbRec*>(
        sub_1408638B0(g_uiClassDb2_142CC93B0, classId, 0u, &outIdx));
    if (rec == nullptr) {
        return false;
    }

    *outName = (rec->nameOff != 0)
                   ? (reinterpret_cast<const char*>(&rec->nameOff) + rec->nameOff)
                   : "";
    *outId = rec->classId;
    return true;
}
