#include "wow/dx12_raytracing_pipeline.h"

#include <cstring>

namespace wow {

extern "C" {
void*          Dx12RtAllocTagged(uint64_t size, int32_t pool, const char* tag, uint32_t hash, int32_t line, uint32_t flags);
void           Dx12RtFreeTagged(void* ptr, const char* tag, uint32_t line);
void           Dx12RtUtf8ToWide(uint32_t cp, uint32_t flags, const char* src, int32_t srcLen, wchar_t* dst, int32_t dstCap);
void           Dx12RtFormatName(char* dst, const char* fmt, uint32_t index);
const wchar_t* Dx12RtInternWideName(void* nameSet, const char* utf8Name);
void           Dx12RtInsertWideString(void* nameSet, void* outIter, const wchar_t** strPtr);
void           Dx12RtRegisterRootSigExport(void* assocCtx, void* localRootSig, const wchar_t* exportName);
void           Dx12RtRehashRootSigMap(void* map, uint64_t newBucketCount);
void           Dx12RtVecPushWidePtr(void* vec, const wchar_t** value);
void           Dx12RtReserveAssociations(void* vec, uint64_t cap);
void           Dx12RtReserveExports(void* vec, uint64_t cap);
void           Dx12RtHashWideBytes(uint64_t* outHash, const wchar_t* data, uint64_t byteLen, uint64_t seed);
void           Dx12RtReportError(
                   Dx12RtDevice* device, Dx12RtStatus* outStatus, int32_t severity,
                   const char* funcName, uint64_t packedStatus, const char* message, uint64_t aux);

extern uint32_t g_dx12HitGroupTypeTable[4];
extern uint8_t  g_iidId3d12StateObject[16];
extern uint8_t  g_iidId3d12StateObjectProperties[16];
}

namespace dx12_rt_detail {

constexpr const char* kWidePtrTag = ".PEB_W";
constexpr const char* kWideCharTag = "._W";
constexpr const char* kVoidPtrTag = ".PEBX";
constexpr const char* kHitGroupTag = ".?AUD3D12_HIT_GROUP_DESC@@";
constexpr const char* kSubobjTag = ".?AUD3D12_STATE_SUBOBJECT@@";
constexpr const char* kDxilLibTag = ".?AUD3D12_DXIL_LIBRARY_DESC@@";
constexpr const char* kExportDescTag = ".?AUD3D12_EXPORT_DESC@@";
constexpr const char* kAssocTag = ".?AUD3D12_SUBOBJECT_TO_EXPORTS_ASSOCIATION@@";
constexpr const char* kRootMapNodeTag =
    ".?AU?$chained_hash_node@U?$pair@QEAUID3D12RootSignature@@V?$vector@PEB_WV?$allocator@PEB_W@blz@@@blz@@@blz@@@blz@@";
constexpr const char* kRootMapBucketTag =
    ".PEAU?$chained_hash_node@U?$pair@QEAUID3D12RootSignature@@V?$vector@PEB_WV?$allocator@PEB_W@blz@@@blz@@@blz@@@blz@@";
constexpr const char* kStrSetNodeTag =
    ".?AU?$chained_hash_node@V?$basic_string@_WU?$char_traits@_W@blz@@V?$allocator@_W@2@@blz@@@blz@@";
constexpr const char* kStrSetBucketTag =
    ".PEAU?$chained_hash_node@V?$basic_string@_WU?$char_traits@_W@blz@@V?$allocator@_W@2@@blz@@@blz@@";

struct D3d12StateSubobject {
    uint32_t    type;
    uint32_t    pad04;
    const void* desc;
};
static_assert(sizeof(D3d12StateSubobject) == 16, "D3d12StateSubobject size");

struct D3d12HitGroupDesc {
    const wchar_t* hitGroupExport;
    uint32_t       type;
    uint32_t       pad0C;
    const wchar_t* anyHitImport;
    const wchar_t* closestHitImport;
    const wchar_t* intersectionImport;
};
static_assert(sizeof(D3d12HitGroupDesc) == 40, "D3d12HitGroupDesc size");

struct D3d12ExportDesc {
    const wchar_t* name;
    const wchar_t* exportToRename;
    uint32_t       flags;
    uint32_t       pad14;
};
static_assert(sizeof(D3d12ExportDesc) == 24, "D3d12ExportDesc size");

struct D3d12DxilLibraryDesc {
    const void*            bytecode;
    uint64_t               bytecodeLen;
    uint32_t               numExports;
    uint32_t               pad14;
    const D3d12ExportDesc* exports;
};
static_assert(sizeof(D3d12DxilLibraryDesc) == 32, "D3d12DxilLibraryDesc size");

struct D3d12SubobjectAssoc {
    const D3d12StateSubobject* subobject;
    uint32_t                   numExports;
    uint32_t                   pad0C;
    const wchar_t* const*      exports;
};
static_assert(sizeof(D3d12SubobjectAssoc) == 24, "D3d12SubobjectAssoc size");

struct D3d12StateObjectDesc {
    uint32_t                   type;
    uint32_t                   numSubobjects;
    const D3d12StateSubobject* subobjects;
};

struct WidePtrVec {
    const wchar_t** data;
    uint64_t        count;
    int64_t         capFlags;
};

struct RootSigHashNode {
    RootSigHashNode* next;
    void*            rootSig;
    WidePtrVec       exports;
};

struct RootSigHashMap {
    uint64_t          bucketCount;
    RootSigHashNode** buckets;
    uint64_t          size;
    float             maxLoadFactor;
};

struct WideStrHashNode {
    WideStrHashNode* next;
    wchar_t*         data;
    uint64_t         length;
    int64_t          capFlags;
};

struct WideStrHashSet {
    uint64_t          bucketCount;
    WideStrHashNode** buckets;
    uint64_t          size;
    float             maxLoadFactor;
};

struct AssocVec {
    D3d12SubobjectAssoc* data;
    uint64_t             count;
    int64_t              capFlags;
};

struct ExportVec {
    D3d12ExportDesc* data;
    uint64_t         count;
    int64_t          capFlags;
};

static uint32_t HashTag(const char* tag) {
    uint32_t h = 2166136261U;
    for (const char* p = tag; *p != '\0'; ++p) {
        h = 16777619U * (h ^ static_cast<uint8_t>(*p));
    }
    return h;
}

static uint64_t MixPtrHash(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static void AddRootSigExport(RootSigHashMap& map, void* rootSig, const wchar_t* exportName) {
    if (map.buckets == nullptr) {
        Dx12RtRehashRootSigMap(&map, map.bucketCount);
    }
    uint64_t bucket = MixPtrHash(reinterpret_cast<uintptr_t>(rootSig)) & (map.bucketCount - 1);
    RootSigHashNode* found = nullptr;
    for (RootSigHashNode* n = map.buckets[bucket]; n != nullptr; n = n->next) {
        if (n->rootSig == rootSig) {
            found = n;
            break;
        }
    }
    if (found == nullptr) {
        found = static_cast<RootSigHashNode*>(
            Dx12RtAllocTagged(sizeof(RootSigHashNode), 11, kRootMapNodeTag, HashTag(kRootMapNodeTag), -6, 0));
        if (found != nullptr) {
            found->next = map.buckets[bucket];
            found->rootSig = rootSig;
            found->exports.data = nullptr;
            found->exports.count = 0;
            found->exports.capFlags = 0;
        }
        map.buckets[bucket] = found;
        ++map.size;
        if (static_cast<float>(map.size) / static_cast<float>(map.bucketCount) > map.maxLoadFactor) {
            Dx12RtRehashRootSigMap(&map, map.bucketCount * 2);
        }
    }
    Dx12RtVecPushWidePtr(&found->exports, &exportName);
}

static const wchar_t* FindInWideSet(const WideStrHashSet& set, const wchar_t* name, uint64_t len) {
    if (set.buckets == nullptr) {
        return nullptr;
    }
    uint64_t h = 0;
    Dx12RtHashWideBytes(&h, name, len * sizeof(wchar_t), 0);
    uint64_t bucket = h & (set.bucketCount - 1);
    for (WideStrHashNode* n = set.buckets[bucket]; n != nullptr; n = n->next) {
        if (n->length == len && (len == 0 || std::memcmp(n->data, name, len * sizeof(wchar_t)) == 0)) {
            return n->data;
        }
    }
    return nullptr;
}

static void PushShaderId(const void*** dataPtr, uint64_t& count, int64_t& capFlags, const void* id) {
    uint64_t cap = static_cast<uint64_t>(capFlags) & 0x7FFFFFFFFFFFFFFFULL;
    if (count == cap) {
        uint64_t grow = (cap >> 1);
        if (grow < 1) {
            grow = 1;
        }
        uint64_t newCap = cap + grow;
        auto** newBuf = static_cast<const void**>(
            Dx12RtAllocTagged(newCap * sizeof(void*), 11, kVoidPtrTag, HashTag(kVoidPtrTag), -6, 0));
        if (count != 0 && *dataPtr != nullptr) {
            std::memcpy(newBuf, *dataPtr, count * sizeof(void*));
        }
        if (capFlags >= 0 && *dataPtr != nullptr) {
            Dx12RtFreeTagged(*dataPtr, kVoidPtrTag, 0xFFFFFFFAU);
        }
        *dataPtr = newBuf;
        capFlags = static_cast<int64_t>(newCap);
    }
    (*dataPtr)[count++] = id;
}

static uint16_t MapHresultCode(int32_t hr) {
    if (hr == 0) {
        return 1024;
    }
    if (hr == static_cast<int32_t>(0x8007000E)) { // E_OUTOFMEMORY
        return 1026;
    }
    if (hr == -2005270527 || hr == -2005270523 || hr == -2005270522 ||
        hr == -2005270521 || hr == -2005270496) {
        return 1027; // Device lost/removed/hung/reset
    }
    return 1025;
}

} // namespace dx12_rt_detail

Dx12RtStatus* Dx12DeviceCreateRaytracingPipeline(
    Dx12RtDevice* device,
    Dx12RtStatus* outStatus,
    const Dx12RtPipelineDesc* desc,
    Dx12RtPipelineObject** outPipeline) {
    using AllocFn = void*(__fastcall*)(void*, uint64_t, uint64_t);
    auto* pipeline = static_cast<Dx12RtPipelineObject*>(
        reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(device->allocator))[2])(
            device->allocator, sizeof(Dx12RtPipelineObject), 8));
    if (pipeline != nullptr) {
        std::memset(pipeline, 0, sizeof(*pipeline));
    }

