// Tier 1 [T1 data] — Wave 33 DB2 multi-key lookups, spell/reagent queries, spline quad builder,
// PvP scaling collector, NameCache store, and tooltip DB2 queries (14 functions, 18,595B).
#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

constexpr u64 kInlineCapBit = 0x8000000000000000ULL;
constexpr u64 kCapValueMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr const char* kDbcTypesPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kTsFixedArrayTag = ".?AV?$TSFixedArray@I@@";
constexpr const char* kTsFixedVec3Tag = ".?AV?$TSFixedArray@VC3Vector@@@@";
constexpr const char* kPvpScalingTag = ".?AUPvpScalingData@@";
constexpr const char* kSmallStrTag = ".D";

struct Db2SchemaMeta {
    u8 pad0[32];
    const u32* rawColOffsets;
};
static_assert(offsetof(Db2SchemaMeta, rawColOffsets) == 32, "rawColOffsets at +32");

struct Db2ColDesc24 {
    u32 pad0;
    u32 pad4;
    u32 storageType;
    u32 bitOffsetOrDefault;
    u32 bitWidth;
    u32 arrayCount;
};
static_assert(sizeof(Db2ColDesc24) == 24, "Db2ColDesc24 must be 24 bytes");
static_assert(offsetof(Db2ColDesc24, storageType) == 8, "storageType at +8");
static_assert(offsetof(Db2ColDesc24, bitOffsetOrDefault) == 12, "bitOffsetOrDefault at +12");
static_assert(offsetof(Db2ColDesc24, bitWidth) == 16, "bitWidth at +16");

struct Db2PalletEntry24 {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(Db2PalletEntry24) == 24, "Db2PalletEntry24 must be 24 bytes");

struct Db2SparseSlot8 {
    i32 key;
    u32 value;
};
static_assert(sizeof(Db2SparseSlot8) == 8, "Db2SparseSlot8 must be 8 bytes");

struct Db2SparseHash40 {
    u64 bucketCount;
    const Db2SparseSlot8* buckets;
    u64 itemCount;
    u64 hasTombstones;
    u64 extra;
};
static_assert(sizeof(Db2SparseHash40) == 40, "Db2SparseHash40 must be 40 bytes");
static_assert(offsetof(Db2SparseHash40, buckets) == 8, "buckets at +8");
static_assert(offsetof(Db2SparseHash40, hasTombstones) == 24, "hasTombstones at +24");

struct Db2PackedSection {
    u64 header;
    std::uintptr_t baseAddr;
    u8 pad16[32];
    u32 recordSize;
    u8 pad52[12];
    u32 recordCount;
};
static_assert(offsetof(Db2PackedSection, baseAddr) == 8, "baseAddr at +8");
static_assert(offsetof(Db2PackedSection, recordSize) == 48, "recordSize at +48");
static_assert(offsetof(Db2PackedSection, recordCount) == 64, "recordCount at +64");

struct Db2TableRuntime {
    void* vtable;
    const Db2SchemaMeta* schema;
    const Db2ColDesc24* colDescs;
    u8 pad24[16];
    const Db2PalletEntry24* pallets;
    u8 pad48[16];
    const u32* const* arrayPallets;
    u8 pad72[16];
    const Db2SparseHash40* sparseMaps;
    u8 pad96[56];
    void* indexRoot;
    u8 pad160[160];
    const Db2PackedSection* packedSection;
};
static_assert(offsetof(Db2TableRuntime, schema) == 8, "schema at +8");
static_assert(offsetof(Db2TableRuntime, colDescs) == 16, "colDescs at +16");
static_assert(offsetof(Db2TableRuntime, pallets) == 40, "pallets at +40");
static_assert(offsetof(Db2TableRuntime, arrayPallets) == 64, "arrayPallets at +64");
static_assert(offsetof(Db2TableRuntime, sparseMaps) == 88, "sparseMaps at +88");
static_assert(offsetof(Db2TableRuntime, indexRoot) == 152, "indexRoot at +152");
static_assert(offsetof(Db2TableRuntime, packedSection) == 320, "packedSection at +320");

struct Db2RangeQueryCtx {
    i32 curIndex;
    i32 filterKey;
    void* bufPtr;
    u64 bufCount;
    std::int64_t bufCap;
    u8 inlineBuf[0x2000];
    void* indexObj;
    i32 keyCopy;
    i32 padTail;
};
static_assert(offsetof(Db2RangeQueryCtx, bufPtr) == 8, "bufPtr at +8");
static_assert(offsetof(Db2RangeQueryCtx, bufCap) == 24, "bufCap at +24");
static_assert(offsetof(Db2RangeQueryCtx, inlineBuf) == 32, "inlineBuf at +32");
static_assert(offsetof(Db2RangeQueryCtx, indexObj) == 0x2020, "indexObj at +0x2020");

struct Db2RangeIterVtable {
    void* slot0;
    void* slot1;
    void* slot2;
    void* slot3;
    void* slot4;
    void* (*getRecord)(void* iterObj, i32* cursorPtr);
    void* slot6;
    void (*advance)(void* iterObj, i32* cursorPtr);
};
static_assert(offsetof(Db2RangeIterVtable, getRecord) == 40, "getRecord at +40");
static_assert(offsetof(Db2RangeIterVtable, advance) == 56, "advance at +56");

struct Db2RangeIterObj {
    const Db2RangeIterVtable* vtable;
};

struct Db2RangeIterState {
    i32 cursor;
    i32 pad4;
    void* heapBuf;
    u64 count;
    std::int64_t cap;
    u8 inlineBuf[0x1FF0];
    Db2RangeIterObj* iterObj;
};
static_assert(offsetof(Db2RangeIterState, heapBuf) == 8, "heapBuf at +8");
static_assert(offsetof(Db2RangeIterState, cap) == 24, "cap at +24");
static_assert(offsetof(Db2RangeIterState, iterObj) == 0x2010, "iterObj at +0x2010");

struct Db2SparseFindResult {
    u64 foundFlag;
    const Db2SparseSlot8* slotPtr;
};

struct Db2Record24 {
    u64 word0;
    u64 word8;
    u64 word16;
};
static_assert(sizeof(Db2Record24) == 24, "Db2Record24 must be 24 bytes");

struct Db2Vec24 {
    Db2Record24* data;
    u64 count;
    std::int64_t cap;
};
static_assert(sizeof(Db2Vec24) == 24, "Db2Vec24 must be 24 bytes");

struct PvpScalingEntry24 {
    u32 itemId;
    u32 specId;
    const char* name;
    i32 value;
    i32 pad20;
};
static_assert(sizeof(PvpScalingEntry24) == 24, "PvpScalingEntry24 must be 24 bytes");

struct PvpScalingVec {
    PvpScalingEntry24* data;
    u64 count;
    std::int64_t cap;
};

struct PvpScalingCursor {
    std::int64_t bucket;
    i32 offset;
    u32 specId;
};

struct FlightPathVertex24 {
    float x;
    float y;
    float z;
    u32 uvU;
    u32 uvV;
    u32 color;
};
static_assert(sizeof(FlightPathVertex24) == 24, "FlightPathVertex24 must be 24 bytes");

struct FlightPathQuad96 {
    FlightPathVertex24 verts[4];
};
static_assert(sizeof(FlightPathQuad96) == 96, "FlightPathQuad96 must be 96 bytes");

struct FlightSplineBuilder {
    void* vtable;
    float totalLength;
    u8 pad12[12];
    void* pointBuf;
    u8 pad32[296];
    i32 pointAllocMode;
    u8 pad332[4];
    u8 segArray[8];
    void* segBuf;
    u8 pad352[88];
    i32 segAllocMode;
    u32 pad444;
    i32 closedFlag;
};
static_assert(offsetof(FlightSplineBuilder, totalLength) == 8, "totalLength at +8");
static_assert(offsetof(FlightSplineBuilder, pointBuf) == 24, "pointBuf at +24");
static_assert(offsetof(FlightSplineBuilder, pointAllocMode) == 328, "pointAllocMode at +328");
static_assert(offsetof(FlightSplineBuilder, segBuf) == 344, "segBuf at +344");
static_assert(offsetof(FlightSplineBuilder, segAllocMode) == 440, "segAllocMode at +440");

struct SpellCasterLayout {
    u8 pad0[32];
    u8 objectType32;
    u8 pad33[359];
    const u32* stateBlock392;
    u8 pad400[73000];
    const u32* activeMaskBlock73400;
    u8 pad73408[94496];
    u8 inventoryBlock167904[16];
};
static_assert(offsetof(SpellCasterLayout, objectType32) == 32, "objectType32 at +32");
static_assert(offsetof(SpellCasterLayout, stateBlock392) == 392, "stateBlock392 at +392");
static_assert(offsetof(SpellCasterLayout, activeMaskBlock73400) == 73400, "activeMaskBlock73400 at +73400");
static_assert(offsetof(SpellCasterLayout, inventoryBlock167904) == 167904, "inventoryBlock167904 at +167904");

struct SpellErrorCtxLayout {
    u8 pad0[344];
    u32 flags344;
};
static_assert(offsetof(SpellErrorCtxLayout, flags344) == 344, "flags344 at +344");

struct NameCacheListNode {
    NameCacheListNode* prev;
    NameCacheListNode* next;
    u8 pad16[16];
    u8 payload32[32];
    void (*callback64)(const void*, void*, u64, std::int64_t);
    u64 userArg72;
};
static_assert(offsetof(NameCacheListNode, next) == 8, "next at +8");
static_assert(offsetof(NameCacheListNode, callback64) == 64, "callback64 at +64");

struct NameCacheEntry {
    u8 pad0[128];
    u64 guidLo128;
    u64 guidHi136;
    NameCacheListNode cbHead144;
    u8 pad224[0];
};

struct NameCacheEntryFull {
    u8 pad0[128];
    u64 guidLo128;
    u64 guidHi136;
    NameCacheListNode* cbPrev144;
    NameCacheListNode* cbNext152;
    u8 pad160[32];
    u32 flags192;
};
static_assert(offsetof(NameCacheEntryFull, guidLo128) == 128, "guidLo128 at +128");
static_assert(offsetof(NameCacheEntryFull, cbNext152) == 152, "cbNext152 at +152");
static_assert(offsetof(NameCacheEntryFull, flags192) == 192, "flags192 at +192");

