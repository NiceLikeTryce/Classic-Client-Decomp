#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u32 kFnv1aOffset = 0x811C9DC5U;
constexpr u32 kFnv1aPrime = 16777619U;

inline u32 Fnv1aCstr(const char* s) {
    u32 h = kFnv1aOffset;
    if (s) {
        while (*s != '\0') {
            h = kFnv1aPrime * (h ^ static_cast<u8>(*s));
            ++s;
        }
    }
    return h;
}

struct SmallStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 must be 40 bytes");

struct IntrusiveNode16 {
    std::uintptr_t next;
    std::uintptr_t prev;
};
static_assert(sizeof(IntrusiveNode16) == 16, "IntrusiveNode16 must be 16 bytes");

struct IntrusiveListHead24 {
    i32 linkOffset;
    i32 pad4;
    IntrusiveNode16 sentinel;
};
static_assert(offsetof(IntrusiveListHead24, sentinel) == 8, "sentinel at +8");
static_assert(sizeof(IntrusiveListHead24) == 24, "IntrusiveListHead24 must be 24 bytes");

struct CharComponentLayout {
    u8 pad0[32];
    u8 flags32;
    u8 pad33[7];
    u32 state40;
    u8 pad44[20];
    i32 modelSlot64;
    u32 pad68;
    u64 field72;
    u8 geoSlot80;
    u8 geoSlot81;
    u8 geoSlot82;
    u8 pad83[5];
    u32 field88;
    u32 pad92;
    u32 raceOrSex96;
    u8 sexByte100;
    u8 pad101[3];
    u32 raceOrClass104;
    u8 pad108[52];
    void* modelObj160;
    u8 flags168;
    u8 pad169[23];
    std::int64_t texSlots192[24];
    u8 pad384[3120];
    u8 blob3504[48];
    u64 tailField3552;
    u32 tailField3560;
};
static_assert(offsetof(CharComponentLayout, flags32) == 32, "flags32 at +32");
static_assert(offsetof(CharComponentLayout, state40) == 40, "state40 at +40");
static_assert(offsetof(CharComponentLayout, modelSlot64) == 64, "modelSlot64 at +64");
static_assert(offsetof(CharComponentLayout, field72) == 72, "field72 at +72");
static_assert(offsetof(CharComponentLayout, geoSlot80) == 80, "geoSlot80 at +80");
static_assert(offsetof(CharComponentLayout, field88) == 88, "field88 at +88");
static_assert(offsetof(CharComponentLayout, raceOrSex96) == 96, "raceOrSex96 at +96");
static_assert(offsetof(CharComponentLayout, sexByte100) == 100, "sexByte100 at +100");
static_assert(offsetof(CharComponentLayout, raceOrClass104) == 104, "raceOrClass104 at +104");
static_assert(offsetof(CharComponentLayout, modelObj160) == 160, "modelObj160 at +160");
static_assert(offsetof(CharComponentLayout, flags168) == 168, "flags168 at +168");
static_assert(offsetof(CharComponentLayout, texSlots192) == 192, "texSlots192 at +192");
static_assert(offsetof(CharComponentLayout, blob3504) == 3504, "blob3504 at +3504");
static_assert(offsetof(CharComponentLayout, tailField3552) == 3552, "tailField3552 at +3552");
static_assert(offsetof(CharComponentLayout, tailField3560) == 3560, "tailField3560 at +3560");

struct CharComponentBackSlotLayout {
    u8 pad0[3548];
    u32 backItemId3548;
};
static_assert(offsetof(CharComponentBackSlotLayout, backItemId3548) == 3548, "backItemId3548 at +3548");

struct TlsBlockLayout {
    u8 pad0[272];
    i32 threadEpoch272;
    u8 pad276[292];
    i32 lastSource568;
    i32 lastError572;
};
static_assert(offsetof(TlsBlockLayout, threadEpoch272) == 272, "threadEpoch272 at +272");
static_assert(offsetof(TlsBlockLayout, lastSource568) == 568, "lastSource568 at +568");
static_assert(offsetof(TlsBlockLayout, lastError572) == 572, "lastError572 at +572");

struct FilePathHashNode {
    FilePathHashNode* next;
    u64 hash64;
    u8 pad16[260];
    u32 fileDataId276;
    u8 validFlag280;
    u8 pad281[7];
};
static_assert(offsetof(FilePathHashNode, fileDataId276) == 276, "fileDataId276 at +276");
static_assert(offsetof(FilePathHashNode, validFlag280) == 280, "validFlag280 at +280");

struct FilePathCacheLayout {
    u8 pad0[264];
    u64 bucketCount264;
    FilePathHashNode** buckets272;
};
static_assert(offsetof(FilePathCacheLayout, bucketCount264) == 264, "bucketCount264 at +264");
static_assert(offsetof(FilePathCacheLayout, buckets272) == 272, "buckets272 at +272");

struct StreambufLayout {
    void** vtbl;
    u64 pad8;
    u8* curPtr16;
    u8* endPtr24;
};
static_assert(offsetof(StreambufLayout, curPtr16) == 16, "curPtr16 at +16");
static_assert(offsetof(StreambufLayout, endPtr24) == 24, "endPtr24 at +24");

struct IosBaseLayout {
    void* vtbl;
    StreambufLayout* rdbuf8;
    i32 rdstate16;
    i32 pad20;
};
static_assert(offsetof(IosBaseLayout, rdbuf8) == 8, "rdbuf8 at +8");
static_assert(offsetof(IosBaseLayout, rdstate16) == 16, "rdstate16 at +16");

struct IStreamHeadLayout {
    const i32* vbtable;
};

struct Db2FieldMetaLayout {
    u8 pad0[32];
    const u32* recordOffsets32;
    u8 pad40[24];
    const u32* arrayCounts64;
    const u32* fieldTypes72;
    const u32* fieldFlags80;
    u8 pad88[16];
    i32 totalFields104;
};
static_assert(offsetof(Db2FieldMetaLayout, recordOffsets32) == 32, "recordOffsets32 at +32");
static_assert(offsetof(Db2FieldMetaLayout, arrayCounts64) == 64, "arrayCounts64 at +64");
static_assert(offsetof(Db2FieldMetaLayout, fieldTypes72) == 72, "fieldTypes72 at +72");
static_assert(offsetof(Db2FieldMetaLayout, fieldFlags80) == 80, "fieldFlags80 at +80");
static_assert(offsetof(Db2FieldMetaLayout, totalFields104) == 104, "totalFields104 at +104");

struct Db2ColumnDef4 {
    u16 bits;
    u16 byteOffset;
};
static_assert(sizeof(Db2ColumnDef4) == 4, "Db2ColumnDef4 must be 4 bytes");

struct Db2FieldStorage24 {
    u64 word0;
    u32 storageType8;
    u32 pad12;
    u64 word16;
};
static_assert(sizeof(Db2FieldStorage24) == 24, "Db2FieldStorage24 must be 24 bytes");

struct Db2SectionDataLayout {
    u64 pad0;
    u8* recordData8;
    u8 pad16[32];
    u32 recordSize48;
    u8 pad52[12];
    u32 recordCount64;
    u8 pad68[16];
    u16 bitOffset84;
    u16 bitWidth86;
    u8 flags88;
};
static_assert(offsetof(Db2SectionDataLayout, recordData8) == 8, "recordData8 at +8");
static_assert(offsetof(Db2SectionDataLayout, recordSize48) == 48, "recordSize48 at +48");
static_assert(offsetof(Db2SectionDataLayout, recordCount64) == 64, "recordCount64 at +64");
static_assert(offsetof(Db2SectionDataLayout, bitOffset84) == 84, "bitOffset84 at +84");
static_assert(offsetof(Db2SectionDataLayout, bitWidth86) == 86, "bitWidth86 at +86");
static_assert(offsetof(Db2SectionDataLayout, flags88) == 88, "flags88 at +88");