    dx12_rt_detail::WideStrHashSet nameSet{8, nullptr, 0, 1.0f};
    dx12_rt_detail::ExportVec allExports{};
    dx12_rt_detail::RootSigHashMap rootSigMap{8, nullptr, 0, 1.0f};
    dx12_rt_detail::WidePtrVec allExportNames{};

    uint32_t widePtrHash = dx12_rt_detail::HashTag(dx12_rt_detail::kWidePtrTag);
    auto** missNames = static_cast<const wchar_t**>(
        Dx12RtAllocTagged(static_cast<uint64_t>(desc->missCount) * 8, 11, dx12_rt_detail::kWidePtrTag, widePtrHash, -6, 0));
    if (desc->missCount != 0) {
        std::memset(missNames, 0, static_cast<uint64_t>(desc->missCount) * 8);
    }

    auto** hitGroupNames = static_cast<const wchar_t**>(
        Dx12RtAllocTagged(static_cast<uint64_t>(desc->hitGroupCount) * 8, 11, dx12_rt_detail::kWidePtrTag, widePtrHash, -6, 0));
    if (desc->hitGroupCount != 0) {
        std::memset(hitGroupNames, 0, static_cast<uint64_t>(desc->hitGroupCount) * 8);
    }

    auto* hitGroupDescs = static_cast<dx12_rt_detail::D3d12HitGroupDesc*>(
        Dx12RtAllocTagged(
            static_cast<uint64_t>(desc->hitGroupCount) * sizeof(dx12_rt_detail::D3d12HitGroupDesc),
            11, dx12_rt_detail::kHitGroupTag, dx12_rt_detail::HashTag(dx12_rt_detail::kHitGroupTag), -6, 0));
    if (desc->hitGroupCount != 0) {
        std::memset(hitGroupDescs, 0, static_cast<uint64_t>(desc->hitGroupCount) * sizeof(dx12_rt_detail::D3d12HitGroupDesc));
    }

