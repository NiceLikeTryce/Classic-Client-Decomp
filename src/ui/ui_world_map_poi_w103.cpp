// 0x1417D8000 (195B) - WorldMap_FindPoiById
// 0x1417D80D0 (870B) - WorldMap_ProjectAreaPoi
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct PoiEntry {
    int32_t id;
    uint8_t pad04[0x0C];
    uint8_t loaded;
    uint8_t pad11[0x17];
};

static_assert(sizeof(PoiEntry) == 0x28, "PoiEntry size");

struct SmallStr {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

struct ProjectedPoi {
    uint32_t id;
    float x;
    float y;
    uint32_t pad0C;
    const char* name;
    int32_t faction;
    int32_t textureIndex;
    SmallStr desc;
    uint8_t hasDesc;
    uint8_t pad49[7];
    uint8_t valid;
    uint8_t pad51[7];
};

using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec);
using FnDb2GetU16 = uint16_t (*)(const uint8_t* rec);
using FnFilterContains = int32_t (*)(void* filter, uint32_t id);
using FnGetLocalPlayer = uint8_t* (*)();
using FnPlayerGetFaction = int32_t (*)(uint8_t* player);
using FnGetMapRect = void (*)(void* outRect, uint32_t mapId, uint32_t flag);
using FnProjectWorldPos = const uint32_t* (*)(void* outPos, const void* inPos, const void* mapRect);
using FnLoadPoiTexture = void (*)(uint32_t mgr, int32_t index);
using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnSmallStrAssign = void (*)(SmallStr* dst, const char* src, uint64_t len);
using FnSMemFree = void (*)(void* ptr, const char* file, int32_t line, uint32_t tag);

constexpr uint64_t kInlineCap = 0x800000000000000FULL;
constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

} // namespace

bool WorldMap_FindPoiById(int32_t poiId, int32_t* outIndex) {
    auto* begin = *reinterpret_cast<PoiEntry**>(0x1431C1660);
    uint32_t count = *reinterpret_cast<const uint32_t*>(0x1431C1620);
    PoiEntry* end = begin + count;
    PoiEntry* lo = begin;
    PoiEntry* hi = end;

    while (lo != hi) {
        PoiEntry* mid = lo + ((hi - lo) / 2);
        if (mid->id < poiId) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }

    if (lo != end && lo->id == poiId) {
        *outIndex = static_cast<int32_t>(lo - begin);
        return true;
    }
    *outIndex = -1;
    return false;
}

