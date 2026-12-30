// Tier 1 [data] Wave 37 (Part 2 of 4): Unit display equipment/enchant sync, LFG dungeon
// refresh, Effect_C sound playback, weapon attachment updates, and camera pitch smoothing.
// Exact 1-to-1 structural rebuilds using shared include/wow/data.h blueprints.

#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Guid128 {
    u64 lo;
    u64 hi;

    bool operator==(const Guid128& rhs) const { return lo == rhs.lo && hi == rhs.hi; }
    bool operator!=(const Guid128& rhs) const { return !(*this == rhs); }
    u32 highType() const { return static_cast<u32>(hi >> 58); }
};
static_assert(sizeof(Guid128) == 16, "Guid128 size");

struct Vec3f {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3f) == 12, "Vec3f size");

struct UnitPosVtable {
    u64 pad00;
    void (*getWorldPos)(void* self, void* outPos); // +0x08
};

struct UnitPosHost {
    UnitPosVtable* vtbl;
};

struct UnitLiveData {
    u8 pad00[328];
    u32 factionTemplateId;       // +0x148 (328)
};

struct UnitBaseObj {
    u64 pad00;                   // +0x00
    Guid128 unitGuid;            // +0x08 (8)
    u8 pad18[24];                // +0x18..+0x2F
    UnitPosHost* posHost;        // +0x30 (48)
    u8 pad38[336];               // +0x38..+0x187
    UnitLiveData* liveData;      // +0x188 (392)
};
static_assert(offsetof(UnitBaseObj, unitGuid) == 8, "UnitBaseObj::unitGuid");
static_assert(offsetof(UnitBaseObj, posHost) == 48, "UnitBaseObj::posHost");
static_assert(offsetof(UnitBaseObj, liveData) == 392, "UnitBaseObj::liveData");

struct DisplayAnimState {
    u32 animId;                  // +0x00
    i32 variation;               // +0x04
    i32 frameMs;                 // +0x08
    u32 pad0C;                   // +0x0C
    i32 blendTime;               // +0x10
    u8 pad14[8];                 // +0x14..+0x1B
    u16 targetFrameMs;           // +0x1C (28)
    u8 pad1E[14];                // +0x1E..+0x2B
    u32 speedBits;               // +0x2C (44)
    u8 tail[64];
};
static_assert(offsetof(DisplayAnimState, blendTime) == 16, "DisplayAnimState::blendTime");
static_assert(offsetof(DisplayAnimState, targetFrameMs) == 28, "DisplayAnimState::targetFrameMs");
static_assert(offsetof(DisplayAnimState, speedBits) == 44, "DisplayAnimState::speedBits");

struct ItemAppearanceRec {
    u8 pad00[24];
    const u8* db2RecPtr;         // +0x18 (24)
    u8 pad20[3];
    u8 slotIndex;                // +0x23 (35)
    u8 pad24[4];
    u8 enchantVisualKind;        // +0x28 (40)
    u8 pad29[15];
    u8 appearanceFlags;          // +0x38 (56)
    u8 pad39;
    u16 visualKitId;             // +0x3A (58)
};
static_assert(offsetof(ItemAppearanceRec, db2RecPtr) == 24, "ItemAppearanceRec::db2RecPtr");
static_assert(offsetof(ItemAppearanceRec, slotIndex) == 35, "ItemAppearanceRec::slotIndex");
static_assert(offsetof(ItemAppearanceRec, enchantVisualKind) == 40, "ItemAppearanceRec::enchantVisualKind");
static_assert(offsetof(ItemAppearanceRec, appearanceFlags) == 56, "ItemAppearanceRec::appearanceFlags");
static_assert(offsetof(ItemAppearanceRec, visualKitId) == 58, "ItemAppearanceRec::visualKitId");

struct DisplayItemVisualNode {
    u8 pad00[16];
    ItemAppearanceRec* appearance; // +0x10 (16)
};

struct UnitDisplayEquipLayout {
    u64 pad00;                   // +0x00
    void* sceneModel;            // +0x08 (8)
    u8 pad10[72];                // +0x10..+0x57
    DisplayItemVisualNode* inlineSlots[1]; // +0x58 (88)
    DisplayItemVisualNode** dynSlots;      // +0x60 (96)
    u8 pad68[752];               // +0x68..+0x357
    i32 dynCap;                  // +0x358 (856)
};
static_assert(offsetof(UnitDisplayEquipLayout, inlineSlots) == 88, "UnitDisplayEquipLayout::inlineSlots");
static_assert(offsetof(UnitDisplayEquipLayout, dynSlots) == 96, "UnitDisplayEquipLayout::dynSlots");
static_assert(offsetof(UnitDisplayEquipLayout, dynCap) == 856, "UnitDisplayEquipLayout::dynCap");

struct Db2FieldStorageInfo {
    u32 fieldOffsetBits;
    u32 fieldSizeBits;
    u32 storageType;
    u32 offsetOrDefault;
    u32 bitWidth;
    u32 pad14;
};

struct Db2CommonEntry {
    i32 key;
    u32 value;
};

struct Db2CommonTable {
    u64 capacity;
    Db2CommonEntry* entries;
    u64 count;
    u64 hasTombstones;
    u64 pad20;
};

struct Db2PalletArray {
    u32* values;
    u64 count;
    u64 cap;
};

struct Db2SectionSpan {
    u64 pad00;
    u64 baseAddr;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordSize;
};

struct Db2SchemaHeader {
    u8 pad00[32];
    const u32* fieldByteOffsets;
};

struct Db2StorageMeta {
    u64 pad00;
    Db2SchemaHeader* schema;
    Db2FieldStorageInfo* fields;
    u64 pad18[2];
    Db2PalletArray* pallets;
    u64 pad30[5];
    Db2CommonTable* commons;
    u8 pad60[224];
    Db2SectionSpan* section;
};
static_assert(offsetof(Db2StorageMeta, section) == 320, "Db2StorageMeta::section");

struct Db2TableIterVtable {
    u64 pad00[10];
    void (*advance)(void* table, i32* cursor);
    void* (*deref)(void* table, i32* cursor);
    u32 (*getId)(void* table, i32* cursor);
};

struct Db2IterableTable {
    Db2TableIterVtable* vtbl;
};

struct LfgDungeonGroup {
    u32 groupId;
    u32 dungeonCount;
    u32 dungeonIds[32];
};
static_assert(sizeof(LfgDungeonGroup) == 136, "LfgDungeonGroup size");

struct LfgDungeonArray {
    u32 count;
    u32 pad04;
    LfgDungeonGroup* data;
    u32 capacity;
    u32 pad14;
    u32 growStep;
};
static_assert(offsetof(LfgDungeonArray, data) == 8, "LfgDungeonArray::data");
static_assert(offsetof(LfgDungeonArray, capacity) == 16, "LfgDungeonArray::capacity");
static_assert(offsetof(LfgDungeonArray, growStep) == 24, "LfgDungeonArray::growStep");

