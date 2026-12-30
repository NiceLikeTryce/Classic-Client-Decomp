#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

__forceinline u32 w48b_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct M2SkinRef {
    u16 count;
    u16 highOff;
    u32 lowOff;
};
static_assert(sizeof(M2SkinRef) == 8, "M2SkinRef size");

__forceinline u64 w48b_SkinPtr(const M2SkinRef* ref) {
    return static_cast<u64>(ref->lowOff) | (static_cast<u64>(ref->highOff) << 32);
}

struct M2Batch88 {
    u32 pad00;
    u32 flags;
    u8 pad08[80];
};
static_assert(sizeof(M2Batch88) == 88, "M2Batch88 size");

struct M2HeaderInfo {
    u8 pad00[16];           // +0x00..+0x0F
    u32 globalFlags;        // +0x10 (16)
    u8 pad14[8];            // +0x14..+0x1B
    u16 texUnitCount;       // +0x1C (28)
    u8 pad1E[14];           // +0x1E..+0x2B
    M2SkinRef skinRef;      // +0x2C (44)
    u8 pad34[16];           // +0x34..+0x43
    u32 numProfiles;        // +0x44 (68)
    u8 pad48[8];            // +0x48..+0x4F
    u16 shaderCount;        // +0x50 (80)
    u8 pad52[214];          // +0x52..+0x127
    u16 txidCount;          // +0x128 (296)
};
static_assert(offsetof(M2HeaderInfo, globalFlags) == 16, "M2HeaderInfo::globalFlags");
static_assert(offsetof(M2HeaderInfo, texUnitCount) == 28, "M2HeaderInfo::texUnitCount");
static_assert(offsetof(M2HeaderInfo, skinRef) == 44, "M2HeaderInfo::skinRef");
static_assert(offsetof(M2HeaderInfo, numProfiles) == 68, "M2HeaderInfo::numProfiles");
static_assert(offsetof(M2HeaderInfo, shaderCount) == 80, "M2HeaderInfo::shaderCount");
static_assert(offsetof(M2HeaderInfo, txidCount) == 296, "M2HeaderInfo::txidCount");

struct M2BatchOverride {
    u8 pad00[424];
    const u8* skinHolder;   // +0x1A8 (424)
};
static_assert(offsetof(M2BatchOverride, skinHolder) == 424, "M2BatchOverride::skinHolder");

struct M2RenderLayer32 {
    u32 flag;
    u32 pad04;
    void* buf;
    u64 reserved0;
    u64 reserved1;
};
static_assert(sizeof(M2RenderLayer32) == 32, "M2RenderLayer32 size");

struct M2ChunkHdr {
    u32 tag;
    u32 size;
};
static_assert(sizeof(M2ChunkHdr) == 8, "M2ChunkHdr size");

struct M2SharedObj {
    u8 pad00[8];            // +0x00..+0x07
    const u8* modelFlagsObj;// +0x08 (8)
    u32 flags;              // +0x10 (16)
    u8 pad14[4];            // +0x14..+0x17
    std::int16_t lodFlags;  // +0x18 (24)
    u8 maxLodPlusOne;       // +0x1A (26)
    u8 maxLod;              // +0x1B (27)
    u8 pad1C[48];           // +0x1C..+0x4B
    u8 fileInfo[260];       // +0x4C..+0x14F (76)
    i32 fileDataId;         // +0x150 (336)
    u8 pad154[116];         // +0x154..+0x1C7
    u8* chunkData;          // +0x1C8 (456)
    u32 chunkSize;          // +0x1D0 (464)
    u32 pad1D4;             // +0x1D4
    M2HeaderInfo* header;   // +0x1D8 (472)
    u8 pad1E0[56];          // +0x1E0..+0x217
    u32 loadedProfileCount; // +0x218 (536)
    u8 pad21C[60];          // +0x21C..+0x257
    M2SkinRef* txidTable;   // +0x258 (600)
    u8 pad260[288];         // +0x260..+0x37F
    u8* scratchBlock;       // +0x380 (896)
    void* shaderTable;      // +0x388 (904)
    u32* batchOrder;        // +0x390 (912)
    u32* texUnitFlags;      // +0x398 (920)
    u8 pad3A0[48];          // +0x3A0..+0x3CF
    u32 layerCount;         // +0x3D0 (976)
    u32 pad3D4;             // +0x3D4
    M2RenderLayer32* layers;// +0x3D8 (984)
    u8 pad3E0[24];          // +0x3E0..+0x3F7
    float colorScale[4];    // +0x3F8..+0x407 (1016..1028)
    M2BatchOverride* ovr;   // +0x408 (1032)
};
static_assert(offsetof(M2SharedObj, flags) == 16, "M2SharedObj::flags");
static_assert(offsetof(M2SharedObj, maxLod) == 27, "M2SharedObj::maxLod");
static_assert(offsetof(M2SharedObj, fileDataId) == 336, "M2SharedObj::fileDataId");
static_assert(offsetof(M2SharedObj, chunkData) == 456, "M2SharedObj::chunkData");
static_assert(offsetof(M2SharedObj, header) == 472, "M2SharedObj::header");
static_assert(offsetof(M2SharedObj, txidTable) == 600, "M2SharedObj::txidTable");
static_assert(offsetof(M2SharedObj, scratchBlock) == 896, "M2SharedObj::scratchBlock");
static_assert(offsetof(M2SharedObj, colorScale) == 1016, "M2SharedObj::colorScale");
static_assert(offsetof(M2SharedObj, ovr) == 1032, "M2SharedObj::ovr");