struct Db2SectionHeader40 {
    u32 word0;
    u32 word4;
    u32 word8;
    u32 copyCount12;
    u32 word16;
    u32 word20;
    u32 idListBytes24;
    u32 word28;
    u64 word32;
};
static_assert(sizeof(Db2SectionHeader40) == 40, "Db2SectionHeader40 must be 40 bytes");

struct Db2SectionState40 {
    u8 pad0[24];
    u8 loadedFlag24;
    u8 pad25[15];
};
static_assert(sizeof(Db2SectionState40) == 40, "Db2SectionState40 must be 40 bytes");

struct Db2FileHeaderLayout {
    u32 magic0;
    u32 totalRecordCount4;
    u8 pad8[60];
    u32 sectionCount68;
};
static_assert(offsetof(Db2FileHeaderLayout, totalRecordCount4) == 4, "totalRecordCount4 at +4");
static_assert(offsetof(Db2FileHeaderLayout, sectionCount68) == 68, "sectionCount68 at +68");

struct Db2MetaLayout24 {
    u8 pad0[24];
    i32 idColumn24;
};
static_assert(offsetof(Db2MetaLayout24, idColumn24) == 24, "idColumn24 at +24");

struct Db2TableLayout {
    void** vtbl;
    Db2FieldMetaLayout* meta8;
    Db2FieldStorage24* storageInfo16;
    u8 pad24[16];
    u64 commonData40;
    u8 pad48[16];
    u64* paletteTable64;
    u64 paletteCount72;
    u64 pad80;
    u64 palletCtx88;
    u8 pad96[16];
    i32 recordStride112;
    u8 pad116[172];
    Db2FileHeaderLayout* header288;
    Db2SectionHeader40* sectionHeaders296;
    u8 pad304[16];
    Db2SectionDataLayout* activeSection320;
    u8 pad328[48];
    Db2ColumnDef4* columnDefs376;
    Db2SectionState40* sectionStates384;
};
static_assert(offsetof(Db2TableLayout, meta8) == 8, "meta8 at +8");
static_assert(offsetof(Db2TableLayout, storageInfo16) == 16, "storageInfo16 at +16");
static_assert(offsetof(Db2TableLayout, commonData40) == 40, "commonData40 at +40");
static_assert(offsetof(Db2TableLayout, paletteTable64) == 64, "paletteTable64 at +64");
static_assert(offsetof(Db2TableLayout, paletteCount72) == 72, "paletteCount72 at +72");
static_assert(offsetof(Db2TableLayout, palletCtx88) == 88, "palletCtx88 at +88");
static_assert(offsetof(Db2TableLayout, recordStride112) == 112, "recordStride112 at +112");
static_assert(offsetof(Db2TableLayout, header288) == 288, "header288 at +288");
static_assert(offsetof(Db2TableLayout, sectionHeaders296) == 296, "sectionHeaders296 at +296");
static_assert(offsetof(Db2TableLayout, activeSection320) == 320, "activeSection320 at +320");
static_assert(offsetof(Db2TableLayout, columnDefs376) == 376, "columnDefs376 at +376");
static_assert(offsetof(Db2TableLayout, sectionStates384) == 384, "sectionStates384 at +384");

struct TexCompLayer48 {
    u32 field0;
    u32 field4;
    u32 field8;
    u32 pad12;
    std::int64_t* texData16;
    u64 texCount24;
    std::int64_t texCap32;
    u32 field40;
    u32 field44;
};
static_assert(sizeof(TexCompLayer48) == 48, "TexCompLayer48 must be 48 bytes");

struct TexOpArea32 {
    u64 words[4];
};
static_assert(sizeof(TexOpArea32) == 32, "TexOpArea32 must be 32 bytes");

struct TexOpAreaVec24 {
    TexOpArea32* data;
    u64 count;
    std::int64_t cap;
};
static_assert(sizeof(TexOpAreaVec24) == 24, "TexOpAreaVec24 must be 24 bytes");

struct SpellVisualItem56 {
    u64 pad0;
    u32 db2Id8;
    u32 pad12;
    u32 listCount16;
    u32 pad20;
    u32* listData24;
    u8 pad32[24];
};
static_assert(sizeof(SpellVisualItem56) == 56, "SpellVisualItem56 must be 56 bytes");

struct SpellVisualGroup56 {
    u32 pad0;
    u32 keyId4;
    u8 pad8[32];
    u32 itemCount40;
    u32 pad44;
    SpellVisualItem56* items48;
};
static_assert(offsetof(SpellVisualGroup56, keyId4) == 4, "keyId4 at +4");
static_assert(offsetof(SpellVisualGroup56, itemCount40) == 40, "itemCount40 at +40");
static_assert(offsetof(SpellVisualGroup56, items48) == 48, "items48 at +48");

struct SpellVisualBucketNode {
    u8 pad0[40];
    u32 hash40;
    u32 keyId44;
    SpellVisualGroup56 group48;
};
static_assert(offsetof(SpellVisualBucketNode, hash40) == 40, "hash40 at +40");
static_assert(offsetof(SpellVisualBucketNode, group48) == 48, "group48 at +48");

struct SpellVisualHashBucket24 {
    i32 linkOffset;
    i32 pad4;
    u64 pad8;
    std::uintptr_t head16;
};
static_assert(sizeof(SpellVisualHashBucket24) == 24, "SpellVisualHashBucket24 must be 24 bytes");

struct CasFileEntryHeader {
    u8 pad0[16];
    u8 keyPayload16[16];
};
static_assert(offsetof(CasFileEntryHeader, keyPayload16) == 16, "keyPayload16 at +16");

struct CasConfigBlob {
    void* vtbl;
    u8 body[248];
    u8 tail[32];
};