struct NameCacheBucketNode {
    NameCacheBucketNode* next;
    const char* strData;
    u64 strLen;
};
static_assert(offsetof(NameCacheBucketNode, strData) == 8, "strData at +8");
static_assert(offsetof(NameCacheBucketNode, strLen) == 16, "strLen at +16");

struct NameCacheVtable {
    void* slots[6];
    void (*onEntryUpdated)(void* cacheObj, void* entryObj);
};
static_assert(offsetof(NameCacheVtable, onEntryUpdated) == 48, "onEntryUpdated at +48");

struct NameCacheObj {
    const NameCacheVtable* vtable;
    u64 guidMap8[6];
    u64 nameBucketCount56;
    NameCacheBucketNode** nameBuckets64;
};
static_assert(offsetof(NameCacheObj, nameBucketCount56) == 56, "nameBucketCount56 at +56");
static_assert(offsetof(NameCacheObj, nameBuckets64) == 64, "nameBuckets64 at +64");

struct SmallStrBuf {
    char* data;
    u64 len;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStrBuf) == 40, "SmallStrBuf must be 40 bytes");

struct Guid16 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16) == 16, "Guid16 must be 16 bytes");

struct TooltipLinkInfo {
    Guid16 guid0;
    i32 slotOrIdx16;
    u8 pad20[20];
    u8 linkFlags40;
    u8 pad41[7];
};
static_assert(offsetof(TooltipLinkInfo, slotOrIdx16) == 16, "slotOrIdx16 at +16");
static_assert(offsetof(TooltipLinkInfo, linkFlags40) == 40, "linkFlags40 at +40");

struct ItemSpellEntry40 {
    u32 spellId0;
    u16 flags4;
    u16 pad6;
    u64 pad8;
    const u32* paramArray16;
    u32 paramCount24;
    u32 pad28;
    u64 pad32;
};
static_assert(sizeof(ItemSpellEntry40) == 40, "ItemSpellEntry40 must be 40 bytes");

struct ItemSpellVec {
    const ItemSpellEntry40* entries;
    u64 count;
};

struct ItemTooltipUnitObj {
    u8 pad0[332];
    u32 flags332;
};
static_assert(offsetof(ItemTooltipUnitObj, flags332) == 332, "flags332 at +332");

struct ItemTooltipDynamicArr {
    u64 inlineHead0;
    u32* heapData8;
    u64 pad16;
    i32 allocMode24;
    u32 pad28;
};
static_assert(offsetof(ItemTooltipDynamicArr, heapData8) == 8, "heapData8 at +8");
static_assert(offsetof(ItemTooltipDynamicArr, allocMode24) == 24, "allocMode24 at +24");

struct UnitAuraNode {
    u8 slotByte0;
    u8 pad1[3];
    u32 visualId4;
    UnitAuraNode* next8;
};
static_assert(offsetof(UnitAuraNode, visualId4) == 4, "visualId4 at +4");
static_assert(offsetof(UnitAuraNode, next8) == 8, "next8 at +8");

struct UnitAuraContainer {
    u8 pad0[56];
    UnitAuraNode* head56;
};
static_assert(offsetof(UnitAuraContainer, head56) == 56, "head56 at +56");

struct UnitEquipVisualNode {
    void* targetObj0;
    u8 pad8[52];
    u32 recordId60;
    u8 pad64[40];
    u32 flags104;
    u8 pad108[404];
    UnitEquipVisualNode* next512;
};
static_assert(offsetof(UnitEquipVisualNode, recordId60) == 60, "recordId60 at +60");
static_assert(offsetof(UnitEquipVisualNode, flags104) == 104, "flags104 at +104");
static_assert(offsetof(UnitEquipVisualNode, next512) == 512, "next512 at +512");

struct UnitDisplayLayout {
    u8 pad0[8];
    Guid16 unitGuid8;
    u8 pad24[152];
    UnitEquipVisualNode* equipList176;
    u8 pad184[8];
    std::int8_t equipFlag192;
    u8 pad193[191];
    void* combatTextSink384;
    u8 pad392[48];
    void* visualManager440;
    u8 pad448[64];
    void* combatTextFilter512;
    UnitAuraContainer* auraContainer520;
};
static_assert(offsetof(UnitDisplayLayout, unitGuid8) == 8, "unitGuid8 at +8");
static_assert(offsetof(UnitDisplayLayout, equipList176) == 176, "equipList176 at +176");
static_assert(offsetof(UnitDisplayLayout, equipFlag192) == 192, "equipFlag192 at +192");
static_assert(offsetof(UnitDisplayLayout, combatTextSink384) == 384, "combatTextSink384 at +384");
static_assert(offsetof(UnitDisplayLayout, visualManager440) == 440, "visualManager440 at +440");
static_assert(offsetof(UnitDisplayLayout, combatTextFilter512) == 512, "combatTextFilter512 at +512");
static_assert(offsetof(UnitDisplayLayout, auraContainer520) == 520, "auraContainer520 at +520");

struct CombatTextFilterVtable {
    void* slots[26];
    u8 (*checkSuppressed)(void* filterObj, void* targetUnit, u8* outIsLocal);
};
static_assert(offsetof(CombatTextFilterVtable, checkSuppressed) == 208, "checkSuppressed at +208");

struct CombatTextFilterObj {
    const CombatTextFilterVtable* vtable;
};

struct CvarIntValLayout {
    u8 pad0[92];
    i32 intValue92;
};
static_assert(offsetof(CvarIntValLayout, intValue92) == 92, "intValue92 at +92");

struct TradeUnitObj {
    u8 pad0[59808];
    const Guid16* tradeData59808;
};
static_assert(offsetof(TradeUnitObj, tradeData59808) == 59808, "tradeData59808 at +59808");

