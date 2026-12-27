#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kWdc3Magic = 0x33434457; // "WDC3"
static constexpr u32 kMd21Magic = 0x3132444D; // "MD21"
static constexpr u32 kBlp2Magic = 0x32504C42; // "BLP2"
static constexpr u32 kSpellModelExtraDataSize = 0x94; // Verified at 0x7FF743FE08B8
static constexpr u32 kDb2LogBufferBytes = 0x800; // Verified at 0x7FF744672670
static constexpr u32 kDb2RecordEntryBytes = 0x28; // Verified at 0x7FF7446761E8
static constexpr u32 kDb2FieldTypeBitpacked = 1; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2FieldTypeCommonData = 2; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2FieldTypeBitpackedIndexed = 3; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2FieldTypeArrayPalette = 4; // Verified at 0x7FF74536C1D0
static constexpr u32 kDb2FieldTypeBitpackedSigned = 5; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2ColumnMetaStrideBytes = 0x18; // Verified at 0x7FF74536D4D6
static constexpr u32 kDb2CommonDataColStrideBytes = 0x28; // Verified at 0x7FF74536E5B0
static constexpr u32 kDb2ColumnMetaBaseOffset = 0x20; // Verified at 0x7FF7453714E6
static constexpr u32 kDb2HashSlotBytes = 0x18; // Verified at 0x7FF74538EDD0
static constexpr u32 kDb2HashSlotEmptyFill = 0xDDDDDDDD; // Verified at 0x7FF74538EDD0
static constexpr u32 kDb2HashGrowthStep = 10; // Verified at 0x7FF74538EDD0
static constexpr u32 kDb2StreamReadTimeoutMs = 300000; // Verified at 0x7FF7453919FC
static constexpr u32 kDirectoryQueryKindCount = 4; // Verified at 0x7FF745391E80
static constexpr u32 kDirectoryPathBufferBytes = 256; // Verified at 0x7FF745391E80

bool is_wdc3_header(u32 magic);

// Core DB2/DBC & TACT/BNL streaming runtime classes mapped from WowClassic.exe v1.14.2
// (extracted/module_map.json, zero pseudocode middle step).
// Verified typed offsets from RIP-relative source-file references.

// Shared ref-counted base for bnl_downloader / bnl_fetcher / bnl_net / tact_client.
struct BnlRefBase {
    virtual ~BnlRefBase() = default;
    u32 pad08;                        // +0x08
    u32 ref_count;                    // +0x0C (shared across Downloader/Fetcher/Network/ClientHandler)
    void* impl;                       // +0x10
    void* owner;                      // +0x18
};
static_assert(offsetof(BnlRefBase, ref_count) == 0x0C, "BnlRefBase::ref_count must be at +0x0C");
static_assert(offsetof(BnlRefBase, impl) == 0x10, "BnlRefBase::impl must be at +0x10");

// WoW/Source/DB/WowDB2Lookup.cpp (28 linked funcs) + WoW/Source/DB/DBCTypes.h (766 linked funcs).
struct WowDB2Table {
    u8 pad0[0x10];                    // +0x00..+0x0F
    void* records;                    // +0x10
    u8 pad18[0x07];                   // +0x18..+0x1E
    u8 flags_unaligned[4];            // +0x1F..+0x22 (unaligned dword access)
    u8 pad23[0x0D];                   // +0x23..+0x2F
    u32 record_count;                 // +0x30
    u32 min_id;                       // +0x34
    u32 pad38;                        // +0x38
    u32 max_id;                       // +0x3C
    u16 field_count;                  // +0x40
    u8 pad42[0x06];                   // +0x42..+0x47
    u32 record_size;                  // +0x48
    u32 string_table_size;            // +0x4C
    u8 pad50[0x21];                   // +0x50..+0x70
    u8 loaded;                        // +0x71
    u8 pad72[0x02];                   // +0x72..+0x73
    u32 table_hash;                   // +0x74
    void* hash_index;                 // +0x78
    u32 layout_hash;                  // +0x80
    u8 pad84[0x14];                   // +0x84..+0x97
    u32 section_count;                // +0x98

    const void* lookup_record(u32 id) const noexcept;
    bool has_record(u32 id) const noexcept;
    i32 load_table(const void* data, u32 size) noexcept;
    void unload() noexcept;
};
static_assert(offsetof(WowDB2Table, record_count) == 0x30, "WowDB2Table::record_count must be at +0x30");
static_assert(offsetof(WowDB2Table, field_count) == 0x40, "WowDB2Table::field_count must be at +0x40");
static_assert(offsetof(WowDB2Table, table_hash) == 0x74, "WowDB2Table::table_hash must be at +0x74");

// Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloaderImpl.cpp (50 linked funcs).
struct StandardDownloaderImpl : BnlRefBase {
    void* context;                    // +0x20
    u8 pad28[0x31];                   // +0x28..+0x58
    u8 active;                        // +0x59
    u8 pad5a[0x96];                   // +0x5A..+0xEF
    void* active_queue;               // +0xF0