extern "C" {
extern u32 g_wow_tls_index;
extern void* g_wow_item_display_db2;
extern void* g_wow_spell_visual_db2;
extern void* g_wow_cas_override_fs;
extern u8 g_wow_cas_disabled_flag;
extern void* g_wow_cas_name_map;
extern void* g_wow_cas_storage_mgr;
extern u64 g_wow_cas_read_hook;
extern u16 g_wow_file_path_cache_lock;
extern void* g_wow_cas_cfg_vtable;
extern char g_wow_cas_override_path_buf[260];
extern SpellVisualGroup56* g_wow_spell_visual_cached_group;
extern SpellVisualHashBucket24* g_wow_spell_visual_buckets;
extern u32 g_wow_spell_visual_bucket_count;
extern u32 g_wow_db2_id_pool_tag;
extern i32 g_wow_cas_log_init_guard;
extern u8 g_wow_cas_log_disabled;
extern char g_wow_cas_log_buf[4096];
extern const char g_wow_crlf_bytes[2];

void* __cdecl wow_db2_get_record_1408644B0(void* db2, u32 recId, std::int64_t a3, char* outFound);
u32 __cdecl wow_char_get_item_model_id_1405C4B90(void* itemRec, std::int64_t slotIdx);
u32* __cdecl wow_char_resolve_model_file_1405DE940(void* outBuf, i32 modelId, i32 a3, u8 sex, u32 race, u32 cls);
u32 __cdecl wow_char_get_item_tex_id_1405C4850(void* itemRec, std::int64_t slotIdx);
u8 __cdecl wow_char_resolve_item_tex_1405E09A0(void* outTex, u32 texId, u8 kind, std::int64_t a4, i32 a5);
void* __cdecl wow_model_create_attachment_141A556F0(void* model, u32 fileId, std::int64_t a3, u8 flag, i32 a5);
u8 __cdecl wow_char_apply_item_tex_1405E6940(std::int64_t slot, void* attachModel, void* texInfo);
void __cdecl wow_model_detach_slot_141A55900(void* model, std::int64_t slot);
u8 __cdecl wow_model_attach_to_slot_141A55770(void* attachModel, void* parentModel, i32 slot, i32 a4, i32 a5);
void __cdecl wow_db2_w5_cu32_1405CCF10(void* itemRec);
void __cdecl wow_char_register_slot_item_1405F1270(void* comp, u8 slot, u32 itemId, void* itemRec);
u32 __cdecl wow_db2_get_u32_1405C95F0(void* itemRec);
void __cdecl wow_char_set_attach_scale_1405E6AA0(void* attachModel, u32 val);
void __cdecl wow_model_set_visible_141A574C0(void* attachModel, u8 visible);
void __cdecl wow_model_release_141A56A30(void* model);
void __cdecl wow_model_set_hidden_flag_141A56DE0(void* attachModel, u8 flag);

std::int64_t __cdecl wow_cas_current_ctx_1405B6830();
void* __cdecl wow_cas_open_override_1405BE4E0(void* overrideFs, std::int64_t ctx, i32* outErr);
u8 __cdecl wow_cas_read_override_1411CAFB0(void* handle, std::int64_t* outData, i32* outSize, u32 flag, i32 prio);
CasFileEntryHeader* __cdecl wow_cas_lookup_entry_1405BD750(void* nameMap, std::int64_t ctx, std::int64_t nameOrId, u8 flag);
bool __cdecl wow_cas_read_storage_1405B3B80(void* storageMgr, void* keyPtr, std::int64_t keyLen, std::int64_t* outData, i32* outSize, u32 flags, i32 prio);

u8 __cdecl wow_filepath_normalize_1405BD210(void* cacheObj, const char* rawPath, char* outBuf, std::int64_t cap);
void __cdecl wow_str_copy_1401FF030(const char* src, char* dst, std::int64_t cap);
void __cdecl wow_filepath_hash64_1405C0BB0(const char* buf, std::int64_t len, u32* outHi, u32* outLo);
void __cdecl wow_srw_lock_shared_1404DD4D0(void* lockPtr);
void __cdecl wow_srw_unlock_shared_1404DD620(void* lockPtr);

void __cdecl wow_smallstr_reserve_1401FF710(SmallStr40* s, u64 newLen);
void __cdecl wow_char_copy_desc_1405C47C0(void* dst, const void* src);
std::int64_t __cdecl wow_char_clone_tex_slot_1405F3920();
void __cdecl wow_char_rebuild_geosets_1405D5B40(void* comp);
void __cdecl wow_char_refresh_textures_1405E9E70(void* comp, bool flag);

CasFileEntryHeader* __cdecl wow_cas_lookup_by_id_1405BD7C0(void* nameMap, u32 fileDataId);
void* __cdecl wow_cas_move_cb_140371970(void* dstSlot, void* srcSlot);
char __cdecl wow_cas_async_submit_1405B1EF0(void* storageMgr, void* keyPtr, void* movedCb, i32 arg3, i32 arg4);

void* __cdecl wow_blz_alloc_14020B0A0(i32 bytes, i32 alignOrPool, const char* tag, u32 hash, i32 line, i32 flags);
void __cdecl wow_blz_free_14020B190(void* ptr, const char* tag, u32 line);

bool __cdecl wow_cas_parse_cfg_1405AD9C0(const char** cfgStrPtr, std::int64_t logCtx);
void __cdecl wow_cas_cfg_ctor_1405A99E0(CasConfigBlob* blob);
u8 __cdecl wow_cas_cfg_load_1405B06C0(CasConfigBlob* blob, i32 arg3, i32 arg4, i32 arg5, std::int64_t logCtx);
void __cdecl wow_cas_cfg_tail_dtor_1405A9F40(void* tail);
void __cdecl wow_cas_cfg_body_dtor_1405A9C30(void* body);
char __cdecl wow_cas_mount_container_1405ACA00(i32 arg1, i32 arg2, CasConfigBlob* blob, i32 arg5, char flag6, std::int64_t logCtx, char flag10, char flag11);
void __cdecl wow_path_canonicalize_1402004E0(const char* src, char* dst, std::int64_t cap);
void __cdecl wow_cas_set_override_dir_1405BE1A0(void* overrideFs, const char* dirPath);

u32 __cdecl wow_db2_read_compressed_field_14085B680(const void* recPtr, const void* recEnd, const Db2FieldStorage24* storage, void* palletCtx, void* commonData, u64 paletteEntry, std::int64_t bitVal, const Db2FieldMetaLayout* meta, u64 fieldIdx, u64 arrIdx);
u32 __cdecl wow_db2_read_raw_field_14085CF40(const void* recPtr, const Db2FieldMetaLayout* meta, u32 fieldIdx, u32 arrIdx);

u16 __cdecl wow_db2_get_u16_140706720(const void* rec);
std::int16_t __cdecl wow_db2_get_u16_140706550(const void* rec);
u16 __cdecl wow_db2_get_u16_140706C90(const void* rec);
void __cdecl wow_tsg32_grow_1406E5BC0(void* arr, std::int64_t delta, void* retAddr);

void __cdecl wow_db2_id_array_reserve_14086E8B0(u64* outArr, u32 count, const void* tag);
void __cdecl wow_stream_read_bytes_1405B8BB0(std::int64_t streamObj, void* dstBuf, u32 byteLen);
u8 __cdecl wow_db2_load_section_tail_1408668A0(void* db2Obj, std::int64_t streamObj, u8 sectionFlag, u32 sectionIndex, std::int64_t arg7);

void __cdecl wow_init_thread_header(i32* guard);
void __cdecl wow_init_thread_footer(i32* guard);
void __cdecl wow_register_atexit(void(__cdecl* fn)());
void __cdecl wow_cas_log_cleanup_1425ACE30();
bool __cdecl wow_err_has_message_1403DED70(u32 errCode, std::int64_t a2);
bool __cdecl wow_err_format_message_1403DEBE0(u32 errCode, char* outBuf, std::int64_t cap, std::int64_t a4);
u8 __cdecl wow_file_write_bytes_1411CBE00(std::int64_t fileHandle, const void* data, u32 len, char* outResult);
}

inline TlsBlockLayout* GetCurrentTlsBlock() {
    auto** tlsArray = reinterpret_cast<TlsBlockLayout**>(__readgsqword(0x58));
    return tlsArray[g_wow_tls_index];
}

inline void DestroyBlzFunctionSlot(u64* slot) {
    using DtorFn = void(__fastcall*)(void*, std::int64_t);
    void* obj = nullptr;
    if ((*slot & 1ULL) != 0) {
        obj = reinterpret_cast<void*>(*slot & ~1ULL);
        if (!obj) {
            return;
        }
    } else {
        obj = slot;
    }
    auto* vtbl = *reinterpret_cast<DtorFn**>(obj);
    vtbl[0](obj, 0);
    if ((*slot & 1ULL) != 0) {
        wow_blz_free_14020B190(reinterpret_cast<void*>(*slot & ~1ULL), nullptr, 4294967290U);
    }
    *slot = 1ULL;
}