extern "C" {
extern Db2TableRuntime g_wow_db2_table_142CCFDF0;
extern Db2TableRuntime g_wow_db2_table_142CD01D0;
extern Db2TableRuntime g_wow_db2_table_142CCFFE0;
extern Db2TableRuntime g_wow_db2_table_142CD03C0;
extern u8 g_wow_flight_path_dirty_142C92741;
extern u32 g_wow_flight_col_offsets_1426F41C0[8];
extern void* g_wow_flight_spline_vtable_1425E6F18;
extern u32 g_wow_flight_quad_store_142C92680;
extern u8* g_wow_flight_quad_verts_142C92688;
extern u32 g_wow_flight_quad_color_142B78A4C;
extern u32 g_wow_spell_type_mask_1427BD3C0[256];
extern u32 g_wow_spell_totem_offsets_14273DCB0[8];
extern u32 g_wow_spell_class_offsets_14275AAE0[8];
extern u32 g_wow_spell_reagent_offsets_142732760[8];
extern u32 g_wow_active_player_class_142F3F560;
extern void* g_wow_spell_reagent_idx_142CF6278;
extern void* g_wow_pvp_scaling_name_db2_142D06720;
extern const char* g_wow_empty_str_buf_1425E1A15;
extern Guid16 g_wow_active_player_guid_1431B6F70;
extern void* g_wow_spell_known_db2_142CCC420;
extern void* g_wow_tooltip_cb_vtable_1428251C0;
extern u32 g_wow_tooltip_color_white_142BC0B34;
extern u32 g_wow_tooltip_color_gold_142BC0B40;
extern u32 g_wow_tooltip_color_red_142BC0B5C;
extern void* g_wow_aura_visual_db2_142CD0D70;
extern void* g_wow_equip_visual_db2_142CD3A00;
extern CvarIntValLayout* g_wow_cvar_combat_text_1431718C0;
extern CvarIntValLayout* g_wow_cvar_combat_filter_1431718E0;
extern CvarIntValLayout* g_wow_cvar_combat_heal_1431718E8;
extern CvarIntValLayout* g_wow_cvar_combat_dmg_1431718F0;
extern u32 g_wow_combat_color_dmg_142BAA718;
extern u32 g_wow_combat_color_heal_142BAA720;

void* wow_blz_alloc_14020B0A0(i32 bytes, i32 tag, const char* file, u32 hash, i32 line, i32 zero); // 0x14020B0A0
void wow_blz_free_14020B190(void* ptr, const char* file, u32 line); // 0x14020B190
void wow_memmove_1404FF230(void* dst, const void* src, u64 bytes); // 0x1404FF230
i32 wow_db2_get_bitfield_64_140864310(const Db2TableRuntime* table, const void* record); // 0x140864310
void wow_db2_range_begin_140700CF0(Db2RangeQueryCtx* ctx, Db2RangeIterState* outIter); // 0x140700CF0
void wow_db2_sparse_find_14022D8A0(const Db2SparseHash40* map, Db2SparseFindResult* outRes, const i32* keyPtr); // 0x14022D8A0
void wow_db2_range_snap_140238650(Db2RangeQueryCtx* ctx, Db2RangeIterState* outIter); // 0x140238650
const Db2TableRuntime* wow_db2_flight_table_1407156D0(); // 0x1407156D0
double wow_flight_get_y_14022E110(const void* rec, u32 idx); // 0x14022E110
float wow_flight_get_x_14022E040(const void* rec, u32 idx); // 0x14022E040
void wow_flight_spline_build_141592640(FlightSplineBuilder* spline, const float* pts, u32 count); // 0x141592640
void wow_flight_spline_eval_141592030(FlightSplineBuilder* spline, float tVal, float* outPos3, u32 mode); // 0x141592030
void wow_flight_quad_resize_140237830(u32* storeObj, u32 vertCount); // 0x140237830
void wow_flight_seg_clear_140237610(void* segArr, u32 newCount); // 0x140237610
const Db2TableRuntime* wow_db2_pvp_scaling_table_14080C450(); // 0x14080C450
const void* wow_db2_pvp_cursor_begin_1416DE4E0(PvpScalingCursor* cursor, i32* outIdx); // 0x1416DE4E0
const void* wow_db2_pvp_cursor_next_1416DE660(PvpScalingCursor* cursor, i32* ioIdx); // 0x1416DE660
const i32* wow_db2_get_record_1408644B0(void* db2Obj, u32 id, std::int64_t optArg, i32* outFlags); // 0x1408644B0
const Db2TableRuntime* wow_db2_spell_totem_table_1407ED820(); // 0x1407ED820
const void* wow_db2_spell_totem_lookup_1407ED830(u32 spellId); // 0x1407ED830
const Db2TableRuntime* wow_db2_spell_class_table_1408460A0(); // 0x1408460A0
const void* wow_db2_spell_class_lookup_1408460B0(u32 spellId); // 0x1408460B0
const Db2TableRuntime* wow_db2_spell_reagent_table_1407CE980(); // 0x1407CE980
const void* wow_db2_spell_reagent_lookup_1407CE990(u32 spellId); // 0x1407CE990
const Db2TableRuntime* wow_db2_spell_item_req_table_1407CAE60(); // 0x1407CAE60
u32 wow_spell_totem_id_1410AD6D0(const void* rec, i32 idx); // 0x1410AD6D0
u16 wow_spell_totem_cat_1410AD480(const void* rec, i32 idx); // 0x1410AD480
i32 wow_spell_reagent_id_1410AD540(const void* rec, i32 idx); // 0x1410AD540
u8 wow_inv_has_totem_1413CF460(void* invObj, u32 itemId, std::int64_t flag); // 0x1413CF460
u8 wow_inv_has_totem_cat_1413CFD40(void* invObj, u16 catId, std::int64_t flag); // 0x1413CFD40
i32 wow_inv_count_reagent_1413D05F0(void* invObj, u32 itemId, std::int64_t flag); // 0x1413D05F0
void wow_spell_report_err_1410DD350(void* errCtx, i32 errCode, i32 argA, i32 argB, i32 argC); // 0x1410DD350
const void* wow_spell_misc_lookup_1423759E0(u32 spellId); // 0x1423759E0
u8 wow_spell_has_attr_142376580(const void* miscRec, std::int64_t wordIdx, u64 mask); // 0x142376580
u8 wow_spell_class_id_1410B0650(const void* rec); // 0x1410B0650
u16 wow_spell_req_item_err_1410B31E0(const void* rec); // 0x1410B31E0
u32 wow_bag_scale_calc_14124695C(void* casterUnit, const void* rec); // 0x14124695C
u8 wow_check_req_item_141773DC0(u16 reqId, u32 count); // 0x141773DC0
void wow_mount_slots_init_1409A51D0(void* slotsBuf, u32 itemId, std::int64_t zero); // 0x1409A51D0
void wow_mount_slots_dtor_1409A5740(void* slotsBuf); // 0x1409A5740
u32 wow_mount_slots_count_1409AAFB0(const void* slotsBuf); // 0x1409AAFB0
u32 wow_mount_slot_spell_1409AA490(const void* slotsBuf, u32 idx); // 0x1409AA490
u32 wow_mount_slot_active_1409AA3E0(const void* slotsBuf, u32 idx); // 0x1409AA3E0
void wow_namecache_find_1406EE840(void* mapObj, u64* outIter3, const void* guidBytes); // 0x1406EE840
void* wow_namecache_insert_1406ECFB0(void* mapObj, const void* guidBytes); // 0x1406ECFB0
void wow_namecache_copy_1406ED880(void* dstEntry, const void* srcData); // 0x1406ED880
void wow_namecache_clear_list_1406E91F0(void* listHead); // 0x1406E91F0
void wow_namecache_remove_1406EDE30(void* cacheObj, const void* guidBytes); // 0x1406EDE30
void wow_smallstr_ctor_ptr_len_140200210(SmallStrBuf* outStr, const char* src, u64 len); // 0x140200210
void wow_hash_bytes_1404E9710(u64* outHash, const void* data, u64 len, u64 seed); // 0x1404E9710
void** wow_namecache_name_slot_1406ECDC0(void* nameMap, const SmallStrBuf* keyStr); // 0x1406ECDC0
void* wow_objmgr_lookup_141484770(const void* guidPtr, u64 typeMask, const char* file, u64 line); // 0x141484770
u32 wow_get_player_level_14110C2E0(); // 0x14110C2E0
void wow_guid_clear_1402250A0(Guid16* outGuid, const Guid16* zeroGuid); // 0x1402250A0
const Guid16* wow_get_target_guid_1416F3610(Guid16* outBuf, std::int64_t zero); // 0x1416F3610
i32 wow_item_resolve_slot_1412CDC90(void* itemObj, u32 slotIdx, u8 flags); // 0x1412CDC90
void wow_tooltip_set_item_141A29980(i32 resolvedSlot, void* itemObj, void* tooltipObj, bool isTarget, char isSelf); // 0x141A29980
u8* wow_item_cache_get_a_14185F810(const void* linkInfo); // 0x14185F810
u8* wow_item_cache_get_b_14185F6A0(const void* linkInfo); // 0x14185F6A0
u8 wow_db2_spell_exists_1408864C0(void* db2Obj, u32 spellId); // 0x1408864C0
u32 wow_spell_get_desc_14164BC80(u32 spellId, void* outDesc, u32 flag); // 0x14164BC80
const void* wow_spell_level_lookup_142373BE0(u32 spellId, u32 level); // 0x142373BE0
std::int8_t wow_spell_school_get_1410AF260(const void* rec); // 0x1410AF260
u8 wow_spell_school_filter_14164E5A0(u32 school); // 0x14164E5A0
u32 wow_spell_buff_filter_14164E480(u32 spellId); // 0x14164E480
u8 wow_spell_hidden_check_141655F80(u32 spellId); // 0x141655F80
u8 wow_tooltip_spell_match_1419E1F10(u32 spellId, const void* linkInfo); // 0x1419E1F10
void wow_spell_desc_ctx_init_140C647E0(void* ctxBuf); // 0x140C647E0
void wow_spell_desc_ctx_reset_140C65A90(void* ctxBuf); // 0x140C65A90
void wow_fixed_u32_resize_1412EA770(ItemTooltipDynamicArr* arr, u32 newCount); // 0x1412EA770
void wow_tooltip_render_spell_141A1AFC0(void* tooltipObj, u32 spellId, i32 a3, i32 a4, u8 isTarget, char isSelf, void* paramArr, void* cbObj); // 0x141A1AFC0
std::int64_t wow_tooltip_finalize_1408F0890(void* tooltipObj); // 0x1408F0890
void wow_tooltip_clear_141A0FD80(void* tooltipObj); // 0x141A0FD80
const char* wow_equip_set_lookup_141778650(std::int64_t zero, u32 setId); // 0x141778650
void wow_equip_set_stats_141778980(u32 setId, u32* outVarQty, u32* outEquipped, u32* outInInv, i32* outMissing, void* outSlotBuf, u32* outIgnored); // 0x141778980
const char* wow_loc_string_get_140962A00(const char* key, u64 fallback, std::int64_t zero); // 0x140962A00
void wow_str_format_u32_14020C390(char* dst, i32 cap, const char* fmt, u32 val); // 0x14020C390
void wow_tooltip_add_line_141A09FD0(void* tooltipObj, const char* leftText, const char* rightText, const u32* leftColor, const u32* rightColor, i32 wrap, i32 pad); // 0x141A09FD0
void wow_tooltip_set_min_width_1408E6E40(void* tooltipObj, std::int64_t width, std::int64_t flag); // 0x1408E6E40
std::int64_t wow_unit_get_aura_owner_141295540(void* unitDisplay); // 0x141295540
u8 wow_db2_has_key_140869B00(void* db2Obj, u32 keyId); // 0x140869B00
void wow_aura_iter_begin_141A569D0(u64* outIter6, std::int64_t ownerObj, u32 slotByte, std::int64_t zero); // 0x141A569D0
void wow_aura_iter_next_141A55620(u64* ioIter4); // 0x141A55620
void wow_aura_dispatch_cb_1413E2390(); // 0x1413E2390
void wow_visual_apply_slot_1413146F0(void* visualMgr, u8 slotByte, u32 visualKey, void (*cb)(), const Guid16* guidPtr, i32 priority); // 0x1413146F0
u8 wow_equip_visual_slot_1413440F0(const UnitEquipVisualNode* node); // 0x1413440F0
std::int64_t wow_visual_apply_equip_141392620(void* targetObj, void* visualMgr, u8 slotByte, void (*cb)(), const Guid16* guidPtr, i32 priority); // 0x141392620
u32 wow_lua_isstring_140590130(void* luaState, std::int64_t idx); // 0x140590130
const char* wow_lua_tolstring_140590920(void* luaState, std::int64_t idx, u64* outLen); // 0x140590920
void wow_lua_error_140591520(void* luaState, const char* msg); // 0x140591520
void wow_unit_resolve_guid_141A2C5F0(Guid16* outGuid, const char* unitToken, std::int64_t zero); // 0x141A2C5F0
void* wow_get_active_player_141268AF0(); // 0x141268AF0
u8 wow_player_is_dead_1412497F0(void* playerObj); // 0x1412497F0
const Guid16* wow_get_active_player_guid_ptr_141268770(); // 0x141268770
u8 wow_player_can_trade_1412B7AF0(void* playerObj, void* targetUnit); // 0x1412B7AF0
void wow_ui_error_message_1415D8E00(std::int64_t errCode, std::int64_t unusedArg); // 0x1415D8E00
void wow_guid_sanitize_npc_1409DE190(Guid16* outGuid, const Guid16* zeroGuid); // 0x1409DE190
void wow_trade_initiate_1418193D0(const Guid16* targetGuid, const Guid16* secondaryGuid, u32 realmId); // 0x1418193D0
void wow_format_u32_buf_140962950(char* dst, u64 cap, u32 value); // 0x140962950
void wow_combat_text_push_1409B26D0(void* sinkObj, i32 style, const char* text, const u32* colorPtr, const u32* amountPtr, std::int64_t extraFlags); // 0x1409B26D0
}