struct Db2ColMeta {
    u8 pad00[32];
    u32 type;               // +0x20 (32)
    u32 bitOffset;          // +0x24 (36)
    u32 bitWidth;           // +0x28 (40)
};
static_assert(offsetof(Db2ColMeta, type) == 32, "Db2ColMeta::type");

struct Db2HashMap {
    u8 pad00[40];
    u64 bucketCount;        // +0x28 (40)
    u32* buckets;           // +0x30 (48)
    u64 pad38;              // +0x38
    u64 hasTombstone;       // +0x40 (64)
};
static_assert(offsetof(Db2HashMap, buckets) == 48, "Db2HashMap::buckets");

struct Db2Section {
    u8 pad00[8];
    u64 basePtr;            // +0x08
    u8 pad10[32];
    u32 recSize;            // +0x30 (48)
    u8 pad34[12];
    u32 recCount;           // +0x40 (64)
};
static_assert(offsetof(Db2Section, recSize) == 48, "Db2Section::recSize");
static_assert(offsetof(Db2Section, recCount) == 64, "Db2Section::recCount");

struct Db2TableMeta {
    u8 pad00[8];
    const u8* fieldOffDesc; // +0x08
    Db2ColMeta* colMeta;    // +0x10 (16)
    u8 pad18[16];
    const u8* palletDesc;   // +0x28 (40)
    u8 pad30[40];
    Db2HashMap* sparseMap;  // +0x58 (88)
    u8 pad60[224];
    Db2Section* section;    // +0x140 (320)
};
static_assert(offsetof(Db2TableMeta, sparseMap) == 88, "Db2TableMeta::sparseMap");
static_assert(offsetof(Db2TableMeta, section) == 320, "Db2TableMeta::section");

struct Db2IterQuery {
    i32 cursor;
    i32 key;
    u8* data;
    u64 size;
    std::int64_t cap;
    u8 inlineBuf[0x2000];
    u64 dbPtr;
    i32 filterKey;
    u32 pad;
};

struct Db2RowCursor {
    i32 rowIdx;
    u32 pad04;
    u8* data;
    u64 size;
    std::int64_t cap;
    u8 inlineBuf[0x2000];
    void* vtbl;
};

struct HullVec3 {
    float x, y, z;
};
static_assert(sizeof(HullVec3) == 12, "HullVec3 size");

struct HullPlane4 {
    float nx, ny, nz, d;
};
static_assert(sizeof(HullPlane4) == 16, "HullPlane4 size");

struct HullVec3Array {
    HullVec3* data;
    u64 count;
    std::int64_t cap;
};
static_assert(sizeof(HullVec3Array) == 24, "HullVec3Array size");

struct HullPlaneArray {
    HullPlane4* data;
    u64 count;
    std::int64_t cap;
};
static_assert(sizeof(HullPlaneArray) == 24, "HullPlaneArray size");

struct Dx12ShaderRange {
    u32 start;
    u32 count;
};
static_assert(sizeof(Dx12ShaderRange) == 8, "Dx12ShaderRange size");

struct Dx12ShaderBlob {
    u32 version;            // +0x00
    u32 pad04;              // +0x04
    u64 cbvMask;            // +0x08
    u64 srvMask[2];         // +0x10..+0x1F
    u64 uavMask;            // +0x20
    u64 samplerMask;        // +0x28
    u32 bytecodeSize;       // +0x30 (48)
    i32 bytecodeRelOff;     // +0x34 (52)
};
static_assert(offsetof(Dx12ShaderBlob, bytecodeSize) == 48, "Dx12ShaderBlob::bytecodeSize");
static_assert(offsetof(Dx12ShaderBlob, bytecodeRelOff) == 52, "Dx12ShaderBlob::bytecodeRelOff");

struct Dx12ShaderDesc {
    u8 pad00;
    u8 stage;               // +0x01
    u8 pad02[6];
    const Dx12ShaderBlob* blob; // +0x08
};

struct Dx12InlineFn {
    u64 storage[5];         // +0x00..+0x27 (40 bytes)
};

struct Dx12ShaderObj {
    u8 stage;               // +0x00
    u8 pad01[3];
    Dx12ShaderRange samplerRange; // +0x04
    Dx12ShaderRange srvRange;     // +0x0C
    Dx12ShaderRange cbvRange;     // +0x14
    Dx12ShaderRange uavRange;     // +0x1C
    u8 pad24[4];
    const void* bytecode;   // +0x28 (40)
    u64 bytecodeSize;       // +0x30 (48)
    Dx12InlineFn fn;        // +0x38 (56)
};
static_assert(sizeof(Dx12ShaderObj) == 96, "Dx12ShaderObj size");
static_assert(offsetof(Dx12ShaderObj, fn) == 56, "Dx12ShaderObj::fn");

struct Dx12Result {
    u16 code;
    u16 pad02;
    u32 detail;
};
static_assert(sizeof(Dx12Result) == 8, "Dx12Result size");

struct Dx12Device {
    u8 pad00[16];
    void* allocator;        // +0x10 (16)
};

struct WmoInstance {
    u8 pad00[72];           // +0x00..+0x47
    u8* modelPtr;           // +0x48 (72)
    float minX, minY, minZ; // +0x50..+0x5B (80..88)
    float maxX, maxY, maxZ; // +0x5C..+0x67 (92..100)
    u8 pad68[212];          // +0x68..+0x13B
    u16 groupVisMask;       // +0x13C (316)
    u16 pad13E;             // +0x13E
    u16 fadeAlpha;          // +0x140 (320)
    u16 visFlags;           // +0x142 (322)
};
static_assert(offsetof(WmoInstance, modelPtr) == 72, "WmoInstance::modelPtr");
static_assert(offsetof(WmoInstance, minX) == 80, "WmoInstance::minX");
static_assert(offsetof(WmoInstance, groupVisMask) == 316, "WmoInstance::groupVisMask");
static_assert(offsetof(WmoInstance, visFlags) == 322, "WmoInstance::visFlags");