    i32 start() noexcept;
    void stop() noexcept;
    i32 enqueue(u64 key, u64 offset, u64 size) noexcept;
    void update() noexcept;
};
static_assert(offsetof(StandardDownloaderImpl, active) == 0x59, "StandardDownloaderImpl::active must be at +0x59");
static_assert(offsetof(StandardDownloaderImpl, active_queue) == 0xF0, "StandardDownloaderImpl::active_queue must be at +0xF0");

// Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPFetcherImpl.cpp (36 linked funcs).
struct HTTPFetcherImpl : BnlRefBase {
    void* callback;                   // +0x20
    void* request_queue;              // +0x28
    u64 pad30;                        // +0x30
    void* net_handle;                 // +0x38
    u8 pad40[0x30];                   // +0x40..+0x6F
    void* header_map;                 // +0x70
    u8 pad78[0x78];                   // +0x78..+0xEF
    void* pending_list;               // +0xF0
    u8 padf8[0x20];                   // +0xF8..+0x117
    void* tls_context;                // +0x118
    u8 pad120[0x18];                  // +0x120..+0x137
    void* active_transfer;            // +0x138
    void* transfer_pool;              // +0x140
    u8 pad148[0x18];                  // +0x148..+0x15F
    void* user_agent;                 // +0x160
    u8 pad168[0x10];                  // +0x168..+0x177
    void* worker_state;               // +0x178
    void* metrics;                    // +0x180

    i32 fetch(const char* url, void* out_buf) noexcept;
    void cancel_all() noexcept;
    void poll() noexcept;
};
static_assert(offsetof(HTTPFetcherImpl, pending_list) == 0xF0, "HTTPFetcherImpl::pending_list must be at +0xF0");
static_assert(offsetof(HTTPFetcherImpl, metrics) == 0x180, "HTTPFetcherImpl::metrics must be at +0x180");

// Build-Packages/bnl_net/2.2.0.6/source/net/StandardNetworkImpl.cpp (30 linked funcs).
struct StandardNetworkImpl : BnlRefBase {
    void* event_loop;                 // +0x20
    u32 max_connections;              // +0x28
    u32 pad2c;                        // +0x2C
    void* connections;                // +0x30 (6 refs)
    void* read_buf;                   // +0x38
    void* write_buf;                  // +0x40
    void* dns_resolver;               // +0x48
    void* timer_mgr;                  // +0x50
    void* listener;                   // +0x58
    void* lock_ptr;                   // +0x60
    void* tls_cfg;                    // +0x68
    void* stats;                      // +0x70

    i32 connect(const char* host, u16 port) noexcept;
    void disconnect() noexcept;
    void pump() noexcept;
};
static_assert(offsetof(StandardNetworkImpl, connections) == 0x30, "StandardNetworkImpl::connections must be at +0x30");
static_assert(offsetof(StandardNetworkImpl, stats) == 0x70, "StandardNetworkImpl::stats must be at +0x70");

// Build-Packages/tact_client/1.18.1.18/source/ClientHandler.cpp (27 linked funcs).
struct TactClientHandler : BnlRefBase {
    void* config;                     // +0x20
    u8 pad28[0x28];                   // +0x28..+0x4F
    void* container;                  // +0x50
    void* cdn_fetcher;                // +0x58
    void* index_cache;                // +0x60

    i32 open_archive(const char* root_path) noexcept;
    i32 read_file(const u8* ekey, u64 offset, u64 size, void* dst) noexcept;
    void close() noexcept;
};
static_assert(offsetof(TactClientHandler, container) == 0x50, "TactClientHandler::container must be at +0x50");
static_assert(offsetof(TactClientHandler, index_cache) == 0x60, "TactClientHandler::index_cache must be at +0x60");

// Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h (vtable 0x14290c408, 4 slots).
struct PSVReaderWriter {
    static constexpr u64 kVtableVa = 0x14290c408ULL;
    virtual ~PSVReaderWriter() = default;
    virtual i32 read_header() noexcept;
    virtual i32 read_row() noexcept;
    virtual i32 write_row() noexcept;
    virtual void close() noexcept;
};

// Build-Packages/tact_streaming/1.18.1.18/source/DownloadUtil.cpp (vtable 0x14291a6b0, 36 slots).
struct TactDownloadStream {
    static constexpr u64 kVtableVa = 0x14291a6b0ULL;
    static constexpr u32 kVtableSlotCount = 36;
    virtual ~TactDownloadStream() = default;
    virtual i32 open(const char* path) noexcept;
    virtual i32 read(void* dst, u64 bytes) noexcept;
    virtual i32 seek(long long offset, i32 origin) noexcept;
    virtual i32 get_size(u64* out_size) noexcept;
    virtual void close() noexcept;
};

} // namespace wow