static u32 Fnv1aHashCstr(const char* s) {
    u32 h = 2166136261U;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619U;
    }
    return h;
}

static u64 Db2ExtractBits(const void* record, u32 bitOffset, u32 bitWidth) {
    const auto* base = static_cast<const u8*>(record) + (bitOffset >> 3);
    u64 word = 0;
    std::memcpy(&word, base, sizeof(word));
    const u32 shiftLeft = 64U - bitWidth - (bitOffset & 7U);
    const u32 shiftRight = 64U - bitWidth;
    return (word << shiftLeft) >> shiftRight;
}

static u32 Db2ProbeSparseU32(const Db2SparseHash40& map, i32 key, u32 defaultVal) {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;

    const u64 mask = map.bucketCount - 1ULL;
    u64 slot = h & mask;
    u64 step = 0;
    i32 curKey = map.buckets[slot].key;
    if (curKey == -2) {
        return defaultVal;
    }
    while ((map.hasTombstones && curKey == -3) || curKey != key) {
        slot = (slot + ++step) & mask;
        curKey = map.buckets[slot].key;
        if (curKey == -2) {
            return defaultVal;
        }
    }
    return map.buckets[slot].value;
}

static bool Db2IsPackedRecord(const Db2TableRuntime* table, const void* record) {
    const Db2PackedSection* sec = table->packedSection;
    if (!sec) {
        return false;
    }
    const std::uintptr_t recAddr = reinterpret_cast<std::uintptr_t>(record);
    const u64 span = static_cast<u64>(sec->recordSize * sec->recordCount);
    return (recAddr - sec->baseAddr) < span;
}

static u32 Db2ReadColU32(const Db2TableRuntime* table, const void* record, u32 colIdx, bool useHelperForSparse) {
    if (Db2IsPackedRecord(table, record)) {
        const Db2ColDesc24& desc = table->colDescs[colIdx];
        switch (desc.storageType) {
            case 1:
                return static_cast<u32>(Db2ExtractBits(record, desc.bitOffsetOrDefault, desc.bitWidth));
            case 2: {
                const i32 recId = wow_db2_get_bitfield_64_140864310(table, record);
                if (useHelperForSparse) {
                    Db2SparseFindResult res{};
                    wow_db2_sparse_find_14022D8A0(&table->sparseMaps[colIdx], &res, &recId);
                    const Db2SparseHash40& sm = table->sparseMaps[colIdx];
                    if (res.slotPtr == sm.buckets + sm.bucketCount) {
                        return desc.bitOffsetOrDefault;
                    }
                    return res.slotPtr->value;
                }
                return Db2ProbeSparseU32(table->sparseMaps[colIdx], recId, desc.bitOffsetOrDefault);
            }
            case 3: {
                const u32 palIdx = static_cast<u32>(Db2ExtractBits(record, desc.bitOffsetOrDefault, desc.bitWidth));
                return table->pallets[colIdx].values[palIdx];
            }
            case 5: {
                const u32 bits = static_cast<u32>(Db2ExtractBits(record, desc.bitOffsetOrDefault, desc.bitWidth));
                const u32 signBit = 1U << (desc.bitWidth - 1U);
                return (bits ^ signBit) - signBit;
            }
            default:
                return 0;
        }
    }
    const u32 off = table->schema->rawColOffsets[colIdx];
    u32 val = 0;
    std::memcpy(&val, static_cast<const u8*>(record) + off, sizeof(val));
    return val;
}

static u32 Db2ReadArrayPalletU32(const Db2TableRuntime* table, const void* record, u32 colIdx, u32 elemIdx, u32 stride, u32 rawColOffset) {
    if (Db2IsPackedRecord(table, record)) {
        const Db2ColDesc24& desc = table->colDescs[colIdx];
        if (desc.storageType != 4) {
            return 0;
        }
        const u32 palRow = static_cast<u32>(Db2ExtractBits(record, desc.bitOffsetOrDefault, desc.bitWidth));
        return table->arrayPallets[colIdx][static_cast<u64>(elemIdx) + static_cast<u64>(stride * palRow)];
    }
    u32 val = 0;
    std::memcpy(&val, static_cast<const u8*>(record) + rawColOffset + 4ULL * elemIdx, sizeof(val));
    return val;
}

static void* Db2LookupByTwoKeysCommon(const Db2TableRuntime* table, i32 foreignKey, i32 matchCol0, i32 matchCol2) {
    Db2RangeQueryCtx query{};
    query.curIndex = -1;
    query.filterKey = foreignKey;
    query.bufPtr = query.inlineBuf;
    query.bufCount = 0;
    query.bufCap = static_cast<std::int64_t>(kInlineCapBit | 0x400ULL);
    query.indexObj = table->indexRoot;
    query.keyCopy = foreignKey;

    Db2RangeIterState iter{};
    wow_db2_range_begin_140700CF0(&query, &iter);
    void* found = nullptr;

    while (iter.cursor != -1) {
        void* rec = iter.iterObj->vtable->getRecord(iter.iterObj, &iter.cursor);
        if (static_cast<i32>(Db2ReadColU32(table, rec, 0, false)) == matchCol0 &&
            static_cast<i32>(Db2ReadColU32(table, rec, 2, false)) == matchCol2) {
            found = rec;
            break;
        }
        iter.iterObj->vtable->advance(iter.iterObj, &iter.cursor);
    }

    if (iter.cap >= 0) {
        wow_blz_free_14020B190(iter.heapBuf, kDbcTypesPath, 255U);
        iter.heapBuf = nullptr;
    }
    if (query.bufCap >= 0) {
        wow_blz_free_14020B190(query.bufPtr, kDbcTypesPath, 255U);
    }
    return found;
}

static void* Db2LookupByThreeKeysCommon(const Db2TableRuntime* table, i32 foreignKey, i32 matchCol0, i32 matchCol1, i32 matchCol2) {
    Db2RangeQueryCtx query{};
    query.curIndex = -1;
    query.filterKey = foreignKey;
    query.bufPtr = query.inlineBuf;
    query.bufCount = 0;
    query.bufCap = static_cast<std::int64_t>(kInlineCapBit | 0x400ULL);
    query.indexObj = table->indexRoot;
    query.keyCopy = foreignKey;

    Db2RangeIterState iter{};
    wow_db2_range_begin_140700CF0(&query, &iter);

    Db2RangeQueryCtx sentinel{};
    sentinel.curIndex = -1;
    sentinel.filterKey = -1;
    sentinel.bufPtr = sentinel.inlineBuf;
    sentinel.bufCount = 0;
    sentinel.bufCap = static_cast<std::int64_t>(kInlineCapBit | 0x400ULL);
    sentinel.indexObj = nullptr;
    sentinel.keyCopy = -1;

    void* found = nullptr;
    if (iter.cursor != -1) {
        for (;;) {
            void* rec = iter.iterObj->vtable->getRecord(iter.iterObj, &iter.cursor);
            if (static_cast<i32>(Db2ReadColU32(table, rec, 0, false)) == matchCol0 &&
                static_cast<i32>(Db2ReadColU32(table, rec, 1, false)) == matchCol1 &&
                static_cast<i32>(Db2ReadColU32(table, rec, 2, true)) == matchCol2) {
                found = rec;
                break;
            }
            iter.iterObj->vtable->advance(iter.iterObj, &iter.cursor);
            if (iter.cursor == sentinel.curIndex) {
                break;
            }
        }
        if (sentinel.bufCap >= 0) {
            wow_blz_free_14020B190(sentinel.bufPtr, kDbcTypesPath, 255U);
            sentinel.bufPtr = nullptr;
        }
    }

    if (iter.cap >= 0) {
        wow_blz_free_14020B190(iter.heapBuf, kDbcTypesPath, 255U);
        iter.heapBuf = nullptr;
    }
    if (query.bufCap >= 0) {
        wow_blz_free_14020B190(query.bufPtr, kDbcTypesPath, 255U);
    }
    return found;
}

} // namespace

// 0x14072D0D0 (1473B) - Db2LookupRecordByTwoKeysA: iterates DB2 foreign-key range matching columns 0 and 2
void* Db2LookupRecordByTwoKeysA(i32 foreignKey, i32 matchCol0, i32 matchCol2) {
    return Db2LookupByTwoKeysCommon(&g_wow_db2_table_142CCFDF0, foreignKey, matchCol0, matchCol2);
}

// 0x14072EC60 (1473B) - Db2LookupRecordByTwoKeysB: iterates secondary DB2 foreign-key range matching columns 0 and 2
void* Db2LookupRecordByTwoKeysB(i32 foreignKey, i32 matchCol0, i32 matchCol2) {
    return Db2LookupByTwoKeysCommon(&g_wow_db2_table_142CD01D0, foreignKey, matchCol0, matchCol2);
}

// 0x14072DDD0 (1876B) - Db2LookupRecordByThreeKeysA: iterates DB2 foreign-key range matching columns 0, 1, and 2
void* Db2LookupRecordByThreeKeysA(i32 foreignKey, i32 matchCol0, i32 matchCol1, i32 matchCol2) {
    return Db2LookupByThreeKeysCommon(&g_wow_db2_table_142CCFFE0, foreignKey, matchCol0, matchCol1, matchCol2);
}

// 0x14072F960 (1876B) - Db2LookupRecordByThreeKeysB: iterates secondary DB2 foreign-key range matching columns 0, 1, and 2
void* Db2LookupRecordByThreeKeysB(i32 foreignKey, i32 matchCol0, i32 matchCol1, i32 matchCol2) {
    return Db2LookupByThreeKeysCommon(&g_wow_db2_table_142CD03C0, foreignKey, matchCol0, matchCol1, matchCol2);
}

