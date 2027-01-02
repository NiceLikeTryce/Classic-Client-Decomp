#include "wow/data.h"

#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;
struct PbSmallStr;

// ---- Shared helpers ----
static inline u32 W92bFnv1a(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 16777619u;
    }
    return hash;
}

static inline void W92bCopyCapped(char* dst, const char* src, std::size_t max_chars) {
    for (std::size_t i = 0; i < max_chars; ++i) {
        char c = src[i];
        dst[i] = c;
        if (c == '\0') return;
    }
    dst[max_chars] = '\0';
}

struct W92bLogBuf {
    void* parent;
    const char* fmt;
    char* dst;
    u64 capacity;
    u64 used;
    i32 level;
    i32 pad2C;
    const char* category;
    char inline_storage[520];
};
static_assert(offsetof(W92bLogBuf, capacity) == 24, "W92bLogBuf::capacity");
static_assert(offsetof(W92bLogBuf, level) == 40, "W92bLogBuf::level");
static_assert(offsetof(W92bLogBuf, category) == 48, "W92bLogBuf::category");

struct W92bSmallStr {
    char* data;
    u64 size;
    i64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W92bSmallStr) == 40, "W92bSmallStr size");
static_assert(offsetof(W92bSmallStr, cap_flags) == 16, "W92bSmallStr::cap_flags");
static_assert(offsetof(W92bSmallStr, inline_buf) == 24, "W92bSmallStr::inline_buf");

struct W92bSharedCtrlVtbl {
    void* slot0;
    void* slot1;
    void (*destroy_obj)(void* self);
    void (*delete_self)(void* self);
};
static_assert(offsetof(W92bSharedCtrlVtbl, destroy_obj) == 16, "W92bSharedCtrlVtbl::destroy_obj");
static_assert(offsetof(W92bSharedCtrlVtbl, delete_self) == 24, "W92bSharedCtrlVtbl::delete_self");

struct W92bSharedCtrl {
    const W92bSharedCtrlVtbl* vtbl;
    volatile long uses;
    volatile long weaks;
    void* ptr;
};
static_assert(sizeof(W92bSharedCtrl) == 24, "W92bSharedCtrl size");
static_assert(offsetof(W92bSharedCtrl, ptr) == 16, "W92bSharedCtrl::ptr");

struct W92bSharedPtr {
    void* ptr;
    W92bSharedCtrl* ctrl;
};
static_assert(sizeof(W92bSharedPtr) == 16, "W92bSharedPtr size");

static inline void W92bReleaseWeak(W92bSharedCtrl* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
        ctrl->vtbl->delete_self(ctrl);
    }
}

static inline void W92bReleaseStrong(W92bSharedCtrl* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ctrl->vtbl->destroy_obj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
            ctrl->vtbl->delete_self(ctrl);
        }
    }
}

static inline void W92bEnableSharedFromThis(W92bSharedPtr* slot, void* obj, W92bSharedCtrl* ctrl) {
    if (!slot) return;
    if (ctrl) _InterlockedExchangeAdd(&ctrl->weaks, 1);
    W92bSharedCtrl* old = slot->ctrl;
    slot->ptr = obj;
    slot->ctrl = ctrl;
    W92bReleaseWeak(old);
}

static inline void W92bAssignShared(W92bSharedPtr* dst, void* obj, W92bSharedCtrl* ctrl) {
    dst->ptr = obj;
    W92bSharedCtrl* old = dst->ctrl;
    dst->ctrl = ctrl;
    W92bReleaseStrong(old);
}

// ---- Module structs ----
struct W92bArchiveComponentCtx {
    u8 pad00[136];
    u64 fetch_ctx[2];
};
static_assert(offsetof(W92bArchiveComponentCtx, fetch_ctx) == 136, "W92bArchiveComponentCtx::fetch_ctx");

struct W92bCallableBaseVtbl {
    void (*destroy)(void* self, i32 flags);
};

struct W92bCallableSlot {
    std::uintptr_t vptr_or_tagged;
    void* fn;
};

struct W92bRefCountedObjVtbl {
    void (*dtor)(void* self, i64 flags);
    void (*init)(void* self);
};

struct W92bHttpFetcherWrapper {
    void* vtable;
    W92bSharedPtr self_weak;
    void* impl;
    W92bSharedCtrl* impl_ctrl;
};
static_assert(sizeof(W92bHttpFetcherWrapper) == 40, "W92bHttpFetcherWrapper size");

struct W92bPbVerChild {
    u8 pad00[48];
    u32 has_bits;
    u32 pad34;
    W92bSmallStr* str_a;
    W92bSmallStr* str_b;
    W92bSmallStr* str_c;
    void* semver;
};
static_assert(offsetof(W92bPbVerChild, has_bits) == 48, "W92bPbVerChild::has_bits");
static_assert(offsetof(W92bPbVerChild, str_a) == 56, "W92bPbVerChild::str_a");
static_assert(offsetof(W92bPbVerChild, semver) == 80, "W92bPbVerChild::semver");

struct W92bPbContext {
    u8 pad00[64];
    u32 has_bits;
    u32 pad44;
    W92bPbVerChild* child;
};
static_assert(offsetof(W92bPbContext, child) == 72, "W92bPbContext::child");

struct W92bPbSdkCtx {
    u8 pad00[48];
    u32 has_bits;
    u32 pad34;
    W92bSmallStr* lang_str;
    W92bSmallStr* ver_str;
    void* semver;
};
static_assert(offsetof(W92bPbSdkCtx, ver_str) == 64, "W92bPbSdkCtx::ver_str");
static_assert(offsetof(W92bPbSdkCtx, semver) == 72, "W92bPbSdkCtx::semver");

struct W92bPbSdkParent {
    u8 pad00[48];
    u32 has_bits;
    u32 pad34;
    u8 pad38[32];
    W92bPbSdkCtx* sdk_ctx;
};
static_assert(offsetof(W92bPbSdkParent, sdk_ctx) == 88, "W92bPbSdkParent::sdk_ctx");

struct W92bBlpHeader {
    u8 pad00[16];
    u8 compression;
    u8 alpha_depth;
    u8 alpha_encoding;
    u8 flags;
    u32 width;
    u32 height;
    u32 mip_offsets[16];
    u32 mip_sizes[16];
    u8 pad9C[1028];
    u8* raw_data;
    u32 mip_count;
    u32 pad4AC;
    u8 pad4B0[16];
    void* last_decoded;
};
static_assert(offsetof(W92bBlpHeader, compression) == 16, "W92bBlpHeader::compression");
static_assert(offsetof(W92bBlpHeader, width) == 20, "W92bBlpHeader::width");
static_assert(offsetof(W92bBlpHeader, mip_offsets) == 28, "W92bBlpHeader::mip_offsets");
static_assert(offsetof(W92bBlpHeader, mip_sizes) == 92, "W92bBlpHeader::mip_sizes");
static_assert(offsetof(W92bBlpHeader, raw_data) == 1184, "W92bBlpHeader::raw_data");
static_assert(offsetof(W92bBlpHeader, mip_count) == 1192, "W92bBlpHeader::mip_count");
static_assert(offsetof(W92bBlpHeader, last_decoded) == 1216, "W92bBlpHeader::last_decoded");

struct W92bPsvColName {
    const char* name;
    u64 pad08;
    u64 pad10;
};
static_assert(sizeof(W92bPsvColName) == 24, "W92bPsvColName size");

struct W92bPsvColDescVtbl {
    void* slots0[3];
    u8 (*validate_name)(void* self, W92bPsvColName* col);
    void* slots1[3];
    u8 (*is_alias_of)(void* self, void* other);
};
static_assert(offsetof(W92bPsvColDescVtbl, validate_name) == 24, "W92bPsvColDescVtbl::validate_name");
static_assert(offsetof(W92bPsvColDescVtbl, is_alias_of) == 56, "W92bPsvColDescVtbl::is_alias_of");

struct W92bPsvColDesc {
    const W92bPsvColDescVtbl* vtbl;
    const char* name;
    u64 name_len;
    u8 pad18[24];
    u8 flags;
    u8 pad31[3];
    i32 col_index;
};
static_assert(offsetof(W92bPsvColDesc, flags) == 48, "W92bPsvColDesc::flags");
static_assert(offsetof(W92bPsvColDesc, col_index) == 52, "W92bPsvColDesc::col_index");

struct W92bPsvSpan {
    const char* ptr;
    u64 len;
};
static_assert(sizeof(W92bPsvSpan) == 16, "W92bPsvSpan size");

struct W92bPsvHeader {
    u8 pad00[24];
    W92bPsvColName* parsed_cols;
    u32 parsed_count;
    u8 pad24[44];
    const char* filename;
    u8 pad58[32];
    u32 line_number;
    u32 pad84;
    W92bPsvSpan* row_spans;
    u8 pad90[24];
    W92bPsvColDesc** schema_cols;
    u64 schema_count;
};
static_assert(offsetof(W92bPsvHeader, parsed_cols) == 24, "W92bPsvHeader::parsed_cols");
static_assert(offsetof(W92bPsvHeader, parsed_count) == 32, "W92bPsvHeader::parsed_count");
static_assert(offsetof(W92bPsvHeader, filename) == 80, "W92bPsvHeader::filename");
static_assert(offsetof(W92bPsvHeader, line_number) == 120, "W92bPsvHeader::line_number");
static_assert(offsetof(W92bPsvHeader, row_spans) == 128, "W92bPsvHeader::row_spans");
static_assert(offsetof(W92bPsvHeader, schema_cols) == 160, "W92bPsvHeader::schema_cols");
static_assert(offsetof(W92bPsvHeader, schema_count) == 168, "W92bPsvHeader::schema_count");