    const wchar_t* raygenWideName = nullptr;
    if (desc->raygenShaderName != nullptr) {
        wchar_t wideBuf[256]{};
        Dx12RtUtf8ToWide(65001, 0, desc->raygenShaderName, -1, wideBuf, 256);
        const wchar_t* ptr = wideBuf;
        struct Iter { dx12_rt_detail::WideStrHashNode* node; } it{};
        Dx12RtInsertWideString(&nameSet, &it, &ptr);
        raygenWideName = it.node->data;
    }

    void* assocCtx[2] = {&rootSigMap, &allExportNames};
    Dx12RtRegisterRootSigExport(assocCtx, desc->raygenLocalRootSig, raygenWideName);

    void* internCtx = &nameSet;
    for (uint32_t i = 0; i < desc->missCount; ++i) {
        const wchar_t* wname = Dx12RtInternWideName(&internCtx, desc->missShaders[i].exportName);
        missNames[i] = wname;
        if (desc->missShaders[i].localRootSigHolder != nullptr) {
            dx12_rt_detail::AddRootSigExport(rootSigMap, *desc->missShaders[i].localRootSigHolder, wname);
        }
        Dx12RtVecPushWidePtr(&allExportNames, &wname);
    }

    for (uint32_t i = 0; i < desc->hitGroupCount; ++i) {
        char asciiName[32]{};
        Dx12RtFormatName(asciiName, "HitGroup%u", i);
        wchar_t wideBuf[64]{};
        Dx12RtUtf8ToWide(65001, 0, asciiName, -1, wideBuf, 64);
        const wchar_t* hgWide = Dx12RtInternWideName(&internCtx, asciiName);

        const Dx12RtHitGroupInput& inHg = desc->hitGroups[i];
        dx12_rt_detail::D3d12HitGroupDesc& outHg = hitGroupDescs[i];
        outHg.hitGroupExport = hgWide;
        outHg.type = g_dx12HitGroupTypeTable[inHg.hitGroupType];
        outHg.anyHitImport = Dx12RtInternWideName(&internCtx, inHg.anyHitName);
        outHg.closestHitImport = Dx12RtInternWideName(&internCtx, inHg.closestHitName);
        outHg.intersectionImport = Dx12RtInternWideName(&internCtx, inHg.intersectionName);
        hitGroupNames[i] = hgWide;

        if (inHg.localRootSigHolder != nullptr) {
            dx12_rt_detail::AddRootSigExport(rootSigMap, *inHg.localRootSigHolder, hgWide);
        }
        Dx12RtVecPushWidePtr(&allExportNames, &hgWide);
    }