// 0x1410D4AA0 (2779B) - Db2ValidateSpellReagentsAndTotems: validates totems, class mask, reagents, and required items for spell cast
char Db2ValidateSpellReagentsAndTotems(void* casterUnit, u32 spellId, char reportError, void* errorCtx) {
    auto* caster = static_cast<SpellCasterLayout*>(casterUnit);
    if ((g_wow_spell_type_mask_1427BD3C0[caster->objectType32] & 0x20U) == 0) {
        return 1;
    }

    const void* totemRec = wow_db2_spell_totem_lookup_1407ED830(spellId);
    if (totemRec) {
        const Db2TableRuntime* totemTable = wow_db2_spell_totem_table_1407ED820();
        for (i32 i = 0; i < 2; ++i) {
            const u32 reqTotem = Db2ReadArrayPalletU32(totemTable, totemRec, 2, static_cast<u32>(i), 2, g_wow_spell_totem_offsets_14273DCB0[2]);
            if (reqTotem != 0) {
                const u32 itemId = wow_spell_totem_id_1410AD6D0(totemRec, i);
                if (!wow_inv_has_totem_1413CF460(caster->inventoryBlock167904, itemId, 0)) {
                    if (reportError) {
                        wow_spell_report_err_1410DD350(errorCtx, 150, static_cast<i32>(wow_spell_totem_id_1410AD6D0(totemRec, i)), -1, 0);
                    }
                    return 0;
                }
            }
        }

        const auto* errLayout = static_cast<const SpellErrorCtxLayout*>(errorCtx);
        const bool bypassTotemCat = (errLayout && (errLayout->flags344 & 0x20000U) != 0);
        const void* miscRec = wow_spell_misc_lookup_1423759E0(spellId);
        if (!wow_spell_has_attr_142376580(miscRec, 9, 32) && !bypassTotemCat) {
            for (i32 i = 0; i < 2; ++i) {
                u16 catVal = 0;
                if (Db2IsPackedRecord(totemTable, totemRec)) {
                    const Db2ColDesc24& desc = totemTable->colDescs[1];
                    if (desc.storageType == 4) {
                        const u32 row = static_cast<u32>(Db2ExtractBits(totemRec, desc.bitOffsetOrDefault, desc.bitWidth));
                        catVal = static_cast<u16>(totemTable->arrayPallets[1][static_cast<u64>(i) + 2ULL * row]);
                    }
                } else {
                    std::memcpy(&catVal, static_cast<const u8*>(totemRec) + g_wow_spell_totem_offsets_14273DCB0[1] + 2ULL * i, sizeof(catVal));
                }
                if (catVal != 0) {
                    const u16 reqCat = wow_spell_totem_cat_1410AD480(totemRec, i);
                    if (!wow_inv_has_totem_cat_1413CFD40(caster->inventoryBlock167904, reqCat, 0)) {
                        if (reportError) {
                            wow_spell_report_err_1410DD350(errorCtx, 149, wow_spell_totem_cat_1410AD480(totemRec, i), -1, 0);
                        }
                        return 0;
                    }
                }
            }
        }
    }

    if ((caster->stateBlock392[356 / 4] & 0x20U) != 0) {
        const void* miscRec = wow_spell_misc_lookup_1423759E0(spellId);
        if (wow_spell_has_attr_142376580(miscRec, 5, 2)) {
            return 1;
        }
    }

    const void* classRec = wow_db2_spell_class_lookup_1408460B0(spellId);
    if (classRec) {
        const u8 classId = wow_spell_class_id_1410B0650(classRec);
        if (classId != 0 && classId == g_wow_active_player_class_142F3F560) {
            const Db2TableRuntime* classTable = wow_db2_spell_class_table_1408460A0();
            for (u32 i = 0; i < 4; ++i) {
                const u32 maskVal = Db2ReadArrayPalletU32(classTable, classRec, 3, i, 4, g_wow_spell_class_offsets_14275AAE0[3]);
                if ((maskVal & caster->activeMaskBlock73400[(8564 / 4) + i]) != 0) {
                    return 1;
                }
            }
        }
    }

    const void* reagentRec = wow_db2_spell_reagent_lookup_1407CE990(spellId);
    if (reagentRec) {
        const Db2TableRuntime* reagentTable = wow_db2_spell_reagent_table_1407CE980();
        for (u32 i = 0; i < 8; ++i) {
            const u32 itemId = Db2ReadArrayPalletU32(reagentTable, reagentRec, 1, i, 8, g_wow_spell_reagent_offsets_142732760[1]);
            if (itemId == 0) {
                continue;
            }
            const i32 haveCount = wow_inv_count_reagent_1413D05F0(caster->inventoryBlock167904, itemId, 0);
            std::int16_t needCount = 0;
            if (Db2IsPackedRecord(reagentTable, reagentRec)) {
                const Db2ColDesc24& desc = reagentTable->colDescs[2];
                if (desc.storageType == 4) {
                    const u32 row = static_cast<u32>(Db2ExtractBits(reagentRec, desc.bitOffsetOrDefault, desc.bitWidth));
                    needCount = static_cast<std::int16_t>(reagentTable->arrayPallets[2][static_cast<u64>(i) + 8ULL * row]);
                }
            } else {
                std::memcpy(&needCount, static_cast<const u8*>(reagentRec) + g_wow_spell_reagent_offsets_142732760[2] + 2ULL * i, sizeof(needCount));
            }

            i32 totalNeeded = needCount;
            u8 slotBuf[48]{};
            wow_mount_slots_init_1409A51D0(slotBuf, itemId, 0);
            const u32 slotCount = wow_mount_slots_count_1409AAFB0(slotBuf);
            for (u32 s = 0; s < slotCount; ++s) {
                if (wow_mount_slot_spell_1409AA490(slotBuf, s) == spellId && wow_mount_slot_active_1409AA3E0(slotBuf, s)) {
                    ++totalNeeded;
                }
            }
            if (haveCount < totalNeeded) {
                if (reportError) {
                    wow_spell_report_err_1410DD350(errorCtx, 118, wow_spell_reagent_id_1410AD540(reagentRec, static_cast<i32>(i)), -1, 0);
                }
                wow_mount_slots_dtor_1409A5740(slotBuf);
                return 0;
            }
            wow_mount_slots_dtor_1409A5740(slotBuf);
        }
    }

    Db2RangeQueryCtx query{};
    query.curIndex = -1;
    query.filterKey = static_cast<i32>(spellId);
    query.bufPtr = query.inlineBuf;
    query.bufCount = 0;
    query.bufCap = static_cast<std::int64_t>(kInlineCapBit | 0x400ULL);
    query.indexObj = g_wow_spell_reagent_idx_142CF6278;
    query.keyCopy = static_cast<i32>(spellId);

    Db2RangeIterState iter{};
    wow_db2_range_snap_140238650(&query, &iter);

    Db2RangeQueryCtx sentinel{};
    sentinel.curIndex = -1;
    sentinel.filterKey = -1;
    sentinel.bufPtr = sentinel.inlineBuf;
    sentinel.bufCount = 0;
    sentinel.bufCap = static_cast<std::int64_t>(kInlineCapBit | 0x400ULL);
    sentinel.indexObj = nullptr;
    sentinel.keyCopy = -1;

    u32 failErrId = 0;
    if (iter.cursor != -1) {
        const Db2TableRuntime* reqTable = wow_db2_spell_item_req_table_1407CAE60();
        for (;;) {
            void* rec = iter.iterObj->vtable->getRecord(iter.iterObj, &iter.cursor);
            const u32 bagScale = wow_bag_scale_calc_14124695C(casterUnit, rec);
            const u16 reqId = static_cast<u16>(Db2ReadColU32(reqTable, rec, 1, false));
            if (!wow_check_req_item_141773DC0(reqId, bagScale)) {
                failErrId = wow_spell_req_item_err_1410B31E0(rec);
                break;
            }
            iter.iterObj->vtable->advance(iter.iterObj, &iter.cursor);
            if (iter.cursor == sentinel.curIndex) {
                break;
            }
        }
        if (sentinel.bufCap >= 0) {
            wow_blz_free_14020B190(sentinel.bufPtr, kDbcTypesPath, 255U);
            sentinel.bufPtr = nullptr;
        }
    }
    if (iter.cap >= 0) {
        wow_blz_free_14020B190(iter.heapBuf, kDbcTypesPath, 255U);
        iter.heapBuf = nullptr;
    }
    if (query.bufCap >= 0) {
        wow_blz_free_14020B190(query.bufPtr, kDbcTypesPath, 255U);
    }

    if (failErrId != 0) {
        if (reportError) {
            wow_spell_report_err_1410DD350(errorCtx, 118, -1, static_cast<i32>(failErrId), 0);
        }
        return 0;
    }
    return 1;
}