struct W92bNetSocketApiVtbl {
    void* slots0[2];
    void (*close_socket)(void* self, void* sock);
    void* slots1[10];
    u32 (*set_nonblocking)(void* self, void* sock, u64 val);
};
static_assert(offsetof(W92bNetSocketApiVtbl, close_socket) == 16, "W92bNetSocketApiVtbl::close_socket");
static_assert(offsetof(W92bNetSocketApiVtbl, set_nonblocking) == 104, "W92bNetSocketApiVtbl::set_nonblocking");

struct W92bNetSocketApi {
    const W92bNetSocketApiVtbl* vtbl;
};

struct W92bNetImplHolder {
    void* vtable;
    volatile long ref_count;
    u32 pad0C;
    u8 pad10[24];
    void* inner_factory;
    W92bNetSocketApi* socket_api;
};
static_assert(offsetof(W92bNetImplHolder, ref_count) == 8, "W92bNetImplHolder::ref_count");
static_assert(offsetof(W92bNetImplHolder, inner_factory) == 40, "W92bNetImplHolder::inner_factory");
static_assert(offsetof(W92bNetImplHolder, socket_api) == 48, "W92bNetImplHolder::socket_api");

struct W92bNetWrapper {
    void* vtable;
    W92bSharedPtr self_weak;
    void* impl;
};
static_assert(sizeof(W92bNetWrapper) == 32, "W92bNetWrapper size");

struct W92bTlsCtxFactoryVtbl {
    void* slots[2];
    u32 (*create_ctx)(void* self, W92bSharedPtr* out_ctx);
};
static_assert(offsetof(W92bTlsCtxFactoryVtbl, create_ctx) == 16, "W92bTlsCtxFactoryVtbl::create_ctx");

struct W92bTlsCtxFactory {
    const W92bTlsCtxFactoryVtbl* vtbl;
};

struct W92bQueryOpDesc {
    i32 op;
    u8 key_bytes[16];
    u8 pad14[4];
    u64 key_size;
    u64 offset;
    u64 size;
    u64 ctx_ptr;
    void* buffer;
    u64 pad40;
    i32 priority;
    i32 pad4C;
    void* callback_ctx;
};
static_assert(offsetof(W92bQueryOpDesc, offset) == 32, "W92bQueryOpDesc::offset");
static_assert(offsetof(W92bQueryOpDesc, size) == 40, "W92bQueryOpDesc::size");
static_assert(offsetof(W92bQueryOpDesc, buffer) == 56, "W92bQueryOpDesc::buffer");
static_assert(offsetof(W92bQueryOpDesc, priority) == 72, "W92bQueryOpDesc::priority");
static_assert(offsetof(W92bQueryOpDesc, callback_ctx) == 80, "W92bQueryOpDesc::callback_ctx");

struct W92bQueryBackendVtbl {
    void* slots[3];
    const u32* (*execute)(void* self, const void* span_info, W92bQueryOpDesc* desc);
};
static_assert(offsetof(W92bQueryBackendVtbl, execute) == 24, "W92bQueryBackendVtbl::execute");

struct W92bQueryBackend {
    const W92bQueryBackendVtbl* vtbl;
};

struct W92bQueryFile {
    u8 pad00[16];
    u8 key_bytes[16];
    u64 key_size;
    u8 pad28[64];
    W92bQueryBackend* backend;
    u64 ctx_ptr;
    u64 write_cursor;
    u32 error_code;
    u32 pad84;
    u8 callback_ctx[48];
    i32 priority;
    u8 is_readonly;
};
static_assert(offsetof(W92bQueryFile, backend) == 104, "W92bQueryFile::backend");
static_assert(offsetof(W92bQueryFile, write_cursor) == 120, "W92bQueryFile::write_cursor");
static_assert(offsetof(W92bQueryFile, error_code) == 128, "W92bQueryFile::error_code");
static_assert(offsetof(W92bQueryFile, priority) == 184, "W92bQueryFile::priority");
static_assert(offsetof(W92bQueryFile, is_readonly) == 188, "W92bQueryFile::is_readonly");

struct W92bBackingFileVtbl {
    void* slots0[8];
    u64 (*get_flags)(void* self);
    u32 (*read)(void* self, void* dst, u64* io_len);
    void* slots1[7];
    const char* (*get_name)(void* self);
};
static_assert(offsetof(W92bBackingFileVtbl, get_flags) == 64, "W92bBackingFileVtbl::get_flags");
static_assert(offsetof(W92bBackingFileVtbl, read) == 72, "W92bBackingFileVtbl::read");
static_assert(offsetof(W92bBackingFileVtbl, get_name) == 136, "W92bBackingFileVtbl::get_name");

struct W92bBackingFile {
    const W92bBackingFileVtbl* vtbl;
};

struct W92bEncodedFileRaw {
    u8 pad00[104];
    u64 encoded_size;
    u8 pad70[40];
    W92bBackingFile* backing;
    u8 padA0[296];
    u8* raw_buf;
    u64 raw_cap;
    u64 raw_used;
    u8 pad1E0[24];
    u8 has_data;
};
static_assert(offsetof(W92bEncodedFileRaw, encoded_size) == 104, "W92bEncodedFileRaw::encoded_size");
static_assert(offsetof(W92bEncodedFileRaw, backing) == 152, "W92bEncodedFileRaw::backing");
static_assert(offsetof(W92bEncodedFileRaw, raw_buf) == 456, "W92bEncodedFileRaw::raw_buf");
static_assert(offsetof(W92bEncodedFileRaw, has_data) == 504, "W92bEncodedFileRaw::has_data");

struct W92bNameCacheExtra {
    char alt[5][65];
};
static_assert(sizeof(W92bNameCacheExtra) == 325, "W92bNameCacheExtra size");

struct W92bNameCacheEntry {
    u8 flags;
    char name[48];
    u8 pad31[7];
    W92bNameCacheExtra* extra;
    u32 class_id;
    u32 pad44;
    u64 guid_part[2];
    u64 info_pair[2];
    u64 extra_u64;
    u32 val_a;
    u32 val_b;
    u32 val_c;
    u32 val_d;
};
static_assert(offsetof(W92bNameCacheEntry, extra) == 56, "W92bNameCacheEntry::extra");
static_assert(offsetof(W92bNameCacheEntry, class_id) == 64, "W92bNameCacheEntry::class_id");
static_assert(offsetof(W92bNameCacheEntry, guid_part) == 72, "W92bNameCacheEntry::guid_part");
static_assert(offsetof(W92bNameCacheEntry, val_a) == 112, "W92bNameCacheEntry::val_a");
static_assert(offsetof(W92bNameCacheEntry, val_d) == 124, "W92bNameCacheEntry::val_d");

struct W92bPetNameExtra {
    char alt[5][97];
};
static_assert(sizeof(W92bPetNameExtra) == 485, "W92bPetNameExtra size");

struct W92bPetNameEntry {
    char name[128];
    u8 pad80[8];
    W92bPetNameExtra* extra;
    u64 guid_part[2];
    u64 timestamp;
};
static_assert(offsetof(W92bPetNameEntry, extra) == 136, "W92bPetNameEntry::extra");
static_assert(offsetof(W92bPetNameEntry, guid_part) == 144, "W92bPetNameEntry::guid_part");
static_assert(offsetof(W92bPetNameEntry, timestamp) == 160, "W92bPetNameEntry::timestamp");

struct W92bHandleOwner {
    u64 next_id;
    u8 map_storage[64];
};

struct W92bFreeListSlab320 {
    u64 slots[640];
    W92bFreeListSlab320* next_slab;
    u32 used;
    u32 pad;
};
static_assert(sizeof(W92bFreeListSlab320) == 5136, "W92bFreeListSlab320 size");

struct W92bFreeList320 {
    W92bFreeListSlab320* free_head;
    u64 pad08[640];
    W92bFreeListSlab320* slab_list;
};
static_assert(offsetof(W92bFreeList320, slab_list) == 5128, "W92bFreeList320::slab_list");

struct W92bDb2PoolEntry {
    const void* vtbl;
    u32 elem_size;
    u32 pad0C;
    u64 a;
    u64 b;
    const char* name;
    i32 pool_id;
    u32 pad2C;
    u64 extra;
};
static_assert(sizeof(W92bDb2PoolEntry) == 56, "W92bDb2PoolEntry size");

struct W92bDHtmlEventMapEntry {
    u32 tag;
    u32 pad04;
    void* obj;
};
static_assert(sizeof(W92bDHtmlEventMapEntry) == 16, "W92bDHtmlEventMapEntry size");

struct W92bDHtmlEventMap {
    u64 count;
    const W92bDHtmlEventMapEntry* entries;
    u64 pad10;
    u64 has_tombstones;
};

struct W92bSimpleManifestStream {
    const i32* vbtable;
    u64 pad08;
    u32 fstream_buf[28];
    void* streambuf_vtbl;
    void* streambuf_self;
    i32 state_extra;
};

// ---- Extern declarations (canonical signatures reused where present) ----
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern const char* tact_err_str_1421ccc60(std::uint32_t err); // 0x1421CD860
extern std::int32_t tact_file_rename_1403dd4d0(const char* old_p, const char* new_p); // 0x1403DE0D0
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940

extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t len); // 0x1404FFE30
extern void w92b_tact_register_archive_1421bfb40(void* cb, u8 is_patch, u64 a, u64 b); // 0x1421BFB40
extern u64 w92b_hex_encode_1403e1090(const u8* src, u8 len, char* dst); // 0x1403E1090
extern u32 w92b_file_stat_1403de490(const char* path, void* out_stat); // 0x1403DE490
extern void* g_w92b_archive_fetch_cb_vtbl; // 0x14290B950
extern void* g_w92b_archive_fetch_cb_fn; // 0x1421BFC20
extern u32 w92b_tact_fetch_index_142170540(const char* desc, const u8* key, void** out_buf, i64* out_sz, u64 ctx, void* cb, i32 zero); // 0x142170540
extern u32 w92b_get_pid_140212060(); // 0x140212060
extern volatile long g_w92b_tmp_index_seq; // 0x1432F8808
extern u8 w92b_temp_path_142131030(char* out_path); // 0x142131030
extern i32 w92b_file_open_1403ddbb0(const char* path, i64 flags, i64 mode); // 0x1403DDBB0
extern i32 w92b_file_write_1403de7b0(i32 fd, const void* buf, i64 len); // 0x1403DE7B0
extern void w92b_file_close_140548c60(i32 fd); // 0x140548C60
extern void w92b_file_remove_1403de640(const char* path); // 0x1403DE640

extern void* g_w92b_shared_ctrl_vtbl; // 0x1426A7A90
extern void* g_w92b_http_impl_ctrl_vtbl; // 0x14297BD60
extern void* g_w92b_http_wrapper_vtbl; // 0x14297BC38
extern void* w92b_http_impl_ctor_14255e070(void* mem, void* cfg, W92bSharedPtr* owner); // 0x14255E070
extern void w92b_http_init_periodic_142565260(void* impl); // 0x142565260

extern W92bSmallStr* g_w92b_pb_empty_str; // 0x142CB1008
extern void w92b_pb_pre_mut_1403728d0(); // 0x1403728D0
extern W92bPbVerChild* w92b_pb_ver_child_ctor_1403ab470(void* mem); // 0x1403AB470
extern void* w92b_pb_semver_ctor_1403ab5d0(void* mem); // 0x1403AB5D0
extern u8 w92b_pb_parse_semver_140375ed0(const W92bSmallStr* str, void* out_semver); // 0x140375ED0
extern W92bPbSdkParent* w92b_pb_ensure_sdk_parent_140377820(void* root); // 0x140377820
extern W92bPbSdkCtx* w92b_pb_sdk_ctx_ctor_1403ab520(void* mem); // 0x1403AB520
extern void w92b_pb_semver_clear_1403ae170(); // 0x1403AE170
extern const char* g_w92b_telemetry_sdk_version; // 0x142B7EE08

extern u32 w92b_blp_calc_mip_size_142361f40(W92bBlpHeader* hdr, i32 fmt, u32 mip, i32* out_sz, i32* out_stride); // 0x142361F40
extern u32 w92b_blp_decode_paletted_142361cf0(W92bBlpHeader* hdr, i32 fmt, u32 mip, void* dst, const void* src); // 0x142361CF0
extern i32 w92b_blp_fmt_bytes_140a3ad40(u32 fmt); // 0x140A3AD40
extern u8 w92b_blp_convert_dxt_140a3aa80(const i32* dims, i32 zero, const void* src, i32 src_fmt, u32 dst_fmt, void* dst, i32 dst_stride, i32 src_stride); // 0x140A3AA80
extern i32 g_w92b_blp_fmt_table[16]; // 0x142BDF6F8
extern void* w92b_tex_alloc_mip_chain_140a3d270(u32 fmt, i32 w, i32 h, u8 is_cube); // 0x140A3D270
extern void w92b_tex_init_mip_chain_140a3d540(u32 fmt, i32 w, i32 h, u8 is_cube, void* existing); // 0x140A3D540
extern u32 w92b_tex_mip_byte_size_140a3c9e0(u32 mip, u32 w, u32 h, u32 fmt, u8 is_cube); // 0x140A3C9E0

extern void w92b_psv_err_missing_req_14212f6a0(W92bPsvHeader* hdr, const char* name); // 0x14212F6A0
extern void w92b_psv_sort_cols_1405a92e0(W92bPsvColDesc** begin, W92bPsvColDesc** end, i64 count, u8 flag); // 0x1405A92E0
extern void w92b_psv_err_bad_type_14212f4f0(W92bPsvHeader* hdr, const char* name); // 0x14212F4F0

extern const char* w92_net_err_str_14256ee30(u32 err); // 0x14256EE30
extern void* w92b_tcp_socket_ctor_142580d00(void* mem, void* cb, W92bSharedPtr* owner, void* sock); // 0x142580D00
extern void* w92b_tls_socket_ctor_142584fd0(void* mem, i32 a, i32 b, W92bSharedPtr* owner, W92bSharedPtr* ctx); // 0x142584FD0
extern void* w92b_tls_impl_ctor_14257eae0(void* mem, void* cfg); // 0x14257EAE0
extern void* g_w92b_tls_wrapper_vtbl; // 0x14297FD98
extern void* w92b_std_impl_ctor_1425734f0(void* mem, void* cfg); // 0x1425734F0
extern void* g_w92b_std_wrapper_vtbl; // 0x14297F808

struct TactSpan16;
extern TactSpan16* tact_calc_span_142187b20(const void* state, TactSpan16* out, std::uint32_t total); // 0x142188720
extern void w92_tact_scope_enter_1421a86b0(void* scope, void* file, i64* flags); // 0x1421A86B0
extern void w92_tact_scope_exit_1421a8710(void* scope); // 0x1421A8710

extern void w92b_simple_manifest_base_ctor_142145a00(void* self); // 0x142145A00
extern void* g_w92b_simple_manifest_vtbl; // 0x14290C178
extern void w92b_psv_add_str_col_142145770(void* reader, const char* name, i32 a, i32 b); // 0x142145770
extern void w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 max_chars); // 0x1403E0A50
extern void w92b_stdio_buf_ctor_14213c890(void* buf); // 0x14213C890
extern void w92b_stdio_buf_dtor_14213ce90(void* buf); // 0x14213CE90
extern u8 w92b_stdio_open_mode_142141240(void* buf, const wchar_t* path, i32 mode); // 0x142141240
extern u8 w92b_psv_read_stream_rows_142145470(void* reader, void* stream, void* doc, void* meta); // 0x142145470
extern void w92b_manifest_list_clear_1421410b0(void* list); // 0x1421410B0
extern const i32 g_w92b_simple_manifest_vbtable[]; // 0x14290C170
extern void* g_w92b_simple_manifest_sb_vtbl; // 0x14290C168
extern void* g_w92b_ios_base_vtbl; // 0x1425F2A58

extern void* g_w92b_handle_ctrl_vtbl; // 0x1426A6B68
extern void* g_w92b_handle_obj_vtbl; // 0x1428325E8
extern void* g_w92b_handle_cb; // 0x141E534F0
extern void w92b_handle_fn_copy_140372570(void* dst, void* src); // 0x140372570
extern void w92b_handle_node_init_141e4eb70(void* node, void* fn); // 0x141E4EB70
extern void w92b_handle_map_insert_141e4e650(void* map, void* out_res, const u64* key); // 0x141E4E650
extern void w92b_handle_node_dtor_141e4efe0(void* node); // 0x141E4EFE0

extern u64 w92b_zlib_bitmap_find_142589030(void* bitmap, u64 start, u64 limit, u8 val); // 0x142589030
extern void w92b_zlib_bitmap_set_142589150(void* bitmap, u64 idx, u8 val); // 0x142589150
extern u8 g_w92b_zlib_lock_32k; // 0x1432B1838
extern u8 g_w92b_zlib_lock_64k; // 0x1432B1830
extern u8 g_w92b_zlib_bm_32k; // 0x1432F1840
extern u8 g_w92b_zlib_bm_64k; // 0x1432F1841
extern char g_w92b_zlib_pool_32k[]; // 0x1432B1840
extern char g_w92b_zlib_pool_64k[]; // 0x1432D1840

extern void* g_w92b_db2_pool_base_vtbl; // 0x1425EA890
extern void* g_w92b_db2_pool_vtbl; // 0x1425EA898
extern void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern void* g_w92b_dbcache_pool; // 0x142D16AE8
extern i32 g_w92b_db_rec_cb_pool; // 0x142D16B18
extern const W92bDHtmlEventMap* w92b_get_dhtml_event_map_140864ad0(); // 0x140864AD0
extern i64 w92b_db2_register_range_1411c9560(u64 min_addr, u64 span); // 0x1411C9560

static constexpr const char* kCreateArchivePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\CreateArchiveComponent.cpp";
static constexpr const char* kHttpFetcherCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcher.cpp";
static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kTelemetryCtxPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
static constexpr const char* kBlpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\BLPFile\\blp.cpp";
static constexpr const char* kPsvHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
static constexpr const char* kPsvCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVReaderWriter.cpp";
static constexpr const char* kStdNetImplPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char* kStdNetCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetwork.cpp";
static constexpr const char* kTlsNetImplPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkImpl.cpp";
static constexpr const char* kTlsNetCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetwork.cpp";
static constexpr const char* kQueryFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp";
static constexpr const char* kEncFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
static constexpr const char* kSimpleManifestPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\SimpleManifest.h";
static constexpr const char* kNameCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\NameCache.h";
static constexpr const char* kPetNameCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\PetNameCache.h";
static constexpr const char* kAllocZlibPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AllocZlib.cpp";
static constexpr const char* kFreeListPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
static constexpr const char* kWowDb2Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp";