struct WmoSceneState {
    u8 pad00[8976];
    float camX, camY, camZ; // +0x2310 (8976..8984)
    u8 pad231C[12];
    float fadeFactor;       // +0x2328 (9000)
    float fadeStart;        // +0x232C (9004)
    float maxViewDist;      // +0x2330 (9008)
    u8 pad2334[16];
    u32 frameCounter;       // +0x2344 (9028)
    u8 pad2348[272];
    u8 lightAnchor;         // +0x2458 (9304)
};
static_assert(offsetof(WmoSceneState, camX) == 8976, "WmoSceneState::camX");
static_assert(offsetof(WmoSceneState, maxViewDist) == 9008, "WmoSceneState::maxViewDist");
static_assert(offsetof(WmoSceneState, frameCounter) == 9028, "WmoSceneState::frameCounter");
static_assert(offsetof(WmoSceneState, lightAnchor) == 9304, "WmoSceneState::lightAnchor");

struct ShadowRtDeque {
    void** blocks;
    u64 blockCount;
    u64 head;
    u64 size;
};
static_assert(sizeof(ShadowRtDeque) == 32, "ShadowRtDeque size");

__forceinline void w48b_CalcBitRange64(u64 mask, Dx12ShaderRange* out) {
    unsigned long lo = 0;
    unsigned long hi = 0;
    out->count = 0;
    u32 start = _BitScanForward64(&lo, mask) ? lo : 0u;
    out->start = start;
    if (_BitScanReverse64(&hi, mask)) out->count = (hi - start) + 1u;
}

__forceinline u64 w48b_Db2Murmur64(u64 k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return k ^ (k >> 33);
}

} // namespace

extern "C" {
void* w48b_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w48b_BlzFree(void* ptr, const char* tag, u32 line);                             // 0x14020BD90
void* w48b_MemMove(void* dst, const void* src, u64 size);                            // 0x1404FFE30
void* w48b_MemSet(void* dst, i32 val, u64 size);                                     // 0x140500610

void w48b_M2LoadSkin(void* obj, u32 slot, u32 profileIdx, u8 flag);                  // 0x1411297E0
u8 w48b_Db2GetU8(const void* rec);                                                   // 0x141122F00
const void* w48b_Db2GetRecord(void* db, u32 id, i32 unk, u32* outKey);               // 0x1408644B0
void w48b_M2InitSkin(void* obj);                                                     // 0x141124470
i32 w48b_ResolveFileDataId(const void* nameBuf, u32 flags);                          // 0x1405ACBE0
void w48b_Db2FindByKey(void* query, void* outCursor);                                // 0x1407018F0
Db2TableMeta* w48b_Db2GetColorMeta();                                                // 0x140897660
std::int64_t w48b_Db2GetBitfield64(const void* meta, u64 rowPtr);                             // 0x140864340
float w48b_Db2GetFloat(const void* rec);                                             // 0x1411230C0
void w48b_M2BuildTxidTable(void* obj, u64 unused);                                   // 0x1411247C0
void w48b_M2LogContext(const char* file, i32 line, u64 a3, u64 a4);                  // 0x141137D20
const char* w48b_GetModelName(const void* nameBuf);                                  // 0x1401FFFB0
void w48b_M2LogError(const char* fmt, const char* name);                             // 0x141137C70

void w48b_HullSortPoints(HullVec3* first, HullVec3* last, std::int64_t count, u64 unused);    // 0x141B89770
void w48b_HullPlaneReserve(HullPlaneArray* arr, u64 needed);                         // 0x141B8C5F0

void w48b_Dx12LogError(void* dev, Dx12Result* outRes, i32 sev, const char* fn,
                       u32 line, const char* fmt, u32 ver);                          // 0x140475510
void w48b_Dx12FnClear(void* fnObj);                                                  // 0x140217650

void w48b_WmoMarkVisible(void* inst, u32 frameCounter, u16 tag);                     // 0x141B2D8E0
void w48b_WmoBindLighting(void* lightAnchor, u64 unused, void* modelPtr);            // 0x141ADB6F0
u8 w48b_M2PrepareShadow(void* modelPtr);                                             // 0x14116C360
u8 w48b_M2ShadowBegin(void* modelPtr);                                               // 0x14114E910
u32 w48b_FrustumTestBox(const void* frustum, const void* box, i32* outFlags);        // 0x14159DDB0
void w48b_WmoShadowEmit(void* cascade, void* modelPtr);                              // 0x141B59EA0

extern u32 w48b_m2ProfileMaxTable[];  // 0x1427B8CC0
extern u64 w48b_db2ModelLodTable;     // 0x142D17330
extern u64 w48b_db2ModelColorTable;   // 0x142D1A1B0
extern u64 w48b_db2ModelColorIndex;   // 0x142D1A628
} // extern "C"