    uint32_t subobjectCount = desc->hitGroupCount + desc->libraryCount + static_cast<uint32_t>(rootSigMap.size) * 2 + 5;
    auto* subobjects = static_cast<dx12_rt_detail::D3d12StateSubobject*>(
        Dx12RtAllocTagged(
            static_cast<uint64_t>(subobjectCount) * sizeof(dx12_rt_detail::D3d12StateSubobject),
            11, dx12_rt_detail::kSubobjTag, dx12_rt_detail::HashTag(dx12_rt_detail::kSubobjTag), -6, 0));
    std::memset(subobjects, 0, static_cast<uint64_t>(subobjectCount) * sizeof(dx12_rt_detail::D3d12StateSubobject));

    uint32_t stateConfigFlags = 0;
    subobjects[0].type = 0; // D3D12_STATE_SUBOBJECT_TYPE_STATE_OBJECT_CONFIG
    subobjects[0].desc = &stateConfigFlags;
    subobjects[1].type = 1; // D3D12_STATE_SUBOBJECT_TYPE_GLOBAL_ROOT_SIGNATURE
    subobjects[1].desc = desc->globalRootSigHolder;

    dx12_rt_detail::D3d12StateSubobject* nextSubobj = subobjects + 2;
    dx12_rt_detail::AssocVec assocs{};
    Dx12RtReserveAssociations(&assocs, rootSigMap.size);