// ---- 1. 0x1421BF310 (1538B) ----
// 0x1421BF310 (1538B)
u32 TactFetchAndSaveCdnIndex(const char* const* dir_ptr, const W92bArchiveComponentCtx* ctx, void* cb,
                             const u8* key, u64 param_a, u64 param_b, u8 is_patch, u8 force_refetch) {
    const char* base_dir = *dir_ptr;
    std::size_t dir_len = std::strlen(base_dir);
    auto* full_path = static_cast<char*>(blz_alloc_tagged_14020a0e0(
        dir_len + 62, 11, kCreateArchivePath, W92bFnv1a(kCreateArchivePath), 84));
    w92b_tact_register_archive_1421bfb40(cb, is_patch, param_a, param_b);
    w92_memmove_1404ffe30(full_path, base_dir, dir_len);
    char* end = full_path + dir_len;
    while (end > full_path + 1 && (*(end - 1) == '/' || *(end - 1) == '\\')) --end;
    *end = '/';
    u64 hex_len = w92b_hex_encode_1403e1090(key + 1, key[0], end + 1);
    std::strcpy(end + 1 + hex_len, ".index");

    u8 stat_buf[48]{};
    u32 rc = 0;
    if (!force_refetch && w92b_file_stat_1403de490(full_path, stat_buf) != static_cast<u32>(-1)) {
        blz_free_14020a400(full_path);
        return 0;
    }

    W92bCallableSlot fetch_cb{reinterpret_cast<std::uintptr_t>(&g_w92b_archive_fetch_cb_vtbl),
                              g_w92b_archive_fetch_cb_fn};
    void* buf = nullptr;
    i64 buf_size = 0;
    const char* desc = is_patch ? "patch archive index file" : "data archive index file";
    rc = w92b_tact_fetch_index_142170540(desc, key, &buf, &buf_size, ctx->fetch_ctx[is_patch], &fetch_cb, 0);
    if ((fetch_cb.vptr_or_tagged & 1u) != 0) {
        std::uintptr_t obj = fetch_cb.vptr_or_tagged & ~std::uintptr_t{1};
        if (obj) {
            auto* vtbl = *reinterpret_cast<const W92bCallableBaseVtbl* const*>(obj);
            vtbl->destroy(reinterpret_cast<void*>(obj), 0);
            sub_14020B190(reinterpret_cast<void*>(obj), nullptr, -6, 0);
        }
    } else {
        auto* vtbl = *reinterpret_cast<const W92bCallableBaseVtbl* const*>(&fetch_cb);
        vtbl->destroy(&fetch_cb, 0);
    }

    if (rc != 0) {
        W92bLogBuf log{};
        log.fmt = "failed to fetch CDN index '%s'";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "HandlerFactory";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kCreateArchivePath, 122);
        tact_log_key_1421cd220(lb, key);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        if (buf) blz_free_14020a400(buf);
        if (full_path) blz_free_14020a400(full_path);
        return rc;
    }

    char tmp_path[272]{};
    {
        W92bLogBuf name_buf{};
        name_buf.fmt = "index.%d.%d";
        name_buf.dst = tmp_path;
        name_buf.capacity = 260;
        auto* lb = reinterpret_cast<TactLogBuf*>(&name_buf);
        tact_log_u32_1403ddbc0(lb, w92b_get_pid_140212060());
        w92b_log_u32_alt_1403de810(lb, static_cast<u32>(_InterlockedIncrement(&g_w92b_tmp_index_seq)));
        w57b_LogFlush(lb);
    }

    if (!w92b_temp_path_142131030(tmp_path)) {
        W92bLogBuf log{};
        log.fmt = "failed to create the backgroundname for local CDN index '%s': %s";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "HandlerFactory";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kCreateArchivePath, 133);
        tact_log_key_1421cd220(lb, key);
        tact_log_str_1403ddda0(lb, std::strerror(errno));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        if (buf) blz_free_14020a400(buf);
        if (full_path) blz_free_14020a400(full_path);
        return 0;
    }

    i32 fd = w92b_file_open_1403ddbb0(tmp_path, 33538, 438);
    if (fd == -1) {
        W92bLogBuf log{};
        log.fmt = "failed to open local CDN index '%s': %s";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "HandlerFactory";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kCreateArchivePath, 142);
        tact_log_key_1421cd220(lb, key);
        tact_log_str_1403ddda0(lb, std::strerror(errno));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        if (buf) blz_free_14020a400(buf);
        if (full_path) blz_free_14020a400(full_path);
        return 1;
    }

    i32 written = w92b_file_write_1403de7b0(fd, buf, buf_size);
    w92b_file_close_140548c60(fd);
    if (written != static_cast<i32>(buf_size)) {
        W92bLogBuf log{};
        log.fmt = "failed to write local CDN index '%s': %s";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "HandlerFactory";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kCreateArchivePath, 147);
        tact_log_key_1421cd220(lb, key);
        tact_log_str_1403ddda0(lb, std::strerror(errno));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        w92b_file_remove_1403de640(tmp_path);
        if (buf) blz_free_14020a400(buf);
        if (full_path) blz_free_14020a400(full_path);
        return 1;
    }

    if (w92b_file_stat_1403de490(full_path, stat_buf) == static_cast<u32>(-1) &&
        tact_file_rename_1403dd4d0(tmp_path, full_path) == -1 &&
        w92b_file_stat_1403de490(full_path, stat_buf) == static_cast<u32>(-1)) {
        W92bLogBuf log{};
        log.fmt = "failed to rename local CDN index '%s': %s";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "HandlerFactory";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kCreateArchivePath, 160);
        tact_log_key_1421cd220(lb, key);
        tact_log_str_1403ddda0(lb, std::strerror(errno));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        w92b_file_remove_1403de640(tmp_path);
        if (buf) blz_free_14020a400(buf);
        if (full_path) blz_free_14020a400(full_path);
        return 1;
    }

    w92b_file_remove_1403de640(tmp_path);
    if (buf) blz_free_14020a400(buf);
    if (full_path) blz_free_14020a400(full_path);
    return 0;
}

// ---- 2. 0x14255EA30 (756B) ----
// 0x14255EA30 (756B)
i64 BnlCreateHttpFetcher(W92bSharedPtr* out_ptr, void* cfg) {
    auto* wrapper = static_cast<W92bHttpFetcherWrapper*>(blz_alloc_tagged_14020a0e0(
        sizeof(W92bHttpFetcherWrapper), 9, kHttpFetcherCppPath, W92bFnv1a(kHttpFetcherCppPath), 28));
    if (wrapper) {
        std::memset(wrapper, 0, sizeof(*wrapper));
        wrapper->vtable = g_w92b_http_wrapper_vtbl;
    }

    auto* wrap_ctrl = static_cast<W92bSharedCtrl*>(blz_alloc_tagged_14020a0e0(
        sizeof(W92bSharedCtrl), 11, kSharedPtrPath, W92bFnv1a(kSharedPtrPath), 599));
    if (wrap_ctrl) {
        wrap_ctrl->vtbl = static_cast<const W92bSharedCtrlVtbl*>(g_w92b_shared_ctrl_vtbl);
        wrap_ctrl->uses = 1;
        wrap_ctrl->weaks = 1;
        wrap_ctrl->ptr = wrapper;
    }
    if (wrapper) W92bEnableSharedFromThis(&wrapper->self_weak, wrapper, wrap_ctrl);

    void* impl_mem = blz_alloc_tagged_14020a0e0(272, 9, kHttpFetcherCppPath, W92bFnv1a(kHttpFetcherCppPath), 30);
    W92bSharedPtr wrap_arg{wrapper, wrap_ctrl};
    auto* impl = impl_mem ? static_cast<W92bNetWrapper*>(w92b_http_impl_ctor_14255e070(impl_mem, cfg, &wrap_arg)) : nullptr;

    auto* impl_ctrl = static_cast<W92bSharedCtrl*>(blz_alloc_tagged_14020a0e0(
        sizeof(W92bSharedCtrl), 11, kSharedPtrPath, W92bFnv1a(kSharedPtrPath), 599));
    if (impl_ctrl) {
        impl_ctrl->vtbl = static_cast<const W92bSharedCtrlVtbl*>(g_w92b_http_impl_ctrl_vtbl);
        impl_ctrl->uses = 1;
        impl_ctrl->weaks = 1;
        impl_ctrl->ptr = impl;
    }
    if (impl) W92bEnableSharedFromThis(&impl->self_weak, impl, impl_ctrl);

    wrapper->impl = impl;
    W92bSharedCtrl* old_impl_ctrl = wrapper->impl_ctrl;
    wrapper->impl_ctrl = impl_ctrl;
    W92bReleaseStrong(old_impl_ctrl);

    w92b_http_init_periodic_142565260(wrapper->impl);
    W92bAssignShared(out_ptr, wrapper, wrap_ctrl);
    return 0;
}

static W92bSmallStr* W92bPbEnsureSmallStr(W92bSmallStr** slot, i32 line) {
    if (*slot != g_w92b_pb_empty_str) return *slot;
    auto* s = static_cast<W92bSmallStr*>(blz_alloc_tagged_14020a0e0(
        sizeof(W92bSmallStr), 11, kTelemetryCtxPbPath, W92bFnv1a(kTelemetryCtxPbPath), line));
    if (s) {
        s->data = s->inline_buf;
        s->size = 0;
        s->cap_flags = static_cast<i64>(0x800000000000000FULL);
        s->inline_buf[0] = '\0';
    }
    *slot = s;
    return s;
}