// 0x1402326F0 (2243B) - Db2BuildFlightPathSplineQuads: samples flight path DB2 waypoints into spline and generates ribbon quads
char Db2BuildFlightPathSplineQuads(const void* flightRec) {
    float ctrlPts[12 * 3]{};
    g_wow_flight_path_dirty_142C92741 = 1;

    const double startY = wow_flight_get_y_14022E110(flightRec, 0);
    float startYf = 0.0f;
    std::memcpy(&startYf, &startY, sizeof(startYf));
    ctrlPts[0] = wow_flight_get_x_14022E040(flightRec, 0);
    ctrlPts[1] = startYf;
    ctrlPts[2] = 0.0f;

    const Db2TableRuntime* table = wow_db2_flight_table_1407156D0();
    u32 count = 0;
    for (;;) {
        const u32 rawX = Db2ReadArrayPalletU32(table, flightRec, 3, count, 10, g_wow_flight_col_offsets_1426F41C0[3]);
        const u32 rawY = Db2ReadArrayPalletU32(table, flightRec, 4, count, 10, g_wow_flight_col_offsets_1426F41C0[4]);
        float fx = 0.0f;
        float fy = 0.0f;
        std::memcpy(&fx, &rawX, sizeof(fx));
        std::memcpy(&fy, &rawY, sizeof(fy));
        if (fx <= 0.0f && fy <= 0.0f) {
            break;
        }
        if (count >= 10) {
            break;
        }
        ++count;
        ctrlPts[3 * count + 0] = fx;
        ctrlPts[3 * count + 1] = fy;
        ctrlPts[3 * count + 2] = 0.0f;
    }

    if (count == 0) {
        wow_flight_quad_resize_140237830(&g_wow_flight_quad_store_142C92680, 0);
        return 1;
    }

    const double endY = wow_flight_get_y_14022E110(flightRec, count - 1);
    float endYf = 0.0f;
    std::memcpy(&endYf, &endY, sizeof(endYf));
    ctrlPts[3 * (count + 1) + 0] = wow_flight_get_x_14022E040(flightRec, count - 1);
    ctrlPts[3 * (count + 1) + 1] = endYf;
    ctrlPts[3 * (count + 1) + 2] = 0.0f;

    FlightSplineBuilder spline{};
    spline.vtable = &g_wow_flight_spline_vtable_1425E6F18;
    spline.totalLength = 0.0f;
    spline.pointAllocMode = 0;
    spline.segAllocMode = 0;
    spline.closedFlag = 1;
    wow_flight_spline_build_141592640(&spline, ctrlPts, count + 2);

    const float scaledLen = spline.totalLength * 66.666672f;
    i32 steps = (scaledLen <= 0.0f) ? -static_cast<i32>(-scaledLen) : static_cast<i32>(scaledLen);
    if (steps < 1) {
        steps = 1;
    }

    wow_flight_quad_resize_140237830(&g_wow_flight_quad_store_142C92680, static_cast<u32>(4 * steps + 12));
    auto* verts = reinterpret_cast<FlightPathVertex24*>(g_wow_flight_quad_verts_142C92688);
    const u32 col = g_wow_flight_quad_color_142B78A4C;
    constexpr u32 kHalf = 1056964608U;
    constexpr u32 kOne = 1065353216U;

    const float sx = ctrlPts[0];
    const float sy = ctrlPts[1];
    verts[0] = {sx - 0.02f, sy - 0.0265f, 0.0f, kHalf, kHalf, col};
    verts[1] = {sx + 0.02f, sy - 0.0265f, 0.0f, kOne, kHalf, col};
    verts[2] = {sx - 0.02f, sy + 0.0265f, 0.0f, kHalf, 0U, col};
    verts[3] = {sx + 0.02f, sy + 0.0265f, 0.0f, kOne, 0U, col};

    const float ex = ctrlPts[3 * (count + 1) + 0];
    const float ey = ctrlPts[3 * (count + 1) + 1];
    verts[4] = {ex - 0.02f, ey - 0.0265f, 0.0f, 0U, kHalf, col};
    verts[5] = {ex + 0.02f, ey - 0.0265f, 0.0f, kHalf, kHalf, col};
    verts[6] = {ex - 0.02f, ey + 0.0265f, 0.0f, 0U, 0U, col};
    verts[7] = {ex + 0.02f, ey + 0.0265f, 0.0f, kHalf, 0U, col};

    const float dt = 1.0f / static_cast<float>(steps);
    float tCur = 0.0f;
    auto* quads = reinterpret_cast<FlightPathQuad96*>(g_wow_flight_quad_verts_142C92688 + 192);
    for (i32 s = 0; s <= steps; ++s) {
        float tClamp = std::fmax(tCur, 0.0f);
        if (tClamp >= 1.0f) {
            tClamp = 1.0f;
        }
        float pt[3]{0.0f, 0.0f, 0.0f};
        wow_flight_spline_eval_141592030(&spline, tClamp, pt, 1);
        tCur = tClamp + dt;

        quads[s].verts[0] = {pt[0] - 0.01f, pt[1] - 0.015f, pt[2], 0U, kOne, col};
        quads[s].verts[1] = {pt[0] + 0.01f, pt[1] - 0.015f, pt[2], kHalf, kOne, col};
        quads[s].verts[2] = {pt[0] - 0.01f, pt[1] + 0.015f, pt[2], 0U, kHalf, col};
        quads[s].verts[3] = {pt[0] + 0.01f, pt[1] + 0.015f, pt[2], kHalf, kHalf, col};
    }

    if (spline.segAllocMode == -1) {
        if (spline.segBuf) {
            wow_blz_free_14020B190(spline.segBuf, kTsFixedArrayTag, 4294967294U);
        }
    } else {
        wow_flight_seg_clear_140237610(spline.segArray, 0);
    }
    if (spline.pointAllocMode == -1 && spline.pointBuf) {
        wow_blz_free_14020B190(spline.pointBuf, kTsFixedVec3Tag, 4294967294U);
    }
    return 1;
}

// 0x1416D7270 (2105B) - Db2CollectPvpScalingEntriesForSpec: scans PvP scaling DB2 for specId and appends matching 24B entries
bool Db2CollectPvpScalingEntriesForSpec(u32 specId, std::int64_t* outVec) {
    auto* vec = reinterpret_cast<PvpScalingVec*>(outVec);
    PvpScalingCursor cursor{0, 0, specId};
    i32 curIdx = 0;
    const void* rec = wow_db2_pvp_cursor_begin_1416DE4E0(&cursor, &curIdx);
    const Db2TableRuntime* table = wow_db2_pvp_scaling_table_14080C450();

    while (rec) {
        const u32 keyId = Db2ReadColU32(table, rec, 1, false);
        i32 dummyFlag = 0;
        const i32* nameRec = wow_db2_get_record_1408644B0(&g_wow_pvp_scaling_name_db2_142D06720, keyId, 0, &dummyFlag);
        if (nameRec) {
            PvpScalingEntry24 entry{};
            entry.itemId = Db2ReadColU32(table, rec, 1, false);
            entry.specId = specId;
            const i32 strOff = *nameRec;
            entry.name = (strOff != 0) ? (reinterpret_cast<const char*>(nameRec) + strOff) : g_wow_empty_str_buf_1425E1A15;
            entry.value = static_cast<i32>(Db2ReadColU32(table, rec, 2, false));

            const u64 capWord = static_cast<u64>(vec->cap);
            const u64 capVal = capWord & kCapValueMask;
            if (vec->count == capVal && capVal + 1 >= capVal) {
                u64 delta = 1;
                const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                if (capVal + half >= capVal + 1) {
                    delta = half;
                }
                const u64 newCap = capVal + delta;
                vec->cap = static_cast<std::int64_t>(capWord ^ ((capWord ^ newCap) & kCapValueMask));
                auto* newData = static_cast<PvpScalingEntry24*>(
                    wow_blz_alloc_14020B0A0(static_cast<i32>(24 * newCap), 11, kPvpScalingTag, Fnv1aHashCstr(kPvpScalingTag), -6, 0));
                for (u64 i = 0; i < vec->count; ++i) {
                    newData[i] = vec->data[i];
                }
                if (vec->cap >= 0) {
                    wow_blz_free_14020B190(vec->data, kPvpScalingTag, 4294967290U);
                }
                vec->data = newData;
                vec->cap = static_cast<std::int64_t>(static_cast<u64>(vec->cap) & kCapValueMask);
            }
            if (vec->data) {
                vec->data[vec->count] = entry;
            }
            ++vec->count;
        }
        ++curIdx;
        rec = wow_db2_pvp_cursor_next_1416DE660(&cursor, &curIdx);
    }
    return vec->count != 0;
}

