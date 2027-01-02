#include "wow/ui.h"
#include <cstdint>

extern "C" {
void* sub_141A8A2E0(void* wmoData, int32_t zeroA, uint32_t groupId, int32_t zeroB);
uint32_t sub_141A84ED0(void* groupMeta);
const int32_t* sub_141B281C0(void* nodeObj, uint32_t arg1, uint32_t arg2, uint32_t areaId);
uint16_t sub_14099CC30(const void* field);
uint32_t sub_141AB47E0(void* mapRef, const void* coord);
void* sub_1408638B0(void* dbTable, uint32_t id, uint32_t zero, uint32_t* outIdx);
}

namespace {

struct WmoNameRecord {
    uint8_t pad00[0x10];
    uint32_t flags10;
    uint8_t pad14[0x44];
    void* wmoData;
    uint8_t pad60[0x110];
    uint32_t areaFlag170;
};

struct WmoGroupMeta {
    uint8_t pad00[0x24];
    uint16_t parentGroup;
    uint8_t pad26[0x06];
    uint32_t groupFlags2C;
    uint8_t pad30[0x04];
    uint32_t areaId34;
    void* wmoDataRef;
};

struct WmoRefObj {
    uint8_t pad00[0x08];
    uint8_t flags08;
    uint8_t pad09[0x0F];
    WmoNameRecord* ownerRec;
    uint8_t pad20[0x28];
    uint32_t groupId;
};

struct WmoQueryCtx {
    uint8_t pad00[0x18];
    void* mapRef;
    int32_t linkOffset;
    uint8_t pad24[0x0C];
    void* head;
    uint8_t pad38[0x3C];
    uint8_t coord74[4];
};

struct AreaDbRecord {
    uint32_t pad00;
    int32_t nameOffset;
};

} // namespace

extern uint8_t g_areaNameDb[]; // 0x142D16540

// 0x141a86860 (412B) - ui_lookup_wmo_group_area_name
bool ui_lookup_wmo_group_area_name(WmoQueryCtx* ctx, const char** outName) {
    uintptr_t rawHead = reinterpret_cast<uintptr_t>(ctx->head);
    uint8_t* node = ((rawHead & 1u) != 0 || rawHead == 0) ? nullptr : static_cast<uint8_t*>(ctx->head);

    WmoRefObj* matchedObj = nullptr;
    WmoNameRecord* matchedRec = nullptr;
    uint8_t* matchedWmoData = nullptr;
    WmoGroupMeta* matchedMeta = nullptr;

    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        WmoRefObj* refObj = *reinterpret_cast<WmoRefObj**>(node + 8);
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + ctx->linkOffset + 8);
        if ((refObj->flags08 & 0x20u) != 0) {
            WmoNameRecord* rec = refObj->ownerRec;
            if ((rec->flags10 & 0x200u) == 0) {
                uint8_t* wmoData = static_cast<uint8_t*>(rec->wmoData);
                WmoGroupMeta* meta = static_cast<WmoGroupMeta*>(
                    sub_141A8A2E0(wmoData, 0, refObj->groupId, 0));
                if (meta != nullptr) {
                    matchedObj = refObj;
                    matchedRec = rec;
                    matchedWmoData = wmoData;
                    matchedMeta = meta;
                    break;
                }
            }
        }
        node = next;
    }

    if (matchedMeta == nullptr) {
        return false;
    }

    *outName = "";
    const uint32_t gflags = matchedMeta->groupFlags2C;
    uint32_t areaId = 0;
    if (((gflags >> 7) & 1u) != 0) {
        const uint16_t parentIdx = (gflags & 0x80u) != 0 ? matchedMeta->parentGroup : 0xFFFFu;
        void* parentMeta = sub_141A8A2E0(matchedMeta->wmoDataRef, 0, parentIdx, 0);
        areaId = sub_141A84ED0(parentMeta);
    } else {
        areaId = matchedMeta->areaId34;
    }

    uint8_t* areaTbl = *reinterpret_cast<uint8_t**>(matchedWmoData + 0x1E8);
    const uint32_t tableKey = *reinterpret_cast<const uint32_t*>(areaTbl + 0x20);
    const int32_t* entry = sub_141B281C0(matchedObj, tableKey, matchedRec->areaFlag170, areaId);
    if (entry != nullptr) {
        const int32_t nameOff = *entry;
        if (nameOff != 0) {
            const char* nameStr = reinterpret_cast<const char*>(entry) + nameOff;
            if (*nameStr != '\0') {
                *outName = nameStr;
                return true;
            }
        }
    }

    const uint32_t fallbackId = sub_141AB47E0(ctx->mapRef, ctx->coord74);
    if (fallbackId == 0) {
        return false;
    }
    uint32_t dbIdx = 0;
    const AreaDbRecord* dbRec = static_cast<const AreaDbRecord*>(
        sub_1408638B0(g_areaNameDb, fallbackId, 0, &dbIdx));
    if (dbRec == nullptr || dbRec->nameOffset == 0) {
        return false;
    }
    *outName = reinterpret_cast<const char*>(&dbRec->nameOffset) + dbRec->nameOffset;
    return true;
}