inline void* UninitializedMoveTexCompLayerVec(void* srcFirst, void* srcLast, void* dstFirst) {
    auto* src = static_cast<TexCompLayer48*>(srcFirst);
    auto* end = static_cast<TexCompLayer48*>(srcLast);
    auto* dst = static_cast<TexCompLayer48*>(dstFirst);
    constexpr const char* kTag = ".PEAVCTexture@@";
    while (src != end) {
        if (dst) {
            dst->field0 = src->field0;
            dst->field4 = src->field4;
            dst->field8 = src->field8;
            dst->texData16 = nullptr;
            dst->texCount24 = 0;
            dst->texCap32 = 0;
            if (src->texCap32 < 0) {
                std::int64_t* srcData = src->texData16;
                const u64 count = src->texCount24;
                std::int64_t* srcEnd = srcData + count;
                auto* newData = static_cast<std::int64_t*>(
                    wow_blz_alloc_14020B0A0(static_cast<i32>(8 * count), 11, kTag, Fnv1aCstr(kTag), -6, 0));
                dst->texData16 = newData;
                dst->texCap32 = static_cast<std::int64_t>(count & kCapMask);
                std::int64_t* outIt = newData;
                while (srcData != srcEnd) {
                    *outIt++ = *srcData++;
                }
                dst->texCount24 = count;
            } else {
                dst->texData16 = src->texData16;
                dst->texCount24 = src->texCount24;
                dst->texCap32 = static_cast<std::int64_t>(static_cast<u64>(src->texCap32) & kCapMask);
                src->texCap32 = static_cast<std::int64_t>(static_cast<u64>(src->texCap32) & kCapInlineFlag);
                src->texData16 = nullptr;
                src->texCount24 = 0;
            }
            dst->field40 = src->field40;
            dst->field44 = src->field44;
        }
        ++src;
        ++dst;
    }
    return dst;
}

} // namespace

// 0x1405D6420 (442B) — CharComponentSpliceIntrusiveList: splices intrusive list nodes into head or tail
void CharComponentSpliceIntrusiveList(i32* dstListObj, void* srcListObj, i32 spliceMode, std::int64_t* targetLink) {
    auto* dstList = reinterpret_cast<IntrusiveListHead24*>(dstListObj);
    auto* srcList = static_cast<IntrusiveListHead24*>(srcListObj);
    auto* target = targetLink ? reinterpret_cast<IntrusiveNode16*>(targetLink) : &dstList->sentinel;

    if (spliceMode == 2) {
        std::uintptr_t curRaw = srcList->sentinel.prev;
        IntrusiveNode16* cur = ((curRaw & 1U) != 0 || curRaw == 0) ? nullptr : reinterpret_cast<IntrusiveNode16*>(curRaw);
        while (cur && ((reinterpret_cast<std::uintptr_t>(cur) & 1U) == 0)) {
            std::uintptr_t nextAddr = cur->next;
            std::uintptr_t prevAddr = cur->prev;
            if (nextAddr != 0) {
                auto* nextNode = reinterpret_cast<IntrusiveNode16*>(nextAddr);
                std::uintptr_t* prevNextSlot = nullptr;
                if ((prevAddr & 1U) != 0 || prevAddr == 0) {
                    prevNextSlot = reinterpret_cast<std::uintptr_t*>(prevAddr & ~std::uintptr_t{1});
                } else {
                    const i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(cur)) -
                                      static_cast<i32>(nextNode->prev);
                    prevNextSlot = reinterpret_cast<std::uintptr_t*>(prevAddr + delta);
                }
                *prevNextSlot = nextAddr;
                nextNode->prev = prevAddr;
                cur->next = 0;
                cur->prev = 0;
            }
            auto* headNext = reinterpret_cast<IntrusiveNode16*>(target->next);
            cur->next = target->next;
            cur->prev = headNext->prev;
            headNext->prev = reinterpret_cast<std::uintptr_t>(cur);
            target->next = reinterpret_cast<std::uintptr_t>(cur);
            cur = ((prevAddr & 1U) != 0 || prevAddr == 0) ? nullptr : reinterpret_cast<IntrusiveNode16*>(prevAddr);
        }
        return;
    }

    auto* srcFirstNext = reinterpret_cast<IntrusiveNode16*>(srcList->sentinel.next);
    std::uintptr_t curRaw = srcFirstNext->prev;
    IntrusiveNode16* cur = ((curRaw & 1U) != 0 || curRaw == 0) ? nullptr : reinterpret_cast<IntrusiveNode16*>(curRaw);
    while (cur) {
        auto* nextNode = reinterpret_cast<IntrusiveNode16*>(cur->next);
        auto* nextNextNode = reinterpret_cast<IntrusiveNode16*>(nextNode->next);
        std::uintptr_t followRaw = nextNextNode->prev;
        IntrusiveNode16* follow = ((followRaw & 1U) != 0 || followRaw == 0) ? nullptr : reinterpret_cast<IntrusiveNode16*>(followRaw);

        std::uintptr_t prevAddr = cur->prev;
        std::uintptr_t* prevNextSlot = nullptr;
        if ((prevAddr & 1U) != 0 || prevAddr == 0) {
            prevNextSlot = reinterpret_cast<std::uintptr_t*>(prevAddr & ~std::uintptr_t{1});
        } else {
            const i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(cur)) -
                              static_cast<i32>(nextNode->prev);
            prevNextSlot = reinterpret_cast<std::uintptr_t*>(prevAddr + delta);
        }
        *prevNextSlot = cur->next;
        nextNode->prev = cur->prev;
        cur->next = 0;
        cur->prev = 0;

        if (spliceMode == 1) {
            cur->next = reinterpret_cast<std::uintptr_t>(target);
            cur->prev = target->prev;
            std::uintptr_t tailPrev = target->prev;
            i32 linkOff = dstList->linkOffset;
            if ((tailPrev & 1U) != 0 || tailPrev == 0) {
                *reinterpret_cast<std::uintptr_t*>(tailPrev & ~std::uintptr_t{1}) = reinterpret_cast<std::uintptr_t>(cur);
            } else {
                if (linkOff < 0) {
                    auto* tgtNext = reinterpret_cast<IntrusiveNode16*>(target->next);
                    linkOff = static_cast<i32>(reinterpret_cast<std::uintptr_t>(target)) -
                              static_cast<i32>(tgtNext->prev);
                }
                *reinterpret_cast<std::uintptr_t*>(tailPrev + linkOff) = reinterpret_cast<std::uintptr_t>(cur);
            }
            target->prev = reinterpret_cast<std::uintptr_t>(cur);
        } else {
            __debugbreak();
            return;
        }
        cur = follow;
    }
}

// 0x1405D0880 (442B) — CharComponentAttachBackItemSlot26: resolves DB2 back item model & texture and attaches to slot 26
void CharComponentAttachBackItemSlot26(void* compObj) {
    auto* comp = static_cast<CharComponentLayout*>(compObj);
    auto* backView = static_cast<CharComponentBackSlotLayout*>(compObj);
    const u32 itemId = backView->backItemId3548;
    if (!itemId) {
        return;
    }
    char foundFlag = 0;
    void* itemRec = wow_db2_get_record_1408644B0(&g_wow_item_display_db2, itemId, 0, &foundFlag);
    if (!itemRec || !wow_char_get_item_model_id_1405C4B90(itemRec, 0)) {
        return;
    }
    struct TexInfo12 {
        u32 texId;
        u32 flags;
        i32 extra;
    } texInfo{};

    const i32 modelId = static_cast<i32>(wow_char_get_item_model_id_1405C4B90(itemRec, 0));
    const u32 modelFileId = *wow_char_resolve_model_file_1405DE940(
        &texInfo, modelId, -1, comp->sexByte100, comp->raceOrClass104, comp->raceOrSex96);
    if (!modelFileId) {
        return;
    }

    texInfo.texId = 0;
    texInfo.flags = 0;
    texInfo.extra = 0;
    const u32 rawTexId = wow_char_get_item_tex_id_1405C4850(itemRec, 0);
    if (!wow_char_resolve_item_tex_1405E09A0(&texInfo, rawTexId, 3, 0, 0)) {
        return;
    }
    void* parentModel = comp->modelObj160;
    if (!parentModel) {
        return;
    }
    void* attachModel = wow_model_create_attachment_141A556F0(parentModel, modelFileId, 0, 1, 0);
    if (!attachModel) {
        return;
    }
    bool attached = false;
    if (!texInfo.texId || wow_char_apply_item_tex_1405E6940(2, attachModel, &texInfo)) {
        wow_model_detach_slot_141A55900(parentModel, 26);
        if (wow_model_attach_to_slot_141A55770(attachModel, parentModel, 26, 0, 0)) {
            attached = true;
        }
    }
    if (attached) {
        wow_db2_w5_cu32_1405CCF10(itemRec);
        wow_char_register_slot_item_1405F1270(compObj, 26, itemId, itemRec);
        const u32 scaleVal = wow_db2_get_u32_1405C95F0(itemRec);
        wow_char_set_attach_scale_1405E6AA0(attachModel, scaleVal);
        wow_model_set_visible_141A574C0(attachModel, 1);
        wow_model_release_141A56A30(attachModel);
        if ((comp->flags32 & 0x40U) == 0) {
            wow_model_set_hidden_flag_141A56DE0(attachModel, 1);
        }
    } else {
        wow_model_release_141A56A30(attachModel);
    }
}