    if (rootSigMap.buckets != nullptr) {
        for (uint64_t b = 0; b < rootSigMap.bucketCount; ++b) {
            for (auto* node = rootSigMap.buckets[b]; node != nullptr; node = node->next) {
                if (assocs.count == (static_cast<uint64_t>(assocs.capFlags) & 0x7FFFFFFFFFFFFFFFULL)) {
                    Dx12RtReserveAssociations(&assocs, assocs.count + 1);
                }
                auto& assoc = assocs.data[assocs.count++];
                nextSubobj->type = 2; // D3D12_STATE_SUBOBJECT_TYPE_LOCAL_ROOT_SIGNATURE
                nextSubobj->desc = &node->rootSig;
                assoc.subobject = nextSubobj;
                assoc.numExports = static_cast<uint32_t>(node->exports.count);
                assoc.exports = node->exports.data;
                ++nextSubobj;
                nextSubobj->type = 7; // D3D12_STATE_SUBOBJECT_TYPE_SUBOBJECT_TO_EXPORTS_ASSOCIATION
                nextSubobj->desc = &assoc;
                ++nextSubobj;
            }
        }
    }

    auto* dxilLibs = static_cast<dx12_rt_detail::D3d12DxilLibraryDesc*>(
        Dx12RtAllocTagged(
            static_cast<uint64_t>(desc->libraryCount) * sizeof(dx12_rt_detail::D3d12DxilLibraryDesc),
            11, dx12_rt_detail::kDxilLibTag, dx12_rt_detail::HashTag(dx12_rt_detail::kDxilLibTag), -6, 0));
    if (desc->libraryCount != 0) {
        std::memset(dxilLibs, 0, static_cast<uint64_t>(desc->libraryCount) * sizeof(dx12_rt_detail::D3d12DxilLibraryDesc));
    }

    uint32_t totalExports = 0;
    for (uint32_t i = 0; i < desc->libraryCount; ++i) {
        totalExports += desc->libraries[i].exportCount;
    }
    Dx12RtReserveExports(&allExports, totalExports);

    dx12_rt_detail::D3d12ExportDesc* exportCursor = allExports.data;
    dx12_rt_detail::D3d12DxilLibraryDesc* libCursor = dxilLibs;
    for (uint32_t i = 0; i < desc->libraryCount; ++i) {
        const Dx12RtShaderLibraryDesc& lib = desc->libraries[i];
        uint32_t matched = 0;
        for (uint32_t e = 0; e < lib.exportCount; ++e) {
            wchar_t wideBuf[256]{};
            Dx12RtUtf8ToWide(65001, 0, lib.exportNames[e], -1, wideBuf, 256);
            uint64_t wlen = 0;
            while (wideBuf[wlen] != L'\0') {
                ++wlen;
            }
            const wchar_t* interned = dx12_rt_detail::FindInWideSet(nameSet, wideBuf, wlen);
            if (interned != nullptr) {
                exportCursor[matched].name = interned;
                exportCursor[matched].exportToRename = nullptr;
                exportCursor[matched].flags = 0;
                ++matched;
            }
        }
        if (matched != 0) {
            libCursor->bytecode = lib.dxilBytecode;
            libCursor->bytecodeLen = lib.bytecodeSize;
            libCursor->numExports = matched;
            libCursor->exports = exportCursor;
            nextSubobj->type = 5; // D3D12_STATE_SUBOBJECT_TYPE_DXIL_LIBRARY
            nextSubobj->desc = libCursor;
            ++nextSubobj;
            ++libCursor;
        }
        exportCursor += matched;
    }

    uint32_t shaderConfig[2] = {desc->maxPayloadBytes, desc->maxAttributeBytes};
    dx12_rt_detail::D3d12StateSubobject* shaderConfigSubobj = nextSubobj;
    nextSubobj->type = 9; // D3D12_STATE_SUBOBJECT_TYPE_RAYTRACING_SHADER_CONFIG
    nextSubobj->desc = shaderConfig;
    ++nextSubobj;

