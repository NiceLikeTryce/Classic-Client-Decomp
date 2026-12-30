#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace wow {

namespace {

constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kInlineVec40Cap = 0x8000000000000028ULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr u32 kAllocLineGrow = 4294967294u;
constexpr const char* kPoiTag = ".?AUAreaPoiOnMapInfo@AreaPoiInfo@@";
constexpr const char* kIntVecTag = ".H";
constexpr const char* kDynStrFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";
constexpr const char* kRenderChunkTag = ".?AV?$TSGrowableArray@PEAVCMapRenderChunk@@$07@@";

struct PoiRefPair {
    const u8* record;
    u64 meta;
};
static_assert(sizeof(PoiRefPair) == 16, "PoiRefPair size mismatch");

struct PoiPairVec40 {
    PoiRefPair* data;
    u64 count;
    u64 cap;
    PoiRefPair inlineItems[40];
};
static_assert(offsetof(PoiPairVec40, inlineItems) == 24, "PoiPairVec40::inlineItems offset mismatch");

struct PoiIdVec40 {
    u32* data;
    u64 count;
    u64 cap;
    u32 inlineIds[40];
};
static_assert(offsetof(PoiIdVec40, inlineIds) == 24, "PoiIdVec40::inlineIds offset mismatch");

struct DynStrElem88 {
    u8 payload[72];
    void* dynBuf;
    u32 len;
    u8 isOwned;
    u8 pad4D[3];
};
static_assert(sizeof(DynStrElem88) == 88, "DynStrElem88 size mismatch");
static_assert(offsetof(DynStrElem88, dynBuf) == 72, "DynStrElem88::dynBuf offset mismatch");
static_assert(offsetof(DynStrElem88, len) == 80, "DynStrElem88::len offset mismatch");
static_assert(offsetof(DynStrElem88, isOwned) == 84, "DynStrElem88::isOwned offset mismatch");

struct DynStrVec24 {
    DynStrElem88* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(DynStrVec24) == 24, "DynStrVec24 size mismatch");

struct TileBounds4i {
    i32 minX;
    i32 minY;
    i32 maxX;
    i32 maxY;
};
static_assert(sizeof(TileBounds4i) == 16, "TileBounds4i size mismatch");

struct MapTileSlot64 {
    u8 flags0;
    u8 flags1;
    u8 pad02[6];
    u8* adtPtr;
    u8 pad10[48];
};
static_assert(sizeof(MapTileSlot64) == 64, "MapTileSlot64 size mismatch");

struct MapObjBounds {
    u8 pad00[920];
    i32 minY;
    i32 minX;
    i32 maxY;
    i32 maxX;
    i32 width;
    i32 height;
    u8 pad3B0[8];
    MapTileSlot64* tiles;
};
static_assert(offsetof(MapObjBounds, minY) == 920, "MapObjBounds::minY offset mismatch");
static_assert(offsetof(MapObjBounds, tiles) == 952, "MapObjBounds::tiles offset mismatch");

struct MapChunkCtx {
    u8 pad00[32];
    u8* sceneObj;
    u8 pad28[1008];
    u8 pendingList[32];
    u32 chunkCount;
    u32 pad43C;
    void** chunkData;
    u32 chunkCap;
    u32 pad454;
    u32 chunkAlign;
    u8 pad45C[36];
    u8 queryFlags;
};
static_assert(offsetof(MapChunkCtx, sceneObj) == 32, "MapChunkCtx::sceneObj offset mismatch");
static_assert(offsetof(MapChunkCtx, chunkCount) == 1080, "MapChunkCtx::chunkCount offset mismatch");
static_assert(offsetof(MapChunkCtx, chunkData) == 1088, "MapChunkCtx::chunkData offset mismatch");
static_assert(offsetof(MapChunkCtx, chunkCap) == 1096, "MapChunkCtx::chunkCap offset mismatch");
static_assert(offsetof(MapChunkCtx, chunkAlign) == 1104, "MapChunkCtx::chunkAlign offset mismatch");
static_assert(offsetof(MapChunkCtx, queryFlags) == 1144, "MapChunkCtx::queryFlags offset mismatch");

struct JamDataStream {
    u8 pad00[24];
    u32 endPos;
    u32 readPos;
};
static_assert(offsetof(JamDataStream, endPos) == 24, "JamDataStream::endPos offset mismatch");
static_assert(offsetof(JamDataStream, readPos) == 28, "JamDataStream::readPos offset mismatch");

struct JamGuildRankPair {
    u32 a;
    u32 b;
};
static_assert(sizeof(JamGuildRankPair) == 8, "JamGuildRankPair size mismatch");

struct JamGuildMember128 {
    u8 body[120];
    u32 flags;
    u32 pad7C;
};
static_assert(sizeof(JamGuildMember128) == 128, "JamGuildMember128 size mismatch");

struct JamGuildGroup64 {
    JamGuildMember128* members;
    i32 memberCount;
    u8 pad0C[44];
    u32 mode;
    u32 pad3C;
};
static_assert(sizeof(JamGuildGroup64) == 64, "JamGuildGroup64 size mismatch");
static_assert(offsetof(JamGuildGroup64, memberCount) == 8, "JamGuildGroup64::memberCount offset mismatch");
static_assert(offsetof(JamGuildGroup64, mode) == 56, "JamGuildGroup64::mode offset mismatch");

struct JamGuildRoster {
    JamGuildMember128* members;
    i32 memberCount;
    u8 pad0C[12];
    JamGuildRankPair* ranks;
    i32 rankCount;
    u8 pad24[12];
    u64 timestamp;
    JamGuildGroup64* groups;
    i32 groupCount;
    u8 pad44[12];
    u32 versionTag;
};
static_assert(offsetof(JamGuildRoster, ranks) == 24, "JamGuildRoster::ranks offset mismatch");
static_assert(offsetof(JamGuildRoster, timestamp) == 48, "JamGuildRoster::timestamp offset mismatch");
static_assert(offsetof(JamGuildRoster, groups) == 56, "JamGuildRoster::groups offset mismatch");
static_assert(offsetof(JamGuildRoster, versionTag) == 80, "JamGuildRoster::versionTag offset mismatch");

} // namespace

