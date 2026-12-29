#include "wow/world_map_mem.h"

namespace wow {

extern const char* const g_worldMapVarSizeNames[8];
extern const uint32_t    g_worldMapVarSizeBytes[8];
extern const uint32_t    g_worldMapVarSizeCounts[8];
extern uint32_t          g_worldMapVarSizeTag;

extern WorldMapVarSizeList g_worldMapVarSizeList;

extern void* g_worldMapBasePoolVtable;
extern void* g_worldMapFixedPoolVtable;

extern WorldMapPoolAllocator* g_worldPoolWLight;
extern WorldMapPoolAllocator* g_worldPoolWMapObjGroup;
extern WorldMapPoolAllocator* g_worldPoolWMapObj;
extern WorldMapPoolAllocator* g_worldPoolWBaseObjLink;
extern WorldMapPoolAllocator* g_worldPoolWArea;
extern WorldMapPoolAllocator* g_worldPoolWAreaLod;
extern WorldMapPoolAllocator* g_worldPoolWChunk;
extern WorldMapPoolAllocator* g_worldPoolWRChunk;
extern WorldMapPoolAllocator* g_worldPoolWRChunkBatch;
extern WorldMapPoolAllocator* g_worldPoolWChunkBuf;
extern WorldMapPoolAllocator* g_worldPoolWDoodadInst;
extern WorldMapPoolAllocator* g_worldPoolWStaticDoodadInst;
extern WorldMapPoolAllocator* g_worldPoolWEntity;
extern WorldMapPoolAllocator* g_worldPoolWMapObjGroupInst;
extern WorldMapPoolAllocator* g_worldPoolWMapObjInst;
extern WorldMapPoolAllocator* g_worldPoolWChunkLiquid;
extern WorldMapPoolAllocator* g_worldPoolWBlendMesh;
extern WorldMapPoolAllocator* g_worldPoolWBlendMeshBatch;
extern WorldMapPoolAllocator* g_worldPoolWOccMesh;
extern WorldMapPoolAllocator* g_worldPoolWMapOcc;
extern WorldMapPoolAllocator* g_worldPoolWBufBlock;
extern WorldMapPoolAllocator* g_worldPoolWAdtLodLiquid;
extern WorldMapPoolAllocator* g_worldPoolWAreaLodLiquid;
extern WorldMapPoolAllocator* g_worldPoolWPvsCell;
extern WorldMapPoolAllocator* g_worldPoolWPvsObjListDoodad;
extern WorldMapPoolAllocator* g_worldPoolWPvsObjListMapObj;
extern WorldMapPoolAllocator* g_worldPoolWSceneMat;
extern WorldMapPoolAllocator* g_worldPoolWQdPtrList;
extern WorldMapPoolAllocator* g_worldPoolWQdObject;
extern WorldMapPoolAllocator* g_worldPoolWQdObjectList;
extern WorldMapPoolAllocator* g_worldPoolWQdCell;
extern uint8_t                g_worldMapMemInitialized;

extern void* WorldMapMemAllocObject(uint32_t bytes, uint32_t tag, const char* file, uint32_t fileHash, int32_t line, uint32_t flags);
extern void  WorldMapPoolBaseInit(WorldMapPoolAllocator* alloc);
extern int32_t WorldMapPoolCreateHandle(uint32_t elemSize, uint32_t blockCount, const char* name, uint32_t tag, uint32_t flags);
extern void  WorldMapVarSizeListReserve(WorldMapVarSizeList* list, uint64_t newCap);
extern void  WorldMapVarSizeListSort(WorldMapVarSizeEntry* begin, WorldMapVarSizeEntry* end, uint64_t count, int64_t unused);

namespace {

constexpr uint32_t kFnvOffsetBasis = 0x811C9DC5u;
constexpr uint32_t kFnvPrime = 0x01000193u;
constexpr uint32_t kWorldClient2Tag = 39u;
constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;

constexpr const char kVarSizeHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ObjectAlloc\\ObjectAllocVariableSize.h";
constexpr const char kMapMemSourcePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapMem.cpp";

uint32_t HashPathFnv1a(const char* path) {
    uint32_t h = kFnvOffsetBasis;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(path); *p != 0; ++p) {
        h = (h ^ static_cast<uint32_t>(*p)) * kFnvPrime;
    }
    return h;
}

WorldMapPoolAllocator* CreateFixedPool(
    const char* filePath,
    int32_t line,
    uint32_t tag,
    uint32_t elemSize,
    uint32_t blockCount,
    const char* poolName)
{
    uint32_t fileHash = HashPathFnv1a(filePath);
    auto* alloc = static_cast<WorldMapPoolAllocator*>(
        WorldMapMemAllocObject(sizeof(WorldMapPoolAllocator), tag, filePath, fileHash, line, 0));
    alloc->vtable = g_worldMapBasePoolVtable;
    alloc->elemSize = 0;
    alloc->reserved10 = 0;
    alloc->reserved18 = 0;
    alloc->poolName = nullptr;
    WorldMapPoolBaseInit(alloc);

    alloc->vtable = &g_worldMapFixedPoolVtable;
    alloc->poolHandle = -1;
    alloc->reserved30 = 0;
    alloc->elemSize = elemSize;
    alloc->poolName = poolName;
    alloc->poolHandle = WorldMapPoolCreateHandle(elemSize, blockCount, poolName, tag, 0);
    alloc->reserved30 = 0;
    alloc->vtable = &g_worldMapFixedPoolVtable;
    return alloc;
}

} // namespace