struct SoundParamsBlock {
    u8 categoryByte;             // +0x00
    u8 pad01[19];                // +0x01..+0x13
    i32 modeFlag;                // +0x14 (20)
    u8 pad18[12];                // +0x18..+0x23
    i32 priorityOrChannel;       // +0x24 (36)
    u8 pad28[16];                // +0x28..+0x37
    i32 enabledFlag;             // +0x38 (56)
    u8 pad3C[140];               // +0x3C..+0xC7
    u32 soundType;               // +0xC8 (200)
    u8 padCC[13];                // +0xCC..+0xD8
    u8 playOpt1;                 // +0xD9 (217)
    u8 playOpt2;                 // +0xDA (218)
    u8 padDB;                    // +0xDB
    u8 playOpt3;                 // +0xDC (220)
    u8 padDD[3];                 // +0xDD..+0xDF
    u8 playOpt4;                 // +0xE0 (224)
    u8 tail[64];
};
static_assert(offsetof(SoundParamsBlock, modeFlag) == 20, "SoundParamsBlock::modeFlag");
static_assert(offsetof(SoundParamsBlock, priorityOrChannel) == 36, "SoundParamsBlock::priorityOrChannel");
static_assert(offsetof(SoundParamsBlock, enabledFlag) == 56, "SoundParamsBlock::enabledFlag");
static_assert(offsetof(SoundParamsBlock, soundType) == 200, "SoundParamsBlock::soundType");
static_assert(offsetof(SoundParamsBlock, playOpt1) == 217, "SoundParamsBlock::playOpt1");
static_assert(offsetof(SoundParamsBlock, playOpt4) == 224, "SoundParamsBlock::playOpt4");

struct SoundPlayRequest {
    const Vec3f* posPtr;         // +0x00
    SoundParamsBlock* params;    // +0x08
    void* handlePtr;             // +0x10
    const char* debugTag;        // +0x18
    i32 zero1;                   // +0x20
    i32 pad24;                   // +0x24
    u64 zero2;                   // +0x28
    i32 useExplicitPos;          // +0x30
    i32 pad34;                   // +0x34
};
static_assert(sizeof(SoundPlayRequest) == 56, "SoundPlayRequest size");

struct SoundCallbackSlot {
    u64 vtblOrTag;               // +0x00
    void* fnPtr;                 // +0x08
    u64 pad10[3];                // +0x10..+0x27
    Guid128 targetGuid;          // +0x28 (40)
    u8 tail[32];
};
static_assert(offsetof(SoundCallbackSlot, targetGuid) == 40, "SoundCallbackSlot::targetGuid");

struct EffectObject {
    u64 pad00;                   // +0x00
    Guid128 sourceGuid;          // +0x08 (8)
    Guid128 targetGuid;          // +0x18 (24)
    u8 pad28[20];                // +0x28..+0x3B
    u32 spellVisualKitId;        // +0x3C (60)
    u8 pad40[36];                // +0x40..+0x63
    u32 effectFlags;             // +0x64 (100)
    u32 effectFlags2;            // +0x68 (104)
    u8 pad6C[28];                // +0x6C..+0x87
    Guid128 lastSoundTargetGuid; // +0x88 (136)
    u32 soundHandle;             // +0x98 (152)
    u32 soundKitId;              // +0x9C (156)
};
static_assert(offsetof(EffectObject, sourceGuid) == 8, "EffectObject::sourceGuid");
static_assert(offsetof(EffectObject, targetGuid) == 24, "EffectObject::targetGuid");
static_assert(offsetof(EffectObject, spellVisualKitId) == 60, "EffectObject::spellVisualKitId");
static_assert(offsetof(EffectObject, effectFlags) == 100, "EffectObject::effectFlags");
static_assert(offsetof(EffectObject, lastSoundTargetGuid) == 136, "EffectObject::lastSoundTargetGuid");
static_assert(offsetof(EffectObject, soundHandle) == 152, "EffectObject::soundHandle");
static_assert(offsetof(EffectObject, soundKitId) == 156, "EffectObject::soundKitId");

struct ActiveAudioGlobalState {
    u8 pad00[92];
    u32 isSoundActive;           // +0x5C (92)
};

struct EquipProviderVtable {
    u64 pad00;
    const u8* (*getItemInfo)(void* self, u32 slot, u64 arg3);
    u32 (*getDisplayId)(void* self, u32 slot, u64 arg3);
    u64 pad18[38];
    void (*getDualWieldState)(void* self, i32* outA, i32* outB);
    u64 pad150[11];
    void (*onWeaponModelUpdated)(void* self, void* updateInfo);
};

struct EquipProviderObj {
    EquipProviderVtable* vtbl;
};

struct WeaponVisualOwner {
    u8 pad00[8];
    void* activeWeaponModel;     // +0x08
};

struct UnitDisplayWeaponHost {
    u8 pad00[464];
    u32 displayFlags;            // +0x1D0 (464)
    u8 pad1D4[44];
    EquipProviderObj* provider;  // +0x200 (512)
    void* sheathMapObj;          // +0x208 (520)
    u8 pad210[56];
    WeaponVisualOwner* owner;    // +0x248 (584)
};
static_assert(offsetof(UnitDisplayWeaponHost, displayFlags) == 464, "UnitDisplayWeaponHost::displayFlags");
static_assert(offsetof(UnitDisplayWeaponHost, provider) == 512, "UnitDisplayWeaponHost::provider");
static_assert(offsetof(UnitDisplayWeaponHost, sheathMapObj) == 520, "UnitDisplayWeaponHost::sheathMapObj");
static_assert(offsetof(UnitDisplayWeaponHost, owner) == 584, "UnitDisplayWeaponHost::owner");

struct WeaponAttachUpdateInfo {
    u8 isMainHand;
    u8 isOffHand;
    u8 valid;
    u8 pad03[5];
    void* mainHandModel;
    void* offHandModel;
};
static_assert(sizeof(WeaponAttachUpdateInfo) == 24, "WeaponAttachUpdateInfo size");

struct ModelSearchIter {
    u64 handle;
    void* modelObj;
    u64 extra0;
    u64 extra1;
};

struct CameraPitchHost {
    u8 pad00[840];
    void* streamPtr;             // +0x348 (840)
};

struct LfgPlayerCtx {
    u8 pad00[904];
    u8 factionGroup;             // +0x388 (904)
};

constexpr const char kEffectCSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