static u64 w48b_ReadDb2ColValue(u64 rowPtr) {
    Db2TableMeta* meta = w48b_Db2GetColorMeta();
    Db2Section* sec = meta->section;
    if (!sec || (rowPtr - sec->basePtr) >= static_cast<u64>(sec->recCount * sec->recSize)) {
        const u8* desc = meta->fieldOffDesc;
        u32 fieldOff = 0;
        u64 innerPtr = 0;
        std::memcpy(&innerPtr, desc + 32, 8);
        std::memcpy(&fieldOff, reinterpret_cast<const u8*>(innerPtr) + 4, 4);
        u32 val = 0;
        std::memcpy(&val, reinterpret_cast<const u8*>(rowPtr) + fieldOff, 4);
        return val;
    }

    Db2ColMeta* col = meta->colMeta;
    switch (col->type) {
    case 1: {
        u64 word = 0;
        std::memcpy(&word, reinterpret_cast<const u8*>(rowPtr) + (col->bitOffset >> 3), 8);
        u32 w = col->bitWidth & 0xFFu;
        return (word << (64u - w - (col->bitOffset & 7u))) >> (64u - w);
    }
    case 2: {
        std::int64_t key = static_cast<i32>(w48b_Db2GetBitfield64(meta, rowPtr));
        Db2HashMap* hm = meta->sparseMap;
        u64 mask = hm->bucketCount - 1u;
        u64 idx = w48b_Db2Murmur64(static_cast<u64>(key)) & mask;
        u64 probed = 0;
        for (;;) {
            i32 bk = static_cast<i32>(hm->buckets[idx * 2u]);
            if (bk == -2) return col->bitOffset;
            if (!(hm->hasTombstone && bk == -3) && bk == static_cast<i32>(key)) {
                return hm->buckets[idx * 2u + 1u];
            }
            ++probed;
            idx = (idx + probed) & mask;
        }
    }
    case 3: {
        u64 word = 0;
        std::memcpy(&word, reinterpret_cast<const u8*>(rowPtr) + (col->bitOffset >> 3), 8);
        u32 w = col->bitWidth & 0xFFu;
        u32 pIdx = static_cast<u32>((word << (64u - w - (col->bitOffset & 7u))) >> (64u - w));
        u64 arrPtr = 0;
        std::memcpy(&arrPtr, meta->palletDesc + 24, 8);
        return reinterpret_cast<const u32*>(arrPtr)[pIdx];
    }
    case 5: {
        u32 w = col->bitWidth;
        u64 word = 0;
        std::memcpy(&word, reinterpret_cast<const u8*>(rowPtr) + (col->bitOffset >> 3), 8);
        u32 raw = static_cast<u32>((word << (64u - w - (col->bitOffset & 7u))) >> (64u - (w & 0xFFu)));
        u32 signBit = 1u << (w - 1u);
        return (raw ^ signBit) - signBit;
    }
    default:
        return 0;
    }
}