    dx12_rt_detail::D3d12SubobjectAssoc shaderConfigAssoc{};
    shaderConfigAssoc.subobject = shaderConfigSubobj;
    shaderConfigAssoc.numExports = static_cast<uint32_t>(allExportNames.count);
    shaderConfigAssoc.exports = allExportNames.data;
    nextSubobj->type = 7; // D3D12_STATE_SUBOBJECT_TYPE_SUBOBJECT_TO_EXPORTS_ASSOCIATION
    nextSubobj->desc = &shaderConfigAssoc;
    ++nextSubobj;

    uint32_t pipeConfig1[2] = {desc->maxRecursionDepth, 0};
    if (device->dxrTierVersion < 11) {
        nextSubobj->type = 10; // D3D12_STATE_SUBOBJECT_TYPE_RAYTRACING_PIPELINE_CONFIG
        nextSubobj->desc = &pipeConfig1[0];
    } else {
        nextSubobj->type = 12; // D3D12_STATE_SUBOBJECT_TYPE_RAYTRACING_PIPELINE_CONFIG1
        nextSubobj->desc = pipeConfig1;
    }
    ++nextSubobj;

    for (uint32_t i = 0; i < desc->hitGroupCount; ++i) {
        nextSubobj->type = 11; // D3D12_STATE_SUBOBJECT_TYPE_HIT_GROUP
        nextSubobj->desc = &hitGroupDescs[i];
        ++nextSubobj;
    }

    dx12_rt_detail::D3d12StateObjectDesc stateDesc{3, subobjectCount, subobjects};
    using CreateStateObjectFn = int32_t(__fastcall*)(void*, const void*, const void*, void**);
    int32_t hr = reinterpret_cast<CreateStateObjectFn>(
        (*reinterpret_cast<void***>(device->d3d12Device5))[62])(
        device->d3d12Device5, &stateDesc, g_iidId3d12StateObject, &pipeline->stateObject);

    auto cleanupTemps = [&]() {
        Dx12RtFreeTagged(dxilLibs, dx12_rt_detail::kDxilLibTag, 0xFFFFFFFAU);
        if (assocs.capFlags >= 0 && assocs.data != nullptr) {
            Dx12RtFreeTagged(assocs.data, dx12_rt_detail::kAssocTag, 0xFFFFFFFAU);
        }
        Dx12RtFreeTagged(subobjects, dx12_rt_detail::kSubobjTag, 0xFFFFFFFAU);
        Dx12RtFreeTagged(hitGroupDescs, dx12_rt_detail::kHitGroupTag, 0xFFFFFFFAU);
        if (allExportNames.capFlags >= 0 && allExportNames.data != nullptr) {
            Dx12RtFreeTagged(allExportNames.data, dx12_rt_detail::kWidePtrTag, 0xFFFFFFFAU);
        }
        if (rootSigMap.buckets != nullptr) {
            for (uint64_t b = 0; b < rootSigMap.bucketCount; ++b) {
                for (auto* n = rootSigMap.buckets[b]; n != nullptr;) {
                    auto* next = n->next;
                    if (n->exports.capFlags >= 0 && n->exports.data != nullptr) {
                        Dx12RtFreeTagged(n->exports.data, dx12_rt_detail::kWidePtrTag, 0xFFFFFFFAU);
                    }
                    Dx12RtFreeTagged(n, dx12_rt_detail::kRootMapNodeTag, 0xFFFFFFFAU);
                    n = next;
                }
            }
            Dx12RtFreeTagged(rootSigMap.buckets, dx12_rt_detail::kRootMapBucketTag, 0xFFFFFFFAU);
        }
        Dx12RtFreeTagged(hitGroupNames, dx12_rt_detail::kWidePtrTag, 0xFFFFFFFAU);
        Dx12RtFreeTagged(missNames, dx12_rt_detail::kWidePtrTag, 0xFFFFFFFAU);
        if (allExports.capFlags >= 0 && allExports.data != nullptr) {
            Dx12RtFreeTagged(allExports.data, dx12_rt_detail::kExportDescTag, 0xFFFFFFFAU);
        }
        if (nameSet.buckets != nullptr) {
            for (uint64_t b = 0; b < nameSet.bucketCount; ++b) {
                for (auto* n = nameSet.buckets[b]; n != nullptr;) {
                    auto* next = n->next;
                    if (n->capFlags >= 0 && n->data != nullptr) {
                        Dx12RtFreeTagged(n->data, dx12_rt_detail::kWideCharTag, 0xFFFFFFFAU);
                    }
                    Dx12RtFreeTagged(n, dx12_rt_detail::kStrSetNodeTag, 0xFFFFFFFAU);
                    n = next;
                }
            }
            Dx12RtFreeTagged(nameSet.buckets, dx12_rt_detail::kStrSetBucketTag, 0xFFFFFFFAU);
        }
    };