// ---- 3. 0x140371360 (739B) ----
// 0x140371360 (739B)
W92bPbContext* TelemetryPbSetHostInfo(W92bPbContext* ctx, const W92bSmallStr* a, const W92bSmallStr* b, const W92bSmallStr* c) {
    w92b_pb_pre_mut_1403728d0();
    ctx->has_bits |= 1u;
    W92bPbVerChild* child = ctx->child;
    if (!child) {
        void* mem = blz_alloc_tagged_14020a0e0(96, 11, kTelemetryCtxPbPath, W92bFnv1a(kTelemetryCtxPbPath), 3429);
        child = mem ? w92b_pb_ver_child_ctor_1403ab470(mem) : nullptr;
        ctx->child = child;
    }

    child->has_bits |= 1u;
    W92bSmallStr* dst_a = W92bPbEnsureSmallStr(&child->str_a, 2554);
    if (dst_a != a) tact_str_assign_140200320(dst_a, a->data, a->size);

    child->has_bits |= 2u;
    W92bSmallStr* dst_b = W92bPbEnsureSmallStr(&child->str_b, 2630);
    if (dst_b != b) tact_str_assign_140200320(dst_b, b->data, b->size);

    child->has_bits |= 4u;
    W92bSmallStr* dst_c = W92bPbEnsureSmallStr(&child->str_c, 2706);
    if (dst_c != c) tact_str_assign_140200320(dst_c, c->data, c->size);

    child->has_bits |= 8u;
    if (!child->semver) {
        void* mem = blz_alloc_tagged_14020a0e0(80, 11, kTelemetryCtxPbPath, W92bFnv1a(kTelemetryCtxPbPath), 2779);
        child->semver = mem ? w92b_pb_semver_ctor_1403ab5d0(mem) : nullptr;
    }
    if (!w92b_pb_parse_semver_140375ed0(c, child->semver)) {
        if (child->semver) w92b_pb_semver_clear_1403ae170();
        child->has_bits &= ~8u;
    }
    return ctx;
}

// ---- 4. 0x140376960 (677B) ----
// 0x140376960 (677B)
u8 TelemetryPbSetSdkInfo(void* root) {
    W92bPbSdkParent* parent = w92b_pb_ensure_sdk_parent_140377820(root);
    parent->has_bits |= 0x10u;
    W92bPbSdkCtx* sdk = parent->sdk_ctx;
    if (!sdk) {
        void* mem = blz_alloc_tagged_14020a0e0(80, 11, kTelemetryCtxPbPath, W92bFnv1a(kTelemetryCtxPbPath), 2820);
        sdk = mem ? w92b_pb_sdk_ctx_ctor_1403ab520(mem) : nullptr;
        parent->sdk_ctx = sdk;
    }

    sdk->has_bits |= 1u;
    W92bSmallStr* lang = W92bPbEnsureSmallStr(&sdk->lang_str, 2213);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(lang), 3);
    std::memcpy(lang->data, "cpp", 3);
    lang->data[3] = '\0';
    lang->size = 3;

    const char* ver = g_w92b_telemetry_sdk_version;
    sdk->has_bits |= 2u;
    W92bSmallStr* ver_dst = W92bPbEnsureSmallStr(&sdk->ver_str, 2289);
    tact_str_assign_140200320(ver_dst, ver, std::strlen(ver));

    sdk->has_bits |= 4u;
    if (!sdk->semver) {
        void* mem = blz_alloc_tagged_14020a0e0(80, 11, kTelemetryCtxPbPath, W92bFnv1a(kTelemetryCtxPbPath), 2354);
        sdk->semver = mem ? w92b_pb_semver_ctor_1403ab5d0(mem) : nullptr;
    }
    u8 ok = w92b_pb_parse_semver_140375ed0(sdk->ver_str, sdk->semver);
    if (!ok) {
        if (sdk->semver) w92b_pb_semver_clear_1403ae170();
        sdk->has_bits &= ~4u;
    }
    return ok;
}

// ---- 5. 0x142362330 (676B) ----
// 0x142362330 (676B)
u32 BlpFileDecodeMipLevel(W92bBlpHeader* hdr, i32 target_fmt, u32 mip, void** out_buf, i32* out_stride) {
    hdr->last_decoded = nullptr;
    if (mip != 0 && ((hdr->flags & 3u) == 0 || mip >= hdr->mip_count)) return 0;
    if (hdr->mip_sizes[mip] == 0) return 0;
    u8* src = hdr->raw_data + hdr->mip_offsets[mip];

    if (hdr->compression == 1) {
        i32 byte_sz = 0;
        if (!w92b_blp_calc_mip_size_142361f40(hdr, target_fmt, mip, &byte_sz, out_stride)) return 0;
        void* dst = sub_14020B0A0(byte_sz, 1, kBlpPath, W92bFnv1a(kBlpPath), 303, 0);
        *out_buf = dst;
        u32 ok = w92b_blp_decode_paletted_142361cf0(hdr, target_fmt, mip, dst, src);
        hdr->last_decoded = *out_buf;
        return ok;
    }

    if (hdr->compression == 2) {
        switch (target_fmt) {
            case 0:
            case 1:
            case 7:
            case 10:
            case 11:
                *out_buf = src;
                return 1;
            case 2:
            case 3:
            case 4:
            case 5: {
                i32 byte_sz = 0;
                if (!w92b_blp_calc_mip_size_142361f40(hdr, target_fmt, mip, &byte_sz, out_stride)) return 0;
                void* dst = sub_14020B0A0(byte_sz, 1, kBlpPath, W92bFnv1a(kBlpPath), 320, 0);
                *out_buf = dst;
                hdr->last_decoded = dst;
                i32 dims[2]{static_cast<i32>(hdr->width >> mip), static_cast<i32>(hdr->height >> mip)};
                u32 src_fmt = static_cast<u32>(g_w92b_blp_fmt_table[hdr->alpha_encoding]);
                i32 dst_fmt = g_w92b_blp_fmt_table[target_fmt];
                i32 src_stride = w92b_blp_fmt_bytes_140a3ad40(src_fmt);
                if (w92b_blp_convert_dxt_140a3aa80(dims, 0, src, dst_fmt, src_fmt, dst, *out_stride, src_stride)) {
                    return 1;
                }
                sub_14020B190(*out_buf, kBlpPath, static_cast<std::int32_t>(327), 0);
                return 0;
            }
            default:
                return 1;
        }
    }

    if (hdr->compression == 3 || hdr->compression == 4) {
        *out_buf = src;
        return 1;
    }
    return 0;
}

// ---- 6. 0x1405B5D70 (676B) ----
// 0x1405B5D70 (676B)
u8 PsvHeaderBindColumns(W92bPsvHeader* hdr) {
    u32 count = hdr->parsed_count;
    for (u32 i = 0; i < count; ++i) {
        W92bPsvColName* parsed = &hdr->parsed_cols[i];
        std::size_t parsed_len = std::strlen(parsed->name);
        for (u64 j = 0; j < hdr->schema_count; ++j) {
            W92bPsvColDesc* col = hdr->schema_cols[j];
            if (col->col_index != -1) continue;
            std::size_t cmp_len = (parsed_len < col->name_len) ? parsed_len : col->name_len;
            if (cmp_len != 0 && std::memcmp(col->name, parsed->name, cmp_len) != 0) continue;
            if (static_cast<u32>(col->name_len) != static_cast<u32>(parsed_len)) continue;

            if (!col->vtbl->validate_name(col, parsed)) {
                w92b_psv_err_bad_type_14212f4f0(hdr, parsed->name);
                return 0;
            }
            if ((col->flags & 0x10u) == 0) {
                col->col_index = static_cast<i32>(i);
                break;
            }
            for (u64 k = 0; k < hdr->schema_count; ++k) {
                W92bPsvColDesc* alias = hdr->schema_cols[k];
                if ((alias->flags & 0x10u) == 0 && alias->vtbl->is_alias_of(alias, col)) {
                    if (!alias->vtbl->validate_name(alias, parsed)) {
                        w92b_psv_err_bad_type_14212f4f0(hdr, parsed->name);
                        return 0;
                    }
                    alias->col_index = static_cast<i32>(i);
                    break;
                }
            }
            break;
        }
    }

    for (u64 i = 0; i < hdr->schema_count; ++i) {
        W92bPsvColDesc* col = hdr->schema_cols[i];
        if (col->col_index == -1 && (col->flags & 9u) != 0) {
            w92b_psv_err_missing_req_14212f6a0(hdr, col->name);
            return 0;
        }
    }

    w92b_psv_sort_cols_1405a92e0(hdr->schema_cols, hdr->schema_cols + hdr->schema_count,
                                 static_cast<i64>(hdr->schema_count), static_cast<u8>(count));
    auto* spans = static_cast<W92bPsvSpan*>(blz_alloc_tagged_14020a0e0(
        static_cast<std::size_t>(count) * sizeof(W92bPsvSpan), 11, kPsvHdrPath, W92bFnv1a(kPsvHdrPath), 730));
    if (spans) std::memset(spans, 0, static_cast<std::size_t>(count) * sizeof(W92bPsvSpan));
    W92bPsvSpan* old = hdr->row_spans;
    hdr->row_spans = spans;
    if (old) blz_free_14020a400(old);
    return 1;
}