// 0x141A27680 (1587B) - Db2BuildItemSpellTooltipFromLink: resolves item link spell entry and renders tooltip with dynamic params
std::int64_t Db2BuildItemSpellTooltipFromLink(void* tooltipObj, const void* linkInfo) {
    const auto* link = static_cast<const TooltipLinkInfo*>(linkInfo);
    if (static_cast<u8>(link->guid0.hi >> 58) >= 0x35U) {
        return 0;
    }

    auto* itemObj = static_cast<ItemTooltipUnitObj*>(
        wow_objmgr_lookup_141484770(&link->guid0, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp", 14418));
    const u32 playerLevel = wow_get_player_level_14110C2E0();

    Guid16 selfGuid = g_wow_active_player_guid_1431B6F70;
    if (((selfGuid.hi >> 58) & 0xFDU) != 0) {
        Guid16 zeroGuid{0, 0};
        wow_guid_clear_1402250A0(&selfGuid, &zeroGuid);
    }

    char isSelf = 0;
    bool isTarget = false;
    if (selfGuid.lo == link->guid0.lo && selfGuid.hi == link->guid0.hi) {
        isSelf = 1;
    } else {
        Guid16 tmpTarget{};
        const Guid16* targetGuid = wow_get_target_guid_1416F3610(&tmpTarget, 0);
        if (targetGuid->lo == link->guid0.lo && targetGuid->hi == link->guid0.hi) {
            isTarget = true;
        }
    }

    if (itemObj && (itemObj->flags332 & 0x10000U) == 0) {
        const i32 resolved = wow_item_resolve_slot_1412CDC90(itemObj, static_cast<u32>(link->slotOrIdx16), link->linkFlags40);
        wow_tooltip_set_item_141A29980(resolved, itemObj, tooltipObj, isTarget, isSelf);
        return 0;
    }

    const ItemSpellVec* spellVec = nullptr;
    if (u8* cacheA = wow_item_cache_get_a_14185F810(linkInfo)) {
        if ((cacheA[0] & 1U) != 0) {
            spellVec = reinterpret_cast<const ItemSpellVec*>(cacheA + 48);
        }
    } else if (u8* cacheB = wow_item_cache_get_b_14185F6A0(linkInfo)) {
        spellVec = reinterpret_cast<const ItemSpellVec*>(cacheB + 160);
    } else {
        return 0;
    }

    if (!spellVec || spellVec->count == 0) {
        return 0;
    }

    i32 matchOrd = 0;
    for (u64 idx = 0; idx < spellVec->count; ++idx) {
        const ItemSpellEntry40& entry = spellVec->entries[idx];
        const bool wantSecondary = (link->linkFlags40 & 2U) != 0;
        const bool entrySecondary = ((entry.flags4 >> 8) & 1U) != 0;
        if ((entry.flags4 & 0x200U) != 0 || wantSecondary != entrySecondary) {
            continue;
        }
        if (!wow_db2_spell_exists_1408864C0(&g_wow_spell_known_db2_142CCC420, entry.spellId0)) {
            continue;
        }
        u64 descOut[2]{};
        if (!wow_spell_get_desc_14164BC80(entry.spellId0, descOut, entry.flags4 & 1U)) {
            continue;
        }

        u32 school = 0;
        if (const void* lvlRec = wow_spell_level_lookup_142373BE0(entry.spellId0, playerLevel)) {
            school = static_cast<u32>(static_cast<i32>(wow_spell_school_get_1410AF260(lvlRec)));
        }
        if ((link->linkFlags40 & 0x10U) != 0) {
            const bool ok = wantSecondary ? (wow_spell_buff_filter_14164E480(entry.spellId0) != 0)
                                          : (wow_spell_school_filter_14164E5A0(school) != 0);
            if (!ok) {
                continue;
            }
        }
        const bool flagAllowed = ((entry.flags4 & 2U) != 0) ? ((link->linkFlags40 & 0x40U) == 0) : ((link->linkFlags40 & 0x20U) == 0);
        if (!flagAllowed || ((static_cast<std::int8_t>(link->linkFlags40) < 0) && wow_spell_hidden_check_141655F80(entry.spellId0))) {
            continue;
        }
        if (!((link->slotOrIdx16 >= 0 && link->slotOrIdx16 == matchOrd) || wow_tooltip_spell_match_1419E1F10(entry.spellId0, linkInfo))) {
            ++matchOrd;
            continue;
        }

        ItemTooltipDynamicArr paramArr{};
        ItemTooltipDynamicArr auxArr{};
        u8 descCtx[96]{};
        wow_spell_desc_ctx_init_140C647E0(descCtx);
        wow_fixed_u32_resize_1412EA770(&paramArr, 0);
        wow_fixed_u32_resize_1412EA770(&auxArr, 0);
        wow_spell_desc_ctx_reset_140C65A90(descCtx);

        ItemTooltipDynamicArr* paramPtr = nullptr;
        if ((entry.flags4 & 8U) != 0) {
            wow_fixed_u32_resize_1412EA770(&paramArr, entry.paramCount24);
            u32* dstNums = (paramArr.allocMode24 == -1) ? paramArr.heapData8 : reinterpret_cast<u32*>(&paramArr.inlineHead0);
            for (u32 k = 0; k < entry.paramCount24; ++k) {
                dstNums[k] = entry.paramArray16[k];
            }
            paramPtr = &paramArr;
        }

        u64 cbHolder[6]{};
        cbHolder[0] = 1;
        auto* cbHeap = static_cast<u64*>(wow_blz_alloc_14020B0A0(64, 11, nullptr, 0, -6, 0));
        if (cbHeap != cbHolder) {
            cbHolder[0] = reinterpret_cast<std::uintptr_t>(cbHeap) | 1ULL;
        }
        if (cbHeap) {
            cbHeap[0] = reinterpret_cast<std::uintptr_t>(&g_wow_tooltip_cb_vtable_1428251C0);
            cbHeap[1] = reinterpret_cast<std::uintptr_t>(tooltipObj);
            std::memcpy(&cbHeap[2], linkInfo, 48);
        }

        wow_tooltip_render_spell_141A1AFC0(tooltipObj, entry.spellId0, 0, 1, static_cast<u8>(isTarget), isSelf, paramPtr, cbHolder);
        wow_tooltip_finalize_1408F0890(tooltipObj);

        if (auxArr.allocMode24 == -1) {
            if (auxArr.heapData8) {
                wow_blz_free_14020B190(auxArr.heapData8, kTsFixedArrayTag, 4294967294U);
            }
        } else {
            wow_fixed_u32_resize_1412EA770(&auxArr, 0);
        }
        if (paramArr.allocMode24 == -1) {
            if (paramArr.heapData8) {
                wow_blz_free_14020B190(paramArr.heapData8, kTsFixedArrayTag, 4294967294U);
            }
        } else {
            wow_fixed_u32_resize_1412EA770(&paramArr, 0);
        }
        return 0;
    }
    return 0;
}

// 0x1406ED1F0 (654B) - NameCacheStoreEntryAndNotify: stores name cache entry, fires pending callbacks, and indexes by player name
i32 NameCacheStoreEntryAndNotify(u64* cacheObj, const void* guidBytes, const void* entryData) {
    auto* cache = reinterpret_cast<NameCacheObj*>(cacheObj);
    u64 findIter[3]{};
    wow_namecache_find_1406EE840(cache->guidMap8, findIter, guidBytes);

    NameCacheEntryFull* entry = nullptr;
    if (findIter[0] != 0) {
        entry = reinterpret_cast<NameCacheEntryFull*>(findIter[0] + 24);
        cache->vtable->onEntryUpdated(cacheObj, entry);
    } else {
        entry = static_cast<NameCacheEntryFull*>(wow_namecache_insert_1406ECFB0(cache->guidMap8, guidBytes));
        const auto* guid = static_cast<const Guid16*>(guidBytes);
        entry->guidLo128 = guid->lo;
        entry->guidHi136 = guid->hi;
    }

    entry->flags192 |= 4U;
    wow_namecache_copy_1406ED880(entry, entryData);
    entry->flags192 |= 1U;

    const auto* cbHead = reinterpret_cast<NameCacheListNode*>(&entry->cbPrev144);
    for (NameCacheListNode* node = entry->cbNext152; node != cbHead; node = node->next) {
        node->callback64(guidBytes, node->payload32, node->userArg72, 0);
    }
    wow_namecache_clear_list_1406E91F0(&entry->cbPrev144);
    wow_namecache_clear_list_1406E91F0(&entry->cbPrev144);

    entry->flags192 &= ~4U;
    if ((entry->flags192 & 8U) != 0) {
        wow_namecache_remove_1406EDE30(cacheObj, guidBytes);
    }

    wow_namecache_find_1406EE840(cache->guidMap8, findIter, guidBytes);
    i32 lastRet = static_cast<i32>(findIter[0]);
    if (findIter[0] == 0) {
        return lastRet;
    }

    auto* liveEntry = reinterpret_cast<NameCacheEntryFull*>(findIter[0] + 24);
    if ((liveEntry->flags192 & 1U) == 0 || !liveEntry) {
        return lastRet;
    }

    const char* nameStr = static_cast<const char*>(entryData) + 1;
    const u64 nameLen = (nameStr[0] != '\0') ? std::strlen(nameStr) : 0;
    SmallStrBuf keyStr{};
    wow_smallstr_ctor_ptr_len_140200210(&keyStr, nameStr, nameLen);

    NameCacheBucketNode* existing = nullptr;
    if (cache->nameBuckets64) {
        u64 hashOut[3]{};
        wow_hash_bytes_1404E9710(hashOut, keyStr.data, keyStr.len, 0);
        const u64 bucketIdx = hashOut[0] & (cache->nameBucketCount56 - 1ULL);
        for (NameCacheBucketNode* bn = cache->nameBuckets64[bucketIdx]; bn; bn = bn->next) {
            const u64 cmpLen = (bn->strLen < keyStr.len) ? bn->strLen : keyStr.len;
            if ((cmpLen == 0 || std::memcmp(keyStr.data, bn->strData, cmpLen) == 0) &&
                static_cast<u32>(keyStr.len) == static_cast<u32>(bn->strLen)) {
                existing = bn;
                break;
            }
        }
    }
    if (keyStr.cap >= 0) {
        wow_blz_free_14020B190(keyStr.data, kSmallStrTag, 4294967290U);
    }

    if (!existing) {
        const u64 insertLen = (nameStr[0] != '\0') ? std::strlen(nameStr) : 0;
        SmallStrBuf insertKey{};
        wow_smallstr_ctor_ptr_len_140200210(&insertKey, nameStr, insertLen);
        void** slot = wow_namecache_name_slot_1406ECDC0(&cache->nameBucketCount56, &insertKey);
        *slot = liveEntry;
        lastRet = static_cast<i32>(reinterpret_cast<std::uintptr_t>(slot));
        if (insertKey.cap >= 0) {
            wow_blz_free_14020B190(insertKey.data, kSmallStrTag, 4294967290U);
        }
    }
    return lastRet;
}

// 0x141A1CF00 (596B) - Db2BuildEquipmentSetTooltipLines: populates tooltip with equipment set name, equipped/inventory/ignored counts
std::int64_t Db2BuildEquipmentSetTooltipLines(void* tooltipObj, u32 setId) {
    wow_tooltip_clear_141A0FD80(tooltipObj);
    const char* setRecord = wow_equip_set_lookup_141778650(0, setId);
    if (!setRecord) {
        return 0;
    }

    u32 varQty = 0;
    u32 equippedCount = 0;
    u32 inventoryCount = 0;
    i32 missingCount = 0;
    u32 ignoredCount = 0;
    u8 slotBuf[80]{};
    wow_equip_set_stats_141778980(setId, &varQty, &equippedCount, &inventoryCount, &missingCount, slotBuf, &ignoredCount);

    char fmtBuf[1024]{};
    const char* qtyFmt = wow_loc_string_get_140962A00("ITEMS_VARIABLE_QUANTITY", ~0ULL, 0);
    wow_str_format_u32_14020C390(fmtBuf, 1024, qtyFmt, varQty);
    const char* rightText = (fmtBuf[0] != '\0') ? fmtBuf : nullptr;
    const u32* rightColor = (fmtBuf[0] != '\0') ? &g_wow_tooltip_color_white_142BC0B34 : &g_wow_tooltip_color_gold_142BC0B40;
    wow_tooltip_add_line_141A09FD0(tooltipObj, setRecord + 289, rightText, &g_wow_tooltip_color_gold_142BC0B40, rightColor, 0, 0);

    if (equippedCount != 0) {
        const char* eqFmt = wow_loc_string_get_140962A00("ITEMS_EQUIPPED", ~0ULL, 0);
        wow_str_format_u32_14020C390(fmtBuf, 1024, eqFmt, equippedCount);
        wow_tooltip_add_line_141A09FD0(tooltipObj, fmtBuf, nullptr, &g_wow_tooltip_color_white_142BC0B34, &g_wow_tooltip_color_white_142BC0B34, 0, 0);
    }
    if (inventoryCount != 0) {
        const char* invFmt = wow_loc_string_get_140962A00("ITEMS_IN_INVENTORY", ~0ULL, 0);
        wow_str_format_u32_14020C390(fmtBuf, 1024, invFmt, inventoryCount);
        wow_tooltip_add_line_141A09FD0(tooltipObj, fmtBuf, nullptr, &g_wow_tooltip_color_gold_142BC0B40, &g_wow_tooltip_color_gold_142BC0B40, 0, 0);
    }
    if (ignoredCount != 0) {
        const char* ignFmt = wow_loc_string_get_140962A00("ITEM_SLOTS_IGNORED", ~0ULL, 0);
        wow_str_format_u32_14020C390(fmtBuf, 1024, ignFmt, ignoredCount);
        wow_tooltip_add_line_141A09FD0(tooltipObj, fmtBuf, nullptr, &g_wow_tooltip_color_red_142BC0B5C, &g_wow_tooltip_color_red_142BC0B5C, 0, 0);
    }

    wow_tooltip_set_min_width_1408E6E40(tooltipObj, 60, 0);
    return wow_tooltip_finalize_1408F0890(tooltipObj);
}

// 0x14086F990 (520B) - Db2RecordVecResize24: resizes 24-byte DB2 record vector with 1.5x growth and zero-init
u64 Db2RecordVecResize24(std::int64_t* vecObj, u64 newCount) {
    auto* vec = reinterpret_cast<Db2Vec24*>(vecObj);
    const u64 oldCount = vec->count;
    if (newCount < oldCount) {
        if (newCount != oldCount) {
            wow_memmove_1404FF230(&vec->data[newCount], &vec->data[oldCount], 0);
            vec->count = newCount;
        }
        return newCount;
    }

    if (newCount > oldCount) {
        const u64 capWord = static_cast<u64>(vec->cap);
        const u64 curCap = capWord & kCapValueMask;
        Db2Record24* basePtr = vec->data;
        if (newCount > curCap) {
            u64 grownCap = curCap + ((capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL);
            if (grownCap < newCount) {
                grownCap = newCount;
            }
            vec->cap = static_cast<std::int64_t>(capWord ^ ((capWord ^ grownCap) & kCapValueMask));
            auto* newBuf = static_cast<Db2Record24*>(
                wow_blz_alloc_14020B0A0(static_cast<i32>(24 * grownCap), 36, kDbcTypesPath, Fnv1aHashCstr(kDbcTypesPath), 251, 0));
            for (u64 i = 0; i < oldCount; ++i) {
                newBuf[i] = vec->data[i];
            }
            if (vec->cap >= 0) {
                wow_blz_free_14020B190(vec->data, kDbcTypesPath, 255U);
            }
            vec->data = newBuf;
            vec->cap = static_cast<std::int64_t>(static_cast<u64>(vec->cap) & kCapValueMask);
            basePtr = newBuf;
        }
        for (u64 i = oldCount; i < newCount; ++i) {
            basePtr[i] = Db2Record24{0, 0, 0};
        }
        vec->count = newCount;
        return reinterpret_cast<std::uintptr_t>(&basePtr[newCount]);
    }
    return oldCount;
}

// 0x1413F62B0 (425B) - Db2DispatchUnitAuraSpellVisuals: applies DB2-validated aura and equipment spell visuals on unit display
std::int64_t Db2DispatchUnitAuraSpellVisuals(void* unitDisplay) {
    auto* disp = static_cast<UnitDisplayLayout*>(unitDisplay);
    const std::int64_t auraOwner = wow_unit_get_aura_owner_141295540(unitDisplay);
    std::int64_t lastRes = auraOwner;

    if (disp->auraContainer520) {
        for (UnitAuraNode* node = disp->auraContainer520->head56; node; node = node->next8) {
            lastRes = wow_db2_has_key_140869B00(&g_wow_aura_visual_db2_142CD0D70, node->visualId4);
            if (static_cast<u8>(lastRes) != 0) {
                u64 iterState[6]{};
                wow_aura_iter_begin_141A569D0(iterState, auraOwner, node->slotByte0, 0);
                while (iterState[1] != 0) {
                    const Guid16 guidCopy = disp->unitGuid8;
                    wow_visual_apply_slot_1413146F0(disp->visualManager440, node->slotByte0, static_cast<u32>(iterState[1]), wow_aura_dispatch_cb_1413E2390, &guidCopy, -1);
                    wow_aura_iter_next_141A55620(iterState);
                }
                lastRes = 0;
            }
        }
    }

    if (disp->equipFlag192 > 0) {
        for (UnitEquipVisualNode* eq = disp->equipList176; eq; eq = eq->next512) {
            i32 dummyFlag = 0;
            const i32* db2Rec = wow_db2_get_record_1408644B0(&g_wow_equip_visual_db2_142CD3A00, eq->recordId60, 0, &dummyFlag);
            lastRes = reinterpret_cast<std::uintptr_t>(db2Rec);
            if (eq->targetObj0 && db2Rec && (eq->flags104 & 0x80000U) != 0) {
                const Guid16 guidCopy = disp->unitGuid8;
                const u8 slotByte = wow_equip_visual_slot_1413440F0(eq);
                lastRes = wow_visual_apply_equip_141392620(eq->targetObj0, disp->visualManager440, slotByte, wow_aura_dispatch_cb_1413E2390, &guidCopy, -1);
            }
        }
    }
    return lastRes;
}

// 0x1415CD900 (468B) - Db2InitiateTradeLuaHandler: Lua InitiateTrade("unit") handler validating player and target tradeability
std::int64_t Db2InitiateTradeLuaHandler(void* luaState) {
    if (!wow_lua_isstring_140590130(luaState, 1)) {
        wow_lua_error_140591520(luaState, "Usage: InitiateTrade(\"unit\")");
        return 0;
    }

    const char* unitToken = wow_lua_tolstring_140590920(luaState, 1, nullptr);
    Guid16 targetGuid{};
    wow_unit_resolve_guid_141A2C5F0(&targetGuid, unitToken, 0);
    if ((targetGuid.hi >> 58) == 0) {
        return 0;
    }

    void* playerObj = wow_get_active_player_141268AF0();
    auto* targetUnit = static_cast<TradeUnitObj*>(
        wow_objmgr_lookup_141484770(&targetGuid, 16, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp", 2384));
    if (!playerObj || !targetUnit) {
        return 0;
    }
    if (wow_player_is_dead_1412497F0(playerObj)) {
        wow_ui_error_message_1415D8E00(150, 0);
        return 0;
    }
    const Guid16* selfGuid = wow_get_active_player_guid_ptr_141268770();
    if (targetGuid.lo == selfGuid->lo && targetGuid.hi == selfGuid->hi) {
        wow_ui_error_message_1415D8E00(695, 0);
        return 0;
    }
    if (!wow_player_can_trade_1412B7AF0(playerObj, targetUnit)) {
        wow_ui_error_message_1415D8E00(292, 0);
        return 0;
    }

    Guid16 secondaryGuid = targetUnit->tradeData59808[1];
    const auto* realmWords = reinterpret_cast<const u32*>(&targetUnit->tradeData59808[115]);
    const u32 realmId = realmWords[1];
    const u64 secType = secondaryGuid.hi >> 58;
    if (secType != 0 && secType != 29) {
        Guid16 zeroGuid{0, 0};
        wow_guid_sanitize_npc_1409DE190(&secondaryGuid, &zeroGuid);
    }
    if ((secondaryGuid.hi >> 58) != 0 && (secondaryGuid.hi >> 58) != 29) {
        Guid16 zeroGuid{0, 0};
        wow_guid_sanitize_npc_1409DE190(&secondaryGuid, &zeroGuid);
    }

    Guid16 finalTarget = targetGuid;
    if (((targetGuid.hi >> 58) & 0xFDU) != 0) {
        Guid16 zeroGuid{0, 0};
        wow_guid_clear_1402250A0(&finalTarget, &zeroGuid);
    }
    wow_trade_initiate_1418193D0(&finalTarget, &secondaryGuid, realmId);
    return 0;
}

// 0x1413E1EA0 (370B) - Db2EmitCombatTextForSpellEvent: checks spell attributes and combat text CVars before formatting floating text
void Db2EmitCombatTextForSpellEvent(void* unitDisplay, void* targetUnit, u32 amount, u32 spellId, std::int64_t extraFlags, char isCrit, char checkFilter, char forceShow) {
    if (amount == 0) {
        return;
    }
    auto* disp = static_cast<UnitDisplayLayout*>(unitDisplay);
    auto* filter = static_cast<CombatTextFilterObj*>(disp->combatTextFilter512);
    u8 isLocal = 0;
    if (filter->vtable->checkSuppressed(filter, targetUnit, &isLocal)) {
        return;
    }
    if (g_wow_cvar_combat_text_1431718C0->intValue92 == 0) {
        return;
    }
    if (checkFilter && g_wow_cvar_combat_filter_1431718E0->intValue92 == 0) {
        return;
    }

    const void* miscRec = wow_spell_misc_lookup_1423759E0(spellId);
    const bool isDamage = forceShow || (spellId != 0 &&
                                        !wow_spell_has_attr_142376580(miscRec, 3, 0x8000ULL) &&
                                        !wow_spell_has_attr_142376580(miscRec, 10, 0x2000000ULL));

    const u32* colorPtr = nullptr;
    if (isDamage) {
        if (!isLocal && g_wow_cvar_combat_dmg_1431718F0->intValue92 == 0) {
            return;
        }
        colorPtr = &g_wow_combat_color_dmg_142BAA718;
    } else {
        if (!isLocal && g_wow_cvar_combat_heal_1431718E8->intValue92 == 0) {
            return;
        }
        colorPtr = isLocal ? nullptr : &g_wow_combat_color_heal_142BAA720;
    }

    const i32 style = (isCrit != 0) ? 5 : 0;
    char textBuf[48]{};
    u32 amountCopy = amount;
    wow_format_u32_buf_140962950(textBuf, 32, amountCopy);
    wow_combat_text_push_1409B26D0(disp->combatTextSink384, style, textBuf, colorPtr, &amountCopy, extraFlags);
}

} // namespace wow