static inline u64 ReadUnalignedU64(const u8* p) {
    u64 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u32 ReadUnalignedU32(const u8* p) {
    u32 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u16 ReadUnalignedU16(const u8* p) {
    u16 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u32 DecodeDb2FieldDynamic(
    const Db2StorageMeta* meta,
    const u8* recPtr,
    u32 fieldIdx,
    u32 fieldOffFromRec,
    u32 schemaSlot,
    u32 palletSlot,
    u32 commonSlot,
    u32 (*getBitfieldKey)(const Db2StorageMeta*, const u8*)) {
    const Db2SectionSpan* sec = meta->section;
    const u64 recAddr = reinterpret_cast<u64>(recPtr);
    if (!sec || (recAddr - sec->baseAddr) >= static_cast<u64>(sec->recordCount * sec->recordSize)) {
        return ReadUnalignedU32(recPtr + meta->schema->fieldByteOffsets[schemaSlot]);
    }
    const Db2FieldStorageInfo& info = meta->fields[fieldIdx];
    const u8* base = recPtr + fieldOffFromRec;
    switch (info.storageType) {
        case 1: {
            const u64 raw = ReadUnalignedU64(base + (info.offsetOrDefault >> 3));
            const u32 sl = 64u - static_cast<u8>(info.bitWidth) - (info.offsetOrDefault & 7u);
            const u32 sr = 64u - static_cast<u8>(info.bitWidth);
            return static_cast<u32>((raw << sl) >> sr);
        }
        case 2: {
            const u64 key64 = static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(getBitfieldKey(meta, recPtr))));
            const Db2CommonTable& tbl = meta->commons[commonSlot];
            u64 h = 0xFF51AFD7ED558CCDULL * (key64 ^ (key64 >> 33));
            h ^= (h >> 33);
            h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= (h >> 33);
            const u64 mask = tbl.capacity - 1ULL;
            u64 idx = h & mask;
            u64 step = 0;
            while (true) {
                const Db2CommonEntry& e = tbl.entries[idx];
                if (e.key == -2) {
                    return info.offsetOrDefault;
                }
                if (!(tbl.hasTombstones && e.key == -3) && e.key == static_cast<i32>(key64)) {
                    return e.value;
                }
                idx = (idx + (++step)) & mask;
            }
        }
        case 3: {
            const u64 raw = ReadUnalignedU64(base + (info.offsetOrDefault >> 3));
            const u32 sl = 64u - static_cast<u8>(info.bitWidth) - (info.offsetOrDefault & 7u);
            const u32 sr = 64u - static_cast<u8>(info.bitWidth);
            const u32 idx = static_cast<u32>((raw << sl) >> sr);
            return meta->pallets[palletSlot].values[idx];
        }
        case 5: {
            const u32 bits = info.bitWidth;
            const u64 raw = ReadUnalignedU64(base + (info.offsetOrDefault >> 3));
            const u32 sl = 64u - bits - (info.offsetOrDefault & 7u);
            const u32 sr = 64u - static_cast<u8>(bits);
            const u32 uval = static_cast<u32>((raw << sl) >> sr);
            const u32 sign = 1u << (bits - 1u);
            return (uval ^ sign) - sign;
        }
        default:
            return 0;
    }
}

extern "C" {
extern void* g_w37p2_itemVisualEffectsDb2;
extern u32 g_w37p2_itemVisualEffectsCount;
extern u32 g_w37p2_specialWeaponSlots[2];
extern void* g_w37p2_factionTemplateDb2;
extern Db2IterableTable* g_w37p2_lfgDungeonsTable;
extern LfgDungeonArray g_w37p2_lfgGroups;
extern i32 g_w37p2_cachedLfgLevel;
extern i32 g_w37p2_cachedLfgClass;
extern void* g_w37p2_spellVisualKitDb2;
extern void* g_w37p2_soundKitDb2;
extern void* g_w37p2_itemDisplayInfoDb2;
extern ActiveAudioGlobalState* g_w37p2_activeAudioState;
extern Guid128 g_w37p2_localEffectSourceGuid;
extern const void* g_w37p2_effectSoundCbVtable;
extern i32 g_w37p2_camOverrideActive;
extern float g_w37p2_camOverridePitch;
extern u8 g_w37p2_camForceOverride;
extern float g_w37p2_camBlendRemaining;
extern float g_w37p2_camBlendDuration;
extern float g_w37p2_camSmoothedPitch;

void* _w37p2_db2_get_record(void* db2, u32 id, u64 arg3, u8* outBuf);
u8 _w37p2_scene_model_is_loaded(void* model);
void _w37p2_model_get_anim_state(void* model, u32 slot, DisplayAnimState* outState);
u32 _w37p2_display_remap_anim_id(void* displayObj, u32 animId, i32 a3, i32 a4, u64 a5, u64 a6, i32 a7, u64 a8);
void _w37p2_model_play_anim(void* model, i32 slot, u32 animId, i32 variation, i32 frameMs, i32 speedBits, i32 blend, i32 a8, u8 flags, std::int16_t targetFrame);
u8 _w37p2_model_has_anim_slot(void* model, u32 slot);
i32 _w37p2_model_find_anim_override(void* model, u32 slot, u64 zeroArg);
void _w37p2_model_clear_anim_slot(void* model, u32 slot, u8 flags, u8 hasTarget, u8 zeroFlag, i32 a6, i32 a7);
std::int8_t _w37p2_item_visual_slot_start(const void* fieldPtr);
u8 _w37p2_item_visual_slot_count(const void* fieldPtr);
u8 _w37p2_model_has_attach_point(void* model, u32 attachIdx);
double _w37p2_item_get_scale(void* displayObj, ItemAppearanceRec* app);
Db2StorageMeta* _w37p2_item_appearance_meta();
u32 _w37p2_db2_get_bitfield_key(const Db2StorageMeta* meta, const u8* recPtr);
u32 _w37p2_model_get_attach_scale(void* model, u32 kitId, u8 slotIdx);
void _w37p2_item_get_shader_params(void* displayObj, ItemAppearanceRec* app);
void _w37p2_item_build_material_props(void* displayObj, ItemAppearanceRec* app, u64 param, i32* outVal);
u32 _w37p2_model_get_attach_flags(void* model, u32 slotIdx);
void _w37p2_model_set_attach_flags(void* model, u32 slotIdx, u32 flags, u32 mask);
void _w37p2_model_get_attach_color(void* outBuf, void* model, u32 slotIdx);
void _w37p2_model_set_attach_color(void* model, u32 slotIdx, void* colorBuf);
u8 _w37p2_model_get_alpha_mode(void* model);
void _w37p2_model_set_alpha_mode(void* model, u8 mode);

void _w37p2_lfg_array_grow(LfgDungeonArray* arr, u32 newCap, const char* tag);
const i32* _w37p2_db2_table_begin(Db2IterableTable* table, i32* outCursor);
u8 _w37p2_lfg_get_type(const void* fieldPtr);
UnitBaseObj* _w37p2_get_active_player();
u8 _w37p2_faction_flags(const void* rec);
LfgPlayerCtx* _w37p2_get_lfg_player_ctx();
Db2StorageMeta* _w37p2_lfg_dungeons_meta();
u8 _w37p2_lfg_is_available(const void* rec, u32 id, u32 groupId, u8 factionGroup);
u32 _w37p2_lfg_get_subtype(const void* rec);
u32 _w37p2_lfg_get_flags(const void* fieldPtr, u64 zeroArg);
void* _w37p2_lfg_faction_override(u32 id, u8 factionGroup);
u32 _w37p2_lfg_ovr_min_level(const void* rec);
u32 _w37p2_lfg_ovr_max_level(const void* rec);
u8 _w37p2_lfg_ovr_max_ilvl(const void* rec);
u8 _w37p2_lfg_base_min_level(const void* fieldPtr);
u16 _w37p2_lfg_base_max_level(const void* fieldPtr);
u16 _w37p2_lfg_base_max_ilvl(const void* fieldPtr);

u32 _w37p2_sound_is_disabled();
void _w37p2_sound_params_init(SoundParamsBlock* params);
UnitBaseObj* _w37p2_effect_get_sound_owner();
void* _w37p2_effect_get_caster_obj(void* effectObj);
u8 _w37p2_sound_is_looping(u32 soundKitId);
u8 _w37p2_sound_is_ui_only(u32 soundKitId);
u8 _w37p2_obj_type_mask_effect();
void* _w37p2_clnt_obj_mgr_get(const Guid128* guid, u32 mask, const char* file, i32 line);
void _w37p2_sound_cb_release(SoundCallbackSlot* slot, u32 zeroArg);
void _w37p2_smem_free(void* ptr, const char* file, i32 line);
u16 _w37p2_sound_kit_flags(const void* rec);
void _w37p2_sound_cb_stub_a();
void _w37p2_sound_cb_stub_b();
Vec3f* _w37p2_effect_get_position(void* effectObj, Vec3f* outPos);
void _w37p2_sound_get_attenuation(const Guid128* guid, i32* outLevel);
u8 _w37p2_sound_owner_is_local(void* obj);
u8 _w37p2_sound_owner_is_party(void* obj);
u8 _w37p2_sound_owner_is_raid(void* obj);
void _w37p2_sound_owner_level_a(void* obj, i32* outLevel);
void _w37p2_sound_owner_level_b(void* obj, i32* outLevel);
std::int8_t _w37p2_sound_pick_category(u64 group, u32 level);
void _w37p2_sound_play_dispatch(void* targetObj, u32 soundKitId, SoundPlayRequest* req);
void _w37p2_sound_params_dtor(SoundParamsBlock* params);

void* _w37p2_display_get_scene_model(void* displayObj);
u8 _w37p2_sheath_map_lookup(void* sheathMap, u32 weaponType, u8 isRanged);
std::int8_t _w37p2_sheath_default_slot(u32 weaponType, u8 isRanged, u64 oneArg);
void _w37p2_model_find_weapon_iter(ModelSearchIter* outIter, void* sceneModel, u32 slotType, u64 oneArg);
void _w37p2_model_hide_weapon(void* model, u8 hideFlag);
void _w37p2_model_iter_next(ModelSearchIter* iter);
void _w37p2_model_add_ref(void* model);
void _w37p2_model_apply_weapon_transform(void* model, const void* itemRec, u8 isOffHand, i32 isSheathed);
void _w37p2_model_attach_to_slot(void* model, void* sceneModel, std::int8_t slotId, u32 zeroA, u32 zeroB);
void _w37p2_model_release(void* model);
void _w37p2_display_set_weapon_visible_a(void* sceneModel, u8 isOffHand);
void _w37p2_display_set_weapon_visible_b(void* sceneModel, u8 isOffHand);
void _w37p2_display_clear_weapon_slot(void* displayObj, u32 slotIdx);
void _w37p2_display_notify_weapon_a(void* displayObj);
u32 _w37p2_item_weapon_sound_a(const void* itemRec);
void _w37p2_display_play_weapon_sound_a(void* displayObj, u32 soundId);
void _w37p2_display_notify_weapon_b(void* displayObj);
u32 _w37p2_item_weapon_sound_b(const void* itemRec);
void _w37p2_display_play_weapon_sound_b(void* displayObj, u32 soundId);

void _w37p2_camera_sample_target(void* camObj, u32* outA, i32* outB, float* outPitch, u8* outValid);
std::int64_t _w37p2_camera_get_stream_id(void* streamPtr);
void _w37p2_camera_apply_stream(std::int64_t streamId, u32 val);
} // extern "C"

} // namespace