// ---- 7. 0x142573D40 (662B) ----
// 0x142573D40 (662B)
u32 BnlStdNetAdoptSocket(W92bNetImplHolder* net, W92bSharedPtr* out_sock, void* cb, void* raw_sock) {
    W92bNetSocketApi* api = net->socket_api;
    u32 err = api->vtbl->set_nonblocking(api, raw_sock, 0);
    if (err != 0) {
        W92bLogBuf log{};
        log.fmt = "failed to set socket to non-blocking: %s";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kStdNetImplPath, 1212);
        tact_log_str_1403ddda0(lb, w92_net_err_str_14256ee30(err));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        api->vtbl->close_socket(api, raw_sock);
        return 0;
    }

    void* sock_mem = blz_alloc_tagged_14020a0e0(80, 9, kStdNetImplPath, W92bFnv1a(kStdNetImplPath), 1217);
    W92bNetWrapper* sock = nullptr;
    W92bSharedPtr owner{net, nullptr};
    bool has_owner = false;
    if (sock_mem) {
        _InterlockedIncrement(&net->ref_count);
        sock = static_cast<W92bNetWrapper*>(w92b_tcp_socket_ctor_142580d00(sock_mem, cb, &owner, raw_sock));
        has_owner = true;
    }
    auto* ctrl = static_cast<W92bSharedCtrl*>(blz_alloc_tagged_14020a0e0(
        sizeof(W92bSharedCtrl), 11, kSharedPtrPath, W92bFnv1a(kSharedPtrPath), 599));
    if (ctrl) {
        ctrl->vtbl = static_cast<const W92bSharedCtrlVtbl*>(g_w92b_shared_ctrl_vtbl);
        ctrl->uses = 1;
        ctrl->weaks = 1;
        ctrl->ptr = sock;
    }
    if (sock) W92bEnableSharedFromThis(&sock->self_weak, sock, ctrl);
    W92bAssignShared(out_sock, sock, ctrl);
    if (has_owner && owner.ptr) {
        auto* ref = static_cast<W92bNetImplHolder*>(owner.ptr);
        if (_InterlockedExchangeAdd(&ref->ref_count, -1) == 1) {
            auto* vtbl = *reinterpret_cast<const W92bRefCountedObjVtbl* const*>(ref);
            vtbl->dtor(ref, 1);
        }
    }
    return 0;
}

// ---- 8. 0x1421AB9C0 (646B) ----
// 0x1421AB9C0 (646B)
u32 TactQueryFileWriteSpan(W92bQueryFile* qf, void* data, u64 size) {
    if (qf->is_readonly) {
        W92bLogBuf log{};
        log.fmt = "QueryFile:Invalid write - %d";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "QueryFile";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kQueryFilePath, 124);
        tact_log_i64_1403ddeb0(lb, size);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2;
    }
    if (qf->error_code != 0) {
        W92bLogBuf log{};
        log.fmt = "QueryFile:Failed to write - %s";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "QueryFile";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kQueryFilePath, 129);
        tact_log_str_1403ddda0(lb, tact_err_str_1421ccc60(qf->error_code));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return qf->error_code;
    }

    W92bQueryOpDesc desc{};
    desc.op = 3;
    std::memcpy(desc.key_bytes, qf->key_bytes, 16);
    desc.key_size = qf->key_size;

    u64 in_span[2]{qf->write_cursor, size};
    u64 built[4]{};
    u64* span_res = reinterpret_cast<u64*>(tact_calc_span_142187b20(in_span, reinterpret_cast<TactSpan16*>(built), static_cast<u32>(qf->ctx_ptr)));
    desc.offset = span_res[0];
    desc.size = span_res[1];
    desc.ctx_ptr = qf->ctx_ptr;
    desc.buffer = data;
    desc.priority = qf->priority;
    desc.callback_ctx = qf->callback_ctx;

    u32 rc = *qf->backend->vtbl->execute(qf->backend, built, &desc);
    if (rc != 0) {
        if (rc != 18 && rc != 5 && rc != 6) {
            qf->error_code = rc;
            W92bLogBuf log{};
            log.fmt = "QueryFile:Failed to write after Execute - %s";
            log.dst = log.inline_storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "QueryFile";
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kQueryFilePath, 146);
            tact_log_str_1403ddda0(lb, tact_err_str_1421ccc60(qf->error_code));
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
        }
        return rc;
    }

    qf->write_cursor += desc.size;
    return 0;
}

// ---- 9. 0x1421B3700 (636B) ----
// 0x1421B3700 (636B)
u32 TactEncodedFileReadRawBuffer(W92bEncodedFileRaw* file, u64 max_read, u8 force_priority) {
    u64 target_cap = (file->encoded_size < 0x10000ULL) ? file->encoded_size : 0x10000ULL;
    if (!file->raw_buf || file->raw_cap < target_cap) {
        auto* next_buf = static_cast<u8*>(blz_alloc_tagged_14020a0e0(
            target_cap, 11, kEncFilePath, W92bFnv1a(kEncFilePath), 155));
        u8* old_buf = file->raw_buf;
        file->raw_buf = next_buf;
        if (old_buf) blz_free_14020a400(old_buf);
        file->raw_cap = target_cap;
        file->raw_used = 0;
    }

    u64 avail = file->raw_cap - file->raw_used;
    u64 to_read = (avail < max_read) ? avail : max_read;
    W92bBackingFile* backing = file->backing;
    u32 rc = 0;

    if (force_priority || (backing->vtbl->get_flags(backing) & 4u) != 0) {
        u64 scope[2]{};
        i64 prio = 6;
        w92_tact_scope_enter_1421a86b0(scope, backing, &prio);
        rc = backing->vtbl->read(backing, file->raw_buf + file->raw_used, &to_read);
        if (rc == 5 || rc == 6) {
            to_read = 0;
            rc = 0;
        }
        w92_tact_scope_exit_1421a8710(scope);
    } else {
        rc = backing->vtbl->read(backing, file->raw_buf + file->raw_used, &to_read);
    }

    if (rc != 0) {
        if (rc == 5) return 6;
        if (rc != 6 && rc != 18) {
            W92bLogBuf log{};
            log.fmt = "error reading encoded data from file '%s': %s";
            log.dst = log.inline_storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "EncodedFile";
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kEncFilePath, 196);
            tact_log_str_1403ddda0(lb, backing->vtbl->get_name(backing));
            tact_log_str_1403ddda0(lb, tact_err_str_1421ccc60(rc));
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
        }
        return rc;
    }

    file->raw_used += to_read;
    if (to_read != 0) file->has_data = 1;
    return 0;
}

// ---- 10. 0x142145E80 (598B) ----
// 0x142145E80 (598B)
void* TactSimpleManifestCtor(void** self, const void* path_obj) {
    w92b_simple_manifest_base_ctor_142145a00(self);
    self[0] = g_w92b_simple_manifest_vtbl;
    w92b_psv_add_str_col_142145770(self + 1, "Product Flavor", 0, 1);
    if (!path_obj) return self;

    char utf8_path[272]{};
    wchar_t wide_path[264]{};
    w92b_temp_path_142131030(utf8_path);
    w92b_utf8_to_wide_1403e0a50(utf8_path, wide_path, 260);

    W92bSimpleManifestStream stream{};
    stream.vbtable = g_w92b_simple_manifest_vbtable;
    stream.streambuf_vtbl = g_w92b_simple_manifest_sb_vtbl;
    stream.streambuf_self = stream.fstream_buf;
    w92b_stdio_buf_ctor_14213c890(stream.fstream_buf);

    i32 vbase_off = stream.vbtable[1];
    auto* ios_state = reinterpret_cast<u32*>(reinterpret_cast<u8*>(stream.fstream_buf) + vbase_off);
    if (!w92b_stdio_open_mode_142141240(stream.fstream_buf, wide_path, 12)) {
        *ios_state |= 4u;
        if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(stream.fstream_buf) + vbase_off - 8) == 0) {
            *ios_state |= 1u;
        }
    }

    if (*ios_state != 0) {
        u32 err = static_cast<u32>(errno);
        W92bLogBuf log{};
        log.fmt = "failed to open manifest file '%s'. Errno: %d";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "SimpleManifest";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kSimpleManifestPath, 222);
        tact_log_str_1403ddda0(lb, utf8_path);
        tact_log_u32_1403ddbc0(lb, err);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    } else {
        tact_str_assign_140200320(self + 11, utf8_path, std::strlen(utf8_path));
        if (w92b_psv_read_stream_rows_142145470(self + 1, &stream, self, self + 1)) {
            w92b_stdio_buf_dtor_14213ce90(stream.fstream_buf);
            *reinterpret_cast<void**>(reinterpret_cast<u8*>(&stream) + vbase_off) = g_w92b_ios_base_vtbl;
            return self;
        }
    }

    w92b_stdio_buf_dtor_14213ce90(stream.fstream_buf);
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&stream) + vbase_off) = g_w92b_ios_base_vtbl;
    w92b_manifest_list_clear_1421410b0(self + 32);
    return self;
}

// ---- 11. 0x1406EE480 (588B) ----
// 0x1406EE480 (588B)
u32 NameCacheEntryCopy(W92bNameCacheEntry* dst, const W92bNameCacheEntry* src) {
    dst->guid_part[0] = src->guid_part[0];
    dst->guid_part[1] = src->guid_part[1];
    dst->flags = src->flags;
    W92bCopyCapped(dst->name, src->name, 48);

    if (src->extra) {
        if (!dst->extra) {
            dst->extra = static_cast<W92bNameCacheExtra*>(sub_14020B0A0(
                sizeof(W92bNameCacheExtra), 3, kNameCachePath, W92bFnv1a(kNameCachePath), 78, 0));
        }
        if (dst->extra) {
            for (int i = 0; i < 5; ++i) {
                W92bCopyCapped(dst->extra->alt[i], src->extra->alt[i], 64);
            }
        }
    } else if (dst->extra) {
        blz_free_sized_14020a260(dst->extra, sizeof(W92bNameCacheExtra));
        dst->extra = nullptr;
    }

    dst->class_id = src->class_id;
    dst->val_a = src->val_a;
    dst->val_b = src->val_b;
    dst->val_c = src->val_c;
    dst->extra_u64 = src->extra_u64;
    dst->info_pair[0] = src->info_pair[0];
    dst->info_pair[1] = src->info_pair[1];
    dst->val_d = src->val_d;
    return dst->val_d;
}