// 0x1405AE040 (441B) — CasReadFileDataOrLocalOverride: reads local override file or CASC storage entry and notifies hook
bool CasReadFileDataOrLocalOverride(std::int64_t fileNameOrId, std::int64_t* outHandle, i32* outSize, u32 openFlags, i32 priorityArg) {
    const std::int64_t ctx = wow_cas_current_ctx_1405B6830();
    TlsBlockLayout* tls = GetCurrentTlsBlock();
    tls->lastSource568 = 2;

    if ((openFlags & 1U) != 0 && g_wow_cas_override_fs) {
        i32 localErr = 0;
        void* overrideHandle = wow_cas_open_override_1405BE4E0(g_wow_cas_override_fs, ctx, &localErr);
        if (overrideHandle) {
            return wow_cas_read_override_1411CAFB0(overrideHandle, outHandle, outSize, (openFlags >> 1) & 1U, priorityArg) != 0;
        }
    }

    tls->lastSource568 = 1;
    if (g_wow_cas_disabled_flag != 0) {
        tls->lastError572 = 3;
        return false;
    }

    CasFileEntryHeader* entry = wow_cas_lookup_entry_1405BD750(
        g_wow_cas_name_map, ctx, fileNameOrId, (openFlags & 0x20U) != 0 ? 1 : 0);
    if (!entry) {
        tls->lastSource568 = 1;
        tls->lastError572 = 2;
        return false;
    }

    i32 localSize = 0;
    i32* sizePtr = outSize ? outSize : &localSize;
    tls->lastSource568 = 0;
    const bool ok = wow_cas_read_storage_1405B3B80(
        g_wow_cas_storage_mgr, entry->keyPayload16, 16, outHandle, sizePtr, openFlags, priorityArg);

    if ((g_wow_cas_read_hook & 1ULL) == 0 || (g_wow_cas_read_hook & ~1ULL) != 0) {
        using HookFn = void(__fastcall*)(void*, void*, i32*);
        void* hookObj = ((g_wow_cas_read_hook & 1ULL) != 0)
                            ? reinterpret_cast<void*>(g_wow_cas_read_hook & ~1ULL)
                            : static_cast<void*>(&g_wow_cas_read_hook);
        localSize = *sizePtr;
        auto* vtbl = *reinterpret_cast<HookFn**>(hookObj);
        vtbl[1](hookObj, entry->keyPayload16, &localSize);
    }
    return ok;
}

// 0x1405BD9E0 (440B) — FilePathCacheLookupIdByPath: normalizes path, hashes, and queries MurmurHash3 bucket table
u32 FilePathCacheLookupIdByPath(void* cacheObj, const char* rawPath) {
    auto* cache = static_cast<FilePathCacheLayout*>(cacheObj);
    char normBuf[288]{};
    if (!wow_filepath_normalize_1405BD210(cacheObj, rawPath, normBuf, 260)) {
        wow_str_copy_1401FF030(rawPath, normBuf, 260);
    }

    u64 len = 0;
    while (normBuf[len] != '\0') {
        ++len;
    }
    for (u64 i = 0; i < len; ++i) {
        char ch = normBuf[i];
        if (static_cast<u8>(ch - 'a') <= 25U) {
            ch = static_cast<char>(ch & 0xDF);
        } else if (ch == '/') {
            ch = '\\';
        }
        normBuf[i] = ch;
    }
    normBuf[len] = '\0';

    u32 hashHi = 0;
    u32 hashLo = 0;
    wow_filepath_hash64_1405C0BB0(normBuf, static_cast<std::int64_t>(len), &hashHi, &hashLo);
    const u64 fullHash = static_cast<u64>(hashLo) | (static_cast<u64>(hashHi) << 32);

    u32 resultId = 0;
    wow_srw_lock_shared_1404DD4D0(&g_wow_file_path_cache_lock);
    if (cache->buckets272) {
        u64 mixed = 0xFF51AFD7ED558CCDULL * (fullHash ^ (fullHash >> 33));
        mixed ^= mixed >> 33;
        mixed *= 0xC4CEB9FE1A85EC53ULL;
        mixed ^= mixed >> 33;
        const u64 bucketIdx = (cache->bucketCount264 - 1ULL) & mixed;

        FilePathHashNode* node = cache->buckets272[bucketIdx];
        while (node && node->hash64 != fullHash) {
            node = node->next;
        }
        if (node && node->validFlag280) {
            resultId = node->fileDataId276;
        }
    }
    wow_srw_unlock_shared_1404DD620(&g_wow_file_path_cache_lock);
    return resultId;
}

// 0x1405A93B0 (436B) — CasStreamGetlineDelim: reads stream characters into SmallStr40 until delimiter or EOF
void* CasStreamGetlineDelim(void* istreamObj, void* outSmallStr, char delim) {
    auto* head = static_cast<IStreamHeadLayout*>(istreamObj);
    auto* outStr = static_cast<SmallStr40*>(outSmallStr);
    auto* baseBytes = static_cast<u8*>(istreamObj);
    auto getIos = [&]() -> IosBaseLayout* {
        u8* p = baseBytes;
        p += head->vbtable[1];
        return reinterpret_cast<IosBaseLayout*>(p);
    };

    bool readAny = false;
    IosBaseLayout* ios = getIos();
    if (ios->rdstate16 != 0) {
        i32 state = ios->rdstate16 | 4;
        ios->rdstate16 = ios->rdbuf8 ? state : (state | 1);
    }

    ios = getIos();
    if (ios->rdstate16 != 0) {
        i32 state = ios->rdstate16 | 4;
        ios->rdstate16 = ios->rdbuf8 ? state : (state | 1);
        return istreamObj;
    }

    if (outStr->size != 0) {
        outStr->data[0] = '\0';
        outStr->size = 0;
    }

    using UnderflowFn = i32(__fastcall*)(StreambufLayout*);
    auto peekChar = [](StreambufLayout* sb) -> i32 {
        if (sb->curPtr16 == sb->endPtr24) {
            return reinterpret_cast<UnderflowFn>(sb->vtbl[7])(sb);
        }
        return *sb->curPtr16;
    };
    auto bumpChar = [](StreambufLayout* sb) -> i32 {
        if (sb->curPtr16 == sb->endPtr24) {
            return reinterpret_cast<UnderflowFn>(sb->vtbl[8])(sb);
        }
        return *sb->curPtr16++;
    };

    i32 ch = peekChar(getIos()->rdbuf8);
    if (ch == -1) {
        IosBaseLayout* eofIos = getIos();
        i32 state = eofIos->rdstate16 | 2;
        eofIos->rdstate16 = eofIos->rdbuf8 ? state : (state | 1);
        if (!readAny) {
            IosBaseLayout* failIos = getIos();
            i32 fstate = failIos->rdstate16 | 4;
            failIos->rdstate16 = failIos->rdbuf8 ? fstate : (fstate | 1);
        }
        return istreamObj;
    }

    while (static_cast<char>(ch) != delim) {
        const u64 nextLen = outStr->size + 1;
        readAny = true;
        wow_smallstr_reserve_1401FF710(outStr, nextLen);
        outStr->data[outStr->size] = static_cast<char>(ch);
        outStr->data[nextLen] = '\0';
        outStr->size = nextLen;

        StreambufLayout* sb = getIos()->rdbuf8;
        if (bumpChar(sb) == -1 || (ch = peekChar(sb)) == -1) {
            IosBaseLayout* eofIos = getIos();
            i32 state = eofIos->rdstate16 | 2;
            eofIos->rdstate16 = eofIos->rdbuf8 ? state : (state | 1);
            if (!readAny) {
                IosBaseLayout* failIos = getIos();
                i32 fstate = failIos->rdstate16 | 4;
                failIos->rdstate16 = failIos->rdbuf8 ? fstate : (fstate | 1);
            }
            return istreamObj;
        }
    }

    bumpChar(getIos()->rdbuf8);
    return istreamObj;
}