ProjectedPoi* WorldMap_ProjectAreaPoi(ProjectedPoi* out, uint32_t mapId, const uint8_t* poiRec) {
    const uint8_t* body = poiRec + 0x20;
    const auto getId = reinterpret_cast<FnDb2GetU32>(0x1417D6820);
    const auto getFlags = reinterpret_cast<FnDb2GetU16>(0x1414249E0);
    const auto filterHas = reinterpret_cast<FnFilterContains>(0x142529D70);
    const auto filterVal = reinterpret_cast<FnFilterContains>(0x142529D10);

    if (filterHas(reinterpret_cast<void*>(0x1431C1640), getId(body)) == 0) {
        out->valid = 0;
        return out;
    }

    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (!player) {
        out->valid = 0;
        return out;
    }

    int32_t faction = reinterpret_cast<FnPlayerGetFaction>(0x141245F68)(player);
    uint16_t flags = getFlags(body);
    if ((faction == 0 && (flags & 2) == 0) || (faction == 1 && (flags & 1) == 0)) {
        out->valid = 0;
        return out;
    }

    struct WorldPos {
        float x, y, z;
        uint8_t valid;
        uint8_t pad0D[7];
        uint8_t hasFloor;
        uint8_t pad15[3];
        uint32_t floorId;
    } wp{};
    wp.x = *reinterpret_cast<const float*>(poiRec + 0x04);
    wp.y = *reinterpret_cast<const float*>(poiRec + 0x08);
    wp.z = *reinterpret_cast<const float*>(poiRec + 0x0C);
    wp.valid = 1;
    wp.hasFloor = 1;
    wp.floorId = reinterpret_cast<FnDb2GetU32>(0x141424F70)(body);

    uint8_t mapRect[0x20] = {};
    reinterpret_cast<FnGetMapRect>(0x14165CC20)(mapRect, mapId, 1);

    uint32_t projBuf[4] = {};
    const uint32_t* proj = reinterpret_cast<FnProjectWorldPos>(0x141661710)(projBuf, &wp, mapRect);
    if (proj[3] == 0 || proj[0] == 1) {
        out->valid = 0;
        return out;
    }

    int32_t texIdx = -1;
    if (!WorldMap_FindPoiById(static_cast<int32_t>(getId(body)), &texIdx)) {
        out->valid = 0;
        return out;
    }

    auto* entries = *reinterpret_cast<PoiEntry**>(0x1431C1660);
    if (entries[texIdx].loaded == 0) {
        reinterpret_cast<FnLoadPoiTexture>(0x1417D6E30)(
            *reinterpret_cast<const uint32_t*>(0x142BBB960), texIdx);
        entries = *reinterpret_cast<PoiEntry**>(0x1431C1660);
        if (entries[texIdx].loaded == 0) {
            out->valid = 0;
            return out;
        }
    }

    uint32_t poiId = getId(body);
    float px = *reinterpret_cast<const float*>(&proj[1]) + *reinterpret_cast<const float*>(poiRec + 0x18);
    float py = *reinterpret_cast<const float*>(&proj[2]) - *reinterpret_cast<const float*>(poiRec + 0x1C);
    int32_t nameOff = *reinterpret_cast<const int32_t*>(poiRec);
    const char* name = nameOff != 0 ? reinterpret_cast<const char*>(poiRec + nameOff)
                                    : reinterpret_cast<const char*>(0x1425E2615);

    int32_t poiFaction = 0;
    uint32_t specialId = *reinterpret_cast<const uint32_t*>(0x1431C1624);
    if (specialId == 0 || getId(body) != specialId) {
        poiFaction = filterVal(reinterpret_cast<void*>(0x1431C1640), getId(body)) != 0 ? 1 : 2;
    }

    SmallStr desc{};
    desc.data = desc.inlineBuf;
    desc.len = 0;
    desc.cap = kInlineCap;
    desc.inlineBuf[0] = '\0';
    bool hasDesc = false;

    uint32_t descId = reinterpret_cast<FnDb2GetU32>(0x1417D6A10)(body);
    if (descId != 0) {
        uint32_t st = 0;
        const uint8_t* descRec = reinterpret_cast<FnDb2GetRecord>(0x1408644B0)(
            reinterpret_cast<void*>(0x142D0EED0), descId, 0, &st);
        if (descRec) {
            int32_t dOff = *reinterpret_cast<const int32_t*>(descRec);
            const char* dStr = dOff != 0 ? reinterpret_cast<const char*>(descRec + dOff)
                                         : reinterpret_cast<const char*>(0x1425E2615);
            reinterpret_cast<FnSmallStrAssign>(0x140200E10)(&desc, dStr, std::strlen(dStr));
            hasDesc = true;
        }
    }

    out->valid = 1;
    out->id = poiId;
    out->x = px;
    out->y = py;
    out->name = name;
    out->faction = poiFaction;
    out->textureIndex = texIdx;
    out->hasDesc = hasDesc ? 1 : 0;
    if (hasDesc) {
        if ((desc.cap & kOwnedBit) == 0) {
            out->desc.data = desc.data;
            out->desc.len = desc.len;
            out->desc.cap = desc.cap & ~kOwnedBit;
            desc.data = desc.inlineBuf;
            desc.len = 0;
            desc.cap = kInlineCap;
            desc.inlineBuf[0] = '\0';
        } else {
            reinterpret_cast<FnSmallStrAssign>(0x140200E10)(&out->desc, desc.data, desc.len);
        }
        if ((desc.cap & kOwnedBit) == 0) {
            reinterpret_cast<FnSMemFree>(0x14020BD90)(
                desc.data, reinterpret_cast<const char*>(0x142BE55A0), -6, 0);
        }
    }
    return out;
}

} // namespace wow