// ---- 12. 0x14257F060 (583B) ----
// 0x14257F060 (583B)
u32 BnlTlsNetCreateSocket(W92bNetImplHolder* net, W92bSharedPtr* out_sock, i32 arg_a, i32 arg_b) {
    W92bSharedPtr tls_ctx{};
    auto* factory = static_cast<W92bTlsCtxFactory*>(net->inner_factory);
    u32 err = factory->vtbl->create_ctx(factory, &tls_ctx);
    if (err == 0) {
        void* sock_mem = blz_alloc_tagged_14020a0e0(128, 9, kTlsNetImplPath, W92bFnv1a(kTlsNetImplPath), 44);
        W92bNetWrapper* sock = nullptr;
        W92bSharedPtr owner{net, nullptr};
        bool has_owner = false;
        if (sock_mem) {
            _InterlockedIncrement(&net->ref_count);
            sock = static_cast<W92bNetWrapper*>(w92b_tls_socket_ctor_142584fd0(sock_mem, arg_a, arg_b, &owner, &tls_ctx));
            has_owner = true;
        }
        auto* ctrl = static_cast<W92bSharedCtrl*>(blz_alloc_tagged_14020a0e0(
            sizeof(W92bSharedCtrl), 11, kSharedPtrPath, W92bFnv1a(kSharedPtrPath), 599));
        if (ctrl) {
            ctrl->vtbl = static_cast<const W92bSharedCtrlVtbl*>(g_w92b_shared_ctrl_vtbl);
            ctrl->uses = 1;
            ctrl->weaks = 1;
            ctrl->ptr = sock;
        }
        if (sock) W92bEnableSharedFromThis(&sock->self_weak, sock, ctrl);
        W92bAssignShared(out_sock, sock, ctrl);
        if (has_owner && owner.ptr) {
            auto* ref = static_cast<W92bNetImplHolder*>(owner.ptr);
            if (_InterlockedExchangeAdd(&ref->ref_count, -1) == 1) {
                auto* vtbl = *reinterpret_cast<const W92bRefCountedObjVtbl* const*>(ref);
                vtbl->dtor(ref, 1);
            }
        }
    }
    W92bReleaseStrong(tls_ctx.ctrl);
    return err;
}

// ---- 13. 0x141E52780 (577B) ----
// 0x141E52780 (577B)
W92bSharedPtr* BnetRegisterHandleCallback(W92bHandleOwner* owner, W92bSharedPtr* out_ptr, void* fn_src) {
    u64 id = ++owner->next_id;
    auto* raw = static_cast<u8*>(blz_alloc_tagged_14020a0e0(56, 11, kSharedPtrPath, W92bFnv1a(kSharedPtrPath), 920));
    W92bSharedCtrl* ctrl = nullptr;
    void* obj = nullptr;
    W92bSharedPtr weak_copy{};

    if (raw) {
        ctrl = reinterpret_cast<W92bSharedCtrl*>(raw);
        ctrl->vtbl = static_cast<const W92bSharedCtrlVtbl*>(g_w92b_handle_ctrl_vtbl);
        ctrl->uses = 1;
        ctrl->weaks = 1;
        obj = raw + 16;
        auto* slots = reinterpret_cast<void**>(obj);
        slots[0] = g_w92b_handle_obj_vtbl;
        slots[1] = g_w92b_handle_cb;
        *reinterpret_cast<u64*>(raw + 32) = id;
        slots[3] = owner;

        weak_copy.ctrl = ctrl;
        long uses = ctrl->uses;
        while (uses != 0) {
            long prev = _InterlockedCompareExchange(&ctrl->uses, uses + 1, uses);
            if (prev == uses) {
                weak_copy.ptr = obj;
                break;
            }
            uses = prev;
        }
    } else {
        obj = reinterpret_cast<void*>(16);
    }

    u8 fn_copy[40]{};
    w92b_handle_fn_copy_140372570(fn_copy, fn_src);
    u8 node[56]{};
    w92b_handle_node_init_141e4eb70(node, fn_copy);
    u8 insert_res[32]{};
    w92b_handle_map_insert_141e4e650(owner->map_storage, insert_res, &id);
    w92b_handle_node_dtor_141e4efe0(node);
    W92bReleaseStrong(weak_copy.ctrl);

    auto* fn_vptr = reinterpret_cast<u64*>(fn_copy);
    if ((fn_vptr[0] & 1u) != 0) {
        std::uintptr_t target = fn_vptr[0] & ~std::uintptr_t{1};
        if (target) {
            auto* vtbl = *reinterpret_cast<const W92bCallableBaseVtbl* const*>(target);
            vtbl->destroy(reinterpret_cast<void*>(target), 0);
            sub_14020B190(reinterpret_cast<void*>(target), nullptr, -6, 0);
        }
    } else {
        auto* vtbl = *reinterpret_cast<const W92bCallableBaseVtbl* const*>(fn_copy);
        vtbl->destroy(fn_copy, 0);
    }

    out_ptr->ptr = obj;
    out_ptr->ctrl = ctrl;
    if (ctrl) {
        _InterlockedExchangeAdd(&ctrl->weaks, 1);
        W92bReleaseStrong(ctrl);
    }
    return out_ptr;
}

// ---- 14. 0x1425711B0 (570B) ----
// 0x1425711B0 (570B)
u32 BnlCreateTlsNetwork(W92bSharedPtr* out_ptr, void* cfg) {
    void* impl_mem = blz_alloc_tagged_14020a0e0(80, 9, kTlsNetCppPath, W92bFnv1a(kTlsNetCppPath), 53);
    auto* impl = impl_mem ? static_cast<W92bNetImplHolder*>(w92b_tls_impl_ctor_14257eae0(impl_mem, cfg)) : nullptr;
    if (impl) _InterlockedIncrement(&impl->ref_count);

    u32 init_err = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(impl) + 24);
    if (init_err == 0) {
        auto* wrapper = static_cast<W92bNetWrapper*>(blz_alloc_tagged_14020a0e0(
            sizeof(W92bNetWrapper), 9, kTlsNetCppPath, W92bFnv1a(kTlsNetCppPath), 60));
        if (wrapper) {
            std::memset(wrapper, 0, sizeof(*wrapper));
            wrapper->vtable = g_w92b_tls_wrapper_vtbl;
            wrapper->impl = impl;
        }
        auto* ctrl = static_cast<W92bSharedCtrl*>(blz_alloc_tagged_14020a0e0(
            sizeof(W92bSharedCtrl), 11, kSharedPtrPath, W92bFnv1a(kSharedPtrPath), 599));
        if (ctrl) {
            ctrl->vtbl = static_cast<const W92bSharedCtrlVtbl*>(g_w92b_shared_ctrl_vtbl);
            ctrl->uses = 1;
            ctrl->weaks = 1;
            ctrl->ptr = wrapper;
        }
        if (wrapper) W92bEnableSharedFromThis(&wrapper->self_weak, wrapper, ctrl);
        W92bAssignShared(out_ptr, wrapper, ctrl);
        return 0;
    }

    if (impl && _InterlockedExchangeAdd(&impl->ref_count, -1) == 1) {
        auto* vtbl = *reinterpret_cast<const W92bRefCountedObjVtbl* const*>(impl);
        vtbl->dtor(impl, 1);
    }
    return init_err;
}

// ---- 15. 0x14256F0F0 (570B) ----
// 0x14256F0F0 (570B)
u32 BnlCreateStandardNetwork(W92bSharedPtr* out_ptr, void* cfg) {
    void* impl_mem = blz_alloc_tagged_14020a0e0(320, 9, kStdNetCppPath, W92bFnv1a(kStdNetCppPath), 65);
    auto* impl = impl_mem ? static_cast<W92bNetImplHolder*>(w92b_std_impl_ctor_1425734f0(impl_mem, cfg)) : nullptr;
    if (impl) _InterlockedIncrement(&impl->ref_count);

    u32 init_err = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(impl) + 40);
    if (init_err == 0) {
        auto* wrapper = static_cast<W92bNetWrapper*>(blz_alloc_tagged_14020a0e0(
            sizeof(W92bNetWrapper), 9, kStdNetCppPath, W92bFnv1a(kStdNetCppPath), 72));
        if (wrapper) {
            std::memset(wrapper, 0, sizeof(*wrapper));
            wrapper->vtable = g_w92b_std_wrapper_vtbl;
            wrapper->impl = impl;
        }
        auto* ctrl = static_cast<W92bSharedCtrl*>(blz_alloc_tagged_14020a0e0(
            sizeof(W92bSharedCtrl), 11, kSharedPtrPath, W92bFnv1a(kSharedPtrPath), 599));
        if (ctrl) {
            ctrl->vtbl = static_cast<const W92bSharedCtrlVtbl*>(g_w92b_shared_ctrl_vtbl);
            ctrl->uses = 1;
            ctrl->weaks = 1;
            ctrl->ptr = wrapper;
        }
        if (wrapper) W92bEnableSharedFromThis(&wrapper->self_weak, wrapper, ctrl);
        W92bAssignShared(out_ptr, wrapper, ctrl);
        return 0;
    }

    if (impl && _InterlockedExchangeAdd(&impl->ref_count, -1) == 1) {
        auto* vtbl = *reinterpret_cast<const W92bRefCountedObjVtbl* const*>(impl);
        vtbl->dtor(impl, 1);
    }
    return init_err;
}

// ---- 16. 0x1406F8150 (557B) ----
// 0x1406F8150 (557B)
W92bPetNameEntry* PetNameCacheEntryCopy(W92bPetNameEntry* dst, const W92bPetNameEntry* src) {
    dst->guid_part[0] = src->guid_part[0];
    dst->guid_part[1] = src->guid_part[1];
    W92bCopyCapped(dst->name, src->name, 128);

    if (src->extra) {
        if (!dst->extra) {
            dst->extra = static_cast<W92bPetNameExtra*>(sub_14020B0A0(
                sizeof(W92bPetNameExtra), 3, kPetNameCachePath, W92bFnv1a(kPetNameCachePath), 38, 0));
        }
        if (dst->extra) {
            for (int i = 0; i < 5; ++i) {
                W92bCopyCapped(dst->extra->alt[i], src->extra->alt[i], 96);
            }
        }
    } else if (dst->extra) {
        blz_free_sized_14020a260(dst->extra, sizeof(W92bPetNameExtra));
        dst->extra = nullptr;
    }

    dst->timestamp = src->timestamp;
    return dst;
}