// 0x1405E2080 (406B) — CharComponentCopySetup: clones component settings, texture slots, and refreshes geosets
char CharComponentCopySetup(void* dstComp, void* modelObj, const void* srcComp) {
    auto* dst = static_cast<CharComponentLayout*>(dstComp);
    const auto* src = static_cast<const CharComponentLayout*>(srcComp);

    if (dst->modelObj160) {
        wow_model_release_141A56A30(dst->modelObj160);
    }
    wow_char_copy_desc_1405C47C0(&dst->raceOrSex96, &src->raceOrSex96);

    dst->modelObj160 = modelObj;
    dst->modelSlot64 = -1;
    u8 flags = static_cast<u8>((dst->flags32 & 0xE0U) | 7U);
    dst->flags32 = flags;
    dst->field88 = src->field88;
    dst->state40 = 0;
    flags = static_cast<u8>(flags ^ ((src->flags32 ^ flags) & 0x20U));
    dst->flags32 = flags;
    dst->field88 = src->field88;
    dst->flags32 = static_cast<u8>(src->flags32 ^ ((src->flags32 ^ flags) & 0x7FU));
    dst->field72 = src->field72;

    const bool compactMode = (dst->flags168 & 2U) != 0;
    dst->geoSlot80 = compactMode ? 2 : 7;
    dst->geoSlot81 = compactMode ? 2 : 11;
    dst->geoSlot82 = compactMode ? 2 : 7;

    for (u32 i = 0; i < 24; ++i) {
        dst->texSlots192[i] = src->texSlots192[i] ? wow_char_clone_tex_slot_1405F3920() : 0;
    }

    std::memcpy(dst->blob3504, src->blob3504, 48);
    dst->tailField3552 = src->tailField3552;
    dst->tailField3560 = src->tailField3560;

    if ((dst->flags168 & 1U) == 0) {
        dst->flags32 |= 1U;
        wow_char_rebuild_geosets_1405D5B40(dstComp);
        wow_char_refresh_textures_1405E9E70(dstComp, (dst->flags168 & 4U) != 0);
        dst->flags32 |= 4U;
    }
    return 1;
}

// 0x1408630B0 (404B) — Db2CopyRecordStringFields: copies inline DB2 string fields into output string table
u32 Db2CopyRecordStringFields(void* db2Obj, void* dstRecord, const void* srcRecord, char* outStrBuf, u32 strCursor) {
    auto* db2 = static_cast<Db2TableLayout*>(db2Obj);
    Db2FieldMetaLayout* meta = db2->meta8;
    if (meta->totalFields104 <= 0) {
        return strCursor;
    }

    auto* dstBytes = static_cast<u8*>(dstRecord);
    const auto* srcBytes = static_cast<const u8*>(srcRecord);
    u32 cursor = strCursor;
    i32 visited = 0;
    u32 fieldIdx = 0;
    do {
        if (meta->fieldTypes72[fieldIdx] == 2U) {
            const u32 byteOffset = db2->columnDefs376[fieldIdx].byteOffset;
            const u32 arrCount = meta->arrayCounts64[fieldIdx];
            if (arrCount != 0) {
                visited += static_cast<i32>(arrCount);
                for (u32 elem = 0; elem < arrCount; ++elem) {
                    const u32 fieldOff = byteOffset + 4U * elem;
                    i32 relOff = 0;
                    std::memcpy(&relOff, srcBytes + fieldOff, sizeof(relOff));
                    const char* strPtr = reinterpret_cast<const char*>(srcBytes + fieldOff + relOff);
                    u32 strLen = 0;
                    while (strPtr[strLen] != '\0') {
                        ++strLen;
                    }
                    u32 outOff = 0;
                    if (strLen != 0) {
                        const u32 copyLen = strLen + 1;
                        std::memcpy(outStrBuf, strPtr, copyLen);
                        outOff = cursor;
                        cursor += copyLen;
                        outStrBuf += copyLen;
                    }
                    std::memcpy(dstBytes + fieldOff, &outOff, sizeof(outOff));
                }
                meta = db2->meta8;
            }
        }
        ++fieldIdx;
    } while (visited < meta->totalFields104);
    return cursor;
}

// 0x1405AB450 (400B) — CasAsyncReadFileById: looks up CASC entry by FileDataID and submits async read callback
char CasAsyncReadFileById(i32 fileDataId, u64* callbackSlot, i32 arg3, i32 arg4) {
    if (fileDataId < 0) {
        DestroyBlzFunctionSlot(callbackSlot);
        return 1;
    }
    CasFileEntryHeader* entry = wow_cas_lookup_by_id_1405BD7C0(g_wow_cas_name_map, static_cast<u32>(fileDataId));
    TlsBlockLayout* tls = GetCurrentTlsBlock();
    if (!entry) {
        tls->lastSource568 = 1;
        tls->lastError572 = 2;
        DestroyBlzFunctionSlot(callbackSlot);
        return 0;
    }

    tls->lastSource568 = 0;
    u8 movedCbBuf[48]{};
    void* movedCb = wow_cas_move_cb_140371970(movedCbBuf, callbackSlot);
    const char ok = wow_cas_async_submit_1405B1EF0(g_wow_cas_storage_mgr, entry->keyPayload16, movedCb, arg3, arg4);
    DestroyBlzFunctionSlot(callbackSlot);
    return ok;
}

// 0x140604AD0 (399B) — TexCompLayerVecUninitializedMoveA: moves 48-byte texture composition layer elements
void* TexCompLayerVecUninitializedMoveA(void* srcFirst, void* srcLast, void* dstFirst) {
    return UninitializedMoveTexCompLayerVec(srcFirst, srcLast, dstFirst);
}

// 0x140604DB0 (397B) — TexCompLayerVecUninitializedMoveB: sibling uninitialized move for 48-byte layer elements
void* TexCompLayerVecUninitializedMoveB(void* srcFirst, void* srcLast, void* dstFirst) {
    return UninitializedMoveTexCompLayerVec(srcFirst, srcLast, dstFirst);
}

