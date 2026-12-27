#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace data_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - WoW/Source/DB/DBCTypes.h (766 funcs)
//   - Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h (98 funcs)
//   - Build-Packages/blz/3.11.6/include/blz/mem_unique_ptr.h (71 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.h (57 funcs)
//   - Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloaderImpl.cpp (50 funcs)
//   - Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPFetcherImpl.cpp (36 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.cc (32 funcs)
//   - Build-Packages/bnl_net/2.2.0.6/source/net/StandardNetworkImpl.cpp (30 funcs)
//   - WoW/Source/DB/WowDB2Lookup.cpp (28 funcs)
//   - Build-Packages/tact_client/1.18.1.18/source/ClientHandler.cpp (27 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp (27 funcs)
//   - Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h (24 funcs)
//   - Build-Packages/bnl_shmem/2.0.9/source/Shmem.cpp (23 funcs)
//   - Build-Packages/dist_common/2.0.1/include/dist/FreeList.h (23 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_extensions.pb.cc (23 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/EncodingTable.cpp (22 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/standard/metric/metric_set.pb.h (22 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/VFSManifestReader.cpp (21 funcs)
//   - Build-Packages/tact_container/1.18.1.18/source/ContainerHandler.cpp (20 funcs)
//   - Build-Packages/tact_container/1.18.1.18/source/MultiProcessIndex.cpp (18 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x14290c408 (4 slots, 0 named) [Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h]
//   - vtable 0x1428ad960 (7 slots, 0 named) [Battle.net.aurora/src/low/url/url_impl/curl/url_curl.cpp]
//   - vtable 0x14291aa50 (7 slots, 0 named) [Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h]
//   - vtable 0x1426abf98 (3 slots, 0 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/standard/network/udp_quality_sample.pb.cc]
//   - vtable 0x14291bbd8 (3 slots, 1 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_extensions.pb.cc]
//   - vtable 0x14291bd08 (3 slots, 1 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_extensions.pb.cc]
//   - vtable 0x14291bda0 (3 slots, 1 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_extensions.pb.cc]
//   - vtable 0x14291a6b0 (36 slots, 0 named) [Build-Packages/tact_streaming/1.18.1.18/source/DownloadUtil.cpp]
//   - vtable 0x14297b3d8 (21 slots, 0 named) [Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloaderImpl.cpp]
//   - vtable 0x1427604d8 (18 slots, 0 named) [WoW/Source/DB/DBCTypes.h]
//   - vtable 0x142911fd0 (16 slots, 0 named) [Build-Packages/tact_core/1.18.1.18/source/File.cpp]
//   - vtable 0x142981258 (16 slots, 0 named) [Build-Packages/blz/3.11.6/include/blz/thread.h]

// Real class/struct declarations recovered for 'data' (49 total):
struct SE3CacheNode;
struct WowClientDB2_Base;
struct CBHPEAULocalManifestEntry;
struct CBHUCacheInfo;
struct CBHUDB2CatalogEntry;
struct CBHW4HotfixStatus;
struct CBIPEAVWowClientDB2_Base;
struct CB_KULocalManifestEntry;
struct A6AXAEAVBuildManifestDelta;
struct A6AXAEBVBuildManifestDelta;
struct A6AXHPEBVGarrBuildingPlotInstRec_C;
struct A6AXHPEBVGarrBuildingRec_C;
struct A6AXHPEBVGarrPlotBuildingRec_C;
struct A6AXHPEBVHotfixesRec_C;
struct A6AXHPEBVManifestInterfaceActionIconRec_C;
struct A6AXHPEBVManifestInterfaceDataRec_C;
struct A6AXHPEBVManifestInterfaceTOCDataRec_C;
struct AvatarCache;
struct BuildManifestDiffEntry;
struct BuildManifestEntry;
struct CacheEntry;
struct ClientCacheInfoEntry;
struct ClientHotfixData;
struct ClubFinderClubCacheData;
struct DB2Allocator;
struct DB2CallbackEvent;
struct DB2DupeEntry;
struct DB2Duplicate;
struct DB2Lookup_PackedIndex;
struct DB2RecordCallback;
struct DBC2CommonValue;
struct DBC2IndexData;
struct DBC2IndexEntry;
struct DBCacheWrapperBase;
struct DataCache;
struct DataCacheGuidKeyTraits;
struct DataCacheIDKeyTraits;
struct DataCacheTreasurePickerTraits;
struct DataCacheTypedGuidKeyTraits;
struct FOOTSTEPSNDCACHE;
struct HotfixUniqueID;
struct JamHotfixRecord;
struct JamNameCacheLookupResult;
struct JamToCache;
struct NameCachedData;
struct PetNameCachedData;

class DataModule {
public:
    virtual ~DataModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 49;
    static constexpr u32 kMappedSourceFiles = 192;
    static constexpr u32 kMappedVtables = 34;
    virtual void unit_DBCTypes() noexcept;
    virtual void unit_mem_shared_ptr() noexcept;
    virtual void unit_mem_unique_ptr() noexcept;
    virtual void unit_telemetry_context_pb() noexcept;
    virtual void unit_StandardDownloaderImpl() noexcept;
    virtual void unit_HTTPFetcherImpl() noexcept;
    virtual void unit_StandardNetworkImpl() noexcept;
    virtual void unit_WowDB2Lookup() noexcept;
    virtual void unit_ClientHandler() noexcept;
    virtual void unit_EncodingHandler() noexcept;
    virtual void unit_PSVReaderWriter() noexcept;
};

} // namespace data_bp
} // namespace wow