// 0x141127FD0 (2948B)
u64 M2SharedChooseSkinProfile(void* rawObj) {
    constexpr char kSrcFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";
    constexpr char kDbcFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    auto* obj = static_cast<M2SharedObj*>(rawObj);

    if ((obj->flags & 0x20u) == 0) {
        u32 numProfiles = obj->header->numProfiles;
        u32 baseIdx = 4u - numProfiles;
        u32 chosen = 0;
        bool found = false;
        for (; chosen < numProfiles; ++chosen) {
            if (w48b_m2ProfileMaxTable[chosen + baseIdx] <= 0x100u) {
                found = true;
                break;
            }
        }
        if (!found) {
            w48b_M2LogContext(kSrcFile, 2905, chosen, baseIdx);
            const char* name = (obj->flags & 1u) ? w48b_GetModelName(obj->fileInfo) : "Model not loaded";
            w48b_M2LogError("Failed to choose skin profile: %s", name);
            return 0;
        }
        obj->flags &= ~0x8000u;
        w48b_M2LoadSkin(obj, 0, chosen, 0);

        u32 modelFlags = 0;
        std::memcpy(&modelFlags, obj->modelFlagsObj + 28, 4);
        if ((modelFlags & 0x200u) != 0) {
            u8 maxLod = obj->maxLod;
            if (obj->lodFlags >= 0) {
                u32 outKey = 0;
                const void* rec = (obj->fileDataId > 0)
                    ? w48b_Db2GetRecord(&w48b_db2ModelLodTable, static_cast<u32>(obj->fileDataId), 0, &outKey)
                    : nullptr;
                maxLod = rec ? w48b_Db2GetU8(rec) : 0u;
                obj->maxLod = maxLod;
                obj->maxLodPlusOne = static_cast<u8>(maxLod + 1u);
            }
            if ((obj->loadedProfileCount - obj->header->numProfiles) == maxLod) {
                for (u32 lod = 1; lod <= maxLod; ++lod) {
                    w48b_M2LoadSkin(obj, lod, lod, 1);
                    if ((obj->flags & 0x20u) != 0) return 1;
                }
            } else {
                obj->maxLodPlusOne = 1;
                obj->maxLod = 0;
            }
        } else {
            obj->maxLod = 0;
        }
    }

    const M2SkinRef* skinRef = &obj->header->skinRef;
    if (obj->ovr) {
        std::memcpy(&skinRef, obj->ovr->skinHolder + 16, 8);
    }
    u32 batchCount = skinRef->count;
    u64 batchBase = w48b_SkinPtr(skinRef);
    u32 batchOrderBytes = 0;
    for (u32 i = 0; i < batchCount; ++i) {
        auto* b = reinterpret_cast<const M2Batch88*>(batchBase + static_cast<u64>(i) * sizeof(M2Batch88));
        if ((b->flags & 0x70000u) != 0) {
            batchOrderBytes = 4u * batchCount;
            break;
        }
    }

    u32 shaderBytes = obj->header->shaderCount ? (8u * obj->header->shaderCount) : 0u;
    u32 layerBytes = obj->layerCount ? (32u * obj->layerCount) : 0u;
    u32 layerRefBytes = obj->layerCount ? (2u * batchCount * obj->layerCount) : 0u;

    u32 txidBytes = 0;
    const u32* txidSrc = nullptr;
    if (!obj->txidTable) {
        const u8* cur = obj->chunkData;
        const u8* end = cur + obj->chunkSize;
        while (cur < end) {
            auto* ch = reinterpret_cast<const M2ChunkHdr*>(cur);
            const u8* payload = cur + sizeof(M2ChunkHdr);
            u32 len = ch->size;
            if (ch->tag == 808600653u) {
                payload = cur;
                len = obj->chunkSize;
            } else if (ch->tag == 1414551621u) {
                txidSrc = reinterpret_cast<const u32*>(payload);
                txidBytes = 28u * obj->header->txidCount + 8u;
                break;
            }
            cur = payload + len;
        }
    }

    u32 texUnitBytes = 4u * obj->header->texUnitCount;
    u32 totalBytes = batchOrderBytes + shaderBytes + layerBytes + layerRefBytes + texUnitBytes + txidBytes;
    if (totalBytes != 0) {
        u8* mem = static_cast<u8*>(w48b_BlzAlloc(totalBytes, 18u, kSrcFile, w48b_fnv1a(kSrcFile), 3047, 8));
        obj->scratchBlock = mem;
        u8* cursor = mem;
        if (shaderBytes) {
            obj->shaderTable = cursor;
            cursor += shaderBytes;
        }
        if (batchOrderBytes) {
            obj->batchOrder = reinterpret_cast<u32*>(cursor);
            cursor += batchOrderBytes;
        }
        if (texUnitBytes) {
            obj->texUnitFlags = reinterpret_cast<u32*>(cursor);
            std::memset(obj->texUnitFlags, 0, texUnitBytes);
            cursor += texUnitBytes;
        }
        if (layerBytes) {
            obj->layers = reinterpret_cast<M2RenderLayer32*>(cursor);
            u8* refCursor = cursor + layerBytes;
            cursor += layerBytes + layerRefBytes;
            for (u32 i = 0; i < obj->layerCount; ++i) {
                obj->layers[i].flag = 0;
                obj->layers[i].buf = refCursor;
                obj->layers[i].reserved0 = 0;
                obj->layers[i].reserved1 = 0;
                refCursor += 2u * batchCount;
            }
        }
        if (txidBytes && txidSrc) {
            auto* tbl = reinterpret_cast<M2SkinRef*>(cursor);
            obj->txidTable = tbl;
            u64 dataAddr = reinterpret_cast<u64>(cursor + sizeof(M2SkinRef));
            tbl->count = obj->header->txidCount;
            tbl->lowOff = static_cast<u32>(dataAddr);
            tbl->highOff = static_cast<u16>(dataAddr >> 32);
            auto* dstRows = reinterpret_cast<u32*>(w48b_SkinPtr(tbl));
            for (u32 i = 0; i < obj->header->txidCount; ++i) {
                dstRows[i * 7u + 0u] = txidSrc[i * 3u + 0u];
                dstRows[i * 7u + 1u] = txidSrc[i * 3u + 1u];
                dstRows[i * 7u + 2u] = txidSrc[i * 3u + 2u];
            }
        }
    }

    w48b_M2InitSkin(obj);

    if ((obj->header->globalFlags & 0x40000u) != 0) {
        obj->flags |= 0x8000u;
        obj->colorScale[0] = 1.0f;
        obj->colorScale[1] = 1.0f;
        obj->colorScale[2] = 1.0f;
        obj->colorScale[3] = 1.0f;
        i32 fid = obj->fileDataId;
        if (fid <= 0) fid = w48b_ResolveFileDataId(obj->fileInfo, ((obj->flags & 0x40000u) | 0x8000u) >> 13);

        Db2IterQuery q{};
        q.cursor = -1;
        q.key = fid;
        q.data = q.inlineBuf;
        q.size = 0;
        q.cap = static_cast<std::int64_t>(0x8000000000000400uLL);
        q.dbPtr = w48b_db2ModelColorIndex;
        q.filterKey = fid;

        Db2RowCursor row{};
        w48b_Db2FindByKey(&q, &row);

        using GetRowFn = u64 (*)(void*, i32*);
        using NextRowFn = void (*)(void*, i32*);
        void** vtbl = static_cast<void**>(row.vtbl);
        while (row.rowIdx != -1) {
            u64 rowPtr = reinterpret_cast<GetRowFn>(vtbl[5])(&row.vtbl, &row.rowIdx);
            u32 colorId = static_cast<u32>(w48b_ReadDb2ColValue(rowPtr));
            u32 dummy = 0;
            const auto* colorRec = static_cast<const float*>(
                w48b_Db2GetRecord(&w48b_db2ModelColorTable, colorId, 0, &dummy));
            if (colorRec) {
                obj->colorScale[0] *= colorRec[0];
                obj->colorScale[1] *= colorRec[1];
                obj->colorScale[2] *= colorRec[2];
                float alpha = w48b_Db2GetFloat(colorRec + 3);
                if (alpha > 0.0f && alpha <= 3500.0f) {
                    obj->colorScale[3] /= alpha;
                }
            }
            reinterpret_cast<NextRowFn>(vtbl[7])(&row.vtbl, &row.rowIdx);
        }
        if (row.cap >= 0) w48b_BlzFree(row.data, kDbcFile, 255u);
        if (q.cap >= 0) w48b_BlzFree(q.data, kDbcFile, 255u);
        obj->colorScale[3] *= 3500.0f;
    }

    u32 opaqueOut = 0;
    u32 transCount = 0;
    u32 transList[2048]{};
    for (u32 i = 0; i < batchCount; ++i) {
        auto* b = reinterpret_cast<const M2Batch88*>(batchBase + static_cast<u64>(i) * sizeof(M2Batch88));
        if ((b->flags & 0x40006F8u) != 0) obj->flags |= 0x200u;
        if ((b->flags & 0x80000u) != 0) obj->flags |= 0x1000u;
        if (obj->batchOrder) {
            if ((b->flags & 0x70000u) != 0) transList[transCount++] = i;
            else obj->batchOrder[opaqueOut++] = i;
        }
    }

    if (obj->batchOrder && transCount != 0) {
        for (u32 k = 0; k < transCount; ++k) {
            u32 idx = transList[k];
            auto* b = reinterpret_cast<const M2Batch88*>(batchBase + static_cast<u64>(idx) * sizeof(M2Batch88));
            if ((b->flags & 0x70000u) == 0x40000u) obj->batchOrder[opaqueOut++] = idx;
        }
        for (u32 k = 0; k < transCount; ++k) {
            u32 idx = transList[k];
            auto* b = reinterpret_cast<const M2Batch88*>(batchBase + static_cast<u64>(idx) * sizeof(M2Batch88));
            if ((b->flags & 0x30000u) == 0x20000u) obj->batchOrder[opaqueOut++] = idx;
        }
        for (u32 k = 0; k < transCount; ++k) {
            u32 idx = transList[k];
            auto* b = reinterpret_cast<const M2Batch88*>(batchBase + static_cast<u64>(idx) * sizeof(M2Batch88));
            if ((b->flags & 0x10000u) != 0) obj->batchOrder[opaqueOut++] = idx;
        }
    }

    if (obj->header->txidCount) w48b_M2BuildTxidTable(obj, 0);
    return 1;
}