// 0x1405C4410 (392B) — TexOpAreaVecMoveAssign: move/copy assignment for blz::vector<texture_composition::TexOpArea>
void* TexOpAreaVecMoveAssign(u64* dstVec, u64* srcVec) {
    auto* dst = reinterpret_cast<TexOpAreaVec24*>(dstVec);
    auto* src = reinterpret_cast<TexOpAreaVec24*>(srcVec);
    if (dst == src) {
        return dstVec;
    }

    constexpr const char* kTag = ".?AUTexOpArea@texture_composition@@";
    if (dst->cap >= 0) {
        wow_blz_free_14020B190(dst->data, kTag, 4294967290U);
        dst->data = nullptr;
    }

    if (src->cap < 0) {
        const u64 count = src->count;
        dst->count = 0;
        if (count > (static_cast<u64>(dst->cap) & kCapMask) || dst->cap >= 0) {
            dst->data = static_cast<TexOpArea32*>(
                wow_blz_alloc_14020B0A0(static_cast<i32>(32 * count), 11, kTag, Fnv1aCstr(kTag), -6, 0));
            dst->cap = static_cast<std::int64_t>(count & kCapMask);
        }
        for (u64 i = 0; i < count; ++i) {
            dst->data[i] = src->data[i];
        }
        dst->count = count;
    } else {
        dst->data = src->data;
        dst->count = src->count;
        dst->cap = static_cast<std::int64_t>(static_cast<u64>(src->cap) & kCapMask);
        src->cap = static_cast<std::int64_t>(static_cast<u64>(src->cap) & kCapInlineFlag);
        src->data = nullptr;
        src->count = 0;
    }
    return dstVec;
}

// 0x1405AC870 (392B) — CasInitializeContainerAndOverrideDir: loads CASC config, mounts container, and binds local override dir
char CasInitializeContainerAndOverrideDir(i32 arg1, i32 arg2, i32 arg3, i32 arg4, i32 arg5, char flag6, const char* cfgStr, const char* overrideDir, std::int64_t logCtx, char flag10, char flag11) {
    const char* cfgPtr = cfgStr;
    if (!wow_cas_parse_cfg_1405AD9C0(&cfgPtr, logCtx)) {
        return 0;
    }

    CasConfigBlob cfgBlob{};
    wow_cas_cfg_ctor_1405A99E0(&cfgBlob);
    if (!wow_cas_cfg_load_1405B06C0(&cfgBlob, arg3, arg4, arg5, logCtx)) {
        cfgBlob.vtbl = g_wow_cas_cfg_vtable;
        wow_cas_cfg_tail_dtor_1405A9F40(cfgBlob.tail);
        wow_cas_cfg_body_dtor_1405A9C30(cfgBlob.body);
        return 0;
    }

    const char mounted = wow_cas_mount_container_1405ACA00(arg1, arg2, &cfgBlob, arg5, flag6, logCtx, flag10, flag11);
    cfgBlob.vtbl = g_wow_cas_cfg_vtable;
    wow_cas_cfg_tail_dtor_1405A9F40(cfgBlob.tail);
    wow_cas_cfg_body_dtor_1405A9C30(cfgBlob.body);
    if (!mounted) {
        return 0;
    }

    if (overrideDir && overrideDir[0] != '\0') {
        char canonPath[260]{};
        wow_path_canonicalize_1402004E0(overrideDir, canonPath, 260);
        std::size_t idx = 0;
        for (; idx < 259; ++idx) {
            g_wow_cas_override_path_buf[idx] = canonPath[idx];
            if (canonPath[idx] == '\0') {
                break;
            }
        }
        if (idx == 259) {
            g_wow_cas_override_path_buf[259] = '\0';
        }
        wow_cas_set_override_dir_1405BE1A0(g_wow_cas_override_fs, canonPath);
    }
    return 1;
}

// 0x140862B80 (391B) — Db2ReadRecordFieldArrayU32: unpacks compressed or raw u32 field array elements from DB2 record
void* Db2ReadRecordFieldArrayU32(void* db2Obj, u32 fieldIndex, const void* recordPtr, void* outBuf) {
    auto* db2 = static_cast<Db2TableLayout*>(db2Obj);
    Db2FieldMetaLayout* meta = db2->meta8;
    const u32* counts = meta->arrayCounts64;
    if (counts[fieldIndex] == 0) {
        return const_cast<u32*>(counts);
    }

    const u32 dstOff = meta->recordOffsets32[fieldIndex];
    auto* outBytes = static_cast<u8*>(outBuf);
    const auto* recBytes = static_cast<const u8*>(recordPtr);
    u32 elemIdx = 0;
    do {
        Db2SectionDataLayout* sec = db2->activeSection320;
        u32 value = 0;
        if (sec &&
            static_cast<u64>(recBytes - sec->recordData8) <
                static_cast<u64>(sec->recordSize48 * sec->recordCount64) &&
            (meta->fieldFlags80[fieldIndex] & 2U) != 0) {
            std::int64_t bitVal = 0;
            const Db2FieldStorage24* storage = &db2->storageInfo16[fieldIndex];
            if (storage->storageType8 == 2U && (sec->flags88 & 1U) != 0) {
                std::int64_t rawWord = 0;
                std::memcpy(&rawWord, recBytes + (sec->bitOffset84 >> 3), sizeof(rawWord));
                const u32 leftShift = 64U - sec->bitWidth86 - (sec->bitOffset84 & 7U);
                const u32 rightShift = 64U - static_cast<u8>(sec->bitWidth86);
                bitVal = (rawWord << leftShift) >> rightShift;
            }
            const u64 paletteEntry = (fieldIndex < db2->paletteCount72) ? db2->paletteTable64[fieldIndex] : 0ULL;
            value = wow_db2_read_compressed_field_14085B680(
                recBytes,
                recBytes + db2->recordStride112,
                storage,
                &db2->palletCtx88,
                &db2->commonData40,
                paletteEntry,
                bitVal,
                meta,
                fieldIndex,
                elemIdx);
        } else {
            value = wow_db2_read_raw_field_14085CF40(recordPtr, meta, fieldIndex, elemIdx);
        }
        std::memcpy(outBytes + dstOff + 4U * elemIdx, &value, sizeof(value));
        ++elemIdx;
        meta = db2->meta8;
        counts = meta->arrayCounts64;
    } while (elemIdx < counts[fieldIndex]);
    return const_cast<u32*>(counts);
}