    if (hr >= 0) {
        void* props = nullptr;
        using QueryInterfaceFn = int32_t(__fastcall*)(void*, const void*, void**);
        reinterpret_cast<QueryInterfaceFn>(
            (*reinterpret_cast<void***>(pipeline->stateObject))[0])(
            pipeline->stateObject, g_iidId3d12StateObjectProperties, &props);

        using GetShaderIdFn = const void*(__fastcall*)(void*, const wchar_t*);
        auto getShaderId = reinterpret_cast<GetShaderIdFn>((*reinterpret_cast<void***>(props))[3]);

        pipeline->raygenId = getShaderId(props, raygenWideName);
        for (uint32_t i = 0; i < desc->missCount; ++i) {
            dx12_rt_detail::PushShaderId(
                &pipeline->missIds, pipeline->missIdCount, pipeline->missIdCapFlags, getShaderId(props, missNames[i]));
        }
        for (uint32_t i = 0; i < desc->hitGroupCount; ++i) {
            dx12_rt_detail::PushShaderId(
                &pipeline->hitGroupIds, pipeline->hitGroupIdCount, pipeline->hitGroupCapFlags,
                getShaderId(props, hitGroupNames[i]));
        }
        pipeline->missCount = desc->missCount;
        pipeline->hitGroupCount = desc->hitGroupCount;
        pipeline->cachedRaygenId = pipeline->raygenId;
        pipeline->cachedMissIds = pipeline->missIds;
        pipeline->cachedHitGroupIds = pipeline->hitGroupIds;

        if (props != nullptr) {
            using ReleaseFn = uint32_t(__fastcall*)(void*);
            reinterpret_cast<ReleaseFn>((*reinterpret_cast<void***>(props))[2])(props);
        }

        *outPipeline = pipeline;
        outStatus->code = 0;
        outStatus->hresult = 0;
        cleanupTemps();
        return outStatus;
    }

    if (hr == -2005270523) {
        using GetRemovedReasonFn = int32_t(__fastcall*)(void*);
        hr = reinterpret_cast<GetRemovedReasonFn>(
            (*reinterpret_cast<void***>(device->d3d12Device))[37])(device->d3d12Device);
    }
    uint64_t packed = static_cast<uint64_t>(dx12_rt_detail::MapHresultCode(hr)) |
                      (static_cast<uint64_t>(static_cast<uint32_t>(hr)) << 32);
    Dx12RtReportError(
        device, outStatus, 2, "pm_dx12::Device::CreateRaytracingPipeline", packed, "CreateStateObject Failed", 0);

    cleanupTemps();
    if (pipeline != nullptr) {
        if (pipeline->stateObject != nullptr) {
            using ReleaseFn = uint32_t(__fastcall*)(void*);
            reinterpret_cast<ReleaseFn>((*reinterpret_cast<void***>(pipeline->stateObject))[2])(pipeline->stateObject);
            pipeline->stateObject = nullptr;
        }
        if (pipeline->hitGroupCapFlags >= 0 && pipeline->hitGroupIds != nullptr) {
            Dx12RtFreeTagged(pipeline->hitGroupIds, dx12_rt_detail::kVoidPtrTag, 0xFFFFFFFAU);
        }
        if (pipeline->missIdCapFlags >= 0 && pipeline->missIds != nullptr) {
            Dx12RtFreeTagged(pipeline->missIds, dx12_rt_detail::kVoidPtrTag, 0xFFFFFFFAU);
        }
        using FreeFn = void(__fastcall*)(void*, void*);
        reinterpret_cast<FreeFn>((*reinterpret_cast<void***>(device->allocator))[6])(device->allocator, pipeline);
    }
    return outStatus;
}

} // namespace wow