static void w48b_HullPushPoint(HullVec3Array* hull, const HullVec3& pt) {
    constexpr char kTag[] = ".?AVC3Vector@@";
    u64 cap = static_cast<u64>(hull->cap) & 0x7FFFFFFFFFFFFFFFuLL;
    if (hull->count == cap && cap + 1u >= cap) {
        u64 grow = ((static_cast<u64>(hull->cap) >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
        u64 newCap = (cap + grow >= cap + 1u) ? (cap + grow) : (cap + 1u);
        bool heap = hull->cap >= 0;
        hull->cap = static_cast<std::int64_t>((static_cast<u64>(hull->cap) & 0x8000000000000000uLL) | newCap);
        auto* buf = static_cast<HullVec3*>(
            w48b_BlzAlloc(newCap * sizeof(HullVec3), 11u, kTag, w48b_fnv1a(kTag), -6, 0));
        if (hull->count) std::memcpy(buf, hull->data, hull->count * sizeof(HullVec3));
        if (heap) w48b_BlzFree(hull->data, kTag, 0xFFFFFFFAu);
        hull->data = buf;
        hull->cap &= 0x7FFFFFFFFFFFFFFFLL;
    }
    hull->data[hull->count++] = pt;
}

// 0x141B8B320 (2463B)
u64 TerrainBuildConvexHullPlanes(const void* rawSrc, const float* interiorPt, void* rawOutPlanes, void* rawScratchHull) {
    constexpr char kTag[] = ".?AVC3Vector@@";
    auto* src = static_cast<const HullVec3Array*>(rawSrc);
    auto* outPlanes = static_cast<HullPlaneArray*>(rawOutPlanes);
    auto* hull = static_cast<HullVec3Array*>(rawScratchHull);

    outPlanes->count = 0;
    u64 n = src->count;
    auto* sorted = static_cast<HullVec3*>(
        w48b_BlzAlloc(n * sizeof(HullVec3), 11u, kTag, w48b_fnv1a(kTag), -6, 0));
    if (n) std::memcpy(sorted, src->data, n * sizeof(HullVec3));

    hull->count = 0;
    w48b_HullSortPoints(sorted, sorted + n, static_cast<std::int64_t>(n), 0);

    for (u32 i = 0; i < static_cast<u32>(n); ++i) {
        while (hull->count > 1) {
            const HullVec3& a = hull->data[hull->count - 2];
            const HullVec3& b = hull->data[hull->count - 1];
            float cross = (b.x - a.x) * (sorted[i].y - a.y) - (b.y - a.y) * (sorted[i].x - a.x);
            if (cross > 0.0f) break;
            --hull->count;
        }
        w48b_HullPushPoint(hull, sorted[i]);
    }

    u64 lowerSize = hull->count + 1u;
    for (std::int64_t i = static_cast<std::int64_t>(static_cast<u32>(n)) - 2; i >= 0; --i) {
        while (hull->count >= lowerSize) {
            const HullVec3& a = hull->data[hull->count - 2];
            const HullVec3& b = hull->data[hull->count - 1];
            float cross = (b.x - a.x) * (sorted[i].y - a.y) - (sorted[i].x - a.x) * (b.y - a.y);
            if (cross > 0.0f) break;
            --hull->count;
        }
        w48b_HullPushPoint(hull, sorted[i]);
    }

    u8 ok = 0;
    if (hull->count >= 4) {
        u64 ring = hull->count - 1u;
        hull->count = ring;
        ok = 1;
        for (u32 i = 0; i < static_cast<u32>(ring); ++i) {
            const HullVec3& p0 = hull->data[i];
            const HullVec3& p1 = hull->data[(i + 1u) % ring];
            float dx = p1.x - p0.x;
            float dy = p1.y - p0.y;
            float dz = p1.z - p0.z;
            float lenSq0 = dy * dy + dx * dx + dz * dz;
            if (lenSq0 <= 0.00000023841858f || std::sqrtf(lenSq0) < 0.00000011920929f) { ok = 0; break; }
            float dz2 = (p1.z + 1.0f) - p0.z;
            float lenSq1 = dy * dy + dx * dx + dz2 * dz2;
            if (lenSq1 <= 0.00000023841858f || std::sqrtf(lenSq1) < 0.00000011920929f) { ok = 0; break; }

            float nx = dy * dz2 - dz * dy;
            float ny = dz * dx - dx * dz2;
            float nz = dx * dy - dy * dx;
            float nLenSq = ny * ny + nx * nx + nz * nz;
            if (nLenSq > 0.00000023841858f) {
                float inv = 1.0f / std::sqrtf(nLenSq);
                nx *= inv; ny *= inv; nz *= inv;
            }
            float d = -(nx * p0.x + ny * p0.y + nz * p0.z);
            if (ny * interiorPt[1] + nx * interiorPt[0] + nz * interiorPt[2] + d < 0.0f) {
                nx = -nx; ny = -ny; nz = -nz; d = -d;
            }
            HullPlane4 plane{nx, ny, nz, d};
            u64 oCap = static_cast<u64>(outPlanes->cap) & 0x7FFFFFFFFFFFFFFFuLL;
            if (outPlanes->count == oCap) w48b_HullPlaneReserve(outPlanes, oCap + 1u);
            outPlanes->data[outPlanes->count++] = plane;
        }
    }

    w48b_BlzFree(sorted, kTag, 0xFFFFFFFAu);
    return ok;
}

// 0x1404AF9D0 (799B)
void* Dx12DeviceCreateShader(void* rawDev, void* rawOutRes, const void* rawDesc, void** outShader, void* rawFn) {
    auto* dev = static_cast<Dx12Device*>(rawDev);
    auto* outRes = static_cast<Dx12Result*>(rawOutRes);
    auto* desc = static_cast<const Dx12ShaderDesc*>(rawDesc);
    const Dx12ShaderBlob* blob = desc->blob;

    if (blob->version != 3u) {
        w48b_Dx12LogError(dev, outRes, 2, "pm_dx12::Device::CreateShader", 1u,
                          "Invalid Shader Version: %u", blob->version);
        return outRes;
    }

    using AllocFn = void* (*)(void*, u64, u64);
    void** allocVtbl = *static_cast<void***>(dev->allocator);
    auto* shader = static_cast<Dx12ShaderObj*>(reinterpret_cast<AllocFn>(allocVtbl[2])(dev->allocator, sizeof(Dx12ShaderObj), 8u));
    if (shader) {
        std::memset(shader, 0, sizeof(Dx12ShaderObj));
        shader->fn.storage[0] = 1u;
    }
    shader->stage = desc->stage;
    w48b_CalcBitRange64(blob->samplerMask, &shader->samplerRange);
    w48b_CalcBitRange64(blob->cbvMask, &shader->cbvRange);

    unsigned long idx = 0;
    u32 srvStart = 0;
    u32 srvCount = 0;
    for (u32 w = 0; w < 2; ++w) {
        if (_BitScanForward64(&idx, blob->srvMask[w])) {
            srvStart = idx + (w << 6);
            break;
        }
    }
    for (i32 w = 1; w >= 0; --w) {
        if (_BitScanReverse64(&idx, blob->srvMask[w])) {
            srvCount = (static_cast<u32>(w) << 6) - srvStart + idx + 1u;
            break;
        }
    }
    shader->srvRange = {srvStart, srvCount};
    w48b_CalcBitRange64(blob->uavMask, &shader->uavRange);
    shader->bytecode = reinterpret_cast<const u8*>(&blob->bytecodeRelOff) + blob->bytecodeRelOff;
    shader->bytecodeSize = blob->bytecodeSize;

    auto* srcFn = static_cast<u64*>(rawFn);
    u64* dstFn = shader->fn.storage;
    if ((*dstFn & 1u) != 0) {
        auto* heapObj = reinterpret_cast<void*>(*dstFn & ~1uLL);
        if (heapObj) {
            using DtorFn = void (*)(void*, u64);
            reinterpret_cast<DtorFn>((*static_cast<void***>(heapObj))[0])(heapObj, 0);
            w48b_BlzFree(heapObj, nullptr, 0xFFFFFFFAu);
        }
        *dstFn = 1u;
    }

    u64 srcObjAddr = (*srcFn & 1u) ? (*srcFn & ~1uLL) : reinterpret_cast<u64>(srcFn);
    if (srcObjAddr) {
        auto* srcObj = reinterpret_cast<void*>(srcObjAddr);
        void** vtbl = *static_cast<void***>(srcObj);
        struct FnMeta { u64 size; u64 align; u8 needsClone; } meta{};
        using InfoFn = void (*)(void*, FnMeta*);
        reinterpret_cast<InfoFn>(vtbl[2])(srcObj, &meta);
        if (meta.needsClone && ((meta.size <= 40 && meta.align <= 8) || (*srcFn & 1u) == 0)) {
            void* target = dstFn;
            if (meta.size > 40 || meta.align > 8) {
                target = w48b_BlzAlloc(meta.size, 11u, nullptr, 0, -6, 0);
                if (target != dstFn) *dstFn = reinterpret_cast<u64>(target) | 1u;
            }
            using CloneFn = void (*)(void*, void*);
            reinterpret_cast<CloneFn>(vtbl[3])(srcObj, target);
            w48b_Dx12FnClear(srcFn);
        } else {
            *dstFn = srcObjAddr | 1u;
            *srcFn = 1u;
        }
    }

    *outShader = shader;
    outRes->code = 0;
    outRes->detail = 0;
    return outRes;
}

// 0x141B5A5C0 (650B)
u64 TerrainUpdateWmoGroupVisibility(
    void* unused, void* rawInst, const u16* rawVisRec, const void* rawScene, const u32* cascadeState) {
    (void)unused;
    auto* inst = static_cast<WmoInstance*>(rawInst);
    auto* scene = static_cast<const WmoSceneState*>(rawScene);
    const float* box = &inst->minX;

    float cx = (inst->minX + inst->maxX) * 0.5f - scene->camX;
    float cy = (inst->minY + inst->maxY) * 0.5f - scene->camY;
    float cz = (inst->minZ + inst->maxZ) * 0.5f - scene->camZ;
    float distSq = cy * cy + cx * cx + cz * cz;

    u16 vis = 0;
    if ((rawVisRec[8] & 1u) == 0 || inst->groupVisMask != 0) {
        float span = std::fmaxf(std::fmaxf(inst->maxY - inst->minY, inst->maxX - inst->minX),
                                inst->maxZ - inst->minZ);
        float dist = std::sqrtf(distSq);
        if ((dist - span) <= scene->maxViewDist) {
            float att = dist - scene->fadeStart;
            if (att < 0.0f) att = 0.0f;
            float fade = att * scene->fadeFactor;
            if (fade * fade <= (span * span) * 9.0f) vis = 0xFF00u;
        }
    } else {
        vis = rawVisRec[1];
    }
    inst->visFlags = vis;
    w48b_WmoMarkVisible(inst, scene->frameCounter, rawVisRec[0]);

    u16 flags14 = 0;
    std::memcpy(&flags14, inst->modelPtr + 14, 2);
    if (flags14 != 0 || inst->fadeAlpha == 0) return 0;

    w48b_WmoBindLighting(const_cast<u8*>(&scene->lightAnchor), 0, inst->modelPtr);
    float alpha = (inst->fadeAlpha == 0xFF00u) ? 1.0f : static_cast<float>(inst->fadeAlpha) * 0.000015318628f;
    std::memcpy(inst->modelPtr + 820, &alpha, 4);
    if (!w48b_M2PrepareShadow(inst->modelPtr)) return 0;

    bool began = false;
    i32 cur = static_cast<i32>(cascadeState[1112]);
    i32 last = static_cast<i32>(cascadeState[1113]);
    u32 mask = cascadeState[1114] >> cur;
    for (; cur <= last; ++cur, mask >>= 1) {
        i32 frustFlags = 0;
        if (!w48b_FrustumTestBox(cascadeState + cur * 48 + 272, box, &frustFlags)) continue;
        if (!began) {
            if (!w48b_M2ShadowBegin(inst->modelPtr)) return 0;
            began = true;
        }
        w48b_WmoShadowEmit(const_cast<u32*>(cascadeState + static_cast<std::int64_t>(cur) * 16), inst->modelPtr);
        if ((mask & 1u) != 0) w48b_FrustumTestBox(cascadeState + cur * 48 + 464, box, &frustFlags);
        if (frustFlags == 63) break;
    }
    if (began) w48b_WmoShadowEmit(const_cast<u32*>(cascadeState + 64), inst->modelPtr);
    return 1;
}

// 0x141176390 (515B)
void* M2ShadowRtAllocInstance(void* rawDeque) {
    constexpr char kPtrTag[] = ".PEAUInstance@CM2ShadowRt1_1@@";
    constexpr char kObjTag[] = ".?AUInstance@CM2ShadowRt1_1@@";
    auto* dq = static_cast<ShadowRtDeque*>(rawDeque);

    if (((dq->size + dq->head) & 7u) == 0) {
        u64 curCap = dq->blockCount;
        if (curCap <= ((dq->size + 8u) >> 3)) {
            u64 newCap = curCap ? curCap : 8u;
            if (curCap) {
                while (newCap < curCap + 1u) newCap *= 2u;
            }
            auto** newBlocks = static_cast<void**>(
                w48b_BlzAlloc(newCap * 8u, 11u, kPtrTag, w48b_fnv1a(kPtrTag), -6, 0));
            u64 first = (curCap - 1u) & (dq->head >> 3);
            u64 tail = curCap - first;
            w48b_MemMove(newBlocks, dq->blocks + first, tail * 8u);
            w48b_MemMove(newBlocks + tail, dq->blocks, first * 8u);
            w48b_MemSet(newBlocks + curCap, 0, (newCap - curCap) * 8u);
            w48b_BlzFree(dq->blocks, kPtrTag, 0xFFFFFFFAu);
            dq->head &= 7u;
            dq->blocks = newBlocks;
            dq->blockCount = newCap;
        }
    }

    u64 idx = dq->size + dq->head;
    ++dq->size;
    u64 bIdx = (idx >> 3) & (dq->blockCount - 1u);
    if (!dq->blocks[bIdx]) {
        dq->blocks[bIdx] = w48b_BlzAlloc(256u, 11u, kObjTag, w48b_fnv1a(kObjTag), -6, 0);
    }
    return static_cast<u8*>(dq->blocks[bIdx]) + (idx & 7u) * 32u;
}

} // namespace wow
