#pragma once

#include "wow/types.h"
#include <cstddef>
#include <cstdint>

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

// WoW/Source/DB/DBEngine/WowClientDB2.cpp (verified field offsets from 0x140869910 / 0x140869A50).
struct WowDb2SectionRange {
    u32 id;                           // +0x00
    i32 start_index;                  // +0x04
    i32 count;                        // +0x08
};
static_assert(sizeof(WowDb2SectionRange) == 0x0C, "WowDb2SectionRange must be 12 bytes");

struct WowDb2SectionTable {
    u64 count;                        // +0x00
    WowDb2SectionRange* data;         // +0x08
};

struct WowDb2SectionIter {
    const void* table;                // +0x00
    WowDb2SectionRange* ptr;          // +0x08
    u64 index;                        // +0x10
};

struct WowDb2RecordArray {
    void** items;                     // +0x00
};

struct WowDb2Meta {
    u8 pad0[0x08];                    // +0x00..+0x07
    u32 id;                           // +0x08 (verified at 0x140861CF7)
    u8 pad0c[0x0C];                   // +0x0C..+0x17
    i32 id_field_18;                  // +0x18 (verified at 0x140864327)
    u8 flag_1c;                       // +0x1C (verified at 0x14086454B)
    u8 pad1d[0x03];                   // +0x1D..+0x1F
    const i32* offsets_20;            // +0x20 (verified at 0x14085CF6E)
    const u32* counts_28;             // +0x28 (verified at 0x1408642AE)
    const i32* types_30;              // +0x30 (verified at 0x14085CF47)
    const u32* flags_38;              // +0x38 (verified at 0x14085CF40)
    u8 pad40[0x18];                   // +0x40..+0x57
    u32 f58;                          // +0x58 (verified at 0x140869C5E)
    u32 f5c;                          // +0x5C (verified at 0x140869CDD)
    u8 pad60[0x0C];                   // +0x60..+0x6B
    u32 f6c;                          // +0x6C (verified at 0x1408696EF)
    u32 f70;                          // +0x70 (verified at 0x1408696F5)
    u8 pad74[0x14];                   // +0x74..+0x87
    u8 has_hash_88;                   // +0x88 (verified at 0x140869693)
    u8 pad89[0x07];                   // +0x89..+0x8F
    u32 hash_seed_90;                 // +0x90 (verified at 0x1408696A7)
    u8 pad94[0x04];                   // +0x94..+0x97
    void* listener;                   // +0x98 (verified at 0x140869A22)
    u8 padA0[0x08];                   // +0xA0..+0xA7
    u8 allow_zero_a8;                 // +0xA8 (verified at 0x1408644D4)
    u8 flag_a9;                       // +0xA9 (verified at 0x140864551)
};
static_assert(offsetof(WowDb2Meta, id) == 0x08, "WowDb2Meta::id must be at +0x08");
static_assert(offsetof(WowDb2Meta, id_field_18) == 0x18, "WowDb2Meta::id_field_18 must be at +0x18");
static_assert(offsetof(WowDb2Meta, flag_1c) == 0x1C, "WowDb2Meta::flag_1c must be at +0x1C");
static_assert(offsetof(WowDb2Meta, offsets_20) == 0x20, "WowDb2Meta::offsets_20 must be at +0x20");
static_assert(offsetof(WowDb2Meta, counts_28) == 0x28, "WowDb2Meta::counts_28 must be at +0x28");
static_assert(offsetof(WowDb2Meta, types_30) == 0x30, "WowDb2Meta::types_30 must be at +0x30");
static_assert(offsetof(WowDb2Meta, flags_38) == 0x38, "WowDb2Meta::flags_38 must be at +0x38");
static_assert(offsetof(WowDb2Meta, f58) == 0x58, "WowDb2Meta::f58 must be at +0x58");
static_assert(offsetof(WowDb2Meta, f5c) == 0x5C, "WowDb2Meta::f5c must be at +0x5C");
static_assert(offsetof(WowDb2Meta, f6c) == 0x6C, "WowDb2Meta::f6c must be at +0x6C");
static_assert(offsetof(WowDb2Meta, has_hash_88) == 0x88, "WowDb2Meta::has_hash_88 must be at +0x88");
static_assert(offsetof(WowDb2Meta, hash_seed_90) == 0x90, "WowDb2Meta::hash_seed_90 must be at +0x90");
static_assert(offsetof(WowDb2Meta, listener) == 0x98, "WowDb2Meta::listener must be at +0x98");
static_assert(offsetof(WowDb2Meta, allow_zero_a8) == 0xA8, "WowDb2Meta::allow_zero_a8 must be at +0xA8");
static_assert(offsetof(WowDb2Meta, flag_a9) == 0xA9, "WowDb2Meta::flag_a9 must be at +0xA9");

struct WowDb2Lookup {
    virtual void slot_00() = 0;
    virtual void* get(u32 id) = 0;    // +0x08 (verified at 0x14086965D)
};

struct WowDb2HotfixMgr {
    virtual void slot_00() = 0;
    virtual bool is_active() = 0;     // +0x08 (verified at 0x14086453C)
};

struct WowDb2PendingNode {
    u8 pad00[0x10];
    i32 id;                           // +0x10
    u32 pad14;
    u32 state;                        // +0x18
};

struct WowDb2Lock { u8 b[1]; };
struct WowDb2QueueNode { u8 b[0x20]; };

struct WowDb2Notifier {
    virtual void slot_00() = 0;
    virtual void slot_08() = 0;
    virtual void slot_10() = 0;
    virtual void slot_18() = 0;
    virtual void on_record(const void* rec, const void* aux, u32 flags, u32 index, bool in_buf) = 0; // +0x20
};

struct WowDb2SlotEntry {
    u64 f00;
    void* f08;
    void* data_10;
    u64 f18;
    void* f20;
};
static_assert(sizeof(WowDb2SlotEntry) == 0x28, "WowDb2SlotEntry must be 0x28 bytes");

struct WowDb2KeySlot {
    void* key;
    u32 size_08;
    u8 pad[0x1C];
};
static_assert(sizeof(WowDb2KeySlot) == 0x28, "WowDb2KeySlot must be 0x28 bytes");

struct WowDb2StrHeader {
    u32 f00;                          // +0x00
    u32 has_table_04;                 // +0x04 (verified at 0x140865D60)
    u8 pad08[0x24];                   // +0x08..+0x2B
    u32 str_count_2c;                 // +0x2C (verified at 0x140865D84)
    u8 pad30[0x08];                   // +0x30..+0x37
    u32 str_size_38;                  // +0x38 (verified at 0x140865D66)
};
static_assert(offsetof(WowDb2StrHeader, has_table_04) == 0x04, "WowDb2StrHeader::has_table_04 must be at +0x04");
static_assert(offsetof(WowDb2StrHeader, str_count_2c) == 0x2C, "WowDb2StrHeader::str_count_2c must be at +0x2C");
static_assert(offsetof(WowDb2StrHeader, str_size_38) == 0x38, "WowDb2StrHeader::str_size_38 must be at +0x38");

struct WowDb2StrHashSlot {
    const char* key;                  // +0x00
    void* val;                        // +0x08
};
static_assert(sizeof(WowDb2StrHashSlot) == 0x10, "WowDb2StrHashSlot must be 0x10 bytes");

struct WowDb2StrMap28 {
    u64 cap;                          // +0x00
    WowDb2StrHashSlot* buckets;       // +0x08
    u64 count;                        // +0x10
    u64 tombstones;                   // +0x18
    float load_factor;                // +0x20
    u32 pad24;                        // +0x24
};
static_assert(sizeof(WowDb2StrMap28) == 0x28, "WowDb2StrMap28 must be 0x28 bytes");

struct WowDb2HotfixCb {
    void (*fn)(u32 f5c, u32 id, i32 neg1, void* old_rec, void* new_rec);
    u64 ctx;
};
static_assert(sizeof(WowDb2HotfixCb) == 0x10, "WowDb2HotfixCb must be 0x10 bytes");

struct WowClientDB2 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(bool reload);
    virtual void v030(); virtual void v038(); virtual void v040(); virtual void v048();
    virtual void v050();
    virtual void v058(void* req, u32 idx, bool flag);
    virtual void v060(); virtual void v068();
    virtual void v070(); virtual void v078(); virtual void v080(); virtual void v088();
    virtual bool v090();
    virtual void v098(); virtual void v0a0(void* handle); virtual void v0a8(); virtual void v0b0();
    virtual void v0b8(); virtual void v0c0(); virtual void v0c8(); virtual void v0d0();
    virtual void v0d8(); virtual void v0e0(); virtual void v0e8(); virtual void v0f0();
    virtual void v0f8(u32 id, void* new_rec, bool flag, i32 neg1);
    virtual void v100(u32 id, void* rec, void* old_rec);
    virtual void v108(u32 id, u32 hash, void* rec, void* old_rec);
    virtual void v110(void* rec, void* old_rec);
    virtual void v118(void* new_rec, void* old_rec);
    virtual u32  v120(u32 idx);
    virtual void v128(); virtual void v130();
    virtual void v138(void* data);

    WowDb2Meta* meta;                 // +0x08 (verified at 0x140869A1E)
    void* str_buf_10;                 // +0x10 (verified at 0x140865D87)
    u8 pad18[0x60];                   // +0x18..+0x77
    u8 pending_78[0x20];              // +0x78..+0x97 (verified at 0x14086458C)
    WowDb2Notifier* notifier;         // +0x98 (verified at 0x140869A5F)
    WowDb2HotfixCb* hotfix_cbs;       // +0xA0 (verified at 0x140869CA0)
    u64 hotfix_cb_count;              // +0xA8 (verified at 0x140869CA7)
    u8 padB0[0x70];                   // +0xB0..+0x11F
    WowDb2StrHeader* str_hdr_120;     // +0x120 (verified at 0x140865D4F)
    WowDb2KeySlot* keys_128;          // +0x128 (verified at 0x140868CFB)
    u8 pad130[0x08];                  // +0x130..+0x137
    const u8* record_buf;             // +0x138 (verified at 0x140869A74)
    WowDb2Lookup* lookup;             // +0x140 (verified at 0x14086964E)
    u8 pad148[0x18];                  // +0x148..+0x15F
    WowDb2StrMap28* str_maps_160;     // +0x160 (verified at 0x14086470E)
    u8 pad168[0x18];                  // +0x168..+0x17F
    WowDb2SlotEntry* slots_180;       // +0x180 (verified at 0x140861CCD)
    u8 pad188[0x10];                  // +0x188..+0x197
    i32 active_198;                   // +0x198 (verified at 0x140868D61)
    u32 record_count;                 // +0x19C (verified at 0x140869A94)
    u8 pad1A0[0x08];                  // +0x1A0..+0x1A7
    i32 max_id_1a8;                   // +0x1A8 (verified at 0x1408644F2)
    i32 min_id_1ac;                   // +0x1AC (verified at 0x1408644EA)
    u32 record_stride;                // +0x1B0 (verified at 0x140869A8A)
    u8 pad1B4[0x0C];                  // +0x1B4..+0x1BF
    u8 default_record[1];             // +0x1C0 (verified at 0x1408699D8)
    u8 flag_1c1;                      // +0x1C1 (verified at 0x14086B81A)
    u8 flag_1c2;                      // +0x1C2
    u8 flag_1c3;                      // +0x1C3 (verified at 0x1408696FB)
    u8 flag_1c4;                      // +0x1C4 (verified at 0x140869644)

    bool replace_record_slot_140869910(u32 key, void* old_rec, void* new_rec,
                                       WowDb2SectionTable* sections, WowDb2RecordArray* records) noexcept;
    void notify_record_140869A50(u32 a1, u32 flags, const void* aux, const u8* rec) noexcept;
    void on_record_update_140869630(u32 id, void* rec, void* unused, u32 hash) noexcept;
    bool ensure_loaded_14086B810(bool reload_on_fail) noexcept;
    void* get_record_1408644B0(i32 id, bool allow_hotfix, bool* out_loaded) noexcept;
    void fail_and_reload_140864BF0(const char* name, bool log_it) noexcept;
    void* open_file_1408647F0(bool log_on_fail) noexcept;
    void release_slot_idx_140868CE0(u32 idx, void* mem) noexcept;
    u32 get_slot_size_1408648B0(u32 idx) noexcept;
    bool read_exact_140866920(void* handle, void* dst, u32 size, bool log_on_fail) noexcept;
    bool load_from_casc_140866BE0(bool log_on_fail) noexcept;
    void apply_hotfix_140869BE0(u32 id, bool flag, void* new_rec) noexcept;
    void remove_cb_1408634E0(u64 key) noexcept;
    u32 get_record_id_140864320(const void* rec) noexcept;
    u32 read_record_id_raw_140864330(const WowDb2Meta* m) noexcept;
    bool load_strings_140865D40(void* handle, bool log_on_fail) noexcept;
    void* find_section_str_1408646F0(const char* key, i32 sec_idx) noexcept;
};

extern "C" u32 db2_get_field_size_140864280(const WowDb2Meta* m, u32 field_idx) noexcept;
struct WowDb2KeyPair16;
struct WowDb2KeyPair16Less {
    bool operator()(const WowDb2KeyPair16& x, const WowDb2KeyPair16& y) const noexcept;
};
extern "C" WowDb2KeyPair16* db2_ninther_16_14085E1F0(WowDb2KeyPair16* first, WowDb2KeyPair16* last, WowDb2KeyPair16Less pred) noexcept;
extern "C" void db2_insertion_sort_ptr_14085DF10(void** first, void** last, bool(*pred)(void*, void*)) noexcept;

struct WowDb2KeyPair16 {
    i32 a;
    i32 b;
    u64 v;
};
static_assert(sizeof(WowDb2KeyPair16) == 0x10, "WowDb2KeyPair16 must be 0x10 bytes");

struct WowDb2Pos3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(WowDb2Pos3) == 0x0C, "WowDb2Pos3 must be 0x0C bytes");

struct WowDb2RawArr18 {
    void* data;
    u64 count;
    u64 cap;
    WowDb2RawArr18(const WowDb2RawArr18& o) noexcept;
};
static_assert(sizeof(WowDb2RawArr18) == 0x18, "WowDb2RawArr18 must be 0x18 bytes");

struct WowDb2Obj28 {
    WowDb2Pos3 pos;
    u32 pad0c;
    void* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(WowDb2Obj28) == 0x28, "WowDb2Obj28 must be 0x28 bytes");

struct WowDb2PtrVecRaw {
    u64* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(WowDb2PtrVecRaw) == 0x18, "WowDb2PtrVecRaw must be 0x18 bytes");

struct WowDb2Obj28Inl {
    WowDb2Pos3 pos;
    u32 pad0c;
    WowDb2PtrVecRaw vec;
};
static_assert(sizeof(WowDb2Obj28Inl) == 0x28, "WowDb2Obj28Inl must be 0x28 bytes");

// === TACT Runtime, BNL Transport, and DB2 Client Query Shared Blueprints ===

struct TactContainerKeyEntry {
    u8 keyLength;           // +0x00
    u8 keyBytes[23];        // +0x01..+0x17
};
static_assert(sizeof(TactContainerKeyEntry) == 24, "TactContainerKeyEntry size mismatch");

struct TactContainerStatusEntry {
    i32 statusCode;         // +0x00
    u32 pad04;              // +0x04
    u64 offset;             // +0x08
    u32 encodedSize;        // +0x10
    u32 pad14;              // +0x14
};
static_assert(sizeof(TactContainerStatusEntry) == 24, "TactContainerStatusEntry size mismatch");

struct TactContainerOutEntry {
    u64 offset;             // +0x00
    u64 encodedSize;        // +0x08
    i32 statusMapped;       // +0x10
    u32 pad14;              // +0x14
};
static_assert(sizeof(TactContainerOutEntry) == 24, "TactContainerOutEntry size mismatch");

struct TactContainerBackendVtable {
    u64 slots[15];
    u8 (*QueryBatch)(void* self, const u8** keys, u8 keyLen, u32 count,
                     TactContainerStatusEntry* outBuf, i32 a6, i32 a7);
};

struct TactContainerBackend {
    const TactContainerBackendVtable* vtable;
};

struct TactContainerHandler {
    u64 pad00[2];
    TactContainerBackend* backend; // +0x10 (16)
};
static_assert(offsetof(TactContainerHandler, backend) == 16, "TactContainerHandler::backend");

struct TactCacheKey24 {
    u8 len;                 // +0x00
    u8 bytes[23];           // +0x01..+0x17
};
static_assert(sizeof(TactCacheKey24) == 24, "TactCacheKey24 size mismatch");

struct TactEncodingCacheSlot {
    u64 vtable;             // +0x00
    volatile long refCount; // +0x08
    u32 pad0C;              // +0x0C
    volatile long state;    // +0x10 (16)
    TactCacheKey24 cKey;    // +0x14 (20..43)
    TactCacheKey24 eKey;    // +0x2C (44..67)
    u32 pad44;              // +0x44
    void* dataBuf;          // +0x48 (72)
    u64 dataSize;           // +0x50 (80)
    u64 dataCap;            // +0x58 (88)
    u64 lruStamp;           // +0x60 (96)
    u8 busyFlag;            // +0x68 (104)
    u8 pad69[7];            // +0x69..+0x6F
    u8 slotMutex[8];        // +0x70 (112)
    u64 meta0;              // +0x78 (120)
    u64 meta1;              // +0x80 (128)
    u64 meta2;              // +0x88 (136)
    u64 meta3;              // +0x90 (144)
    u64 meta4;              // +0x98 (152)
    void* subTable;         // +0xA0 (160)
    u8 extraFlag;           // +0xA8 (168)
    u8 padA9[7];            // +0xA9..+0xAF
};
static_assert(sizeof(TactEncodingCacheSlot) == 176, "TactEncodingCacheSlot size mismatch");
static_assert(offsetof(TactEncodingCacheSlot, state) == 16, "TactEncodingCacheSlot::state");
static_assert(offsetof(TactEncodingCacheSlot, cKey) == 20, "TactEncodingCacheSlot::cKey");
static_assert(offsetof(TactEncodingCacheSlot, eKey) == 44, "TactEncodingCacheSlot::eKey");
static_assert(offsetof(TactEncodingCacheSlot, lruStamp) == 96, "TactEncodingCacheSlot::lruStamp");
static_assert(offsetof(TactEncodingCacheSlot, slotMutex) == 112, "TactEncodingCacheSlot::slotMutex");
static_assert(offsetof(TactEncodingCacheSlot, subTable) == 160, "TactEncodingCacheSlot::subTable");

struct TactMutexGuard {
    void* mutex;            // +0x00
    u8 locked;              // +0x08
    u8 pad09[7];            // +0x09..+0x0F
};
static_assert(sizeof(TactMutexGuard) == 16, "TactMutexGuard size mismatch");

struct TactEncodingCache {
    u8 tableMutex[88];      // +0x00..+0x57
    u64 lruCounter;         // +0x58 (88)
    u64 pad60[2];           // +0x60..+0x6F
    TactEncodingCacheSlot slots[8]; // +0x70 (112)
};
static_assert(offsetof(TactEncodingCache, lruCounter) == 88, "TactEncodingCache::lruCounter");
static_assert(offsetof(TactEncodingCache, slots) == 112, "TactEncodingCache::slots");

struct TactEncodingParserSlot {
    void* parser;           // +0x00
    u8 lock[8];             // +0x08
};
static_assert(sizeof(TactEncodingParserSlot) == 16, "TactEncodingParserSlot size mismatch");

struct TactEncodingTablePool {
    u8 pad00[72];           // +0x00..+0x47
    TactEncodingParserSlot slots[4]; // +0x48 (72 -> lock at +80)
};
static_assert(offsetof(TactEncodingTablePool, slots) == 72, "TactEncodingTablePool::slots");

struct TactRefObjVtable {
    void (*Destroy)(void* self, u64 flags);
    u64 slot1;
    u64 slot2;
    u64 slot3;
    u64 slot4;
    u64 slot5;
    u32 (*QueryInfo)(void* self, void* outInfo);
    void (*BindPath)(void* self, void* path);
};

struct TactRefObj {
    const TactRefObjVtable* vtable; // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
};
static_assert(offsetof(TactRefObj, refCount) == 8, "TactRefObj::refCount");

struct TactVfsManifestStream {
    const void* vtable;     // +0x00
    volatile long refCount; // +0x08
    u32 pad0C;              // +0x0C
    TactRefObj* source;     // +0x10 (16)
    u8 manifestState[120];  // +0x18..+0x8F (24..143)
    i32 flags;              // +0x90 (144)
    u32 pad94;              // +0x94
};
static_assert(offsetof(TactVfsManifestStream, source) == 16, "TactVfsManifestStream::source");
static_assert(offsetof(TactVfsManifestStream, flags) == 144, "TactVfsManifestStream::flags");

struct TactDirectoryHandler {
    u8 pad00[136];          // +0x00..+0x87
    u8 rootPath[64];        // +0x88 (136)
};
static_assert(offsetof(TactDirectoryHandler, rootPath) == 136, "TactDirectoryHandler::rootPath");

struct TactPsvFieldVec {
    u64* data;              // +0x00
    u64 count;              // +0x08
    u64 capFlags;           // +0x10
};
static_assert(sizeof(TactPsvFieldVec) == 24, "TactPsvFieldVec size mismatch");

struct TactSharedCtrlVtable {
    u64 slot0;
    u64 slot1;
    void (*DisposeObject)(void* self);
    void (*DestroyCtrl)(void* self);
};

struct TactSharedCtrl {
    const TactSharedCtrlVtable* vtable; // +0x00
    volatile long strongRefs;           // +0x08
    volatile long weakRefs;             // +0x0C
    void* managedPtr;                   // +0x10
};
static_assert(sizeof(TactSharedCtrl) == 24, "TactSharedCtrl size mismatch");

struct TactUrlDesc {
    const char* rawUrl;     // +0x00
    u8 pad08[144];          // +0x08..+0x97
    const char* scheme;     // +0x98 (152)
    u64 padA0;              // +0xA0
    const char* host;       // +0xA8 (168)
    u32 port;               // +0xB0 (176)
    u32 padB4;              // +0xB4
};
static_assert(offsetof(TactUrlDesc, scheme) == 152, "TactUrlDesc::scheme");
static_assert(offsetof(TactUrlDesc, host) == 168, "TactUrlDesc::host");
static_assert(offsetof(TactUrlDesc, port) == 176, "TactUrlDesc::port");

struct TactDownloadMgr {
    u8 pad00[64];           // +0x00..+0x3F
    void* downloader;       // +0x40 (64)
};
static_assert(offsetof(TactDownloadMgr, downloader) == 64, "TactDownloadMgr::downloader");

// BNL transport / network / fetcher / downloader / curl shared blueprints
struct BnlShmemMapping {
    u8 pad00[40];           // +0x00..+0x27
    u8* baseAddress;        // +0x28 (40)
    u64 mappedSize;         // +0x30 (48)
};
static_assert(sizeof(BnlShmemMapping) == 56, "BnlShmemMapping size mismatch");
static_assert(offsetof(BnlShmemMapping, mappedSize) == 48, "BnlShmemMapping::mappedSize");

struct BnlShmemHeader {
    u32 version;            // +0x00
    u32 totalSize;          // +0x04
    u32 commonBlockSize;    // +0x08
    u32 processDataOffset;  // +0x0C
    u64 generation;         // +0x10
};
static_assert(sizeof(BnlShmemHeader) == 24, "BnlShmemHeader size mismatch");

struct BnlShmemStreamHolder {
    u8 pad00[32];           // +0x00..+0x1F
    void* streamPtr;        // +0x20 (32)
    u8 pad28[16];           // +0x28..+0x37
};
static_assert(sizeof(BnlShmemStreamHolder) == 56, "BnlShmemStreamHolder size mismatch");

struct BnlShmemChannel {
    const char* filePath;           // +0x00 (qword[0])
    u64 pad08[11];                  // +0x08..+0x5F
    BnlShmemMapping* mapping;       // +0x60 (qword[12])
    u64 boundSize;                  // +0x68 (qword[13])
    u8* commonBlockPtr;             // +0x70 (qword[14])
    u64 commonBlockLen;             // +0x78 (qword[15])
    u64 readOffset;                 // +0x80 (qword[16])
    u64 expectedGen;                // +0x88 (qword[17])
    BnlShmemStreamHolder* lockObj;  // +0x90 (qword[18])
};
static_assert(offsetof(BnlShmemChannel, mapping) == 96, "BnlShmemChannel::mapping");
static_assert(offsetof(BnlShmemChannel, boundSize) == 104, "BnlShmemChannel::boundSize");
static_assert(offsetof(BnlShmemChannel, commonBlockPtr) == 112, "BnlShmemChannel::commonBlockPtr");
static_assert(offsetof(BnlShmemChannel, readOffset) == 128, "BnlShmemChannel::readOffset");
static_assert(offsetof(BnlShmemChannel, expectedGen) == 136, "BnlShmemChannel::expectedGen");
static_assert(offsetof(BnlShmemChannel, lockObj) == 144, "BnlShmemChannel::lockObj");

struct BnlTimerEntry {
    void* action;           // +0x00
    std::int64_t fireTime;  // +0x08
};
static_assert(sizeof(BnlTimerEntry) == 16, "BnlTimerEntry size mismatch");

struct BnlNetworkImpl {
    u64 pad00;                      // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
    u8 pad10[24];                   // +0x10..+0x27
    u32 initState;                  // +0x28 (40)
    u32 pad2C;                      // +0x2C
    u8 pad30[16];                   // +0x30..+0x3F
    void* dispatcherPtr;            // +0x40 (64)
    TactSharedCtrl* dispatcherCtrl; // +0x48 (72)
    u8 pad50[32];                   // +0x50..+0x6F
    void* wakeupSink;               // +0x70 (112)
    u8 pad78[16];                   // +0x78..+0x87
    u8 mutex[8];                    // +0x88 (136)
    u8 condVar[8];                  // +0x90 (144)
    void*** dispatchBuckets;        // +0x98 (152)
    u64 dispatchBucketCap;          // +0xA0 (160)
    u64 dispatchHeadIdx;            // +0xA8 (168)
    u64 dispatchCount;              // +0xB0 (176)
    BnlTimerEntry* timersData;      // +0xB8 (184)
    u64 timersCount;                // +0xC0 (192)
    u8 padC8[16];                   // +0xC8..+0xD7
    u64 pendingConnectCount;        // +0xD8 (216)
    u8 padE0[16];                   // +0xE0..+0xEF
    u64 pendingAcceptCount;         // +0xF0 (240)
    u8 padF8[16];                   // +0xF8..+0x107
    u64 pendingRecvCount;           // +0x108 (264)
    u8 pad110[16];                  // +0x110..+0x11F
    u64 pendingSendCount;           // +0x120 (288)
    u8 pad128[8];                   // +0x128..+0x12F
    std::int64_t nextWakeupTime;    // +0x130 (304)
    u32 pollErrorCount;             // +0x138 (312)
    u8 activeThreadFlag;            // +0x13C (316)
    u8 shutdownFlag;                // +0x13D (317)
    u8 shutdownSignaled;            // +0x13E (318)
    u8 pad13F;                      // +0x13F
};
static_assert(offsetof(BnlNetworkImpl, initState) == 40, "BnlNetworkImpl::initState");
static_assert(offsetof(BnlNetworkImpl, dispatcherPtr) == 64, "BnlNetworkImpl::dispatcherPtr");
static_assert(offsetof(BnlNetworkImpl, wakeupSink) == 112, "BnlNetworkImpl::wakeupSink");
static_assert(offsetof(BnlNetworkImpl, mutex) == 136, "BnlNetworkImpl::mutex");
static_assert(offsetof(BnlNetworkImpl, condVar) == 144, "BnlNetworkImpl::condVar");
static_assert(offsetof(BnlNetworkImpl, dispatchBuckets) == 152, "BnlNetworkImpl::dispatchBuckets");
static_assert(offsetof(BnlNetworkImpl, dispatchCount) == 176, "BnlNetworkImpl::dispatchCount");
static_assert(offsetof(BnlNetworkImpl, timersData) == 184, "BnlNetworkImpl::timersData");
static_assert(offsetof(BnlNetworkImpl, timersCount) == 192, "BnlNetworkImpl::timersCount");
static_assert(offsetof(BnlNetworkImpl, pendingConnectCount) == 216, "BnlNetworkImpl::pendingConnectCount");
static_assert(offsetof(BnlNetworkImpl, pendingSendCount) == 288, "BnlNetworkImpl::pendingSendCount");
static_assert(offsetof(BnlNetworkImpl, nextWakeupTime) == 304, "BnlNetworkImpl::nextWakeupTime");
static_assert(offsetof(BnlNetworkImpl, pollErrorCount) == 312, "BnlNetworkImpl::pollErrorCount");
static_assert(offsetof(BnlNetworkImpl, shutdownFlag) == 317, "BnlNetworkImpl::shutdownFlag");
static_assert(offsetof(BnlNetworkImpl, shutdownSignaled) == 318, "BnlNetworkImpl::shutdownSignaled");

struct BnlHttpRequest {
    u8 pad00[24];           // +0x00..+0x17
    void* handleId;         // +0x18 (24)
    u8 pad20[377];          // +0x20..+0x198
    u8 cancelledFlag;       // +0x199 (409)
    u8 pad19A[6];           // +0x19A..+0x19F
};
static_assert(offsetof(BnlHttpRequest, handleId) == 24, "BnlHttpRequest::handleId");
static_assert(offsetof(BnlHttpRequest, cancelledFlag) == 409, "BnlHttpRequest::cancelledFlag");

struct BnlHttpReqNode {
    BnlHttpReqNode* prev;   // +0x00
    BnlHttpReqNode* next;   // +0x08
    BnlHttpRequest* req;    // +0x10 (16)
    TactSharedCtrl* ctrl;   // +0x18 (24)
};
static_assert(sizeof(BnlHttpReqNode) == 32, "BnlHttpReqNode size mismatch");

struct BnlHttpListHead {
    BnlHttpReqNode* prev;   // +0x00
    BnlHttpReqNode* next;   // +0x08
};
static_assert(sizeof(BnlHttpListHead) == 16, "BnlHttpListHead size mismatch");

struct BnlHttpHostNode;
struct BnlHttpHostBucket {
    u8 pad00[272];              // +0x00..+0x10F
    BnlHttpListHead activeReqs; // +0x110 (272)
    u64 pad120;                 // +0x120
    BnlHttpListHead queuedReqs; // +0x128 (296)
};
static_assert(offsetof(BnlHttpHostBucket, activeReqs) == 272, "BnlHttpHostBucket::activeReqs");
static_assert(offsetof(BnlHttpHostBucket, queuedReqs) == 296, "BnlHttpHostBucket::queuedReqs");

struct BnlHttpHostNode {
    BnlHttpHostNode* prev;      // +0x00
    BnlHttpHostNode* next;      // +0x08
    BnlHttpHostBucket* bucket;  // +0x10 (16)
};
static_assert(sizeof(BnlHttpHostNode) == 24, "BnlHttpHostNode size mismatch");

struct BnlHttpFetcher {
    u8 pad00[208];              // +0x00..+0xCF
    BnlHttpListHead pendingList;// +0xD0 (208)
    u64 padE0;                  // +0xE0
    BnlHttpHostNode hostList;   // +0xE8 (232)
};
static_assert(offsetof(BnlHttpFetcher, pendingList) == 208, "BnlHttpFetcher::pendingList");
static_assert(offsetof(BnlHttpFetcher, hostList) == 232, "BnlHttpFetcher::hostList");

struct BnlDlServerList {
    TactRefObj** data;      // +0x00
    u64 count;              // +0x08
    u64 capFlags;           // +0x10
};
static_assert(sizeof(BnlDlServerList) == 24, "BnlDlServerList size mismatch");

struct BnlCurlTransfer {
    u8 pad00[288];          // +0x00..+0x11F
    u64 activeState;        // +0x120 (288)
};
static_assert(offsetof(BnlCurlTransfer, activeState) == 288, "BnlCurlTransfer::activeState");

struct BnlCurlBucketNode {
    BnlCurlBucketNode* next; // +0x00
    u64 easyHandle;          // +0x08
    BnlCurlTransfer* xfer;   // +0x10
};
static_assert(sizeof(BnlCurlBucketNode) == 24, "BnlCurlBucketNode size mismatch");

struct BnlCurlMultiClient {
    u8 pad00[16];                   // +0x00..+0x0F
    void* eventObserver;            // +0x10 (16)
    u8 pad18[64];                   // +0x18..+0x57
    void* multiHandle;              // +0x58 (88)
    u64 bucketCount;                // +0x60 (96)
    BnlCurlBucketNode** buckets;    // +0x68 (104)
    u64 activeCount;                // +0x70 (112)
};
static_assert(offsetof(BnlCurlMultiClient, eventObserver) == 16, "BnlCurlMultiClient::eventObserver");
static_assert(offsetof(BnlCurlMultiClient, multiHandle) == 88, "BnlCurlMultiClient::multiHandle");
static_assert(offsetof(BnlCurlMultiClient, bucketCount) == 96, "BnlCurlMultiClient::bucketCount");
static_assert(offsetof(BnlCurlMultiClient, buckets) == 104, "BnlCurlMultiClient::buckets");
static_assert(offsetof(BnlCurlMultiClient, activeCount) == 112, "BnlCurlMultiClient::activeCount");

// DB2 Client Query Blueprints (WoW/Source/DB/DBCTypes.h)
struct Db2AreaQueryInput {
    f32 posX;               // +0x00
    f32 posY;               // +0x04
    u8 checkXY;             // +0x08
    u8 pad09[3];            // +0x09..+0x0B
    f32 posZ;               // +0x0C (12)
    u8 checkZ;              // +0x10 (16)
    u8 pad11[3];            // +0x11..+0x13
    i32 mapId;              // +0x14 (20)
    i32 areaId;             // +0x18 (24)
    u32 phaseGroupId;       // +0x1C (28)
    u32 phaseId;            // +0x20 (32)
};
static_assert(offsetof(Db2AreaQueryInput, checkXY) == 8, "Db2AreaQueryInput::checkXY");
static_assert(offsetof(Db2AreaQueryInput, checkZ) == 16, "Db2AreaQueryInput::checkZ");
static_assert(offsetof(Db2AreaQueryInput, mapId) == 20, "Db2AreaQueryInput::mapId");
static_assert(offsetof(Db2AreaQueryInput, phaseId) == 32, "Db2AreaQueryInput::phaseId");

struct Db2AreaMatchResult {
    const f32* boxRecord;   // +0x00
    f32 distSqXY;           // +0x08
    f32 distZInside;        // +0x0C
    f32 outDistSqXY;        // +0x10
    f32 outDistZAbove;      // +0x14
    f32 outDistZBelow;      // +0x18
    u32 mapMatchTier;       // +0x1C
    i32 areaDepth;          // +0x20
    u32 phaseMatchTier;     // +0x24
    u8 matched;             // +0x28 (40)
    u8 pad29[7];            // +0x29..+0x2F
};
static_assert(offsetof(Db2AreaMatchResult, matched) == 40, "Db2AreaMatchResult::matched");

struct Db2AreaQueryFlags {
    u64 pad00;              // +0x00
    i32 allowOutside;       // +0x08
    u32 pad0C;              // +0x0C
};
static_assert(offsetof(Db2AreaQueryFlags, allowOutside) == 8, "Db2AreaQueryFlags::allowOutside");

// Function declarations (TACT / BNL / DB2)
u32 TactContainerBatchQuery(TactContainerHandler* handler, const TactContainerKeyEntry* keys,
                            TactContainerOutEntry* outEntries, u64 count);
TactEncodingCacheSlot** TactEncodingCacheAcquireSlot(TactEncodingCache* cache,
                                                     TactEncodingCacheSlot** outSlot,
                                                     const TactCacheKey24* cKey, const TactCacheKey24* eKey,
                                                     u64 filterTag, TactMutexGuard* outGuard);
u64 TactPsvFieldVecPushBack(TactPsvFieldVec* vec, const u64* elem);
u32 TactVfsOpenManifestReader(TactRefObj* source, TactVfsManifestStream** outReader,
                              void* pathSpec, i32 flags);
u32 TactDirectoryOpenEntry(TactDirectoryHandler* handler, TactRefObj** outEntry);
void* TactEncodingTableAcquireParser(TactEncodingTablePool* pool, void** fallbackOwner,
                                     TactMutexGuard* outGuard);
const char* TactDownloadUtilAddServerSet(TactDownloadMgr* mgr, const TactUrlDesc* url);

u32 BnlShmemReadMessage(BnlShmemChannel* chan, i32 timeoutMs, void* outBuf, u64* inOutLen);
void BnlNetworkScheduleTimer(BnlNetworkImpl* net, const std::int64_t* fireTime, void* action);
void BnlHttpFetcherCancelRequest(BnlHttpFetcher* fetcher, void* handleId);
BnlDlServerList* BnlDlServerListCopyAssign(BnlDlServerList* dst, const BnlDlServerList* src);
u8 BnlCurlMultiPollTransfers(BnlCurlMultiClient* client);
void BnlNetworkEnsureDispatcher(BnlNetworkImpl* net);

std::int64_t Db2LookupCharTableEntry(i32 tableIndex, void* ctx, u32 a3, u32 a4, u32 a5);
void Db2AnimBoneTransformUpdate(i32* animCtrl, u32 boneId, u32 animId, i32 skipFlag, i32 layer);
f64 Db2SpellAuraFilterNotify(void* auraHost, u32 filterId);
std::int64_t Db2UnitModelFlagSync(void* unitDisplay);
f32 Db2WorldLightScaleFactor(void* a1, void* a2, void* a3, void* a4);
u32 Db2RangeRandomU32(u32 minVal, u32 maxVal);
std::int64_t* Db2GetChatEntryLabel(u32 entryId);
std::int64_t Db2SyncUnitRaceDisplay(void* displayInfo, u8 flag);
Db2AreaMatchResult* Db2MatchAreaTriggerZone(Db2AreaMatchResult* out, const f32* boxRecord,
                                            const Db2AreaQueryInput* query,
                                            const Db2AreaQueryFlags* flags);
static_assert(offsetof(WowClientDB2, meta) == 0x08, "WowClientDB2::meta must be at +0x08");
static_assert(offsetof(WowClientDB2, str_buf_10) == 0x10, "WowClientDB2::str_buf_10 must be at +0x10");
static_assert(offsetof(WowClientDB2, pending_78) == 0x78, "WowClientDB2::pending_78 must be at +0x78");
static_assert(offsetof(WowClientDB2, notifier) == 0x98, "WowClientDB2::notifier must be at +0x98");
static_assert(offsetof(WowClientDB2, str_hdr_120) == 0x120, "WowClientDB2::str_hdr_120 must be at +0x120");
static_assert(offsetof(WowClientDB2, keys_128) == 0x128, "WowClientDB2::keys_128 must be at +0x128");
static_assert(offsetof(WowClientDB2, record_buf) == 0x138, "WowClientDB2::record_buf must be at +0x138");
static_assert(offsetof(WowClientDB2, lookup) == 0x140, "WowClientDB2::lookup must be at +0x140");
static_assert(offsetof(WowClientDB2, str_maps_160) == 0x160, "WowClientDB2::str_maps_160 must be at +0x160");
static_assert(offsetof(WowClientDB2, slots_180) == 0x180, "WowClientDB2::slots_180 must be at +0x180");
static_assert(offsetof(WowClientDB2, active_198) == 0x198, "WowClientDB2::active_198 must be at +0x198");
static_assert(offsetof(WowClientDB2, record_count) == 0x19C, "WowClientDB2::record_count must be at +0x19C");
static_assert(offsetof(WowClientDB2, max_id_1a8) == 0x1A8, "WowClientDB2::max_id_1a8 must be at +0x1A8");
static_assert(offsetof(WowClientDB2, min_id_1ac) == 0x1AC, "WowClientDB2::min_id_1ac must be at +0x1AC");
static_assert(offsetof(WowClientDB2, record_stride) == 0x1B0, "WowClientDB2::record_stride must be at +0x1B0");
static_assert(offsetof(WowClientDB2, default_record) == 0x1C0, "WowClientDB2::default_record must be at +0x1C0");
static_assert(offsetof(WowClientDB2, flag_1c1) == 0x1C1, "WowClientDB2::flag_1c1 must be at +0x1C1");
static_assert(offsetof(WowClientDB2, flag_1c3) == 0x1C3, "WowClientDB2::flag_1c3 must be at +0x1C3");
static_assert(offsetof(WowClientDB2, flag_1c4) == 0x1C4, "WowClientDB2::flag_1c4 must be at +0x1C4");

struct WowDb2PendingSlot {
    WowClientDB2* owner;
    u8 pad08[0x18];
    void* data_20;
};
struct WowDb2PendingList {
    u64 pad00;
    WowDb2PendingSlot** items;
    u64 count;
};
struct WowDb2LoadReq {
    void* vtbl;
    void* data;
    u32 f10;
    i32 state;
    u32 tag;
    u32 f1c;
    ~WowDb2LoadReq();
};

struct WowDb2SlotRef {
    WowClientDB2* owner;
    void log_err_140861CB0(u32 a, u32 b, const char* msg) noexcept;
};

// Build-Packages/tact_core/1.18.1.18/source/EncodingTable.cpp
// Verified field offsets from 0x14217AD00, 0x14217AD50, 0x14217AD60, 0x14217AD70, 0x14217B100.
struct TactHashKey24 {
    u8 len;                           // +0x00
    u8 data[23];                      // +0x01..+0x17
};
static_assert(sizeof(TactHashKey24) == 0x18, "TactHashKey24 must be 24 bytes");

struct TactSpecialEntry {
    TactHashKey24 ckey;               // +0x00
    TactHashKey24 ekey;               // +0x18
    char* espec;                      // +0x30 (verified at 0x14217AE60..0x14217AEB8)
    u64 csize;                        // +0x38 (verified at 0x14217AEE6)
    u64 esize;                        // +0x40 (verified at 0x14217AEE0)
};
static_assert(sizeof(TactSpecialEntry) == 0x48, "TactSpecialEntry must be 72 bytes");
static_assert(offsetof(TactSpecialEntry, espec) == 0x30, "TactSpecialEntry::espec must be at +0x30");

struct TactEncodingEntry {
    TactHashKey24 ckey;               // +0x00
    u64 pad18;                        // +0x18
    u64 ekey_count;                   // +0x20
    const u8* ekeys;                  // +0x28
};
static_assert(sizeof(TactEncodingEntry) == 0x30, "TactEncodingEntry must be 48 bytes");

struct TactEncodingTable {
    u8 pad0[0x10];                    // +0x00..+0x0F
    u8 loadedFlag;                    // +0x10 (verified at 0x14217B113)
    u8 pad11[0x77];                   // +0x11..+0x87
    void* field_88;                   // +0x88 (verified at 0x14217AD60)
    u8 pad90[0x08];                   // +0x90..+0x97
    u64 ckey_size;                    // +0x98 (verified at 0x14217B016)
    u64 ekey_size;                    // +0xA0 (verified at 0x14217AD93)
    u8 padA8[0xA0];                   // +0xA8..+0x147
    TactEncodingEntry* entries;       // +0x148 (verified at 0x14217B17D)
    u64 entry_count;                  // +0x150 (verified at 0x14217B16E)
    u8 pad158[0x18];                  // +0x158..+0x16F
    void* field_170;                  // +0x170 (verified at 0x14217AD50)
    TactSpecialEntry specials[2];     // +0x178 (verified at 0x14217ADCB, stride 0x48)
    u64 special_count;                // +0x208 (verified at 0x14217ADBA)

    bool add_special_14217AD70(const TactHashKey24* ckey, const TactHashKey24* ekey,
                               u64 csize, u64 esize, const char* espec) noexcept;
    void enum_all_14217B100(const void* visitor, bool flag) const noexcept;
};
static_assert(offsetof(TactEncodingTable, loadedFlag) == 0x10, "TactEncodingTable::loadedFlag must be at +0x10");
static_assert(offsetof(TactEncodingTable, field_88) == 0x88, "TactEncodingTable::field_88 must be at +0x88");
static_assert(offsetof(TactEncodingTable, ckey_size) == 0x98, "TactEncodingTable::ckey_size must be at +0x98");
static_assert(offsetof(TactEncodingTable, ekey_size) == 0xA0, "TactEncodingTable::ekey_size must be at +0xA0");
static_assert(offsetof(TactEncodingTable, entries) == 0x148, "TactEncodingTable::entries must be at +0x148");
static_assert(offsetof(TactEncodingTable, entry_count) == 0x150, "TactEncodingTable::entry_count must be at +0x150");
static_assert(offsetof(TactEncodingTable, field_170) == 0x170, "TactEncodingTable::field_170 must be at +0x170");
static_assert(offsetof(TactEncodingTable, specials) == 0x178, "TactEncodingTable::specials must be at +0x178");
static_assert(offsetof(TactEncodingTable, special_count) == 0x208, "TactEncodingTable::special_count must be at +0x208");

// --- High-Yield Tier 1 Data Wave 2 Shared Blueprints ---

struct TactLogEntry {
    void* parentLog;        // +0x00
    const char* fmt;        // +0x08
    char* writePtr;         // +0x10
    u64 bufCap;             // +0x18
    u64 bufLen;             // +0x20
    i32 level;              // +0x28
    u32 pad2C;              // +0x2C
    const char* category;   // +0x30
    char inlineBuf[520];    // +0x38
};
static_assert(offsetof(TactLogEntry, category) == 48, "TactLogEntry::category");
static_assert(offsetof(TactLogEntry, inlineBuf) == 56, "TactLogEntry::inlineBuf");

struct TactBlzString40 {
    char* data;             // +0x00
    u64 length;             // +0x08
    std::int64_t capFlags;  // +0x10
    char inlineBuf[16];     // +0x18
};
static_assert(sizeof(TactBlzString40) == 40, "TactBlzString40 size mismatch");

struct TactBlzStringVec {
    TactBlzString40* data;  // +0x00
    u64 count;              // +0x08
    std::int64_t capFlags;  // +0x10
};
static_assert(sizeof(TactBlzStringVec) == 24, "TactBlzStringVec size mismatch");

struct TactInstallCdnEntry {
    u64 pad00[5];               // +0x00..+0x27
    const char* branchName;     // +0x28 (qword[5])
    u64 pad30[25];              // +0x30..+0xF7
    TactBlzString40* hosts;     // +0xF8 (qword[31])
    u64 hostCount;              // +0x100 (qword[32])
    u64 hostCapFlags;           // +0x108 (qword[33])
    TactBlzString40* servers;   // +0x110 (qword[34])
    u64 serverCount;            // +0x118 (qword[35])
};
static_assert(offsetof(TactInstallCdnEntry, branchName) == 40, "TactInstallCdnEntry::branchName");
static_assert(offsetof(TactInstallCdnEntry, hosts) == 248, "TactInstallCdnEntry::hosts");
static_assert(offsetof(TactInstallCdnEntry, servers) == 272, "TactInstallCdnEntry::servers");

struct TactKeyMapHeader {
    u16 revision;           // +0x00
    u8 bucketIndex;         // +0x02
    u8 flags;               // +0x03
    u8 entrySizeBytes;      // +0x04
    u8 entryOffsetBytes;    // +0x05
    u8 entryKeyBytes;       // +0x06
    u8 pad07;               // +0x07
};
static_assert(sizeof(TactKeyMapHeader) == 8, "TactKeyMapHeader size mismatch");

struct TactKeyMapSectionHdr {
    u32 sectionSize;        // +0x00
    u32 sectionHash;        // +0x04
};
static_assert(sizeof(TactKeyMapSectionHdr) == 8, "TactKeyMapSectionHdr size mismatch");

struct TactKeyMappingTable {
    u32 bucketId;                       // +0x00
    u32 pad04;                          // +0x04
    const char* filePath;               // +0x08
    void* nameBuilder;                  // +0x10
    u8 mappedFile[56];                  // +0x18..+0x4F
    u32 version;                        // +0x50 (80)
    u32 fileSize;                       // +0x54 (84)
    u8* fileBuffer;                     // +0x58 (88)
    TactKeyMapSectionHdr* headerSec;    // +0x60 (96)
    TactKeyMapSectionHdr* entrySec;     // +0x68 (104)
    TactKeyMapHeader* headerData;       // +0x70 (112)
    u8* entryData;                      // +0x78 (120)
    u8* updatePages;                    // +0x80 (128)
    u32 entryCount;                     // +0x88 (136)
    u32 updatePageCount;                // +0x8C (140)
    u8 dirtyFlag;                       // +0x90 (144)
    u8 pad91[7];                        // +0x91..+0x97
};
static_assert(offsetof(TactKeyMappingTable, version) == 80, "TactKeyMappingTable::version");
static_assert(offsetof(TactKeyMappingTable, fileBuffer) == 88, "TactKeyMappingTable::fileBuffer");
static_assert(offsetof(TactKeyMappingTable, headerData) == 112, "TactKeyMappingTable::headerData");
static_assert(offsetof(TactKeyMappingTable, updatePages) == 128, "TactKeyMappingTable::updatePages");
static_assert(offsetof(TactKeyMappingTable, dirtyFlag) == 144, "TactKeyMappingTable::dirtyFlag");

struct TactArchiveEntrySpan {
    u64 offset;             // +0x00
    u64 encodedSize;        // +0x08
};
static_assert(sizeof(TactArchiveEntrySpan) == 16, "TactArchiveEntrySpan size mismatch");

struct TactStaticArchiveBuilder {
    u32 offsetBytes;                // +0x00
    u32 sizeBytes;                  // +0x04
    u32 keyBytes;                   // +0x08
    u32 entryCount;                 // +0x0C
    TactHashKey24* keys;            // +0x10 (16)
    TactArchiveEntrySpan* spans;    // +0x18 (24)
    u8 armadilloKey[32];            // +0x20..+0x3F (32..63)
    u32 armadilloKeySize;           // +0x40 (64)
    u8 archiveKey[24];              // +0x44..+0x5B (68..91)
};
static_assert(offsetof(TactStaticArchiveBuilder, keys) == 16, "TactStaticArchiveBuilder::keys");
static_assert(offsetof(TactStaticArchiveBuilder, armadilloKeySize) == 64, "TactStaticArchiveBuilder::armadilloKeySize");
static_assert(offsetof(TactStaticArchiveBuilder, archiveKey) == 68, "TactStaticArchiveBuilder::archiveKey");

struct TactMultiProcBucketLock {
    u8 mutex[8];            // +0x00
    u64 ownerThread;        // +0x08
};
static_assert(sizeof(TactMultiProcBucketLock) == 16, "TactMultiProcBucketLock size mismatch");

struct TactKeySpan16 {
    u64 offset;             // +0x00
    u32 size;               // +0x08
    u32 flags;              // +0x0C
};
static_assert(sizeof(TactKeySpan16) == 16, "TactKeySpan16 size mismatch");

struct TactMultiProcIndex {
    u64 pad00;                              // +0x00
    void* buckets[16];                      // +0x08..+0x87 (8..135)
    const char* rootDir;                    // +0x88 (136)
    u64 lockOwnerThread;                    // +0x90 (144)
    u32 lockRecursion;                      // +0x98 (152)
    u32 pad9C;                              // +0x9C
    TactMultiProcBucketLock bucketLocks[16];// +0xA0..+0x19F (160..415)
    u8 sharedMem[40];                       // +0x1A0..+0x1C7 (416..455)
    u32* lockInfo;                          // +0x1C8 (456)
    u64 pad1D0;                             // +0x1D0 (464)
    u8 writerLock[52];                      // +0x1D8..+0x20B (472..523)
    u32 writerLockError;                    // +0x20C (524)
    u32 (*segmentInitCb)(void*, u32, u32, u8); // +0x210 (528)
    void* segmentInitCtx;                   // +0x218 (536)
    u32 segmentSize;                        // +0x220 (544)
    u8 readOnlyMode;                        // +0x224 (548)
    u8 pad225[3];                           // +0x225..+0x227
    u32 allocAlignment;                     // +0x228 (552)
};
static_assert(offsetof(TactMultiProcIndex, rootDir) == 136, "TactMultiProcIndex::rootDir");
static_assert(offsetof(TactMultiProcIndex, lockRecursion) == 152, "TactMultiProcIndex::lockRecursion");
static_assert(offsetof(TactMultiProcIndex, bucketLocks) == 160, "TactMultiProcIndex::bucketLocks");
static_assert(offsetof(TactMultiProcIndex, sharedMem) == 416, "TactMultiProcIndex::sharedMem");
static_assert(offsetof(TactMultiProcIndex, writerLock) == 472, "TactMultiProcIndex::writerLock");
static_assert(offsetof(TactMultiProcIndex, segmentInitCb) == 528, "TactMultiProcIndex::segmentInitCb");
static_assert(offsetof(TactMultiProcIndex, readOnlyMode) == 548, "TactMultiProcIndex::readOnlyMode");
static_assert(offsetof(TactMultiProcIndex, allocAlignment) == 552, "TactMultiProcIndex::allocAlignment");

// Exact layout for TactStreamDownloadCtx (downloader +16, cdnPath +32, armadilloKey +72, armadilloKeySize +104)
struct TactStreamDownloadCtx {
    u64 pad00[2];                   // +0x00..+0x0F
    void* downloader;               // +0x10 (16)
    TactSharedCtrl* downloaderCtrl; // +0x18 (24)
    const char* cdnPath;            // +0x20 (32)
    u8 pad28[32];                   // +0x28..+0x47
    u8 armadilloKey[32];            // +0x48..+0x67 (72..103)
    u32 armadilloKeySize;           // +0x68 (104)
    u32 pad6C;                      // +0x6C
};
static_assert(offsetof(TactStreamDownloadCtx, downloader) == 16, "TactStreamDownloadCtx::downloader");
static_assert(offsetof(TactStreamDownloadCtx, cdnPath) == 32, "TactStreamDownloadCtx::cdnPath");
static_assert(offsetof(TactStreamDownloadCtx, armadilloKey) == 72, "TactStreamDownloadCtx::armadilloKey");
static_assert(offsetof(TactStreamDownloadCtx, armadilloKeySize) == 104, "TactStreamDownloadCtx::armadilloKeySize");

struct TactPsvColHead {
    const void* vtable;             // +0x00
    TactBlzString40 name;           // +0x08..+0x2F (8..47)
    u32 requiredFlag;               // +0x30 (48)
    i32 columnIndex;                // +0x34 (52)
    u8 parsedFlag;                  // +0x38 (56)
    u8 pad39[7];                    // +0x39..+0x3F
};
static_assert(sizeof(TactPsvColHead) == 64, "TactPsvColHead size mismatch");

struct TactPsvStrCol : TactPsvColHead {
    TactBlzString40 defaultValue;   // +0x40..+0x67 (64..103)
    i32 memberOffset;               // +0x68 (104)
    u32 pad6C;                      // +0x6C
};
static_assert(sizeof(TactPsvStrCol) == 112, "TactPsvStrCol size mismatch");
static_assert(offsetof(TactPsvStrCol, memberOffset) == 104, "TactPsvStrCol::memberOffset");

struct TactPsvVecCol : TactPsvColHead {
    u64 defaultData;                // +0x40 (64)
    u64 defaultCount;               // +0x48 (72)
    u64 defaultCap;                 // +0x50 (80)
    i32 memberOffset;               // +0x58 (88)
    u32 pad5C;                      // +0x5C
};
static_assert(sizeof(TactPsvVecCol) == 96, "TactPsvVecCol size mismatch");
static_assert(offsetof(TactPsvVecCol, memberOffset) == 88, "TactPsvVecCol::memberOffset");

struct TactPsvCdnSchema {
    u8 pad00[168];                  // +0x00..+0xA7
    TactPsvFieldVec columns;        // +0xA8 (168)
};
static_assert(offsetof(TactPsvCdnSchema, columns) == 168, "TactPsvCdnSchema::columns");

struct TactQueryResult32 {
    u32 status;                     // +0x00
    u32 pad04;                      // +0x04
    u64 bytesTransferred;           // +0x08
    u64 totalSize;                  // +0x10
    u32 extraInfo;                  // +0x18
    u8 completedFlag;               // +0x1C
    u8 pad1D[3];                    // +0x1D..+0x1F
};
static_assert(sizeof(TactQueryResult32) == 32, "TactQueryResult32 size mismatch");

struct TactDirectoryQueryReq {
    u8 pad00[32];                   // +0x00..+0x1F
    u64 spanOffset;                 // +0x20 (32)
    u64 spanSize;                   // +0x28 (40)
    u8 pad30[24];                   // +0x30..+0x47
    u32 queryFlags;                 // +0x48 (72)
    u32 pad4C;                      // +0x4C
};
static_assert(offsetof(TactDirectoryQueryReq, spanOffset) == 32, "TactDirectoryQueryReq::spanOffset");
static_assert(offsetof(TactDirectoryQueryReq, queryFlags) == 72, "TactDirectoryQueryReq::queryFlags");

struct TactEncoderBlockDesc {
    u32 encodedSize;                // +0x00
    u32 rawSize;                    // +0x04
    u8 checksum[16];                // +0x08..+0x17
    u64 pad18;                      // +0x18
    void* codec;                    // +0x20 (32)
};
static_assert(sizeof(TactEncoderBlockDesc) == 40, "TactEncoderBlockDesc size mismatch");

struct TactEncoderFrameState {
    u32 currentBlock;               // +0x00
    u32 pad04;                      // +0x04
    u8* stagingBuf;                 // +0x08 (qword[1])
    u64 stagingCap;                 // +0x10 (qword[2])
    u64 stagingWritePos;            // +0x18 (qword[3])
    u64 stagingReadPos;             // +0x20 (qword[4])
    u64 blockInputConsumed;         // +0x28 (qword[5])
    u64 blockOutputProduced;        // +0x30 (qword[6])
    u8 md5State[104];               // +0x38..+0x9F (dword[14]..)
    u64 lastEncodedChunk;           // +0xA0 (qword[20])
    TactEncoderBlockDesc* blocks;   // +0xA8 (qword[21])
    u64 blockCount;                 // +0xB0 (qword[22])
};
static_assert(offsetof(TactEncoderFrameState, stagingBuf) == 8, "TactEncoderFrameState::stagingBuf");
static_assert(offsetof(TactEncoderFrameState, blockInputConsumed) == 40, "TactEncoderFrameState::blockInputConsumed");
static_assert(offsetof(TactEncoderFrameState, md5State) == 56, "TactEncoderFrameState::md5State");
static_assert(offsetof(TactEncoderFrameState, blocks) == 168, "TactEncoderFrameState::blocks");

struct TactVfsManifestStackEntry {
    u64 beginRel;                   // +0x00
    u64 endRel;                     // +0x08
    u8 descendedFlag;               // +0x10
    u8 pad11[7];                    // +0x11..+0x17
    u64 savedCursor;                // +0x18 (24)
    u8 pad20[24];                   // +0x20..+0x37
};
static_assert(sizeof(TactVfsManifestStackEntry) == 56, "TactVfsManifestStackEntry size mismatch");

struct TactVfsManifestBuf {
    const u8* manifestBuf;          // +0x00
    u64 pad08[4];                   // +0x08..+0x27
    u64 pathTableBase;              // +0x28 (qword[5])
};
static_assert(offsetof(TactVfsManifestBuf, pathTableBase) == 40, "TactVfsManifestBuf::pathTableBase");

struct TactVfsIterState {
    u8 pad00[112];                      // +0x00..+0x6F
    u16 segmentDepth;                   // +0x70 (112)
    u8 pad72[6];                        // +0x72..+0x77
    u8 pathPrefix[16];                  // +0x78 (120)
    u64 emittedIndex;                   // +0x88 (136)
    u8 pad90[3600];                     // +0x90..+0xE9F
    TactVfsManifestStackEntry* stack;   // +0xEA0 (3744)
    u64 stackCap;                       // +0xEA8 (3752)
    u64 stackDepth;                     // +0xEB0 (3760)
};
static_assert(offsetof(TactVfsIterState, segmentDepth) == 112, "TactVfsIterState::segmentDepth");
static_assert(offsetof(TactVfsIterState, emittedIndex) == 136, "TactVfsIterState::emittedIndex");
static_assert(offsetof(TactVfsIterState, stack) == 3744, "TactVfsIterState::stack");
static_assert(offsetof(TactVfsIterState, stackDepth) == 3760, "TactVfsIterState::stackDepth");

struct TactEncodingDecoderObj {
    u8 pad00[72];                   // +0x00..+0x47
    u64 headerParsed;               // +0x48 (72)
    u8 pad50[49];                   // +0x50..+0x80
    u8 hasKeySpec;                  // +0x81 (129)
    u8 pad82[6];                    // +0x82..+0x87
};
static_assert(offsetof(TactEncodingDecoderObj, headerParsed) == 72, "TactEncodingDecoderObj::headerParsed");
static_assert(offsetof(TactEncodingDecoderObj, hasKeySpec) == 129, "TactEncodingDecoderObj::hasKeySpec");

struct TactEncodingStreamCtx {
    u8 pad00[44];                   // +0x00..+0x2B
    TactHashKey24 ekey;             // +0x2C..+0x43 (44..67)
    u32 pad44;                      // +0x44
    u8* ioBuffer;                   // +0x48 (72)
    u64 ioBufferCap;                // +0x50 (80)
    u64 ioBufferFilled;             // +0x58 (88)
    u8 pad60[24];                   // +0x60..+0x77
    u64 expectedESize;              // +0x78 (120)
    u8 sizeVerified;                // +0x80 (128)
    u8 pad81[7];                    // +0x81..+0x87
    u64 streamReadOffset;           // +0x88 (136)
    TactEncodingDecoderObj* decoder;// +0x90 (144)
};
static_assert(offsetof(TactEncodingStreamCtx, ekey) == 44, "TactEncodingStreamCtx::ekey");
static_assert(offsetof(TactEncodingStreamCtx, ioBuffer) == 72, "TactEncodingStreamCtx::ioBuffer");
static_assert(offsetof(TactEncodingStreamCtx, expectedESize) == 120, "TactEncodingStreamCtx::expectedESize");
static_assert(offsetof(TactEncodingStreamCtx, decoder) == 144, "TactEncodingStreamCtx::decoder");

struct TactEncodingHandlerHost {
    u64 pad00;                      // +0x00
    void* lowerHandler;             // +0x08
};
static_assert(offsetof(TactEncodingHandlerHost, lowerHandler) == 8, "TactEncodingHandlerHost::lowerHandler");

struct TactVfsCFileContext {
    void* encodingHandler;          // +0x00
    void* patchHandler;             // +0x08
    void* manifestReader;           // +0x10
    u64 entryHandle;                // +0x18
};
static_assert(sizeof(TactVfsCFileContext) == 32, "TactVfsCFileContext size mismatch");

struct TactVfsCFileOwner {
    u8 pad00[360];                  // +0x00..+0x167
    void* underlyingFile;           // +0x168 (360)
};
static_assert(offsetof(TactVfsCFileOwner, underlyingFile) == 360, "TactVfsCFileOwner::underlyingFile");

struct TactVfsCFileFetchArgs {
    TactVfsCFileOwner* owner;       // +0x00
    u64 fetchArg;                   // +0x08
};
static_assert(sizeof(TactVfsCFileFetchArgs) == 16, "TactVfsCFileFetchArgs size mismatch");

struct TactVfsCFileReadArgs {
    u8* hasReadFlag;                // +0x00
    u64* inOutSizePtr;              // +0x08
    const u64* origSizePtr;         // +0x10
    TactVfsCFileOwner* owner;       // +0x18
    const u64* offsetPtr;           // +0x20
    void** dstBufPtr;               // +0x28
};
static_assert(sizeof(TactVfsCFileReadArgs) == 48, "TactVfsCFileReadArgs size mismatch");

struct BnlHttpRecvConn {
    u8 pad00[2224];                 // +0x00..+0x8AF
    u8* recvBufferData;             // +0x8B0 (2224 = qword[278])
    u64 recvBufferSize;             // +0x8B8 (2232 = qword[279])
    u8 pad8C0[2056];                // +0x8C0..+0x10C7
    u64 recvBufferOffset;           // +0x10C8 (4296 = qword[537])
};
static_assert(offsetof(BnlHttpRecvConn, recvBufferData) == 2224, "BnlHttpRecvConn::recvBufferData");
static_assert(offsetof(BnlHttpRecvConn, recvBufferSize) == 2232, "BnlHttpRecvConn::recvBufferSize");
static_assert(offsetof(BnlHttpRecvConn, recvBufferOffset) == 4296, "BnlHttpRecvConn::recvBufferOffset");

struct BnlHttpFetchJob {
    u8 pad00[24];                   // +0x00..+0x17
    u64 fetchId;                    // +0x18 (24)
    u8 pad20[72];                   // +0x20..+0x67
    u8 requestPath[208];            // +0x68..+0x137 (104..311)
    u64 requestOffset;              // +0x138 (312)
    u64 requestSize;                // +0x140 (320)
    u8 pad148[24];                  // +0x148..+0x15F
    void* targetSink;               // +0x160 (352)
    u8 pad168[24];                  // +0x168..+0x17F
    BnlHttpRecvConn* conn;          // +0x180 (384)
    u64 pad188;                     // +0x188
    void* transferDecoder;          // +0x190 (400)
    u8 pad198[272];                 // +0x198..+0x2A7
    u8 discardBody;                 // +0x2A8 (680)
    u8 pad2A9[103];                 // +0x2A9..+0x30F
    u64 bytesWritten;               // +0x310 (784)
    u64 expectedContentLength;      // +0x318 (792)
};
static_assert(offsetof(BnlHttpFetchJob, fetchId) == 24, "BnlHttpFetchJob::fetchId");
static_assert(offsetof(BnlHttpFetchJob, requestOffset) == 312, "BnlHttpFetchJob::requestOffset");
static_assert(offsetof(BnlHttpFetchJob, targetSink) == 352, "BnlHttpFetchJob::targetSink");
static_assert(offsetof(BnlHttpFetchJob, conn) == 384, "BnlHttpFetchJob::conn");
static_assert(offsetof(BnlHttpFetchJob, transferDecoder) == 400, "BnlHttpFetchJob::transferDecoder");
static_assert(offsetof(BnlHttpFetchJob, discardBody) == 680, "BnlHttpFetchJob::discardBody");
static_assert(offsetof(BnlHttpFetchJob, bytesWritten) == 784, "BnlHttpFetchJob::bytesWritten");
static_assert(offsetof(BnlHttpFetchJob, expectedContentLength) == 792, "BnlHttpFetchJob::expectedContentLength");

struct BnlTlsServerKeyNode {
    BnlTlsServerKeyNode* prev;      // +0x00
    BnlTlsServerKeyNode* next;      // +0x08
    TactBlzString40 hostName;       // +0x10..+0x37 (qword[2..6])
    u8* certData;                   // +0x38 (qword[7])
    u64 certLen;                    // +0x40 (qword[8])
    u8* keyData;                    // +0x48 (qword[9])
    u64 keyLen;                     // +0x50 (qword[10])
};
static_assert(sizeof(BnlTlsServerKeyNode) == 88, "BnlTlsServerKeyNode size mismatch");
static_assert(offsetof(BnlTlsServerKeyNode, certData) == 56, "BnlTlsServerKeyNode::certData");
static_assert(offsetof(BnlTlsServerKeyNode, keyData) == 72, "BnlTlsServerKeyNode::keyData");

struct BnlTlsServerKeyList {
    BnlTlsServerKeyNode* prev;      // +0x00
    BnlTlsServerKeyNode* next;      // +0x08
    u64 count;                      // +0x10
};
static_assert(sizeof(BnlTlsServerKeyList) == 24, "BnlTlsServerKeyList size mismatch");

struct BnlTlsNetworkImpl {
    u8 pad00[32];                   // +0x00..+0x1F
    u8 mutex[24];                   // +0x20..+0x37 (32..55)
    BnlTlsServerKeyList serverKeys; // +0x38 (56)
};
static_assert(offsetof(BnlTlsNetworkImpl, mutex) == 32, "BnlTlsNetworkImpl::mutex");
static_assert(offsetof(BnlTlsNetworkImpl, serverKeys) == 56, "BnlTlsNetworkImpl::serverKeys");

struct BnlDlServerPerfEntry {
    void* serverDesc;               // +0x00 (hostname at +184)
    u64 ipAddrStorage[4];           // +0x08..+0x27
    u64 totalBytes;                 // +0x28 (qword[5])
    u64 pad30[7];                   // +0x30..+0x67
    u64 throughputMetricA[3];       // +0x68 (qword[13])
    u64 throughputMetricB[3];       // +0x80 (qword[16])
};
static_assert(offsetof(BnlDlServerPerfEntry, totalBytes) == 40, "BnlDlServerPerfEntry::totalBytes");
static_assert(offsetof(BnlDlServerPerfEntry, throughputMetricA) == 104, "BnlDlServerPerfEntry::throughputMetricA");
static_assert(offsetof(BnlDlServerPerfEntry, throughputMetricB) == 128, "BnlDlServerPerfEntry::throughputMetricB");

struct Db2AnimHost {
    u64 pad00;                      // +0x00
    void* modelCtx;                 // +0x08
};
static_assert(offsetof(Db2AnimHost, modelCtx) == 8, "Db2AnimHost::modelCtx");

struct Db2AnimStateInput {
    u8 pad00[88];                   // +0x00..+0x57
    u8 boneGroupId;                 // +0x58 (88)
    u8 pad59;                       // +0x59
    u16 fallbackAnimId;             // +0x5A (90)
    u8 pad5C[188];                  // +0x5C..+0x117
    i32 variationSeed;              // +0x118 (280)
};
static_assert(offsetof(Db2AnimStateInput, boneGroupId) == 88, "Db2AnimStateInput::boneGroupId");
static_assert(offsetof(Db2AnimStateInput, fallbackAnimId) == 90, "Db2AnimStateInput::fallbackAnimId");
static_assert(offsetof(Db2AnimStateInput, variationSeed) == 280, "Db2AnimStateInput::variationSeed");

struct AuroraMapSlot {
    u64 bucketCap;                  // +0x00
    void* buckets;                  // +0x08
    u64 count;                      // +0x10
    f32 maxLoadFactor;              // +0x18
    u32 pad1C;                      // +0x1C
};
static_assert(sizeof(AuroraMapSlot) == 32, "AuroraMapSlot size mismatch");

struct AuroraDispatcherHost {
    u8 pad00[64];                   // +0x00..+0x3F
    void* clientService;            // +0x40 (64)
    AuroraMapSlot mapA;             // +0x48 (72)
    AuroraMapSlot mapB;             // +0x68 (104)
    AuroraMapSlot mapC;             // +0x88 (136)
};
static_assert(offsetof(AuroraDispatcherHost, clientService) == 64, "AuroraDispatcherHost::clientService");
static_assert(offsetof(AuroraDispatcherHost, mapA) == 72, "AuroraDispatcherHost::mapA");
static_assert(offsetof(AuroraDispatcherHost, mapB) == 104, "AuroraDispatcherHost::mapB");
static_assert(offsetof(AuroraDispatcherHost, mapC) == 136, "AuroraDispatcherHost::mapC");

// Wave 2 Tier 1 [data] Function Declarations (25 heavyweights)
TactBlzStringVec* TactInstallInfoGetCdnServers(TactInstallCdnEntry* entry, TactBlzStringVec* outServers,
                                               const TactBlzString40* kindFilter);
u32 TactKeyMappingTableBindFile(TactKeyMappingTable* table, u32 version);
u32 TactStaticArchiveWriteIndex(TactStaticArchiveBuilder* builder, const char* outPath, TactHashKey24* outKey);
u32 TactStreamingDownloadAndStore(void* unusedA1, TactStreamDownloadCtx* ctx, const TactHashKey24* key,
                                  u64 totalSize, u32 priority, void* progressCb, void** storageHandler,
                                  const char* subPath);
u32 TactMultiProcIndexAllocateKey(TactMultiProcIndex* idx, TactKeySpan16* outSpan, const void* keyData,
                                  i32 allocSize, u64* commitPred, u8 channel);
u32 TactMultiProcIndexInitStorage(TactMultiProcIndex* idx, u8 openFlags, void* initCtx, i32 a4, i32 alignUnits);
u64 TactPsvRegisterCdnColumns(TactPsvCdnSchema* schema);
u32 TactKeyringLoadBuffer(void* keyring, const void* buf, u64 bufLen);

TactQueryResult32* TactEncodingInitDecoderStream(TactEncodingHandlerHost* host, TactQueryResult32* outRes,
                                                 TactEncodingStreamCtx* streamCtx, i32 queryFlags,
                                                 u8* outProgressed, void* fileMeta, void* userCtx);
u32 TactVfsCFileReadWithPatch(TactVfsCFileReadArgs* args, void* queryCtrl, TactVfsCFileContext* ctx);
u32 TactVfsCFileFetchWithPatch(TactVfsCFileFetchArgs* args, void* queryCtrl, TactVfsCFileContext* ctx);
u32 TactEncoderFrameProcess(TactEncoderFrameState* frame, const u8* inBuf, u64* inOutInLen,
                            u8* outBuf, u64* inOutOutLen);
TactQueryResult32* TactDirectoryDeleteOrRead(void* handler, TactQueryResult32* outRes,
                                             const TactDirectoryQueryReq* req, const char* filePath);
u32 TactEncoderCreateZlib(void** outEncoder, u64 blockSize, const char** args, u64 argCount);
u32 TactEncodingTableLookupEKeys(TactEncodingTable* table, const TactHashKey24* ckey, u64* outCSize,
                                 TactHashKey24* outEKeys, u64 maxEKeys, u64* outEKeyCount);
u8 TactVfsManifestReadNext(TactVfsManifestBuf* reader, TactVfsIterState* state, void* outEntry, u8 skipDir);

u8 WowClientDB2LoadTableFile(WowClientDB2* db2, void* fileHandle, u8 strictCheck);
AuroraDispatcherHost* AuroraDispatcherRegisterHandlers(AuroraDispatcherHost* host, void* routerMap);
u8 BnlHttpFetcherProcessBody(BnlHttpFetchJob* job);
u32 Db2ResolveAnimStateFlags(Db2AnimHost* host, void* animRec, const Db2AnimStateInput* input,
                             i32* outAnimId, void* extraOut);
u8 BnlNetworkPollOnce(BnlNetworkImpl* net);
u32 BnlShmemValidateHeader(BnlShmemChannel* chan);
u32 BnlShmemReadProcessBlock(BnlShmemChannel* chan, i32 procSlot, u8** outBuf, u64* outSize);
void BnlDlServerSetLogPerformance(BnlDlServerPerfEntry* entry);
void BnlTlsNetworkRegisterServerKey(BnlTlsNetworkImpl* net, const char* hostName,
                                    const void* certBuf, u64 certLen, const void* keyBuf, u64 keyLen);

// --- High-Yield Tier 1 Data Wave 3 Shared Blueprints ---

struct TactVfsFileTreeState {
    const void* vtable;             // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
    u64 pad10[2];                   // +0x10..+0x1F
    void* encodingHandler;          // +0x20 (32)
    u64 pad28[6];                   // +0x28..+0x57
    u64 subManifestArgA;            // +0x58 (88)
    u64 subManifestArgB;            // +0x60 (96)
    u64 subManifestArgC;            // +0x68 (104)
    u64 pad70;                      // +0x70
    u8 allowTraversal;              // +0x78 (120)
    u8 pad79[7];                    // +0x79..+0x7F
    void* manifestReader;           // +0x80 (128)
    u64 rootPathMeta;               // +0x88 (136)
};
static_assert(offsetof(TactVfsFileTreeState, encodingHandler) == 32, "TactVfsFileTreeState::encodingHandler");
static_assert(offsetof(TactVfsFileTreeState, allowTraversal) == 120, "TactVfsFileTreeState::allowTraversal");
static_assert(offsetof(TactVfsFileTreeState, manifestReader) == 128, "TactVfsFileTreeState::manifestReader");

struct TactVfsFileOpenArgs {
    TactVfsCFileOwner* owner;       // +0x00
};
static_assert(sizeof(TactVfsFileOpenArgs) == 8, "TactVfsFileOpenArgs size mismatch");

struct TactEncryptedCodecNode {
    u8 keyBytes[16];                // +0x00..+0x0F
    u64 keyLen;                     // +0x10 (16)
    u8 ivBytes[16];                 // +0x18..+0x27 (24..39)
    u64 ivLen;                      // +0x28 (40)
    u64 pad30;                      // +0x30
    u32 cipherMode;                 // +0x38 (56)
    u8 pad3C[284];                  // +0x3C..+0x157
    u64 headerBytesConsumed;        // +0x158 (344)
    void* innerDecoder;             // +0x160 (352)
    u16 stateFlags;                 // +0x168 (360)
    u8 pad16A[6];                   // +0x16A..+0x16F
    void* slabHeader;               // +0x170 (368)
};
static_assert(sizeof(TactEncryptedCodecNode) == 376, "TactEncryptedCodecNode size mismatch");
static_assert(offsetof(TactEncryptedCodecNode, cipherMode) == 56, "TactEncryptedCodecNode::cipherMode");
static_assert(offsetof(TactEncryptedCodecNode, innerDecoder) == 352, "TactEncryptedCodecNode::innerDecoder");
static_assert(offsetof(TactEncryptedCodecNode, slabHeader) == 368, "TactEncryptedCodecNode::slabHeader");

struct TactDirIterNode {
    const void* vtable;             // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
    u8 mutex[8];                    // +0x10 (16)
    void* fsHost;                   // +0x18 (24)
    void* dirHandle;                // +0x20 (32)
    u8 entryData[260];              // +0x28..+0x12B (40..299)
    u8 endReached;                  // +0x12C (300)
    u8 pad12D[3];                   // +0x12D..+0x12F
    u32 iterError;                  // +0x130 (304)
    u32 pad134;                     // +0x134
    void* slabHeader;               // +0x138 (312)
};
static_assert(sizeof(TactDirIterNode) == 320, "TactDirIterNode size mismatch");
static_assert(offsetof(TactDirIterNode, dirHandle) == 32, "TactDirIterNode::dirHandle");
static_assert(offsetof(TactDirIterNode, endReached) == 300, "TactDirIterNode::endReached");
static_assert(offsetof(TactDirIterNode, slabHeader) == 312, "TactDirIterNode::slabHeader");

struct TactPatchStatNode {
    TactPatchStatNode* parent;      // +0x00
    TactPatchStatNode* left;        // +0x08
    TactPatchStatNode* right;       // +0x10
    u64 pad18;                      // +0x18
    u32 tactError;                  // +0x20 (dword[8])
    u32 pad24;                      // +0x24
    u32 occurrenceCount;            // +0x28 (dword[10])
    u32 pad2C;                      // +0x2C
    const char* pkeysStr;           // +0x30 (qword[6])
};
static_assert(offsetof(TactPatchStatNode, tactError) == 32, "TactPatchStatNode::tactError");
static_assert(offsetof(TactPatchStatNode, occurrenceCount) == 40, "TactPatchStatNode::occurrenceCount");
static_assert(offsetof(TactPatchStatNode, pkeysStr) == 48, "TactPatchStatNode::pkeysStr");

struct TactPatchErrorGroupNode {
    TactPatchErrorGroupNode* parent;// +0x00
    TactPatchErrorGroupNode* left;  // +0x08
    TactPatchErrorGroupNode* right; // +0x10
    u64 pad18;                      // +0x18
    const char* errorLabel;         // +0x20 (qword[4])
    u64 pad28[4];                   // +0x28..+0x47
    TactPatchStatNode* statTreeHead;// +0x48 (qword[9])
};
static_assert(offsetof(TactPatchErrorGroupNode, errorLabel) == 32, "TactPatchErrorGroupNode::errorLabel");
static_assert(offsetof(TactPatchErrorGroupNode, statTreeHead) == 72, "TactPatchErrorGroupNode::statTreeHead");

struct TactPatchHandlerObj {
    const void* vtable;             // +0x00
    u64 pad08;                      // +0x08
    void* refDepA;                  // +0x10 (qword[2])
    void* refDepB;                  // +0x18 (qword[3])
    void* refDepC;                  // +0x20 (qword[4])
    u64 pad28[20];                  // +0x28..+0xC7
    TactPatchErrorGroupNode* treeRoot; // +0xC8 (qword[25])
    TactPatchErrorGroupNode* treeFirst;// +0xD0 (qword[26])
};
static_assert(offsetof(TactPatchHandlerObj, refDepC) == 32, "TactPatchHandlerObj::refDepC");
static_assert(offsetof(TactPatchHandlerObj, treeRoot) == 200, "TactPatchHandlerObj::treeRoot");

struct TactResidencyReq {
    u32 flags;                      // +0x00
    u32 pad04;                      // +0x04
    u64 pad08[3];                   // +0x08..+0x1F
    u64* outSpans;                  // +0x20 (32)
    u64 spanOffset;                 // +0x28 (40)
    u64 spanLength;                 // +0x30 (48)
    u64 maxSpans;                   // +0x38 (56)
    u64 outSpanCount;               // +0x40 (64)
};
static_assert(offsetof(TactResidencyReq, outSpans) == 32, "TactResidencyReq::outSpans");
static_assert(offsetof(TactResidencyReq, outSpanCount) == 64, "TactResidencyReq::outSpanCount");

struct TactEncodedFileBase {
    u8 pad00[72];                   // +0x00..+0x47
    u64 logicalFileSize;            // +0x48 (72)
    u8 pad50[72];                   // +0x50..+0x97
    void* underlyingFile;           // +0x98 (152)
    u64 padA0[2];                   // +0xA0..+0xAF
    u8 decoderState[64];            // +0xB0 (176)
};
static_assert(offsetof(TactEncodedFileBase, logicalFileSize) == 72, "TactEncodedFileBase::logicalFileSize");
static_assert(offsetof(TactEncodedFileBase, underlyingFile) == 152, "TactEncodedFileBase::underlyingFile");
static_assert(offsetof(TactEncodedFileBase, decoderState) == 176, "TactEncodedFileBase::decoderState");

struct TactVfsManifestLinkReader {
    const u8* manifestBuf;          // +0x00
    u64 pad08[6];                   // +0x08..+0x37
    u64 fileTableBase;              // +0x38 (qword[7])
    u64 fileTableSize;              // +0x40 (qword[8])
};
static_assert(offsetof(TactVfsManifestLinkReader, fileTableBase) == 56, "TactVfsManifestLinkReader::fileTableBase");

struct TactQueryFileObj {
    u64 pad00[2];                   // +0x00..+0x0F
    TactHashKey24 fileKey;          // +0x10..+0x27 (16..39)
    u64 pad28[8];                   // +0x28..+0x67
    void* handler;                  // +0x68 (104)
    u64 fileSize;                   // +0x70 (112)
    u64 writePos;                   // +0x78 (120)
    u32 stickyError;                // +0x80 (128)
    u32 pad84;                      // +0x84
    u8 queryCtx[48];                // +0x88..+0xB7 (136..183)
    u32 queryFlags;                 // +0xB8 (184)
    u8 readOnlyFlag;                // +0xBC (188)
    u8 padBD[3];                    // +0xBD..+0xBF
};
static_assert(offsetof(TactQueryFileObj, handler) == 104, "TactQueryFileObj::handler");
static_assert(offsetof(TactQueryFileObj, stickyError) == 128, "TactQueryFileObj::stickyError");
static_assert(offsetof(TactQueryFileObj, readOnlyFlag) == 188, "TactQueryFileObj::readOnlyFlag");

struct TactEncodingQueryParams {
    u32 opFlags;                    // +0x00
    TactHashKey24 ckey;             // +0x04..+0x1B
    u32 pad1C;                      // +0x1C
    u64 spanOffset;                 // +0x20 (32)
    u64 spanLength;                 // +0x28 (40)
    u64 pad30;                      // +0x30
    void* dataPtr;                  // +0x38 (56)
    u64 pad40;                      // +0x40
    u32 queryFlags;                 // +0x48 (72)
    u32 pad4C;                      // +0x4C
};
static_assert(offsetof(TactEncodingQueryParams, dataPtr) == 56, "TactEncodingQueryParams::dataPtr");
static_assert(offsetof(TactEncodingQueryParams, queryFlags) == 72, "TactEncodingQueryParams::queryFlags");

struct TactPsvHeaderColDesc {
    const char* name;               // +0x00
    u32 fieldType;                  // +0x08
    u32 colIndex;                   // +0x0C
    u32 widthBits;                  // +0x10
    u32 pad14;                      // +0x14
};
static_assert(sizeof(TactPsvHeaderColDesc) == 24, "TactPsvHeaderColDesc size mismatch");

struct TactPsvHeaderObj {
    u64 pad00[2];                   // +0x00..+0x0F
    TactPsvHeaderColDesc* cols;     // +0x10 (qword[2])
    u64 colCount;                   // +0x18 (qword[3])
    char* rawLineBuf;               // +0x20 (qword[4])
};
static_assert(offsetof(TactPsvHeaderObj, cols) == 16, "TactPsvHeaderObj::cols");
static_assert(offsetof(TactPsvHeaderObj, rawLineBuf) == 32, "TactPsvHeaderObj::rawLineBuf");

struct TactPsvHookNode {
    TactPsvHookNode* prev;          // +0x00
    TactPsvHookNode* next;          // +0x08
    u64 hookFnSlot;                 // +0x10 (16)
};
static_assert(sizeof(TactPsvHookNode) == 24, "TactPsvHookNode size mismatch");

struct TactPsvReaderObj {
    u64 pad00;                      // +0x00
    u8 headerState[152];            // +0x08..+0x9F (8..159)
    TactPsvFieldVec columns;        // +0xA0..+0xB7 (160..183 -> qword[20..22])
    TactPsvHookNode hookList;       // +0xB8..+0xCF (184..207)
    u64 padD0[3];                   // +0xD0..+0xE7
    u8 hooksDoneFlag;               // +0xE8 (232)
    u8 padE9[7];                    // +0xE9..+0xEF
};
static_assert(offsetof(TactPsvReaderObj, columns) == 160, "TactPsvReaderObj::columns");
static_assert(offsetof(TactPsvReaderObj, hookList) == 184, "TactPsvReaderObj::hookList");
static_assert(offsetof(TactPsvReaderObj, hooksDoneFlag) == 232, "TactPsvReaderObj::hooksDoneFlag");

struct TactIndexReconBucket {
    u32 totalRecords;               // +0x00
    u32 pad04;                      // +0x04
    u8* chunks[2048];               // +0x08..
};
static_assert(offsetof(TactIndexReconBucket, chunks) == 8, "TactIndexReconBucket::chunks");

struct TactIndexReconstructor {
    u64 pad00;                      // +0x00
    TactIndexReconBucket* bucket;   // +0x08
};
static_assert(offsetof(TactIndexReconstructor, bucket) == 8, "TactIndexReconstructor::bucket");

struct TactClientHandlerObj {
    u64 pad00[2];                   // +0x00..+0x0F
    const void* statusSinkVt;       // +0x10 (qword[2])
    u64 pad18;                      // +0x18
    void* observer;                 // +0x20 (qword[4])
    u64 pad28[117];                 // +0x28..+0x3CF
    TactHashKey24 cdnConfigKey;     // +0x3D0..+0x3E7 (qword[122..124] = +976)
    TactHashKey24* archivesA;       // +0x3E8 (qword[125])
    u64 pad3F0;                     // +0x3F0 (qword[126])
    u64 archivesACount;             // +0x3F8 (qword[127])
    TactHashKey24* archivesB;       // +0x400 (qword[128])
    u64 pad408;                     // +0x408 (qword[129])
    u64 archivesBCount;             // +0x410 (qword[130])
    u64 pad418[40];                 // +0x418..+0x557
    void* fetcherCtx;               // +0x558 (qword[171])
};
static_assert(offsetof(TactClientHandlerObj, cdnConfigKey) == 976, "TactClientHandlerObj::cdnConfigKey");
static_assert(offsetof(TactClientHandlerObj, archivesACount) == 1016, "TactClientHandlerObj::archivesACount");
static_assert(offsetof(TactClientHandlerObj, fetcherCtx) == 1368, "TactClientHandlerObj::fetcherCtx");

struct BnlSharedSocketPair {
    void* socketObj;                // +0x00
    TactSharedCtrl* ctrl;           // +0x08
};
static_assert(sizeof(BnlSharedSocketPair) == 16, "BnlSharedSocketPair size mismatch");

struct Db2MountDisplaySlots {
    u32 slotCount;                  // +0x00
    u16 flags;                      // +0x04
    u16 pad06;                      // +0x06
    void* records[5];               // +0x08..+0x2F (8..47)
};
static_assert(sizeof(Db2MountDisplaySlots) == 48, "Db2MountDisplaySlots size mismatch");

struct Db2AuraVisualEntry {
    u8 pad00[60];                   // +0x00..+0x3B
    u32 spellId;                    // +0x3C (60)
    u8 pad40[36];                   // +0x40..+0x63
    u32 auraFlags;                  // +0x64 (100)
};
static_assert(offsetof(Db2AuraVisualEntry, spellId) == 60, "Db2AuraVisualEntry::spellId");
static_assert(offsetof(Db2AuraVisualEntry, auraFlags) == 100, "Db2AuraVisualEntry::auraFlags");

// Wave 3 Tier 1 [data] Function Declarations (25 heavyweights)
u32 TactVfsFileTreeOpen(TactVfsFileTreeState* tree, void** outFile, const void* pathSpec, u32 openFlags);
u32 TactFreeListCreateEncryptedCodec(TactEncryptedCodecNode** outCodec, const u8* hdrBuf, u64 hdrLen,
                                     u64* outConsumed, u64* outNeedBytes, void* keyProvider, u64 keyCtx);
u32 TactFreeListOpenDirectoryIter(void* fsHost, TactDirIterNode** outIter, const void* pathSpec);
u32 TactVfsCFileOpenWithPatch(TactVfsFileOpenArgs* args, void* queryCtrl, TactVfsCFileContext* ctx);
const void* TactPatchHandlerDestroyAndLog(TactPatchHandlerObj* handler);
u32 TactEncodedFileQueryResidency(TactEncodedFileBase* file, TactResidencyReq* req);
void* TactVfsManifestReadLinkTarget(TactVfsManifestLinkReader* reader, void* outPath, u64 entryOffset);
u32 TactQueryFileWriteSpan(TactQueryFileObj* file, const void* dataBuf, u64 writeLen);
TactQueryResult32* TactEncodingHandlerDispatchQuery(TactEncodingHandlerHost* host, TactQueryResult32* outRes,
                                                    const TactEncodingQueryParams* params,
                                                    const TactHashKey24* ekey, u64 totalSize);

u64* BnlMutexCreateNamedHandle(u64* outHandle, const char* rawName, u8* outCreatedNew,
                               u32* outWinError, u8 initialOwner);
u32 TactContainerMapIndexError(u32 indexErr);
u8 TactPsvReadStreamRows(TactPsvReaderObj* reader, void* stream, void* outRowList, void* metaSink);
void TactIndexReconstructorScanBuffer(TactIndexReconstructor* recon, const u8* buf, u64 bufLen, u64 baseOffset);
u8 TactPsvHeaderParseColumns(TactPsvHeaderObj* hdr);
u32 BnlNetworkWrapAcceptedSocket(BnlNetworkImpl* net, BnlSharedSocketPair* outSock, void* factoryCtx, u64 osHandle);
u64 TactPsvAddFlavorStringColumn(TactPsvReaderObj* reader, const char* colName, i32 memberOff, i32 requiredFlag);
u32 TactEncoderFrameInitSingleBlock(TactEncoderFrameState** outFrame, u64 unused, i32 rawFlag, void* codec);
u32 TactClientHandlerLoadCdnConfig(TactClientHandlerObj* client);

u8 Db2UnitSpellVisualRefresh(void* unitObj);
u32 Db2SpellKitGetCastDelay(void* casterObj, i32 spellVisualKitId);
u64 SplineMoveStateApplyUpdate(void* moveState, i32 serverTime, const void* packetData);
void Db2CreatureDisplayBuildModel(void* modelSink, u32 displayId, const u32* customChoices);
Db2MountDisplaySlots* Db2LookupMountDisplaySlots(Db2MountDisplaySlots* outSlots, i32 mountId, u8 flag);
u32 Db2LuaGetCharFeatureInfo(void* luaState, i32 chrModelId, u32 raceBit, i32 skipIndex,
                             i32 ownedMask, i32 filterMask, i32 activeMask);
u8 Db2AuraHasVisualFlag(void* unusedHost, i32 includeHidden, const Db2AuraVisualEntry* aura);

// --- High-Yield Tier 1 Data Wave 4 Shared Blueprints ---

struct DbCacheFileVtable {
    u64 (*ClearCache)(void* self);
};

struct DbCacheStore {
    const DbCacheFileVtable* vtable; // +0x00
    u8 hashStorage[40];              // +0x08..+0x2F (40 bytes)
    u8 loadedFromDisk;               // +0x30 (48)
    u8 pad31[7];                     // +0x31..+0x37
    const char* cacheFileName;       // +0x38 (56)
    u32 signatureTag;                // +0x40 (64)
    u32 cacheTimestamp;              // +0x44 (68)
};
static_assert(offsetof(DbCacheStore, loadedFromDisk) == 48, "DbCacheStore::loadedFromDisk");
static_assert(offsetof(DbCacheStore, cacheFileName) == 56, "DbCacheStore::cacheFileName");
static_assert(offsetof(DbCacheStore, signatureTag) == 64, "DbCacheStore::signatureTag");
static_assert(offsetof(DbCacheStore, cacheTimestamp) == 68, "DbCacheStore::cacheTimestamp");

struct PsvReaderHeaderColEntry {
    const char* colName;             // +0x00
    u64 colMetaA;                    // +0x08
    u64 colMetaB;                    // +0x10
};
static_assert(sizeof(PsvReaderHeaderColEntry) == 24, "PsvReaderHeaderColEntry size");

struct PsvReaderColVtable {
    u64 slots[3];
    u8 (*AcceptHeader)(void* self, const PsvReaderHeaderColEntry* hdr); // +0x18 (24)
    u64 slots2[3];
    u8 (*MatchesAlias)(void* self, void* aliasCol);                     // +0x38 (56)
};
static_assert(offsetof(PsvReaderColVtable, AcceptHeader) == 24, "PsvReaderColVtable::AcceptHeader");
static_assert(offsetof(PsvReaderColVtable, MatchesAlias) == 56, "PsvReaderColVtable::MatchesAlias");

struct PsvReaderColBinding {
    const PsvReaderColVtable* vtable; // +0x00
    const char* namePtr;              // +0x08 (8)
    u64 nameLen;                      // +0x10 (16)
    u8 pad18[24];                     // +0x18..+0x2F
    u8 colFlags;                      // +0x30 (48)
    u8 pad31[3];                      // +0x31..+0x33
    i32 boundIndex;                   // +0x34 (52)
};
static_assert(offsetof(PsvReaderColBinding, nameLen) == 16, "PsvReaderColBinding::nameLen");
static_assert(offsetof(PsvReaderColBinding, colFlags) == 48, "PsvReaderColBinding::colFlags");
static_assert(offsetof(PsvReaderColBinding, boundIndex) == 52, "PsvReaderColBinding::boundIndex");

struct PsvHookListNode {
    PsvHookListNode* prev;            // +0x00
    PsvHookListNode* next;            // +0x08
    u64 taggedHook;                   // +0x10 (16)
};
static_assert(offsetof(PsvHookListNode, taggedHook) == 16, "PsvHookListNode::taggedHook");

struct PsvRowSlicePair {
    const char* ptr;                  // +0x00
    u64 len;                          // +0x08
};
static_assert(sizeof(PsvRowSlicePair) == 16, "PsvRowSlicePair size");

struct PsvStreamReaderHost {
    u8 pad00[8];                      // +0x00..+0x07
    u8 headerState[16];               // +0x08..+0x17
    PsvReaderHeaderColEntry* hdrCols; // +0x18 (24)
    u32 hdrColCount;                  // +0x20 (32)
    u8 pad24[92];                     // +0x24..+0x7F
    PsvRowSlicePair* rowSlices;       // +0x80 (128)
    u8 pad88[24];                     // +0x88..+0x9F
    PsvReaderColBinding** bindings;   // +0xA0 (160)
    u64 bindingCount;                 // +0xA8 (168)
    u8 padB0[8];                      // +0xB0..+0xB7
    PsvHookListNode hookSentinel;     // +0xB8..+0xCF (184..207, next at 192)
    u8 padD0[24];                     // +0xD0..+0xE7
    u8 hooksExecuted;                 // +0xE8 (232)
    u8 padE9[7];                      // +0xE9..+0xEF
};
static_assert(offsetof(PsvStreamReaderHost, hdrCols) == 24, "PsvStreamReaderHost::hdrCols");
static_assert(offsetof(PsvStreamReaderHost, rowSlices) == 128, "PsvStreamReaderHost::rowSlices");
static_assert(offsetof(PsvStreamReaderHost, bindings) == 160, "PsvStreamReaderHost::bindings");
static_assert(offsetof(PsvStreamReaderHost, hookSentinel) == 184, "PsvStreamReaderHost::hookSentinel");
static_assert(offsetof(PsvStreamReaderHost, hooksExecuted) == 232, "PsvStreamReaderHost::hooksExecuted");

struct PsvParsedListHost {
    u8 pad00[256];                    // +0x00..+0xFF
    void* headNode;                   // +0x100 (256)
    void* tailNode;                   // +0x108 (264)
    u64 nodeCount;                    // +0x110 (272)
};
static_assert(offsetof(PsvParsedListHost, headNode) == 256, "PsvParsedListHost::headNode");
static_assert(offsetof(PsvParsedListHost, nodeCount) == 272, "PsvParsedListHost::nodeCount");

struct TactArchiveSpan16 {
    u64 archiveOffset;                // +0x00
    u64 encodedSize;                  // +0x08
};
static_assert(sizeof(TactArchiveSpan16) == 16, "TactArchiveSpan16 size");

struct TactStaticArchiveIndexObj {
    u8 pad00[24];                     // +0x00..+0x17
    u8 fileHandleSlot[8];             // +0x18 (24)
    u32 offsetByteWidth;              // +0x20 (32)
    u32 sizeByteWidth;                // +0x24 (36)
    u32 keyByteWidth;                 // +0x28 (40)
    u32 pad2C;                        // +0x2C
    u32 totalEntries;                 // +0x30 (48) -> wait: 52 is totalEntries!
    u32 entryCount;                   // +0x34 (52)
    u32 blockByteSize;                // +0x38 (56)
    u32 entryStride;                  // +0x3C (60)
    u32 entriesPerBlock;              // +0x40 (64)
    u32 blockCount;                   // +0x44 (68)
    u8 pad48[24];                     // +0x48..+0x5F
    const u8* lastKeysTable;          // +0x60 (96)
};
static_assert(offsetof(TactStaticArchiveIndexObj, offsetByteWidth) == 32, "TactStaticArchiveIndexObj::offsetByteWidth");
static_assert(offsetof(TactStaticArchiveIndexObj, entryCount) == 52, "TactStaticArchiveIndexObj::entryCount");
static_assert(offsetof(TactStaticArchiveIndexObj, blockCount) == 68, "TactStaticArchiveIndexObj::blockCount");
static_assert(offsetof(TactStaticArchiveIndexObj, lastKeysTable) == 96, "TactStaticArchiveIndexObj::lastKeysTable");

struct TactClientPredownloadHost {
    u8 pad00[16];                     // +0x00..+0x0F
    u8 callbackHost[64];              // +0x10..+0x4F (16)
    void* storageHandler;             // +0x50 (80)
    u8 pad58[64];                     // +0x58..+0x97
    u8 streamCfgHost[248];            // +0x98..+0x18F (152)
    u8 buildCfgHost[48];              // +0x190..+0x1BF (400)
    TactHashKey24 rootKey;            // +0x1C0..+0x1D7 (448)
    u8 pad1D8[48];                    // +0x1D8..+0x207
    TactHashKey24 downloadKey;        // +0x208..+0x21F (520)
    u8 pad220[96];                    // +0x220..+0x27F
    TactHashKey24 installKey;         // +0x280..+0x297 (640)
    u8 pad298[48];                    // +0x298..+0x2C7
    TactHashKey24 encodingKey;        // +0x2C8..+0x2DF (712)
    u8 pad2E0[56];                    // +0x2E0..+0x317
    u64 encodingSize;                 // +0x318 (792)
    u64 rootSize;                     // +0x320 (800)
    u8 pad328[104];                   // +0x328..+0x38F
    u8 patchCfgHost[264];             // +0x390..+0x497 (912)
    u8 containerCfgHost[152];         // +0x498..+0x52F (1176)
    u8 extraCfgHost[64];              // +0x530..+0x56F (1328)
    void* encodingModule;             // +0x570 (1392)
};
static_assert(offsetof(TactClientPredownloadHost, storageHandler) == 80, "TactClientPredownloadHost::storageHandler");
static_assert(offsetof(TactClientPredownloadHost, rootKey) == 448, "TactClientPredownloadHost::rootKey");
static_assert(offsetof(TactClientPredownloadHost, downloadKey) == 520, "TactClientPredownloadHost::downloadKey");
static_assert(offsetof(TactClientPredownloadHost, installKey) == 640, "TactClientPredownloadHost::installKey");
static_assert(offsetof(TactClientPredownloadHost, encodingKey) == 712, "TactClientPredownloadHost::encodingKey");
static_assert(offsetof(TactClientPredownloadHost, encodingSize) == 792, "TactClientPredownloadHost::encodingSize");
static_assert(offsetof(TactClientPredownloadHost, encodingModule) == 1392, "TactClientPredownloadHost::encodingModule");

struct TactClientActionConfig {
    u64 reserved00;                   // +0x00
    u64 progressCallback;             // +0x08
    u8 pad10[223];                    // +0x10..+0xEE
    u8 allowMissingStorage;           // +0xEF (239)
    u8 padF0[4];                      // +0xF0..+0xF3
    u32 prepatchFlags;                // +0xF4 (244)
    u32 predownloadMask;              // +0xF8 (248)
    u32 padFC;                        // +0xFC
    u64 userContext;                  // +0x100 (256)
};
static_assert(offsetof(TactClientActionConfig, allowMissingStorage) == 239, "TactClientActionConfig::allowMissingStorage");
static_assert(offsetof(TactClientActionConfig, prepatchFlags) == 244, "TactClientActionConfig::prepatchFlags");
static_assert(offsetof(TactClientActionConfig, predownloadMask) == 248, "TactClientActionConfig::predownloadMask");
static_assert(offsetof(TactClientActionConfig, userContext) == 256, "TactClientActionConfig::userContext");

struct TactDecoderBlockEntry {
    u32 encodedSize;                  // +0x00
    u32 decodedSize;                  // +0x04
    u8 checksumBytes[16];             // +0x08..+0x17
    void* blockDecoder;               // +0x18 (24)
};
static_assert(sizeof(TactDecoderBlockEntry) == 32, "TactDecoderBlockEntry size");

struct TactDecoderFrameSeekObj {
    TactDecoderBlockEntry* blocks;    // +0x00
    u64 blockCount;                   // +0x08
    u64 totalEncodedSize;             // +0x10
    u64 totalDecodedSize;             // +0x18
    u64 currentEncodedPos;            // +0x20
    u64 currentDecodedPos;            // +0x28
};
static_assert(sizeof(TactDecoderFrameSeekObj) == 48, "TactDecoderFrameSeekObj size");

struct TactAsyncStreamReqObj {
    const void* vtable;               // +0x00
    u32 refCount;                     // +0x08
    u32 pad0C;                        // +0x0C
    u64 ownerSlot;                    // +0x10
    u32 priorityLevel;                // +0x18 (24)
    u32 pad1C;                        // +0x1C
    u64 stateA;                       // +0x20 (32)
    u64 stateB;                       // +0x28 (40)
    u8 pad30[128];                    // +0x30..+0xAF
    u64 metricsA[5];                  // +0xB0..+0xD7 (176..215)
    u32 metricFlag;                   // +0xD8 (216)
    u32 padDC;                        // +0xDC
    u64 metricsB[5];                  // +0xE0..+0x107 (224..263)
    std::int64_t sentinelA;           // +0x108 (264)
    u64 metricsC[4];                  // +0x110..+0x12F (272..303)
    std::int64_t sentinelB;           // +0x130 (304)
    u32 statusCode;                   // +0x138 (312)
    u32 pad13C;                       // +0x13C
    u64 activeHandle;                 // +0x140 (320)
    u8 canceledFlag;                  // +0x148 (328)
    u8 pad149[7];                     // +0x149..+0x14F
    void* streamerOwner;              // +0x150 (336)
    i32 requestType;                  // +0x158 (344)
    u32 pad15C;                       // +0x15C
    u64 resultA;                      // +0x160 (352)
    u64 resultB;                      // +0x168 (360)
    u64 rangeLimit;                   // +0x170 (368)
    u32 resultC;                      // +0x178 (376)
    u8 resultFlag;                    // +0x17C (380)
    u8 pad17D[3];                     // +0x17D..+0x17F
    u64 handlerArgA;                  // +0x180 (384)
    u64 handlerArgB;                  // +0x188 (392)
    u64 handlerArgC;                  // +0x190 (400)
    TactHashKey24 primaryKey;         // +0x198..+0x1AF (408)
    TactHashKey24 secondaryKey;       // +0x1B0..+0x1C7 (432)
    u64 requestSpan[2];               // +0x1C8..+0x1D7 (456)
    u64 boundSpan[2];                 // +0x1D8..+0x1E7 (472)
    u64 bytesRead;                    // +0x1E8 (488)
    u64 bytesTotal;                   // +0x1F0 (496)
    void* doubleBuffer;               // +0x1F8 (504)
    u8 priorityByte;                  // +0x200 (512)
    u8 pad201[7];                     // +0x201..+0x207
    u64 completionCookie;             // +0x208 (520)
    u8 completedFlag;                 // +0x210 (528)
    u8 pad211[7];                     // +0x211..+0x217
};
static_assert(offsetof(TactAsyncStreamReqObj, streamerOwner) == 336, "TactAsyncStreamReqObj::streamerOwner");
static_assert(offsetof(TactAsyncStreamReqObj, primaryKey) == 408, "TactAsyncStreamReqObj::primaryKey");
static_assert(offsetof(TactAsyncStreamReqObj, doubleBuffer) == 504, "TactAsyncStreamReqObj::doubleBuffer");
static_assert(offsetof(TactAsyncStreamReqObj, completedFlag) == 528, "TactAsyncStreamReqObj::completedFlag");

struct BnlStdNetworkObj {
    const void* vtable;               // +0x00
    u32 refCount;                     // +0x08
    u32 pad0C;                        // +0x0C
    u64 configWords[3];               // +0x10..+0x27 (16..39)
    u32 initError;                    // +0x28 (40)
    u32 pad2C;                        // +0x2C
    void* socketNetwork;              // +0x30 (48)
    u64 stateWordsA[7];               // +0x38..+0x6F (56..111)
    u64 pollSetSlots[3];              // +0x70..+0x87 (112..135)
    u64 lockA;                        // +0x88 (136)
    u64 lockB;                        // +0x90 (144)
    u64 stateWordsB[20];              // +0x98..+0x137 (152..311)
    u32 flagsDword;                   // +0x138 (312)
    u16 flagsWord;                    // +0x13C (316)
    u8 flagsByte;                     // +0x13E (318)
    u8 pad13F;                        // +0x13F
};
static_assert(offsetof(BnlStdNetworkObj, initError) == 40, "BnlStdNetworkObj::initError");
static_assert(offsetof(BnlStdNetworkObj, socketNetwork) == 48, "BnlStdNetworkObj::socketNetwork");
static_assert(offsetof(BnlStdNetworkObj, lockA) == 136, "BnlStdNetworkObj::lockA");
static_assert(offsetof(BnlStdNetworkObj, flagsByte) == 318, "BnlStdNetworkObj::flagsByte");

struct BnlHttpConnState {
    u8 pad00[136];                    // +0x00..+0x87
    void* activeQueueNode;            // +0x88 (136)
    u64 activeQueueSize;              // +0x90 (144)
    u8 pad98[4144];                   // +0x98..+0x10C7
    u64 totalBytesReceived;           // +0x10C8 (4296)
};
static_assert(offsetof(BnlHttpConnState, activeQueueNode) == 136, "BnlHttpConnState::activeQueueNode");
static_assert(offsetof(BnlHttpConnState, totalBytesReceived) == 4296, "BnlHttpConnState::totalBytesReceived");

struct BnlHttpFetchOp {
    u8 pad00[24];                     // +0x00..+0x17
    u64 fetchId;                      // +0x18 (24)
    u8 pad20[352];                    // +0x20..+0x17F
    BnlHttpConnState* conn;           // +0x180 (384)
    u8 pad188[17];                    // +0x188..+0x198
    u8 canceledFlag;                  // +0x199 (409)
    u8 pad19A[374];                   // +0x19A..+0x30F
    u64 bodyBytesRead;                // +0x310 (784)
    u64 bodyBytesExpected;            // +0x318 (792)
};
static_assert(offsetof(BnlHttpFetchOp, fetchId) == 24, "BnlHttpFetchOp::fetchId");
static_assert(offsetof(BnlHttpFetchOp, conn) == 384, "BnlHttpFetchOp::conn");
static_assert(offsetof(BnlHttpFetchOp, canceledFlag) == 409, "BnlHttpFetchOp::canceledFlag");
static_assert(offsetof(BnlHttpFetchOp, bodyBytesRead) == 784, "BnlHttpFetchOp::bodyBytesRead");

// Wave 4 Tier 1 [data] Function Declarations (28 clean zero-overlap heavyweights)
u64 DbCacheLoadItemRecords(DbCacheStore* store);
u64 DbCacheLoadQuestRecords(DbCacheStore* store);
u64 DbCacheLoadNpcRecords(DbCacheStore* store);
u64 DbCacheLoadPageTextRecords(DbCacheStore* store);
u64 DbCacheLoadPetNameRecords(DbCacheStore* store);
u8 PsvReaderParseStreamToList(PsvStreamReaderHost* reader, void* stream, PsvParsedListHost* outList, void* metaSink);
u8 PsvReaderBindHeaderColumns(PsvStreamReaderHost* reader);
void* Db2InitStringPools();

u64 Db2UnitAuraColorEvaluate(void* unitObj, const i32* nowTimePtr);
u8 Db2SpellLaunchComputeTrajectory(void* casterObj, void* spellObj, i32 castFlags,
                                   const u32* minDistOut, const u32* maxDistOut, i32 extraFlags);
u32 Db2LookupCharSoundVariation(u32 soundId, i32 genderOrRace);
void* Db2LookupEquipmentVisualTier(i32 visualId, i32 targetFlags);

u32 TactStaticArchiveIndexFindBatch(TactStaticArchiveIndexObj* index, TactArchiveSpan16* outSpans,
                                    const TactHashKey24* keys, u64 keyCount);
u32 TactClientHandlerPredownload(TactClientPredownloadHost* client, const TactClientActionConfig* cfg);
TactQueryResult32* TactEncodingHandlerQueryKey(TactEncodingHandlerHost* host, TactQueryResult32* outRes,
                                               const TactEncodingQueryParams* params);
u32 TactDownloadUtilFetchWithBuffer(void** weakStreamPair, void* requestSpec, u64* outBufferSize, u32 flags);
TactAsyncStreamReqObj* TactAsyncStreamerRequestCtor(TactAsyncStreamReqObj* self, void** ownerPtr, i32 reqType,
                                                    u64 argA, u64 argB, u64 argC,
                                                    const TactHashKey24* keyA, const TactHashKey24* keyB,
                                                    const u64* spanA, const u64* spanB,
                                                    u8 prioByte, u64 cookie);
u32 TactEncodedFileReadRawBuffer(TactEncodedFileBase* file, u64 maxBytes, u8 forceScope);
u32 TactClientHandlerPrepatch(TactClientPredownloadHost* client, const TactClientActionConfig* cfg);
u32 TactDirectoryHandlerWriteSpan(i32 fileHandle, const u64* spanPair, u64 fileLimit, const void* dataBuf);
u32 TactDecoderFrameSeekLogical(TactDecoderFrameSeekObj* frame, u64* outEncodedOff, u64 logicalOff, u32 flags);
u32 TactStaticArchiveIndexLoadFile(TactStaticArchiveIndexObj* index, const char* dirPath, const TactHashKey24* key);
u32 TactContainerWriteHeaderSpan(void* container, const u64* spanPair, const TactHashKey24* key, u8 writeFlag);

u64 BnlDownloaderRetireDownload(void* downloadObj, void** downloaderPtr);
u64 WowClientStartupDataSystems();
u8 BnlHttpFetcherOnRecvData(BnlHttpFetchOp* fetchOp, u64 recvErr, u64 bytesTransferred, u64 eofFlag);
BnlStdNetworkObj* BnlStandardNetworkCtor(BnlStdNetworkObj* self, const u64* configWords);
u32 BnlSocketNetworkAccept(void* self, u64 listenSock, u64* outClientSock, void* outPeerAddr);

// --- High-Yield Tier 1 Data Wave 5 Shared Blueprints ---

struct Db2IdSmallVec {
    u32* data;                  // +0x00
    u64 count;                  // +0x08
    u64 capFlags;               // +0x10 (bit 63 = inline)
};
static_assert(sizeof(Db2IdSmallVec) == 24, "Db2IdSmallVec size");

struct Db2TableIndexHost {
    u8 pad00[152];              // +0x00..+0x97
    void* rangeIndex;           // +0x98 (152)
};
static_assert(offsetof(Db2TableIndexHost, rangeIndex) == 152, "Db2TableIndexHost::rangeIndex");

struct Db2SharedPtrPair {
    void* obj;                  // +0x00
    void* ctrl;                 // +0x08
};
static_assert(sizeof(Db2SharedPtrPair) == 16, "Db2SharedPtrPair size");

struct TelemetryTransportPairOut {
    void* weakPrimaryObj;       // +0x00
    void* weakPrimaryCtrl;      // +0x08
    void* sharedTransportObj;   // +0x10
    void* sharedTransportCtrl;  // +0x18
};
static_assert(sizeof(TelemetryTransportPairOut) == 32, "TelemetryTransportPairOut size");

struct TelemetryEnqueueResult {
    u32 statusCode;             // +0x00
    u8 guidBytes[16];           // +0x04..+0x13
};
static_assert(offsetof(TelemetryEnqueueResult, guidBytes) == 4, "TelemetryEnqueueResult::guidBytes");

struct BnlProcessExpectedOut {
    u8 hasValue;                // +0x00
    u8 pad01[7];                // +0x01..+0x07
    void* payloadPtr;           // +0x08
    void* ctrlPtr;              // +0x10
};
static_assert(sizeof(BnlProcessExpectedOut) == 24, "BnlProcessExpectedOut size");

struct TactDecodeFrameCtx {
    u64 pad00[9];               // +0x00..+0x47
    u8* ioBuffer;               // +0x48 (qword[9])
    u64 maxChunkLen;            // +0x50 (qword[10])
    u64 bufferedBytes;          // +0x58 (qword[11])
    u64 pad60[3];               // +0x60..+0x77
    u64 totalEncodedLen;        // +0x78 (qword[15])
    u64 pad80;                  // +0x80 (qword[16])
    u64 bufferStartOff;         // +0x88 (qword[17])
    void* decoderObj;           // +0x90 (qword[18])
    u8* outBuffer;              // +0x98 (qword[19])
    u64 decodedStartOff;        // +0xA0 (qword[20])
    u64 outBufferCap;           // +0xA8 (qword[21])
    u64 outBufferTargetLen;     // +0xB0 (qword[22])
};
static_assert(offsetof(TactDecodeFrameCtx, ioBuffer) == 72, "TactDecodeFrameCtx::ioBuffer");
static_assert(offsetof(TactDecodeFrameCtx, decoderObj) == 144, "TactDecodeFrameCtx::decoderObj");
static_assert(offsetof(TactDecodeFrameCtx, outBufferCap) == 168, "TactDecodeFrameCtx::outBufferCap");

struct TactDecoderBoundsObj {
    u8 pad00[24];               // +0x00..+0x17
    u64 headerSize;             // +0x18 (24)
    u32 stickyError;            // +0x20 (32)
    u8 pad24[28];               // +0x24..+0x3F
    u32 decoderMode;            // +0x40 (64)
    u32 pad44;                  // +0x44
    void* frameObj;             // +0x48 (72)
    u8 pad50[32];               // +0x50..+0x6F
    u64 rawTotalSize;           // +0x70 (112)
    u64 logicalTotalSize;       // +0x78 (120)
    u8 pad80;                   // +0x80 (128)
    u8 hasEKeySize;             // +0x81 (129)
};
static_assert(offsetof(TactDecoderBoundsObj, headerSize) == 24, "TactDecoderBoundsObj::headerSize");
static_assert(offsetof(TactDecoderBoundsObj, decoderMode) == 64, "TactDecoderBoundsObj::decoderMode");
static_assert(offsetof(TactDecoderBoundsObj, frameObj) == 72, "TactDecoderBoundsObj::frameObj");
static_assert(offsetof(TactDecoderBoundsObj, hasEKeySize) == 129, "TactDecoderBoundsObj::hasEKeySize");

struct BnlAcceptQueueEntry {
    u64 listenSock;             // +0x00
    Db2SharedPtrPair* outSock;  // +0x08
    u32* outErr;                // +0x10
    void* completionCb;         // +0x18
};
static_assert(sizeof(BnlAcceptQueueEntry) == 32, "BnlAcceptQueueEntry size");

struct BnlAcceptDrainCtx {
    u64 targetSock;             // +0x00
    BnlStdNetworkObj* netObj;   // +0x08
    u8* didAcceptAny;           // +0x10
    u8* hasMorePending;         // +0x18
};
static_assert(sizeof(BnlAcceptDrainCtx) == 32, "BnlAcceptDrainCtx size");

struct BnlServerSetVec {
    void** items;               // +0x00
    u64 count;                  // +0x08
};
static_assert(sizeof(BnlServerSetVec) == 16, "BnlServerSetVec size");

// Wave 5 Tier 1 [data] Function Declarations (31 clean zero-overlap heavyweights)
u8 Db2ResolveAnimStateFallback(i32 animSetId, std::int8_t requestedState);
u64 Db2CollectModelTextureIds(u32* modelSink, u8 flags, i32 overrideMode, u32 recordKey);
u32 Db2LookupCharSectionRemap(u32 baseSectionId, u32 raceId, i32 skipRemap, u32 genderId);
u32 Db2LookupActiveZoneTrigger(i32 mapId);
void* Db2LookupMountAbilityBySlot(i32 mountId, i32 slotIndex);
void* Db2LookupAreaGroupMember(i32 areaGroupId, i32 areaId);
void Db2CollectTransmogItemIds(const Db2TableIndexHost* tableHost, i32 setKey, Db2IdSmallVec* outIds);
void Db2CollectTransmogSourceIds(const Db2TableIndexHost* tableHost, i32 setKey, Db2IdSmallVec* outIds);
u8 Db2SpellHasEffectType11(i32 spellId);
u32 Db2FindFactionSkillRankIdx(void* playerObj, i32 factionGroupId, i32 targetSkillId, u32 filterMask);
u32 Db2CountVisibleQuestEntries(void* questLogObj);
u32 Db2ComputeCurrencyCapRatio(u32 currencyId);

u8 BnlCheckoutWindowInitialize(void* windowObj, const u32* initParams);
TelemetryTransportPairOut* TelemetryCreateTransportPair(void* serviceHost, TelemetryTransportPairOut* outPair, void* cfgObj);
BnlProcessExpectedOut* BnlOsCreateSharedProcess(BnlProcessExpectedOut* outRes, const char* exePath, const char* cmdArgs);
Db2SharedPtrPair* TelemetryCreateEnvelopeShared(Db2SharedPtrPair* outPair, const void* pkgNameStr,
                                                const void* msgNameStr, void* ctxObj, void* optMetaObj);
u8 BnlCheckoutClientCreateBrowser(void* clientObj, const void* browserCfg);
TelemetryEnqueueResult* TelemetryEnqueueMessage(void* enqueuerObj, TelemetryEnqueueResult* outRes, void* msgObj);
Db2SharedPtrPair* TelemetryCreateFlowRuleShared(Db2SharedPtrPair* outPair, i32 ruleType, float sampleRate, u32 burstLimit);
u8 CasManifestReloadAtomic(volatile std::int64_t* activeSlot, i32 argA, i32 argB, i32 argC,
                           const void* rootKey16, u64 buildFlags);

TactQueryResult32* TactEncodingHandlerDecodeFrame(void* handlerObj, TactQueryResult32* outRes,
                                                  TactDecodeFrameCtx* ctx, i32 queryFlags,
                                                  u64 reqCookie, u8 bypassPredecode);
u8 WowClientAudioThreadStartup(const u8* audioFlags);
void* TactFreeListGrowSlab320(void** freeListHead);
void* TactFreeListGrowSlab272(void** freeListHead);
u32 TactDecoderGetBoundaries(const TactDecoderBoundsObj* decoder, u64 logicalOff,
                             u64* outRawOff, u64* outDecOff, u64* outRawLen, u64* outDecLen);

BnlAcceptQueueEntry* BnlNetworkDrainAcceptList(BnlAcceptQueueEntry* first, BnlAcceptQueueEntry* last,
                                               const BnlAcceptDrainCtx* ctx);
u32 BnlNetworkCreateClientSocket(BnlStdNetworkObj* netObj, Db2SharedPtrPair* outSock,
                                 const void* peerAddr, const char* hostName, u64 osHandle, u8 acceptedFlag);
u64 BnlDownloadServerSetShuffle(void* serverSetObj, BnlServerSetVec* endpointVec, void** preferredHost);
u32 BnlCreateStandardNetwork(Db2SharedPtrPair* outNet, const u64* configWords);
u32 BnlCreateWindowsProxyService(Db2SharedPtrPair* outService);
u64 BnlHttpFetcherRequestShutdown(void** fetcherWeakSelf);

// --- High-Yield Tier 1 Data Wave 6 Shared Blueprints ---

struct Db2CompositeVisualIterItem {
    i32 visualId;               // +0x00
    u32 pad04;                  // +0x04
    void* relationRecord;       // +0x08
    void* spellVisualRecord;    // +0x10
    u64 kitPayloadLo;           // +0x18
    u64 kitPayloadHi;           // +0x20
};
static_assert(sizeof(Db2CompositeVisualIterItem) == 40, "Db2CompositeVisualIterItem size");

struct Db2CompositeVisualDesc {
    i32 visualIds[2];           // +0x00..+0x07
    u32 visualMasks[2];         // +0x08..+0x0F
    u32 combinedMask;           // +0x10 (16)
    u8 entryCount;              // +0x14 (20)
    u8 flags;                   // +0x15 (21)
    u8 pad16[2];                // +0x16..+0x17
};
static_assert(offsetof(Db2CompositeVisualDesc, combinedMask) == 16, "Db2CompositeVisualDesc::combinedMask");
static_assert(offsetof(Db2CompositeVisualDesc, flags) == 21, "Db2CompositeVisualDesc::flags");

struct Db2CompositeVisualIterHost {
    i32 currentIndex;                   // +0x00
    u32 pad04;                          // +0x04
    Db2CompositeVisualIterItem* items;  // +0x08
    u64 count;                          // +0x10
    u64 capFlags;                       // +0x18
    u8 pad20[1280];                     // +0x20..+0x51F
    const Db2CompositeVisualDesc* desc; // +0x520 (1312)
    u32 bitA;                           // +0x528 (1320)
    u32 bitB;                           // +0x52C (1324)
    u8 filterCtxA[16];                  // +0x530 (1328)
    u8 filterCtxB[16];                  // +0x540 (1344)
    u8 filterEnabled;                   // +0x550 (1360)
    u8 pad551[7];                       // +0x551..+0x557
};
static_assert(offsetof(Db2CompositeVisualIterHost, desc) == 1312, "Db2CompositeVisualIterHost::desc");
static_assert(offsetof(Db2CompositeVisualIterHost, filterEnabled) == 1360, "Db2CompositeVisualIterHost::filterEnabled");

struct TactClientInitConfig {
    void* installInfo;          // +0x00
    u64 pad08;                  // +0x08
    void* busyCallback;         // +0x10 (16)
    const char* dataDir;        // +0x18 (24)
    u8 pad20[202];              // +0x20..+0xE9
    u8 skipArchiveInit;         // +0xEA (234)
    u8 padEB[71];               // +0xEB..+0x131
    u16 busyTimeoutSec;         // +0x132 (306)
};
static_assert(offsetof(TactClientInitConfig, dataDir) == 24, "TactClientInitConfig::dataDir");
static_assert(offsetof(TactClientInitConfig, skipArchiveInit) == 234, "TactClientInitConfig::skipArchiveInit");
static_assert(offsetof(TactClientInitConfig, busyTimeoutSec) == 306, "TactClientInitConfig::busyTimeoutSec");

struct TactDirEntryStat {
    u32 validMask;              // +0x00
    u8 isDirectory;             // +0x04
    u8 pad05[3];                // +0x05..+0x07
    u64 modTime;                // +0x08
    std::int64_t fileSize;      // +0x10
};
static_assert(sizeof(TactDirEntryStat) == 24, "TactDirEntryStat size");

struct TactKeyMappingBucket {
    i32 bucketIndex;            // +0x00
    u32 pad04;                  // +0x04
    const char* filePath;       // +0x08
    char* versionDigitsPtr;     // +0x10 (16)
    u8 shmemState[56];          // +0x18..+0x4F
    u64 stateWords[8];          // +0x50..+0x8F
    u16 tailFlags;              // +0x90 (144)
    u8 pad92[6];                // +0x92..+0x97
};
static_assert(offsetof(TactKeyMappingBucket, stateWords) == 80, "TactKeyMappingBucket::stateWords");
static_assert(offsetof(TactKeyMappingBucket, tailFlags) == 144, "TactKeyMappingBucket::tailFlags");

struct BnlShmemFileObj {
    u64 defaultSize;            // +0x00
    u32 lockTimeoutMs;          // +0x08
    u32 pad0C;                  // +0x0C
    u8 checkDriveType;          // +0x10 (16)
    u8 openExtraFlag;           // +0x11 (17)
    u8 pad12[6];                // +0x12..+0x17
    std::int64_t fileHandle;    // +0x18 (24)
    void* mapHandle;            // +0x20 (32)
    void* mappedView;           // +0x28 (40)
    u64 mappedSize;             // +0x30 (48)
};
static_assert(offsetof(BnlShmemFileObj, fileHandle) == 24, "BnlShmemFileObj::fileHandle");
static_assert(offsetof(BnlShmemFileObj, mappedView) == 40, "BnlShmemFileObj::mappedView");
static_assert(offsetof(BnlShmemFileObj, mappedSize) == 48, "BnlShmemFileObj::mappedSize");

// Wave 6 Tier 1 [data] Function Declarations (33 clean zero-overlap heavyweights)
void* Db2BuildCompositeSpellVisualIter(Db2CompositeVisualIterHost* host, void* outIter);
void Db2SyncSpellActionBarOverrides();
void WowClientDB2UnloadTable(void* db2Table, u8 reportError);
u32 Db2PushSpellCategoryNamesLua(void* luaState);
u64 Db2PopulateArenaSessionState(const void* packetObj);
u8 Db2SpellHasNonZeroEffectType6Field(i32 spellId);
u32 Db2FindSpellEffectType5Param(i32 spellId);
u64 WowClientDB2InitCachePools();
void Db2EvaluateSpellAuraModifiers(i32 auraFlags, const i32* spellKeyPtr, void* outResult);
u32 Db2FindSpellEffectType6ValidU32(i32 spellId);
u32 Db2CountKnownTalentCriteria(void* unitObj);
u32 Db2CountMatchingSpellPowerEntries(const void* spellRecord, i32 targetPowerType);
void Db2ResolveCreatureDisplayOverride(void* unitObj, u32* inOutDisplayId);

void** TactClientHandlerCreate(void** outHandler, const TactClientInitConfig* cfg, i32* outErr, void* auxArg);
u32 TactFileOpenFromFreeList(void* dirObj, void** outFilePtr, const char* path, void* nameRef, u8 modeFlags);
u32 TactDecoderGetSpan(const TactDecoderBoundsObj* decoder, u64 logicalOff, u64 logicalLen,
                       u64* outDecOff, u64* outRawOff, u64* outRawLen, u64* outFrameOff, u64* outFlags);
TactQueryResult32* TactCompletionHandlerQuery(void* handlerObj, TactQueryResult32* outRes, void* requestObj);
u64 BlpFileDecodeMipChain(void* blpFile, u32 targetFormat, void** inOutMipArray, u32 startMip);
u32 TactDirIterStatEntry(void* dirIter, TactDirEntryStat* outStat);
void** TactPatchStorageHandlerCreate(void** outHandler, void** storageRef, i32* outErr);
u32 TactDecoderGetOutputBlockSpan(const TactDecoderBoundsObj* decoder, u64 encodedOff, u64 encodedLen,
                                  u64* outLogicalOff, u64* outLogicalLen);
u32 TactClientHandlerInitArchiveComponent(void* clientHandler, const TactClientInitConfig* cfg);
u8 TactVfsManifestReadNodePath(const u8* const* manifestBufPtr, void* outPathObj, u64* inOutOffset, u64 limitSize);
TactKeyMappingBucket* TactKeyMappingBucketCtor(TactKeyMappingBucket* self, const char* dirPath, i32 bucketIndex);

u32 BnlDownloadServerSetAddServer(void* serverSetObj, const void* endpointSpec, u64* outHostId,
                                  u32* outErr, void** completionCb);
u32 BnlShmemFileOpen(BnlShmemFileObj* shmem, const char* filePath, void* initCallback, i32 openFlags);
u64 BnlHttpFetcherOnResponseHeaders(void* fetchOp, u32 httpErr, void* headersObj, u8 isHeadReq);
u32 BnlCreateStandardProxyInfoService(Db2SharedPtrPair* outService, const void* configObj);
TelemetryEnqueueResult* TelemetryEnqueueMessageWithTopic(void* enqueuerObj, TelemetryEnqueueResult* outRes,
                                                         const void* topicName, void* msgObj, void* optMeta);
u64 BnlStandardNetworkPostTimerAction(void* netObj, const std::int64_t* fireTimeNs, void* actionObj);
u32 BnlThroughputNetworkCreatePollSet(void* throughputNet, void** outPollSet);
u64 BnlHttpFetcherInitPeriodicUpdate(void* fetcherObj);
TelemetryEnqueueResult* TelemetrySerializeAndDispatchMessage(void* enqueuerObj, TelemetryEnqueueResult* outRes,
                                                             void* topicPair, void* msgObj, void* optCtx, void* optMeta);

// --- High-Yield Tier 1 Data Wave 7 Shared Blueprints ---

struct WowGuid16 {
    u64 lo;                     // +0x00
    u64 hi;                     // +0x08
    bool operator==(const WowGuid16& o) const { return lo == o.lo && hi == o.hi; }
    bool operator!=(const WowGuid16& o) const { return lo != o.lo || hi != o.hi; }
};
static_assert(sizeof(WowGuid16) == 16, "WowGuid16 size");

struct SpellCastParams32 {
    u32 overrideSpellId;        // +0x00
    u16 castFlags;              // +0x04
    u16 pad06;                  // +0x06
    u32 rankIndex;              // +0x08
    u32 miscParamA;             // +0x0C
    u32 miscParamB;             // +0x10
    u16 pad14;                  // +0x14
    u8 skipRangeCheck;          // +0x16 (22)
    u8 isTargetSelfFlag;        // +0x17 (23)
    u8 isCursorTargetFlag;      // +0x18 (24)
    u8 isTriggeredFlag;         // +0x19 (25)
    u8 pad1A[6];                // +0x1A..+0x1F
};
static_assert(offsetof(SpellCastParams32, skipRangeCheck) == 22, "SpellCastParams32::skipRangeCheck");
static_assert(offsetof(SpellCastParams32, isTriggeredFlag) == 25, "SpellCastParams32::isTriggeredFlag");

struct TactEncoderStateObj {
    i32 codecMode;              // +0x00 (0=raw, 1=frame, 2=z, 3=encrypt)
    u32 pad04;                  // +0x04
    void* codecImpl;            // +0x08
    u64 totalInputSize;         // +0x10 (16)
    u64 bytesConsumed;          // +0x18 (24)
    u64 bytesProduced;          // +0x20 (32)
};
static_assert(sizeof(TactEncoderStateObj) == 40, "TactEncoderStateObj size");

struct TactEncryptionKeyEntry48 {
    u8 keyIdLen;                // +0x00
    u8 keyIdBytes[23];          // +0x01..+0x17
    u8 keyValLen;               // +0x18 (24)
    u8 keyValBytes[23];         // +0x19..+0x2F
};
static_assert(sizeof(TactEncryptionKeyEntry48) == 48, "TactEncryptionKeyEntry48 size");

struct TactKeyringObj {
    u64 pad00;                  // +0x00
    TactEncryptionKeyEntry48* keys; // +0x08
    u64 count;                  // +0x10
    u64 capFlags;               // +0x18
};
static_assert(sizeof(TactKeyringObj) == 32, "TactKeyringObj size");

struct PsvColumnDef24 {
    char* name;                 // +0x00
    i32 typeCode;               // +0x08
    u32 colIndex;               // +0x0C
    i32 fieldWidth;             // +0x10
    u32 pad14;                  // +0x14
};
static_assert(sizeof(PsvColumnDef24) == 24, "PsvColumnDef24 size");

struct PsvHeaderObj {
    u64 pad00[2];               // +0x00..+0x0F
    PsvColumnDef24* columns;    // +0x10 (qword[2])
    u64 columnCount;            // +0x18 (qword[3])
    char* namePool;             // +0x20 (qword[4])
};
static_assert(offsetof(PsvHeaderObj, columns) == 16, "PsvHeaderObj::columns");

struct TactCdnConfigObj {
    u8 pad00[24];               // +0x00..+0x17
    TactHashKey24* mainArchives;// +0x18 (24)
    u64* mainArchiveSizes;      // +0x20 (32)
    u64 mainArchiveCount;       // +0x28 (40)
    TactHashKey24* patchArchives;// +0x30 (48)
    u64* patchArchiveSizes;     // +0x38 (56)
    u64 patchArchiveCount;      // +0x40 (64)
};
static_assert(offsetof(TactCdnConfigObj, patchArchives) == 48, "TactCdnConfigObj::patchArchives");

struct TactEncoderZStateObj {
    u8 zstreamRaw[88];          // +0x00..+0x57
    void* customCodec;          // +0x58 (88)
    i32 mode;                   // +0x60 (96)
    u32 pad64;                  // +0x64
    u64 customParam;            // +0x68 (104)
    i32 level;                  // +0x70 (112)
    i32 windowBits;             // +0x74 (116)
    u8 initialized;             // +0x78 (120)
    u8 pad79[7];                // +0x79..+0x7F
};
static_assert(offsetof(TactEncoderZStateObj, customCodec) == 88, "TactEncoderZStateObj::customCodec");
static_assert(offsetof(TactEncoderZStateObj, initialized) == 120, "TactEncoderZStateObj::initialized");

// Wave 7 Tier 1 [data] Function Declarations (28 clean zero-overlap heavyweights = 29.0KB)
u8 SpellCastValidateAndDispatch(void* casterUnit, u32 spellId, void* itemObj, const WowGuid16* targetGuid,
                                const SpellCastParams32* castParams, void* existingCastObj);
void SpellVisualSpawnMissileEffect(const void* missileDesc);
void SpellVisualAttachTargetKits(void* targetUnit, i32 castId, u32 visualId, i32 overrideFlag,
                                 i32 kitType, const void* castData, const u32* activeFlagPtr, i32 extraArg);
u8 Db2CollectSpellCategoryRewards(u32 categoryId, i32 rewardKind, void** outCollector);

TactQueryResult32* TactConfigHandlerQuery(void* handlerObj, TactQueryResult32* outRes, const void* queryParams);
TactQueryResult32* TactDirectoryHandlerReadData(void* dirHandler, TactQueryResult32* outRes,
                                                const void* queryParams, const char* filePath);
u32 TactEncoderEncodeBuffer(TactEncoderStateObj* encoder, const u8* inputData, u64 inputLen,
                            u8** outBuf, u64* outLen);
u8 TactKeyringAddEncryptionKey(TactKeyringObj* keyring, const TactEncryptionKeyEntry48* entry);
u8 TactVfsManifestInitTraversal(const void* manifestReader, void* iterState, u64 rootPathOff, const void* rootPath);
u32 TactEncodingTableEnumerateAll(const void* encodingTable, void* visitorObj, u8 resolveSpecs);
u32 TactVfsFileTreeGetInfo(void* vfsTree, TactDirEntryStat* outInfo, const void* pathObj);
u32 PsvHeaderAddColumn(PsvHeaderObj* header, const char* colName, i32 colType, i32 colWidth);
u32 TactReadOnlyClientQueryKeyStatus(void* clientHandler, const TactHashKey24* ckeys,
                                     void* outStatuses, u64 count, i32 queryMode);
void TactCdnConfigSetArchives(TactCdnConfigObj* cfg, const TactHashKey24* keys, const u64* sizes,
                              u64 count, u8 isPatchList);
u32 TactClientHandlerLoadPatchConfig(void* clientHandler, const void* initCfg);
void TactActionCreateDispatch(void** outAction, void* queueToken, void** ownerWeakPair, void* argA, void* callbackObj);
u32 TactReadOnlyClientFetchTextFile(void* clientHandler, void** storageRef, const TactHashKey24* key,
                                    char** outTextBuf, u64* outTextLen, i32 queryFlags);
void TactAsyncStreamerCancelByTag(void* streamerList, void* cancelSink, u64 filterTag);
void TactEncoderZInitStream(TactEncoderZStateObj* state, u64 inputSize, u8 autoWindowBits);
void* TactFreeListAllocNode120();

void* BnlTlsFilterCssLCtor(void* self, void* moveConfig);
void BnlDownloadServerSetTriggerProbes(void* serverSetObj, u8 includeActive, u8 includeInactive);
void BnlWebServerHandleAuthorizedRequest(void* sessionObj, void* requestObj);
void BnlStdNetworkBindTransportServices(void* netInitObj);
void TelemetryContextPbMergeFrom(void* dstMsg, const void* srcMsg);
u32 BnlCreateThroughputSocketNetwork(Db2SharedPtrPair* outNet, const void* configObj);
void BnlHttpFetcherReapTimedOutConnections(void* fetcherObj);
void TelemetryReportFinalStatistics(void* reporterObj);

struct TactEncodingWrapper {
    u8 pad0[0x10];                    // +0x00..+0x0F
    TactEncodingTable* impl;          // +0x10 (verified at 0x14217ACD0..0x14217AD60)

    u32 lookup_ckey_14217AD00(const void* ckey, void* out_ekey) const noexcept;
};
static_assert(offsetof(TactEncodingWrapper, impl) == 0x10, "TactEncodingWrapper::impl must be at +0x10");

// Build-Packages/tact_streaming/1.18.1.18/source/AsyncStreamer.cpp
// Verified field offsets from 0x1421B9390.
struct TactRefControlBlock {
    virtual void slot_00() = 0;
    virtual void slot_08() = 0;
    virtual void destroy_object() = 0; // +0x10
    virtual void delete_this() = 0;    // +0x18
    long strong_refs;                  // +0x08
    long weak_refs;                    // +0x0C
};
static_assert(offsetof(TactRefControlBlock, strong_refs) == 0x08, "TactRefControlBlock::strong_refs must be at +0x08");
static_assert(offsetof(TactRefControlBlock, weak_refs) == 0x0C, "TactRefControlBlock::weak_refs must be at +0x0C");

struct TactAsyncRequest {
    u8 pad0[0x58];                     // +0x00..+0x57
    TactRefControlBlock* owner_ctrl;   // +0x58 (verified at 0x1421B9400)
    void* buf_ptr;                     // +0x60 (verified at 0x1421B93E9)
    u64 buf_len;                       // +0x68
    long long buf_cap;                 // +0x70 (sign bit = inline SSO, verified at 0x1421B93E2)
    u8 pad78[0x10];                    // +0x78..+0x87
    uintptr_t callback_tag;            // +0x88 (bit 0 = heap ptr, verified at 0x1421B939A)

    ~TactAsyncRequest() noexcept;
};
static_assert(offsetof(TactAsyncRequest, owner_ctrl) == 0x58, "TactAsyncRequest::owner_ctrl must be at +0x58");
static_assert(offsetof(TactAsyncRequest, buf_ptr) == 0x60, "TactAsyncRequest::buf_ptr must be at +0x60");
static_assert(offsetof(TactAsyncRequest, buf_cap) == 0x70, "TactAsyncRequest::buf_cap must be at +0x70");
static_assert(offsetof(TactAsyncRequest, callback_tag) == 0x88, "TactAsyncRequest::callback_tag must be at +0x88");

// Build-Packages/tact_core/1.18.1.18/source/EncodingHandler.cpp (Tier 1 data #5)
// Verified sizes & offsets from IDA Pro outline + 0x142170AA0 / 0x1421726E0 / 0x1421727D0.
struct TactEncodingSlot {
    void* vtable;                      // +0x00 (verified at 0x142170B58)
    u32 ref_count;                     // +0x08 (atomic increment at 0x1421726E9)
    u8 pad0C[0xAC];                    // +0x0C..+0xB7
};
static_assert(sizeof(TactEncodingSlot) == 0xB8, "TactEncodingSlot must be 184 bytes");
static_assert(offsetof(TactEncodingSlot, ref_count) == 0x08, "TactEncodingSlot::ref_count must be at +0x08");

struct TactEncodingHandler {
    void* vtable;                      // +0x00
    void* source_ref;                  // +0x08 (verified at 0x142170AE4)
    TactHashKey24 primary_key;         // +0x10 (verified at 0x142170AFF)
    TactHashKey24 secondary_key;       // +0x28 (verified at 0x142170B1E)
    u64 state_40;                      // +0x40 (initialized to -1 at 0x142170B37)
    u8 pad48[0x20];                    // +0x48..+0x67
    void* slot_owner;                  // +0x68 (verified at 0x142170B33 / 0x1421726E0)
    TactEncodingSlot slots[8];         // +0x70..+0x62F (8 * 0xB8 = 0x5C0, verified at 0x142170AF7)
    u8 pad630[0x1F8];                  // +0x630..+0x827
};
static_assert(sizeof(TactEncodingHandler) == 0x828, "TactEncodingHandler must be 2088 bytes");
static_assert(offsetof(TactEncodingHandler, primary_key) == 0x10, "TactEncodingHandler::primary_key must be at +0x10");
static_assert(offsetof(TactEncodingHandler, secondary_key) == 0x28, "TactEncodingHandler::secondary_key must be at +0x28");
static_assert(offsetof(TactEncodingHandler, slots) == 0x70, "TactEncodingHandler::slots must be at +0x70");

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

// Verified Tier 1 /Od dispatch message & entry structs (0x141252C04, 1,796/1,796B mm=0).
struct OdDispatchKey {
    u64 a;
    u64 b;
};
static_assert(sizeof(OdDispatchKey) == 0x10, "OdDispatchKey size");

struct OdDispatchMsg {
    u32 id;                           // +0x00
    u16 code;                         // +0x04
    u8  pad06[2];
    u32 arg;                          // +0x08
    u8  pad0c[0x14];
    u8  kind;                         // +0x20
    u8  pad21[7];
};
static_assert(sizeof(OdDispatchMsg) == 0x28, "OdDispatchMsg size");
static_assert(offsetof(OdDispatchMsg, kind) == 0x20, "OdDispatchMsg::kind offset");

struct OdDispatchEntry {
    u8   pad00[4];
    u8   kind;                        // +0x04
    u8   pad05[3];
    i32  filter_id;                   // +0x08
    u32  value;                       // +0x0C
    u32  flags;                       // +0x10
    u8   pad14[8];
    char text[256];                   // +0x1C
};
static_assert(offsetof(OdDispatchEntry, flags) == 0x10, "OdDispatchEntry::flags offset");
static_assert(offsetof(OdDispatchEntry, text) == 0x1C, "OdDispatchEntry::text offset");

struct OdDispatchIter {
    void* a;
    void* b;
};

struct OdDispatchRecord {
    u8 inner[1];
    const char* get_str() noexcept;
};

// Verified Tier 1 /Od request handler layouts (0x14123D174, 2,409/2,409B mm=0).
struct OdGuid16f {
    float f[4];
};
static_assert(sizeof(OdGuid16f) == 0x10, "OdGuid16f size");

struct OdPair8 {
    u32 a;
    u32 b;
};

struct OdArr8 {
    OdPair8* ptr;
    u64 count;
    u64 size() const noexcept;
    const OdPair8& operator[](u32 i) const noexcept;
};

struct OdArr4 {
    u32* ptr;
    u64 count;
    u64 size() const noexcept;
    const u32& operator[](size_t i) const noexcept;
};

struct OdBytes10 {
    u8 b[0x10];
    bool check(u32 sz) const noexcept;
};

struct OdFixedU32x4 {
    u32 data[4];
    const u32& operator[](size_t i) const noexcept;
};

struct OdSub2410 {
    u8 b[0x3d0];
};
struct OdSub2410Wrap {
    OdSub2410 inner;
    const OdSub2410* ptr() const noexcept;
};

struct OdPacketObj {
    u8 pad[0x10];
    OdBytes10 f10;                    // +0x10
};
static_assert(offsetof(OdPacketObj, f10) == 0x10, "OdPacketObj::f10 offset");

struct OdPacketPayload {
    OdGuid16f f00;                    // +0x00
    OdGuid16f f10;                    // +0x10
    u32 f20;                          // +0x20
    u32 f24;                          // +0x24
    u8  f28[0x200];                   // +0x28
    u8  f228[0xbb8];                  // +0x228
    u8  fde0[0xbb8];                  // +0xde0
    u8  f1998[0x400];                 // +0x1998
    u8  f1d98[0x100];                 // +0x1d98
    u8  f1e98[0x400];                 // +0x1e98
    u8  f2298[0x100];                 // +0x2298
    u32 f2398;                        // +0x2398
    u32 f239c;                        // +0x239c
    u32 f23a0;                        // +0x23a0
    u32 f23a4;                        // +0x23a4
    u8  f23a8;                        // +0x23a8
    u8  pad23a9[3];
    u32 f23ac;                        // +0x23ac
    u8  f23b0;                        // +0x23b0
    u8  f23b1;                        // +0x23b1
    u8  pad23b2[6];
    OdArr4 f23b8;                     // +0x23b8
    u8  pad23c8[8];
    u32 f23d0;                        // +0x23d0
    u8  pad23d4[0x3c];
    OdSub2410Wrap f2410;              // +0x2410
    OdArr8 f27e0;                     // +0x27e0
    u8  pad27f0[8];
    u8  f27f8[0x18];                  // +0x27f8
    u8  f2810[8];                     // +0x2810
    OdFixedU32x4 f2818;               // +0x2818
    OdPacketObj* lookup(u32 ctx, const char* file, u32 line) noexcept;
};
static_assert(offsetof(OdPacketPayload, f2410) == 0x2410, "OdPacketPayload::f2410 offset");
static_assert(offsetof(OdPacketPayload, f27e0) == 0x27e0, "OdPacketPayload::f27e0 offset");
static_assert(offsetof(OdPacketPayload, f2818) == 0x2818, "OdPacketPayload::f2818 offset");

struct OdPacket {
    u8 pad[0x20];
    u8 opt_buf[1];
};

struct OdReplySub {
    OdGuid16f g;                      // +0x00
    u32 f10;                          // +0x10
    u8  f14;                          // +0x14
};

struct OdReplyPacket {
    u8 pad[0x20];
    u8 buf[0x11];
};

struct OdReqCtx {
    u8 pad[0x34];
    u8 f34;                           // +0x34
    u8 f35;                           // +0x35
    u8 pad36[2];
    u32 f38;                          // +0x38
    u8 pad3c[4];
    void* f40;                        // +0x40
    u32 f48;                          // +0x48
};
static_assert(offsetof(OdReqCtx, f48) == 0x48, "OdReqCtx::f48 offset");

struct OdScopedPairArr {
    u32 count;
    u32 pad;
    OdPair8* ptr;
    ~OdScopedPairArr();
};

struct OdHandle78 {
    u64 v;
};

// Verified Tier 1 /Od state builder layouts (0x141242E94, 2,031/2,031B mm=0).
struct OdVec3 {
    float x, y, z;
};

struct OdFloatVec {
    float* ptr;
    u64 count;
    void reserve(u64 n) noexcept;
    float& operator[](u32 i) noexcept;
};

struct OdStateEntry {
    u32 id;                           // +0x00
    u16 flags;                        // +0x04
    u8  pad06[2];
    u32 val;                          // +0x08
    u8  pad0c[4];
    OdFloatVec floats;                // +0x10
};

struct OdStateEntryVec {
    OdStateEntry* ptr;
    u64 count;
    void clear() noexcept;
    void reserve(u64 n) noexcept;
    OdStateEntry* emplace() noexcept;
};

struct OdFixedU8x2 {
    u8 b[2];
    u8& operator[](int i) noexcept;
};

struct OdStateObj;
struct OdStateGuid {
    u8 b[0x10];
    OdStateObj* lookup(u32 ctx, const char* file, u32 line) const noexcept;
};

struct OdStateSub1F8 {
    u8 b[0x1f8];
    bool present;                     // +0x1f8
    OdStateSub1F8* ensure() noexcept;
};

struct OdStateSub130 {
    u8 b[0x130];
};

struct OdState4D0 {
    u16 flags;                        // +0x00
    u8  f02;                          // +0x02
    u8  pad03;
    u16 f04;                          // +0x04
    u8  pad06[2];
    u32 f08;                          // +0x08
    u32 f0c;                          // +0x0c
    u16 f10;                          // +0x10
    u16 f12;                          // +0x12
    u16 f14;                          // +0x14
    u16 f16;                          // +0x16
    u16 f18;                          // +0x18
    u16 f1a;                          // +0x1a
    u32 f1c;                          // +0x1c
    short pos_x;                      // +0x20
    short pos_y;                      // +0x22
    short pos_z;                      // +0x24
    u8  pad26[2];
    u32 f28;                          // +0x28
    u8  pad2c[4];
    OdStateEntryVec entries;          // +0x30
    u8  pad40[0x148];
    OdStateSub1F8 f188;               // +0x188 (present at +0x380)
    u8  pad381[7];
    OdStateSub130 f388;               // +0x388
    u8  pad4b8[0x0c];
    OdFixedU8x2 f4c4;                 // +0x4c4
};
static_assert(offsetof(OdState4D0, entries) == 0x30, "OdState4D0::entries offset");
static_assert(offsetof(OdState4D0, f188) == 0x188, "OdState4D0::f188 offset");
static_assert(offsetof(OdState4D0, f388) == 0x388, "OdState4D0::f388 offset");
static_assert(offsetof(OdState4D0, f4c4) == 0x4c4, "OdState4D0::f4c4 offset");

struct OdStateSrcItem {
    u8 pad00[0x88];
    u32 f88;                          // +0x88
    u8 pad8c[4];
    u16 f90;                          // +0x90
    u8 pad92[0xe];
    u32 fa0;                          // +0xa0
};

struct OdStateSub180 {
    u8 pad[1];
    u16 get_w(u8 a) const noexcept;
};
struct OdStateSubE9A0 {
    u8 pad[1];
    u8 get_b(u32 idx) const noexcept;
};
struct OdStateObj {
    u8 pad[1];
    void fill_1f8(OdStateSub1F8* out) noexcept;
};
struct OdStateSubGuid {
    u8 pad[1];
    u16 get_val(u32 idx) const noexcept;
};

struct OdStateSource {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual OdVec3* get_pos(OdVec3* out) const;           // +0x1c0
    virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208();
    virtual OdStateGuid* get_guid210() const;             // +0x210
    u8 pad08[0x178];
    OdStateSub180 sub180;             // +0x180
    u8 pad181[0xe81f];
    OdStateSubE9A0 sube9a0;           // +0xe9a0
};

// Verified Tier 1 /Od clear/remove handler layouts (0x141241408, 2,163/2,163B mm=0).
struct OdClearSpellRec {
    u8 pad[1];
    bool has_attr(u32 idx, u32 mask) const;
};
struct OdClearItemKey {
    u8 b[1];
    short get_key() const;
};
struct OdClearItem {
    u8 pad00[8];
    OdClearItemKey f08;               // +0x08
};
static_assert(offsetof(OdClearItem, f08) == 0x08, "OdClearItem::f08 offset");

struct OdClearSVecBase {
    u32 count;                        // +0x00
    u32 pad04;
    OdClearItem** ptr;                // +0x08
    u32 base_size() const;
};
struct OdClearSVecItem : OdClearSVecBase {
    u8  inline_buf[0xf0];             // +0x10..+0xff
    i32 cap;                          // +0x100 (-1 if heap)
    ~OdClearSVecItem();
    u32 size() const;
    OdClearItem*& operator[](size_t i);
};
static_assert(offsetof(OdClearSVecItem, cap) == 0x100, "OdClearSVecItem::cap offset");

struct OdClearPair {
    u32 id;
    u32 val;
};
struct OdClearPairVec {
    u32 count;                        // +0x00
    u32 pad04;
    OdClearPair* ptr;                 // +0x08
    void resize(u64 n);
    OdClearPair& operator[](u32 i);
    u32 size() const;
};
struct OdClearObj48 {
    u8 pad00[0x30];
    OdClearPairVec pairs;             // +0x30
};
static_assert(offsetof(OdClearObj48, pairs) == 0x30, "OdClearObj48::pairs offset");

struct OdClearKey4 {
    u32 a;
};
static_assert(sizeof(OdClearKey4) == 0x04, "OdClearKey4 size");

struct OdClearU32Vec {
    u32* ptr;                         // +0x00
    u64  count;                       // +0x08
    u64  cap;                         // +0x10
    u32* begin();
    u32* end();
    void erase(u32* first, u32* last);
};
static_assert(sizeof(OdClearU32Vec) == 0x18, "OdClearU32Vec size");

struct OdClearDbRecBody {
    u8 pad[1];
    char get_s8() const;
    const char* get_name() const;
    const char* get_cstr() const;
};
struct OdClearDbRec {
    OdClearDbRecBody body;
};
struct OdClearSmartRec {
    OdClearDbRec* ptr;
    void release();
    ~OdClearSmartRec();
    bool has() const;
    explicit operator bool() const;
    OdClearDbRec* operator->() const;
};
struct OdClearDescRecBody {
    u8 pad[1];
    const char* get_str() const;
};
struct OdClearDescRec {
    OdClearDescRecBody body;
};
struct OdClearMap11CA0 {
    u8 b[0xc0];
    OdClearObj48* find(const OdClearKey4* k);
};
struct OdClearSub180 {
    u8 pad[1];
};
struct OdClearUnit {
    u8 pad00[0x180];
    OdClearSub180 sub180;             // +0x180
    u8 pad181[0x11b1f];
    OdClearMap11CA0 map_11ca0;        // +0x11ca0
    OdClearU32Vec vecs_11d60[16];     // +0x11d60
};
static_assert(offsetof(OdClearUnit, sub180) == 0x180, "OdClearUnit::sub180 offset");
static_assert(offsetof(OdClearUnit, map_11ca0) == 0x11ca0, "OdClearUnit::map_11ca0 offset");
static_assert(offsetof(OdClearUnit, vecs_11d60) == 0x11d60, "OdClearUnit::vecs_11d60 offset");

// Verified Tier 1 /Od state-apply diff handler layouts (0x1412420F4, 2,021/2,021B mm=0).
struct OdApplyObj {
    u8 pad[1];
};
struct OdApplyGuidInner {
    float f[4];
};
struct OdApplyGuid {
    OdApplyGuidInner in;
    bool is_valid() const;
    OdApplyObj* lookup(u32 ctx, const char* file, u32 line) const;
};
static_assert(sizeof(OdApplyGuid) == 0x10, "OdApplyGuid size");

struct OdApplySubGuid {
    OdApplyGuid g;                    // +0x00
    u8 pad10[0x1e8];
    u8 present;                       // +0x1f8
    const OdApplyGuid* get() const;
};
static_assert(offsetof(OdApplySubGuid, present) == 0x1f8, "OdApplySubGuid::present offset");

struct OdApplyState {
    u16 flags;                        // +0x00
    u8  f02;                          // +0x02
    u8  pad03[0x25];
    u32 f28;                          // +0x28
    u8  pad2c[0x15c];
    OdApplySubGuid sub;               // +0x188
};
static_assert(offsetof(OdApplyState, f28) == 0x28, "OdApplyState::f28 offset");
static_assert(offsetof(OdApplyState, sub) == 0x188, "OdApplyState::sub offset");

// Verified Tier 1 /Od packet-builder layouts (0x14123DAE0, 1,403/1,403B mm=0).
struct OdBuildTri {
    u32 a;
    u32 b;
    u32 c;
};
static_assert(sizeof(OdBuildTri) == 0x0c, "OdBuildTri size");

struct OdBuildPair {
    u32 a;
    u32 b;
};
static_assert(sizeof(OdBuildPair) == 0x08, "OdBuildPair size");

struct OdBuildTriVec {
    OdBuildTri* ptr;
    u64 count;
    u64 cap;
    u64 size() const;
    OdBuildTri& operator[](u32 i);
    const OdBuildTri& operator[](u32 i) const;
    void resize(u64 n);
    ~OdBuildTriVec();
};
struct OdBuildPairVec {
    OdBuildPair* ptr;
    u64 count;
    u64 cap;
    u64 size() const;
    OdBuildPair& operator[](u32 i);
    const OdBuildPair& operator[](u32 i) const;
    void resize(u64 n);
    ~OdBuildPairVec();
};
struct OdBuildVecs {
    OdBuildTriVec tris;               // +0x00
    OdBuildPairVec pairs;             // +0x18
    OdBuildVecs();
};
static_assert(offsetof(OdBuildVecs, pairs) == 0x18, "OdBuildVecs::pairs offset");

struct OdBuildFixedU32x2 {
    u32 d[2];
    u32 operator[](size_t i) const;
};
struct OdBuildGuid0 {
    u8 b[0x10];
};
struct OdBuildPayload {
    OdBuildGuid0 guid;                // +0x00
    u8 pad10[0x04];
    u32 f14;                          // +0x14
    u32 f18;                          // +0x18
    u32 f1c;                          // +0x1c
    u8  f20;                          // +0x20
    u8 pad21[3];
    u32 f24;                          // +0x24
    u32 f28;                          // +0x28
    u8 pad2c[4];
    OdBuildTriVec f30;                // +0x30
    OdBuildPairVec f48;               // +0x48
    u32 f60;                          // +0x60
    OdBuildFixedU32x2 f64;            // +0x64
    u8 pad6c[4];
    u8 f70[0x200];                    // +0x70
    u8 f270[1];                       // +0x270
};
static_assert(offsetof(OdBuildPayload, f30) == 0x30, "OdBuildPayload::f30 offset");
static_assert(offsetof(OdBuildPayload, f48) == 0x48, "OdBuildPayload::f48 offset");
static_assert(offsetof(OdBuildPayload, f60) == 0x60, "OdBuildPayload::f60 offset");
static_assert(offsetof(OdBuildPayload, f64) == 0x64, "OdBuildPayload::f64 offset");
static_assert(offsetof(OdBuildPayload, f70) == 0x70, "OdBuildPayload::f70 offset");
static_assert(offsetof(OdBuildPayload, f270) == 0x270, "OdBuildPayload::f270 offset");

struct OdBuildPacket {
    u8 pad00[0x20];
    u8 opt_buf[1];                    // +0x20
};
struct OdBuildPos {
    u32 x;
    u32 y;
};
struct OdBuildKey {
    u64 a;
    u64 b;
};
struct OdBuildCtx {
    u8 b[0x50];
    void init(OdBuildPayload* p, OdBuildKey* k, u32 a, void* f270, u32 f14);
};

// Verified Tier 1 /Od state-update apply layouts (0x14123BAA0, 3,209/3,209B mm=0, /std:c++14).
struct OdUpdRaw2 {
    u8 b[2];
    const u8& at(int i) const;
};
struct OdUpdRaw6 {
    u8 b[6];
};
struct OdUpdGuidInner {
    float f[4];
};
struct OdUpdGuid {
    OdUpdGuidInner in;
};
struct OdUpdStr81 {
    char s[0x81];
};
struct OdUpdSub158Body {
    u8 b[0x158];
};
struct OdUpdSub158 {
    OdUpdSub158Body body;
};
struct OdUpdSub130 {
    u8 b[0x130];
};
struct OdUpdSub158Dst {
    u8 b[0x158];
    OdUpdSub158Dst& operator=(const OdUpdSub158& s);
};
struct OdUpdOptRaw16 {
    OdUpdGuid val;
    bool has;
    bool has_value() const;
    const OdUpdGuid& value() const;
};
struct OdUpdOptStr81 {
    OdUpdStr81 val;
    bool has;
    bool has_value() const;
    const OdUpdStr81& value() const;
};
struct OdUpdOptU32 {
    u32 val;
    bool has;
    bool has_value() const;
    const u32& value() const;
};
struct OdUpdOptU16 {
    u16 val;
    bool has;
    bool has_value() const;
    const u16& value() const;
};
struct OdUpdOptU8 {
    u8 val;
    bool has;
    bool has_value() const;
    const u8& value() const;
};
struct OdUpdOptRaw2 {
    OdUpdRaw2 val;
    bool has;
    bool has_value() const;
    const OdUpdRaw2& value() const;
};
struct OdUpdOptRaw6 {
    OdUpdRaw6 val;
    bool has;
    bool has_value() const;
    const OdUpdRaw6& value() const;
};
struct OdUpdOptSub158 {
    OdUpdSub158 val;
    bool has;
    bool has_value() const;
    const OdUpdSub158& value() const;
};
struct OdUpdOptSub130 {
    OdUpdSub130 val;
    bool has;
    bool has_value() const;
    const OdUpdSub130& value() const;
};
struct OdUpdSub218Src {
    OdUpdOptRaw16 f00;                // +0x00
    u8 pad14[4];
    OdUpdOptStr81 str18;              // +0x18
    u8 pad9a[2];
    OdUpdOptU32 f9c;                  // +0x9c
    OdUpdOptU32 fa4;                  // +0xa4
    OdUpdOptU32 fac;                  // +0xac
    u8 padb4[4];
    OdUpdOptSub158 fb8;               // +0xb8
    u8 pad211[7];
};
static_assert(sizeof(OdUpdSub218Src) == 0x218, "OdUpdSub218Src size");
static_assert(offsetof(OdUpdSub218Src, str18) == 0x18, "OdUpdSub218Src::str18 offset");
static_assert(offsetof(OdUpdSub218Src, f9c) == 0x9c, "OdUpdSub218Src::f9c offset");
static_assert(offsetof(OdUpdSub218Src, fb8) == 0xb8, "OdUpdSub218Src::fb8 offset");

struct OdUpdOptSub218Src {
    OdUpdSub218Src val;
    bool has;
    bool has_value() const;
    const OdUpdSub218Src& value() const;
};
struct OdUpdSub218Dst {
    OdUpdGuid f00;                    // +0x00
    char str10[0x81];                 // +0x10
    u8 pad91[3];
    u32 f94;                          // +0x94
    u32 f98;                          // +0x98
    u32 f9c;                          // +0x9c
    OdUpdSub158Dst fa0;               // +0xa0
    void assign_fa0(const OdUpdSub158& s);
};
struct OdUpdPayload {
    u8 f00;                           // +0x00
    u8 f01;                           // +0x01
    u8 pad02[6];
    u8 target[0x10];                  // +0x08
    OdUpdOptRaw2 f18;                 // +0x18
    u8 pad1b;
    OdUpdOptU16 f1c;                  // +0x1c
    OdUpdOptU8 f20;                   // +0x20
    OdUpdOptU16 f22;                  // +0x22
    u8 pad26[2];
    OdUpdOptU32 f28;                  // +0x28
    OdUpdOptU32 f30;                  // +0x30
    OdUpdOptU16 f38;                  // +0x38
    OdUpdOptU16 f3c;                  // +0x3c
    OdUpdOptU16 f40;                  // +0x40
    OdUpdOptU16 f44;                  // +0x44
    OdUpdOptU16 f48;                  // +0x48
    OdUpdOptU16 f4c;                  // +0x4c
    OdUpdOptU32 f50;                  // +0x50
    OdUpdOptRaw6 f58;                 // +0x58
    u8 pad5f;
    OdUpdOptU32 f60;                  // +0x60
    OdUpdOptSub158 f68;               // +0x68
    u8 pad1c1[7];
    OdUpdOptSub218Src f1c8;           // +0x1c8
    u8 pad3e1[4];
    OdUpdOptSub130 f3e8;              // +0x3e8
};
static_assert(offsetof(OdUpdPayload, f1c) == 0x1c, "OdUpdPayload::f1c offset");
static_assert(offsetof(OdUpdPayload, f68) == 0x68, "OdUpdPayload::f68 offset");
static_assert(offsetof(OdUpdPayload, f1c8) == 0x1c8, "OdUpdPayload::f1c8 offset");
static_assert(offsetof(OdUpdPayload, f3e8) == 0x3e8, "OdUpdPayload::f3e8 offset");

struct OdUpdState4D0 {
    u16 f00;                          // +0x00
    u8  f02;                          // +0x02
    u8  pad03;
    u16 f04;                          // +0x04
    u8  pad06[2];
    u32 f08;                          // +0x08
    u32 f0c;                          // +0x0c
    u16 f10;                          // +0x10
    u16 f12;                          // +0x12
    u16 f14;                          // +0x14
    u16 f16;                          // +0x16
    u16 f18;                          // +0x18
    u16 f1a;                          // +0x1a
    u32 f1c;                          // +0x1c
    OdUpdRaw6 f20;                    // +0x20
    u8  pad26[2];
    u32 f28;                          // +0x28
    u8  pad2c[4];
    OdUpdSub158Dst f30;               // +0x30
    OdUpdSub218Dst f188;              // +0x188
    u8  has_188;                      // +0x380
    u8  pad381[7];
    OdUpdSub130 f388;                 // +0x388
    u8  pad4b8[0x0c];
    u8  f4c4[2];                      // +0x4c4
    u8  pad4c6[0x0a];
    OdUpdSub218Dst& ensure_188();
};
static_assert(offsetof(OdUpdState4D0, f188) == 0x188, "OdUpdState4D0::f188 offset");
static_assert(offsetof(OdUpdState4D0, has_188) == 0x380, "OdUpdState4D0::has_188 offset");
static_assert(offsetof(OdUpdState4D0, f388) == 0x388, "OdUpdState4D0::f388 offset");
static_assert(offsetof(OdUpdState4D0, f4c4) == 0x4c4, "OdUpdState4D0::f4c4 offset");

struct OdUpdPacket {
    u8 pad[0x20];
    u8 opt_buf[1];                    // +0x20
};

// Verified Tier 1 /Od state-toggle handler layouts (0x141259C84, 1,191/1,191B mm=0).
struct OdToggleSub180 {
    u8 pad[1];
};
struct OdToggleSub {
    u8 pad[1];
    u32 get_val(u32 id);
    void set_val(u32 a, u32 b);
};
struct OdToggleObj {
    u8 pad[1];
};
struct OdToggleUnit {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(void* p);
    u8 pad08[0x178];
    OdToggleSub180 sub180;            // +0x180
    u8 pad181[0x11b1b];
    u32 flags_11c9c;                  // +0x11c9c
};
static_assert(offsetof(OdToggleUnit, sub180) == 0x180, "OdToggleUnit::sub180 offset");
static_assert(offsetof(OdToggleUnit, flags_11c9c) == 0x11c9c, "OdToggleUnit::flags_11c9c offset");

// Verified Tier 1 /Od flag-diff handler layouts (0x14125132C, 1,283/1,283B mm=0).
struct OdFlagGuid {
    float a;
    float b;
    float c;
    float d;
};
static_assert(sizeof(OdFlagGuid) == 0x10, "OdFlagGuid size");

struct OdFlagSubE9A0 {
    u8 pad[1];
};
struct OdFlagRecBody {
    u8 pad[1];
    u16 get_w() const;
};
struct OdFlagRec {
    u8 pad00[4];
    OdFlagRecBody f04;                // +0x04
};
struct OdFlagUnit {
    u8 pad00[0x10];
    u8 sub10[1];                      // +0x10
    u8 pad11[0xe98f];
    OdFlagSubE9A0 sube9a0;            // +0xe9a0
};
static_assert(offsetof(OdFlagUnit, sub10) == 0x10, "OdFlagUnit::sub10 offset");
static_assert(offsetof(OdFlagUnit, sube9a0) == 0xe9a0, "OdFlagUnit::sube9a0 offset");

// Verified Tier 1 /Od slot-array sync layouts (0x14125A8C8, 1,140/1,140B mm=0).
struct OdSyncGuid {
    float a;
    float b;
    float c;
    float d;
};
static_assert(sizeof(OdSyncGuid) == 0x10, "OdSyncGuid size");

struct OdSyncPair {
    u32 id;
    u8  idx;
    u8  pad[3];
};
struct OdSyncPairVec {
    OdSyncPair* ptr;
    u64 count;
    u64 cap;
    u64 size() const;
    OdSyncPair& operator[](u32 i);
};
struct OdSyncSub80 {
    u8 idx;
    u8 pad[7];
    u8 data[0x78];
};
static_assert(sizeof(OdSyncSub80) == 0x80, "OdSyncSub80 size");

struct OdSyncSub80Vec {
    OdSyncSub80* ptr;
    u64 count;
    u64 cap;
    u64 size() const;
    OdSyncSub80& operator[](u32 i);
};
struct OdSyncU32Vec {
    u32* ptr;
    u64 count;
    u64 cap;
    u64 size() const;
    u32& operator[](u8 i);
};
struct OdSyncEntry {
    OdSyncGuid f00;                   // +0x00
    u8 f10[0x78];                     // +0x10
    u8 slot;                          // +0x88
    u8 flag89;                        // +0x89
    u8 pad8a[6];
    OdSyncPairVec pairs;              // +0x90
    OdSyncSub80Vec subs;              // +0xa8
    OdSyncU32Vec ids;                 // +0xc0
    u8 padd8[0x18];
};
static_assert(sizeof(OdSyncEntry) == 0xf0, "OdSyncEntry size");
static_assert(offsetof(OdSyncEntry, slot) == 0x88, "OdSyncEntry::slot offset");
static_assert(offsetof(OdSyncEntry, pairs) == 0x90, "OdSyncEntry::pairs offset");
static_assert(offsetof(OdSyncEntry, subs) == 0xa8, "OdSyncEntry::subs offset");
static_assert(offsetof(OdSyncEntry, ids) == 0xc0, "OdSyncEntry::ids offset");

struct OdSyncEntryVec {
    OdSyncEntry* ptr;
    u64 count;
    u64 size() const;
    OdSyncEntry& operator[](u32 i);
};
struct OdSyncFixedU32x5 {
    u32 d[5];
    void clear();
    u32& ref(u8 i);
    u32& operator[](u8 i);
};
struct OdSyncDstSlot {
    OdSyncGuid f00;                   // +0x00
    u8 f10[0x78];                     // +0x10
    u32 f88[13];                      // +0x88
    u8 padbc[4];
    u8 fc0[3][0x78];                  // +0xc0
    OdSyncFixedU32x5 f228;            // +0x228
    u16 f23c;                         // +0x23c
    u8 pad23e[2];
};
static_assert(sizeof(OdSyncDstSlot) == 0x240, "OdSyncDstSlot size");

struct OdSyncDstTable {
    u8 pad00[0x10];
    OdSyncDstSlot slots[1];           // +0x10
};

// Verified Tier 1 /Od equip-slot update layouts (0x14125AD3C, 507/507B mm=0).
struct OdEquipUnit {
    u8 pad00[0x10];
    u8 sub10[1];                      // +0x10
};

// Verified Tier 1 /Od reward-notify handler layouts (0x14124E504, 1,217/1,217B mm=0).
struct OdRewardOptSub {
    u8 b[0x58];
    u8 present;
    const OdRewardOptSub* get() const;
};
struct OdRewardPkt {
    u8 pad00[0x10];
    u8 status;                        // +0x10
    u8 pad11[7];
    OdRewardOptSub sub;               // +0x18
};
struct OdRewardResult {
    u64 money;                        // +0x00
    i32 item_id[5];                   // +0x08
    i32 item_cnt[5];                  // +0x1c
    i32 cur_id[5];                    // +0x30
    i32 cur_cnt[5];                   // +0x44
    u32 f58;                          // +0x58
    u32 f5c;                          // +0x5c
};
static_assert(offsetof(OdRewardResult, item_id) == 0x08, "OdRewardResult::item_id offset");
static_assert(offsetof(OdRewardResult, item_cnt) == 0x1c, "OdRewardResult::item_cnt offset");
static_assert(offsetof(OdRewardResult, cur_id) == 0x30, "OdRewardResult::cur_id offset");
static_assert(offsetof(OdRewardResult, cur_cnt) == 0x44, "OdRewardResult::cur_cnt offset");
static_assert(offsetof(OdRewardResult, f58) == 0x58, "OdRewardResult::f58 offset");
static_assert(offsetof(OdRewardResult, f5c) == 0x5c, "OdRewardResult::f5c offset");

struct OdRewardSmartRef {
    void* ptr;
    void release();
    ~OdRewardSmartRef();
    bool has() const;
    explicit operator bool() const;
};
struct OdRewardCurRec {
    u8 pad[1];
};
struct OdRewardItemBuf {
    u32 item_id;
    u8 pad[0x7c];
    OdRewardItemBuf();
    ~OdRewardItemBuf();
};
struct OdRewardToast {
    u8 b[0x168];
    OdRewardToast();
    ~OdRewardToast();
};

// Verified Tier 1 /Od spell-cast target hook layouts (0x14124BA6C, 962/962B mm=0).
struct OdCastGuid {
    float a;
    float b;
    float c;
    float d;
};
static_assert(sizeof(OdCastGuid) == 0x10, "OdCastGuid size");

struct OdCastUnit {
    u8 pad00[0x10];
    u8 sub10[1];                      // +0x10
};
struct OdCastItem {
    u8 pad[1];
};
struct OdCastRecBody {
    u8 pad[1];
    u32 get_flags() const;
};
struct OdCastRec {
    OdCastRecBody body;
};

// Verified Tier 1 /Od packet log dump layouts (0x14124D58C, 1,003/1,003B mm=0).
struct OdLogEntry {
    char name[0x20];                  // +0x00
    i32  type;                        // +0x20
    float x;                          // +0x24
    float y;                          // +0x28
};
static_assert(sizeof(OdLogEntry) == 0x2c, "OdLogEntry size");

struct OdLogEntryVec {
    OdLogEntry* ptr;
    u64 count;
    u64 size() const;
    OdLogEntry& operator[](i32 i);
};
struct OdLogPayload {
    OdCastGuid g00;                   // +0x00
    OdCastGuid g10;                   // +0x10
    u32 f20;                          // +0x20
    u32 f24;                          // +0x24
    u8  pad28[8];
    OdLogEntryVec entries;            // +0x30
};
static_assert(offsetof(OdLogPayload, entries) == 0x30, "OdLogPayload::entries offset");

struct OdLogPkt {
    u8 pad00[0x20];
    u8 buf[1];                        // +0x20
};
struct OdLogRecBody {
    u8 pad[1];
    const char* get_name() const;
};
struct OdLogRec {
    OdLogRecBody body;
};
struct OdLogSlot {
    u8 pad00[0x10];
    const char* name;                 // +0x10
};
static_assert(sizeof(OdLogSlot) == 0x18, "OdLogSlot size");

// Verified Tier 1 /Od spell-result dispatch layouts (0x14123F9A0, 981/981B mm=0).
struct OdHitOptF90Body {
    u8 b[0x14];
};
struct OdHitOptF90 {
    OdHitOptF90Body body;
    u8 present;                       // +0x14
    u8 has() const;
    float get_mult();
};
struct OdHitOptSub48 {
    u8 b[0x40];
    u8 present;                       // +0x40
    const OdHitOptSub48* get() const;
};
struct OdHitPayload {
    OdCastGuid g00;                   // +0x00
    OdCastGuid g10;                   // +0x10
    u32 f20;                          // +0x20
    i32 f24;                          // +0x24
    i32 f28;                          // +0x28
    i32 f2c;                          // +0x2c
    i32 f30;                          // +0x30
    u8  f34;                          // +0x34
    u8  pad35[0x13];
    OdHitOptSub48 f48;                // +0x48
    u8  pad89[7];
    OdHitOptF90 f90;                  // +0x90
};
static_assert(offsetof(OdHitPayload, f48) == 0x48, "OdHitPayload::f48 offset");
static_assert(offsetof(OdHitPayload, f90) == 0x90, "OdHitPayload::f90 offset");

struct OdHitPkt {
    u8 pad00[0x20];
    u8 buf[1];                        // +0x20
};

// Verified Tier 1 /Od gem socket count layouts (0x14125A454, 914/914B mm=0).
struct OdSockBag;
struct OdSockItem;
struct OdSockSub180 {
    u8 pad[1];
    u32 get_gem(u32 i);
};
struct OdSockBag {
    u8 pad[1];
    OdSockItem* get_item(u32 slot);
};
struct OdSockItem {
    u8 pad00[0x180];
    OdSockSub180 sub180;              // +0x180
};
struct OdSockGemSlot {
    u32 id;
    u8 pad[0x74];
};
struct OdSockSlotRec {
    u8 pad00[0xc0];
    OdSockGemSlot gems[3];            // +0xc0, stride 0x78
};
struct OdSockGemDbRec {
    u8 pad00[0xfc];
    u16 prop_id;                      // +0xfc
};
static_assert(offsetof(OdSockGemDbRec, prop_id) == 0xfc, "OdSockGemDbRec::prop_id offset");

struct OdSockGemSmart {
    OdSockGemDbRec* ptr;
    void release();
    ~OdSockGemSmart();
    bool has() const;
    explicit operator bool() const;
    OdSockGemDbRec* operator->() const;
};
struct OdSockGemPropBody {
    u8 pad[1];
    u32 get_mask() const;
};
struct OdSockGemProp {
    OdSockGemPropBody body;
};
struct OdSockUnit {
    u8 pad00[0x10];
    u8 sub10[1];                      // +0x10
    u8 pad11[0x11e57];
    u32 sock_cnt[4];                  // +0x11e68
};
static_assert(offsetof(OdSockUnit, sock_cnt) == 0x11e68, "OdSockUnit::sock_cnt offset");

// Verified Tier 1 /Od item pair lookup layouts (0x141247448, 857/857B mm=0).
struct OdFindItemKey {
    u8 b[1];
    short get_key() const;
};
struct OdFindItem {
    u8 pad00[8];
    OdFindItemKey f08;                // +0x08
};
struct OdFindSVecBase {
    u32 count;
    u32 pad;
    OdFindItem** ptr;
    u32 base_size() const;
    OdFindItem*& base_at(size_t i);
};
struct OdFindSVec : OdFindSVecBase {
    u8 buf[0xf0];
    i32 cap;                          // +0x100
    ~OdFindSVec();
    u32 size() const;
    OdFindItem*& operator[](size_t i);
};
static_assert(offsetof(OdFindSVec, cap) == 0x100, "OdFindSVec::cap offset");

struct OdFindPair {
    u32 id;
    u32 val;
};
struct OdFindPairVec {
    u32 count;
    u32 pad;
    OdFindPair* ptr;
    u32 size() const;
    OdFindPair& operator[](u32 i);
};
struct OdFindObj {
    u8 pad00[0x30];
    OdFindPairVec pairs;              // +0x30
};
struct OdFindKey4 {
    u32 a;
};
struct OdFindMap {
    u8 b[0xc0];
    OdFindObj* find(const OdFindKey4* k);
};
struct OdFindSub180 {
    u8 pad[1];
};
struct OdFindUnit {
    u8 pad00[0x180];
    OdFindSub180 sub180;              // +0x180
    u8 pad181[0x11b1f];
    OdFindMap map_11ca0;              // +0x11ca0
};
static_assert(offsetof(OdFindUnit, map_11ca0) == 0x11ca0, "OdFindUnit::map_11ca0 offset");

// Verified Tier 1 /Od batch-event dispatch layouts (0x14123FE00 656B + 0x141240090 206B, mm=0).
struct OdBatchOpt8 {
    u8 b[8];
    u8 present;                       // +0x08
    u8 has() const;
    const OdBatchOpt8* get() const;
};
struct OdBatchEntry {
    OdCastGuid g00;                   // +0x00
    u8 f10;                           // +0x10
    u8 pad11[3];
    OdBatchOpt8 f14;                  // +0x14
    u8 pad1d[3];
};
static_assert(sizeof(OdBatchEntry) == 0x20, "OdBatchEntry size");

struct OdBatchEntryVec {
    OdBatchEntry* ptr;
    u64 count;
    u64 size() const;
    OdBatchEntry& operator[](u32 i);
};
struct OdBatchPayload {
    u32 id;                           // +0x00
    u32 pad04;
    OdCastGuid g08;                   // +0x08
    OdBatchEntryVec entries;          // +0x18
};
static_assert(offsetof(OdBatchPayload, g08) == 0x08, "OdBatchPayload::g08 offset");
static_assert(offsetof(OdBatchPayload, entries) == 0x18, "OdBatchPayload::entries offset");

struct OdBatchPkt {
    u8 pad00[0x20];
    u8 buf[1];                        // +0x20
};
struct OdSinglePayload {
    OdCastGuid g00;                   // +0x00
    OdCastGuid g10;                   // +0x10
    u32 id;                           // +0x20
    u8  f24;                          // +0x24
};

// Verified Tier 1 /Od range check layouts (0x141238440, 167/167B mm=0).
struct OdRangePos {
    float x;
    float y;
    float z;
};
struct OdRangeObj {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual OdRangePos* get_pos(OdRangePos* out) const;
};

// Verified Tier 1 /Od packet notify switch layouts (0x141240160, 721/721B mm=0).
struct OdNotifyEntry {
    u8  key[0x10];                    // +0x00
    u32 kind;                         // +0x10
    u32 pad14;
};
static_assert(sizeof(OdNotifyEntry) == 0x18, "OdNotifyEntry size");

struct OdNotifyEntryVec {
    OdNotifyEntry* ptr;
    u64 count;
    u64 size() const;
    OdNotifyEntry& operator[](u32 i);
};
struct OdNotifyPkt {
    u8 pad00[0x20];
    u8 buf[1];                        // +0x20
};

// Verified Tier 1 /Od slot action & update layouts (0x1412508FC 168B, 0x1412509A4 124B, 0x141250A20 519B, mm=0).
struct OdSlotBox {
    u32 v;
};
struct OdSlotPair {
    u32 a;
    u32 b;
};
struct OdSlotSubE9A0 {
    u8 pad[1];
    OdSlotPair* get_pair(u32 slot);
};
struct OdSlotUnit {
    u8 pad00[0xe9a0];
    OdSlotSubE9A0 sube9a0;            // +0xe9a0
};
static_assert(offsetof(OdSlotUnit, sube9a0) == 0xe9a0, "OdSlotUnit::sube9a0 offset");

struct OdSlotVal {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
};

// Verified Tier 1 /Od status & info dispatch layouts (0x14124F5A0 592B, 0x14124F7F0 169B, mm=0).
struct OdStatusPayload {
    u8 key[0x10];                     // +0x00
    u8 status;                        // +0x10
};
struct OdInfoPayload {
    OdCastGuid g00;                   // +0x00
    u32 f10;                          // +0x10
    u32 f14;                          // +0x14
    u16 f18;                          // +0x18
    u16 f1a;                          // +0x1a
    u8  f1c;                          // +0x1c
};
struct OdInfoOut {
    u32 f00;                          // +0x00
    u16 f04;                          // +0x04
    u16 pad06;
    u32 f08;                          // +0x08
    u32 pad0c;
    OdCastGuid g10;                   // +0x10
    u8  f20;                          // +0x20
    u8  pad21[3];
};
struct OdStatusPkt {
    u8 pad00[0x20];
    u8 buf[1];                        // +0x20
};

// Verified Tier 1 /Od tracked-unit & slot-event layouts (0x141250E98 180B, 0x141250F4C 562B, 0x141250520 604B, 0x14125077C 381B, mm=0).
struct OdTrackGuid {
    float a;
    float b;
    float c;
    float d;
    bool ne(const OdTrackGuid* o) const;
};
static_assert(sizeof(OdTrackGuid) == 0x10, "OdTrackGuid size");

struct OdTrackSubUnit {
    u8 pad00[0x180];
    u8 sub180[1];                     // +0x180
};
struct OdTrackEntry {
    OdTrackGuid g;                    // +0x00
    u32 val;                          // +0x10
    u32 pad14;
};
static_assert(sizeof(OdTrackEntry) == 0x18, "OdTrackEntry size");

struct OdTrackVec {
    u32 count;                        // +0x00
    u32 pad04;
    OdTrackEntry* ptr;                // +0x08
    u32 size() const;
    OdTrackEntry& operator[](u32 i);
    OdTrackEntry& operator[](i32 i);
    void resize(int64_t n);
};
struct OdTrackUnit {
    u8 pad00[0x10];
    u8 sub10[1];                      // +0x10
    u8 pad11[0x16f];
    u8 sub180[1];                     // +0x180
    u8 pad181[0xe81f];
    u8 sube9a0[1];                    // +0xe9a0
};
static_assert(offsetof(OdTrackUnit, sub180) == 0x180, "OdTrackUnit::sub180 offset");
static_assert(offsetof(OdTrackUnit, sube9a0) == 0xe9a0, "OdTrackUnit::sube9a0 offset");

// Verified Tier 1 /Od interact & movement height layouts (0x14124072C 1,007B, 0x14125B5AC 774B, mm=0).
struct OdInteractVec3 {
    float x;
    float y;
    float z;
};
struct OdInteractBox {
    OdInteractVec3 min_v;
    OdInteractVec3 max_v;
};
struct OdInteractSub180 {
    u8 pad[1];
    float get_rad(const OdInteractSub180* o) const;
};
struct OdInteractCb {
    u8 b[0x30];
    OdInteractCb* init(void* fn);
};
struct OdInteractUnit {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual OdInteractVec3* get_pos(OdInteractVec3* out) const;
    u8 pad08[0x178];
    OdInteractSub180 sub180;          // +0x180
    u8 pad181[0x11b1b];
    u32 flags_11c9c;                  // +0x11c9c
    u8 pad11ca0[0xb8];
    void* f11d58;                     // +0x11d58
    u8 pad11d60[0x118];
    u32 f11e78;                       // +0x11e78
    u8 pad11e7c[4];
    OdCastGuid f11e80;                // +0x11e80
};
static_assert(offsetof(OdInteractUnit, sub180) == 0x180, "OdInteractUnit::sub180 offset");
static_assert(offsetof(OdInteractUnit, flags_11c9c) == 0x11c9c, "OdInteractUnit::flags_11c9c offset");
static_assert(offsetof(OdInteractUnit, f11d58) == 0x11d58, "OdInteractUnit::f11d58 offset");
static_assert(offsetof(OdInteractUnit, f11e78) == 0x11e78, "OdInteractUnit::f11e78 offset");
static_assert(offsetof(OdInteractUnit, f11e80) == 0x11e80, "OdInteractUnit::f11e80 offset");

struct OdMoveHeight {
    u8 pad[1];
    float get_z() const;
    float get_r() const;
    bool hit(const OdInteractBox* b) const;
    void apply(float a, float b, float c, bool d, bool e);
};
struct OdHeightVal {
    u8 b[1];
    float get_h() const;
};
struct OdHeightRec {
    u8 pad00[0x18];
    OdHeightVal f18;                  // +0x18
};

// Verified Tier 1 /Od quest/item error & dispatch layouts (0x14124F080 492B, 0x14124F26C 223B, 0x1412441E8 711B, 0x141256DFC 224B, mm=0).
struct OdErrPayload {
    i32 code;                         // +0x00
    u8  pad04;
    char text[0x203];                 // +0x05
    u32 id;                           // +0x208
};
struct OdErrPkt {
    u8 pad00[0x20];
    u8 buf[1];                        // +0x20
};
struct OdQueryKey {
    u32 id;
};
struct OdQueryObj {
    OdQueryKey id;                    // +0x00
    u8 pad04[0x94];
    OdQueryObj(const void* src);
};
static_assert(sizeof(OdQueryObj) == 0x98, "OdQueryObj size");

struct OdFlagArr2 {
    u32 d[2];
    const u32& operator[](size_t i) const;
};
struct OdScanSubE8 {
    u8 pad00[0xe8];
    OdFlagArr2 flags;                 // +0xe8
};
struct OdScanItem {
    u8 pad[1];
    int16_t get_type() const;
    i32 get_val(u32 z) const;
};
struct OdScanItemVec {
    u32 count;                        // +0x00
    u32 pad04;
    OdScanItem** ptr;                 // +0x08
    OdScanItem*& operator[](u32 i);
};
struct OdScanBag {
    u8 pad00[0x88];
    u32 id;                           // +0x88
};
struct OdScanUnit {
    u8 pad[1];
};
struct OdScanOther {
    u8 pad[1];
};
struct OdVisualSub180 {
    u8 pad[1];
};
struct OdVisualSubE9A0 {
    u8 pad[1];
};
struct OdVisualUnit {
    u8 pad00[0x180];
    OdVisualSub180 sub180;            // +0x180
    u8 pad181[0xe81f];
    OdVisualSubE9A0 sube9a0;          // +0xe9a0
};
static_assert(offsetof(OdVisualUnit, sub180) == 0x180, "OdVisualUnit::sub180 offset");
static_assert(offsetof(OdVisualUnit, sube9a0) == 0xe9a0, "OdVisualUnit::sube9a0 offset");

struct OdVisualPkt {
    u8 pad[0x20];
    u8 buf_data[0x10];
    OdVisualPkt();
    ~OdVisualPkt();
    void send();
    u8* buf();
};

// Verified Tier 1 /Od geoset-sync & item-error layouts (0x1412542D0, 0x1412567F4, 0x141256AA8).
struct OdGeoItem {
    u32 flags;                        // +0x00
};
struct OdGeoUnit {
    u8 pad[1];
};
struct OdGeoSub {
    u8 pad[1];
};
struct OdGeoObj {
    u8 pad[1];
};

struct OdItemErrRecBody {
    u8 pad[1];
    const char* get_name() const;
};
struct OdItemErrRec {
    OdItemErrRecBody body;
};
struct OdItemErrEntryBody {
    u8 pad[1];
    const char* get_name() const;
    const char* get_fmt() const;
};
struct OdItemErrEntry {
    OdItemErrEntryBody body;
};
struct OdItemErrSmart {
    OdItemErrEntry* ptr;
    OdItemErrSmart(const OdItemErrSmart&);
    ~OdItemErrSmart();
    bool has() const;
    explicit operator bool() const;
    OdItemErrEntry* operator->() const;
};

// Verified Tier 1 /Od table-iter, slot-msg, and unit-sync layouts
// (0x1412410AC, 0x14124120C, 0x1412591C8, 0x141259A28, 0x141259A64, 0x141259C40).
struct OdIterEntry {
    u8 pad00[0x08];
    u8 f08[1];
};
struct OdIterBase {
    u8  b00[0x08];
    u8  b08[0x2018];
    u64 ptr;
    i32 idx;
    u32 pad202c;
};
struct OdIter {
    OdIterBase body;
    ~OdIter();
    void init_end();
    OdIter& operator++();
    bool operator!=(const OdIter& o) const;
    OdIterEntry* operator->() const;
};
static_assert(sizeof(OdIter) == 0x2030, "OdIter size");
static_assert(offsetof(OdIterBase, ptr) == 0x2020, "OdIterBase::ptr");
static_assert(offsetof(OdIterBase, idx) == 0x2028, "OdIterBase::idx");

struct OdIterTable {
    u8 pad[1];
};
struct OdSlotMsgUnit {
    u8 pad[1];
};

struct OdSyncGuid59 {
    float a;
    float b;
    float c;
    float d;
};
struct OdSyncPktA {
    u8 pad[0x20];
    u8 buf[0x20];
    OdSyncPktA();
    void send();
    void dtor();
};
struct OdSyncPay59 {
    OdSyncGuid59 g;
    u8 flag;
};
struct OdSyncUnit59 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual OdVec3* get_pos(OdVec3* out) const;
    virtual void v1c8(); virtual void v1d0();
    virtual float get_f1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348(); virtual void v350(); virtual void v358();
    virtual void v360(); virtual void v368(); virtual void v370(); virtual void v378();
    virtual void v380(); virtual void v388(); virtual void v390(); virtual void v398();
    virtual void v3a0(); virtual void v3a8(); virtual void v3b0(); virtual void v3b8();
    virtual void v3c0(); virtual void v3c8(); virtual void v3d0(); virtual void v3d8();
    virtual void v3e0();
    virtual float get_f3e8();
    u8 pad08[0x08];
    u8 sub10[0x170];
    u8 sub180[0x1460];
    u8 sub15e0[0xd3c0];
    u8 sube9a0[1];
};
static_assert(offsetof(OdSyncUnit59, sub10) == 0x10, "OdSyncUnit59::sub10");
static_assert(offsetof(OdSyncUnit59, sub180) == 0x180, "OdSyncUnit59::sub180");
static_assert(offsetof(OdSyncUnit59, sub15e0) == 0x15e0, "OdSyncUnit59::sub15e0");
static_assert(offsetof(OdSyncUnit59, sube9a0) == 0xe9a0, "OdSyncUnit59::sube9a0");

struct OdSyncMgr59 {
    u8 pad[1];
    i32 m1(OdSyncUnit59* u);
    i32 m2(u8 fl);
};
struct OdSyncUi59 {
    u8 pad[1];
    void upd();
};

// Verified Tier 1 /Od string-copy, table-bounds, unit-cleanup, and node-pkt layouts
// (0x141246CB4, 0x14125BC98, 0x141241EA8, 0x14124FBBC).
struct OdBoundsUnit5B {
    u8 pad[1];
};
struct OdBoundsEntryBody {
    u8 pad[1];
};
struct OdBoundsEntry {
    OdBoundsEntryBody body;
    i32 get_id();
};
struct OdBoundsIterBase {
    u8 b00[0x08];
    u64 ptr;
};
struct OdBoundsIter {
    OdBoundsIterBase body;
    void init_end();
    OdBoundsIter& operator++();
    bool operator!=(const OdBoundsIter& o) const;
    OdBoundsEntry* operator->() const;
};
struct OdBoundsTable {
    u8 pad[1];
};
struct OdBoundsUi {
    u8 pad[1];
};

struct OdCleanupGuid {
    float a;
    float b;
    float c;
    float d;
};
struct OdCleanupUnit {
    u8 pad00[0x10];
    u8 sub10[0x170];
    u8 sub180[1];
};
static_assert(offsetof(OdCleanupUnit, sub10) == 0x10, "OdCleanupUnit::sub10");
static_assert(offsetof(OdCleanupUnit, sub180) == 0x180, "OdCleanupUnit::sub180");

struct OdNode4F {
    u32 a;
    u32 b;
    u32 c;
};
struct OdNodePay4F {
    u8  key[0x10];
    u8  val[0x10];
    u32 a;
    u32 b;
    u32 c;
};
struct OdNodePkt4F {
    u8 pad[0x20];
    u8 buf[1];
};

// Verified Tier 1 /Od state-init, list/slot-clear, and reloc-blob layouts
// (0x1412578CC, 0x141249518, 0x141249564, 0x1412495A4, 0x141249650, 0x141242CAC).
struct OdInitGuid57 {
    float a;
    float b;
    float c;
    float d;
};
struct OdInitObj57 {
    u8 pad[0x2b18];
    virtual ~OdInitObj57();
    static void operator delete(void* p, size_t sz);
};
struct OdListNode49 {
    u8 pad[1];
};
struct OdListLink49 {
    OdListNode49* prev;
    OdListNode49* next;
};
struct OdList49 {
    u8 pad00[0x08];
    OdListLink49 term;
};
struct OdPkt49A {
    u8 pad[0x20];
    u8 buf[1];
    OdPkt49A();
    void send();
    void dtor();
};
struct OdPkt49B {
    u8 pad[0x20];
    u8 buf[1];
    OdPkt49B();
    void send();
    void dtor();
};
struct OdPkt49C {
    u8 pad[0x20];
    u8 buf[1];
    OdPkt49C();
    void send();
    void dtor();
};
struct OdSlotUnit49 {
    u8 pad00[0x180];
    u8 sub180[0xe820];
    u8 sube9a0[1];
};
static_assert(offsetof(OdSlotUnit49, sub180) == 0x180, "OdSlotUnit49::sub180");
static_assert(offsetof(OdSlotUnit49, sube9a0) == 0xe9a0, "OdSlotUnit49::sube9a0");

struct OdRelocBlob42 {
    u8* data;
    size_t len;
    u8* get_data() const;
    size_t get_len() const;
};
struct OdRelocPay42 {
    u8 pad[0x158];
    OdRelocBlob42 blob;
};
struct OdRelocPkt42 {
    u8 pad[0x20];
    u8 buf[1];
};

// Verified Tier 1 /Od cast-result, unit-req, elem-pkt, bag-scale, and vec-move layouts
// (0x14123F7CC, 0x14124FF4C, 0x141250054, 0x14124695C, 0x14125C6DC).
struct OdGuid3F7 {
    float a;
    float b;
    float c;
    float d;
};
struct OdOptF40Body {
    u8 b[0x14];
};
struct OdOptF40 {
    OdOptF40Body body;
    u8 present;
    u8 has() const;
    float get_mult();
};
struct OdPay3F7 {
    OdGuid3F7 g00;
    OdGuid3F7 g10;
    OdGuid3F7 g20;
    u32 f30;
    u32 f34;
    i32 f38;
    i32 f3c;
    OdOptF40 f40;
};
struct OdPkt3F7 {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdUnit4FF {
    u8 pad[1];
};
struct OdObj4FF {
    u8 pad00[0x58];
    u32 f58;
    u32 f5c;
};
struct OdReq4FF {
    OdGuid3F7 g;
    u8 sub10[0x58];
    u32 f68;
    u32 f6c;
};
struct OdElem500 {
    u32 f00;
    u32 f04;
    float f08;
    u8 f0c;
    u8 pad[3];
};
static_assert(sizeof(OdElem500) == 0x10, "OdElem500 size");
struct OdVec500 {
    OdElem500* ptr;
    u64 count;
    u64 size() const;
    OdElem500& operator[](u32 i);
};
struct OdPkt500 {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdUnit46 {
    u8 pad[1];
};
struct OdOther46Body {
    u8 pad[1];
};
struct OdOther46 {
    OdOther46Body body;
    u32 get_key();
    u16 get_base();
};
struct OdBag46 {
    u8 pad00[0x88];
    u32 id;
};
struct OdItem46Body {
    u8 pad[1];
};
struct OdItem46 {
    OdItem46Body body;
    int16_t get_type() const;
    u32 get_key() const;
    i32 get_val() const;
};
struct OdItemVec46 {
    u32 count;
    u32 pad04;
    OdItem46** ptr;
    OdItem46*& operator[](u32 i);
};

struct OdMoveVec5C {
    u64* ptr;
    u64  count;
    u64  cap : 63;
    u64  is_static : 1;
    u64* begin();
    u64* end();
};

// Verified Tier 1 /Od spell-slot, name-set, relation-check, event-batch, and unit-clear layouts
// (0x141257328, 0x14124ED88, 0x141246B18, 0x14123EB24, 0x141251180, 0x14125127C).
struct OdRec573Body {
    u8 pad[1];
};
struct OdRec573 {
    OdRec573Body body;
    char get_kind();
    u32 get_mask();
};
struct OdSub573Body {
    u8 pad[1];
};
struct OdSub573 {
    OdSub573Body body;
    i32 get_type();
};
struct OdPair573 {
    u8 kind;
    u8 idx;
};
struct OdUnit573 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348(); virtual void v350(); virtual void v358();
    virtual void v360(); virtual void v368(); virtual void v370(); virtual void v378();
    virtual void v380();
    virtual OdPair573* get_pair(u32 idx, u32 z);
};
struct OdU32Vec573 {
    u32 count;
    u32 pad04;
    u32* ptr;
    u32 size() const;
    u32& operator[](u8 i);
};

struct OdGuid4ED {
    float a;
    float b;
    float c;
    float d;
};
struct OdUnit4ED {
    u8 pad00[0x180];
    u8 sub180[1];
};
struct OdRec4ED {
    u8 pad00[0x18];
    char name[0x80];
};

struct OdUnit46B {
    u8 pad00[0xe9a0];
    u8 sube9a0[1];
};
struct OdRec46B {
    u8 pad00[0x40];
    u32 id;
};
struct OdEntry46BBody {
    u8 b[0x208];
};
struct OdEntry46B {
    OdEntry46BBody body;
    u32 get_id() const;
};
static_assert(sizeof(OdEntry46B) == 0x208, "OdEntry46B size");
struct OdVec46B {
    u32 count;
    u32 pad04;
    OdEntry46B* ptr;
    u32 size() const;
    OdEntry46B& operator[](u32 i);
};
struct OdKey46B {
    u32 v;
};

struct OdElem3EB {
    u32 f00;
    u8  f04;
    u8  pad[0x13];
};
static_assert(sizeof(OdElem3EB) == 0x18, "OdElem3EB size");
struct OdVec3EB {
    OdElem3EB* ptr;
    u64 count;
    u64 size() const;
    OdElem3EB& operator[](u32 i);
};
struct OdPay3EB {
    u8 f00;
    u8 f01;
    u8 pad02[6];
    OdGuid4ED g08;
    OdGuid4ED g18;
    u32 f28;
    u8 pad2c[4];
    OdVec3EB entries;
};
struct OdPkt3EB {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdUnit511 {
    u8 pad00[0x10];
    u8 sub10[1];
};
struct OdIter511 {
    u8 b[8];
    void next();
    bool ne(const OdIter511* o) const;
    const u32& deref() const;
};

// Verified Tier 1 /Od table-lookup, flag-diff, unit-init, wvec-clear, and end-iter layouts
// (0x141246478, 0x141246538, 0x141251830, 0x141251944, 0x141241D28, 0x14125E71C, 0x14125E824).
struct OdGuid464 {
    float a;
    float b;
    float c;
    float d;
};
struct OdEntry464 {
    u8 pad00[0x10];
    u8 f10[4];
    u8 f14[1];
};
struct OdUnit464 {
    u8 pad00[0x10];
    u8 sub10[0x170];
    u8 sub180[1];
};
struct OdUnit518 {
    u8 pad00[0x10];
    u8 sub10[0xe990];
    u8 sube9a0[1];
};
struct OdSub10_41D {
    u8 pad[0x170];
    OdGuid464* init(u8 tag);
};
struct OdUnit41D {
    u8 pad00[0x10];
    OdSub10_41D sub10;
    u8 sub180[0xe820];
    u8 sube9a0[0x3300];
    u8 sub11ca0[0x50];
    u8 sub11cf0[0x50];
    u8 sub11d40[1];
};
static_assert(offsetof(OdUnit41D, sub11ca0) == 0x11ca0, "OdUnit41D::sub11ca0");
static_assert(offsetof(OdUnit41D, sub11cf0) == 0x11cf0, "OdUnit41D::sub11cf0");
static_assert(offsetof(OdUnit41D, sub11d40) == 0x11d40, "OdUnit41D::sub11d40");

struct OdWVec5E {
    u16* ptr;
    u64  count;
};
struct OdMap5E2 {
    u64  cap;
    u64* data;
    u64* end_ptr();
};
struct OdRes5E2 {
    u64  found;
    u64* cur;
    u64* end;
};

struct OdRec4EC { u8 pad[1]; };
struct OdRefPtr4EC {
    OdRec4EC* ptr;
    OdRefPtr4EC(const OdRefPtr4EC& o);
};
struct OdSmart4EC {
    OdRefPtr4EC ref;
    OdSmart4EC(const OdSmart4EC& o) = default;
    ~OdSmart4EC();
    explicit operator bool() const;
    bool has() const;
};
struct OdU32Vec4EC {
    u32* ptr;
    u64  count;
    u64  size() const;
    const u32& operator[](u32 i) const;
};
struct OdPkt4EC {
    u8 pad[0x20];
    u8 buf[1];
};
struct OdDb4EC {
    OdSmart4EC get(u32 id);
};

struct OdState5BF {
    u16 flags;
    u8  pad[0x4ce];
    OdState5BF();
    ~OdState5BF();
};
static_assert(sizeof(OdState5BF) == 0x4d0, "OdState5BF size");
struct OdUnit5BF {
    u8 pad00[0x10];
    u8 sub10[1];
};

struct OdPay3A1 {
    u8 key[0x10];
    u8 item[1];
};
struct OdPkt3A1 {
    u8 pad[0x20];
    u8 buf[1];
};
struct OdItemBuf3A1 {
    u32 d[15];
};
static_assert(sizeof(OdItemBuf3A1) == 0x3c, "OdItemBuf3A1 size");

struct OdGuid5C3 { float a, b, c, d; };
struct OdArg5C3 {
    u32 f00;
    u8  f04;
    u8  pad[3];
    u8  f08[1];
};
struct OdPay5C3 {
    OdGuid5C3 g00;
    OdGuid5C3 g10;
    u8  f20[0x78];
    u32 f98;
    u32 f9c;
    u32 fa0;
    u8  fa4;
};
struct OdPkt5C3 {
    u8 pad[0x20];
    u8 buf[0xb0];
    OdPkt5C3();
    ~OdPkt5C3();
    void send();
};

struct OdPay3B0 {
    u8  g00[0x10];
    u32 f10;
    u32 f14;
    u8  g18[0x10];
};
struct OdPkt3B0 {
    u8 pad[0x20];
    u8 buf[1];
};
struct OdUnit3B0 { u8 pad[1]; };

struct OdMapRec5C1 {
    u8 pad00[0x18];
    u8 f18[1];
};
struct OdSub10_5C1 {
    u8 pad[0x170];
    bool has_flag(u32 fl);
};
struct OdUnit5C1 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348();
    virtual void* get_v350();
    u8 pad08[0x08];
    OdSub10_5C1 sub10;
};

struct OdTSNode {
    u8  pad00[0x28];
    u32 hash;
    u8  key[1];
    u32 get_hash() const;
};
struct OdTSLink {
    OdTSLink* prev;
    OdTSNode* next;
    OdTSNode* get_next();
    OdTSNode* get_prev_node();
};
struct OdTSTail {
    void* prev;
};
struct OdTSList {
    u8 pad00[0x08];
    OdTSTail* tail;
    OdTSNode* head();
    OdTSLink* link(OdTSNode* n);
    void unlink(OdTSNode* n);
    OdTSNode* next_of(OdTSNode* n);
    OdTSNode* prev_of(OdTSNode* n);
};
struct OdTSBucketArr {
    u8  pad[0x20];
    u32 mask;
    OdTSList* at(u64 idx);
};
struct OdTSKey524 {
    u8 b[1];
    i32 eq(const OdTSKey524* o) const;
};
struct OdTSHash524 {
    u8 pad00[0x28];
    OdTSBucketArr buckets;
    i32 initialized() const;
};

struct OdPay4D1 {
    u8  pad00[0x10];
    u32 f10;
    u8  f14;
};
struct OdPkt4D1 {
    u8 pad00[0x20];
    u8 buf[1];
};

struct OdPay3E2 {
    u8  pad00[0x10];
    u32 f10;
    i32 f14;
};
struct OdPkt3E2 {
    u8 pad00[0x20];
    u8 buf[1];
};

struct OdRec388 {
    i32 ids[8];
    u8  pad20[0x10];
    u8  types[8];
};
struct OdUnit388 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348(); virtual void v350(); virtual void v358();
    virtual void v360(); virtual void v368(); virtual void v370();
    virtual bool is_skip_v378();
    u8 pad08[0x178];
    u8 sub180[1];
};

struct OdNode4C9 {
    u8  pad00[0x10];
    u32 id;
    i32 val;
};
struct OdList4C9 {
    u8 pad[1];
    OdNode4C9* head();
    OdNode4C9* next(OdNode4C9* n);
};
struct OdUnit4C9 {
    u8 pad00[0x11e18];
    OdList4C9 list;
};
struct OdGrow4C9 {
    u8  pad00[0x20];
    u32 count;
    u8  pad24[0x24];
    u32 cap;
};

struct OdLink4B9 {
    OdLink4B9* prev;
    void*      next;
    void unlink();
};
struct OdList4B9 {
    u32        off;
    u32        pad04;
    void*      sent;
    void*      tail;
    OdLink4B9* link(void* n);
};

struct OdRec4EA { u8 pad[1]; };
struct OdRefPtr4EA {
    OdRec4EA* ptr;
    OdRefPtr4EA(const OdRefPtr4EA& o);
};
struct OdSmart4EA {
    OdRefPtr4EA ref;
    OdSmart4EA(const OdSmart4EA& o) = default;
    ~OdSmart4EA();
    explicit operator bool() const;
    bool has() const;
};
struct OdU32Vec4EA {
    u32* ptr;
    u64  count;
    u64  size() const;
    u32  operator[](u32 i) const;
};
struct OdPkt4EA {
    u8 pad[0x20];
    u8 buf[1];
};
struct OdDb4EA {
    OdSmart4EA get(u32 id);
};

struct OdGuid58A { float a, b, c, d; };
struct OdArg58A { u8 b[0x08]; };

struct OdPkt551 {
    u8 pad[0x220];
    OdPkt551(const char* msg);
    ~OdPkt551();
    void send();
};
struct OdMgr551 {
    void set0(u32 v);
    void set1(bool v);
};

struct OdPay399 {
    u32   f00;
    u32   f04;
    u8    f08;
    u8    pad[3];
    float f0c;
};
struct OdPkt399 {
    u8 pad[0x20];
    u8 buf[1];
};
struct OdBuf16_399 {
    u64 a;
    u64 b;
};

struct OdSub180_553 {
    virtual void v00();
    virtual bool v08();
};
struct OdUnit553 {
    u8 pad00[0x180];
    OdSub180_553 sub180;
    u8 pad188[0x11cdc];
    u32 state;
};
static_assert(offsetof(OdUnit553, state) == 0x11e64, "OdUnit553::state");

struct OdPkt4E3 {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdNode5D1 {
    OdNode5D1* prev;
    OdNode5D1* next;
    OdNode5D1* sibling;
};
struct OdTree5D1 {
    u8  pad00[0x10];
    u64 count;
};

struct OdUnit4D9 {
    u8 pad00[0x10];
    u8 sub10[0x170];
    u8 sub180[1];
};

struct OdNode49F {
    u8    pad00[0x20];
    void* owner;
};
struct OdBucketArr49F {
    u8  pad[0x20];
    u32 mask;
    void* at(u64 idx);
};
struct OdHash49F {
    virtual void v00();
    virtual OdNode49F* alloc_v08(void* bucket, u32 a, u32 b);
    u8 list[0x20];
    OdBucketArr49F buckets;
    i32 initialized() const;
    void init();
    i32 grow_check();
};
static_assert(offsetof(OdHash49F, buckets) == 0x28, "OdHash49F::buckets");
static_assert(offsetof(OdHash49F, buckets) + offsetof(OdBucketArr49F, mask) == 0x48, "OdHash49F::mask");

struct OdNode050 {
    u8  pad00[0x10];
    u32 f10;
    u32 f14;
};
struct OdUnit050 {
    u8 pad00[0x11e18];
    u8 list[1];
};

struct OdNode49E { u8 pad00[0x20]; void* owner; };
struct OdBucketArr49E { u8 pad[0x20]; u32 mask; void* at(u64 idx); };
struct OdHash49E {
    virtual void v00();
    virtual OdNode49E* alloc_v08(void* bucket, u32 a, u32 b);
    u8 list[0x20];
    OdBucketArr49E buckets;
    i32 initialized() const;
    void init();
    i32 grow_check();
};

struct OdFlag5C2 {
    u8  pad[0x18];
    u32 f18[1];
};
struct OdUnit5C2 {
    u8 pad00[0x15e0];
    u8 sub15e0[1];
};

struct OdPay3E0 {
    u32 f00;
    u32 f04;
    u8  f08[1];
};
struct OdPkt3E0 {
    u8 pad[0x20];
    OdPay3E0* ptr;
};
struct OdPay3E1 {
    u8  f00;
    u8  pad[3];
    u32 f04;
    u8  f08[1];
};
struct OdPkt3E1 {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdRec52A {
    u8 pad00[0x7c];
    u8 name[1];
};

struct OdGuid483 { float a, b, c, d; };
struct OdArg483 { u8 b[8]; };

struct OdUnit45F { u8 pad[0x180]; u8 sub180[1]; };
struct OdRec1_45F { u8 pad[0xc4]; int16_t f_c4; };
struct OdRec2_45F {
    u8 pad[1];
    u8 get_flags();
};
struct OdDb45F {
    void* get(u32 id);
};

struct OdTriple533 {
    u32 a; u32 b; u32 c;
    void destroy();
};

struct OdState3B9 {
    u8 b[0x4d0];
    OdState3B9();
    ~OdState3B9();
};
struct OdPay3B9 {
    u8 flag;
    u8 pad01[7];
    u8 guid[0x10];
    OdState3B9 state;
};
struct OdPkt3B9 {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdPay502 { u32 f00; float f04; };
struct OdOut502 { u32 f00; u32 f04; };
struct OdPkt502 {
    u8 pad[0x20];
    OdOut502* ptr;
    u8 tail[0x08];
    OdPkt502();
    ~OdPkt502();
    void send();
};
struct OdReq502 {
    u8 pad00[0x18];
    u32 f18;
    u32 pad1c;
    OdPay502* ptr;
};

struct OdGuid3CB { float a, b, c, d; };
struct OdPay3CB {
    OdGuid3CB g;
    u32 id;
};
struct OdPkt3CB {
    u8 pad[0x20];
    u8 buf[1];
};
struct OdRec3CB {
    u8 pad[4];
    u8 str[1];
};
struct OdObj3CB {
    u8 b[0x170];
    OdObj3CB();
    ~OdObj3CB();
};

struct OdUnit598 {
    u8 pad[0x180];
    u8 sub180[0x20];
    u8 sub1a0[1];
};

struct OdElem3AF { u8 b[0x80]; };
struct OdVec3AF {
    OdElem3AF* ptr;
    u64 count;
    OdElem3AF* begin();
    OdElem3AF* end();
};
struct OdPay3AF {
    u32 f00;
    u8  f04;
    u8  pad[3];
    OdVec3AF vec;
};
struct OdPkt3AF {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdGuid404 { float a, b, c, d; };
struct OdPay404 {
    OdGuid404 g00;
    u32 f10;
    u32 f14;
    u8  f18[0x18];
    u8  f30[1];
};
struct OdPkt404 {
    u8 pad[0x20];
    u8 buf[1];
};

struct OdObj436 {
    u64 v[1];
    bool is_tag() const { return (v[0] & 1) != 0; }
    __forceinline void set_tag(void* p) { v[0] = reinterpret_cast<u64>(p) | 1ULL; }
};

struct OdPkt56D {
    u8 pad[0x20];
    u8 buf[0x10];
    OdPkt56D();
    ~OdPkt56D();
    void send();
};
struct OdUnit56D {
    u8 pad00[0x180];
    u8 sub180[0xe820];
    u8 sube9a0[1];
};

struct OdPay4EF { u8 pad[0x10]; u32 val; };
struct OdPkt4EF { u8 pad[0x20]; u8 buf[1]; };
struct OdUnit4EF { u8 pad[0x180]; u8 sub180[1]; };

struct OdDescF91 { u64 a; u64 b; u8 c; };
struct OdVObjF91 {
    virtual void v00();
    virtual void v08();
    virtual void get_desc_v10(OdDescF91* out);
    virtual void v18();
    virtual void read_v20(void* dst);
};
struct OdRetF91 {
    u64 v;
    ~OdRetF91();
};

struct OdGuid3E3 { float a, b, c, d; };
struct OdPay3E3 {
    u8  f00;
    u8  pad[3];
    u32 f04;
    OdGuid3E3 g08;
};
struct OdPkt3E3 { u8 pad[0x20]; u8 buf[1]; };

struct OdBlk5A7 {
    float a, b, c, d;
    u32 e, f;
};
struct OdGlobal5A7 {
    u8 pad[0x2ad0];
    OdBlk5A7 blk;
};

struct OdGuid4C3 { float a, b, c, d; };
struct OdPkt4C3 {
    u8 pad[0x20];
    u8 buf[0x18];
    OdPkt4C3();
    ~OdPkt4C3();
    void send();
};
struct OdObj4C3 {
    u8 pad00[0x10];
    u8 sub10[1];
};
struct OdRec4C3_1 { u8 pad[0x28]; u8 f28[1]; };
struct OdRec4C3_2 { u8 pad[0x18]; u8 f18[1]; };
struct OdRec4C3_3 { u8 pad[0x0c]; u8 f0c[1]; };
struct OdLk4C3 { u8 b[1]; };
struct OdWUnit4C3 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208();
    virtual void* v210();
    virtual void v218(); virtual void v220(); virtual void v228(); virtual void v230();
    virtual void v238(); virtual void v240(); virtual void v248(); virtual void v250();
    virtual void v258(); virtual void v260(); virtual void v268(); virtual void v270();
    virtual void v278(); virtual void v280(); virtual void v288(); virtual void v290();
    virtual void v298(); virtual void v2a0(); virtual void v2a8(); virtual void v2b0();
    virtual void v2b8(); virtual void v2c0(); virtual void v2c8(); virtual void v2d0();
    virtual void v2d8(); virtual void v2e0(); virtual void v2e8(); virtual void v2f0();
    virtual void v2f8(); virtual void v300(); virtual void v308(); virtual void v310();
    virtual void v318(); virtual void v320(); virtual void v328(); virtual void v330();
    virtual void v338(); virtual void v340(); virtual void v348(); virtual void v350();
    virtual void v358(); virtual void v360(); virtual void v368(); virtual void v370();
    virtual void v378(); virtual void v380(); virtual void v388(); virtual void v390();
    virtual void v398(u32, u32);
    u8 pad08[0x178];
    u8 sub180[0x17d0];
    u8 sub1950[1];
};

struct OdVec3_38 { float x, y, z; };
struct OdRec38 { u8 pad[4]; u8 f04[1]; };
struct OdSub38 {
    u8 b[1];
    bool chk(u32 v);
};
struct OdUnit38 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual OdVec3_38* pos_1c0(OdVec3_38*);
    virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348(); virtual void v350(); virtual void v358();
    virtual void v360(); virtual void v368(); virtual void v370();
    virtual bool v378();
    u8 pad08[0x08];
    u8 sub10[0x170];
    u8 sub180[1];
};

struct OdEntry4A7 { u32 id; u32 state; u8 pad[0x44]; };
struct OdArr4A7 {
    OdEntry4A7* ptr;
    u64 count;
    u64 size() const;
    OdEntry4A7& operator[](i32 i);
};
struct OdList4A7 {
    u8 pad[0x78];
    OdArr4A7 arr;
};
struct OdUnit4A7 {
    u8 pad00[0x10];
    u8 sub10[0x170];
    u8 sub180[0xe820];
    u8 sube9a0[1];
};

struct OdPair448 { u32 a, b; };
struct OdVec448 {
    OdPair448* ptr;
    u64 count;
    u8 pad[0x120];
    OdVec448();
    ~OdVec448();
    void init();
    OdPair448* begin();
    OdPair448* end();
};
struct OdOut448 {
    u32 f00;
    u8  f04;
    u8  pad05[3];
    u32 f08;
    u8  pad0c[0x18];
    u32 f24;
};
struct OdRec448 { u8 pad[0x18]; u8 f18[1]; };
struct OdUnit448 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348(); virtual void v350(); virtual void v358();
    virtual void v360(); virtual void v368(); virtual void v370(); virtual void v378();
    virtual void v380(); virtual void v388(); virtual void v390(); virtual void v398();
    virtual void v3a0(); virtual void v3a8(); virtual void v3b0(); virtual void v3b8();
    virtual void v3c0(); virtual void v3c8(); virtual void v3d0(); virtual void v3d8();
    virtual u8   v3e0();
    u8 pad08[0x178];
    u8 sub180[0xe820];
    u8 sube9a0[1];
};

struct OdUnit4D0 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348(); virtual void v350(); virtual void v358();
    virtual void v360(); virtual void v368(); virtual void v370(); virtual void v378();
    virtual void v380(); virtual void v388(); virtual void v390();
    virtual void v398(u32 a, u32 b);
    u8 pad08[0x178];
    u8 sub180[1];
};

struct OdGuid484 { u8 b[0x10]; };
struct OdUnit484 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270();
    virtual void v278();
    u8 pad08[0x08];
    u8 sub10[0x170];
    u8 sub180[1];
};

struct OdGuid406 { float a, b, c, d; };
struct OdPay406 {
    OdGuid406 g;
    u32 f10;
    u32 f14;
    u32 f18;
};
struct OdPkt406 { u8 pad[0x20]; u8 buf[1]; };

struct OdRec565 { u8 pad[0x08]; u8 f08[1]; };

struct OdElem398 { u32 a; u16 b; u16 pad; };
struct OdPay398 {
    OdElem398* ptr;
    u64 count;
    u8 pad[0x08];
    u8 flag;
    u64 size() const;
};
struct OdPkt398 { u8 pad[0x20]; u8 buf[1]; };

struct OdUnit535 {
    u8 pad[0x11c9c];
    u32 flags;
};

struct OdUnit4A4 {
    u8 pad00[0x180];
    u8 sub180[0xe820];
    u8 sube9a0[1];
};

struct OdGuid564 { float a, b, c, d; };
struct OdPkt564 {
    u8 pad[0x20];
    u8 buf[0x10];
    OdPkt564();
    ~OdPkt564();
    void send();
};

struct OdBody4AA {
    u8 pad[0xe820];
    u8 sube9a0[1];
};
struct OdSub4AA {
    OdBody4AA body;
    bool chk_self();
};

struct OdElem02C { u8 b[8]; };
struct OdArr02C { u32 cap; u32 pad; OdElem02C* ptr; };

struct OdUnit566 {
    u8 pad00[0xe9a0];
    u8 sube9a0[0x3430];
    i32 f11dd0;
};

struct OdGuid428 { float a, b, c, d; };

struct OdState521 { u16 flags; };

struct OdRec451 {
    u8 f00[0x0c];
    u8 f0c[1];
};

struct OdNode4CC { u64 a; u64 b; };

struct OdRec4F9 {
    u8 pad[0x19ec];
    char name[0x100];
};
struct OdPkt4F9 { u8 pad[0x20]; u32* id_ptr; };

struct OdElem02D { u8 b[8]; };
struct OdVec02D { OdElem02D* ptr; u64 count; };

struct OdItem555 {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u8  pad14[0x10];
    u8  f24;
    u8  pad25[3];
    float f28;
};
struct OdVec555 {
    OdItem555* ptr;
    u64 count;
    u64 size() const;
};

struct OdElem5EE { u8 b[8]; };
struct OdVec5EE {
    OdElem5EE* ptr;
    u64 count;
};

struct OdPay503 { u32 f00; u32 f04; };
struct OdPkt503 {
    u8 pad[0x20];
    OdPay503* ptr;
    OdPkt503();
    ~OdPkt503();
    void send();
};
struct OdReq503 {
    u8 pad[0x18];
    u32 f18;
    u8 pad1c[4];
    OdPay503* ptr;
};

struct OdPay3C7 {
    u32 f00;
    u32 f04;
    u8  f08;
    u8  f09;
};
struct OdPkt3C7 { u8 pad[0x20]; u8 buf[1]; };

struct OdPay3AA {
    u8 f00[0x34];
    u8 f34[4];
    u8 f38;
};
struct OdPkt3AA { u8 pad[0x20]; u8 buf[1]; };

struct OdGuid504 { float a, b, c, d; };

struct OdArr501 { u8 pad[8]; u32* data; };
struct OdPkt501 { u8 pad[0x20]; u8 buf[1]; };

struct OdVec483 { u32 count; u32 pad; u32* ptr; };
struct OdUnit483 { u8 pad[0x180]; u8 sub180[1]; };

struct OdRec450 { u8 f00[4]; u8 f04[1]; };

struct OdGuid594 { float a, b, c, d; };
struct OdPkt594 {
    u8 pad[0x20];
    u8 buf[0x10];
    OdPkt594();
    ~OdPkt594();
    void send();
};

struct OdUnit466 { u8 pad[0x11cf0]; u8 map[1]; };

struct OdArr499 {
    u8 pad[0x28];
    u8 sub28[0x20];
    u32 max_idx;
};

struct OdArr498 {
    u8 pad[0x28];
    u8 sub28[0x20];
    u32 max_idx;
};

struct OdGuid591 { float a, b, c, d; };
struct OdPkt591 {
    u8 pad[0x20];
    u8 buf[0x10];
    OdPkt591();
    ~OdPkt591();
    void send();
};
struct OdUnit591 { u8 pad[0x180]; u8 sub180[1]; };

struct OdGuid54A { float a, b, c, d; };
struct OdPay54A { OdGuid54A g1; OdGuid54A g2; u32 val; };
struct OdPkt54A {
    u8 pad[0x20];
    u8 buf[0x28];
    OdPkt54A();
    ~OdPkt54A();
    void send();
};

struct OdNode5D2 {
    OdNode5D2* next;
    u8 key[8];
};

struct OdSink04A {
    struct Vt {
        u8 pad00[0x28];
        void (*v28)(OdSink04A*, void*);
        u8 pad30[8];
        void (*v38)(OdSink04A*, void*);
    };
    Vt* vt;
};
struct OdObj04A {
    u8 pad[0x2020];
    OdSink04A* sink;
};

struct OdUnit5B9 { u8 pad[0x10]; u8 sub10[1]; };

struct OdRec44D { u8 pad[0xc4]; int16_t id; };
struct OdRec44D2 { u8 body[1]; };
struct OdUnit44D { u8 pad[0x180]; u8 sub180[1]; };

struct OdBits454 {
    u32 mask;
    bool test(i32 bit) const;
};

struct OdUnit3E0 {
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220();
    virtual i32  v228();
};
struct OdPay3E0C { u8 pad[0x10]; u32 val; };
struct OdPkt3E0C { u8 pad[0x20]; u8 buf[1]; };

struct OdVec5C6 {
    void* data;
    u64 count;
    u64 cap : 63;
    u64 flag : 1;
};

struct OdRec4FA { u8 pad[0x7c]; char name[1]; };
struct OdPkt4FA { u8 pad[0x20]; u32* id_ptr; };

struct OdPay404L { u8 pad[0x10]; u32 val; u32 mode; };
struct OdPkt404L { u8 pad[0x20]; u8 buf[1]; };

struct OdGuid4C0 { float a, b, c, d; };
struct OdPkt4C0 {
    u8 pad[0x20];
    u8 buf[0x10];
    OdPkt4C0();
    ~OdPkt4C0();
    void send();
};

struct OdPay3FD {
    u8  f00[0x10];
    u8  f10[0x10];
    u32 f20;
    u32 f24;
};
struct OdPkt3FD { u8 pad[0x20]; u8 buf[1]; };

struct OdGuid54B { float a, b, c, d; };
struct OdPay54B { u32 a; u32 b; OdGuid54B g; };
struct OdPkt54B {
    u8 pad[0x20];
    u8 buf[0x18];
    OdPkt54B();
    ~OdPkt54B();
    void send();
};

struct OdRec4F9B { u8 pad[0x7c]; char name[1]; };
struct OdPkt4F9B { u8 pad[0x20]; u32* id_ptr; };

struct OdF04_43D {
    u8 b[1];
    int16_t get();
    bool has();
};
struct OdRec43D { u8 pad[4]; OdF04_43D f04; };

// ============================================================================
// Wave 8 Tier 1 [data] Shared Blueprints (36 clean zero-overlap funcs = 26.4KB)
// ============================================================================

struct Db2RangeTableVtable8 {
    void* slot00[5];
    void* (*getEntry)(void* tableObj, i32* iterCursor);  // +0x28 (40)
    void* slot30;
    void (*advance)(void* tableObj, i32* iterCursor);    // +0x38 (56)
};

struct Db2RangeTableHandle8 {
    Db2RangeTableVtable8* vtable;
};

struct Db2RangeQueryBuf8 {
    i32 curIdx;                // +0x00
    u32 keyId;                 // +0x04
    u8* dataPtr;               // +0x08
    u64 count;                 // +0x10
    std::int64_t capFlags;     // +0x18
    u8 inlineBuf[8192];        // +0x20..+0x201F
    void* tablePtr;            // +0x2020
    u32 filterKey;             // +0x2028
    u32 pad202C;               // +0x202C
};
static_assert(offsetof(Db2RangeQueryBuf8, tablePtr) == 0x2020, "Db2RangeQueryBuf8::tablePtr");

struct Db2RangeIterBuf8 {
    i32 curIdx;                // +0x00
    u32 pad04;                 // +0x04
    void* dataPtr;             // +0x08
    u64 count;                 // +0x10
    std::int64_t capFlags;     // +0x18
    u8 inlineBuf[8192];        // +0x20..+0x201F
    Db2RangeTableHandle8* tableObj; // +0x2020
};
static_assert(offsetof(Db2RangeIterBuf8, tableObj) == 0x2020, "Db2RangeIterBuf8::tableObj");

struct Db2MapAreaBounds8 {
    u32 mapId;                 // +0x00
    u32 pad04[2];              // +0x04..+0x0B
    u32 parentAreaId;          // +0x0C (12)
    u8 isValid;                // +0x10 (16)
    u8 pad11[3];               // +0x11..+0x13
    float minY;                // +0x14 (20)
    float minX;                // +0x18 (24)
    float maxY;                // +0x1C (28)
    float maxX;                // +0x20 (32)
};
static_assert(offsetof(Db2MapAreaBounds8, maxX) == 32, "Db2MapAreaBounds8::maxX");

struct Db2SoundKitSettings8 {
    u8 pad00[92];              // +0x00..+0x5B
    i32 maxEntries;            // +0x5C (92)
};
static_assert(offsetof(Db2SoundKitSettings8, maxEntries) == 92, "Db2SoundKitSettings8::maxEntries");

struct Db2SoundKitRuntime8 {
    u8 pad00[40];              // +0x00..+0x27
    i32 entryCount;            // +0x28 (40)
    u32 kitId;                 // +0x2C (44)
    u8 pad30[12];              // +0x30..+0x3B
    i32 lastPlayedIndex;       // +0x3C (60)
    u8 pad40[96];              // +0x40..+0x9F
    u8* weights;               // +0xA0 (160)
};
static_assert(offsetof(Db2SoundKitRuntime8, weights) == 160, "Db2SoundKitRuntime8::weights");

struct Db2SoundPlayRequest8 {
    u8 pad00[12];              // +0x00..+0x0B
    i32 forcedIndex;           // +0x0C (12)
    u32 mode;                  // +0x10 (16)
};
static_assert(offsetof(Db2SoundPlayRequest8, mode) == 16, "Db2SoundPlayRequest8::mode");

struct Db2LocPairRec8 {
    i32 primaryOff;            // +0x00
    i32 altOff;                // +0x04
    u8 payload[8];             // +0x08
};
static_assert(offsetof(Db2LocPairRec8, payload) == 8, "Db2LocPairRec8::payload");

struct Db2CriteriaTreeNode8 {
    Db2CriteriaTreeNode8* children; // +0x00
    u64 childCount;                 // +0x08
    u64 pad10[2];                   // +0x10..+0x1F
    u32 treeId;                     // +0x20 (32)
    u32 pad24;                      // +0x24
};
static_assert(sizeof(Db2CriteriaTreeNode8) == 40, "Db2CriteriaTreeNode8 size");
static_assert(offsetof(Db2CriteriaTreeNode8, treeId) == 32, "Db2CriteriaTreeNode8::treeId");

struct Db2UnitCastInfo8 {
    u8 pad00[168];             // +0x00..+0xA7
    u32 castSpellId;           // +0xA8 (168)
    u32 castFlags;             // +0xAC (172)
    u8 padB0[180];             // +0xB0..+0x163
    u32 unitStateFlags;        // +0x164 (356)
};
static_assert(offsetof(Db2UnitCastInfo8, unitStateFlags) == 356, "Db2UnitCastInfo8::unitStateFlags");

struct Db2UnitCastVisualState8 {
    u64 pad00;                 // +0x00
    void* ownerHandle;         // +0x08 (8)
    void* visualOwner;         // +0x10 (16)
    u8 pad18[368];             // +0x18..+0x187
    Db2UnitCastInfo8* castInfo;// +0x188 (392)
    u8 pad190[5288];           // +0x190..+0x1637
    u32 movementFlags;         // +0x1638 (5688)
    u8 pad163C[796];           // +0x163C..+0x1957
    u64 activeGuidHi;          // +0x1958 (6488)
    u64 pad1960;               // +0x1960
    u32 castVisualFlags;       // +0x1968 (6504)
    u32 pad196C;               // +0x196C
    u32 extraStateFlags;       // +0x1970 (6512)
    u8 pad1974[180];           // +0x1974..+0x1A27
    i32 endTimestampMs;        // +0x1A28 (6696)
};
static_assert(offsetof(Db2UnitCastVisualState8, endTimestampMs) == 6696, "Db2UnitCastVisualState8::endTimestampMs");

struct Db2PolygonZone8 {
    u32 pad00[3];              // +0x00..+0x0B
    u32 polygonId;             // +0x0C (12)
    u32 pad10[4];              // +0x10..+0x1F
    float minZ;                // +0x20 (32)
    u32 pad24[2];              // +0x24..+0x2B
    float maxZ;                // +0x2C (44)
};
static_assert(offsetof(Db2PolygonZone8, maxZ) == 44, "Db2PolygonZone8::maxZ");

struct Db2SoundZoneActor8 {
    u32 pad00[1277];           // +0x0000..+0x13F3
    u32 stateFlags;            // +0x13F4 (1277 * 4 = 5108)
    u32 zoneId;                // +0x13F8 (1278 * 4 = 5112)
    u32 activeSoundHandle;     // +0x13FC (1279 * 4 = 5116)
};
static_assert(offsetof(Db2SoundZoneActor8, activeSoundHandle) == 5116, "Db2SoundZoneActor8::activeSoundHandle");

struct Db2CharCustomTriplet12 {
    u32 values[3];
};
static_assert(sizeof(Db2CharCustomTriplet12) == 12, "Db2CharCustomTriplet12 size");

struct Db2CharCustomizeState8 {
    u8 pad00[168];             // +0x00..+0xA7
    u8 modeFlags;              // +0xA8 (168)
    u8 padA9[443];             // +0xA9..+0x263
    Db2CharCustomTriplet12 legacyTriplets[240]; // +0x264 (612 = 12 * 51)..+0xDA3
    u8 padDA4[12];             // +0xDA4..+0xDAF
    i32 modernOptionIds[12];   // +0xDB0 (3504)
};
static_assert(offsetof(Db2CharCustomizeState8, legacyTriplets) == 612, "Db2CharCustomizeState8::legacyTriplets");
static_assert(offsetof(Db2CharCustomizeState8, modernOptionIds) == 3504, "Db2CharCustomizeState8::modernOptionIds");

struct Db2HashMapSlot16 {
    u32 key;                   // +0x00
    u32 pad04;                 // +0x04
    u64 value;                 // +0x08
};
static_assert(sizeof(Db2HashMapSlot16) == 16, "Db2HashMapSlot16 size");

struct Db2HashMapTable8 {
    u64 capacity;              // +0x00
    Db2HashMapSlot16* slots;   // +0x08
    u64 occupiedCount;         // +0x10
    u64 tombstoneCount;        // +0x18
    float maxLoadFactor;       // +0x20
    u32 pad24;                 // +0x24
};
static_assert(offsetof(Db2HashMapTable8, maxLoadFactor) == 32, "Db2HashMapTable8::maxLoadFactor");

struct TactActionEntry112 {
    i32 actionId;              // +0x00
    i32 pendingCount;          // +0x04
    u8 payload08[32];          // +0x08..+0x27
    u8 payload28[16];          // +0x28..+0x37
    u8 payload38[16];          // +0x38..+0x47
    void* completionSlot;      // +0x48 (72)
    u32 actionFlags;           // +0x50 (80)
    u32 pad54;                 // +0x54
    u64 userParam;             // +0x58 (88)
    u8 pad60[16];              // +0x60..+0x6F
};
static_assert(sizeof(TactActionEntry112) == 112, "TactActionEntry112 size");
static_assert(offsetof(TactActionEntry112, completionSlot) == 72, "TactActionEntry112::completionSlot");

struct TactActionDispatcher8 {
    void** vtable;             // +0x00
    void* selfWeakTarget;      // +0x08
    void* selfWeakCtrl;        // +0x10
    u8 lockStorage[24];        // +0x18..+0x2F (a1 + 3 qwords)
    u64 entryCount;            // +0x30 (a1[6])
    u64 entryCap;              // +0x38 (a1[7])
    TactActionEntry112* entries; // +0x40 (a1[8])
    u8 pendingMap[16];         // +0x48 (a1 + 9 qwords = +72)
};
static_assert(offsetof(TactActionDispatcher8, entries) == 64, "TactActionDispatcher8::entries");

struct TactAsyncEncodedFile8 {
    void** vtable;             // +0x00
    volatile long refCount;    // +0x08
    u32 pad0C;                 // +0x0C
    u8 innerFileState[72];     // +0x10..+0x57
    u64 totalFileSize;         // +0x58 (88)
    u8 pad60[456];             // +0x60..+0x227
    void* backingFile;         // +0x228 (552)
    void* ioDispatcher;        // +0x230 (560)
    u8 mutexBuf[8];            // +0x238 (568)
    u8 isLocked;               // +0x240 (576)
    u8 pad241[7];              // +0x241..+0x247
};
static_assert(offsetof(TactAsyncEncodedFile8, isLocked) == 576, "TactAsyncEncodedFile8::isLocked");

struct TactVfsFileTree8 {
    void** vtable;             // +0x00
    u8 pad08[112];             // +0x08..+0x77
    u8 supportsTraversal;      // +0x78 (120)
    u8 pad79[7];               // +0x79..+0x7F
    void* manifest;            // +0x80 (128)
};
static_assert(offsetof(TactVfsFileTree8, manifest) == 128, "TactVfsFileTree8::manifest");

struct TactPackedKey18 {
    u8 bytes[18];
};
static_assert(sizeof(TactPackedKey18) == 18, "TactPackedKey18 size");

struct TactBucketEntry24 {
    u32 occupied;              // +0x00
    u8 key[9];                 // +0x04..+0x0C
    u8 payload[11];            // +0x0D..+0x17
};
static_assert(sizeof(TactBucketEntry24) == 24, "TactBucketEntry24 size");

struct TactBucketPage512 {
    TactBucketEntry24 entries[21]; // +0x00..+0x1F7 (504 bytes)
    u8 tailPad[8];                 // +0x1F8..+0x1FF
};
static_assert(sizeof(TactBucketPage512) == 512, "TactBucketPage512 size");

struct TactKeyMappingTable8 {
    u8 pad00[120];             // +0x00..+0x77
    TactPackedKey18* sortedKeys; // +0x78 (120)
    TactBucketPage512* bucketPages; // +0x80 (128)
    i32 sortedCount;           // +0x88 (136)
    u32 pageCount;             // +0x8C (140)
};
static_assert(offsetof(TactKeyMappingTable8, pageCount) == 140, "TactKeyMappingTable8::pageCount");

struct TactMultiProcessIndex8 {
    u64 pad00;                 // +0x00
    void* buckets[16];         // +0x08..+0x87
    u64 pad88;                 // +0x88
    void* mappedHeader;        // +0x90 (144)
    u32 lockDepth;             // +0x98 (152)
    u8 pad9C[316];             // +0x9C..+0x1D7
    u8 mutexObj[76];           // +0x1D8 (472)..+0x223
    u8 readOnlyFlag;           // +0x224 (548)
    u8 pad225[3];              // +0x225..+0x227
};
static_assert(offsetof(TactMultiProcessIndex8, readOnlyFlag) == 548, "TactMultiProcessIndex8::readOnlyFlag");

struct TactVfsSpan40 {
    u64 logicalOffset;         // +0x00
    u64 archiveOffset;         // +0x08
    u64 spanSize;              // +0x10
    u64 ckeyHandle;            // +0x18
    u64 reserved;              // +0x20
};
static_assert(sizeof(TactVfsSpan40) == 40, "TactVfsSpan40 size");

struct TactVfsFileObj8 {
    u64 pad00[2];              // +0x00..+0x0F
    TactVfsFileTree8* tree;    // +0x10 (16)
    u64 entryOffset;           // +0x18 (24)
    u8 pad20[280];             // +0x20..+0x137
    u32 errorCode;             // +0x138 (312)
    u32 pad13C;                // +0x13C
    u64 spanCount;             // +0x140 (320)
    TactVfsSpan40 inlineSpans[2]; // +0x148 (328)..+0x197
    TactVfsSpan40* heapSpans;  // +0x198 (408)
    TactVfsSpan40* activeSpans;// +0x1A0 (416)
    u64 pad1A8[2];             // +0x1A8..+0x1B7
    u64 totalSize;             // +0x1B8 (440)
};
static_assert(offsetof(TactVfsFileObj8, totalSize) == 440, "TactVfsFileObj8::totalSize");

struct TactEncoderFrameSlot40 {
    u32 state;                 // +0x00
    u32 pad04;                 // +0x04
    u64 f08;                   // +0x08
    u64 f10;                   // +0x10
    u64 pad18;                 // +0x18
    void* codecObj;            // +0x20 (32)
};
static_assert(sizeof(TactEncoderFrameSlot40) == 40, "TactEncoderFrameSlot40 size");

struct TactEncoderFrameObj8 {
    u32 status;                // +0x00
    u32 pad04;                 // +0x04
    void* outBuf;              // +0x08 (8)
    u64 outCap;                // +0x10 (16)
    u64 outPos;                // +0x18 (24)
    u64 f20;                   // +0x20 (32)
    u64 f28;                   // +0x28 (40)
    u64 f30;                   // +0x30 (48)
    u8 md5StateA[88];          // +0x38 (56)..+0x8F
    u8* blockMap;              // +0x90 (144)
    u64 blockMapSize;          // +0x98 (152)
    u64 blockCursor;           // +0xA0 (160)
    TactEncoderFrameSlot40* slots; // +0xA8 (168)
    u64 slotCount;             // +0xB0 (176)
    u8 keepBuffer;             // +0xB8 (184)
    u8 padB9;                  // +0xB9
    u8 finalized;              // +0xBA (186)
    u8 padBB[5];               // +0xBB..+0xBF
    u8 md5StateB[88];          // +0xC0 (192)..+0x117
    u8 digest16[16];           // +0x118 (280)..+0x127
};
static_assert(offsetof(TactEncoderFrameObj8, digest16) == 280, "TactEncoderFrameObj8::digest16");

struct BnlHttpAddr28 {
    u32 family;                // +0x00
    u32 addrWords[3];          // +0x04..+0x0F
    u32 extraLo;               // +0x10
    u32 port;                  // +0x14
    u32 scopeId;               // +0x18
};
static_assert(sizeof(BnlHttpAddr28) == 28, "BnlHttpAddr28 size");

struct BnlHttpListNode24 {
    BnlHttpListNode24* prev;   // +0x00
    BnlHttpListNode24* next;   // +0x08
    void* value;               // +0x10
};
static_assert(sizeof(BnlHttpListNode24) == 24, "BnlHttpListNode24 size");

struct BnlHttpListHead24 {
    BnlHttpListNode24* tail;   // +0x00
    BnlHttpListNode24* head;   // +0x08
    u64 count;                 // +0x10
};
static_assert(sizeof(BnlHttpListHead24) == 24, "BnlHttpListHead24 size");

struct BnlHttpHostObj8 {
    void* vtable;              // +0x00
    volatile long refCount;    // +0x08
    u32 pad0C;                 // +0x0C
    BnlHttpAddr28 addr;        // +0x10 (16)..+0x2B
    u32 pad2C;                 // +0x2C
    u8 urlBuf[168];            // +0x30 (48)..+0xD7
    const char* hostName;      // +0xD8 (216 = qword[27])
    u8 padE0[32];              // +0xE0..+0xFF
    u64 connectionTag;         // +0x100 (256)
    u8 useProxy;               // +0x108 (264)
    u8 pad109[7];              // +0x109..+0x10F
    BnlHttpListHead24 activeList;  // +0x110 (272)
    BnlHttpListHead24 queuedList;  // +0x128 (296 = dword[74])
    u64 tailFields[5];         // +0x140 (320)..+0x167
};
static_assert(sizeof(BnlHttpHostObj8) == 360, "BnlHttpHostObj8 size");
static_assert(offsetof(BnlHttpHostObj8, queuedList) == 296, "BnlHttpHostObj8::queuedList");

struct BnlHttpFetcherObj8 {
    u8 pad00[208];             // +0x00..+0xCF
    BnlHttpListHead24 dnsQueue;// +0xD0 (208)..+0xE7 (head=+216, count=+224)
    BnlHttpListHead24 hostList;// +0xE8 (232)..+0xFF (head=+240)
};
static_assert(offsetof(BnlHttpFetcherObj8, hostList) == 232, "BnlHttpFetcherObj8::hostList");

struct BnlHttpRequestObj8 {
    u8 pad00[24];              // +0x00..+0x17
    u64 requestId;             // +0x18 (24)
    u8 pad20[40];              // +0x20..+0x47
    BnlHttpAddr28 resolvedAddr;// +0x48 (72)..+0x63
    u32 pad64;                 // +0x64
    u8 urlObj[152];            // +0x68 (104)..+0xFF
    const char* schemeStr;     // +0x100 (256)
    u64 pad108;                // +0x108
    const char* hostStr;       // +0x110 (272)
    u32 portNum;               // +0x118 (280)
    u8 pad11C[52];             // +0x11C..+0x14F
    u64 connectionTag;         // +0x150 (336)
    u32 pad158;                // +0x158
    u8 proxyFlags;             // +0x15C (348)
    u8 pad15D[3];              // +0x15D..+0x15F
};
static_assert(offsetof(BnlHttpRequestObj8, proxyFlags) == 348, "BnlHttpRequestObj8::proxyFlags");

struct BnlSharedStateEntry168 {
    u64 f00;                   // +0x00
    u64 f08;                   // +0x08
    u64 f10;                   // +0x10
    u64 f18;                   // +0x18
    u64 f20;                   // +0x20
    u64 f28;                   // +0x28
    u32 f30;                   // +0x30
    u32 pad34;                 // +0x34
    u64 f38;                   // +0x38
    u64 f40;                   // +0x40
    u16 f48;                   // +0x48
    u8 pad4A[6];               // +0x4A..+0x4F
    char* strAPtr;             // +0x50
    u64 strALen;               // +0x58
    u64 strACap;               // +0x60
    char strAInline[16];       // +0x68..+0x77
    char* strBPtr;             // +0x78
    u64 strBLen;               // +0x80
    u64 strBCap;               // +0x88
    char strBInline[16];       // +0x90..+0x9F
    u32 fA0;                   // +0xA0
    u16 fA4;                   // +0xA4
    u8 fA6;                    // +0xA6
    u8 padA7;                  // +0xA7
};
static_assert(sizeof(BnlSharedStateEntry168) == 168, "BnlSharedStateEntry168 size");

struct BnlSharedStateBlock384 {
    void* vtable;              // +0x00
    volatile long strongRefs;  // +0x08
    volatile long weakRefs;    // +0x0C
    BnlSharedStateEntry168 entries[2]; // +0x10..+0x15F (336 bytes)
    void* listNext;            // +0x160
    void* listPrev;            // +0x168
    u64 listCount;             // +0x170
    u64 tailPtr;               // +0x178
};
static_assert(sizeof(BnlSharedStateBlock384) == 384, "BnlSharedStateBlock384 size");

// Wave 8 Tier 1 [data] Function Declarations (36 clean zero-overlap funcs = 26.4KB)
u64 Db2FindBestUiMapArea(u32 uiMapId, const float* worldPos2d);
void Db2SelectNextSoundKitEntry(Db2SoundKitRuntime8* kitObj, const Db2SoundPlayRequest8* req, i32* outIndex);
bool Db2CompareCategoryEntriesByName(const i32* lhs, const i32* rhs);
void Db2EvaluateCriteriaTreeRecursive(Db2CriteriaTreeNode8* node, u8 useAltSource, u32 overrideState);
void Db2UpdateUnitCastVisualTimer(Db2UnitCastVisualState8* unitState);
float* Db2EvaluatePolygonAreaDistance(const Db2PolygonZone8* zone, const float* pos3d,
                                      bool* outInside2d, bool* outInsideZ, float* outDist2d, float* outDistZ);
u8 Db2UpdateSoundZoneAmbience(Db2SoundZoneActor8* actor, u8 isInterior);
u8 Db2CheckSpellRankOverride(u32 spellId, const void* skillRow, i32 playerLevel, u8 checkOverrides);
u8 Db2CheckCharCustomizationAvailable(const Db2CharCustomizeState8* state, i32 categoryIdx, u32 optionIdx);
u8 Db2CheckSkillCriteriaThreshold(const void* criteriaCtx, u32 criteriaGroupId, u32 arg3);
void Db2UpdateSpellVisualKitFlags(void* actorObj, u32 spellVisualId);
u32 Db2LookupSkillLineDisplayInfo(u32 skillIndex, u8* outOutOfRange, const char** outName, u32* outCategory);
u64 Db2RehashHashMapTable(Db2HashMapTable8* table, u64 minCapacity);
u32 Db2AttachScriptActorVisualKits(i32 actorHandle, u32 spellVisualId, void* actorArray);
void Db2CountCriteriaBitmaskMatches(i32 groupId, u32 filterId, i32 completedMask, i32 filterMask,
                                    i32* outTotal, i32* outCompleted);

u64 TactActionCompleteOrQueue(TactActionDispatcher8* dispatcher, i32 actionId, u32 statusCode,
                              Db2SharedPtrPair* pendingOwner);
u32 TactAsyncEncodedFileMakeResident(TactAsyncEncodedFile8* fileObj, void* completionToken, const u64* rangePair);
u32 TactVfsFileTreeMakeFileResident(TactVfsFileTree8* treeObj, void* completionToken, const void* pathObj);
void* TactKeyMappingTableScanAndDispatch(TactKeyMappingTable8* table, i32 mode, const u8* keyBytes);
u32 TactMultiProcessIndexInitFreeSpace(TactMultiProcessIndex8* indexObj);
u32 TactVfsFileInitSpans(TactVfsFileObj8* fileObj);
u32 TactClientHandlerValidateConfigKeys(void* clientHandler, const void* const* initCfgPtr);
u32 TactIFileTreeReadWholeFile(void* fileTree, const void* pathObj, void** outBuffer, u64* outSize);
u32 TactFileRenameWithLog(void* fileSystem, const void* oldPath, const void* newPath);
u8 TactDownloadSinkOnStart(void* sinkObj, u64 downloadId, const void* infoBlock);
void TactEncoderFrameReset(TactEncoderFrameObj8* frameObj);

u64 BnlHttpFetcherQueueRequest(Db2SharedPtrPair* weakFetcher, BnlHttpRequestObj8** reqPtr);
u32 BnlWebSocketPollState(void* wsObj);
Db2SharedPtrPair* BnlTelemetryBuildSharedTransport(void* serviceObj, Db2SharedPtrPair* outPtr, const void* endpointMap);
void** BnlSChannelCreateClientFilter(void* ctxObj, void** outFilter, i32 filterRole);
BnlHttpHostObj8** BnlHttpFetcherFindOrCreateHost(BnlHttpFetcherObj8* fetcher, BnlHttpHostObj8** outHost,
                                                 const BnlHttpAddr28* addr, const void* urlBuf,
                                                 u64 connTag, u8 useProxy);
void** BnlUrlCurlCreateInstance(void** outUrlObj);
u64 BnlInitGlobalSharedState384();
u32 BnlStandardSocketSend(void* netObj, u64 socketFd, const void* dataBuf, u64* inOutLen);
void BnlServiceThreadMain(void* threadObj);
void PbConnectSuccessInitDefaultInstance();

// ============================================================================
// Wave 9 Tier 1 [data] Shared Blueprints (30 clean zero-overlap heavyweights = 26.6KB)
// ============================================================================

struct Db2ColumnFormatMeta24 {
    u32 storageType;           // +0x00
    u32 bitOffsetOrDefault;    // +0x04
    u32 bitWidth;              // +0x08
    u32 pad0C[3];              // +0x0C..+0x17
};
static_assert(sizeof(Db2ColumnFormatMeta24) == 24, "Db2ColumnFormatMeta24 size");

struct Db2CommonBucket8 {
    i32 recordId;              // +0x00
    u32 value;                 // +0x04
};
static_assert(sizeof(Db2CommonBucket8) == 8, "Db2CommonBucket8 size");

struct Db2CommonMap40 {
    u64 capacity;              // +0x00
    Db2CommonBucket8* buckets; // +0x08
    u64 occupied;              // +0x10
    u64 tombstones;            // +0x18
    u64 pad20;                 // +0x20
};
static_assert(sizeof(Db2CommonMap40) == 40, "Db2CommonMap40 size");

struct Db2SectionData72 {
    u64 pad00;                 // +0x00
    u64 baseAddr;              // +0x08
    u64 pad10[4];              // +0x10..+0x2F
    u32 recordSize;            // +0x30 (48)
    u32 pad34[3];              // +0x34..+0x3F
    u32 recordCount;           // +0x40 (64)
    u32 pad44;                 // +0x44
};
static_assert(offsetof(Db2SectionData72, recordCount) == 64, "Db2SectionData72::recordCount");

struct Db2LayoutOffsetsMeta {
    u64 pad00[4];              // +0x00..+0x1F
    const u32* fieldOffsets;   // +0x20 (32)
};

struct Db2StorageDesc9 {
    u64 pad00;                 // +0x00
    Db2LayoutOffsetsMeta* layoutMeta; // +0x08 (8)
    Db2ColumnFormatMeta24* colMeta;   // +0x10 (16)
    u64 pad18[2];              // +0x18..+0x27
    const u32* const* palletTables;   // +0x28 (40)
    u64 pad30[5];              // +0x30..+0x57
    Db2CommonMap40* commonMaps;// +0x58 (88)
    u64 pad60[28];             // +0x60..+0x13F
    Db2SectionData72* section; // +0x140 (320)
};
static_assert(offsetof(Db2StorageDesc9, commonMaps) == 88, "Db2StorageDesc9::commonMaps");
static_assert(offsetof(Db2StorageDesc9, section) == 320, "Db2StorageDesc9::section");

struct Db2AnimKitConfig9 {
    u32 pad00[21];             // +0x00..+0x53
    u32 baseFlags;             // +0x54 (dword[21])
    u32 pad58[10];             // +0x58..+0x7F
    u32 kitId;                 // +0x80 (dword[32])
    u32 pad84[37];             // +0x84..+0x117
    u32 priority;              // +0x118 (dword[70])
};
static_assert(offsetof(Db2AnimKitConfig9, priority) == 280, "Db2AnimKitConfig9::priority");

struct Db2AnimKitSegmentInst9 {
    Db2AnimKitSegmentInst9* next; // +0x00
    u64 prevTagged;               // +0x08
    Db2AnimKitConfig9* config;    // +0x10 (16)
    void* segmentRec;             // +0x18 (24)
    u8 segmentIdx;                // +0x20 (32)
    u8 pad21;                     // +0x21
    std::int8_t unk22;            // +0x22 (34)
    u8 unk23;                     // +0x23 (35)
    u32 speedBits;                // +0x24 (36)
    u16 unk28;                    // +0x28 (40)
    u8 unk2A;                     // +0x2A (42)
    u8 arg7Flag;                  // +0x2B (43)
    u8 unk2C;                     // +0x2C (44)
    u8 arg9Flag;                  // +0x2D (45)
    std::int16_t arg10Val;        // +0x2E (46)
    u32 boneSetCount;             // +0x30 (48)
    u32 boneSetPad;               // +0x34 (52)
    std::int16_t variation;       // +0x38 (56)
    u16 animId;                   // +0x3A (58)
    u16 rawAnimId;                // +0x3C (60)
    u16 pad3E;                    // +0x3E
    u32 unk40;                    // +0x40 (64)
    u32 mergedFlags;              // +0x44 (68)
    u32 elapsedMs;                // +0x48 (72)
    u32 timerLo;                  // +0x4C (76)
    u32 timerHi;                  // +0x50 (80)
    u32 pad54[3];                 // +0x54..+0x5F
    void* boneSetArray;           // +0x60 (96)
    u64 pad68[2];                 // +0x68..+0x77
    i32 boneSetAllocMode;         // +0x78 (120)
    u32 pad7C;                    // +0x7C
};
static_assert(offsetof(Db2AnimKitSegmentInst9, boneSetAllocMode) == 120, "Db2AnimKitSegmentInst9::boneSetAllocMode");

struct TactReadOnlyClient264 {
    void* vtable;              // +0x00
    u64 refCount;              // +0x08
    void* activeStorage;       // +0x10 (16)
    void* errorCallback;       // +0x18 (24)
    char* rootStrPtr;          // +0x20 (32)
    u64 rootStrLen;            // +0x28 (40)
    u64 rootStrCap;            // +0x30 (48)
    char rootStrInline[16];    // +0x38 (56)..+0x47
    u64 fallbackStorage;       // +0x48 (72)
    u8 pad50[24];              // +0x50..+0x67
    u8 buildConfigKey[24];     // +0x68 (104)..+0x7F
    u8 pad80[96];              // +0x80..+0xDF
    void* configStore;         // +0xE0 (224)
    void* archiveStore;        // +0xE8 (232)
    void* primaryStorage;      // +0xF0 (240)
    u8 flagsF8;                // +0xF8 (248)
    u8 padF9[7];               // +0xF9..+0xFF
    void* userCtx;             // +0x100 (256)
};
static_assert(sizeof(TactReadOnlyClient264) == 264, "TactReadOnlyClient264 size");

struct TactVfsManifestReader9 {
    const u8* data;            // +0x00
    u64 pad08[6];              // +0x08..+0x37
    u64 entryTableOffset;      // +0x38 (qword[7])
    u64 entryTableSize;        // +0x40 (qword[8])
    u64 pad48;                 // +0x48 (qword[9])
    u64 maxArchiveCount;       // +0x50 (qword[10])
};
static_assert(offsetof(TactVfsManifestReader9, maxArchiveCount) == 80, "TactVfsManifestReader9::maxArchiveCount");

struct TactDecoderState9 {
    u8 pad00[48];              // +0x00..+0x2F
    u64 headerBufferSize;      // +0x30 (48)
    u64 pad38[2];              // +0x38..+0x47
    u64 decodedOffset;         // +0x48 (72)
    u8 allowShortKey;          // +0x50 (80)
    u8 ekeyBytes[16];          // +0x51 (81)..+0x60
    u8 pad61[7];               // +0x61..+0x67
    u64 ekeyLen;               // +0x68 (104)
    u64 encodedSize;           // +0x70 (112)
    u64 decodedSize;           // +0x78 (120)
    u8 hasKey;                 // +0x80 (128)
    u8 hasSizes;               // +0x81 (129)
    u8 pad82[6];               // +0x82..+0x87
};
static_assert(offsetof(TactDecoderState9, hasSizes) == 129, "TactDecoderState9::hasSizes");

struct BlpFileObject9 {
    u8 pad00[16];              // +0x00..+0x0F
    u8 compressionType;        // +0x10 (16)
    u8 alphaDepth;             // +0x11 (17)
    u8 pixelFormat;            // +0x12 (18)
    u8 mipFlags;               // +0x13 (19)
    u32 width;                 // +0x14 (20)
    u32 height;                // +0x18 (24)
    u32 mipOffsets[16];        // +0x1C (28)..+0x5B
    u32 mipSizes[16];          // +0x5C (92)..+0x9B
    u8 pad9C[1028];            // +0x9C..+0x49F
    u8* rawFileData;           // +0x4A0 (1184)
    u32 mipCount;              // +0x4A8 (1192)
    u32 pad4AC;                // +0x4AC
    u64 pad4B0[2];             // +0x4B0..+0x4BF
    void* lastDecodedBuf;      // +0x4C0 (1216)
};
static_assert(offsetof(BlpFileObject9, rawFileData) == 1184, "BlpFileObject9::rawFileData");
static_assert(offsetof(BlpFileObject9, lastDecodedBuf) == 1216, "BlpFileObject9::lastDecodedBuf");

// Wave 9 Tier 1 [data] Function Declarations (30 clean zero-overlap heavyweights = 26.6KB)
u32 Db2FindMatchingRaceVisualId(i32 groupId, u32 raceId);
Db2AnimKitSegmentInst9* Db2CreateAnimKitSegmentInst(void* animMgr, Db2AnimKitConfig9* cfg, u32 segIdx,
                                                    u16 fallbackAnimId, u64 rawAnimId, u64 flagA6,
                                                    u8 flagA7, std::int16_t variation, u8 flagA9,
                                                    std::int16_t extraVal);
void* Db2FindSpellBookItemMatch(i32 targetSpellId, u32 bookType, i32 preferredSlot);
bool Db2UnitHasClassSpecFeature(const void* unitWrapper, i32 featureId);
void* Db2FindCharSectionByGroupAndFlag(i32 groupId, std::int8_t flagVal);
u8 Db2QueryTradeSkillRecipeInfo(u32 recipeId, u32* outSkill, u32* outItemId, u32* outCraftId,
                                bool* outKnown, u8* outLevelLocked);
u32 Db2MatchEncounterSearchText(const void* entryObj, i32 mode, const void* queryStr, u64 queryArg);
u32 Db2LookupTierThresholdValue(i32 groupId, i32 score);
u8 Db2QueryRecipeType15Value(u32 recipeId, u32* outVal);
u8 Db2HasTierThresholdMatch(i32 groupId, i32 score);
u8 Db2SpellVisualKitHasEffectType6(i32 kitId);

TactReadOnlyClient264** TactReadOnlyClientCreate(TactReadOnlyClient264** outClient, const void* initCfg,
                                                 u32* outError);
u8 PsvReaderParseStream(void* readerObj, void* streamObj, void* rowSink, void* commentSink);
void** TactEncodingHandlerGetWriteState(void* handlerObj, void** outState, void* queryCtx,
                                        void* argA4, void* argA5, u64 offset, void* lockOut);
u8 TactVfsManifestMatchNodePath(const TactVfsManifestReader9* reader, const void* pathObj,
                                u64* inOutNodeOff, u64 tableEnd, u64* inOutCompIdx,
                                u64* inOutCharOff, u8 skipPrefixCheck);
u32 TactKeyMappingTableFlushToDisk(void* tableObj, u32* outVersion);
void* TactVfsDirIteratorCtor(void* iterObj, void** ownerPtr, void* manifest, const void* basePath,
                             u64 rootOff, const void* filterPath, i32 flags);
u32 TactStaticArchiveIndexLoad(void* indexObj, const u8* expectedMd5);
i32 TactDecoderSetEKey(TactDecoderState9* decoder, const u8* ekeyBlob, u64 encodedSize, u64 decodedSize);
void* TactVfsManifestReadSpan(const TactVfsManifestReader9* reader, void* outSpan, u64 entryOff, u64 spanIdx);
u32 BlpFileDecodeMipLevel(BlpFileObject9* blp, i32 targetFmt, u32 mipLevel, void** outBuf, i32* outStride);

u8 BnlCurlRequestExecute(void* curlReq, const u64* reqIdPtr, const Db2SharedPtrPair* httpReq,
                         const Db2SharedPtrPair* callbackWeak);
u64 TelemetryServiceDtor(void* serviceObj);
Db2SharedPtrPair* BnlCallbackRegistryAdd(void* registryObj, Db2SharedPtrPair* outWeak, void* functorBox);
void* TelemetryMessageEnqueuerEnqueue(void* enqueuerObj, void* outResult, const void* nsName,
                                      const void* msgName, const void* payload, u64 payloadSize,
                                      const void* options);
u32 BnlShmemInitialize(void* shmemObj);
void* BnlFindProcessSharedHandle(void* outOptShared, const char* processName);
u32 BnlCreateTlsNetwork(Db2SharedPtrPair* outNet, const void* tlsCfg);
u8 BnlHttpFetcherRequestShutdown(void* fetcherObj, void** callbackPtr);
u64 BnlHttpConnectionOnConnect(void* connObj, u32 errorCode);

// ============================================================================
// Wave 10 Tier 1 [data] Shared Blueprints (39 clean zero-overlap funcs = 27.3KB)
// ============================================================================

struct Db2TableViewObj10 {
    void* vtable;                  // +0x00
    u8 headerCopy[104];            // +0x08..+0x6F (bytes 8..111)
    u8 flag70;                     // +0x70 (112)
    u8 isCopy;                     // +0x71 (113)
    u16 pad72;                     // +0x72
    u32 field74;                   // +0x74 (116)
    void* elemData;                // +0x78 (120)
    u64 elemCount;                 // +0x80 (128)
    u64 elemCap;                   // +0x88 (136)
    u8 subVec[24];                 // +0x90 (144)
};
static_assert(offsetof(Db2TableViewObj10, elemData) == 120, "Db2TableViewObj10::elemData");
static_assert(offsetof(Db2TableViewObj10, subVec) == 144, "Db2TableViewObj10::subVec");

struct BnlUrlObject10 {
    char* activeBuf;               // +0x00
    char inlineBuf[128];           // +0x08..+0x87
    char* heapBuf;                 // +0x88 (136)
    u64 heapSize;                  // +0x90 (144)
    char* scheme;                  // +0x98 (152)
    char* userInfo;                // +0xA0 (160)
    char* host;                    // +0xA8 (168)
    u32 port;                      // +0xB0 (176)
    u32 padB4;                     // +0xB4
    char* path;                    // +0xB8 (184)
    char* query;                   // +0xC0 (192)
    char* fragment;                // +0xC8 (200)
};
static_assert(offsetof(BnlUrlObject10, heapBuf) == 136, "BnlUrlObject10::heapBuf");
static_assert(offsetof(BnlUrlObject10, scheme) == 152, "BnlUrlObject10::scheme");
static_assert(offsetof(BnlUrlObject10, fragment) == 200, "BnlUrlObject10::fragment");

struct TactPatchConfigObj10 {
    u64 fields00[10];              // +0x00..+0x4F (80 bytes)
    char* patchName;               // +0x50 (80)
    void* entryArray;              // +0x58 (88)
    u64 entryCount;                // +0x60 (96)
};
static_assert(offsetof(TactPatchConfigObj10, patchName) == 80, "TactPatchConfigObj10::patchName");
static_assert(offsetof(TactPatchConfigObj10, entryCount) == 96, "TactPatchConfigObj10::entryCount");

// Wave 10 Tier 1 [data] Function Declarations (39 clean zero-overlap funcs = 27.3KB)
void Db2UpdateUnitSpellVisualOverride(void* unitObj, u32 newVisualId);
void* Db2ResolveMapGroupArea(void* outResult, const u32* queryArgs, const void* ctxObj);
u32 Db2EvaluateCharCustomGroupMode(i32 groupId, const void* raceRec);
u8 Db2CheckSpellSpecMembership(i32 spellId, i32 mode, i32 specId);
u8 Db2PopulateTierThresholdInfo(i32 groupId, i32 score, void* outInfo);
void* Db2CollectUiMapPoiEntries(void* outList, u32 uiMapId);
void Db2InitClassSlotLookupTables();
void DbCacheBattlePetNameStore(const void* packetObj);
void DbCachePetNameStore(const void* packetObj);
Db2TableViewObj10* Db2TableCopyCtorU64(Db2TableViewObj10* dst, const Db2TableViewObj10* src);
Db2TableViewObj10* Db2TableCopyCtorU16(Db2TableViewObj10* dst, const Db2TableViewObj10* src);
Db2TableViewObj10* Db2TableCopyCtorU32(Db2TableViewObj10* dst, const Db2TableViewObj10* src);
Db2TableViewObj10* Db2TableCopyCtorI32(Db2TableViewObj10* dst, const Db2TableViewObj10* src);
Db2TableViewObj10* Db2TableCopyCtorF32(Db2TableViewObj10* dst, const Db2TableViewObj10* src);

u32 TactAsyncEncodedFileStepInit(void* initOpObj);
u32 TactKeyMappingTableCreateEmptyFile(void* tableObj, u64 maxSize, u8 bucketShift, u32 version);
u32 TactVfsFileTreeReadLink(TactVfsFileTree8* treeObj, const void* pathObj, void* outTargetPath);
const char* TactDownloadUtilResolveServerSet(void* utilObj, const BnlUrlObject10* reqUrl);
u8 TactVfsFileTreeIsLink(TactVfsFileTree8* treeObj, const void* pathObj);
TactPatchConfigObj10* TactPatchConfigCopyAssign(TactPatchConfigObj10* dst, const TactPatchConfigObj10* src);
u32 TactClientHandlerInitStreaming(void* clientHandler, const void* initCfg);
u8 TactDownloadSinkOnData(void* sinkObj, u64 downloadId, const void* chunkDesc);
u32 TactEncoderFrameWriteChunk(TactEncoderFrameObj8* frameObj, const u8* inBuf, u64* inOutInLen,
                               u8* outBuf, u64* inOutOutLen, u8 flushFinal);
u32 TactDecoderGetInputBlockSpan(void* decoderObj, u64 outOff, u64 outLen, u64* outInOff, u64* outInLen);
u32 TactStaticArchiveIndexLoadFromMemory(void* indexObj, const void* rawData, u64 dataLen, const u8* expectedKey);
u8 TactDecoderFinalizeHashCheck(void* decoderObj);
void* TactFreeListAllocNode456();
void* TactFreeListAllocNode56();
void* TactEncodingTableAcquireDecoderSlot(void* tableObj, void** fallbackSlot, void* lockGuard);
u32 TactKeyringLoadFromFile(void* keyringObj, const char* filePath, void* extraArg);

bool TelemetryFlowRuleFetcherSendRequest(void* fetcherObj, const void* etagStr, const std::int64_t* ageNsPtr,
                                         void* callbackArg);
void BnlDownloadServerSetResolveStep(void* resolveOp);
void BnlUrlCompactStorage(BnlUrlObject10* urlObj);
void BnlDownloadServerSetAddAddresses(void* serverObj, const void* addrVec, u8 isProxy);
void* BnlThreadSpawnHttpWorker(void* outThread, void* argPack);
u32 BnlShmemEnumProcessIds(const void* shmemObj, u32* outPids, u64* inOutCount);
void PbProcessFinishInitDefaultInstance();
u8 BnlCheckoutWindowValidateConfig(void* windowObj, const void* cfgObj);
BnlUrlObject10* BnlUrlCopyAssign(BnlUrlObject10* dst, const BnlUrlObject10* src);

// ============================================================================
// Wave 11 Tier 1 [data] Shared Blueprints (51 clean zero-overlap funcs = 32.7KB)
// ============================================================================

struct Db2IndexEntry40 {
    u64 keyVal;                    // +0x00
    void* heapBuf;                 // +0x08
    u64 count;                     // +0x10
    u64 capacity;                  // +0x18
    u32 flags;                     // +0x20
    u32 pad24;                     // +0x24
};
static_assert(sizeof(Db2IndexEntry40) == 40, "Db2IndexEntry40 size");

struct Db2IndexVec40 {
    Db2IndexEntry40* data;         // +0x00
    u64 count;                     // +0x08
    u64 capAndInlineBit;           // +0x10
};
static_assert(sizeof(Db2IndexVec40) == 24, "Db2IndexVec40 size");

struct TactCompletionNode112 {
    u32 field00;                   // +0x00
    u32 field04;                   // +0x04
    u64 payload08[8];              // +0x08..+0x47
    volatile std::int64_t* slotPtr;// +0x48 (72)
    u64 field50;                   // +0x50 (80)
    u64 field58;                   // +0x58 (88)
    volatile std::int64_t slotVal; // +0x60 (96)
    u64 field68;                   // +0x68 (104)
};
static_assert(sizeof(TactCompletionNode112) == 112, "TactCompletionNode112 size");
static_assert(offsetof(TactCompletionNode112, slotPtr) == 72, "TactCompletionNode112::slotPtr");
static_assert(offsetof(TactCompletionNode112, slotVal) == 96, "TactCompletionNode112::slotVal");

struct TactAsyncStreamSpan24 {
    u64 spanId;                    // +0x00
    u64 field08;                   // +0x08
    u64 field10;                   // +0x10
};
static_assert(sizeof(TactAsyncStreamSpan24) == 24, "TactAsyncStreamSpan24 size");

// Wave 11 Tier 1 [data] Function Declarations (51 clean zero-overlap funcs = 32.7KB)
float Db2EvalSpellEffectTooltipValue(u32* spellCtx, void* evalState, char* outText, u64 outTextCap);
u64 Db2UpdateUnitModelAuraVisual(void* visualCtrl);
u64 Db2SelectCharCustomizeChoiceId(void* customizeObj, std::int8_t slotType);
u32 PsvReaderApplyRowFields(void* readerObj, void* unusedArg, void* outRow);
u8 Db2ValidateCharCustomizationSet(void* setObj, u32 filterFlags, u32** outFailedPair);
u64 Db2DispatchSpellActorKind4(void* actorMgr, u32 spellId);
u8 Db2ReplaceTableEntryU16(void* tableObj, void* oldRec, void* newRec, u32 sortKey, u16 oldIdxKey, u8 removeIdx);
u8 Db2ReplaceTableEntryU32(void* tableObj, void* oldRec, void* newRec, u32 sortKey, u32 oldIdxKey, u8 removeIdx);
u64 Db2DispatchSpellActorKind2(void* actorMgr, u32 spellId);
void Db2SelectHighestSpellRankDisplay(i32 spellId);
u64 Db2DispatchSpellActorKind0(void* actorMgr, u32 spellId);
void WowClientDb2ReleaseSectionCache(void* db2Obj, u32 sectionIdx, void* pendingBuf);
u64 Db2InitSceneSoundEffectEntry(void* sceneObj, void* unusedArg, void* ownerPtr, u8 useAltSound, u32 entryId);
void Db2DispatchSpellActorKind5(void* actorMgr, u32 spellId);
void Db2ApplyUnitSpellVisualKitList(const void* eventData);
u64 Db2ReserveIndexVec40Default(Db2IndexVec40* vec, u64 newCap);
u64 Db2ReserveIndexVec40UniqueString(Db2IndexVec40* vec, u64 newCap);
u64 Db2ReserveIndexVec40UniqueInt(Db2IndexVec40* vec, u64 newCap);
u64 Db2ReserveIndexVec40IndexDataMap(Db2IndexVec40* vec, u64 newCap);

u8 TactAsyncStreamQueueNextChunk(void* streamOp);
u32 TactReadOnlyClientOpenStorage(void* clientObj, const void* openCfg);
void TactCompletionQueueGrowCapacity(void* queueObj);
u32 TactClientHandlerLoadKeyring(void* clientObj, const void* initCfg);
void* TactStreamingHandlerProcessRequest(void* handlerObj, void* outResult, const void* reqObj);
void** TactEncodingHandlerAcquireSlot(void* handlerObj, void** outSlot, void* queryCtx, void* keyObj,
                                      void* extraArg, u8 tryLockOnly, void* outLockGuard);
u32 TactDownloadUtilFetchSync(void* utilObj, void* sinkObj, void** reqPtr);
u32 TactContainerHandlerQueryKeys(void* containerObj, const TactHashKey24* keys, void* outResults, u64 count);
Db2SharedPtrPair* TactCompletionHandlerMakeShared(Db2SharedPtrPair* outPtr, void** callbackSrc);
TactAsyncStreamSpan24* TactAsyncStreamerFindOrInsertSpan(void* spanTable, u64 spanId, u8 createIfMissing);
u32 TactQueryFilePopulateSpanMap(void* queryFile, void* outSpanInfo, void* unusedA, void* unusedB);
void* TactDispatcherRingPushSlot(void* ringObj, i32 priorityVal);
Db2SharedPtrPair* TactAsyncControlCreateShared(Db2SharedPtrPair* outPtr);
u8 TactAsyncTokenTableBindToken(void* tokenTable, u64 tokenId, u32 addRefs, u8 allowClosed);
u32 TactMemoryHandlerFlushAllToStore(void* memHandler, void* targetStore);
u32 TactFileTreeStatPath(void* fileTree, void* outStatInfo, const void* pathArg);

void BnlTlsFilterInitCsslOnce();
BnlUrlObject10* BnlUrlMergeRelativeComponents(BnlUrlObject10* dstUrl, const BnlUrlObject10* baseUrl);
u8 TelemetryManualFlowAddRule(void* controllerObj, const void* namePair, const void* ruleSpec);
Db2SharedPtrPair* TelemetryFlowControllerCreateShared(Db2SharedPtrPair* outCtrl, i32 optA, i32 optB,
                                                      void* optC, void* directRuleSrc, const void* fallbackCfg,
                                                      void* clockArg, void* extraArg);
void TelemetryFlowControllerLoadCachedRules(void* controllerObj);
void BnlStdNetworkConnectSocket(void* netObj, u64 sockHandle, const void* addrObj, u64 addrLen,
                                u32* outErr, void** inOutCallback);
void BnlHttpFetcherPostNotification(void* fetcherObj);
u64 BnlHttpFetcherHandleResponseHeaders(void* reqObj);
u8 TelemetryFlowRuleCacheLoad(void* cacheObj, void* outEtag, u64* outTimestampNs, void* outRulesJson);
void BnlHttpFetcherOnNameResolved(void* reqObj, u32 errCode, void* addrListObj);
u64 TelemetryContextProgramMergeFrom(void* dstMsg, const void* srcMsg);
u8 BnlThroughputNetworkExpireStaleAllocs(void* netObj, const u64* nowUsPtr);
void* BgsLowGetOrCreateDefaultOptions();
void BnlStdNetworkCreateTimerService(void* netObj);
void BnlStdNetworkCreateDispatcher(void* netObj);
void BnlStdNetworkCreateResolver(void* netObj);

// ============================================================================
// Wave 12 Tier 1 [data] Shared Blueprints (60 clean zero-overlap funcs = 25.2KB)
// ============================================================================

struct Db2SmallVecBase12 {
    void* data;                    // +0x00
    u64 count;                     // +0x08
    std::int64_t capAndInline;     // +0x10
};
static_assert(sizeof(Db2SmallVecBase12) == 24, "Db2SmallVecBase12 size");

struct TactFreeListNodeBase12 {
    void* nextFree;                // +0x00
};

struct TactPsvHeaderIter12 {
    void* headerObj;               // +0x00
    u8 headerEmitted;              // +0x08
    u8 pad09[3];
    u32 metaRowIdx;                // +0x0C
    char* lineBuf;                 // +0x10
    u64 lineBufCap;                // +0x18
};
static_assert(sizeof(TactPsvHeaderIter12) == 32, "TactPsvHeaderIter12 size");

// Wave 12 Tier 1 [data] Function Declarations (60 clean zero-overlap funcs = 25.2KB)
u32 TactLz4EncoderEncodeChunk(void* encoderObj, const u8* inBuf, u64* inOutInLen, u8* outBuf, u64* inOutOutLen);
const char* PsvHeaderIterNextLine(TactPsvHeaderIter12* iter);
i32 BnlFileIoRenameRetry(const char* oldPath, const char* newPath);
u32 TactMultiProcIndexGetInfo(void* indexObj, void* outInfo);
u32 TactQueryFileClearSpanData(void* queryFile, u64 spanLen);
void* PsvMetadataAppendEntry(void* metaList, const char* entryName);
u32 TactStaticArchiveIndexAttachBuffer(void* indexObj, void** inOutBuf, u64 bufSize, const TactHashKey24* expectedKey);
u32 TactQueryFileMakeResident(void* queryFile, u64 extraArg);
void PsvMetadataFieldCompactStrings(void* fieldObj);
u32 TactKeyringLoadStreamFromFile(void* keyringObj, const char* filePath);
i32 BnlFileIoRemoveWithReadOnlyClear(const char* filePath);
void** TactConfigHandlerCreate(void** outHandler, void** cfgPair, u32* outErr);
u32 TactIFileTreeReadAll(void* fileTree, const void* pathObj, void* outBuf, u64 maxSize);
u32 TactConfigHandlerVerifyHash(void* cfgHandler, const TactHashKey24* key, const void* existingBuf, u64 dataLen);
u8 TactQueryFileIsSpanResident(void* queryFile, const u64* spanPair);
u8 TactKeyringInsertValidatedPair(void* keyringObj, const TactHashKey24* keyId, const TactHashKey24* keyVal);
void* TactContainerBaseIndexInitPath(void* indexObj, const char* basePath);
void* TactFreeListAlloc4x160();
void* TactFreeListAlloc4x4048();
void* TactFreeListAlloc4x136();
void* TactFreeListAlloc4x304();
void* TactFreeListAlloc4x152();

u64 BnlStdDownloaderTickPeriodic(void* downloaderObj);
void BnlStdNetworkAcceptSocket(void* netObj, u64 listenSock, void** outPeerConn, u32* outErr, void** inOutCb);
void BnlStdNetworkSendSocket(void* netObj, u64 sockHandle, const void* buf, u64* inOutLen, u32* outErr, void** inOutCb);
void BnlStdNetworkRecvSocket(void* netObj, u64 sockHandle, void* buf, u64* inOutLen, u32* outErr, void** inOutCb);
u64 BnlHttpFetcherOnHeaderBytesSent(void* reqObj, u32 errCode, u64 bytesSent);
BnlUrlObject10* BnlUrlAppendPathSegment(BnlUrlObject10* urlObj, const char* segment);
u64 TelemetryContextSdkMergeFrom(void* dstMsg, const void* srcMsg);
void* TelemetryMessageEnqueuerSubmit(void* enqueuerObj, void* outStatus, const void* nsName,
                                     const void* msgName, const void* payloadObj);
u64 TelemetryPurchasePbMergeFrom(void* dstMsg, const void* srcMsg);
u32 BnlStdSocketRecvRaw(void* sockNet, u64 sockHandle, void* dstBuf, u64* inOutLen);
void BnlCheckoutWindowOnPageLoaded(void* listenerObj, const char** urlStr, const void* respObj);
void TelemetryMessageProcessorOnSendFail(void* procObj, void* failedTreePtr);
void BnlTlsFilterOnCsslHandshake(void* connWrap, const void* statusObj);
bool TelemetryRetryPolicyUpdateMaxTxSize(void* policyObj, const void* configObj);
void* BnlThroughputSocketNetworkCtor(void* selfObj, void* innerNet);
void BnlCheckoutWindowResizeView(void* winObj, const i32* dimsPair);
void* BnlStdNetworkAcceptorDtor(void* acceptorObj, u8 freeSelf);
u32 TactDownloadUtilFetchFileSize(void* utilObj, const void* reqObj, u64* outSize, u32 flags);
void TelemetryFlowControllerRetryFetch(void* ctrlObj);

u64 Db2SmallVecSwapU64(Db2SmallVecBase12* lhs, Db2SmallVecBase12* rhs);
u64 Db2SmallVecSwapU32(Db2SmallVecBase12* lhs, Db2SmallVecBase12* rhs);
u64 BnlSceneSessionApplyAuth(void* sessionObj, void* authRespObj);
void** BnlGdiImageSessionCreate(void** outPtr, void* initCfg, void* ctxObj);
u64 Db2InitTwelveIndexBuffers(void* tableSetObj);
u32 Db2ResolveUnitFactionGroup(void* unitObj, void* targetUnit);
void WowClientDb2FlushPendingGroup(u64 sectionKey);
void* Db2LookupFirstLinkedRecord(u32 recId);
void* BlinkTransportContextCtor(void* ctxObj, i32 modeVal, void* ownerPtr);
void BnlSceneQueueRectOverlay(void* listenerObj, const u32* idPtr, const void* rect16, void** payloadPtr);
void** TactActionChainCompose(void** inOutFirst, void** secondAction);
i32 BlzFileBufOverflowFlush(void* fileBufObj, i32 ch);
void BnlSceneAppendRectOverlayDirect(void* hostObj, u32 entryId, const void* rect16, void* payloadPtr);
void* TactResidencyClipperPushSpan(void* clipperObj, u64 startOff, u64 endOff, i32 weight);
u64 Db2VecReserve16B(Db2SmallVecBase12* vec, u64 newCap);
u64 Db2PetNameCacheDeserialize(void* entryObj, void* dataStore);
u64 Db2VecReserveU64(Db2SmallVecBase12* vec, u64 newCap);
u64 Db2VecReserveU32(Db2SmallVecBase12* vec, u64 newCap);
void** TactArmadilloHandlerCreate(void** outHandler, const void* initCfg, u32* outErr);

// ============================================================================
// Wave 13 Tier 1 [data] Shared Blueprints (45 clean zero-overlap funcs = 23.2KB)
// ============================================================================

struct Db2ProcsPerMinuteStats13 {
    float hasteFactorA;            // +0x00
    float hasteFactorB;            // +0x04
    float hasteFactorC;            // +0x08
    float hasteFactorD;            // +0x0C
    float critPctA;                // +0x10 (16)
    float critPctB;                // +0x14 (20)
    float critPctC;                // +0x18 (24)
    u32 classMaskIdx;              // +0x1C (28)
    i32 specId;                    // +0x20 (32)
    u32 raceMaskIdx;               // +0x24 (36)
    i32 itemLevel;                 // +0x28 (40)
    u32 scaleArgA;                 // +0x2C (44)
    u32 scaleArgB;                 // +0x30 (48)
    u32 scaleArgC;                 // +0x34 (52)
    u8 flag38;                     // +0x38 (56)
    u8 pad39[7];                   // +0x39..+0x3F
    const u32* auraIdList;         // +0x40 (64)
    u64 auraIdCount;               // +0x48 (72)
};
static_assert(offsetof(Db2ProcsPerMinuteStats13, auraIdList) == 64, "Db2ProcsPerMinuteStats13::auraIdList");
static_assert(offsetof(Db2ProcsPerMinuteStats13, auraIdCount) == 72, "Db2ProcsPerMinuteStats13::auraIdCount");

struct Db2MapLoadingQuery13 {
    i32 mapId;                     // +0x00
    float posX;                    // +0x04
    float posY;                    // +0x08
    float posZ;                    // +0x0C
    u8 hasPosition;                // +0x10 (16)
    u8 pad11[3];                   // +0x11..+0x13
};
static_assert(offsetof(Db2MapLoadingQuery13, hasPosition) == 16, "Db2MapLoadingQuery13::hasPosition");

struct Db2IndexedPoint20_13 {
    u32 data[4];                   // +0x00..+0x0F
    u32 flag10;                    // +0x10
};
static_assert(sizeof(Db2IndexedPoint20_13) == 20, "Db2IndexedPoint20_13 size");

// Wave 13 Tier 1 [data] Function Declarations (45 clean zero-overlap funcs = 23.2KB)
u32 Db2CalculateSpellProcsPerMinute(u32 ppmId, const Db2ProcsPerMinuteStats13* stats, void* calcLog, float* outRate);
u32 Db2SelectSpellConditionalVisual(u32 spellVisualId, u32 spellId, const u64* casterGuid, u8 allowPlayerCheck);
double Db2UpdateAreaTriggerSpellVisuals(void* areaTrigger, u64 arg2, u64 arg3, u64 arg4);
bool Db2CheckUnitSpellConditionList(void* unitObj, i32 listId, i32* outError, u32* outMatchedId);
u32 Db2GetLoadingScreenForMap(const Db2MapLoadingQuery13* query);
void Db2ApplyGeosetSectionsForModel(void* modelObj, void* displayRec, const u32* raceKeyPtr);
double Db2LoadUnitAuraVisualGroups(void* auraVisualMgr);
u32 Db2CollectIndexedPoints20(i32 groupId, Db2IndexedPoint20_13* outPoints, u32 maxPoints);
void Db2DestroySoundTreeNodeRecursive(std::int8_t nodeIdx);
u32 Db2LookupLinkedRecordStatSum(u32 recId);
u32 Db2SelectHighestPriorityLinkedId(const void* parentRec);
double Db2UpdateAppearanceOverrideFlag(void* ownerObj, u32 itemAppearanceId, i32 expectedVal);
void WowClientDb2BaseDtor(void* db2Obj);
u64 Db2MoveAssignU32SmallVec(Db2SmallVecBase12* dst, Db2SmallVecBase12* src);
void* Db2CopyConstructRangeQueryBuf(void* dstBuf, const void* srcBuf);
void* Db2LookupHashMapCreateA();
void* Db2LookupHashMapCreateB();
void* Db2LookupHashMapCreateC();

u32 TactClientHandlerCreateStorage(void* clientHandler, const void* initCfg);
u8 BnlShmemMutexLockWait(void* mutexHandle, u32* outWinErr, u8* outAbandoned);
void* TactClientPatchManifestCopyCtor(void* dstObj, const void* srcObj);
u32 TactDecoderFrameGetInputSpan(const void* frameObj, u64 outOff, u64 outLen, u64* outInOff, u64* outInLen);
u32 BlzFileBufUnderflowRead(void* fileBufObj);
void* TactFreeListAllocNode40();
void* BnlFreeListAllocatorAlloc(void* allocObj, u64 elemSize);
u32 TactStaticArchiveIndexVerifyFile(const void* pathObj);
u8 TactClientHandlerCancelInitialize(void* clientHandler);
void* TactMultiProcIndexCreateHeader(i32 version, u64 arg2);
char* TactContainerBaseIndexResolveRoot(void* indexObj, const char* rootPath);
void TactDecoderZEnsureInitialized(void* decoderObj);

void** BnlReadSubjectNameAlternatives(void*** loggerOwner, void** outPtr, const void* certCtx);
u64 TelemetrySharedCallbackReset(void* targetObj, u64 functorPtr);
void* TelemetryEnvelopeFinalizeProgram(void* msgBuilder, void* outProto);
void** BnlCreateTlsSessionUnique(void** outPtr, void* cfgObj);
bool TelemetryRetryPolicyUpdateMaxMsgSize(void* policyObj, const void* cfgObj);
u32 BnlStdSocketBindAddress(void* sockNet, u64 sockHandle, const void* addrObj);
void* TelemetryMessageProcessorTakeTimedOut(void* procObj, void* outBatch);
void* TelemetryMessageEnqueuerEnqueueWithMeta(void* enqueuerObj, void* outStatus, const void* nsName,
                                              const void* msgName, const void* payloadObj, const void* metaObj);
void* TelemetryMessageEnqueuerEnqueueSimple(void* enqueuerObj, void* outStatus, const void* nsName,
                                            const void* msgName, const void* payloadObj);
void* BnlHttpStreamResetUniqueBuf(void* streamPair);
void* BnlWebSessionContextCtor(void* selfObj, void* ownerPtr, const void* strA, const void* strB, const void* strC);
u64 BnlStdNetworkAcceptorDestroy(void* acceptorObj);
u32 BnlStdSocketListen(void* sockNet, u64 sockHandle);
void BnlDownloadServerSetOnResolveA(void* resolveOp);
void BnlDownloadServerSetOnResolveB(void* resolveOp);

// ============================================================================
// Wave 14 Tier 1 [data] Shared Blueprints (50 clean zero-overlap funcs = 26.1KB)
// ============================================================================

struct Db2OptU32Filter14 {
    u32 value;                     // +0x00
    u8 hasValue;                   // +0x04
    u8 pad05[3];                   // +0x05..+0x07
};
static_assert(offsetof(Db2OptU32Filter14, hasValue) == 4, "Db2OptU32Filter14::hasValue");

struct Db2OptBoolFlag14 {
    u8 value;                      // +0x00
    u8 hasValue;                   // +0x01
};

struct Db2UiMapDetails24_14 {
    u32 mapId;                     // +0x00
    u32 pad04;                     // +0x04
    const char* name;              // +0x08
    u32 mapType;                   // +0x10
    u32 parentMapId;               // +0x14
};
static_assert(sizeof(Db2UiMapDetails24_14) == 24, "Db2UiMapDetails24_14 size");

struct Db2UiMapGroupMember16_14 {
    u32 mapId;                     // +0x00
    i32 floorIndex;                // +0x04
    const char* name;              // +0x08
};
static_assert(sizeof(Db2UiMapGroupMember16_14) == 16, "Db2UiMapGroupMember16_14 size");

// Wave 14 Tier 1 [data] Function Declarations (50 clean zero-overlap funcs = 26.1KB)
Db2SmallVecBase12* Db2CollectLinkedRewardIds(Db2SmallVecBase12* outVec, i32 groupId);
double Db2PopulateCharAppearanceFromRec(void* appearanceState, const void* rec);
u64 Db2RebuildActiveScenarioHashSet();
u8 Db2CollectUiMapHierarchyDetails(u32 uiMapId, Db2OptU32Filter14* mapTypeFilter,
                                   Db2OptBoolFlag14* recurseFlag, Db2SmallVecBase12* outDetails);
double Db2ComputeQuestAuraMaskFlags(i32 questField, u8* outMask);
double Db2EnumerateMapPoiRecords();
double Db2CollectValidCharCustomChoices(Db2SmallVecBase12* outChoices, const void* customState, u32 filterFlags);
bool Db2CollectUiMapGroupMembers(i32 groupId, Db2SmallVecBase12* outMembers);
Db2SmallVecBase12* Db2CollectUiWidgetStringSources(Db2SmallVecBase12* outVec, i32 widgetId, const void* tableObj);
Db2SmallVecBase12* Db2CollectUiWidgetDataSources(Db2SmallVecBase12* outVec, i32 widgetId, const void* tableObj);
Db2SmallVecBase12* Db2CollectUiWidgetConstantSources(Db2SmallVecBase12* outVec, i32 widgetId, const void* tableObj);
u64 Db2PopulateCharCustomOptionSlots(void* outBundle, const void* customState, u32 filterFlags,
                                     u32 optionId, u8 excludeHidden);
double Db2PreloadSpellVisualKitAssets(u32 kitId);
double Db2RandomizeMissingCharCustomOptions(void* customState, u32 filterFlags);
u64 Db2PlayLinkedSceneSoundEffects(void* soundCtx, const void* sceneRec);
u32 Db2CountActivePlayerSkillEntries(const void* playerObj);
u64 Db2ReserveNestedSmallVec24(Db2SmallVecBase12* vec, u64 newCap);
void* Db2CopyConstructSmallVecHdr8(void* dstBuf, const void* srcBuf);
u32 Db2LookupCharCustomSlotIndex(u32 optionId);
const void* Db2LookupFirstLinkedObjectRec(const void* ownerObj);

u32 TactDecoderFrameGetSpanDetailed(const void* frameObj, u64 outOff, u64 outLen, u64* outAlignedOff,
                                    u64* outInOff, u64* outInLen, u64* outFrameInBase, u64* outFirstChunkIdx);
void TactContainerBaseIndexEnsureBuckets(void* indexObj);
u64 TactDynamicStorageCalcSegmentEnd(void* storageObj, u64 offset);
void* TactMemoryHandlerAllocEntryBuf(void* entryObj, u64 byteSize);
void* TactCreateStorageJoinPath(char** inOutPath, const char* dirPath, const char* suffix);
const u8* TactVfsManifestGetInlineFileData(const void* readerObj, u64 entryOff, u64* outLen);
u8 TactDownloadSinkWriteFileChunk(void* sinkObj, u64 unusedId, const void* chunkDesc);
u32 TactClientHandlerStartStreamingOp(void* clientHandler, i32 opMode, void* argA, void* argB, void* argC);
u32 TactContainerHandlerLocateKeySpan(void* containerObj, void* outSpan, const void* keyObj);
u8 TactAsyncStreamerAcceptContentLength(void* streamerObj, u64 unusedId, const void* respInfo);
u32 TactAsyncEncodedFileWriteLocked(void* fileObj, const void* srcBuf, u64 byteCount);
void** TactMemoryHandlerCreateShared(void** outHandler, const void* initCfg);
void** TactAsyncControlResetImpl(void** inOutPtr);
u32 BnlShmemCompareAndBumpVersion(void* shmemObj, std::int64_t expectedVer);
u32 TactAsyncEncodedFileMakeResidentLocked(void* fileObj, u64 flags);
u32 BnlShmemIncrementVersion(void* shmemObj, std::int64_t* outNewVer);
void* TactFreeSpaceTableCreate(i32 bucketMode, void* blockArray, u64 blockCount);
u32 TactAsyncEncodedFileGetInfoLocked(void* fileObj, void* outInfo);
void* TactContainerRegisterGlobalFactory();

void** BnlHttpStreamInitAndReplaceUnique(void** streamPair);
u64 BnlHttpFetcherFailRequest(void* reqObj, u32 errCode);
u32 BnlStdSocketShutdown(void* sockNet, u64 sockHandle, i32 howMode);
void** BnlHttpStreamAllocUnique(void** outPtr);
u64 BnlSplineFilterResetAndLoad(void* splineObj, u32 paramA, void* paramB);
Db2SharedPtrPair* TelemetryCreateTimedEventShared(Db2SharedPtrPair* outPair, const std::int64_t* msNs,
                                                  const std::int64_t* secNs);
void* BnlHttpResponseHeaderCopyAssign(void* dstHdr, const void* srcHdr);
void** BnlCreateWebConfigUnique(void** outPtr);
void* BnlSplinePayloadCopyUnique(void* splineObj, const void* srcPayload);
void* BnlThreadPoolCreateEntryUnique(void* poolObj, u8 flagVal);
u8 TelemetryManualControllerSetRules(void* ifacePtr, const void* rulesSpan);

// ============================================================================
// Wave 15 Tier 1 [data] Shared Blueprints (65 clean zero-overlap funcs = 16.9KB)
// ============================================================================

struct Db2Vec16Elem15 {
    u64 lo;                        // +0x00
    u64 hi;                        // +0x08
};
static_assert(sizeof(Db2Vec16Elem15) == 16, "Db2Vec16Elem15 size");

struct Db2HashBucketHeader40_15 {
    u64 bucketCount;               // +0x00
    Db2Vec16Elem15* buckets;       // +0x08
    u64 field10;                   // +0x10
    u64 field18;                   // +0x18
    u32 loadFactorBits;            // +0x20
    u32 pad24;                     // +0x24
};
static_assert(sizeof(Db2HashBucketHeader40_15) == 40, "Db2HashBucketHeader40_15 size");

// Wave 15 Tier 1 [data] Function Declarations (65 clean zero-overlap funcs = 16.9KB)
u8 CasManifestReloadAndRebuildIndex(void* manifestMgr, i32 a2, i32 a3, i32 a4, const void* rootKey16, void* a6);
u64 NameCacheEntryDeserialize(void* entryObj, void* dataStore);
u64 Db2VecReserveU16(Db2SmallVecBase12* vec, u64 newCap);
void Db2InitHashBucketRange40(Db2HashBucketHeader40_15* begin, Db2HashBucketHeader40_15* end);
Db2SmallVecBase12* Db2VecCopyCtor16B(Db2SmallVecBase12* dst, const Db2SmallVecBase12* src);
void* Db2LookupMake192VariantA();
void* Db2LookupMake192VariantB();
void* Db2LookupMake192VariantC();
void* Db2LookupMake192VariantD();
void* Db2RangeQueryBufInitEmpty(void* unusedObj, void* outBuf);
void* Db2LookupSortedCloneA(const void* srcLookup);
void* Db2LookupSortedCloneB(const void* srcLookup);
void* Db2LookupMake168VariantA();
void* Db2LookupMake168VariantB();
void* Db2LookupMake168VariantC();
void* Db2LookupMake168VariantD();
void* Db2LookupMake168VariantE();
u64 GxD3d12CreateBuildTaskLocked(void* builderObj, i32 taskKind, void** outTask);

char* PsvHeaderIterFormatColumns(TactPsvHeaderIter12* iter);
u64 TactStaticArchiveIndexReadBlockEntries(const void* indexObj, u64 blockIdx, u64* outPairs, void* outKeys);
u8 TactAsyncEncodedFileIsResidentLocked(void* fileObj, const void* spanPair);
u32 BnlShmemReadWithRetry(void* shmemObj, void* dstBuf, u64* inOutSize);
u32 TactMultiProcIndexAcquireWriterLock(void* indexObj);
u32 BnlShmemGetCachedVersion(void* shmemObj, u64* outVersion);
u32 TactAsyncEncodedFileInitializeLocked(void* fileObj);
u64 TactVfsManifestReadPathNodeU32BE(const void* readerObj, u64 nodeOff);
u64 TactAsyncEncodedFileTellLocked(void* fileObj);
u8 TactDownloadSinkOnStart(void* sinkObj, u64 downloadId, const void* startInfo32);
u8 TactDownloadSinkOnProgress(void* sinkObj, u64 downloadId, const void* progressInfo);
void TactResidencyClipperGrowSpanBuf(void* clipperObj);
char* PsvHeaderIterFormatMetaRow(TactPsvHeaderIter12* iter);
void TactDownloadSinkOnComplete(void* sinkObj, u64 downloadId, i32 statusCode);
void* PsvMetadataFieldCopyAssign(void* dstField, const void* srcField);
u32 BnlShmemFileFlushView(void* shmemFile, u64 offset, u64 length);
u64 PsvReaderLogMissingColumn(const void* readerObj, const char* colName, u32 colIdx);
u64 PsvReaderLogBadColumn(const void* readerObj, const char* colName, u32 colIdx);
u32 TactMemoryHandlerCheckInjectedError(void* handlerObj, u32 opMask);
u32 TactStaticArchiveIndexVerifyMemory(const void* dataBuf, u64 dataLen, const u8* expectedKey);
u64 TactDownloadSinkCopyPayload(const void* sinkObj, void** inOutBuf);
void* TactContainerIndexReconstructorCtor(void* selfObj, void* ownerPtr);
u8 BnlSocketsResourcesInitWsa(u8* outReady);

u64 BnlHttpFetcherOnRequestSent(void* reqObj);
void* TelemetryPlatformGetLocale(void* unusedObj, void* outSsoStr);
void BnlStdNetConnOnConnectComplete(void* connectOp);
void* BnlTlsNetConnSendAsync(void* connObj, const void* buf, u64* lenPtr, u32* errPtr, void** inOutCb);
void* BnlTlsNetConnRecvAsync(void* connObj, void* buf, u64* lenPtr, u32* errPtr, void** inOutCb);
void* TelemetryFlowRetryManagerCtor(void* selfObj, const void* cfgObj);
void* BnlUrlFormatToLogBuf(void* logBuf, const void* urlObj);
Db2SharedPtrPair* WowWebSocketAllocSharedBuf(Db2SharedPtrPair* outPair, i32 byteSize);
void** BnlSplineAllocPayload260Unique(void** outPtr, const void* srcPayload);
u64 TelemetryUdpQualitySampleMergeFrom(void* dstMsg, const void* srcMsg);
u32 BnlStdNetConnShutdownBoth(void* connObj);
Db2SharedPtrPair* BnlOpenProcessHandleShared(Db2SharedPtrPair* outPair, u32 pid);
void** BnlWebServiceCreateUnique(void** outPtr);
u32 BnlStdNetConnShutdownWrite(void* connObj);
u32 BnlStdNetConnShutdownRead(void* connObj);
void* BnlCheckoutClientCreate(void* initCfg);
void** BnlAllocHistoryRingUnique(void** outPtr);
void* TelemetryMetricSetSetName(void* msgObj, const char* nameStr);
void* BnlHttpResponseHeaderInitFromBuf(void* hdrObj, const void* rawData, u64 rawLen, u8 flagVal);
void** BnlAllocFourHashMapsUnique(void** outPtr);
double TelemetryManualControllerActivate(void* ctrlObj);
void* TelemetryContextInitSdkName(void* ctxObj);
Db2SharedPtrPair* TelemetryCreateProcessIdEventShared(Db2SharedPtrPair* outPair, i32 pid);
void* TelemetryContextMutableHostInfo(void* ctxObj);

// =========================================================================
// Wave 16: DB2 Queries, TACT/PSV/Shmem, BNL WebSocket/Telemetry & blz::unique_ptr Factories
// =========================================================================
struct BlzChainedHashMapHeader32 {
    u64 bucketCount;               // +0x00
    void** buckets;                // +0x08
    u64 itemCount;                 // +0x10
    u32 loadFactorBits;            // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(BlzChainedHashMapHeader32) == 32, "BlzChainedHashMapHeader32 size");

double Se3BusInitFromDb2Record(void* db2Record, std::int8_t parentBusIdx, u8 isChild);
u64 Db2ComparePairedCharSpecRanks(u32 tableKey, i32 targetSpecId, u8 matchTag);
u64 LuaGetDb2SkillMatchCounts(void* luaState);
u32 Db2LookupSingleU16ByKey(u32 keyId);
void* Db2LookupMake144Variant(void);
void* Db2RangeQuerySnapshotCopy(void* srcRange, void* dstRange);
void* Db2LookupCloneAndInit144(const void* srcLookup);
u32 Db2LookupCountByForeignKey(const void* db2Table, u32 foreignKey);
void** TactCompletionHandlerCreate(void** outHandle, void** inArgs, u32* outError);
void TactEncodingHandlerSetAsyncPool(void* handlerObj, u8 enablePool);
u64 PsvMetadataFieldSetValues(void* fieldObj, u64 count, const u64* values);
u8 TactDynamicStorageValidateSpanSegment(const void* storageObj, u64 offset, u32 length, u32* outSegment);
u32 TactStaticArchiveIndexLoadAllBlocks(void* indexObj);
u32 BnlShmemFileFlushMappedRange(void* shmemFile, void* viewAddr, u64 byteLen);
u64 PsvReaderLogIncorrectColumnType(const void* readerObj, const char* colName);
void* TactStaticArchiveIndexReadSingleBlock(void* indexObj, u32 blockIdx, i32* outStatus);
u64 TactDecoderCryptSeek(void* decoderObj, u64 a2, u64 a3, u64 a4);
u64 PsvMetadataFieldSetSingleValue(void* fieldObj, u64 value);

u64 WowWebSocketStepHandshake(void* wsObj, u8* outBusyFlag);
u8 BnlTlsCssFilterCleanup(void);
u64 TelemetryServiceBeginShutdown(void* svcObj, u32 reasonCode);
u64 BnlCheckoutWindowOnPageLoaded(void* winObj, const char** pageUrlPtr, void* pageResult);
u64 BnlStdSocketSetBlockingFlag(void* netObj, u64 sockHandle, u8 blocking);
Db2SharedPtrPair* BnlAllocNamedTagShared(Db2SharedPtrPair* outPair, const void* srcTag);
u64 BnlThroughputPollSetNotifyWait(void* pollSetObj, const u64* timeoutNsPtr);
void TelemetryMetricSetCopyStringField(void* msgObj, const void* srcSmallStr);
void** TelemetryAllocListStateShared(void** outTriple, void* extraCtx);
Db2SharedPtrPair* BnlAllocContext152Shared(Db2SharedPtrPair* outPair);
void* TelemetryMetricSetAllocEmpty(void);
void* TelemetryResponseProcessorTakePending(void* procObj, void* outVec24);
u8 TelemetryServiceGetProfilingData(void* svcObj, i32 keyId, void* outPair16);
u64 TelemetryServiceStateStartFailed(void* mgrObj, std::int64_t durationMs);
u64 BnlThroughputPollSetNotify(void* pollSetObj);
u64 TelemetryServiceStateEndFailed(void* mgrObj, std::int64_t durationNs);
void* TelemetryEnvelopeMutableContext(void* envObj);
void* BnlActionFreeListAllocAligned(void* listObj, std::int64_t byteSize);

void** BnlMakeServiceStartupConfigUniquePtrRef(void** outPtr, const BlzChainedHashMapHeader32* srcMap, void** ctxPtr);
void** BnlMakeServiceStartupConfigUniquePtrVal(void** outPtr, const BlzChainedHashMapHeader32* srcMap, void* ctxVal);
u64 BnlSplineToggleAuxPayload20Unique(void* ownerObj, u8 enableFlag);
void** BnlSplineCloneFilterVecUnique(void** outPtr, const void* srcVec);
void** BnlMakeUnique192MoveTwo(void** outPtr, void** srcA, void** srcB);
void** BnlMakeUnique184MoveOne(void** outPtr, void** srcA, void** argB);
void** BnlMakeUniqueZeroU32Array(void** outPtr, u64 count);
void** BnlSplineAssignHeader32Unique(void* ownerObj, const void* src32);
u64 BnlSplineAssignVec12Unique(void* ownerObj, const void* src12);
void BnlSplineEnsureContainer48Unique(void* ownerObj);
u64 BnlSplineAssignQuat16Unique(void* ownerObj, const void* src16);
void** BnlMakeUniqueZero64(void** outPtr);
void** BnlMakeUniqueFlagged32(void** outPtr, const u8* flagPtr);
void** BnlMakeUniqueCopy32(void** outPtr, const void* src32);
void** BnlMakeUniqueCopy12(void** outPtr, const void* src12);
void** BnlMakeUnique192FromArg(void** outPtr, void* arg);
void** BnlMakeUnique200FromArg(void** outPtr, void* arg);
void** BnlMakeUnique128FromArg(void** outPtr, void* arg);
void** BnlMakeUnique24FromU32(void** outPtr, const u32* valPtr);
void** BnlMakeUniqueZero48A(void** outPtr);
void** BnlMakeUniqueZero48B(void** outPtr);
void** BnlMakeUniqueCopy16(void** outPtr, const void* src16);
void** BnlMakeUniqueVtbl24(void** outPtr);
void** BnlMakeUniqueZero32A(void** outPtr);
void** BnlMakeUniqueZero20(void** outPtr);
void** BnlMakeUniqueZero32B(void** outPtr);
void** BnlMakeUniqueZero12(void** outPtr);
void** BnlMakeUniqueZero16(void** outPtr);

// =========================================================================
// Wave 17: BLP Texture Composition SIMD/Scalar Kernels & TACT/PSV/DB2 Helpers
// =========================================================================
struct BlpTexOpArea32 {
    i32 width;                     // +0x00
    i32 height;                    // +0x04
    i32 src0X;                     // +0x08
    i32 src0Y;                     // +0x0C
    i32 src1X;                     // +0x10
    i32 src1Y;                     // +0x14
    i32 dstX;                      // +0x18
    i32 dstY;                      // +0x1C
};
static_assert(sizeof(BlpTexOpArea32) == 32, "BlpTexOpArea32 size");

struct BlpTexOpRegionHeader {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    const BlpTexOpArea32* areas;   // +0x08
    u64 areaCount;                 // +0x10
};
static_assert(sizeof(BlpTexOpRegionHeader) == 24, "BlpTexOpRegionHeader size");

void BlpCompPorterDuffOverZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPorterDuffOverPreserveAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutPreserveAlpha(const BlpTexOpRegionHeader* region, void* texSrc, void* texPal, void* texDst);
void BlpCompHardLightThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLightThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompAddAbThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLightThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod2xThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLightThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompAlphaBlendThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompAddAbThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompPaletteLutThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompAlphaBlendThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompDesaturateThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xSrcAlphaThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompDesaturateThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompDesaturateThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);

u64 TactMemoryFileWriteGrow(void* memFile, const void* srcData, u64 byteCount);
bool PsvHeaderParseLine(void* headerObj, const char* lineStr);
void Db2InitFlatHashRange40(void* beginPtr, void* endPtr);
u64 TactStreamingOnDownloadComplete(void* streamReq, u64 downloadId, u32 statusCode);
void BnlStdNetAcceptorCloseSocket(void* acceptorObj);
u64 GxD3d12CreateBuildTask80Locked(void* builderObj, i32 taskKind, void** outTask);
void TactDecoderZResetStream(void* decoderObj);
void* TelemetryContextMutableSubMsg80A(void* ctxObj);
void* TelemetryContextMutableSubMsg80B(void* ctxObj);

void BlpCompMod1xSrcAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
u64 ComponentSpellVisualsUpdate(void* compObj, u32 nowMs, u64 unusedA3, u64* scratchArg);
void BlpCompScreenThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompAddAbThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompAlphaBlendThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScreenThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScreenThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompAlphaBlendThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScreenThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod2xThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompScreenThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompDesaturateThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompAlphaBlendThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPremulOverThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompMod1xThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xSrcAlphaThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xKeepAlphaThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompAlphaBlendThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xSrcAlphaThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xKeepAlphaThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutThenLocalPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompDesaturateThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);

void BlpCompHardLightThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLightThenPorterDuffZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenPorterDuffZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScreenThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLightThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScreenThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod2xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenPorterDuffPreserveAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLightThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompHardLightThenLocalPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompOverlayThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompOverlayThenLocalPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xKeepAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScreenThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod2xThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPremulOverThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompMod1xThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPorterDuffPreserveThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPremulOverThenPorterDuffPreserveAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompPaletteLutThenPorterDuffZeroRgbAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);

void BlpCompOverlayDualPath(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarScreenThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffPreserveThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarScreenThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffPreserveThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarAddAbThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);

void BlpCompScalarPorterDuffPreserveThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xKeepAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xSrcAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xKeepAlphaThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xSrcAlphaThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarHardLightThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlayThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffPreserveThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarAddAbThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPaletteLutThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarAlphaBlendThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarScreenThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xSrcAlphaThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPaletteLutThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompScalarDesaturateThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarAddAbThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xSrcAlphaThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffZeroRgbThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarAlphaTestThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPaletteLutThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompScalarMod1xThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xKeepAlphaThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffPreserveThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPaletteLutThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompScalarAlphaTestThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffPreserveThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPorterDuffPreserveThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarPaletteLutThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompScalarPaletteLutThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst);
void BlpCompScalarAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarCopy0ThenPorterDuffPreserve(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod1xThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarMod2xThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarCopy1ThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);

void BlpCompDesaturateThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompCopy0ThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturate(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateDstInPlace(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarCopy0ThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarCopy0ThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void BlpCompScalarDesaturateThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst);
void* CompositeTextureComposeLayers(void* compTex);
bool CompositeTextureQueueLayerOps(void* ctxObj, void* descObj, u64 layerMask);
bool CompositeTextureBlitFullSurface(void* ctxObj, void* srcTex, void* dstTex);
void CompositeLayerHeapSort(void* beginPtr, void* endPtr, u8 ascFlag);
bool CompositeTextureDispatchSingleStageOp(void* compTex);

void DataCacheSaveToDiskQuest12120(void* cacheObj);
void DataCacheSaveToDiskPageText64(void* cacheObj);
void DataCacheSaveToDiskNpcText256(void* cacheObj);
void DataCacheSaveToDiskCreature376(void* cacheObj);
void DataCacheCommunityInvalidateAll(void* cacheObj);
void DataCacheGuildInvalidateAll(void* cacheObj);
void DataCacheCreatureInvalidateAll(void* cacheObj);
void DataCacheNpcTextInvalidateAll(void* cacheObj);
void DataCacheTreasurePickerInvalidateAll(void* cacheObj);
void* DataCacheNameGetOrRequest(void* cacheObj, const void* keyPtr, const void* reqGuid, void (*cb)(const void*, const void*, u64, u64), u64 cbCtx, u64 invCb);
void DataCacheTreasurePickerOnReceive(void* cacheObj, const void* keyPtr, const void* recordPtr);
void DataCacheCommunityRehash(void* tableObj, u64 minBuckets);
void CommunityNameCacheInsertAndIndex(void* cacheObj, const void* keyPtr, const void* packetPtr);
void JamTreasurePickItemVecAssign(void* dstVec, const void* srcBegin, const void* srcEnd);
void DataCacheCommunityOnReceive(void* cacheObj, const void* keyPtr, const void* recordPtr);
void PlayerNameCacheInsertAndIndex(void* cacheObj, const void* keyPtr, const void* packetPtr);
void PathDbSortAndBuildOrder(void* pathObj);
void PathDbInsertionSortByScratchOrder(void* beginPtr, void* endPtr, void* scratchMap);
void PathDbInsertionSortByPredicate(void* beginPtr, void* endPtr, bool (*lessFn)(const void*, const void*));
void* PathDbAddNodeFromDb2(i32 nodeId, const void* db2Row, i32 filterPathId);
void PathDbHeapSortStep(void* beginPtr, void* endPtr, void* cmpArg);

void* TelemetryFormatWmiVariantValue(void* outWstr, const void* variantPtr);
void* TelemetryBuildWindowsVersionString(void* regObj, void* outStr);
void TelemetryMigrateLegacyDirs(const void* basePathStr);
void* TelemetryExtractWmiSafeArrayStrings(void* outVec, const void* variantPtr);
void* TelemetryEmitSessionMessageStats(void* emitterObj, void* statsSource);
void* TelemetryBuildDefaultHttpHeaders(void* outHeaderMap, const void* cfgObj);
void* TelemetryGetOsVersionString(void* sysInfoObj, void* outStr);
void* TelemetryResolveFilePath(void* outStr, const void* dirStr, const void* fileStr, u8 useUserDir);
void* TelemetryFormatSortedIdList(void* idSetObj, void* outStr);

void HotfixManagerOnClientAvailableHotfixes(const void* pktObj);
bool CharComponentApplyDb2ItemSlot(void* compObj, i32 slotKind, u32 itemDisplayId, const void* db2Row, i32 subSlot);
i32 TactLz4DecompressSafeContinue(void* streamCtx, const u8* src, u8* dst, i32 srcSize, i32 dstCap, i32* outSrcRead);
void* TagBinaryReaderLoadFieldLayouts(void* readerObj);
bool DbCacheFlushAndVerifyHmac(void* verifierClosure);
void TagBinaryReaderReadFieldValue(void* readerObj, std::int64_t dstOff, const void* fieldDesc, i32 sizeShift);
bool BuildManifestCountMatchingEntries(const void* manifestCtx, i32 regionMode, u32 bitIdx, u8 requireHighFlag);
bool BuildManifestPopulateFileMap(const u32* data, std::int64_t byteLen, i32 contentMask, u8 altFlag, u8 requireHighFlag, u8 interleavedEntries, u8 allowNoHash, i32 unusedArg, void* errCtx, void* mapBundle, u32* outCount);
void TagBinaryWriterWriteFieldLayouts(void* writerObj);
std::int64_t TactContainerQuerySpans(void* containerObj, const void* keysPtr, void* outSpans, std::int64_t count);
void* TactContainerLruMapEmplace(void* mapObj, void* outResult, const void* key16, const void* valuePtr);
i32 TactLz4DecompressSafe(const u8* src, u8* dst, i32 srcSize, i32 dstCap);
void* Db2CatalogWriteAndIndexEntry(void* dbObj, i32 recordId, bool writePayload, const void* recordPtr);

i32 TactLz4DecompressSafeUsingDict(const u8* src, u8* dst, i32 srcSize, i32 dstCap, const u8* dictStart, i32 dictSize);
void* TactPathConcat(const void* lhsPath, void* outPath, const void* rhsPath);
i32 TactLz4DecompressSafeExtDict(const u8* src, u8* dst, i32 srcSize, i32 dstCap, const u8* dictStart, i32 dictSize);
void* TactEncodingCacheAcquireSlot(void* cacheObj, void* outSlotPtr, const void* cKey, const void* eKey, bool tryLockOnly, void* lockGuard);
std::int64_t TactIntroSortPtrs(void** beginPtr, void** endPtr, std::int64_t depthLimit, u8 cmpFlag);

i32 CharComponentClearDb2ItemSlot(void* compObj, std::int8_t invSlot);
u32 BnlStandardNetworkCancelSocketOps(void* netObj, std::int64_t socketHandle);
void TelemetryCollectExpiredMultiMessages(void* srcSetObj, void* dstSetObj, const std::int64_t* nowTicks);
void TelemetryEnsureDirRecursive(const void* pathStr, u8 useUserDir);
bool TagRpcDispatchDeferredInbound(void* mgrObj, void* packetPtr, void* sinkPtr);
void* DbIntListHashMapEmplace(void* mapObj, void* outResult, const i32* keyPtr, void* srcListObj);
void* TelemetrySelectPendingMessageBatch(void* uploaderObj, void* outTree, void* srcTree);
void* BnlHttpRequestCtor(void* reqObj, void* ownerRef, void* callbackCtx, void* weakClient, void* weakConn, const void* reqParams, void* metricRef, void* userToken, void** sinkPtr);
bool CharComponentVerifyShoulderTextures(void* compObj);
void* BnlDownloadServerSetCtor(void* setObj, const void* initParams);
bool CharComponentInitFromDb2Display(void* compObj, const void* appearanceInfo);
void* AuroraDispatcherRegisterHandler(void* dispObj, u64 tokenId, void* handlerCtx);
void BnlHttpRequestResetAndRestart(void* reqObj);
void* BnlDownloadStreamCtor(void* streamObj, void* ownerRef, void* callbackCtx, const void* streamParams, void* metricRef, void* userToken, void** sinkPtr, void* weakFetcher, void* weakClient);

bool WowClientDB2LoadSection(void* dbObj, i32 dataStoreRef, i32 sectionIdx, u8 logErrors);
double CharCustomizationBuildComponentSet(const i32* choiceInfo, i32 filterMask, u64* outCompSet, std::int8_t resetFlagged, std::int8_t resetAll, std::int8_t extraFlag);
void* TelemetryPopPendingMessageBatch(void* queueObj, void* outBatchPair, u64 maxCount);
bool TactFileSystemBatchQueryResidency(void** fsHolder, const void* const* entries, u32* outStates, u64* outSizes, u64 count);
bool CharCustomizationValidateChoices(u32 raceId, i32 classOrMode, std::int8_t sexId, u32** choiceSlice, u32 validateMask, u32** outBadChoice);
double CharDataRegisterLowercaseCallback(std::int64_t callbackPtr, const char* rawName);
u32 FilePathCacheRegisterOrLookup(void* cacheObj, i32 explicitFileId, const char* rawPath, std::int64_t basePathOpt, std::int8_t updateMapping);
void* DbIntBoundedListPush(std::int64_t* mapObj, i32 keyVal, i32 elemVal);

std::int64_t TagJsonDeserializeTypedValue(void** ctxObj, u32* jsonVal, std::int64_t dstOffset, const void* typeMeta, std::int64_t fieldCtx);
void* TactTukeyMedianOfNine24(void* outIter, void* beginIter, std::int64_t* endIter);
void TagRegisterTypeMetadataArray(u32 count, const void* metaArray);
void** TactEncodingCacheAcquireSlotByKey(void* cacheObj, void** outSlot, const u8* cKey, const u8* eKey, std::int64_t expectedTag, void* lockGuard);
bool TactJsonWriteEscapedString(void*** writerPtr, const u8* strData, u32 strLen);
u32 BnlDownloadSelectServerHost(void* selectorObj, void** serverSetPtr, void* downloadObj, i32 reqMode, void** outHost, u64* outCount, u64* outLimit);
bool TagJsonDeserializeArrayOrBlob(void** ctxObj, const void* jsonVal, std::int64_t dstOffset, const void* arrayMeta);
std::int64_t TagJsonDeserializeStructFields(void** ctxObj, u32* jsonVal, std::int64_t dstOffset, const void* structMeta);

double DataCacheNameInvalidateAll(void* cacheObj);
double DataCachePetNameInvalidateAll(void* cacheObj);
double DataCacheQuestInvalidateAll(void* cacheObj);
double DataCacheRealmInvalidateAll(void* cacheObj);
std::int64_t Db2IntroSortRecord16Pred(void* beginPtr, void* endPtr, std::int64_t depthLimit, void* lessPredFn);
std::int64_t Db2IntroSortRecord8ByU32(void* beginPtr, void* endPtr, std::int64_t depthLimit, u8 cmpFlag);
std::int64_t Db2IntroSortRecord16ByU32(void* beginPtr, void* endPtr, std::int64_t depthLimit, u8 cmpFlag);
std::int64_t Db2IntroSortRecord2ByU8(u16* beginPtr, u16* endPtr, std::int64_t depthLimit, u8 cmpFlag);
std::int64_t Db2IntroSortRecord4ByU16(u32* beginPtr, u32* endPtr, std::int64_t depthLimit, u8 cmpFlag);
std::int64_t Db2CacheTouchAndEvictLru(std::int64_t* dbObj, i32 recordId);
std::int64_t Db2IntroSortRecord16ByU32Field(void* beginPtr, void* endPtr, std::int64_t depthLimit, u8 cmpFlag);
u32* Db2TukeyNintherRecord16ByU32(u32* beginPtr, std::int64_t endAddr);

void* TactPathTailSlice(const void* srcPath, void* outPath, u64 tailCount);
std::int64_t CasContainerProcessPendingState();
i32 TactLz4HcCompressContinue(void* hcState, const u8* src, u8* dst, i32 srcSize, i32 maxDstSize, i32 limitMode);
void TelemetryCaseInsensitiveStringMapRehash(void* mapObj, u64 minBuckets);
std::int64_t CasStreamingWriteDiagnosticsReport(void* outStream);
void* TelemetryCaseInsensitiveStringMapGetOrInsert(void* mapObj, std::int64_t* keyStr);
void AuroraClientClearAllHandlers(u64* clientObj);
void* CasStreamingUnregisterListenerToken(std::int64_t tokenId);
std::int64_t BnlBitStreamCopyBits(const u8* srcBuf, u8* dstBuf, u64 srcBitStart, u64 srcBitEnd, u64 dstBitStart);
void* BnlThroughputSocketGetOrCreateTagInfo(std::int64_t* treeObj, const u64* tagIdPtr);
double TactEmitDiagnosticEvent(const char* messageStr, i32 eventCode);
void TactAccessContextDtor(u64* ctxObj);
void* TelemetrySharedControlBlockCtor(void* cbObj, i32 argA, i32 argB, std::int64_t* spA, std::int64_t* spB, std::int64_t* spC);
bool TactJsonWriteDouble(void*** writerPtr, double value);
std::int64_t BnlAsyncSocketEnqueueOp(void* sockObj, std::int64_t* opParams);

void* CharCustomizationResolveDependentChoice(u64* tableObj, void* outResult, i32 optionKey, u32 targetChoiceId, const void* baseChoices, u32 validateMask);
std::int64_t CharModelPreloadPlayerModels();
void CharComponentDispatchDb2Slot(void* compObj, u32 slotIdx, u32 itemDisplayId, i32 subSlot);
bool CasParseKeyValueArgList(char* inputStr, char** outKey, char*** outArgs, u64* outArgCount);
bool FilePathCacheScanDirectoryEntry(const void* dirEntry, const void* scanCtx);
u64* Db2ForeignKeyLookupRange(const void* fkIndexObj, u64* outResult, i32 foreignKey);
std::int16_t CharComponentEquipInventoryItem(void* compObj, std::int8_t invType, u32 itemDisplayId);
bool TactEncodingFilterBlocksInRange(std::int64_t* blockVec, u64 rangeStart, u32 rangeLen);
bool CasVerifyFileDataIdResident(i32 fileDataId, i32 spanFlags, std::int64_t spanOffset);
const char* FilePathCacheWriteOverrideReport(const void* cacheObj, void* outStream);
void CharComponentSetSectionTextureSlot(void* compObj, i32 slotKind, i32 sectionIdx, i32 texId, const void* itemRec, std::int8_t applyFlag);
bool TelemetryDispatchPendingCallback(void* tableObj, u32 callbackId, std::int64_t payloadPtr, std::int64_t extraArg);

char* TagRapidJsonParseValue(void* readerObj, u64* streamObj, void* handlerObj);
bool TactLocalPathNormalizeUncShare(const void* normObj, const wchar_t* inputPath, wchar_t* outPath, u64 outCap);
void* TactPathHeadSlice(const void* srcPath, void* outPath, u64 headCount);
u64 TelemetrySwapPendingHttpPairVec(std::int64_t* lhsVec, std::int64_t* rhsVec);
bool TactPathParseFromEncodedString(void* outPath, const char* encodedStr, u16 charCap);
std::int64_t TagBinaryWriteTypedValue(void** writerObj, const void* srcData, const void* typeMeta);
std::int64_t TagBinaryWriteArraySection(void* writerObj, const u32* arrayHeader, const void* arrayMeta);
void* TelemetrySplitMessageNamespaceAndName(void* outPair, void* msgObj, const u64* overrideNs, const u64* overrideName);
u32 TactEncodedFileReadDecodedSpan(u64* fileObj, void* dstBuf, u64* inOutSize);
u32 TagBinaryMeasureTypedValue(void** ctxObj, const u32* srcData, const void* typeMeta);
char** TelemetrySplitStringViewByDelims(char** outVec, const std::int64_t* inputView, const char* delims);
std::int64_t TelemetryRegisterUuidCallback(void* registryObj, void* fnSlot);

std::int64_t Db2Introsort16ByPairI32(char* first, char* last, std::int64_t depthLimit, u8 extraArg);
std::int64_t CharComponentHeapSift56(void* baseArray, std::int64_t holeIndex, std::int64_t heapLen, const void* insertElem, void* cmpFn);
char* Db2LowerBoundCompressedU8Field(char* first, char* last, std::int64_t recordPtr);
std::int64_t Db2RebuildSortedRecordIndex(void* db2Obj);
void* DbCacheFinalizeAndFlushFile();
char** Db2DuplicateVecInsertGap(std::int64_t* vecObj, char** outSpan, char* insertPos, std::int64_t count);
float Db2CurveEvaluateBezierDeCasteljau(const float* controlPoints, u64 pointCount, double evalX);
std::int64_t CasDownloadModifiedDataFiles(void* containerObj);
std::int64_t* CasUnregisterAllCallbacksForHandle(std::int64_t handleId);
std::int64_t CharComponentApplyModelTextures(void* compObj);
void* CharCustomizationOptionCopyAssign(void* dstOpt, const void* srcOpt);

std::int64_t TactHotCacheTryRecordSample(void* cacheObj, const u8* keyBytes, u64 itemSize);
std::int64_t TactSpanTreeQueryKeyResidency(const void* treeObj, const u8* keyBytes, void* outResidency);
char TagDispatchJsonDecodeByTypeId(void* inputStream, i32 modeFlag, std::int64_t unusedArg, u32 typeId, void* outObj);
std::int64_t TagTextWriteIntegerField(void* writerObj, const u16* valuePtr, const void* typeMeta);
std::int64_t TactLz4DecompressFast(const u8* srcBuf, u8* dstBuf, i32 outputSize);
std::int64_t TactIntrosort16ByU64(char* first, char* last, std::int64_t depthLimit, u8 extraArg);
std::int64_t TactVerifyCompressedStreamMd5(const void* keyBuf, std::int64_t encodedSize, void* outMd5Key, u64* outDecodedSize, void* containerObj, std::int64_t readFlags);
void TagJsonWriteArrayOrBlob(void* writerObj, const u32* dataPtr, const void* typeMeta);
std::int64_t TagBinaryWriteUnionVariant(void* writerObj, std::int64_t baseAddr, const void* unionMeta, u32 variantIndex);
std::int64_t TactSpanPartitionQueryRanges(void* unusedObj, const u64* queryRange, const void* spanListObj, void* outRanges, std::int8_t wantResident, u32 outCap, u32* outCount);
std::int64_t TagRelocateOffsetsInPlace(const void* ctxObj, std::int64_t baseAddr, const i32* typeMeta);
std::int64_t TactFileSystemRemoveRecursive(void* fsObj, std::int64_t flags, const void* pathObj);
std::int64_t TactZipHeapsort24AndU32(void* firstIter, void* lastIter, std::int8_t cmpFlag);
u64 TactKeyVectorResize(std::int64_t* vecObj, u64 newCount);

void BnlAsyncEventDispatchWeakHolder(u64* holderObj, const i32* eventData, std::int64_t arg3, std::int64_t arg4, std::int64_t arg5);
std::int64_t BnlProtobufHandlerMapRegister(void* mapObj, u64 handlerFnAddr);
void BnlServerSetApplyAddressList(void* serverSetObj, const void* addrListHead);
void BnlBitBufferMoveBits(u8* bitBuf, u64 srcBegin, u64 srcEnd, u64 dstBegin);
std::int64_t BnlDownloadServerPtrIntrosort(char* first, char* last, std::int64_t depthLimit, u8 extraArg);
u64 BnlThroughputSocketRequestQuota(void* netObj, u64* sockEntry, i32 waitType, u64 reqBytes, const u64* nowTimePtr);
void BnlHttpConnectionStartConnect(void* connObj);
char BnlHttpConnectionCancelRequest(void* connObj, std::int64_t reqHandle);
void* BnlThroughputSocketPollSetCtor(void* pollSetObj, const u64* netWeakPair, const std::int64_t* ownerPtr);
std::int64_t BnlHttpConnectionOnErrorCleanup(void* connObj, u32 errCode);
void* TelemetryHttpResponseGetEtagHeader(void* outSmallStr, void* responseObj);
void* TelemetryFilterPendingMessagesToTree(void* filterObj, void* outTree, const u64* srcTree);
u8* TelemetryContextProtoClear(void* msgObj);
std::int64_t BnlAsyncSocketPostCallbackTask(u64* sockObj, std::int64_t arg2, const std::int64_t* arg3Ptr, std::int64_t arg4, std::int64_t* taskSlotPtr);
char BnlFormatDurationNanoseconds(const u64* nsPtr, wchar_t* outBuf, std::size_t outCap);

std::int64_t Db2SerializeRecordWithStrings(i32 recordId, const void* recordData, const void* db2Obj, void* writerCtx);
char CasLoadPatchManifestByKey(std::int64_t* containerObj, u8* outKey16, std::int64_t arg3, std::int64_t arg4, i32 patchIdx, std::int64_t arg6, i32 buildNum, u8* arg8, std::int64_t logCtx, char flagA, char flagB);
std::int64_t CharComponentChoicesVecReserve(std::int64_t* vecObj, u64 newCap);
std::int64_t Db2DeserializeRecordFromPacket(u64* db2Obj, void* packetCtx);
void CharComponentApplyHairOrFacialGeoset(void* modelObj, void* compObj, u32 slotKind, u32 styleId);
void CvarApplyDefaultOrPendingValue(void* cvarObj);
std::int64_t DataCacheRemoveListenersByToken(void* cacheObj, i32 keyId, std::int64_t tokenId);
void BlzFunctionSwapSlots(u64* lhsSlot, u64* rhsSlot);
std::int64_t CharComponentUpdateHelmAttachment(void* compObj, i32 itemParam, const void* itemRec, i32 flags);
void Db2GlobalRegistryClearAndNotify();
void DataCacheRegisterNameAliasEntry(void* cacheObj, std::int64_t keyId, const char* entryPayload);
void DataCacheRegisterRealmAliasEntry(void* cacheObj, std::int64_t keyId, const char* entryName);
void* QuestCacheHashMapGetOrInsert(std::int64_t* mapObj, const i32* keyPtr);
void TexCompKeyU16MapRehash(void* mapObj, u64 minBuckets);
void TexCompKeyTextureMapRehash(void* mapObj, u64 minBuckets);
std::int64_t CharReplaceableMaterialVecReserve(std::int64_t* vecObj, u64 newCap);
std::int64_t CvarRegisterWithCallbackThunk(i32 nameHash, i32 descHash, i32 flags, i32 defaultVal, std::int64_t callbackPtr, i32 category, char flag7, std::int64_t userData, char flag9);

void TagBinaryReadCStringToBuffer(void* readerObj, std::int64_t fieldOffset);
void* TactContainerExecuteRequest(void* containerObj, void* outResult, const void* reqDesc);
std::int64_t TactMakeHeap40(void* firstPtr, void* lastPtr);
std::int64_t TactSharedMemAllocRegion(i32* headerObj, void* outSpan, u32 reqLen, u32 alignVal, u32 minSplit);
std::int64_t TactContainerQuerySpans(void* containerObj, const u8* keyBuf, const u64* reqRange, u8 wantResident, void* outSpans, u64 outCap, u64* outCount);
std::int64_t TactSortHeap40(void* firstPtr, void* lastPtr);
std::int64_t TactIndexBinarySearchEntry(const void* indexObj, void* outEntry, const u8* keyBytes, void* outFullKey);
std::int64_t TactStreamCompressStep(void* stateObj, const u8* inBuf, std::int64_t* inOutRead, u8* outBuf, std::int64_t* inOutWritten, u8 flushFlag);
void* TactDownloadEntryCopyCtor(void* dstEntry, const void* srcEntry);
void* TactPathCopyAssign(void* dstPath, const void* srcPath);
void* TactDispatcherActionVecEmplace(std::int64_t* vecObj, const u64* weakDispPair, u64* actionSlot, const u32* errPtr, const u32* tagPtr);
void TactHeapsortPtrsByMemcmp(void** firstPtr, void** lastPtr, u32 keyLen);
void TactContainerLruShardVecMoveFree(u64* vecObj, void* dstArray);

u64 TelemetryPendingMsgVecPushBack(u64* vecObj, const u64* spPair);
bool TelemetryClientConfigEquals(const u64* lhsCfg, const u64* rhsCfg);
u64* TelemetryHttpSessionCtor(u64* sessionObj, std::int64_t arg2, std::int64_t arg3, std::int64_t arg4, std::int64_t arg5, const u64* ownerSp, const u64* auxSp);
std::int64_t* BnlAsyncDispatchTaskCreate(std::int64_t* outTask, std::int64_t arg2, i32** flagPtrPtr, const std::int64_t* execWeakPair, std::int64_t* innerTaskSlot);
void BnlHttpFetcherDispatchPending(u64* fetcherObj);
void TelemetryHttpHeadersSetKeepAlive(void* headerMapObj);
void TelemetryPendingMsgTreeInsertRange(std::int64_t* treeObj, const u64* firstPair, const u64* lastPair);
void BnlHttpFetcherRequeueRequest(void* fetcherObj, const std::int64_t* reqObj, i32 errCode);
void* BnlAsyncSocketResolverCtor(void* resolverObj, std::int64_t arg2, const char* hostName, const std::int64_t* ownerPtr, const u64* weakPair);
char TelemetryHmacMd5Init(std::int64_t* hmacCtx, const void* keyData, u64 keyLen);
void TelemetrySmallStrPtrSortHeap(char* firstPtr, char* lastPtr, std::int8_t cmpFlag);

std::int64_t DataCacheGuildStatsCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair);
std::int64_t DataCacheCommunityNameCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair);
std::int64_t DataCachePetNameCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair);
std::int64_t DataCachePageTextCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair);
std::int64_t DataCacheNameCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair);
void CharComponentApplyModelGeosets(void* compObj);
std::int64_t CvarDecodeBase93Bitset(void* bitsetObj);
u32 CharComponentLookupValidDisplayId(u64* tableObj, i32 optionKey, void* filterCtx, u32 extraFlags);
std::int64_t DataCacheItemCopyConstruct(void* dstItem, const void* srcItem);
void CvarEncodeBase93Bitset(void* bitsetObj);
u8 Db2LoadTableData(void* db2Obj, i32 loadFlags, u32 sectionIndex, u8 logErrors);
void TexCompAllocHashKeySlot(void* poolObj, void* keyObj);
void CharCompGrowableArray56Resize(u32* arrObj, u32 newCap, const char* freeTag, i32 allocTag);
void* DataCacheTreasurePickerGetOrInsert(std::int64_t* mapObj, const u32* keyPair);
void Db2HeapsortPairI32HiLo(char* firstPtr, char* lastPtr);
std::int64_t CharCompHeapPush56ByCacheOrder(void* baseArray, std::int64_t topIdx, std::int64_t holeIdx, const void* insertElem, void* cacheMap);
std::int64_t CharCompMedianOfThreeByCacheOrder(const void* aPtr, const void* bPtr, const void* cPtr, void* cacheMap);
u32 CharComponentTextureSetPushBack(std::int64_t* vecObj, const void* elemPtr);
float Db2CurveEvaluateDerivative(i32 curveId, float evalX);
void* CvarFindAndSplitCommand(const char* inputCmd, const char** outCmdName, char* outArgsBuf, u32 outArgsCap);
bool CasOpenFileByPathOrLocalOverride(const void* fileIdOrPath, std::int64_t* outFileHandle, char openFlags);
void CharComponentApplyTabardEmblem(void* compObj, u32 emblemId, u32 borderColorId, std::int64_t unusedArg, u32 bgColorId, u32 iconColorId);
std::int64_t CvarSystemInitialize(i32 createWtfDir);

std::int64_t TactArchiveLookupSingle(const void* archiveObj, std::int64_t* outOffsetLen, void* outArchiveKey, const u8* queryKey);
void* TagParseJsonToDocumentValue(void* outValue, void* inputStream, i32 modeFlag, std::int64_t unusedArg, void* schemaArg, void* allocArg);
std::int64_t TactShardQueryClippedSpans(void* shardMgr, const void* keyPtr, const std::int64_t* queryRange, std::int8_t wantResident, void* outSpans, u32 outCap, u32* outCount, u8 keyFlags);
void TactHeapsortPtrsByEntry40(void** firstPtr, void** lastPtr);
void* TactMemoryFileRbTreeErase(u64* treeObj, u64* nodeObj);
std::int64_t TactCompositeFileQuerySpans(u64* fileObj, void* queryDesc);
void* TactPathAppendOrInvalidate(void* dstPath, const void* rhsPath);
char TactContainerFormatIdxPath(char* outPath, u64 outCap, const char* baseDir, u8 bucketIdx, u32 indexVersion, char isTemp);
void TactMergeSortPtrs9B(const void** firstPtr, const void** lastPtr, const void** scratchPtr);
std::int64_t TactCompositeFileInitSegmentReader(void* fileObj, std::int64_t segIndex);
void* TactDownloadSourceCopyCtor(void* dstSrc, const void* srcSrc);
u64 TactPathFormatEscaped(const void* pathObj, char* outBuf, u64 outCap);
std::int64_t TactArchiveLookupBatch(const void* archiveObj, const void* queryKeys, u64* outOffsetLens, void* outArchiveKeys, u64 count);
void* TactChunkPoolVectorDeletingDtor(void* objPtr, char deleteFlags);
void* TactStreamPoolScalarDeletingDtor(void* objPtr, char deleteFlags);
void TactBlteWriteHeaderAndHash(void* blteWriter);
std::int64_t TactShardWriteWithIndexRefresh(void* shardMgr, u32 shardIdx, i32 opArg1, i32 opArg2, std::int64_t payload, std::int64_t extraArg);
u64 TactMakeHeap24WithComparator(void* firstPtr, void* lastPtr, void* cmpFn);
std::int64_t TactPackageVerifyNodeContents(u64* pkgObj, std::int64_t callbackCtx, u64 nodeIndex);
char TactShardFlushAllLocked(void* shardMgr, i32 arg2, i32 arg3, i32 flushCount, std::int64_t arg5, i32 arg6, i32 arg7);
u32 TactSpanBudgetClamp1090(void* budgetObj);

void* TelemetryTimeoutRegistryErase(u64* treeObj, u64* nodeObj);
std::int64_t BnlDownloaderNotifyProgress(void* downloaderObj, const u64* serverInfoPtr, u32 bytesDelta);
void* BnlDequeRotateIntrusivePtrRange(void* outIter, void* firstIter, void* middleIter, void* lastIter);
void* TelemetryCallbackMapGetOrInsert(std::int64_t* mapObj, const u64* keyPtr);
u64 TelemetryRequestHandlerSwapOrInvoke(u64* tableObj, u32 reqId, u64 handlerSlotAddr);
char TelemetryStatsTreeEquals(const u64* lhsCur, const u64* lhsEnd, const u64* rhsCur, const u64* rhsEnd);
std::int64_t BnlRpcDispatchByMethodOrService(u64* routerObj, u64 serviceId, const u32* reqHeader, u32 payloadLen, std::int64_t payloadPtr);
void TelemetryStatsReset(u64* statsObj, const u64* timestampPtr);

void CharComponentSpliceIntrusiveList(i32* dstListObj, void* srcListObj, i32 spliceMode, std::int64_t* targetLink);
void CharComponentAttachBackItemSlot26(void* compObj);
bool CasReadFileDataOrLocalOverride(std::int64_t fileNameOrId, std::int64_t* outHandle, i32* outSize, u32 openFlags, i32 priorityArg);
u32 FilePathCacheLookupIdByPath(void* cacheObj, const char* rawPath);
void* CasStreamGetlineDelim(void* istreamObj, void* outSmallStr, char delim);
char CharComponentCopySetup(void* dstComp, void* modelObj, const void* srcComp);
u32 Db2CopyRecordStringFields(void* db2Obj, void* dstRecord, const void* srcRecord, char* outStrBuf, u32 strCursor);
char CasAsyncReadFileById(i32 fileDataId, u64* callbackSlot, i32 arg3, i32 arg4);
void* TexCompLayerVecUninitializedMoveA(void* srcFirst, void* srcLast, void* dstFirst);
void* TexCompLayerVecUninitializedMoveB(void* srcFirst, void* srcLast, void* dstFirst);
void* TexOpAreaVecMoveAssign(u64* dstVec, u64* srcVec);
char CasInitializeContainerAndOverrideDir(i32 arg1, i32 arg2, i32 arg3, i32 arg4, i32 arg5, char flag6, const char* cfgStr, const char* overrideDir, std::int64_t logCtx, char flag10, char flag11);
void* Db2ReadRecordFieldArrayU32(void* db2Obj, u32 fieldIndex, const void* recordPtr, void* outBuf);
std::int64_t Db2BindSpellVisualBucketEntry(i32 visualId, const void* recordPtr, i32 filterId);
char Db2LoadSectionTableData(u64* db2Obj, std::int64_t streamObj, u8 sectionFlag, u32 sectionIndex, u64* outIdArray, std::int64_t arg6, std::int64_t arg7);
u32 TexCompU32VecPushBack(i32** vecObj, const char* valuePtr);
char CasWriteErrorLogLines(std::int64_t fileHandle, u32 errorCode);

std::int64_t TactShardReadVersionsOrScan(void* shardMgr, u32* outVersions, u32* outFlags, i32 arg4, std::int64_t arg5, char* outAllZero, std::int64_t arg7, std::int64_t arg8, std::int64_t arg9);
void* TactPathConcatOrInvalidate(void* dstPath, const void* rhsPath);
void* TactPathMoveAppendOrInvalidate(void* dstPath, void* rhsPath);
u32 TactZipHeapSift24AndU32(std::int64_t* zipIter, std::int64_t holeIdx, std::int64_t heapLen, const void* valueElem);
void* TactStdioFileOpenMode(void* fileObj, const wchar_t* filePath, i32 modeFlags);
void* TactStaticArchiveIndexGroupCtor(void* groupObj, const char* groupName, const void* rootKey24, const void* archiveKeys, u64 archiveCount, std::int64_t extraCtx);
std::int64_t TagVectorInsertElement(void* allocatorObj, const void* streamObj, std::int64_t fieldOffset, const void* fieldMeta, u32 insertIdx, std::int64_t srcValuePtr);
u32 TactMultiProcIndexUpdateSpan(void* indexObj, const void* keyPtr, const std::int64_t* spanArgs, u8 flagA, u8 flagB);
const char* TactErrorToString(i32 errCode);
void* TactNamedObjectCtor(void* objPtr, const char* nameStr);
void* TagStreamBufAdvanceOrRefill(void* readerObj);
std::int64_t TactErrorEventUnregisterHandler(i32 eventId, std::int64_t handlerCtx);
void* TactSharedHandleEntrySwapRange(void* firstPtr, void* lastPtr, void* dstPtr);
std::int64_t TactHeapsort40WithFlag(void* firstPtr, void* lastPtr, char cmpFlag);
void* TactErrorStatMapGetOrInsert(std::int64_t* treeObj, const i32* keyPtr);
char TagParseJsonStreamWithCallback(void* inputStream, i32 modeFlag, std::int64_t unusedArg, std::int64_t userCtx, void* callbackFn);
std::int64_t TactPathBuildSingleSegmentAndCompare(const void* segDesc, const void* rhsPath);
void* TactPathSplitAfterDelimiter(void* srcPath, void* outTailPath, char delim);
std::int64_t TactPsvFieldPtrVecPushBack(std::int64_t** vecObj, const std::int64_t* elemPtr);

void BnlBitBufferWriteBits(u8* bitBuf, u64 bitOffset, u64 bitCount, u64 value);
void TelemetryEmitTimingMetricGroup(i32* emitterObj, const char* metricName, const std::int64_t* timingStats, const void* tagPair);
std::int64_t TelemetrySmallStrPtrHeapsort(void* firstPtr, void* lastPtr, u8 cmpFlag);
void* BnlFreeListBlockVecEmplace(std::int64_t* vecObj);
void* TelemetryPairStringMapFind(u64* treeObj, u64* outIter, const void* keyPair);
void* BnlEndpointEntryCtor(void* entryObj, const void* addr28, const char* hostName);
void TelemetryContextSerialize(const void* msgObj, void* codedOut);
void* TelemetrySmallStrPtrMakeHeap(void* firstPtr, void* lastPtr, char cmpFlag);
u32 TelemetryHeaderProtoByteSize(void* msgObj);
void* TelemetrySmallStrPtrUnique(void** outIter, void* firstPtr, void* lastPtr);
void* BnlThroughputSocketInfoMapGetOrInsert(std::int64_t* treeObj, const std::int64_t* keyPtr);
void* BnlDownloadServerPtrNintherPivot(void* firstPtr, void* lastPtr);
void* TelemetryStringMapFindInsertPos(u64* treeObj, u64* outPair, const void* keyStr);
char BnlParseRpcPacketElements(const void* packetBuf, u64 packetLen, u64* outParsed);
void TelemetryWmiQueryEnumerate(void* wmiObj, const wchar_t** queryPtr, u64* callbackSlot);
char TelemetryNestedStringMapEquals(const u64* lhsCur, const u64* lhsEnd, const u64* rhsCur, const u64* rhsEnd);
u64 BnlConnectRequestVecReserve(std::int64_t* vecObj, u64 newCap);
std::int64_t BnlHttpFetcherScheduleTimeoutTask(std::int64_t* fetcherObj, std::int64_t reqHandle);
std::int64_t BnlDownloadControllerDtor(u64* ctrlObj);
std::int64_t WowBgsConnectionStartSession(void* connObj, std::int64_t arg2, wchar_t arg3);

void* DbCacheApplyInitialHotfixes(void* serverBatchObj);
std::int64_t Db2IntrosortU64PairHiLo(std::int64_t* firstPtr, std::int64_t* lastPtr, std::int64_t depthLimit, u8 extraFlag);
std::int64_t Db2SpellVisualHeapMake56(void* firstPtr, void* lastPtr, std::int64_t cmpCtx);
u64 Db2CurveVec2VecReserve(std::int64_t* vecObj, u64 newCap);
void Db2HashBucketArrayResize24(u32* arrObj, u32 newCap, const char* freeTag, i32 allocTag);
void* DataCacheRemoveCallbacksByKey(void* cacheObj, i32 keyId);
void* Db2AssetEntryVecUninitializedCopy128(void* srcFirst, void* srcLast, void* dstFirst);
u64 DbQueryVecEmplaceU32(std::int64_t unusedArg, u64* queryObj, i32 value);
std::int64_t RcStringArenaAllocateBlock(u32* arenaObj, u64 minBytes);
void* DataStorePutU64ArrayChunked(void* storeObj, const void* srcData, i32 elemCount);
u32 FilePathCacheLookupIdByPathUnchecked(void* cacheObj, const char* rawPath);
std::int64_t FilePathCacheResetAndScanOverrideDir(void* cacheObj, char* dirPath);

char CvarGxApiValidateCallback(std::int64_t unusedA, std::int64_t unusedB, const char* apiName);
void TexCompPushAreaForSlot(void* compObj, u32 slotIdx, const void* area32);
void* CharComponentMergeOrInsertOverlay(void* listObj, const void* srcOverlay);
void* CvarU32VecAssignFill(std::int64_t* vecObj, u64 count, const u32* fillValPtr);
void* TexCompLayerVecCopyCtor(u64* dstVec, const std::int64_t* srcVec);
u64 TexCompResetAndPushArea(void* targetObj, u32 widthVal, u32 heightVal);
void CvarApplyRawValueAndFlags(void* cvarObj, const char* rawVal, char updateVal, char updateDef, char updateLatch, char markDirty);
void* CharComponentAttachItemModelToSlot(void* parentModel, void* compObj, char slotIdx, u32 modelFileId, const u32* texInfo, i32 enchId, u8 enchArg, u32 itemId, void* itemRec, void* stateFlagObj);
char CasReadFileByIdOrOverride(u32 fileDataId, std::int64_t* outHandle, i32* outSize, u32 openFlags, i32 priorityArg);
void* CharComponentPreloadM2SharedAsset(std::int64_t unusedA, std::int64_t unusedB, u8 loadFlag);
char CharComponentSubmitTextureRegionOp(void* compObj, const void* raceInfo, u32 texSlot, i32 regionIdx, i32 layerIdx, i32 opArg);
char CvarSetValueWithCallback(void* cvarObj, const char* newVal, char updateVal, char updateDef, char updateLatch, char markDirty);
char CasInitializeBaseFolderAndMaps(const char** dataDirPtr, std::int64_t logCtx);
void* CvarSelectDefaultResolutionForGpu(u32* outGxSize, const void* adapterInfo, std::int64_t unusedArg);
void* CvarListAllocAndLinkNode(std::int64_t unusedA, i32* listObj, i32 extraBytes, i32 allocFlags);
std::int64_t CharComponentLookupBakedSlotHash(void* queryObj, i32* outStatus);
void CharComponentApplyAttachmentTransform(void* attachModel, void* itemRec, i32 modeFlag, i32 applyTransform);
std::int64_t CharComponentResetAndDetachModel(void* compObj);
char* CasFormatLastErrorString(char* outBuf, u64 outCap);
std::int64_t CvarConsoleRecordScriptLine(const char* inputLine);

void* TagBufferResizeField(std::int64_t** streamCtx, std::int64_t fieldOff, u32 newCount, const u32* fieldMeta);
void* TactShardStateVecUninitializedMove168(void* srcFirst, void* srcLast, void* dstFirst);
void* TactBlockFreeList32Init(void* poolObj);
void* TactMemoryHandlerInsertFile(std::int64_t* treeObj, std::int64_t* outIter, std::int64_t hintNode, const void* key24, std::int64_t* fileMoveSrc);
std::int64_t TactFreeSpaceTableReserveExactSpan(i32* tableObj, const void* spanArg);
void* TactKeyRbTreeFindInsertPos(u64* treeObj, std::int64_t* outPair, const u8* keyBytes);
std::int64_t TactErrorStatMapRecordSample(std::int64_t* treeObj, i32 errCode, const u8* keyBytes);
std::int64_t TactCodecReleaseByType(void* codecHolder);
char TactMemoryHandlerRemoveKey(void* handlerObj, const u8* keyBytes);
void* TagJsonParseStreamToDoc(void* docObj, u64* streamReader);
std::int64_t TagDecodeArrayField(void* decodeCtx, std::int64_t dstOff, const void* srcArr, const void* fieldMeta);
std::int64_t TactStreamingTaskDtor(u64* taskObj);
std::int64_t TactMemoryHandlerGetFileSize(void* handlerObj, const u8* keyBytes);
u64 TactDecoderFrameFindBlockForOffset(void* frameObj, u64* outCompOff, u64* outDecompOff);

u8 TelemetryRemoveDirectoryRecursive(const u64* dirPathStr, char removeSelf);
void* BnlPooledStreamScalarDtor(void* streamObj, char deleteFlags);
void* BnlNetworkSessionBaseDtor(u64* sessionObj);
std::int64_t BnlDownloadServerPtrHeapsort(char* firstPtr, char* lastPtr);
u32 TelemetryInstallProtoByteSize(void* msgObj);
u64 TelemetryWideStringVecMoveAssign(u64* dstVec, std::int64_t* srcVec);
void* TelemetryHttpRequestCopyCtor(void* reqObj, const u64* urlStr, i32 methodId, const void* headersMap, const u64* bodyStr);
std::int64_t TelemetryServiceStateDtor(u64* stateObj);
void BnlAsyncSocketContinueRead(void* readCtx);
u32 BnlThroughputNetworkSendLocked(void* netObj, std::int64_t sockHandle, std::int64_t bufPtr, std::int64_t lenArg);
u64 BnlRecvRequestVecReserve(std::int64_t* vecObj, u64 newCap);
void* TelemetryMessageStatsMapGetOrInsert(std::int64_t* treeObj, const void* keyStr);
std::int64_t BnlHttpFetcherSubmitWriteTask(void* connObj, std::int64_t bufArg, std::int64_t lenArg, std::int64_t* ownerTuple, u64* freeListPtr);
std::int64_t BnlHttpFetcherSubmitReadTask(void* connObj, std::int64_t bufArg, std::int64_t lenArg, std::int64_t* ownerTuple, u64* freeListPtr);
void* TelemetrySmallStrFromCstr(u64* outSmallStr, const char* cstr);
void* BnlHttpFetcherAllocFreeListTask(std::int64_t* outTaskSlot, u64* argsTriple, std::int64_t* freeListPtr);
void* TelemetryNestedStatsTreeClone(std::int64_t unusedCtx, const void* srcNode, void* parentNode);
u64 BnlDownloadServerInfoVecReserve(std::int64_t* vecObj, u64 newCap);
std::int64_t TelemetrySharedPtrHeapSiftDown(void* baseArray, std::int64_t holeIdx, std::int64_t heapLen, i32 valArg, char cmpFlag);
void* BnlPooledBufferScalarDtor(void* bufObj, char deleteFlags);
char* BnlParseSingleRpcPacketElement(const u8* elemPtr, u64* outParsed);
void* BnlThroughputPollInfoMapGetOrInsert(std::int64_t* treeObj, const std::int64_t* keyPtr);
void* BnlHttpFetcherFindEligibleConn(void* fetcherObj, u64 maxQueuedCount, u64 maxPendingBytes);

void* Db2LookupRecordByTwoKeysA(i32 foreignKey, i32 matchCol0, i32 matchCol2);
void* Db2LookupRecordByTwoKeysB(i32 foreignKey, i32 matchCol0, i32 matchCol2);
void* Db2LookupRecordByThreeKeysA(i32 foreignKey, i32 matchCol0, i32 matchCol1, i32 matchCol2);
void* Db2LookupRecordByThreeKeysB(i32 foreignKey, i32 matchCol0, i32 matchCol1, i32 matchCol2);
char Db2ValidateSpellReagentsAndTotems(void* casterUnit, u32 spellId, char reportError, void* errorCtx);
char Db2BuildFlightPathSplineQuads(const void* flightRec);
bool Db2CollectPvpScalingEntriesForSpec(u32 specId, std::int64_t* outVec);
std::int64_t Db2BuildItemSpellTooltipFromLink(void* tooltipObj, const void* linkInfo);
i32 NameCacheStoreEntryAndNotify(u64* cacheObj, const void* guidBytes, const void* entryData);
std::int64_t Db2BuildEquipmentSetTooltipLines(void* tooltipObj, u32 setId);
u64 Db2RecordVecResize24(std::int64_t* vecObj, u64 newCount);
std::int64_t Db2DispatchUnitAuraSpellVisuals(void* unitDisplay);
std::int64_t Db2InitiateTradeLuaHandler(void* luaState);
void Db2EmitCombatTextForSpellEvent(void* unitDisplay, void* targetUnit, u32 amount, u32 spellId, std::int64_t extraFlags, char isCrit, char checkFilter, char forceShow);

void* TactEncodingHandlerDecodeFrame(void* handlerObj, void* outResult32, u64* streamState, i32 readFlags, std::int64_t callbackCtx, char bypassWholeCache);
void* TactEncoderCodecScalarDtor(void* codecHolder, char deleteFlags);
std::int64_t TactPatchStorageReadOrForward(void* storageObj, const void* keyBuf24, std::int64_t readRange, u8 readFullFlag, void* outSpan16, std::int64_t outSpanValid, u64* outChunkCount);
std::int64_t TactArchiveFetchCdnIndexFiles(i32 argA, i32 argB, std::int64_t progressCtx, const void* keyListPtr, u64 keyCount, const u8* groupKey, u8 isPatch, char retryFlag);
u32 TactQueryFileExecuteRead(void* queryFileObj, std::int64_t dstBuf, std::int64_t* ioByteCount);
void TactEncoderZInitStream(void* encoderObj, u64 inputBytes, char dynamicWindow);
void** TactPatchStorageHandlerCreate(void** outHandlePtr, std::int64_t* backingStorePtr, u32* outErrCode);
std::int64_t TactDecoderFrameGetBlockBoundaries(const std::int64_t* frameObj, u64 blockIdx, u64* outCompOffset, u64* outCompSize, u64* outDecompOffset, u64* outDecompSize);
std::int64_t TactVfsManifestOpenReader(void* manifestObj, std::int64_t* outReaderPtr, std::int64_t entryKey, i32 openMode);

u32 BnlEnvSyncResolveHttpProxy(void* serviceObj, const void* targetUrl, u64* outProxyInfo);
void* TelemetryPlatformWin32Ctor(void* platformObj);
std::int64_t* TelemetryMakeSharedMessageBatch(void* processorObj, std::int64_t* outSharedPtr, const void* batchList);
void* BnlSimpleNetworkResolverCtor(void* resolverObj);
std::int64_t TelemetryInstallProtoFreeStrings(u64* protoMsgObj);
std::int64_t TelemetryCallbackHashMapGetOrInsert(std::int64_t* mapObj, const u64* keyPtr);
char TelemetryValidateContextString(const u64* strObj);
const void**** TelemetryUniqueSortedStringPtrs(const void**** outEndPtr, const void*** firstPtr, const void*** lastPtr);

u64 M2InitAllDataSections(void* modelObj, u32* errOut);
void* Db2ProjectWorldToUiMapPos(void* outPos, i32 mapId, const float* worldXY);
u64 Db2QuerySpellVisualAnimDuration(void* visualOwner, i32 kitId);
u64 ScriptUnitDisplayPlaySoundKit(void* displayObj, u32 soundKitId, char useVoice, u8 soundType, char checkFilter);
u64 UnitDisplayUpdateAnimKitChannel(void* displayObj, std::int8_t slotType, i32 setFlag, u32 notifyArg, u32 animFlags, u32 animIdA, u32 animIdB, i32 variation);
u64 Db2PreloadChainedSoundRecords(u32 startRecordId);
u64 Db2RebuildRecordIndexU16(void* tableObj);
u64 Db2CollectSpellScalingEntries(void* outVec, std::int64_t arg2, u32 recordId, std::int64_t arg4);
u64 Db2RebuildRecordIndexU8(void* tableObj);
void* Db2LowerBoundCurveKeyU8(void* firstEntry, void* lastEntry, const void* recordFieldPtr);
u64 AudioStreamQueuedCallbackEmplace(void* vecObj, void* itemPtr);
bool FrameValidateRestrictedAction(i32 actionId, void* frameObj, const char* callerName, void* luaState);
u64 Db2IntHashMapUpsert(void* hostObj, i32 key, i32 value);
void* Db2SelectActionSlotSpell(i32 slotIdx);
float ComputeBallisticFlightTime(float launchAngle, float speed, const float* deltaPos, float gravity);
void* UnitComputeOverheadAnchorPos(const void* unitObj, void* outPos);

u32 TactVfsCFileReadWithPatchFallback(void* readState, void* queryCtrl, void* vfsCtx);
u32 TactKeyMappingOpenIndexFile(const char* utf8Path, void** outFilePtr, i32* outFd);
u32 TactActionWaitForSlotCompletion(void* actionMgr, u64 actionId);
void* TactPatchStorageArenaOp(void* arenaObj, void* outResult, void* opReq);
u32 TactDecoderGetFrameBoundaries(const void* decoderObj, u64 logicalOffset, u64* outCompOff, u64* outDecompOff, u64* outCompLen, u64* outDecompLen);
u32 TactAsyncStreamerOpenFileWrapper(void* streamerObj, void* outFileHandle, const char* pathStr, void** innerHandlePtr);
char TactKeyMappingFormatIdxFilename(char* outBuf, u64 outCap, const char* dirPath, u8 bucketIdx, u32 version, char isTemp);
char TactEncodedFileQueryResidencySpan(void* fileObj, void* spanPair);
u64 TactPsvMetadataFieldPackStrings(void* fieldObj);
u32 TactKeyringLoadFromFilePath(void* keyringObj, const char* pathStr);
u64 TactStorageSubComponentDtor(void* compObj);
void* TactStorageBuildSubPath(void** outStrPtr, const char* baseDir, const char* suffix);
void TactSlabPoolReleaseNode104(void* unusedCtx, void* nodePtr);
void TactKeyMappingLogRetrySummary();

u64 TelemetryPurchaseProtoMergeFrom(void* dstMsg, const void* srcMsg);
void* BnlServiceSessionManagerDtor(void* mgrObj);
void TelemetryMetricSetAppendStandardTags(void* metricList, const void* contextObj);
u64 BnlHttpFetcherProcessResponseHeaders(void* fetchObj);
u64 TelemetryWorkerEnsureThreadStarted(void* workerObj);
void* BnlThroughputTagInfoMapGetOrInsert(void* treeObj, const u64* keyPtr);
u64 BnlTlsNetworkConnectionDtor(void* connObj);
u32 BnlTlsNetworkFilterCreate(void** outFilterPtr, std::int64_t cfgArg);
u32 TactFileQueryStatMetadata(void* fileTreeObj, void* outStat, std::int64_t pathArg);
void* BnlServiceStartupConfigMoveCtor(void* dstObj, void* srcMap, std::int64_t cfgArg);
void* BnlWebsocketImplScalarDtor(void* wsObj, char deleteFlags);
u64 TactStreamCipherProcessOffsetBlock(const void* keyPtr, void* dataBuf, const u8* ivSpec, u64 streamOffset, u64 dataLen);

void* Db2CollectIndexedRangeU8(const void* indexObj, void* outResult, u32 keyId);
u64 Db2RebuildRecordIndexU16KeyU16(void* tableObj);
u64 Db2RebuildRecordIndexU16KeyU8(void* tableObj);
u64 Db2RebuildRecordIndexDirectU16(void* tableObj);
u64 Db2RebuildRecordIndexDirectU32(void* tableObj);
u64 Db2RebuildRecordIndexDirectPtr(void* tableObj);
void* Db2OpenHashMapInsert16(void* mapObj, void* outIter, const void* keyValPair);
char Db2LookupEraseByPtrU8U8(void* tableObj, u32 recordId, const void* expectedPtr);
u64 Db2LookupClearByIdU16U16(void* tableObj, u32 recordId);
u64 Db2LookupClearByIdU16U8(void* tableObj, u32 recordId);
u64 Db2LookupClearByIdU32U8(void* tableObj, u32 recordId);
void* Db2UnorderedPtrVecRemoveAll(void* targetPtr);
u64 Db2LookupClearDirectU32(void* tableObj, u32 recordId);
u64 Db2LookupClearDirectU8(void* tableObj, u32 recordId);

void* SpellModelCreateFromVisualRecord(u32 visualId, const void* casterGuid, i32 overrideDisplayId, char useUnitScale, void** outCharComp, float* outScale, float* outAlpha);
u64 UiBuildBrawlTooltipLines(void* tooltipObj);
u64 Db2FilterCharCustomizationChoices(void* unusedHost, void* choiceVec, void* sectionQuery);
u64 SoundQueueFlushAttenuatedKits();
void* CameraManagerInitializeModes(void* camMgr);
u32 UnitDisplayQueryDefaultAnimId(void* displayObj);
void* Db2RemoveTrackedSpellPairAndNotify(void* unusedHost, u32 keyA, u32 keyB);
void* Db2ResolveCreatureDisplayOverride(void* outDisplayInfo, u32 displayId, i32 arg3, u8 genderFlag, i32 arg5, i32 raceId);
u64 UnitComputeNormalizedDirAndStep(void* stateObj, const float* fromPos, const float* toPos);
void SoundIdHashSetErase(i32 soundId);

u64 TelemetryInstallProtoMergeFrom(void* dstMsg, const void* srcMsg);
u64 TelemetryDisconnectProtoMergeFrom(void* dstMsg, const void* srcMsg);
u8 JamJsonZlibSerializePacket(const void* jamObj, u8 flags, void* outWriter, void* customStream);
void* TelemetryMetricSetProtoInitDefaults();
u64 TelemetryFinishProtoSwap(void* lhsMsg, void* rhsMsg);
void TelemetryDisconnectProtoInitDefaults();
u32 TelemetryConnectSuccessProtoByteSize(void* msgObj);
u64 TactSlabPoolReleaseNode120(void* unusedCtx, void* nodePtr);
void* TelemetryMetricSetScalarDtor(void* msgObj, char deleteFlags);
u64 BnlStdNetInsertPollEntry(void* vecObj, u64 insertAddr, const u64* tagValPtr, void** handleInOut);
u32 TactDynamicStorageWriteSegment(void* storageObj, i32 payloadArg, u64 offset, u32 byteLen);
void* TelemetryMetricScalarDtor(void* msgObj, char deleteFlags);
u64 TactArchiveComponentLogInitStep(void* cbObj, u8 isPatch, u64 stepCur, u64 stepTotal);
void* BnlHttpConnectionCtor(void* connObj, const void* endpointInfo, const void* fetcherHost, void* ownerCtx, char useTls);
void* BnlDiagAppendBoolText(void* logBuf, char value);
u64 TelemetryMetricDtor(void* msgObj);
u64 TactEncoderCryptResetState(void* encoderObj);

u64 UnitDisplayApplySpellVisualEvent(void* displayObj, void* eventDesc);
void UnitCombatLogDispatchSpellDamage(const void* logEntry, char sendLog, char showFloatingText);
u64 ClientSpellCastDispatchVisualEvents(void* castObj, const void* targetGuid);
char SpellVisualPositionerUpdateTransforms(void* positionerObj);
char TerrainCollisionBuildTilePlanes(const void* terrainChunk, const void* queryBounds, void* traceCtx, i32 traceFlags, void* outPlaneList);
u64 SpellVisualModelUpdateAttachments(void* visualModel, i32 activeFlag);
bool SpellVisualBeamUpdateSegments(void* beamObj, const i32* curTimeMs);
u64 UnitPlayDeathOrFidgetSoundFromDb2(void* unitObj, u8 isFidget);
char LiquidSurfaceResolveMaterialFromDb2(void* surfaceObj, u32 liquidTypeId);
void* SpellVisualKitLookupOrCollectCache(void* cacheObj, u32 kitId);
u64 UnitDisplayQueryAttachMountSlot(void* displayObj, u8 attachIndex);
u32 Db2ResolveInheritedSpellVisualId(u32 baseKey, u32 startId);

u64 GameTooltipSetCurrencyById(void* tooltipObj, u32 currencyId, u32 quantity, void* extraFlags, const void* itemGuid);
void* VasServiceCollectEligibleRaces(void* outVec, const void* charGuid, u8 serviceType);
u64 GameTooltipAddItemEnchantUseEffect(i32 tooltipCtx, const void* itemInstance, void* tooltipState, const void* enchantRec);
char Db2CheckRaceClassCombinationValid(i32 raceId, i32 classId);
u64 TradeWindowApplyPartnerOfferUpdate(const void* packetObj);
u32 Db2LookupCharSectionVariationId(const void* queryKey, i32 baseSection, i32 variationIndex);
void* Db2FindUiMapOverlayAtCoords(void* outResult, u32 uiMapId, const float* normXY);
i32 Db2CompareAchievementOrCategoryRows(const i32* lhsRow, const i32* rhsRow);
char Db2CheckQuestObjectiveMapFilter(const void* objectiveObj);
u64 GossipInfoClearCachedOptions();
u64 ScriptGetNumTalents(void* luaState);

char TaxiGraphBuildFlightNodeTable(void* graphObj);
void TelemetryUdpQualitySampleSerialize(const void* sampleMsg, void* codedOut);
void WowDb2LookupResizeSlotVector(void* lookupObj, const void* metadataSrc);
void Db2SoundKitHashLookupAndStop(u32 soundId);
u16 Db2ResolveCreatureDisplayFallback(u32* outDisplayId, u32 rawDisplayId);
void* Db2FindChrRaceByClientFileString(const char* clientFileName, u32* outRaceId);
void* IntrusiveListSpliceAllNodes(void* dstList, void* srcList);
u64 PositionerPoolReleaseAndPoison(void* positionerObj);
u64 TactEncoderPushFilterStage(void* encoderHandlePtr, void* filterStageObj);
void* BnlResponseProcessorCtor(void* procObj, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, const void* sharedRef);
u64 BnlDiagDispatchLogCallbacks(u32 severityLevel, void* msgPayload);

char UnitValidateCanCastSpell(void* unitObj, void* spellCastReq, u32 spellId, u32 castFlags, void* itemObj, i32 extraSkip, i32* outErrorCode, u8* outSuppressed);
char UnitDisplaySyncEquipAndEnchantVisuals(void* displayObj, void* dstModel, void* overrideOwner, char useAltPriority);
u64 LfgRefreshEligibleDungeonsList(i32 playerLevel, i32 playerClassOrIlvl);
void EffectPlayAttachedSoundFromDb2(void* effectObj);
u64 UnitDisplayUpdateWeaponAttachment(void* displayObj, u32 slotIndex, i32 isSheathed);
void* SpellVisualResolveUnitOverride(u32 visualId, void* unitObj, u32* outResolvedId);
u64 UnitCollectMountSpellFromDb2(void* unitObj, u32 filterFlag, u32* outVec);
u64 UnitCountMatchingSpellAuras(u32 spellId);
u64 CameraUpdateSmoothPitchFromDb2(void* cameraObj, float deltaSec);
void UnitSpellCastRelayDispatch(void* relayObj, const u32* castData);

u64 ClientAchievementInsertSortedEntry(u32 achievementId, const void* timestampStr, const void* criteriaGuid, i32 stateA, i32 stateB);
void* VasServiceCollectDistinctRaceNames(void* outVec);
bool ModelSceneFrameActorApplyCustomization(void* actorObj, const void* appearanceDesc);
void FriendListResolveWhoPlayerRecords(void* requestObj);
u64 GameUiHandleItemChangedNotification(void* eventObj);
char WorldMapUpdateFogExplorationGrid(void* fogStateObj);
u64 ScriptGetTradeTargetItemLink(void* luaState);
u64 GameObjectAttachDisplayModel(void* gameObj, std::int64_t* outHolder);
float SplineCurveEvaluateCubicSegment(void** nodeListHead, double sampleTime);
char QuestLogRequestMissingQuestCache(i32 questId);
u64 TooltipCallbackHashMapInsert(void* hostObj, i32 keyId, void* cbObj, std::int64_t userData);
void* SpellBookRegisterKnownSpellEntry(u32 spellId, char isPetSpell);

u64 UiVectorReserveAndFill1056(u32* vecObj, u64 addCount, const void* fillElem);
u32 TactQueryFileSeekOffset(void* fileObj, std::int64_t* inOutOffset, u32 whence);
char TactQueryFileCheckSpanResidency(void* fileObj, const std::int64_t* spanPair);
u64 TelemetryConnectFailProtoSwap(void* lhsMsg, void* rhsMsg);
char TactKeyMappingLookupEntryByKey9(void* tableObj, void* outSpan, const void* key9);
float UiFormatCurrentLatencyText(void* unusedA1, void* statusOut, char* outBuf, u32 outCap);
u64 UiFrameComputeClientRect(void* frameObj, float* outRect);
u64 TactVfsManifestOpenNodePath(void* readerObj, void* outHandle);
u64 TactQueryFileCommitHandle(void* fileObj, const void* handleDesc);
double NetSerializeQuestSlotPayload(void* payloadObj, void* dataStore);
void* StdTreeCopyConstructNode(void* dstTree, void** srcTree);
void* WowClientDb2GetOrCreateTableBucket(void* tableObj, i32 bucketKey);

// Wave 38: DB2 tooltip, spellbook, aura visual, pet/unit lookup, camera shake, and display ops
u32 SpellBookPruneDuplicateKnownSpells(u32 spellId, u32 outValue);
u64 TooltipAppendItemPurchaseRequirements(i32 tooltipCtx, const void* ownerObj, const void* itemQuery);
u64 Db2UpdateUnitAuraVisualEvents(void* unitObj, void* auraStateArg);
u64 ScriptTooltipSetCraftSpell(void* luaState);
u64 ScriptTooltipSetSpell(void* luaState);

char QuestBuildItemNeededSummary(i32 questId, void* summaryObj);
void* Db2FindRecordByU16AndU8(i32 keyU16, i32 keyU8);
u64 UnitUpdateWeaponSheathVisualState(void* unitObj);
u64 ScriptGetPetHappiness(void* luaState);
double Db2EvaluateCameraShakeAmplitude(void* ctxObj, void* targetObj, const float* refPos, float elapsedSec, void* recPtr);
u32* RenderBuildUnitQuadVertices(const void* quadObj, void* outPos, u64* outUv, void* outColor, u64* outMeta, u32* outCountA, u32* outCountB);
char QuestWatchListSetWatched(u32 questId, char watchFlag, char silentFlag);
void UnitAdvancePendingSoundQueue(void* unitObj);
u32 Db2LookupSpellPowerCostOrMask(std::int16_t flags, u64 recordId, i32 columnIdx);
u64 ModelBoundsApplyTransformExtents(void* boundsObj, const void* minVec, const void* maxVec, float padScale, i32 modeFlag);
u64 SpecializationCacheLoadById(u32 specId);

u64 UnitDisplayResolveDb2SoundParams(void* displayObj, i32 displayId, float* outParams);
u64 CameraShakeAccumulateDb2Effects(void* mgrObj, float* outState);
void* Db2InitSkillClassLookupTables();
float MissileComputeProgressRatio(void* missileObj);
u64 UnitRescaleCastBarDuration(void* unitObj);
void TooltipFormatDurationString(void* tooltipObj, i32 colorId, float durationMs, const char* keyPrefix, const char* extraArg);
char Db2MatchQuestCriteriaFilter(void* recPtr, const u32* filterObj);
void** TooltipRegisterNumericCallback(void* hostObj, i32 keyId, char flagA, char flagB);
bool QuestLogIsEntryFlagged1000(i32 entryIdx);
void* WorldObjGetEffectivePosition(void* objPtr, void* outPos);
u64 Db2GetCachedGlobalScalar1();

// Wave 39: DB2 zone overrides, unit aura effects, talent tooltips, item bonus, battlefield, and misc ops
u64 Db2ApplyZoneAuraOverrides(void* targetObj, i32 zoneIdA, i32 zoneIdB);
u64 UnitProcessSpellAuraEffects(void* unitObj, u32 slotIdx, u32 spellId, u32 auraFlag, const void* casterObj);
char TooltipSetTalentByRecord(void* tooltipObj, const void* talentRec, u8 isPet, char isInspect, i32 selectedRank);
char ItemBonusResolveMatchingInstance(u32 bonusRecId, void* outItem);

u64 BattlefieldBuildRewardLists(void* outReward, const u32* srcReward);
u64 ScriptGetBattlefieldScore(void* luaState);
void PlayerUpdateTargetingPriorities(void* targetMgrObj);
u64 UnitOnModelAttached(void* unitObj, void* modelPtr);
char UiMapGetObjectWorldLocation(const void* guidPtr, void* outLoc);
u64 KeyboundScanPlayerSpellOverrides();
u64 UnitDisplayApplyAuraVisualGroup(void* displayObj, i32 groupFlag, u32 lookupId);
void* QuestRewardBuildEntry(void* outEntry, u32 itemId, u8 classType, i32 ctxArg);
u32 ScriptGetPetFoodTypes(void* luaState);
u32 MapProjectDirectionToUv(const void* ctxObj, const float* fromPos, const float* toPos, float* outUv);
u64 AchievementCheckCriteriaFilter(const void* entryObj, const void* filterObj);
u64 LoadingScreenCreateTextureHandle(void* screenObj, i32 rowIdx, i32 colIdx);
u8 ChatCheckGroupMessagePrefix(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, u8* outFlag);
u64 Db2GetCachedGlobalScalar2();

// Wave 40: Global scalar family, chat, pet tooltip, scene visual elements, minimap, encounter, quest, and unit ops
u64 Db2GetCachedGlobalScalar3();
u64 Db2GetCachedGlobalScalar4();
u64 Db2GetCachedGlobalScalar5();
void* ChatBuildChannelEntryInfo(void* rawOut, const void* rawSrc);
u64 TooltipAppendPetStatsAndSpells(i32 tooltipCtx, const void* rawUnit, char* outBuf, u32 outCap);
void SceneApplyDb2VisualElement(
    i32 elemType, u32 elemId, void* arg2, const void* rawObjPos, void* target,
    i32 arg5, i32 arg6, void* arg7, void* arg8, const void* rawCtx,
    void* arg10, char arg11, char arg12, char arg13, void* arg14);
char SceneEmitDb2LightEffect(const void* rawEmitter, u32 lightId, const void* rawCtx);
u64 MinimapUpdateTileTextures(const i32* baseTile, i32 forceReload, void* rawState);
u64 AreaUpdateZoneMusicByPosition();
char SpellValidatePlayerCastRequirements(void* rawReq, i32* outErr, i32* outTag, const char** outText);

u32 ItemFindBestEquippedUpgrade();
u64 UnitApplyAuraSoundEffects(i32 ctx, void* rawEntry);
u64 SpellGetDb2DisplayVariant(void* rawObj);
u32 SpellGetDb2DisplayScale(void* rawObj);
u64 ScriptIsQuestComplete(void* luaState);
u64 SkillLineRegisterRecipeRootItem(u32 recipeId);
void UnitAdvanceStatBonusTicks(void* unused, const void* rawArg);
void* EncounterBuildSectionSummary(void* rawOut, u32 encId, u8 kind);
u64 TargetingSelectRandomNearbyEnemy(char filterFlag);
void* EncounterBuildItemDetail(void* rawOut, u32 encId, u8 kind, i32 mode);
void* EncounterBuildHeaderDetail(void* rawOut, u32 encId, u8 kind, i32 mode);
u64 BattlefieldQueueByCategorySlot(i32 catIdx, u32 slotIdx);

// Wave 41: DB2 visual missiles, ribbons, model attach, tooltips, weather, char customize, and scenario ops
void* SpellSpawnDb2VisualMissiles(void* rawReq);
void ParticleRibbonUpdateState(void* rawObj, float dt, const void* ctx);
u64 ModelAttachUpdateWorldTransform(void* rawNode);
u64 AreaTriggerUpdateActiveEffects();
u64 EffectInitVisualFromDb2(
    void* rawObj, i32 arg2, u32 visualId, u32 kitId,
    const void* rawSrcGuid, const void* rawDstGuid, u32 flagsA, u32 flagsB,
    const i32* extraPtr, void* arg10, void* arg11, i32 arg12);
void* EffectSpawnAttachedObject(const void* rawObj, void* arg2, void* arg3);
u64 UnitAuraSoundSyncSlots(void* rawObj);
char Db2ReadLightColorPair(const void* rec, float* rawOut);

char TooltipSetItemHeaderAndDesc(void* rawTip, const void* rawDesc, const void* rawCtx, const void* srcName);
u64 TooltipAppendItemTypeAndToy(void* rawTip, const void* rawDesc, const void* rawCtx);
u64 ScriptSetMerchantCostItem(void* luaState);
void TooltipAppendSummonOwnerLine(void* rawUnit, char* outTip, i32 outCap, char flag);
void TooltipAppendItemUpgradeLevel(void* rawTip, const void* rawCtx);
u64 ScriptGetSearchResultLeaderInfo(void* luaState);
u64 WorldMapUpdatePoiPositions(void* rawCtrl);
u64 ScriptGetCorpseMapPosition(void* luaState);
void ItemOnRemovedFromInventory(void* rawItem);
void VehicleCameraUpdateTransition(void* rawCam, u32 nowMs);
char PvpIsAnyGroupMemberActive();
u32 UnitResolveDb2ModelDisplayInfo(const void* rawObj, u32* outDisplayId, const void** outRec, u32* outVariant);

u32 BattlefieldRefreshCategoryFlags();
void CharCustomizeCommitAppearance(void* rawName, void* rawOut);
void* WeatherUpdateZoneTransition(void* rawMgr, void* dstSkyA, void* dstSkyB);
void* EncounterBuildCreatureSummary(
    void* unused, void* rawOut, void* unused2, const void* rawRecA, const void* rawRecB, void* intTree, void* strTree);
u32 UnitCollectAvailableAbilities(const void* rawOwner, u8* outBuf, u32 maxCount);
void BindingsRegisterCommandKey(i32 tableIdx, const char* keyName, const void* info);
const void* Db2FindMountDisplaySlot(void* unused, const void* mountObj, u8 flag);
void* EncounterBuildInstanceDetail(void* rawOut, u32 encId, u8 kind, i32 mode);
char Db2HasSpellDisplaySlot36(const void* itemObj);
u64 ScenarioRefreshCriteriaProgress(const void* rawTrigger);

u64 UnitBuildChrCustomizationOption(void* rawOutState, void* rawUnit, char forceFlag, u32* rawOpt);
u64 Db2CollectZoneHierarchyEntries(void* rawOut, i32 zoneId, u32* outCount, u32* outDefaultId);
u64 UnitEquipOrClearItemDisplaySlot(
    void* rawDisplay, void* rawSlot, void** ioPrevSlot, char* ioFlags, u16* ioTrack,
    const void* rawInv, void* rawCtx, u32 itemId, i32 slotIdx, char silentFlag);
bool SpellCheckCastPositionInRange(const void* rawCast);
u64 AreaTransitionStartWeatherOrLight(
    void* rawMgr, u32 areaId, u32 weatherType, float intensity,
    const void* rawRec, u32 soundKitId, u8 smoothFlag, float defaultScale);
void UnitSyncDefaultMountAnimTrack(void* rawDisplay, char immediateFlag);
u64 UnitSyncDisplayScaleToVisual(void* rawDisplay);

std::int64_t Db2SortRecordIdArray(u32* first, char* lastBytes, std::int64_t depthLimit, u8 mode);
u64 SpellActivationOverlayRefresh();
u64 UnitAttachWeaponModelsToSlots(void* rawComp, i32 animFlags);
u64 UnitRefreshDisplayAndRaceData(void* rawUnit, u8 flag);
char SpellEmitVisualEffectFromRec(void* rawEmitter, const void* rawRec, u32* rawReq);
u64 UnitApplyDisplayFlagsAndTint(const void* rawObj);
u64 EffectQueueDb2VisualInstance(
    void** rawObj, i32 arg2, i32 arg3, i32 arg4,
    const u32* rawSrcGuid, i32 arg6, u64 arg7, const void* rawPos,
    const void* rawQuat, u32 visualId);

u64 SkillLineUpdateSlotHierarchy(void* rawTable);
u64 SkillLineBroadcastRecipeUpdate(const void* rawEvt);
u64 ScriptGetCraftSpellFocus(void* luaState);
char Db2HasSpellLinkedCategoryFlag(i32 spellId);
u64 WorldCollectNearbyAreaLights(const void* rawMgr, const float* pos, void* outVec);
u64 ScriptGetTrainerServiceIcon(void* luaState);
u64 TooltipAppendItemReqReputation(i32 tipId, const void* const* rawItemPtr);
u64 SkillLineSetActiveRecipeSelection(void* unused, u32 slotIdx, const u16* recipeIdPtr, const u32* skillIdPtr);

void UiMapInitAssignmentTables();
char Db2HasParentHierarchyMatch(i32 mapId, i32 targetParentId);
void GuildRefreshNewsOrEventEntries(const void* rawList);
u64 QuestBuildItemObjectiveLine(void* rawUnit, u32 questId, u32 objIdx, void* rawOut);

float* AreaTriggerProjectGroundPosition(
    const void* rawObj, float* outPos, const float* basePos, const float* offset, const float* xformRows);
u64 EffectInitFromDb2Descriptor(void* rawEff, const void* rawDesc);
void SoundUpdateEmitterDirection(float* emitter, const float* origin);
bool UnitCheckZonePvpFactionRule(const void* rawUnit, u32 factionId);
void GuildBuildProfessionHeaders();

char TooltipFormatSpellPointsToken(void* unused, char* outBuf, u32 outCap, char** ioCursor);
std::int64_t WtfOpenAccountFile(char accountWide, const char* fileName, u8 createFlag);
u64 TimerQueueFlushRemovals();
void ShareVertArrayResize(u32* rawArr, u32 newCount);
u64 UnitTransitionStartDissolve(void* rawObj);

u64 EffectUpdateAttachAndVisuals(void* rawEff);
const void* Db2FindChainEntryByRank(i32 chainId, u32 targetRank, u32 depth);
u64 TalentScorePlayerActivePoints();
bool ItemValidatePlayerEquipReqs(void* rawUnit, const u32* itemIdPtr, u32* outErr, char ignoreRep);
void* EncounterLoadEntryDetails(void* rawOut, u32 encId, u8 kind, void* ctx);
u64 ScriptGetTrainerServiceCost(void* luaState);

void* CharBuildRaceClassSummary(void* rawOut, const void* rawInfo);
u64 ScriptGetSearchResultMemberInfo(void* luaState);
void* Dx11DeviceCreateHeapInternal(void* rawDev, void* outRes, const u8* desc, void** outHeap);
u64 UnitSoundDispatchByGuid(void* rawUnit, u8 soundKind, const void* rawGuids, void* ctx, u8 flag);
u64 AchievementCriteriaShutdown();
void QuestCheckItemObjectivesUpdate(u32 itemId);
void SoundUpdateEmitterMuteState(const void* rawSrc, void* rawDst, const u32* args);
bool UnitCheckGroupOrLevelDiff(const void* rawA, const void* rawB);
void* CharCollectPresetNameStrings(void* rawHdr, void* rawOutVec);

// Wave 45 Tier 1 [data] Function Declarations (18 zero-overlap functions, 16,082B)
u32 TactEncodingTableLoadPages(void* rawTable);
u64 ScriptDressUpTryOn(void* luaState);

u64 PoiUpdateDirectionMarkers(void* arg1, void* arg2);
u32 TooltipCheckTalentRequirements(i32 tipId, const void* rawTalent, u8 classFilter);
u64 Db2UpdateUnitModelAuraVisual(void* rawObj);
char SpellConfirmPendingCastTarget(const void* rawPos, const void* rawTarget, char skipChecks);
void* TaxiBuildMapNodeEntry(void* rawOut, u32 uiMapId, const float* rawRec);
u8 TooltipInitFromItemLink(u32* rawOut, const char* linkStr);

void CreatureVisualAttachDisplayPart(
    u32 itemId, u32 displayId, const void* arg3, void* parentModel,
    void* posCtx, const void* extraCtx, u8 flagA, u8 flagB, void* container);
u64 UnitEvaluateConeTargetCandidate(void* rawUnit, void* rawCaster);
u64 Db2PreloadDisplayTextures(const void* rawList, u8 forceFlag);
u64 ScriptSplitContainerItem(void* luaState);
u64 TooltipAppendPetKnownCount(u32 petItemId, void* tipObj, i32 tipId, i32* outOwned, i32* outMax);
u64 LuaDispatchObjectUintMethod(void* luaState, const void* methodDesc, void (*callback)(void*, u32));
u64 SceneFindFirstLabeledNode(const void* rawTree, const char** outLabel);
u64 ScriptSetLootPortrait(void* luaState);
u64 QuestListSetEntryFlags(i32 questId, i32 flagMask, i32 enableFlag);
void* EncounterNotifyCompleted(u32 encounterId);

// Wave 46 Tier 1 [data] Function Declarations (17 zero-overlap functions, 20,893B)
char TerrainBuildChunkCollisionPlanes(void* a1, void* a2, void* a3, const float* bounds, void* outMesh, u64 flags);
u64 TerrainBuildGridCellFacets(const void* chunk, const i32* range, const float* box, void* outMesh);
u16* TsGrowableU16PushSlot(void* rawArr);

char SocialQueueSyncGroupState(void* queueState, u64 seqId, const void* snapshot, u32* outCount);
void* ClubFilterStreamsByEntity(void* mgr, void* outVec, u32 clubId, const void* filterOpt);
u64 BgsSetCallbackPair(void* ctx);
void* BgsContentHandleMapInsert(void* mapObj, const u32* req);
u64 MythicMemberVecResize(void* vecObj, u64 newCount);

u64 StemMatchWordSuffix(u32* outResult, const char* word, char genderMode);
u64 MoveCollideAreaTriggers(void* mover, i32 a2, i32 a3, const float* radiusPtr, void* outHits);
u64 BatchResolveItemAppearances(const void* batchReq);
u64 TexCompositePaletteBlend(const u8* opDesc, void* texA, void* texB, void* texOut);
u64 ScriptGetBindingKey(void* luaState);
u64 ClientGossipVecReserve(void* vecObj, u64 newCap);
void* PartyMemberAuraAssign(void* dst, const void* src);
void* NameOverrideVecAssign(void* dst, void* src);
u64 CalendarRebuildSessionState();

// Wave 47 Tier 1 [data] Function Declarations (14 zero-overlap functions, 14,515B)
u32 Dx11BuildPipelineState(void* rawState, const void* rawKeyA, const void* rawKeyB);
void PbValidateEnumAllowAlias(void* builder, const void* enumDesc, void* enumProto);

u64 BlpCompOverAlphaBlend(const u8* opDesc, void* texA, void* texB, void* texOut);
u64 BlpCompPremulOverThenScreen(const u8* opDesc, void* texA, void* texB, void* texOut);
void BlpCompScalarDesaturate(const u8* opDesc, void* texA, void* texB, void* texOut);
u64 MapObjCollectPointLights(void* visCtx, void* const* objPack);
u64 MapObjCollectSpotLights(void* visCtx, void* const* objPack);

u8 BgsSendGameDataNotification(void* conn, const void* srcId, const void* dstId, const void* payload);
u64 TgaImageSetPixels(void* tgaObj, const void* pixels, std::int16_t width, std::int16_t height,
                      char bpp, char alphaBits, i32 topDown, i32 rightToLeft);
void* ClubTicketMapInsert(void* mapObj, const void* keyPair);
void* SpellDamageLogRangeMoveCopy(void* first, void* last, void* dst);
char ClubCacheAddMemberEntry(void* cache, const void* keyPair, const void* entry);
void VehiclePassengerDetachSeat(void* passenger, void* vehicle);
void* EncounterClearByBucketKey(i32 bucketKey);

// Wave 48 Tier 1 [data] Function Declarations (22 zero-overlap functions, 24,253B)
void BlpCompGrayscaleDispatch(const u8* rawDesc, void* texSrc, void* texDst);
void BlpCompScalarOverlayThenOverlay(const u8* rawDesc, void* texA, void* texB, void* texOut);
void BlpCompScalarScreenThenOverlay(const u8* rawDesc, void* texA, void* texB, void* texOut);
void BlpCompOverAlphaSimdBlend(const u8* rawDesc, void* texA, void* texB, void* texOut);
void BlpCompAlphaPickMultiplyBlend(const u8* rawDesc, void* texA, void* texB, void* texOut);
void BlpCompScalarAlphaLerp(const u8* rawDesc, void* texA, void* texB, void* texOut);
void BlpCompScalarDesaturateDstInPlace(const u8* rawDesc, void* texA, void* texB, void* texOut);

u64 M2SharedChooseSkinProfile(void* rawObj);
u64 TerrainBuildConvexHullPlanes(const void* rawSrc, const float* interiorPt, void* rawOutPlanes, void* rawScratchHull);
void* Dx12DeviceCreateShader(void* rawDev, void* rawOutRes, const void* rawDesc, void** outShader, void* rawFn);
u64 TerrainUpdateWmoGroupVisibility(
    void* unused, void* rawInst, const u16* rawVisRec, const void* rawScene, const u32* cascadeState);
void* M2ShadowRtAllocInstance(void* rawDeque);

void* ClubContentChainVeiledFromProto(void* rawOut, const void* rawProto);
void* SChannelFormatLastError(void* rawOutStr, const char* context);
void* AreaPoiLoadGraveyardMapInfos(void* rawOutVec, u32 mapId);
char PbDbAddExtensionConflictCheck(void* rawDb, const void* rawExtProto, const void* fileProto);
u64 JsonBnetChallengeFormVecReserve(void* rawVec, u64 newCap);
void* JamChrCustomizationAssign(void* rawDst, const void* rawSrc);
u64 AutoCompleteNameUpsert(u32 guidLo, i32 flags, i32 setTime, const char* name);
void BgsSessionSendResultOrError(void* rawSession, const void* rawReq);
void TerrainU16VecAssignFill(void* rawVec, u64 newCount, const u16* fillVal);
void SpellQueueInsertSortedEntry(void* rawMgr, void* rawNode);

// Wave 49 Tier 1 [data] Function Declarations (11 zero-overlap functions, 10,470B)
void BlpCompOverThenOverlaySimd(const u8* rawDesc, void* texA, void* texB, void* texOut);
void BlpCompGrayscaleThenMod2xSimd(const u8* rawDesc, void* texA, void* texB, void* texOut);

void* CommerceSerializeOrderJson(void* rawWriter, void* rawOutVal, const u32* rawOrder);
void* TextEffectRenderGlyphBitmap(
    void* rawOut, u32* ioWidth, i32 height, i32 maxWidth, i32 scaleShift, i32 pad, const char* text, void* font);
u64 WorldEffectsUpsertActiveEntry(u32 effectId, u32 arg2, u32 arg3, i32 arg4);
void* BnlReadSubjectNameAlternatives(void* rawLogger, void** outResult, const void* rawCert);
void* DnOverrideSkyAddEntry(u64* rawMgr, i32 skyId, i32 param3, u32 val);
u64 ScriptCreateAnimationGroup(void* luaState);
u64 SceneWindowTextureVecReserve(void* rawVec, u64 newCap);
void* UnitTargetDebugVecMoveAssign(void* rawDst, void* rawSrc);
void* AccountServiceCbMoveCtor(void* rawDst, void* rawSrc);

// Wave 50 Tier 1 [data] Function Declarations (14 zero-overlap functions, 20,337B)
void Dct16ButterflySplitPair(float* outHi, float* outLo, const float* in);
void PbTokenizerConsumeComment(void* rawTok, void* rawOutComment);
bool PhysicsBvhBuildMesh(void* rawBvh, void* rawOutMesh, const void* rawInput);
u64 PhysicsTransformShapeBatchA(
    void* src, void* world, void* outBatch, const void* desc, std::int64_t a5,
    std::int16_t a6, std::int64_t a7, void* xform, std::int64_t a9, char clearFlag);
u64 PhysicsTransformShapeBatchB(
    void* src, void* world, void* outBatch, const void* desc, std::int64_t a5,
    std::int16_t a6, void* xform, std::int64_t a8);
u32 PbTokenizerConsumeNumber(void* rawTok, char startsWithZero, char startsWithDot);

void TerrainClipPolygonAgainstPlane(
    const void* rawVerts, const void* rawUvs, const float* rawAttrs, u32 count,
    void* rawOutVerts, void* rawOutUvs, float* outAttrs, u32* outCount,
    const float* plane, float eps, i32 keepOnPlane);
void GlueLoginDisconnect();
void TerrainBuildChunkIndices(const u8* chunkHdr, const u16* holeMask, void* unused, u16* outIdx);
void ConfigSaveKeyListAtomic(const char* path, const void* rawList);
void PbFormatProtoFieldLine(const void* rawField, u32 fieldIdx, void* rawOut);
void* CmdLineQuoteIfSpaces(void* unused, void* rawOut, const void* rawSlice);
void DspLowPassProcessRamp(void* rawDsp, float* inBuf, float* outBuf, u32 frames, i32 channels);
void* M2ShadowRtAllocModelUpdate(void* rawDeque);

// Wave 51 Tier 1 [data] Function Declarations (13 zero-overlap functions, 12,448B)
void PhysicsSolveIslandsDispatch(void* rawWorld, const void* rawCfg);
u32 MidiTrackAdvanceEvents(void* rawTrack, u8 emitFlag);
void FmodBuildHuffmanCodes(u8* state, i32 treeIdx, i32 symCount, i32 maxBits, i32 useExisting);
void PhysicsBvhQueryBoxMask(const u8* rawTree, void** rawCtx, const void* rawBox, u8 mask);
u32 PhysicsAllocBodySlot(void* rawWorld, const void* desc);

void* JamDebugEventReportAssign(void* rawDst, const void* rawSrc);
void* SockAddrParseHostPort(void* rawOut, const char* input);
u64 TooltipSetItemParamsVecReserve(void* rawVec, u64 newCap);
void HttpParseCacheControlHeader(u8* conn, const char* hdr, u64 len);
void NetStreamFeedPacket(void* rawConn, const u8* pkt);
u32 HeapSiftDownByTimestamp(i32* heap, std::int64_t hole, std::int64_t count, const u32* valPtr, const u8* base);
u8 TerrainDecodeChunkAlphaRle(const u8* rawChunk);
char ClubHasMatchingRoleFilter(void* mgr, const void* id, const u8* rawFilter);

// Wave 52 Tier 1 [data] Function Declarations (12 zero-overlap functions, 11,105B)
u8 PbTokenizerNextWithComments(void* rawTok, void* rawLeading, void* rawLeadingDetached, void* rawTrailing);
u64 PbDescriptorBuilderBuildEnum(void* rawBuilder, const void* rawProto, const void* rawParent, void* rawOutDesc);
char DbParseU32OrHexField(void* rawSpec, const u8* rawText, u64 len, const void* rawType, u8* rawDst);
void XmlCloseElement(void* rawParser, void* rawNode);

u64 UnitUpdateFlags(void* rawUnit, i32 newFlags);
u64 WmoBuildPortalVerts(void* rawMgr, const i32* baseVertOffsets);
void SortEntriesByTitle(void* rawBegin, void* rawEnd);
void* CommerceSerializeEventJson(void* rawWriter, void* rawOutVal, std::int64_t guid, i32 resultCode, const void* rawInput);
u64 M2ModelUpdateLodAndBuckets(void* rawModel, i32 lodLevel, i32 unused, u32 flags);
u64 JamVASTransferVecResize(void* rawVec, u64 newCount);
u64 NetTaskUnlinkAndComplete(void* rawQueue, void* rawNodeLink, i32 statusCode);
u64 BnetOnWebCredentials(i32 errorCode, const void* rawSlice);

// Wave 53 Tier 1 [data] Function Declarations (12 zero-overlap functions, 11,505B)
void TerrainBlendMeshTriangulate(void* rawMesh);
u64 SplineResamplePoints(void* rawSpline, float maxStep, i32 keepStart);
u64 ClientInitCoreCvars();
void* GxSamplerStateGetOrCreate(void* rawCache, const u64* keyPtr, void* rawDev);
u8 GxCreateComputePipeline(void* rawDev, u32 shaderId, u16 shaderFlags, void* rawOutPipe);

u64 RpcConnectionResetState(void* rawConn);
void* CommerceSerializeLinkJson(void* rawWriter, void* rawOutVal, i32 linkType, const void* rawUrl);
void SpellTargetCollectGuid(void* rawCtx, u32 slot);
u32 FriendListRegisterComplainCb(void* rawMgr, void* rawCallback);
i32 ScriptGetZonePointInfo(void* luaState);
u64 BnetHttpDispatchCallback(void* rawReq, u32 errorCode);
u64 BnetParseLastPlayedRealm(void* rawSelf, const i32* rawStatus, const u8* rawResp, void* rawCtx, void* rawCb);

// Wave 54 Tier 1 [data] Heavy-Hitter Function Declarations (8 zero-overlap functions, 9,483B)
void* BlzCallbackBundleMoveCtor(void* rawDst, void* rawSrc);
void MapWeatherUpdate(void* rawWeather, const void* rawScene, const float* camPos, u8 flagA, u8 flagB);
u64 DayNightBoltNodePushBack(void* rawVec, const void* rawSrc);

void DBCacheCancelPendingCallbacks(void* rawOwner);
u64 D3D11RasterizerStateMapRehash(void* rawMap, u64 minBuckets);
void* ClubFilterStreamsByRole(void* rawMgr, void* rawOutVec, const void* rawClubId);
i32 TooltipSetAuctionItem(void* luaState);
u64 MapWeatherRecycleVolumes(void* rawWeather, void* rawScene, u64 unusedA, u64 unusedB);

// Wave 55 Tier 1 [data] Marathon Batch 1 (11 zero-overlap functions, 13,979B)
void* BnetParseCertBundleJson(void* rawOutVec, const void* rawJsonVal);
void SortKeyValStr48(void* rawBegin, void* rawEnd, std::int64_t depthLimit, u8 mode);
void BlpCompOverThenOverlayMipChain(const u8* rawDesc, void* texA, void* texB, void* texOut);

u64 MailBuildInboxSnapshot(const void* rawList);
char QuestDescAssign(void* rawDst, const void* rawSrc);
void BnetAttemptCompleteLogin();
u64 LfgProcessPlayerQueueUpdate(const void* rawPacket);

u64 MinimapClampAndPlaceBlip(i32 mapId, void* rawFrame, i32 iconId, const float* pos, i32 flag);
u64 RemoveMemberAndNotify(void* rawMgr, const u32* rawMemberId);
char M2ModelSetGeosetRangeVisible(void* rawModel, u32 minId, u32 maxId, i32 visible);
char SimpleHtmlLoadXml(void* rawFrame, const void* rawNode, void* rawErrCtx);

// Wave 55 Tier 1 [data] Marathon Batch 2 & 3 (14 zero-overlap functions, 26,053B)
void BattleNetOnLogonComplete(i32 errorCode, void* rawAccount, void* rawRealm);
u64 FmodDynamicsProcess(void* rawState, const float* inBuf, float* outBuf, i32 length, i32 channels, i32 stride);
u64 BnetAuthServiceOutboundSend(u32 connectionId, void* rawResp, u64 cbSlot, void* rawReq);

void* AreaPoiCollectIds(void* rawOutVec, u32 areaId);
void* DynStrVecEraseRange88(void* rawVec, void* rawFirst, void* rawLast);
void MapCollectRenderChunks(void* rawCtx, void* rawMap, i32 tileX, i32 tileY, const void* rawBounds);
char JamGuildRosterDecode(void* rawRoster, void* rawStream, u8 version);

void* PhysBodyCreateFromModel(void* rawOutBody, i32 shapeType, const float* rawHalfExtents, std::int16_t groupFlags, const float* rawMatrix, u64 rawModel, void* rawOwner);
void AuctionOnBidResult(const void* rawAuction);

// Wave 55 Tier 1 [data] Marathon Batch 4 (7 zero-overlap functions, 11,050B)
void BnetCaptchaBuildRequest(void* rawClient, void* rawReq, u8 bypassCaptcha, u64 rawCbSlot);
u64 M2SceneHitTestGeometry(void* rawScene, i32 a2, u64 a3, float a4, u64 a5, void* rawHitCtx, u64 a7, u64 a8);
void* D3dInitShaderSlots(void* rawObj, void* rawOutErr, u32 count, const void* rawDescs);

void PhysClosestPointOnTriangle(const float* rawTriVerts, const float* rawPoint, float* outClosest);
u8 NormalizeNormalMapRgba(u8* pixels, u32 width, u32 height);
u64 PhysSolveJointConstraint(void* rawJoint, const void* rawStepCtx, const void* rawBodies);
void M2TrackSampleVec3(const u32* rawAnimTimes, const void* rawBone, const u16* rawPosTrack, const void* rawScaleTrack, void* rawOutCache, const float* rawDefPos, u8 flags);

// Wave 56 Tier 1 [data] Marathon Batch 1 (8 zero-overlap functions, 18,196B)
void AesCbcDecryptSsse3(u8* blocks, u64 numBlocks, const u8* roundKeys, u8* ivPair);
u8 RenderLightQuadsBatch(void* rawGxCtx, void** rawLights, u32 lightCount, const void* rawPassCtx);
void RenderShadowPass(void* rawTarget, i32 a2, i32 a3, i32 a4, const void* a5, const void* a6, i32 a7, void** rawItems, u32 itemCount);

void PrintfFormatArg(void* rawSpec, u64 val, void* rawSink);
void PrintfParseAndFormat(const u8* fmt, const i32* rawArgs, u8 positional, void* rawSink);

void PhysDrawJointDebug(const void* rawJoint, const void* rawBodies, const void* rawDef, const void* rawDrawCtx);
char PhysClipTriAgainstHull(const void* rawTri, void* rawOutManifold, const void* rawFace);
char PhysContactTriTetraSolver(void* rawCtx, void* rawSimplex);

// Wave 56 Tier 1 [data] Marathon Batch 2 (4 zero-overlap functions, 11,114B)
void TerrainBuildChunkVerts(void* rawChunk, void* rawOutVerts);
void VehicleUpdateAimAnims(void* rawActor);
u8 PhysSolvePositionContacts(void* rawSolver, void* rawPoseState, const float* rawStepScale);
u8 JsonDomParseIterative(void* rawParser);

// Wave 56 Tier 1 [data] Marathon Batch 3 (3 zero-overlap functions, 7,003B -> 36,313B total!)
i32 FmodWindowFftSpectrum(void* rawWorkBuf, const float* pcm, u32 sampleIdx, u32 numSamples, float* outSpectrum, i32 fftSize, i32 channelOffset, u32 numChannels, i32 windowType);
u8 M2SweepBoxAgainstHull(void* rawCtx, void* rawHull, const float* rawDir, float maxDist, u32* outPlaneIdx, void* rawOutNormals, u32* outNormalCount, float* outDist, const float* rawStartOverride, u8 allowFallback);
void RenderSceneLightsAndDecals(void* rawDev, i32 viewX, i32 viewY, i32 viewZ, void* rawPass, void** rawLights, u32 lightCount, void** rawDecals, u32 decalCount);

// Wave 57 Tier 1 [data] Marathon Batch 1 (9 zero-overlap T1 data functions, 12,064B)
u32 BnlCreateStandardDownloader(void* rawOut, const void* rawCfg);
void* BlzMakeUniquePacketHandler(void* rawOut, void* rawInit);
void* BlzSpawnWorkerThread(void* rawOutHandle, u64 arg2, const void* rawOwnerPair, const u64* arg4, void* rawFnA, void* rawFnB);
void BnlDownloadServerSetResolveStep(void* rawReq);

u32 TactCreateAccessComponent(void* rawOut, const void* rawParams);
const void* TactPatchHandlerDestroyAndLog(void* rawObj);
u32 TactVfsCFileOpenWithPatch(void* rawFile, void* rawEntry, void** rawDeps);
u8 TactDecoderProcess(void* rawState, const u8* src, u64* ioBytes, u32* outErr, u8 flags);
u32 TactFreeListCreateEncryptedCodec(void** rawOutCodec, const u8* hdr, u64 hdrLen, u64* outConsumed, u64* outNeeded, void* rawKeyProv, u64 keyCtx);

// Wave 57 Tier 1 [data] Marathon Batch 2 (10 zero-overlap T1 data functions, 11,166B -> 23,230B total)
u8 TactReconstructContainerIndex(void* rawState, u8 (*progressCb)(u64, u32, u32), u64 cbCtx);
u32 TactMultiProcIndexAllocSegments(void* rawState, u8* keys16x9, const u8* baseKey9, u32 segIdx, i32 unusedArg, u8 segCount);
u8 DistPsvMetadataParseLine(void* rawList, const char* line);
u32 TactCreateStorageComponent(void* rawOut, const void* rawParams);
void** TactClientHandlerCreate_0(void** outPtr, const void* rawCfg, i32* outErr, u64 arg4);

void DbCacheLoadPageTextRecords(void* rawCache);
const void* HttpFetcherDestroyAndLog(void* rawObj);
u32 WebSocketPumpState(void* rawWs, u8* outIdle);
u8 TelemetryRetryPolicyCheck413(void* rawPolicy, void* rawResp);
void* BnlResetGlobalCaches();

void TelemetryAlertPbMergeFrom(void* rawDst, const void* rawSrc);
void TelemetryConnectFailPbMergeFrom(void* rawDst, const void* rawSrc);

struct DataStr67;
struct DataDescPool67;
struct DataSmallStrTable67;
struct DataProtoFile67;
void* DataDescriptorFindSymbol(DataDescPool67* pool, void* outRes, const DataStr67* name, const DataStr67* scope, i32 allowPartial) noexcept;
u64   DataRbTreeStringFind(const char* key) noexcept;
i32   DataTactLz4DecompressFast(const u8* src, u8* dst, i32 outLen) noexcept;
u8    DataSmallStrTableAllLower(const DataSmallStrTable67* tbl) noexcept;
void* DataProtobufDescriptorAdd(DataProtoFile67* file) noexcept;

struct DataSceneHost67;
struct DataSceneRect67;
struct DataSceneCbTable67;
struct DataNamedTag67;
struct DataStartupCfgMap67;
void  DataBnlSceneQueueRectOverlay(DataSceneHost67* host, const u32* idPtr, const DataSceneRect67* rect, const u64* userPtr) noexcept;
u64   DataBnlSceneHandleKeyboardEvent(u8* scene, u32* jsonObj) noexcept;
DataSceneCbTable67* DataBnlSceneCallbacksCopyCtor(DataSceneCbTable67* dst, const DataSceneCbTable67* src) noexcept;
DataNamedTag67* DataBnlNamedTagAcquireOrClone(const DataNamedTag67* src, DataNamedTag67* out) noexcept;
void** DataBnlMakeStartupConfigUnique(void** out, DataStartupCfgMap67* srcMap, const u64* extra) noexcept;
u64   DataBnlSceneHandleResizeBufferTex(u8* scene, u32* jsonObj) noexcept;
u64   DataBnlSceneHandleMouseButtonEvent(u8* scene, u32* jsonObj) noexcept;
void* DataBnlSceneSerializeResizeEvent(u8* self, void* outBuf, i32 reqId, const i32* dims) noexcept;
u8    DataBnlVerifyExecutableSignature(const DataStr67* path) noexcept;
u8*   DataBnlFindSlotOrError(u8* mgr, u8* out, u32 slotId, const void* query) noexcept;
u64   DataBnlBrowserHandleSelectionBounds(u8* scene, u32* jsonObj) noexcept;
u8*   DataBnlNamedTagInvokeOrClone(const u8* src, u8* out, void* fn) noexcept;
void* DataMat4InverseSse(void* outMat, const void* inMat) noexcept;
void  DataBnlSceneCreateFrameReader(u8* self, i32 id, const void* rect) noexcept;
u32   DataBnlTextLayoutBreakNullTerm(const u32** pCur, u64** outCount, u32* flags, u8 mode) noexcept;
u32   DataBnlTextLayoutBreakRange(const u32** pBegin, u64** outCount, u32* flags, u8 mode) noexcept;
void  DataBnlSceneHandleAssetResponse(u8* scene, u32* jsonObj) noexcept;
void  DataBnlProtoIndentPrint(const i32* printer, void* msg, i32 a3, i32 a4, void* outStr) noexcept;
void* DataBnlSceneAddDirtyRect(u8* self, i32 id, const i32* rect) noexcept;
i32   DataBnlReleaseSpinlock(u8* lockObj) noexcept;
void  DataBnlFrameReaderDtor(void** obj) noexcept;
void* DataBnlGetExecutablePathUtf8(void* outStr) noexcept;
u64   DataBnlSceneHandleChangeTexOrder(u8* scene, u32* jsonObj) noexcept;

} // namespace wow