// ---- 17. 0x14219B880 (503B) ----
// 0x14219B880 (503B)
char* TactZlibAlloc(void* /*opaque*/, i32 items, i32 size) {
    i32 total = items * size;
    if (total == 0x8000) {
        tact_mutex_lock_1404e0d10(&g_w92b_zlib_lock_32k);
        u64 slot = w92b_zlib_bitmap_find_142589030(&g_w92b_zlib_bm_32k, 0, 4, 0);
        if (slot == 4) {
            auto* mem = static_cast<char*>(blz_alloc_tagged_14020a0e0(
                0x8000, 11, kAllocZlibPath, W92bFnv1a(kAllocZlibPath), 62));
            tact_mutex_unlock_1404e0d40(&g_w92b_zlib_lock_32k);
            return mem;
        }
        w92b_zlib_bitmap_set_142589150(&g_w92b_zlib_bm_32k, slot, 1);
        tact_mutex_unlock_1404e0d40(&g_w92b_zlib_lock_32k);
        return g_w92b_zlib_pool_32k + 0x8000 * slot;
    }
    if (total == 0x10000) {
        tact_mutex_lock_1404e0d10(&g_w92b_zlib_lock_64k);
        u64 slot = w92b_zlib_bitmap_find_142589030(&g_w92b_zlib_bm_64k, 0, 2, 0);
        if (slot == 2) {
            auto* mem = static_cast<char*>(blz_alloc_tagged_14020a0e0(
                0x10000, 11, kAllocZlibPath, W92bFnv1a(kAllocZlibPath), 74));
            tact_mutex_unlock_1404e0d40(&g_w92b_zlib_lock_64k);
            return mem;
        }
        w92b_zlib_bitmap_set_142589150(&g_w92b_zlib_bm_64k, slot, 1);
        tact_mutex_unlock_1404e0d40(&g_w92b_zlib_lock_64k);
        return g_w92b_zlib_pool_64k + 0x10000 * slot;
    }
    return static_cast<char*>(blz_alloc_tagged_14020a0e0(
        static_cast<std::size_t>(total), 11, kAllocZlibPath, W92bFnv1a(kAllocZlibPath), 79));
}

// ---- 18. 0x1421B6CD0 (498B) ----
// 0x1421B6CD0 (498B)
W92bFreeListSlab320* TactFreeListGrowSlab320(W92bFreeList320* list) {
    auto* slab = static_cast<W92bFreeListSlab320*>(blz_alloc_tagged_14020a0e0(
        sizeof(W92bFreeListSlab320), 9, kFreeListPath, W92bFnv1a(kFreeListPath), 137));
    if (slab) {
        for (int i = 0; i < 16; ++i) {
            slab->slots[i * 40 + 39] = 0;
        }
        slab->next_slab = nullptr;
        slab->used = 0;
    }
    slab->next_slab = list->slab_list;
    list->slab_list = slab;
    for (int i = 0; i < 15; ++i) {
        slab->slots[i * 40] = reinterpret_cast<u64>(&slab->slots[(i + 1) * 40]);
        slab->slots[i * 40 + 39] = reinterpret_cast<u64>(slab);
    }
    W92bFreeListSlab320* prev = list->free_head;
    slab->slots[15 * 40] = reinterpret_cast<u64>(prev);
    slab->slots[15 * 40 + 39] = reinterpret_cast<u64>(slab);
    list->free_head = slab;
    return prev;
}

// ---- 19. 0x14212F820 (480B) ----
// 0x14212F820 (480B)
u32 PsvSplitRowIntoSpans(W92bPsvHeader* hdr, const char* line) {
    const char* p = line;
    while (*p == ' ' || static_cast<u8>(*p - 9) <= 4u) ++p;

    u32 expected = hdr->parsed_count;
    u32 count = 0;
    bool hit_end = false;

    while (count < expected) {
        W92bPsvSpan* span = &hdr->row_spans[count++];
        const char* start = p;
        span->ptr = start;
        const char* pipe = std::strchr(p, '|');
        const char* end = nullptr;
        if (pipe) {
            end = pipe;
            p = pipe + 1;
        } else {
            end = start + std::strlen(start);
            p = end;
            hit_end = true;
        }
        while (end > start && (*(end - 1) == ' ' || static_cast<u8>(*(end - 1) - 9) <= 4u)) --end;
        span->len = static_cast<u64>(end - start);
        if (hit_end) break;
        while (*p == ' ' || static_cast<u8>(*p - 9) <= 4u) ++p;
    }

    if (!hit_end) {
        W92bLogBuf log{};
        log.fmt = "too many columns in PSV file '%s', line %d";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "PSVReaderWriter";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kPsvCppPath, 66);
        tact_log_str_1403ddda0(lb, hdr->filename);
        w92b_log_u32_alt_1403de810(lb, hdr->line_number);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 4;
    }
    if (count < expected) {
        W92bLogBuf log{};
        log.fmt = "missing columns in PSV file '%s', line %d";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "PSVReaderWriter";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kPsvCppPath, 93);
        tact_log_str_1403ddda0(lb, hdr->filename);
        w92b_log_u32_alt_1403de810(lb, hdr->line_number);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 4;
    }
    return 0;
}

// ---- 20. 0x1423627D0 (468B) ----
// 0x1423627D0 (468B)
u32 BlpFileDecodeMipChain(W92bBlpHeader* hdr, u32 target_fmt, void** out_chain, u32 start_mip) {
    if (start_mip != 0 && ((hdr->flags & 3u) == 0 || start_mip >= hdr->mip_count)) return 0;

    u32 w = (hdr->width >> start_mip) > 1 ? (hdr->width >> start_mip) : 1;
    u32 h = (hdr->height >> start_mip) > 1 ? (hdr->height >> start_mip) : 1;
    u8 is_cube = ((hdr->flags & 0x0Cu) == 8) || ((hdr->flags & 0x0Cu) == 0 && w == 6 * h);

    if (*out_chain) {
        w92b_tex_init_mip_chain_140a3d540(target_fmt, static_cast<i32>(w), static_cast<i32>(h), is_cube, *out_chain);
    } else {
        *out_chain = w92b_tex_alloc_mip_chain_140a3d270(target_fmt, static_cast<i32>(w), static_cast<i32>(h), is_cube);
        if (!*out_chain) return 0;
    }

    for (u32 mip = start_mip; mip < hdr->mip_count; ++mip) {
        void* mip_data = nullptr;
        i32 stride = 0;
        if (!BlpFileDecodeMipLevel(hdr, static_cast<i32>(target_fmt), mip, &mip_data, &stride)) {
            if (*out_chain) {
                sub_14020B190(*out_chain, kBlpPath, static_cast<std::int32_t>(565), 0);
                *out_chain = nullptr;
            }
            return 0;
        }
        u32 bytes = w92b_tex_mip_byte_size_140a3c9e0(mip, hdr->width, hdr->height, target_fmt, is_cube);
        auto** mip_ptrs = static_cast<void**>(*out_chain);
        w92_memmove_1404ffe30(mip_ptrs[mip - start_mip], mip_data, bytes);
        if (hdr->last_decoded) {
            sub_14020B190(hdr->last_decoded, kBlpPath, static_cast<std::int32_t>(374), 0);
            hdr->last_decoded = nullptr;
        }
    }
    return 1;
}

// ---- 21. 0x140865B30 (468B) ----
// 0x140865B30 (468B)
i64 WowClientDB2InitCachePools() {
    auto* entry = static_cast<W92bDb2PoolEntry*>(sub_14020B0A0(
        sizeof(W92bDb2PoolEntry), 36, kWowDb2Path, W92bFnv1a(kWowDb2Path), 386, 0));
    entry->vtbl = g_w92b_db2_pool_base_vtbl;
    entry->elem_size = 0;
    entry->a = 0;
    entry->b = 0;
    entry->name = nullptr;
    w92b_pool_base_init_1411f8980(entry);
    entry->pool_id = -1;
    entry->vtbl = g_w92b_db2_pool_vtbl;
    entry->name = "DBCACHE";
    entry->extra = 0;
    entry->elem_size = 40;
    entry->pool_id = w92b_pool_create_1411f7a50(40, 1024, "DBCACHE", 36, 0);
    g_w92b_dbcache_pool = entry;
    g_w92b_db_rec_cb_pool = w92b_pool_create_1411f7a50(68, 256, "DB Rec Callbacks", 36, 0);

    const W92bDHtmlEventMap* map = w92b_get_dhtml_event_map_140864ad0();
    u64 min_addr = ~u64{0};
    u64 max_addr = 0;
    for (u64 i = 0; i < map->count; ++i) {
        const W92bDHtmlEventMapEntry* it = &map->entries[i];
        if (!it->tag || (map->has_tombstones && it->tag == 1)) continue;
        using InitFn = void (*)(void*);
        auto* vtbl = *reinterpret_cast<const InitFn* const*>(it->obj);
        vtbl[1](it->obj);
        auto addr = reinterpret_cast<u64>(it->obj);
        if (addr < min_addr) min_addr = addr;
        if (addr > max_addr) max_addr = addr;
    }
    return w92b_db2_register_range_1411c9560(min_addr, max_addr - min_addr + 864);
}
