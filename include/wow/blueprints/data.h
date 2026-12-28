#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 1 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace data_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - WoW/Source/DB/DBCTypes.h (694 funcs)
//   - Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h (104 funcs)
//   - Build-Packages/blz/3.11.6/include/blz/mem_unique_ptr.h (94 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.h (36 funcs)
//   - Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPFetcherImpl.cpp (35 funcs)
//   - Build-Packages/bnl_net/2.2.0.6/source/net/StandardNetworkImpl.cpp (33 funcs)
//   - Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloaderImpl.cpp (30 funcs)
//   - Build-Packages/dist_common/2.0.1/include/dist/FreeList.h (30 funcs)
//   - WoW/Source/DB/WowDB2Lookup.cpp (30 funcs)
//   - Build-Packages/tact_container/1.18.1.18/source/KeyMappingTable.cpp (24 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.cc (24 funcs)
//   - WoW/Source/DB/WowDB2Lookup.h (24 funcs)
//   - Build-Packages/tact_client/1.18.1.18/source/ClientHandler.cpp (22 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/standard/metric/metric_set.pb.h (20 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp (19 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/VFSManifestReader.cpp (19 funcs)
//   - Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_extensions.pb.cc (18 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/AsyncEncodedFile.cpp (17 funcs)
//   - Build-Packages/tact_container/1.18.1.18/source/ContainerHandler.cpp (15 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/File.cpp (15 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1425e4720 (7 slots, 0 named) [Battle.net.aurora/include/bgs/low/pb/client/account_service.pb.h]
//   - vtable 0x142980658 (16 slots, 0 named) [Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h]
//   - vtable 0x142980510 (6 slots, 0 named) [Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h]
//   - vtable 0x1428c1c68 (15 slots, 1 named) [Build-Packages/bnl_checkout/5.2.11/source/client/desktop/CheckoutWindow.cpp]
//   - vtable 0x1426a9c58 (3 slots, 1 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.cc]
//   - vtable 0x1426a9e38 (3 slots, 1 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.cc]
//   - vtable 0x1426a9ef8 (3 slots, 1 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.cc]
//   - vtable 0x1428acd60 (7 slots, 0 named) [Battle.net.aurora/src/low/url/url_impl/curl/url_curl.cpp]
//   - vtable 0x142919e50 (7 slots, 0 named) [Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h]
//   - vtable 0x142836088 (5 slots, 0 named) [Build-Packages/blz/3.11.6/include/blz/mem_unique_ptr.h]
//   - vtable 0x1426a9bf8 (4 slots, 0 named) [Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.cc]
//   - vtable 0x1426aa240 (4 slots, 0 named) [Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h]

// Real class/struct declarations recovered for 'data' (31 total):
struct SE3CacheNode;
struct WowClientDB2_Base;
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
    static constexpr u32 kTier = 1;
    static constexpr u32 kRecoveredClasses = 31;
    static constexpr u32 kMappedSourceFiles = 204;
    static constexpr u32 kMappedVtables = 723;
    virtual void unit_DBCTypes() noexcept;
    virtual void unit_mem_shared_ptr() noexcept;
    virtual void unit_mem_unique_ptr() noexcept;
    virtual void unit_telemetry_context_pb() noexcept;
    virtual void unit_HTTPFetcherImpl() noexcept;
    virtual void unit_StandardNetworkImpl() noexcept;
    virtual void unit_StandardDownloaderImpl() noexcept;
    virtual void unit_FreeList() noexcept;
    virtual void unit_WowDB2Lookup() noexcept;
    virtual void unit_KeyMappingTable() noexcept;
};

} // namespace data_bp
} // namespace wow