extern "C" {
void* w55e_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w55e_FreeTagged(void* ptr, const char* file, u32 line);                        // 0x14020BD90
void w55e_CollectPoiOnMap(u32 areaId, u64 unused, PoiPairVec40** outCtx);           // 0x14176B860

void w55e_DynStrClear(void* fieldPtr);                                              // 0x1423645C0

void w55e_CalcTileBounds(void* sceneBounds, const void* queryBounds, TileBounds4i* outBounds); // 0x141AAF360
void w55e_ChunkNotifyA(void* chunk);                                                // 0x141B0F780
void** w55e_PendingListPush(void* list);                                            // 0x141B76B70
void w55e_ChunkNotifyB(void* chunk);                                                // 0x141B0F7C0
void w55e_ChunkNotifyC(void* chunk);                                                // 0x141B0F8D0

void w55e_JamReadU32(JamDataStream* stream, u32* outVal);                           // 0x1405B9120
void w55e_JamReadU64(JamDataStream* stream, u64* outVal);                           // 0x1405B91C0
void w55e_JamInitMembers(JamGuildRoster* roster);                                   // 0x140C1D090
void w55e_JamInitRanks(JamGuildRankPair** rankPtr);                                 // 0x140C1CED0
void w55e_JamInitGroups(JamGuildGroup64** groupPtr);                                // 0x140C1D150
u8 w55e_JamReadMember(JamGuildMember128* member, JamDataStream* stream, u8 ver);    // 0x140C4AE00
u8 w55e_JamCheckMember(JamGuildMember128* member);                                  // 0x140C4AC90
u8 w55e_JamReadGroup(JamGuildGroup64* group, JamDataStream* stream, u8 ver);        // 0x140C1B680
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x14176C330 (961B)
void* AreaPoiCollectIds(void* rawOutVec, u32 areaId) {
    auto* outVec = static_cast<PoiIdVec40*>(rawOutVec);
    outVec->data = outVec->inlineIds;
    outVec->count = 0;
    outVec->cap = kInlineVec40Cap;

    PoiPairVec40 tempPairs{};
    tempPairs.data = tempPairs.inlineItems;
    tempPairs.count = 0;
    tempPairs.cap = kInlineVec40Cap;
    PoiPairVec40* ctx = &tempPairs;
    w55e_CollectPoiOnMap(areaId, 0, &ctx);

    PoiPairVec40 copyPairs{};
    copyPairs.data = copyPairs.inlineItems;
    copyPairs.cap = kInlineVec40Cap;
    if (static_cast<std::int64_t>(tempPairs.cap) < 0) {
        copyPairs.count = 0;
        const u64 n = tempPairs.count;
        if (n > 40) {
            copyPairs.data = static_cast<PoiRefPair*>(
                w55e_SMemAlloc(16ULL * static_cast<u32>(n), 11, kPoiTag, Fnv1aHash(kPoiTag), -6, 0));
            copyPairs.cap = n & kSsoCapMask;
        }
        for (u64 i = 0; i < n; ++i) {
            if (copyPairs.data != nullptr) {
                copyPairs.data[i] = tempPairs.data[i];
            }
        }
        copyPairs.count = n;
    } else {
        copyPairs.data = tempPairs.data;
        copyPairs.count = tempPairs.count;
        copyPairs.cap = tempPairs.cap & kSsoCapMask;
        tempPairs.data = nullptr;
        tempPairs.count = 0;
        tempPairs.cap &= ~kSsoCapMask;
    }

    if (static_cast<std::int64_t>(tempPairs.cap) >= 0) {
        w55e_FreeTagged(tempPairs.data, kPoiTag, kAllocLineFree);
    }

    for (u64 i = 0; i < copyPairs.count; ++i) {
        const u32 id = *reinterpret_cast<const u32*>(copyPairs.data[i].record + 8);
        const u64 curCap = outVec->cap & kSsoCapMask;
        if (outVec->count == curCap && curCap + 1 >= curCap) {
            const u64 grow = ((outVec->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL) >= 1
                ? ((outVec->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL)
                : 1;
            const u64 newCap = curCap + grow;
            outVec->cap = (outVec->cap & ~kSsoCapMask) | (newCap & kSsoCapMask);
            u32* newBuf = static_cast<u32*>(
                w55e_SMemAlloc(4ULL * static_cast<u32>(newCap), 11, kIntVecTag, Fnv1aHash(kIntVecTag), -6, 0));
            for (u64 j = 0; j < outVec->count; ++j) {
                newBuf[j] = outVec->data[j];
            }
            if (static_cast<std::int64_t>(outVec->cap) >= 0) {
                w55e_FreeTagged(outVec->data, kIntVecTag, kAllocLineFree);
            }
            outVec->data = newBuf;
            outVec->cap &= kSsoCapMask;
        }
        outVec->data[outVec->count++] = id;
    }

    if (static_cast<std::int64_t>(copyPairs.cap) >= 0) {
        w55e_FreeTagged(copyPairs.data, kPoiTag, kAllocLineFree);
    }
    return outVec;
}

// 0x1424E1E20 (834B)
void* DynStrVecEraseRange88(void* rawVec, void* rawFirst, void* rawLast) {
    auto* vec = static_cast<DynStrVec24*>(rawVec);
    auto* first = static_cast<DynStrElem88*>(rawFirst);
    auto* last = static_cast<DynStrElem88*>(rawLast);
    if (first == last) {
        return last;
    }
    DynStrElem88* end = vec->data + vec->count;
    DynStrElem88* dst = first;
    for (DynStrElem88* src = last; src != end; ++src, ++dst) {
        for (u64 i = 0; i < sizeof(dst->payload); ++i) {
            dst->payload[i] = src->payload[i];
        }
        if (src != dst) {
            w55e_DynStrClear(&dst->dynBuf);
            dst->dynBuf = src->dynBuf;
            dst->len = src->len;
            dst->isOwned = src->isOwned;
            src->isOwned = 0;
        }
    }
    for (DynStrElem88* it = dst; it != end; ++it) {
        if (it->dynBuf != nullptr && it->isOwned != 0) {
            w55e_FreeTagged(it->dynBuf, kDynStrFile, 130);
        }
    }
    vec->count = static_cast<u64>(dst - vec->data);
    return first;
}

// 0x141B76010 (724B)
void MapCollectRenderChunks(void* rawCtx, void* rawMap, i32 tileX, i32 tileY, const void* rawBounds) {
    auto* ctx = static_cast<MapChunkCtx*>(rawCtx);
    auto* map = static_cast<MapObjBounds*>(rawMap);
    TileBounds4i bounds{};
    w55e_CalcTileBounds(ctx->sceneObj + 916, rawBounds, &bounds);
    if (map->width == 0 || map->height == 0) {
        return;
    }
    if (tileX < map->minX || tileX > map->maxX || tileY < map->minY || tileY > map->maxY) {
        return;
    }
    const i32 idx = (tileX - map->minX) + map->width * (tileY - map->minY);
    MapTileSlot64& slot = map->tiles[idx];
    if ((slot.flags1 & 2) == 0 || slot.adtPtr == nullptr) {
        return;
    }
    void** chunkTable = reinterpret_cast<void**>(slot.adtPtr + 1432);
    for (i32 y = bounds.minX; y <= bounds.maxX; y += 2) {
        for (i32 x = bounds.minY; x <= bounds.maxY; x += 2) {
            const i32 slotIdx = 4 * (y & 0xE) + ((x >> 1) & 7);
            void* chunk = chunkTable[slotIdx];
            if (chunk == nullptr) {
                continue;
            }
            const u32 flags = *reinterpret_cast<const u32*>(static_cast<const u8*>(chunk) + 8);
            if ((ctx->queryFlags & 2) != 0) {
                w55e_ChunkNotifyA(chunk);
                if ((flags & 0x600u) == 0x600u) {
                    *w55e_PendingListPush(ctx->pendingList) = chunk;
                }
            }
            if ((ctx->queryFlags & 1) != 0 && (flags & 0x2000u) != 0) {
                w55e_ChunkNotifyB(chunk);
                w55e_ChunkNotifyC(chunk);
                const u32 need = ctx->chunkCount + 1;
                if (need > ctx->chunkCap) {
                    u32 align = ctx->chunkAlign;
                    if (align == 0) {
                        if (need >= 32) {
                            ctx->chunkAlign = 32;
                            align = 32;
                        } else {
                            u32 pow2 = need;
                            for (u32 rem = need & ctx->chunkCount; rem != 0; rem &= rem - 1) {
                                pow2 = rem;
                            }
                            align = (pow2 != 0) ? pow2 : 1;
                        }
                    }
                    u32 newCap = need;
                    if ((newCap % align) != 0) {
                        newCap += align - (newCap % align);
                    }
                    void** oldBuf = ctx->chunkData;
                    ctx->chunkData = nullptr;
                    ctx->chunkCap = newCap;
                    if (newCap != 0) {
                        ctx->chunkData = static_cast<void**>(
                            w55e_SMemAlloc(8ULL * newCap, 8, nullptr, 0, -7, 0));
                    }
                    if (oldBuf != nullptr) {
                        const u32 copyCount = (newCap >= ctx->chunkCount) ? ctx->chunkCount : newCap;
                        for (u32 i = 0; i < copyCount; ++i) {
                            ctx->chunkData[i] = oldBuf[i];
                        }
                        w55e_FreeTagged(oldBuf, kRenderChunkTag, kAllocLineGrow);
                    }
                }
                ctx->chunkData[ctx->chunkCount++] = chunk;
            }
        }
    }
}

// 0x140C1B870 (704B)
char JamGuildRosterDecode(void* rawRoster, void* rawStream, u8 version) {
    auto* roster = static_cast<JamGuildRoster*>(rawRoster);
    auto* stream = static_cast<JamDataStream*>(rawStream);
    u32 count = 0;
    w55e_JamReadU32(stream, &count);
    if (static_cast<u64>(stream->endPos - stream->readPos) <
        16ULL * count + ((7ULL * (static_cast<u64>(count) + 1)) >> 3)) {
        return 0;
    }
    w55e_JamInitMembers(roster);
    count = 0;
    w55e_JamReadU32(stream, &count);
    if (static_cast<u64>(stream->endPos - stream->readPos) < 8ULL * count) {
        return 0;
    }
    w55e_JamInitRanks(&roster->ranks);
    u64 ts = 0;
    w55e_JamReadU64(stream, &ts);
    roster->timestamp = ts;
    count = 0;
    w55e_JamReadU32(stream, &count);
    if (static_cast<u64>(stream->endPos - stream->readPos) <
        16ULL * count + ((static_cast<u64>(count) + 7) >> 3)) {
        return 0;
    }
    w55e_JamInitGroups(&roster->groups);
    count = 0;
    w55e_JamReadU32(stream, &count);
    roster->versionTag = count;

    for (i32 i = 0; i < roster->rankCount; ++i) {
        u32 a = 0;
        u32 b = 0;
        w55e_JamReadU32(stream, &a);
        w55e_JamReadU32(stream, &b);
        roster->ranks[i].a = a;
        roster->ranks[i].b = b;
        if (stream->readPos > stream->endPos) {
            return 0;
        }
    }
    for (i32 i = 0; i < roster->memberCount; ++i) {
        if (w55e_JamReadMember(&roster->members[i], stream, version) == 0) {
            return 0;
        }
        u32 flags = 0;
        w55e_JamReadU32(stream, &flags);
        roster->members[i].flags = flags;
        if (stream->readPos > stream->endPos || w55e_JamCheckMember(&roster->members[i]) == 0) {
            return 0;
        }
    }
    for (i32 i = 0; i < roster->groupCount; ++i) {
        if (w55e_JamReadGroup(&roster->groups[i], stream, version) == 0) {
            return 0;
        }
    }
    if (stream->readPos > stream->endPos) {
        return 0;
    }
    for (i32 i = 0; i < roster->memberCount; ++i) {
        if (w55e_JamCheckMember(&roster->members[i]) == 0) {
            return 0;
        }
    }
    for (i32 i = 0; i < roster->groupCount; ++i) {
        const JamGuildGroup64& grp = roster->groups[i];
        if (grp.mode > 1u) {
            return 0;
        }
        for (i32 j = 0; j < grp.memberCount; ++j) {
            if (w55e_JamCheckMember(&grp.members[j]) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

} // namespace wow