namespace wow {

// 0x141314890 (2653B)
char UnitDisplaySyncEquipAndEnchantVisuals(void* displayObj, void* dstModel, void* overrideOwner, char useAltPriority) {
    auto* display = static_cast<UnitDisplayEquipLayout*>(displayObj);
    if (!dstModel || !display->sceneModel ||
        !_w37p2_scene_model_is_loaded(dstModel) ||
        !_w37p2_scene_model_is_loaded(display->sceneModel)) {
        return 0;
    }

    const u8 prioFlag = static_cast<u8>(4 * ((useAltPriority ^ 1) & 1) + 1);
    std::int16_t frameDelta = 0;

    DisplayAnimState animState{};
    _w37p2_model_get_anim_state(display->sceneModel, 0xFFFFFFFFu, &animState);
    if (animState.frameMs < 0) {
        animState.frameMs = 0;
    }

    if (animState.animId >= 0x688u) {
        u32 remapped = _w37p2_display_remap_anim_id(display, 0, 0, 0, 0, 0, 5, 0);
        _w37p2_model_play_anim(dstModel, -1, remapped, -1, 0, 0x3F800000, 1, 0, prioFlag, 0);
    } else {
        u32 animId = animState.animId;
        if (overrideOwner) {
            animId = _w37p2_display_remap_anim_id(overrideOwner, animId, 0, 0, 0, 0, 5, 0);
        }
        if (animState.targetFrameMs > animState.frameMs) {
            frameDelta = static_cast<std::int16_t>(animState.targetFrameMs - animState.frameMs);
        }
        _w37p2_model_play_anim(dstModel, -1, animId, animState.variation, animState.frameMs,
                               animState.blendTime, 1, 0, prioFlag, frameDelta);
    }

    for (u32 slot = 0; slot < 0xBDu; ++slot) {
        const bool srcHas = _w37p2_model_has_anim_slot(display->sceneModel, slot) != 0;
        const bool dstHas = _w37p2_model_has_anim_slot(dstModel, slot) != 0;
        if (srcHas) {
            if (!dstHas) {
                continue;
            }
            _w37p2_model_get_anim_state(display->sceneModel, slot, &animState);
            if (animState.frameMs < 0) {
                animState.frameMs = 0;
            }
            if (animState.animId >= 0x688u) {
                if (_w37p2_model_find_anim_override(dstModel, slot, 0) != -1) {
                    _w37p2_model_clear_anim_slot(dstModel, slot, prioFlag, frameDelta != 0, 0, 0, 150);
                }
                continue;
            }
            u32 animId = animState.animId;
            if (overrideOwner) {
                animId = _w37p2_display_remap_anim_id(overrideOwner, animId, 0, 0, 0, 0, 5, 0);
            }
            _w37p2_model_play_anim(dstModel, static_cast<i32>(slot), animId, animState.variation,
                                   animState.frameMs, animState.blendTime, 1, 0, prioFlag, frameDelta);
        } else if (dstHas && _w37p2_model_find_anim_override(dstModel, slot, 0) != -1) {
            _w37p2_model_clear_anim_slot(dstModel, slot, prioFlag, frameDelta != 0, 0, 0, 150);
        }
    }

    for (u32 groupIdx = 1; groupIdx < g_w37p2_itemVisualEffectsCount; ++groupIdx) {
        u8 scratch = 0;
        const u8* effRec = static_cast<const u8*>(
            _w37p2_db2_get_record(g_w37p2_itemVisualEffectsDb2, groupIdx, 0, &scratch));
        if (!effRec) {
            continue;
        }
        const u8* fieldPtr = effRec + 4;
        const i32 startIdx = _w37p2_item_visual_slot_start(fieldPtr);
        const u32 endIdx = static_cast<u32>(startIdx) + static_cast<u32>(_w37p2_item_visual_slot_count(fieldPtr));

        for (u32 attachIdx = static_cast<u32>(startIdx); attachIdx <= endIdx; ++attachIdx) {
            if (_w37p2_model_has_attach_point(display->sceneModel, attachIdx) ||
                !_w37p2_model_has_attach_point(dstModel, attachIdx)) {
                continue;
            }
            for (u32 sub = 0; sub < 2u; ++sub) {
                DisplayItemVisualNode** slotBase = (display->dynCap == -1)
                    ? &display->dynSlots[3u * groupIdx]
                    : &display->inlineSlots[3u * groupIdx];
                DisplayItemVisualNode* node = slotBase[sub];
                if (node && node->appearance) {
                    ItemAppearanceRec* app = node->appearance;
                    u32 kitId = app->visualKitId;
                    if (overrideOwner) {
                        kitId = _w37p2_display_remap_anim_id(overrideOwner, kitId, 0, 0, 0, 0, 5, 0);
                    }
                    const double scaleD = _w37p2_item_get_scale(display, app);
                    float scaleF = static_cast<float>(scaleD);
                    i32 scaleBits = 0;
                    std::memcpy(&scaleBits, &scaleF, sizeof(scaleBits));

                    const Db2StorageMeta* meta = _w37p2_item_appearance_meta();
                    const u32 flagsVal = DecodeDb2FieldDynamic(
                        meta, app->db2RecPtr, 37, 0, 12, 36, 60, &_w37p2_db2_get_bitfield_key);

                    i32 attachScale = 0;
                    if ((flagsVal & 8u) != 0) {
                        scaleBits = 0;
                        attachScale = static_cast<i32>(DecodeDb2FieldDynamic(
                            meta, app->db2RecPtr, 10, 0, 3, 9, 15, &_w37p2_db2_get_bitfield_key));
                    } else if ((app->appearanceFlags & 0x24u) != 0) {
                        scaleBits = 0;
                        attachScale = (scaleF < 0.0f)
                            ? 0
                            : static_cast<i32>(app->enchantVisualKind * _w37p2_model_get_attach_scale(display->sceneModel, kitId, app->slotIndex) - 1);
                    } else {
                        _w37p2_item_get_shader_params(display, app);
                        _w37p2_item_build_material_props(display, app, 0, &attachScale);
                    }
                    if (attachScale < 0) {
                        attachScale = 0;
                    }
                    _w37p2_model_play_anim(dstModel, static_cast<i32>(attachIdx), kitId,
                                           app->slotIndex, attachScale, scaleBits, sub == 0 ? 1 : 0,
                                           app->enchantVisualKind, prioFlag, frameDelta);
                } else if (sub == 0 && _w37p2_model_find_anim_override(dstModel, attachIdx, 0) != -1) {
                    _w37p2_model_clear_anim_slot(dstModel, attachIdx, prioFlag, frameDelta != 0, 0, 0, 150);
                }
            }
        }
    }

    for (u32 i = 0; i < 2u; ++i) {
        const u32 wSlot = g_w37p2_specialWeaponSlots[i];
        if (_w37p2_model_has_attach_point(display->sceneModel, wSlot) &&
            _w37p2_model_has_attach_point(dstModel, wSlot)) {
            const u32 flags = _w37p2_model_get_attach_flags(display->sceneModel, wSlot);
            if ((flags & 0x80u) == 0) {
                _w37p2_model_set_attach_flags(dstModel, wSlot, 0, 0x1000080u);
            } else {
                _w37p2_model_set_attach_flags(dstModel, wSlot, flags & 0x1000080u, 0x1000080u);
                u8 colorBuf[72]{};
                _w37p2_model_get_attach_color(colorBuf, display->sceneModel, wSlot);
                _w37p2_model_set_attach_color(dstModel, wSlot, colorBuf);
            }
        }
    }

    const u8 alphaMode = _w37p2_model_get_alpha_mode(display->sceneModel);
    _w37p2_model_set_alpha_mode(dstModel, alphaMode);
    return 1;
}

// 0x14178C0F0 (2277B)
u64 LfgRefreshEligibleDungeonsList(i32 playerLevel, i32 playerClassOrIlvl) {
    if (g_w37p2_lfgGroups.count != 0) {
        for (u32 i = 0; i < g_w37p2_lfgGroups.count; ++i) {
            g_w37p2_lfgGroups.data[i].dungeonCount = 0;
        }
    } else {
        if (g_w37p2_lfgGroups.capacity < 18u) {
            _w37p2_lfg_array_grow(&g_w37p2_lfgGroups, 18, ".?AV?$TSGrowableArray@ULFGDUNGEONS@CGLookingForGroup@@$07@@");
        }
        if (g_w37p2_lfgDungeonsTable) {
            i32 tmpCursor = -2;
            i32 cursor = *_w37p2_db2_table_begin(g_w37p2_lfgDungeonsTable, &tmpCursor);
            while (cursor != -2) {
                const auto* rec = static_cast<const u8*>(
                    g_w37p2_lfgDungeonsTable->vtbl->deref(g_w37p2_lfgDungeonsTable, &cursor));
                if (_w37p2_lfg_get_type(rec + 8) == 6u) {
                    const u32 groupId = g_w37p2_lfgDungeonsTable->vtbl->getId(g_w37p2_lfgDungeonsTable, &cursor);
                    u32 curCount = g_w37p2_lfgGroups.count;
                    const u32 need = curCount + 1u;
                    if (need > g_w37p2_lfgGroups.capacity) {
                        u32 step = g_w37p2_lfgGroups.growStep;
                        if (step == 0) {
                            step = need;
                            if (need >= 8u) {
                                g_w37p2_lfgGroups.growStep = 8u;
                                step = 8u;
                            } else {
                                u32 mask = need & curCount;
                                while (mask != 0) {
                                    step = mask;
                                    mask &= (mask - 1u);
                                }
                                if (step == 0) {
                                    step = 1u;
                                }
                            }
                        }
                        u32 allocCap = need;
                        if ((need % step) != 0) {
                            allocCap += step - (need % step);
                        }
                        _w37p2_lfg_array_grow(&g_w37p2_lfgGroups, allocCap, ".?AV?$TSGrowableArray@ULFGDUNGEONS@CGLookingForGroup@@$07@@");
                        curCount = g_w37p2_lfgGroups.count;
                    }
                    LfgDungeonGroup& grp = g_w37p2_lfgGroups.data[curCount];
                    g_w37p2_lfgGroups.count = curCount + 1u;
                    grp.groupId = groupId;
                    grp.dungeonCount = 0;
                }
                g_w37p2_lfgDungeonsTable->vtbl->advance(g_w37p2_lfgDungeonsTable, &cursor);
            }
        }
    }

    i32 playerFaction = -1;
    UnitBaseObj* player = _w37p2_get_active_player();
    if (player) {
        u8 scratch = 0;
        void* facRec = _w37p2_db2_get_record(g_w37p2_factionTemplateDb2, player->liveData->factionTemplateId, 0, &scratch);
        if (facRec) {
            const u8 f = _w37p2_faction_flags(facRec);
            if ((f & 4u) != 0) {
                playerFaction = 0;
            } else if ((f & 2u) != 0) {
                playerFaction = 1;
            } else {
                playerFaction = static_cast<i32>(f & 1u) - 1;
            }
        }
    }

    const u8 factionGroup = _w37p2_get_lfg_player_ctx()->factionGroup;
    for (u32 gIdx = 0; gIdx < g_w37p2_lfgGroups.count; ++gIdx) {
        LfgDungeonGroup& grp = g_w37p2_lfgGroups.data[gIdx];
        if (!g_w37p2_lfgDungeonsTable) {
            continue;
        }
        i32 tmpCursor = -2;
        i32 cursor = *_w37p2_db2_table_begin(g_w37p2_lfgDungeonsTable, &tmpCursor);
        while (cursor != -2) {
            const auto* rec = static_cast<const u8*>(
                g_w37p2_lfgDungeonsTable->vtbl->deref(g_w37p2_lfgDungeonsTable, &cursor));
            const Db2StorageMeta* meta = _w37p2_lfg_dungeons_meta();
            const std::int8_t recFaction = static_cast<std::int8_t>(
                DecodeDb2FieldDynamic(meta, rec, 19, 8, 6, 18, 30, &_w37p2_db2_get_bitfield_key));
            if (static_cast<u8>(recFaction) >= 0x80u || static_cast<i32>(recFaction) == playerFaction) {
                const u32 dungeonId = g_w37p2_lfgDungeonsTable->vtbl->getId(g_w37p2_lfgDungeonsTable, &cursor);
                if (_w37p2_lfg_is_available(rec, dungeonId, grp.groupId, factionGroup)) {
                    const u32 subtype = _w37p2_lfg_get_subtype(rec);
                    const u32 flags = _w37p2_lfg_get_flags(rec + 8, 0);
                    const u8 kind = _w37p2_lfg_get_type(rec + 8);
                    const bool validKind = (flags & 2u) != 0 && kind == 1u && (flags & 4u) == 0 &&
                        ((subtype == 1u || subtype == 2u) || subtype == 4u);
                    if (validKind) {
                        void* ovr = _w37p2_lfg_faction_override(dungeonId, factionGroup);
                        bool levelOk = true;
                        if (ovr) {
                            const u32 minLv = _w37p2_lfg_ovr_min_level(ovr);
                            const u32 maxLv = _w37p2_lfg_ovr_max_level(ovr);
                            const u8 maxIlvl = _w37p2_lfg_ovr_max_ilvl(ovr);
                            if ((minLv != 0 && playerLevel < static_cast<i32>(minLv)) ||
                                (maxLv != 0 && playerLevel > static_cast<i32>(maxLv)) ||
                                (maxIlvl != 0 && playerClassOrIlvl > static_cast<i32>(maxIlvl))) {
                                levelOk = false;
                            }
                        } else {
                            const u8 minLv = _w37p2_lfg_base_min_level(rec + 8);
                            const u16 maxLv = _w37p2_lfg_base_max_level(rec + 8);
                            const u16 maxIlvl = _w37p2_lfg_base_max_ilvl(rec + 8);
                            if ((minLv != 0 && playerLevel < minLv) ||
                                (maxLv != 0 && playerLevel > maxLv) ||
                                (maxIlvl != 0 && playerClassOrIlvl > maxIlvl)) {
                                levelOk = false;
                            }
                        }
                        if (levelOk) {
                            grp.dungeonIds[grp.dungeonCount++] = dungeonId;
                        }
                    }
                }
            }
            g_w37p2_lfgDungeonsTable->vtbl->advance(g_w37p2_lfgDungeonsTable, &cursor);
        }
    }

    g_w37p2_cachedLfgClass = playerClassOrIlvl;
    g_w37p2_cachedLfgLevel = playerLevel;
    return g_w37p2_lfgGroups.count;
}

// 0x141347500 (2054B)
void EffectPlayAttachedSoundFromDb2(void* effectObj) {
    auto* eff = static_cast<EffectObject*>(effectObj);
    if ((eff->effectFlags & 0x80000u) == 0 || _w37p2_sound_is_disabled()) {
        return;
    }

    u8 scratch = 0;
    if (!_w37p2_db2_get_record(g_w37p2_spellVisualKitDb2, eff->spellVisualKitId, 0, &scratch)) {
        return;
    }
    if (eff->soundKitId == 0 || eff->soundKitId == 0xFFFFFFFFu) {
        return;
    }

    SoundParamsBlock params{};
    _w37p2_sound_params_init(&params);

    UnitBaseObj* localPlayer = _w37p2_effect_get_sound_owner();
    params.soundType = ((eff->effectFlags & 0x40u) == 0) ? 4u : 3u;
    void* casterObj = _w37p2_effect_get_caster_obj(eff);

    const bool isLocalSound = (localPlayer == casterObj) &&
        ((eff->effectFlags & 0x100000u) == 0) &&
        g_w37p2_activeAudioState &&
        g_w37p2_activeAudioState->isSoundActive != 0;

    if (localPlayer == casterObj || eff->sourceGuid == g_w37p2_localEffectSourceGuid) {
        params.priorityOrChannel = 110;
    }

    const bool isLoopOrUi = _w37p2_sound_is_looping(eff->soundKitId) || _w37p2_sound_is_ui_only(eff->soundKitId);
    const u8 effMask = _w37p2_obj_type_mask_effect();
    auto* sourceObj = static_cast<UnitBaseObj*>(_w37p2_clnt_obj_mgr_get(&eff->sourceGuid, effMask, kEffectCSrc, 4794));
    auto* targetObj = static_cast<UnitBaseObj*>(_w37p2_clnt_obj_mgr_get(&eff->targetGuid, effMask, kEffectCSrc, 4795));

    SoundCallbackSlot cbA{};
    cbA.vtblOrTag = reinterpret_cast<u64>(g_w37p2_effectSoundCbVtable);
    cbA.fnPtr = reinterpret_cast<void*>(reinterpret_cast<std::intptr_t>(&_w37p2_sound_cb_stub_a) + 8);
    void* soundRec = _w37p2_db2_get_record(g_w37p2_soundKitDb2, eff->soundKitId, 0, &scratch);
    if (soundRec && (_w37p2_sound_kit_flags(soundRec) & 0x80u) != 0) {
        if (targetObj) {
            cbA.targetGuid = targetObj->unitGuid;
        }
    } else if (sourceObj) {
        cbA.targetGuid = sourceObj->unitGuid;
    }

    SoundCallbackSlot cbB{};
    cbB.vtblOrTag = reinterpret_cast<u64>(g_w37p2_effectSoundCbVtable);
    cbB.fnPtr = reinterpret_cast<void*>(&_w37p2_sound_cb_stub_b);
    if (targetObj) {
        cbB.targetGuid = targetObj->unitGuid;
    }

    auto resolveCategory = [&](void* refObj, const Guid128& guidRef, u64 group) -> u8 {
        i32 lvlA = 7;
        i32 lvlB = 7;
        _w37p2_sound_get_attenuation(&guidRef, &lvlB);
        if (_w37p2_sound_owner_is_local(refObj)) {
            lvlA = 0;
        } else if (_w37p2_sound_owner_is_party(refObj)) {
            _w37p2_sound_owner_level_a(refObj, &lvlA);
        } else if (_w37p2_sound_owner_is_raid(refObj)) {
            _w37p2_sound_owner_level_b(refObj, &lvlA);
        }
        i32 clamped = (lvlA > 7) ? 7 : lvlA;
        if (clamped < lvlB) {
            lvlB = clamped;
        }
        std::int8_t cat = _w37p2_sound_pick_category(group, static_cast<u32>(lvlB));
        return static_cast<u8>(cat == -1 ? 22 : cat);
    };

    if (!isLoopOrUi || (eff->effectFlags & 1u) != 0) {
        params.modeFlag = 2;
        params.enabledFlag = 1;
        params.playOpt1 = 1;
        Vec3f posBuf{0.0f, 0.0f, 0.0f};
        const Vec3f* posPtr = nullptr;
        if (isLocalSound) {
            params.priorityOrChannel = 110;
        } else {
            params.priorityOrChannel = 128;
            _w37p2_effect_get_position(eff, &posBuf);
            auto isZeroVec = [](const Vec3f& v) {
                return std::fabs(v.y * v.y + v.x * v.x + v.z * v.z) < 2.3841858e-7f;
            };
            if (casterObj && isZeroVec(posBuf)) {
                static_cast<UnitBaseObj*>(casterObj)->posHost->vtbl->getWorldPos(
                    static_cast<UnitBaseObj*>(casterObj)->posHost, &posBuf);
            }
            auto* tgtForPos = static_cast<UnitBaseObj*>(_w37p2_clnt_obj_mgr_get(&eff->targetGuid, effMask, kEffectCSrc, 4898));
            if (tgtForPos && isZeroVec(posBuf)) {
                tgtForPos->posHost->vtbl->getWorldPos(tgtForPos->posHost, &posBuf);
            }
            posPtr = &posBuf;
        }

        const u64 catGroup = ((eff->effectFlags & 0x10000000u) == 0) ? 8ULL : 9ULL;
        params.categoryByte = resolveCategory(sourceObj, eff->targetGuid, catGroup);

        Vec3f overridePos{};
        _w37p2_effect_get_position(eff, &overridePos);
        SoundPlayRequest req{posPtr, &params, &eff->soundHandle, "CEffect::PlaySound", 0, 0, 0, 0, 0};
        if ((eff->effectFlags2 & 0x2000000u) != 0) {
            req.useExplicitPos = 1;
            req.posPtr = &overridePos;
        }
        _w37p2_sound_play_dispatch(sourceObj, eff->soundKitId, &req);
    } else {
        params.playOpt4 = 0;
        params.categoryByte = resolveCategory(sourceObj, eff->targetGuid, 8);
        Vec3f posBuf{};
        const Vec3f* posPtr = nullptr;
        if (!casterObj) {
            _w37p2_effect_get_position(eff, &posBuf);
            posPtr = &posBuf;
        } else {
            static_cast<UnitBaseObj*>(casterObj)->posHost->vtbl->getWorldPos(
                static_cast<UnitBaseObj*>(casterObj)->posHost, &posBuf);
            if ((eff->effectFlags & 0x1000u) != 0) {
                params.playOpt2 = 1;
                params.enabledFlag = 1;
                params.priorityOrChannel = 128;
            } else {
                params.playOpt3 = 1;
            }
            posPtr = isLocalSound ? nullptr : &posBuf;
        }

        Vec3f overridePos{};
        _w37p2_effect_get_position(eff, &overridePos);
        SoundPlayRequest req{posPtr, &params, &eff->soundHandle, "CEffect::PlaySound", 0, 0, 0, 0, 0};
        if ((eff->effectFlags2 & 0x2000000u) != 0) {
            req.useExplicitPos = 1;
            req.posPtr = &overridePos;
        }
        _w37p2_sound_play_dispatch(sourceObj, eff->soundKitId, &req);
    }

    if (!isLocalSound && (eff->effectFlags & 0x100000u) == 0 && casterObj) {
        eff->lastSoundTargetGuid = static_cast<UnitBaseObj*>(casterObj)->unitGuid;
    }
    _w37p2_sound_params_dtor(&params);
}

// 0x1413F3B30 (1111B)
u64 UnitDisplayUpdateWeaponAttachment(void* displayObj, u32 slotIndex, i32 isSheathed) {
    auto* display = static_cast<UnitDisplayWeaponHost*>(displayObj);
    void* sceneModel = _w37p2_display_get_scene_model(display);
    if (!sceneModel) {
        return 0;
    }

    const u8* itemInfo = display->provider->vtbl->getItemInfo(display->provider, slotIndex, 0);
    if (!itemInfo) {
        if (slotIndex != 1u) {
            return 0;
        }
        itemInfo = display->provider->vtbl->getItemInfo(display->provider, 0, 0);
        if (!itemInfo || itemInfo[1] != 2u) {
            return 0;
        }
        slotIndex = 0;
    }

    u8 isOffHand = 0;
    u8 attachKind = 0;
    if (slotIndex == 1u || itemInfo[4] == 15u) {
        isOffHand = 0;
    } else {
        isOffHand = 1;
    }
    if (itemInfo[4] == 14u) {
        attachKind = 0;
    } else {
        attachKind = isOffHand ? 1u : 2u;
    }

    u32 weaponType = itemInfo[5];
    if ((display->displayFlags & 0x400000u) != 0) {
        if (weaponType == 3u) {
            weaponType = 1u;
        }
    } else if ((display->displayFlags & 0x1000000u) != 0) {
        if (weaponType == 2u) {
            weaponType = 11u;
        } else if (weaponType == 7u) {
            weaponType = 12u;
        }
    }

    const std::int8_t sheathSlot = display->sheathMapObj
        ? static_cast<std::int8_t>(_w37p2_sheath_map_lookup(display->sheathMapObj, weaponType, isOffHand))
        : _w37p2_sheath_default_slot(weaponType, isOffHand, 1);

    const std::int8_t searchSlot = isSheathed ? static_cast<std::int8_t>(attachKind) : sheathSlot;
    const std::int8_t targetSlot = isSheathed ? sheathSlot : static_cast<std::int8_t>(attachKind);

    void* foundModel = nullptr;
    if (searchSlot != -1) {
        void* activeWep = display->owner ? display->owner->activeWeaponModel : nullptr;
        const bool isSpecialSub = (itemInfo[0] == 2u) && (itemInfo[1] <= 0x13u) &&
            ((851980u & (1u << itemInfo[1])) != 0);

        ModelSearchIter iter{};
        _w37p2_model_find_weapon_iter(&iter, sceneModel, static_cast<u32>(searchSlot), 1);
        while (iter.modelObj) {
            foundModel = iter.modelObj;
            if (searchSlot == 28 && isSpecialSub != (foundModel == activeWep)) {
                _w37p2_model_hide_weapon(foundModel, 1);
                _w37p2_model_iter_next(&iter);
                foundModel = iter.modelObj;
            } else {
                break;
            }
        }
    }

    if (foundModel) {
        _w37p2_model_add_ref(foundModel);
        _w37p2_model_hide_weapon(foundModel, 1);
        const u32 dispId = display->provider->vtbl->getDisplayId(display->provider, slotIndex, 0);
        u8 scratch = 0;
        const void* itemRec = _w37p2_db2_get_record(g_w37p2_itemDisplayInfoDb2, dispId, 0, &scratch);
        _w37p2_model_apply_weapon_transform(foundModel, itemRec, slotIndex != 0 ? 1u : 0u, isSheathed);
        if (targetSlot != -1) {
            _w37p2_model_attach_to_slot(foundModel, sceneModel, targetSlot, 0, 0);
        }
        _w37p2_model_release(foundModel);

        if (attachKind != 0) {
            const u8 isMain = attachKind != 1u ? 1u : 0u;
            if (targetSlot != static_cast<std::int8_t>(attachKind) ||
                (itemRec && (_w37p2_item_weapon_sound_a(itemRec) & 0x8000u) != 0)) {
                _w37p2_display_set_weapon_visible_a(sceneModel, isMain);
            } else {
                _w37p2_display_set_weapon_visible_b(sceneModel, isMain);
            }
        }

        if (isSheathed && itemInfo[0] == 2u && itemInfo[1] <= 0x13u && ((851980u & (1u << itemInfo[1])) != 0)) {
            _w37p2_display_clear_weapon_slot(display, 0);
            _w37p2_display_clear_weapon_slot(display, 1);
        }

        if (itemRec) {
            if (isSheathed) {
                if (slotIndex == 0) {
                    _w37p2_display_notify_weapon_a(display);
                }
                i32 dwA = 0;
                i32 dwB = 0;
                display->provider->vtbl->getDualWieldState(display->provider, &dwA, &dwB);
                if (slotIndex == 1u && ((_w37p2_item_weapon_sound_a(itemRec) & 2u) == 0 || dwA == 0)) {
                    _w37p2_display_play_weapon_sound_a(display, _w37p2_item_weapon_sound_a(itemRec));
                }
            } else if (slotIndex == 1u) {
                _w37p2_display_notify_weapon_b(display);
            } else if (slotIndex == 0) {
                _w37p2_display_play_weapon_sound_b(display, _w37p2_item_weapon_sound_b(itemRec));
            }
        }
    } else {
        _w37p2_display_clear_weapon_slot(display, slotIndex);
    }

    WeaponAttachUpdateInfo info{};
    info.isMainHand = (slotIndex == 0) ? 1u : 0u;
    info.isOffHand = (slotIndex == 1u) ? 1u : 0u;
    info.valid = 1;
    info.mainHandModel = (slotIndex == 0) ? foundModel : nullptr;
    info.offHandModel = (slotIndex == 1u) ? foundModel : nullptr;
    display->provider->vtbl->onWeaponModelUpdated(display->provider, &info);
    return 1;
}

// 0x141BA9750 (271B)
u64 CameraUpdateSmoothPitchFromDb2(void* cameraObj, float deltaSec) {
    auto* cam = static_cast<CameraPitchHost*>(cameraObj);
    u32 sampleA = 0;
    i32 sampleB = 0;
    float targetPitch = 0.0f;
    u8 hasSample = 0;
    _w37p2_camera_sample_target(cam, &sampleA, &sampleB, &targetPitch, &hasSample);

    if (g_w37p2_camOverrideActive != 0 && (!hasSample || g_w37p2_camForceOverride != 0)) {
        targetPitch = g_w37p2_camOverridePitch;
    }

    float rem = g_w37p2_camBlendRemaining - deltaSec;
    if (rem <= 0.0f) {
        rem = 0.0f;
    }
    g_w37p2_camBlendRemaining = rem;

    float alpha = 1.0f;
    if (g_w37p2_camBlendDuration > 0.01f) {
        const float t = 1.0f - (rem / g_w37p2_camBlendDuration);
        alpha = t * t * (3.0f - 2.0f * t);
    }
    g_w37p2_camSmoothedPitch = (1.0f - alpha) * g_w37p2_camSmoothedPitch + alpha * targetPitch;

    std::int64_t streamId = _w37p2_camera_get_stream_id(cam->streamPtr);
    if (streamId != 0) {
        _w37p2_camera_apply_stream(streamId, sampleA);
    }
    return static_cast<u64>(streamId);
}

} // namespace wow