// 0x140707390 (391B) — Db2BindSpellVisualBucketEntry: binds spell visual ID into matching hash bucket group
std::int64_t Db2BindSpellVisualBucketEntry(i32 visualId, const void* recordPtr, i32 filterId) {
    const u32 keyId = wow_db2_get_u16_140706720(recordPtr);
    const u32 keyHi = keyId >> 8;
    std::int64_t result = keyHi;
    if (filterId != 0 && static_cast<u32>(filterId) != keyId) {
        return result;
    }

    SpellVisualGroup56* group = g_wow_spell_visual_cached_group;
    if (!group || group->keyId4 != keyId) {
        group = nullptr;
        if (g_wow_spell_visual_bucket_count != 0xFFFFFFFFU) {
            const u32 hashVal = 1055306571U * (keyHi ^ (kFnv1aPrime * ((keyId & 0xFFU) ^ kFnv1aOffset)));
            const SpellVisualHashBucket24& bucket = g_wow_spell_visual_buckets[hashVal % g_wow_spell_visual_bucket_count];
            std::uintptr_t nodeRaw = bucket.head16;
            if ((nodeRaw & 1U) == 0 && nodeRaw != 0) {
                result = static_cast<std::int64_t>(nodeRaw);
                while ((nodeRaw & 1U) == 0 && nodeRaw != 0) {
                    auto* node = reinterpret_cast<SpellVisualBucketNode*>(nodeRaw);
                    if (node->hash40 == hashVal && node->keyId44 == keyId) {
                        group = &node->group48;
                        break;
                    }
                    auto* linkBytes = reinterpret_cast<u8*>(nodeRaw);
                    linkBytes += bucket.linkOffset + 8;
                    std::memcpy(&nodeRaw, linkBytes, sizeof(nodeRaw));
                    result = static_cast<std::int64_t>(nodeRaw);
                }
            } else {
                result = 0;
            }
        }
    }

    if (group && group->itemCount40 != 0) {
        char foundFlag = 0;
        for (u32 i = 0; i < group->itemCount40; ++i) {
            SpellVisualItem56& item = group->items48[i];
            void* rec = wow_db2_get_record_1408644B0(&g_wow_spell_visual_db2, item.db2Id8, 0, &foundFlag);
            result = reinterpret_cast<std::int64_t>(rec);
            if (rec) {
                const i32 recSubId = wow_db2_get_u16_140706550(rec);
                const u32 targetSubId = wow_db2_get_u16_140706C90(recordPtr);
                result = targetSubId;
                if (recSubId == static_cast<i32>(targetSubId)) {
                    wow_tsg32_grow_1406E5BC0(&item.listCount16, 1, _ReturnAddress());
                    const u32 idx = item.listCount16;
                    item.listCount16 = idx + 1;
                    item.listData24[idx] = static_cast<u32>(visualId);
                    result = idx + 1;
                }
            }
        }
    }
    return result;
}

// 0x140867D40 (388B) — Db2LoadSectionTableData: loads DB2 section header, ID table, and section payload
char Db2LoadSectionTableData(u64* db2Obj, std::int64_t streamObj, u8 sectionFlag, u32 sectionIndex, u64* outIdArray, std::int64_t arg6, std::int64_t arg7) {
    auto* db2 = reinterpret_cast<Db2TableLayout*>(db2Obj);
    using CheckReadyFn = u8(__fastcall*)(void*);
    using LoadHeaderFn = u8(__fastcall*)(void*, std::int64_t, u8, u32);
    using LoadRecordsFn = u8(__fastcall*)(void*, std::int64_t, u8, u32, std::int64_t);

    if (!reinterpret_cast<CheckReadyFn>(db2->vtbl[22])(db2) ||
        !reinterpret_cast<LoadHeaderFn>(db2->vtbl[23])(db2, streamObj, sectionFlag, sectionIndex)) {
        return 0;
    }

    auto* meta24 = reinterpret_cast<Db2MetaLayout24*>(db2->meta8);
    if (meta24->idColumn24 == -1) {
        const Db2SectionHeader40* headers = db2->sectionHeaders296;
        if (headers[sectionIndex].copyCount12 != 0) {
            const Db2FileHeaderLayout* fileHdr = db2->header288;
            u32 byteSum = 0;
            for (u32 i = 0; i < fileHdr->sectionCount68 && i != sectionIndex; ++i) {
                byteSum += headers[i].idListBytes24;
            }
            wow_db2_id_array_reserve_14086E8B0(outIdArray, fileHdr->totalRecordCount4, &g_wow_db2_id_pool_tag);
            auto* idBase = reinterpret_cast<u32*>(outIdArray[0]);
            wow_stream_read_bytes_1405B8BB0(streamObj, idBase + (byteSum >> 2), headers[sectionIndex].idListBytes24);
        }
    }

    if (!reinterpret_cast<LoadRecordsFn>(db2->vtbl[24])(db2, streamObj, sectionFlag, sectionIndex, arg6) ||
        !wow_db2_load_section_tail_1408668A0(db2Obj, streamObj, sectionFlag, sectionIndex, arg7)) {
        return 0;
    }
    db2->sectionStates384[sectionIndex].loadedFlag24 = 1;
    return 1;
}

// 0x140601F00 (388B) — TexCompU32VecPushBack: grows blz::vector<u32> with 1.5x factor and appends element
u32 TexCompU32VecPushBack(i32** vecObj, const char* valuePtr) {
    struct U32Vec24 {
        u32* data;
        u64 count;
        std::int64_t cap;
    };
    auto* vec = reinterpret_cast<U32Vec24*>(vecObj);
    u32* data = vec->data;
    const u64 capWord = static_cast<u64>(vec->cap);
    const u64 capVal = capWord & kCapMask;
    const std::ptrdiff_t aliasIdx = (reinterpret_cast<const u8*>(valuePtr) - reinterpret_cast<const u8*>(data)) >> 2;
    const auto* valSrc = reinterpret_cast<const u32*>(valuePtr);

    if (vec->count == capVal && capVal + 1 >= capVal) {
        u64 delta = 1;
        const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (capVal + half >= capVal + 1) {
            delta = half;
        }
        const u64 newCap = capVal + delta;
        vec->cap = static_cast<std::int64_t>(capWord ^ ((capWord ^ newCap) & kCapMask));
        constexpr const char* kTag = ".H";
        auto* newData = static_cast<u32*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(4 * (capVal + delta)), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        for (u64 i = 0; i < vec->count; ++i) {
            newData[i] = vec->data[i];
        }
        if (vec->cap >= 0) {
            wow_blz_free_14020B190(vec->data, kTag, 4294967290U);
        }
        vec->data = newData;
        vec->cap = static_cast<std::int64_t>(static_cast<u64>(vec->cap) & kCapMask);
        data = newData;
    }

    const u64 count = vec->count;
    if (aliasIdx >= 0 && static_cast<u64>(aliasIdx) < count) {
        valSrc = &data[aliasIdx];
    }
    const u32 written = *valSrc;
    data[count] = written;
    vec->count = count + 1;
    return written;
}

// 0x1405AFAF0 (388B) — CasWriteErrorLogLines: formats error text and writes CRLF-delimited lines to log file
char CasWriteErrorLogLines(std::int64_t fileHandle, u32 errorCode) {
    TlsBlockLayout* tls = GetCurrentTlsBlock();
    if (g_wow_cas_log_init_guard > tls->threadEpoch272) {
        wow_init_thread_header(&g_wow_cas_log_init_guard);
        if (g_wow_cas_log_init_guard == -1) {
            wow_register_atexit(&wow_cas_log_cleanup_1425ACE30);
            wow_init_thread_footer(&g_wow_cas_log_init_guard);
        }
    }

    if (!g_wow_cas_log_disabled && wow_err_has_message_1403DED70(errorCode, 0)) {
        g_wow_cas_log_buf[0] = '\0';
        if (wow_err_format_message_1403DEBE0(errorCode, g_wow_cas_log_buf, 4096, 0)) {
            u32 lineLen = 0;
            u32 pos = 0;
            char writeOk = 0;
            tls->lastSource568 = 2;
            while (pos < 4096 && g_wow_cas_log_buf[pos] != '\0') {
                if (g_wow_cas_log_buf[pos] == '\n') {
                    if (!wow_file_write_bytes_1411CBE00(fileHandle, &g_wow_cas_log_buf[pos - lineLen], lineLen, &writeOk) ||
                        !wow_file_write_bytes_1411CBE00(fileHandle, g_wow_crlf_bytes, 2, &writeOk)) {
                        return 0;
                    }
                    lineLen = 0;
                } else {
                    ++lineLen;
                }
                ++pos;
            }
            if (lineLen != 0) {
                if (!wow_file_write_bytes_1411CBE00(fileHandle, &g_wow_cas_log_buf[pos - lineLen], lineLen, &writeOk) ||
                    !wow_file_write_bytes_1411CBE00(fileHandle, g_wow_crlf_bytes, 2, &writeOk)) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

} // namespace wow