// 0x141B08D40 (IDA 0x141B08140, 5,999 bytes) - WoW/Source/WorldClient2/MapMem.cpp
void* WorldMapMemInitAllocators() {
    for (int i = 0; i < 8; ++i) {
        const uint32_t rawSize = g_worldMapVarSizeBytes[i];
        const uint32_t blockCount = g_worldMapVarSizeCounts[i];
        const char* name = g_worldMapVarSizeNames[i];
        const uint32_t alignedSize = (rawSize + 7u) & 0xFFFFFFFCu;

        WorldMapPoolAllocator* alloc = CreateFixedPool(
            kVarSizeHeaderPath, 29, g_worldMapVarSizeTag, alignedSize, blockCount, name);

        WorldMapVarSizeEntry pending{};
        pending.requestedSize = rawSize;
        pending.allocator = alloc;

        const uint64_t currentCap = g_worldMapVarSizeList.capacity & kCapMask;
        if (g_worldMapVarSizeList.count == currentCap) {
            WorldMapVarSizeListReserve(&g_worldMapVarSizeList, currentCap + 1);
        }

        WorldMapVarSizeEntry* base = g_worldMapVarSizeList.entries;
        const uint64_t idx = g_worldMapVarSizeList.count;
        const uint64_t selfIdx = static_cast<uint64_t>(
            reinterpret_cast<intptr_t>(&pending) - reinterpret_cast<intptr_t>(base)) >> 4;
        if (selfIdx < idx) {
            base[idx] = base[selfIdx];
        } else {
            base[idx].requestedSize = rawSize;
            base[idx].allocator = alloc;
        }
        ++g_worldMapVarSizeList.count;

        WorldMapVarSizeListSort(
            g_worldMapVarSizeList.entries,
            g_worldMapVarSizeList.entries + g_worldMapVarSizeList.count,
            g_worldMapVarSizeList.count,
            0);
    }

    const WorldMapPoolSpec kMapPools[] = {
        { "WLIGHT",            272,  256,  118, &g_worldPoolWLight            },
        { "WMAPOBJGROUP",      1048, 32,   120, &g_worldPoolWMapObjGroup      },
        { "WMAPOBJ",           872,  32,   121, &g_worldPoolWMapObj           },
        { "WBASEOBJLINK",      56,   4096, 123, &g_worldPoolWBaseObjLink      },
        { "WAREA",             1976, 16,   125, &g_worldPoolWArea             },
        { "WAREALOD",          936,  32,   126, &g_worldPoolWAreaLod          },
        { "WCHUNK",            456,  32,   128, &g_worldPoolWChunk            },
        { "WRCHUNK",           232,  32,   129, &g_worldPoolWRChunk           },
        { "WRCHUNKBATCH",      96,   128,  130, &g_worldPoolWRChunkBatch      },
        { "WCHUNKBUF",         56,   128,  132, &g_worldPoolWChunkBuf         },
        { "WDOODADINST",       360,  256,  134, &g_worldPoolWDoodadInst       },
        { "WSTATICDOODADINST", 96,   256,  135, &g_worldPoolWStaticDoodadInst },
        { "WENTITY",           320,  128,  137, &g_worldPoolWEntity           },
        { "WMAPOBJGROUPINST",  312,  64,   138, &g_worldPoolWMapObjGroupInst  },
        { "WMAPOBJINST",       584,  64,   139, &g_worldPoolWMapObjInst       },
        { "WCHUNKLIQUID",      464,  32,   140, &g_worldPoolWChunkLiquid      },
        { "WBLENDMESH",        96,   64,   142, &g_worldPoolWBlendMesh        },
        { "WBLENDMESHBATCH",   136,  128,  143, &g_worldPoolWBlendMeshBatch   },
        { "WOCCMESH",          160,  32,   145, &g_worldPoolWOccMesh          },
        { "WMAPOCC",           40,   32,   146, &g_worldPoolWMapOcc           },
        { "WBUFBLOCK",         48,   32,   148, &g_worldPoolWBufBlock         },
        { "WADTLODLIQUID",     48,   64,   150, &g_worldPoolWAdtLodLiquid     },
        { "WAREALODLIQUID",    104,  64,   151, &g_worldPoolWAreaLodLiquid    },
        { "WPVSCELL",          192,  8,    153, &g_worldPoolWPvsCell          },
        { "WPVSOBJLISTDOODAD", 1960, 8,    154, &g_worldPoolWPvsObjListDoodad },
        { "WPVSOBJLISTMAPOBJ", 1848, 8,    155, &g_worldPoolWPvsObjListMapObj },
        { "WSCENEMAT",         152,  128,  157, &g_worldPoolWSceneMat         },
        { "WQDPTRLIST",        152,  64,   159, &g_worldPoolWQdPtrList        },
        { "WQDOBJECT",         184,  16,   160, &g_worldPoolWQdObject         },
        { "WQDOBJECTLIST",     872,  16,   161, &g_worldPoolWQdObjectList     },
        { "WQDCELL",           88,   16,   162, &g_worldPoolWQdCell           },
    };

    for (const WorldMapPoolSpec& spec : kMapPools) {
        *spec.outSlot = CreateFixedPool(
            kMapMemSourcePath, spec.sourceLine, kWorldClient2Tag, spec.elemSize, spec.blockCount, spec.name);
    }

    g_worldMapMemInitialized = 1;
    return &g_worldMapFixedPoolVtable;
}

} // namespace wow
