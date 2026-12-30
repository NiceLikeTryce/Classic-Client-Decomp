#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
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

struct TexOpArea32 {
    u64 words[4];
};
static_assert(sizeof(TexOpArea32) == 32, "TexOpArea32 must be 32 bytes");

struct TexCompSlot312 {
    u8 pad0[16];
    u32 active16;
    u8 pad20[12];
    TexOpArea32* areas32;
    u64 areaCount40;
    std::int64_t areaCap48;
    u8 pad56[256];
};
static_assert(sizeof(TexCompSlot312) == 312, "TexCompSlot312 must be 312 bytes");
static_assert(offsetof(TexCompSlot312, areas32) == 32, "areas32 at +32");

struct TexCompOwnerLayout {
    u8 pad0;
    u8 flags1;
    u8 pad2[38];
    u64 dirtyMask40;
    u8 pad48[48];
    TexCompSlot312* slots96;
};
static_assert(offsetof(TexCompOwnerLayout, dirtyMask40) == 40, "dirtyMask40 at +40");
static_assert(offsetof(TexCompOwnerLayout, slots96) == 96, "slots96 at +96");

struct TexCompTargetLayout {
    u8 pad0[44];
    u32 width44;
    u32 height48;
    u8 pad52[12];
    TexOpArea32* areas64;
    u64 areaCount72;
    std::int64_t areaCap80;
};
static_assert(offsetof(TexCompTargetLayout, width44) == 44, "width44 at +44");
static_assert(offsetof(TexCompTargetLayout, areas64) == 64, "areas64 at +64");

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

struct TexCompLayerVec24 {
    TexCompLayer48* data;
    u64 count;
    std::int64_t cap;
};

struct CharOverlayNode {
    std::uintptr_t next0;
    std::uintptr_t prev8;
    u32 keyA16;
    u32 keyB20;
    u8 pad24[16];
    u64 maskA40;
    u64 maskB48;
    u32 keyC56;
    u32 keyD60;
    u32 keyE64;
    u8 payload68[64];
};
static_assert(offsetof(CharOverlayNode, keyA16) == 16, "keyA16 at +16");
static_assert(offsetof(CharOverlayNode, maskA40) == 40, "maskA40 at +40");
static_assert(offsetof(CharOverlayNode, keyC56) == 56, "keyC56 at +56");
static_assert(offsetof(CharOverlayNode, payload68) == 68, "payload68 at +68");

struct CharOverlayListHead24 {
    i32 linkOff0;
    i32 pad4;
    std::uintptr_t head8;
    std::uintptr_t tail16;
};
static_assert(offsetof(CharOverlayListHead24, head8) == 8, "head8 at +8");
static_assert(offsetof(CharOverlayListHead24, tail16) == 16, "tail16 at +16");

struct CharOverlayPoolLayout {
    u64 pad0;
    u32 stride8;
    u32 pad12;
    volatile long long countA16;
    volatile long long countB24;
    u64 pad32;
    u32 poolId40;
};
static_assert(offsetof(CharOverlayPoolLayout, stride8) == 8, "stride8 at +8");
static_assert(offsetof(CharOverlayPoolLayout, poolId40) == 40, "poolId40 at +40");

struct U32Vec24 {
    u32* data;
    u64 count;
    std::int64_t cap;
};

struct CvarRcStr24 {
    void* vtbl0;
    u32 field8;
    u32 pad12;
    const char* cstr16;
};
static_assert(sizeof(CvarRcStr24) == 24, "CvarRcStr24 must be 24 bytes");

struct CvarObjLayout {
    u64 words0[5];
    u32 pad40;
    u32 pad44;
    const char* name48;
    u32 pad56;
    u32 flags60;
    CvarRcStr24 curVal64;
    u32 floatBits88;
    i32 intVal92;
    u64 u64Val96;
    u32 modCount104;
    u32 pad108;
    CvarRcStr24 latchedVal112;
    CvarRcStr24 defaultVal136;
    CvarRcStr24 pendingVal160;
    CvarRcStr24 extraVal184;
    u64 callbackSlot208;
};
static_assert(offsetof(CvarObjLayout, name48) == 48, "name48 at +48");
static_assert(offsetof(CvarObjLayout, flags60) == 60, "flags60 at +60");
static_assert(offsetof(CvarObjLayout, curVal64) == 64, "curVal64 at +64");
static_assert(offsetof(CvarObjLayout, floatBits88) == 88, "floatBits88 at +88");
static_assert(offsetof(CvarObjLayout, intVal92) == 92, "intVal92 at +92");
static_assert(offsetof(CvarObjLayout, u64Val96) == 96, "u64Val96 at +96");
static_assert(offsetof(CvarObjLayout, modCount104) == 104, "modCount104 at +104");
static_assert(offsetof(CvarObjLayout, latchedVal112) == 112, "latchedVal112 at +112");
static_assert(offsetof(CvarObjLayout, defaultVal136) == 136, "defaultVal136 at +136");
static_assert(offsetof(CvarObjLayout, pendingVal160) == 160, "pendingVal160 at +160");
static_assert(offsetof(CvarObjLayout, extraVal184) == 184, "extraVal184 at +184");
static_assert(offsetof(CvarObjLayout, callbackSlot208) == 208, "callbackSlot208 at +208");

struct TlsBlockLayout {
    u8 pad0[568];
    i32 lastSource568;
    i32 lastError572;
    i32 lastTactErr576;
};
static_assert(offsetof(TlsBlockLayout, lastSource568) == 568, "lastSource568 at +568");
static_assert(offsetof(TlsBlockLayout, lastError572) == 572, "lastError572 at +572");
static_assert(offsetof(TlsBlockLayout, lastTactErr576) == 576, "lastTactErr576 at +576");

struct CasFileEntry {
    const char* path0;
    u64 pad8;
    u8 key16[16];
};
static_assert(offsetof(CasFileEntry, key16) == 16, "key16 at +16");

struct CasOverrideFsLayout {
    u8 pad0[260];
    u32 entryCount260;
    u64 mapABuckets264;
    void* mapAData272;
    u64 mapACount280;
    float mapALoad288;
    u32 pad292;
    u64 mapBBuckets296;
    void* mapBData304;
    u64 mapBCount312;
    float mapBLoad320;
};
static_assert(offsetof(CasOverrideFsLayout, entryCount260) == 260, "entryCount260 at +260");
static_assert(offsetof(CasOverrideFsLayout, mapBLoad320) == 320, "mapBLoad320 at +320");

struct CharTexRegion24 {
    u32 words[6];
};
static_assert(sizeof(CharTexRegion24) == 24, "CharTexRegion24 must be 24 bytes");

struct CharCompRegionLayout {
    u8 pad0[28];
    CharTexRegion24 regions28[20];
    u8 pad508[4];
    void* texTargets512[10];
    u8 slotActive592[16];
};
static_assert(offsetof(CharCompRegionLayout, regions28) == 28, "regions28 at +28");
static_assert(offsetof(CharCompRegionLayout, texTargets512) == 512, "texTargets512 at +512");
static_assert(offsetof(CharCompRegionLayout, slotActive592) == 592, "slotActive592 at +592");

struct RaceTexInfoLayout {
    u8 pad0[136];
    const u32* texGrid136;
};
static_assert(offsetof(RaceTexInfoLayout, texGrid136) == 136, "texGrid136 at +136");

struct CharCompResetLayout {
    std::uintptr_t next0;
    std::uintptr_t prev8;
    u8 pad16[16];
    u8 flags32;
    u8 pad33[31];
    u32 state64;
    u8 pad68[28];
    u32 raceId96;
    u8 pad100[60];
    void* modelObj160;
    u8 pad168[3288];
    u8* pendingItems3456;
    u64 pendingCount3464;
};
static_assert(offsetof(CharCompResetLayout, flags32) == 32, "flags32 at +32");
static_assert(offsetof(CharCompResetLayout, state64) == 64, "state64 at +64");
static_assert(offsetof(CharCompResetLayout, raceId96) == 96, "raceId96 at +96");
static_assert(offsetof(CharCompResetLayout, modelObj160) == 160, "modelObj160 at +160");
static_assert(offsetof(CharCompResetLayout, pendingItems3456) == 3456, "pendingItems3456 at +3456");

struct GpuCapsLayout {
    u8 pad0[120];
    u8 genId120;
    u8 pad121[3];
    i32 euCount124;
    u32 pad128;
    i32 clockMhz132;
};
static_assert(offsetof(GpuCapsLayout, genId120) == 120, "genId120 at +120");
static_assert(offsetof(GpuCapsLayout, euCount124) == 124, "euCount124 at +124");
static_assert(offsetof(GpuCapsLayout, clockMhz132) == 132, "clockMhz132 at +132");

struct GpuVendorInfoLayout {
    u8 pad0[16];
    u16 vendorId16;
    u8 pad18[8];
    u8 deviceClass26;
};
static_assert(offsetof(GpuVendorInfoLayout, vendorId16) == 16, "vendorId16 at +16");
static_assert(offsetof(GpuVendorInfoLayout, deviceClass26) == 26, "deviceClass26 at +26");

struct GpuAdapterLayout {
    u8 pad0[88];
    GpuVendorInfoLayout* vendor88;
    GpuCapsLayout* caps96;
};
static_assert(offsetof(GpuAdapterLayout, vendor88) == 88, "vendor88 at +88");
static_assert(offsetof(GpuAdapterLayout, caps96) == 96, "caps96 at +96");

struct BakedSlotBucket12 {
    u32 key0;
    u32 valA4;
    u32 valB8;
};
static_assert(sizeof(BakedSlotBucket12) == 12, "BakedSlotBucket12 must be 12 bytes");

struct BakedSlotMap40 {
    u64 cap0;
    BakedSlotBucket12* buckets8;
    u64 pad16;
    u64 tombstones24;
    u64 pad32;
};
static_assert(sizeof(BakedSlotMap40) == 40, "BakedSlotMap40 must be 40 bytes");

struct BakedSlotRegistryLayout {
    u8 pad0[240];
    BakedSlotMap40* maps240;
    u64 mapCount248;
};
static_assert(offsetof(BakedSlotRegistryLayout, maps240) == 240, "maps240 at +240");
static_assert(offsetof(BakedSlotRegistryLayout, mapCount248) == 248, "mapCount248 at +248");

struct BakedSlotQuery16 {
    u32 outA0;
    u32 outB4;
    u32 mapIndex8;
    u32 lookupKey12;
};
static_assert(sizeof(BakedSlotQuery16) == 16, "BakedSlotQuery16 must be 16 bytes");

struct AttachStateFlag8 {
    u32 pad0;
    u8 pendingFlag4;
};

extern "C" {
extern u32 g_wow_tls_index;
extern CharOverlayPoolLayout* g_wow_char_overlay_pool;
extern u8 g_wow_cvar_dirty_flag;
extern u8 g_wow_cvar_test_modified_flag;
extern u8 g_wow_cvar_in_startup_a;
extern u8 g_wow_cvar_in_startup_b;
extern void* g_wow_cas_name_map;
extern void* g_wow_cas_override_fs;
extern void* g_wow_cas_storage_mgr;
extern u64 g_wow_cas_read_hook;
extern char g_wow_cas_base_dir_buf[260];
extern u64 g_wow_cas_init_thread_id;
extern u8 g_wow_cas_thread_inited;
extern u32 g_wow_preload_m2_count;
extern u32 g_wow_preload_m2_cap;
extern u32 g_wow_preload_m2_step;
extern void** g_wow_preload_m2_data;
extern CvarObjLayout* g_wow_cvar_gx_monitor;
extern CvarObjLayout* g_wow_cvar_gx_window;
extern void* g_wow_rcstring_vtable;
extern void* g_wow_item_transform_db2;
extern const char* g_wow_cas_error_strings[10];
extern const char g_wow_empty_str[];
extern i32 g_wow_console_script_mode;
extern char g_wow_console_script_buf[8192];

void __cdecl wow_console_print_1406D3440(const char* msg);
u8 __cdecl wow_gx_api_supported_1403E20C0(u8 apiIdx);
const char* __cdecl wow_gx_api_name_1403E20D0(u8 apiIdx);
void* __cdecl wow_blz_alloc_14020B0A0(i32 bytes, i32 pool, const char* tag, u32 hash, i32 line, i32 flags);
void* __cdecl wow_blz_alloc_tag_int_14020B0A0(i32 bytes, i32 pool, i32 tagInt, u32 hash, i32 line, i32 flags);
void __cdecl wow_blz_free_14020B190(void* ptr, const char* tag, u32 line);

void* __cdecl wow_pool_alloc_1411F6DE0(u32 poolId, i32* outTag, std::int64_t a3);
CharOverlayNode* __cdecl wow_char_overlay_ctor_1405C3B70(void* mem);
u32* __cdecl wow_fill_u32_range_140468670(u32* first, u32* last, const u32* valPtr);
TexCompLayer48* __cdecl wow_texcomp_alloc_layers_140617150(void* vecObj, u64 count);

void __cdecl wow_rcstr_assign_1405BA730(CvarRcStr24* dst, const char* src);
u64 __cdecl wow_strtoull_140527C78(const char* str, char** endPtr, i32 base);
double __cdecl wow_strtod_14020CB30(const char* str);
void __cdecl wow_cvar_log_1406CEE20(std::int64_t level, const char* fmt, ...);
u8 __cdecl wow_cvar_invoke_cb_1406CA710(void* cvarObj, const char* oldVal, const char* newVal);

void* __cdecl wow_model_create_attachment_141A556F0(void* parentModel, u32 fileId, std::int64_t a3, u8 flag, i32 a5);
u8 __cdecl wow_char_apply_item_tex_1405E6940(std::int64_t slot, void* attachModel, const u32* texInfo);
void __cdecl wow_model_release_141A56A30(void* model);
void __cdecl wow_char_apply_enchant_1405D6910(void* attachModel, u8 enchArg, i32 enchId);
void __cdecl wow_model_detach_slot_141A55900(void* parentModel, u32 slot);
void __cdecl wow_model_set_pos_141A57500(void* attachModel, const void* vec3Zero);
u8 __cdecl wow_model_attach_to_slot_141A55770(void* attachModel, void* parentModel, u32 slot, i32 a4, i32 a5);
u32 __cdecl wow_db2_w5_cu32_1405CCF10(void* itemRec);
void __cdecl wow_char_update_shoulder_flag_1405D67D0(void* parentModel, std::int64_t sideIdx);
void __cdecl wow_char_register_slot_item_1405F1270(void* compObj, u8 slot, u32 itemId, void* itemRec);
u32 __cdecl wow_db2_get_u32_1405C95F0(void* itemRec);
void __cdecl wow_char_set_attach_scale_1405E6AA0(void* attachModel, u32 val);
void __cdecl wow_model_set_visible_141A574C0(void* attachModel, u8 visible);

CasFileEntry* __cdecl wow_cas_lookup_by_id_1405BD7C0(void* nameMap, u32 fileDataId);
void* __cdecl wow_cas_open_override_by_id_1405BD810(void* overrideFs, u32 fileDataId);
void* __cdecl wow_cas_open_override_by_path_1405BE4E0(void* overrideFs, const char* path, std::int64_t a3);
char __cdecl wow_cas_read_override_1411CAFB0(void* handle, std::int64_t* outData, i32* outSize, u32 flag, i32 prio);
char __cdecl wow_cas_read_storage_1405B3B80(void* storageMgr, void* keyPtr, std::int64_t keyLen, std::int64_t* outData, i32* outSize, u32 flags, i32 prio);

u8* __cdecl wow_char_get_current_race_rec_1405FFC30();
u32 __cdecl wow_db2_w5_cu32_1405CBB60(void* recField);
void* __cdecl wow_db2_lookup_model_140709680(u32 id);
u16 __cdecl wow_db2_get_u16_140248A60(void* rec);
void* __cdecl wow_db2_lookup_asset_140709910(u16 id);
u32 __cdecl wow_db2_get_file_id_14070A4F0(void* rec);
u32 __cdecl wow_cas_check_file_status_1405AB200(u32 fileId, std::int64_t a2, std::int64_t a3);
void* __cdecl wow_m2_load_shared_1411141A0(u32 fileId, std::int64_t a2, u8 flag);

void __cdecl wow_texcomp_prepare_src_140603AC0(void* targetObj, void* outDesc16, u32 texId);
u64* __cdecl wow_texop_area_emplace_1405C2D50(void* vecObj);
void __cdecl wow_texcomp_submit_op_1406030E0(void* targetObj, void* srcDesc16, i32 blendMode, i32 opArg, void* opParams);

u8 __cdecl wow_fs_create_dir_1411C9BF0(const char* dirPath, u8 recursive, std::int64_t a3);
void __cdecl wow_os_last_error_str_1411D2920(char* outBuf, u64 cap);
void __cdecl wow_cas_log_1405B78E0(std::int64_t logCtx, std::int64_t level, const char* fmt, ...);
u64 __cdecl wow_current_thread_id_1404E0EC0();

void __cdecl wow_gx_get_desktop_size_1403E2040(u32 monitorIdx, u32* outSize);
void __cdecl wow_gx_enum_display_sizes_1406D7140(void* outVec, u32 monitorIdx, u8 flag);

BakedSlotRegistryLayout* __cdecl wow_char_baked_registry_140721C70();
std::int64_t __cdecl wow_char_resolve_baked_slot_1405F23C0(void* queryObj, i32* outStatus);

void __cdecl wow_model_set_sheathe_flag_141A57310(void* model, u8 flag);
void __cdecl wow_model_set_scale_flag_141A56FF0(void* model, u8 flag);
void __cdecl wow_model_reset_transform_141A556B0(void* model);
u32 __cdecl wow_db2_w5_cu32_1405CBD50(void* itemRec);
void* __cdecl wow_db2_get_record_1408644B0(void* db2, u32 id, std::int64_t a3, char* outFound);
void __cdecl wow_db2_build_item_matrix_14070A100(void* rec, float* outMat4x4);
void __cdecl wow_model_apply_matrix_141A55D40(void* model, const float* mat4x4);

void __cdecl wow_char_destroy_pending_items_1405C27E0(void* first, void* last, u8 flag);
void __cdecl wow_char_clear_attachments_1405D5180(void* compObj, i32 a2, i32 a3);
void __cdecl wow_char_release_baked_tex_1405DAAA0(void* compObj);
void __cdecl wow_char_reset_geoset_state_1405E6D40(void* compObj);
void __cdecl wow_model_set_active_141A56E70(void* model, std::int64_t val);
std::int64_t __cdecl wow_model_set_allied_flag_141A56E20(void* model, u8 flag);

void __cdecl wow_snprintf_14020C530(char* dst, i32 cap, const char* fmt, ...);
void __cdecl wow_console_msg_1406D28C0(std::int64_t level, const char* msg);
}

inline TlsBlockLayout* GetTlsBlock() {
    auto** slots = reinterpret_cast<TlsBlockLayout**>(__readgsqword(0x58));
    return slots[g_wow_tls_index];
}

inline void UnlinkIntrusiveSelf(std::uintptr_t* linkPair) {
    if (linkPair[0] == 0) {
        return;
    }
    const std::uintptr_t nextAddr = linkPair[0];
    const std::uintptr_t prevAddr = linkPair[1];
    auto* nextNode = reinterpret_cast<std::uintptr_t*>(nextAddr);
    std::uintptr_t* prevNext = nullptr;
    if ((prevAddr & 1U) != 0 || prevAddr == 0) {
        prevNext = reinterpret_cast<std::uintptr_t*>(prevAddr & ~std::uintptr_t{1});
    } else {
        const i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(linkPair)) -
                          static_cast<i32>(nextNode[1]);
        prevNext = reinterpret_cast<std::uintptr_t*>(prevAddr + delta);
    }
    *prevNext = nextAddr;
    nextNode[1] = prevAddr;
    linkPair[0] = 0;
    linkPair[1] = 0;
}

inline void AppendCstrBounded(char* dst, u64 cap, const char* src) {
    if (cap == 0) {
        return;
    }
    u64 i = 0;
    while (i + 1 < cap && src[i] != '\0') {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

} // namespace

// 0x1406D44C0 (429B) — CvarGxApiValidateCallback: validates gxApi cvar value against supported graphics backends
char CvarGxApiValidateCallback(std::int64_t unusedA, std::int64_t unusedB, const char* apiName) {
    (void)unusedA;
    (void)unusedB;
    if (_stricmp(apiName, "auto") == 0) {
        wow_console_print_1406D3440("Setting GxApi to autodetect. Restart client for it to take effect.");
        return 1;
    }
    for (u8 i = 0; i < 4; ++i) {
        if (wow_gx_api_supported_1403E20C0(i)) {
            if (_stricmp(apiName, wow_gx_api_name_1403E20D0(i)) == 0) {
                wow_console_print_1406D3440("GxApi set pending GxRestart");
                return 1;
            }
        }
    }

    char errBuf[1032]{};
    std::strcpy(errBuf, "unsupported api, must be one of ");
    bool first = true;
    for (u8 i = 0; i < 4; ++i) {
        if (wow_gx_api_supported_1403E20C0(i)) {
            if (!first) {
                std::strcat(errBuf, ", ");
            }
            std::strcat(errBuf, "'");
            std::strcat(errBuf, wow_gx_api_name_1403E20D0(i));
            std::strcat(errBuf, "'");
            first = false;
        }
    }
    wow_console_print_1406D3440(errBuf);
    return 0;
}

// 0x1406033C0 (429B) — TexCompPushAreaForSlot: marks slot dirty and appends 32-byte TexOpArea to slot vector
void TexCompPushAreaForSlot(void* compObj, u32 slotIdx, const void* area32) {
    auto* comp = static_cast<TexCompOwnerLayout*>(compObj);
    if ((comp->flags1 & 3U) != 0) {
        return;
    }
    TexCompSlot312& slot = comp->slots96[slotIdx];
    if (slot.active16 == 0) {
        return;
    }

    comp->dirtyMask40 |= (1ULL << slotIdx);
    const u64 capWord = static_cast<u64>(slot.areaCap48);
    const u64 capVal = capWord & kCapMask;
    if (slot.areaCount40 == capVal && capVal + 1 >= capVal) {
        u64 delta = 1;
        const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (capVal + half >= capVal + 1) {
            delta = half;
        }
        const u64 newCap = capVal + delta;
        slot.areaCap48 = static_cast<std::int64_t>(capWord ^ ((capWord ^ newCap) & kCapMask));
        constexpr const char* kTag = ".?AUTexOpArea@texture_composition@@";
        auto* newData = static_cast<TexOpArea32*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(32 * newCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        for (u64 i = 0; i < slot.areaCount40; ++i) {
            newData[i] = slot.areas32[i];
        }
        if (slot.areaCap48 >= 0) {
            wow_blz_free_14020B190(slot.areas32, kTag, 4294967290U);
        }
        slot.areas32 = newData;
        slot.areaCap48 = static_cast<std::int64_t>(static_cast<u64>(slot.areaCap48) & kCapMask);
    }

    TexOpArea32* dst = &slot.areas32[slot.areaCount40];
    if (dst) {
        *dst = *static_cast<const TexOpArea32*>(area32);
    }
    ++slot.areaCount40;
}

// 0x1405D06D0 (429B) — CharComponentMergeOrInsertOverlay: finds matching overlay node or allocates new one and merges bitmasks
void* CharComponentMergeOrInsertOverlay(void* listObj, const void* srcOverlay) {
    auto* list = static_cast<CharOverlayListHead24*>(listObj);
    const auto* src = static_cast<const CharOverlayNode*>(srcOverlay);
    u64 bitMask = 0;
    if (src->keyB20 == 0) {
        bitMask = (src->maskA40 | src->maskB48) & 0xFFFFFFFFFFFULL;
        if (bitMask == 0) {
            return reinterpret_cast<void*>(0xFFFFFFFFFFFULL);
        }
    }

    std::uintptr_t curRaw = list->tail16;
    CharOverlayNode* node = ((curRaw & 1U) != 0 || curRaw == 0) ? nullptr : reinterpret_cast<CharOverlayNode*>(curRaw);
    while (node && ((reinterpret_cast<std::uintptr_t>(node) & 1U) == 0)) {
        if (node->keyA16 == src->keyA16 &&
            node->keyB20 == src->keyB20 &&
            node->keyC56 == src->keyC56 &&
            node->keyD60 == src->keyD60 &&
            node->keyE64 == src->keyE64) {
            break;
        }
        curRaw = node->prev8;
        node = ((curRaw & 1U) != 0 || curRaw == 0) ? nullptr : reinterpret_cast<CharOverlayNode*>(curRaw);
    }

    if (!node) {
        CharOverlayPoolLayout* pool = g_wow_char_overlay_pool;
        i32 allocTag = 0;
        void* rawMem = wow_pool_alloc_1411F6DE0(pool->poolId40, &allocTag, 0);
        if (rawMem) {
            auto* memBytes = static_cast<u8*>(rawMem);
            std::memcpy(memBytes + pool->stride8 - 4, &allocTag, sizeof(allocTag));
            _InterlockedExchangeAdd64(&pool->countA16, 1);
            _InterlockedExchangeAdd64(&pool->countB24, 1);
        }
        node = wow_char_overlay_ctor_1405C3B70(rawMem);
        node->keyA16 = src->keyA16;
        node->keyB20 = src->keyB20;
        node->keyC56 = src->keyC56;
        node->keyD60 = src->keyD60;
        node->keyE64 = src->keyE64;

        UnlinkIntrusiveSelf(&node->next0);
        auto* headNext = reinterpret_cast<CharOverlayNode*>(list->head8);
        node->next0 = list->head8;
        node->prev8 = headNext->prev8;
        headNext->prev8 = reinterpret_cast<std::uintptr_t>(node);
        list->head8 = reinterpret_cast<std::uintptr_t>(node);
    }

    node->maskB48 |= src->maskB48;
    node->maskA40 |= src->maskA40;
    while (bitMask != 0) {
        unsigned long bitIdx = 0;
        if (_BitScanForward64(&bitIdx, bitMask)) {
            bitMask &= ~(1ULL << bitIdx);
            node->payload68[bitIdx] = src->payload68[bitIdx];
        } else {
            break;
        }
    }
    return node;
}

// 0x1406CEC70 (428B) — CvarU32VecAssignFill: assigns count copies of u32 into blz::vector<u32>
void* CvarU32VecAssignFill(std::int64_t* vecObj, u64 count, const u32* fillValPtr) {
    auto* vec = reinterpret_cast<U32Vec24*>(vecObj);
    const u64 oldCount = vec->count;
    if (count > oldCount) {
        if (count > (static_cast<u64>(vec->cap) & kCapMask)) {
            constexpr const char* kTag = ".I";
            if (vec->cap >= 0) {
                wow_blz_free_14020B190(vec->data, kTag, 4294967290U);
                vec->data = nullptr;
            }
            auto* newData = static_cast<u32*>(
                wow_blz_alloc_14020B0A0(static_cast<i32>(4 * count), 11, kTag, Fnv1aCstr(kTag), -6, 0));
            vec->data = newData;
            vec->cap = static_cast<std::int64_t>(count & kCapMask);
            u32* res = wow_fill_u32_range_140468670(newData, newData + count, fillValPtr);
            vec->count = count;
            return res;
        }
        for (u64 i = 0; i < oldCount; ++i) {
            vec->data[i] = *fillValPtr;
        }
        u32* res = wow_fill_u32_range_140468670(vec->data + oldCount, vec->data + count, fillValPtr);
        vec->count = count;
        return res;
    }

    for (u64 i = 0; i < count; ++i) {
        vec->data[i] = *fillValPtr;
    }
    if (count != oldCount) {
        vec->count = count;
    }
    return vec->data;
}

// 0x140605760 (428B) — TexCompLayerVecCopyCtor: copy-constructs vector of 48-byte texture composition layers
void* TexCompLayerVecCopyCtor(u64* dstVec, const std::int64_t* srcVec) {
    auto* dst = reinterpret_cast<TexCompLayerVec24*>(dstVec);
    const auto* src = reinterpret_cast<const TexCompLayerVec24*>(srcVec);
    dst->data = nullptr;
    dst->count = 0;
    dst->cap = 0;

    const u64 count = src->count;
    TexCompLayer48* outData = wow_texcomp_alloc_layers_140617150(dstVec, count);
    dst->data = outData;
    dst->cap = static_cast<std::int64_t>(count & kCapMask);

    constexpr const char* kTexTag = ".PEAVCTexture@@";
    for (u64 i = 0; i < count; ++i) {
        if (outData) {
            const TexCompLayer48& s = src->data[i];
            TexCompLayer48& d = outData[i];
            d.field0 = s.field0;
            d.field4 = s.field4;
            d.field8 = s.field8;
            d.texData16 = nullptr;
            d.texCount24 = 0;
            d.texCap32 = 0;

            const u64 texCount = s.texCount24;
            auto* newTex = static_cast<std::int64_t*>(
                wow_blz_alloc_14020B0A0(static_cast<i32>(8 * texCount), 11, kTexTag, Fnv1aCstr(kTexTag), -6, 0));
            d.texData16 = newTex;
            d.texCap32 = static_cast<std::int64_t>(texCount & kCapMask);
            for (u64 j = 0; j < texCount; ++j) {
                newTex[j] = s.texData16[j];
            }
            d.texCount24 = texCount;
            d.field40 = s.field40;
            d.field44 = s.field44;
        }
    }
    dst->count = count;
    return dstVec;
}

// 0x1406C3130 (427B) — TexCompResetAndPushArea: clears area vector, pushes (width, height) rect, and updates target size
u64 TexCompResetAndPushArea(void* targetObj, u32 widthVal, u32 heightVal) {
    auto* target = static_cast<TexCompTargetLayout*>(targetObj);
    target->areaCount72 = 0;
    const u64 capWord = static_cast<u64>(target->areaCap80);
    TexOpArea32 area{};
    area.words[0] = static_cast<u64>(widthVal) | (static_cast<u64>(heightVal) << 32);

    if ((capWord & kCapMask) == 0) {
        u64 newCap = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (newCap == 0) {
            newCap = 1;
        }
        target->areaCap80 = static_cast<std::int64_t>(capWord ^ ((capWord ^ newCap) & kCapMask));
        constexpr const char* kTag = ".?AUTexOpArea@texture_composition@@";
        auto* newData = static_cast<TexOpArea32*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(32 * newCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        for (u64 i = 0; i < target->areaCount72; ++i) {
            newData[i] = target->areas64[i];
        }
        if (target->areaCap80 >= 0) {
            wow_blz_free_14020B190(target->areas64, kTag, 4294967290U);
        }
        target->areas64 = newData;
        target->areaCap80 = static_cast<std::int64_t>(static_cast<u64>(target->areaCap80) & kCapMask);
    }

    const u64 idx = target->areaCount72;
    TexOpArea32* dst = &target->areas64[idx];
    if (dst) {
        *dst = area;
    }
    target->areaCount72 = idx + 1;
    target->width44 = widthVal;
    target->height48 = heightVal;
    return idx + 1;
}

// 0x1406CC3E0 (425B) — CvarApplyRawValueAndFlags: updates CVar string, parsed numeric caches, default/latched copies, and dirty flag
void CvarApplyRawValueAndFlags(void* cvarObj, const char* rawVal, char updateVal, char updateDef, char updateLatch, char markDirty) {
    auto* cvar = static_cast<CvarObjLayout*>(cvarObj);
    if ((cvar->flags60 & 4U) != 0 || !rawVal) {
        return;
    }

    bool changed = false;
    if (updateVal) {
        if (!cvar->curVal64.cstr16 || std::strcmp(rawVal, cvar->curVal64.cstr16) != 0) {
            changed = true;
            wow_rcstr_assign_1405BA730(&cvar->curVal64, rawVal);
            const bool isHex = (rawVal[0] == '0' && ((rawVal[1] - 'X') & 0xDF) == 0);
            const i32 base = isHex ? 16 : 10;
            cvar->intVal92 = static_cast<i32>(std::strtol(rawVal, nullptr, base));
            cvar->u64Val96 = wow_strtoull_140527C78(rawVal, nullptr, base);
            const double dval = wow_strtod_14020CB30(rawVal);
            u64 bits = 0;
            std::memcpy(&bits, &dval, sizeof(bits));
            cvar->floatBits88 = static_cast<u32>(bits);
        }
    }

    if (updateDef) {
        changed = true;
        wow_rcstr_assign_1405BA730(&cvar->defaultVal136, rawVal);
    }
    if (updateLatch) {
        wow_rcstr_assign_1405BA730(&cvar->latchedVal112, rawVal);
    } else if (!changed) {
        return;
    }

    if (markDirty) {
        g_wow_cvar_dirty_flag = 1;
    }
    if ((cvar->flags60 & 0x2000U) != 0 && cvar->latchedVal112.cstr16 &&
        std::strcmp(rawVal, cvar->latchedVal112.cstr16) != 0) {
        g_wow_cvar_test_modified_flag = 1;
        wow_cvar_log_1406CEE20(
            0, "Test CVar %s has been set to %s (default %s)", cvar->name48, rawVal, cvar->latchedVal112.cstr16);
    }
}

// 0x1405D0300 (421B) — CharComponentAttachItemModelToSlot: creates attachment model, applies texture/enchant, and links to slot
void* CharComponentAttachItemModelToSlot(void* parentModel, void* compObj, char slotIdx, u32 modelFileId, const u32* texInfo, i32 enchId, u8 enchArg, u32 itemId, void* itemRec, void* stateFlagObj) {
    auto* flagObj = static_cast<AttachStateFlag8*>(stateFlagObj);
    if (!parentModel) {
        flagObj->pendingFlag4 = 0;
        return nullptr;
    }

    void* attachModel = wow_model_create_attachment_141A556F0(parentModel, modelFileId, 0, 1, 0);
    if (!attachModel) {
        flagObj->pendingFlag4 = 0;
        return nullptr;
    }

    if (*texInfo != 0 && !wow_char_apply_item_tex_1405E6940(2, attachModel, texInfo)) {
        wow_model_release_141A56A30(attachModel);
        flagObj->pendingFlag4 = 0;
        return nullptr;
    }

    if (enchId > 0) {
        wow_char_apply_enchant_1405D6910(attachModel, enchArg, enchId);
    }
    const u32 slotU = static_cast<u32>(static_cast<u8>(slotIdx));
    wow_model_detach_slot_141A55900(parentModel, slotU);
    if (flagObj->pendingFlag4) {
        u32 zeroVec3[3]{};
        wow_model_set_pos_141A57500(attachModel, zeroVec3);
    }

    void* result = nullptr;
    if (wow_model_attach_to_slot_141A55770(attachModel, parentModel, slotU, 0, 0)) {
        if ((wow_db2_w5_cu32_1405CCF10(itemRec) & 0x8000U) == 0) {
            if (slotU == 1U) {
                wow_char_update_shoulder_flag_1405D67D0(parentModel, 0);
            } else if (slotU == 2U) {
                wow_char_update_shoulder_flag_1405D67D0(parentModel, 1);
            }
        }
        if (compObj) {
            wow_char_register_slot_item_1405F1270(compObj, static_cast<u8>(slotU), itemId, itemRec);
        }
        const u32 scaleVal = wow_db2_get_u32_1405C95F0(itemRec);
        wow_char_set_attach_scale_1405E6AA0(attachModel, scaleVal);
        wow_model_set_visible_141A574C0(attachModel, 1);
        wow_model_release_141A56A30(attachModel);
        result = attachModel;
    } else {
        wow_model_release_141A56A30(attachModel);
    }
    flagObj->pendingFlag4 = 0;
    return result;
}

// 0x1405ADE90 (421B) — CasReadFileByIdOrOverride: reads FileDataID from local override or CASC storage and notifies hook
char CasReadFileByIdOrOverride(u32 fileDataId, std::int64_t* outHandle, i32* outSize, u32 openFlags, i32 priorityArg) {
    TlsBlockLayout* tls = GetTlsBlock();
    tls->lastSource568 = 1;
    CasFileEntry* entry = wow_cas_lookup_by_id_1405BD7C0(g_wow_cas_name_map, fileDataId);
    tls->lastSource568 = 2;
    tls->lastError572 = entry ? 0 : 2;

    if ((openFlags & 1U) != 0) {
        void* overrideHandle = wow_cas_open_override_by_id_1405BD810(g_wow_cas_override_fs, fileDataId);
        if (overrideHandle) {
            return wow_cas_read_override_1411CAFB0(overrideHandle, outHandle, outSize, (openFlags >> 1) & 1U, priorityArg);
        }
        if (entry) {
            overrideHandle = wow_cas_open_override_by_path_1405BE4E0(g_wow_cas_override_fs, entry->path0, 0);
            if (overrideHandle) {
                return wow_cas_read_override_1411CAFB0(overrideHandle, outHandle, outSize, (openFlags >> 1) & 1U, priorityArg);
            }
        } else {
            tls->lastSource568 = 1;
            tls->lastError572 = 2;
            return 0;
        }
    } else if (!entry) {
        tls->lastSource568 = 1;
        tls->lastError572 = 2;
        return 0;
    }

    i32 localSize = 0;
    i32* sizePtr = outSize ? outSize : &localSize;
    tls->lastSource568 = 0;
    const char ok = wow_cas_read_storage_1405B3B80(
        g_wow_cas_storage_mgr, entry->key16, 16, outHandle, sizePtr, openFlags, priorityArg);

    if ((g_wow_cas_read_hook & 1ULL) == 0 || (g_wow_cas_read_hook & ~1ULL) != 0) {
        using HookFn = void(__fastcall*)(void*, void*, i32*);
        void* hookObj = ((g_wow_cas_read_hook & 1ULL) != 0)
                            ? reinterpret_cast<void*>(g_wow_cas_read_hook & ~1ULL)
                            : static_cast<void*>(&g_wow_cas_read_hook);
        localSize = *sizePtr;
        auto* vtbl = *reinterpret_cast<HookFn**>(hookObj);
        vtbl[1](hookObj, entry->key16, &localSize);
    }
    return ok;
}

// 0x1405E2870 (420B) — CharComponentPreloadM2SharedAsset: resolves DB2 model asset and appends CM2Shared* to global preload array
void* CharComponentPreloadM2SharedAsset(std::int64_t unusedA, std::int64_t unusedB, u8 loadFlag) {
    (void)unusedA;
    (void)unusedB;
    u8* raceRec = wow_char_get_current_race_rec_1405FFC30();
    const u32 modelId = wow_db2_w5_cu32_1405CBB60(raceRec + 24);
    void* modelRec = wow_db2_lookup_model_140709680(modelId);
    if (!modelRec) {
        return nullptr;
    }
    const u16 assetId = wow_db2_get_u16_140248A60(modelRec);
    void* assetRec = wow_db2_lookup_asset_140709910(assetId);
    if (!assetRec) {
        return nullptr;
    }
    const u32 fileId = wow_db2_get_file_id_14070A4F0(assetRec);
    const u32 status = wow_cas_check_file_status_1405AB200(fileId, 0, 0);
    if (status != 2U) {
        return reinterpret_cast<void*>(static_cast<std::uintptr_t>(status));
    }

    void* sharedModel = wow_m2_load_shared_1411141A0(fileId, 0, loadFlag);
    const u32 oldCount = g_wow_preload_m2_count;
    u32 needCount = oldCount + 1U;
    if (needCount > g_wow_preload_m2_cap) {
        u32 step = g_wow_preload_m2_step;
        if (step == 0) {
            if (needCount >= 32U) {
                step = 32U;
                g_wow_preload_m2_step = 32U;
            } else {
                step = needCount;
                u32 mask = oldCount & needCount;
                while (mask != 0) {
                    step = mask;
                    mask &= mask - 1U;
                }
                if (step == 0) {
                    step = 1U;
                }
            }
        }
        if (needCount % step != 0) {
            needCount += step - (needCount % step);
        }
        void** oldData = g_wow_preload_m2_data;
        g_wow_preload_m2_cap = needCount;
        g_wow_preload_m2_data = nullptr;
        if (needCount != 0) {
            g_wow_preload_m2_data = static_cast<void**>(
                wow_blz_alloc_tag_int_14020B0A0(static_cast<i32>(8U * needCount), 8, static_cast<i32>(reinterpret_cast<std::uintptr_t>(_ReturnAddress())), 0, -7, 0));
        }
        if (oldData) {
            const u32 copyCount = (needCount < g_wow_preload_m2_count) ? needCount : g_wow_preload_m2_count;
            for (u32 i = 0; i < copyCount; ++i) {
                g_wow_preload_m2_data[i] = oldData[i];
            }
            wow_blz_free_14020B190(oldData, ".?AV?$TSGrowableArray@PEAVCM2Shared@@$07@@", 4294967294U);
        }
    }

    const u32 idx = g_wow_preload_m2_count;
    g_wow_preload_m2_count = idx + 1U;
    g_wow_preload_m2_data[idx] = sharedModel;
    return g_wow_preload_m2_data;
}

// 0x1405D0150 (420B) — CharComponentSubmitTextureRegionOp: submits region texture composition op with fallback blend mode
char CharComponentSubmitTextureRegionOp(void* compObj, const void* raceInfo, u32 texSlot, i32 regionIdx, i32 layerIdx, i32 opArg) {
    auto* comp = static_cast<CharCompRegionLayout*>(compObj);
    const auto* race = static_cast<const RaceTexInfoLayout*>(raceInfo);
    const u32* row = race->texGrid136 + 3 * (layerIdx + 12 * regionIdx + 3);
    u32 texId = row[texSlot];
    if (texSlot == 0 && texId == 0) {
        return 0;
    }

    bool useFallback = false;
    if (!comp->slotActive592[texSlot]) {
        if (texId == 0) {
            return 0;
        }
    } else if (texId == 0) {
        texId = row[0];
        if (texId == 0) {
            return 0;
        }
        useFallback = true;
    }

    comp->slotActive592[texSlot] = 1;
    void* texTarget = comp->texTargets512[texSlot];
    u8 srcDesc[16]{};
    wow_texcomp_prepare_src_140603AC0(texTarget, srcDesc, texId);

    struct OpParams {
        u16 mode0;
        u8 flag2;
        u8 pad3[5];
        void* areasData8;
        u64 areasCount16;
        std::int64_t areasCap24;
        u8 inlineBuf32[256];
    } opParams{};
    opParams.areasData8 = opParams.inlineBuf32;
    opParams.areasCount16 = 0;
    opParams.areasCap24 = static_cast<std::int64_t>(kCapInlineFlag | 8ULL);

    u64* areaSlot = wow_texop_area_emplace_1405C2D50(&opParams.areasData8);
    const CharTexRegion24& reg = comp->regions28[regionIdx];
    u64 rectA8 = 0;
    u64 rectB16 = 0;
    std::memcpy(&rectA8, &reg.words[2], sizeof(rectA8));
    std::memcpy(&rectB16, &reg.words[4], sizeof(rectB16));
    areaSlot[0] = rectB16;
    areaSlot[1] = rectA8;
    areaSlot[2] = 0;
    areaSlot[3] = rectA8;

    wow_texcomp_submit_op_1406030E0(texTarget, srcDesc, useFallback ? 10 : 15, opArg, &opParams);
    if (opParams.areasCap24 >= 0) {
        wow_blz_free_14020B190(opParams.areasData8, ".?AUTexOpArea@texture_composition@@", 4294967290U);
    }
    return 1;
}

// 0x1406CE260 (417B) — CvarSetValueWithCallback: invokes pre/post validation callback, handles latched flag, and applies value
char CvarSetValueWithCallback(void* cvarObj, const char* newVal, char updateVal, char updateDef, char updateLatch, char markDirty) {
    auto* cvar = static_cast<CvarObjLayout*>(cvarObj);
    char* savedOldVal = nullptr;
    bool invokePostCb = false;
    constexpr const char* kSrcPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ConsoleBase\\ConsoleVar.cpp";

    if (updateVal) {
        void* cbObj = ((cvar->callbackSlot208 & 1ULL) != 0)
                          ? reinterpret_cast<void*>(cvar->callbackSlot208 & ~1ULL)
                          : static_cast<void*>(&cvar->callbackSlot208);
        if (cbObj && ((cvar->flags60 & 0x1000U) == 0 || (!g_wow_cvar_in_startup_a && !g_wow_cvar_in_startup_b))) {
            const char* curStr = cvar->curVal64.cstr16;
            if ((cvar->flags60 & 0x200U) != 0) {
                invokePostCb = true;
                if (curStr) {
                    const std::size_t len = std::strlen(curStr);
                    savedOldVal = static_cast<char*>(
                        wow_blz_alloc_14020B0A0(static_cast<i32>(len + 1), 1, kSrcPath, Fnv1aCstr(kSrcPath), 984, 0));
                    std::strcpy(savedOldVal, curStr);
                }
            } else if (!wow_cvar_invoke_cb_1406CA710(cvarObj, curStr, newVal)) {
                return 1;
            }
        }
        ++cvar->modCount104;
        if ((cvar->flags60 & 2U) != 0) {
            wow_rcstr_assign_1405BA730(&cvar->pendingVal160, newVal);
            g_wow_cvar_dirty_flag = 1;
            return 1;
        }
    }

    CvarApplyRawValueAndFlags(cvarObj, newVal, updateVal, updateDef, updateLatch, markDirty);
    if (invokePostCb) {
        wow_cvar_invoke_cb_1406CA710(cvarObj, savedOldVal, cvar->curVal64.cstr16);
        if (savedOldVal) {
            wow_blz_free_14020B190(savedOldVal, kSrcPath, 1008U);
        }
    }
    return 1;
}

// 0x1405AD9C0 (416B) — CasInitializeBaseFolderAndMaps: creates ../Data directory and initializes override filesystem state
char CasInitializeBaseFolderAndMaps(const char** dataDirPtr, std::int64_t logCtx) {
    if (g_wow_cas_override_fs) {
        return 1;
    }

    const char* dir = *dataDirPtr;
    if (!dir || dir[0] == '\0') {
        dir = "../Data";
        *dataDirPtr = dir;
    }
    AppendCstrBounded(g_wow_cas_base_dir_buf, 260, dir);

    if (!wow_fs_create_dir_1411C9BF0(*dataDirPtr, 1, 0)) {
        char errText[1032]{};
        wow_os_last_error_str_1411D2920(errText, 1024);
        wow_cas_log_1405B78E0(logCtx, 3, "CASInitialize() failed to create folder %s: %s\n", *dataDirPtr, errText);
        return 0;
    }

    constexpr const char* kSrcPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";
    auto* fs = static_cast<CasOverrideFsLayout*>(
        wow_blz_alloc_14020B0A0(328, 10, kSrcPath, Fnv1aCstr(kSrcPath), 2440, 0));
    fs->entryCount260 = 0;
    fs->mapABuckets264 = 8;
    fs->mapAData272 = nullptr;
    fs->mapACount280 = 0;
    fs->mapALoad288 = 1.0f;
    fs->mapBBuckets296 = 8;
    fs->mapBData304 = nullptr;
    fs->mapBCount312 = 0;
    fs->mapBLoad320 = 1.0f;
    g_wow_cas_override_fs = fs;

    if (!g_wow_cas_thread_inited) {
        g_wow_cas_init_thread_id = wow_current_thread_id_1404E0EC0();
        g_wow_cas_thread_inited = 1;
    }
    return 1;
}

// 0x1406D4710 (410B) — CvarSelectDefaultResolutionForGpu: picks default display resolution based on Intel/Qualcomm GPU class
void* CvarSelectDefaultResolutionForGpu(u32* outGxSize, const void* adapterInfo, std::int64_t unusedArg) {
    (void)unusedArg;
    const auto* adapter = static_cast<const GpuAdapterLayout*>(adapterInfo);
    const u32 monitorIdx = static_cast<u32>(g_wow_cvar_gx_monitor->intVal92);
    const GpuVendorInfoLayout* vendor = adapter->vendor88;

    i32 targetHeight = -1;
    if (vendor->deviceClass26 == 2 && vendor->vendorId16 == 0x8086U) {
        const GpuCapsLayout* caps = adapter->caps96;
        if (static_cast<u8>(caps->genId120 - 1) <= 5U) {
            targetHeight = 720;
        } else {
            const double score = static_cast<double>(caps->euCount124) * 0.008 * static_cast<double>(caps->clockMhz132);
            const u32 perf = static_cast<u32>(static_cast<i32>(score + score));
            if (perf >= 2500U) {
                targetHeight = 3840;
            } else if (perf >= 900U) {
                targetHeight = 1080;
            } else {
                targetHeight = 720;
            }
        }
    } else if (vendor->vendorId16 == 17233U) {
        targetHeight = 720;
    }

    *outGxSize = 70780800U; // 1920x1080 packed
    if (g_wow_cvar_gx_window->intVal92 != 0 || targetHeight == -1) {
        u32 desktopSize = 0;
        wow_gx_get_desktop_size_1403E2040(monitorIdx, &desktopSize);
        *outGxSize = desktopSize;
        return outGxSize;
    }

    struct GxSizeInlineVec {
        u32* data;
        u64 count;
        std::int64_t cap;
        u32 inlineBuf[64];
    } sizes{};
    sizes.data = sizes.inlineBuf;
    sizes.count = 0;
    sizes.cap = static_cast<std::int64_t>(kCapInlineFlag | 64ULL);

    wow_gx_enum_display_sizes_1406D7140(&sizes, monitorIdx, 1);
    u32 bestDiff = ~0U;
    for (u64 i = 0; i < sizes.count; ++i) {
        const u32 packed = sizes.data[i];
        const i32 h = static_cast<i32>(packed >> 16);
        const u32 diff = static_cast<u32>(h >= targetHeight ? (h - targetHeight) : (targetHeight - h));
        if (diff < bestDiff) {
            bestDiff = diff;
            *outGxSize = packed;
        }
    }
    if (sizes.cap >= 0) {
        wow_blz_free_14020B190(sizes.data, ".?AUGxSize@@", 4294967290U);
    }
    return outGxSize;
}

// 0x1406C9D30 (378B) — CvarListAllocAndLinkNode: allocates CVar node, initializes RCString fields, and appends to TSList
void* CvarListAllocAndLinkNode(std::int64_t unusedA, i32* listObj, i32 extraBytes, i32 allocFlags) {
    (void)unusedA;
    struct CvarListHead {
        i32 linkOff;
        i32 pad4;
        std::uintptr_t sentinelNext;
        std::uintptr_t sentinelPrev;
    };
    auto* list = reinterpret_cast<CvarListHead*>(listObj);
    constexpr const char* kTag = ".?AV?$TSList@UCVar@@V?$TSGetExplicitLink@UCVar@@@@$07@@";
    auto* node = static_cast<CvarObjLayout*>(
        wow_blz_alloc_14020B0A0(extraBytes + 248, 8, kTag, 0, -2, allocFlags | 8));

    std::memset(node->words0, 0, sizeof(node->words0));
    node->pad40 = 0;
    node->name48 = nullptr;

    CvarRcStr24* strFields[5] = {
        &node->curVal64, &node->latchedVal112, &node->defaultVal136, &node->pendingVal160, &node->extraVal184};
    for (CvarRcStr24* sf : strFields) {
        sf->field8 = 0;
        sf->vtbl0 = &g_wow_rcstring_vtable;
        wow_rcstr_assign_1405BA730(sf, nullptr);
    }
    node->callbackSlot208 = 1ULL;

    auto* nodeBytes = reinterpret_cast<u8*>(node);
    auto* link = reinterpret_cast<std::uintptr_t*>(nodeBytes + list->linkOff);
    UnlinkIntrusiveSelf(link);

    auto* sentinel = &list->sentinelNext;
    link[0] = reinterpret_cast<std::uintptr_t>(sentinel);
    link[1] = list->sentinelPrev;
    const std::uintptr_t prevAddr = list->sentinelPrev;
    if ((prevAddr & 1U) != 0 || prevAddr == 0) {
        *reinterpret_cast<std::uintptr_t*>(prevAddr & ~std::uintptr_t{1}) = reinterpret_cast<std::uintptr_t>(link);
    } else {
        i32 linkOff = list->linkOff;
        if (linkOff < 0) {
            auto* nextNode = reinterpret_cast<std::uintptr_t*>(list->sentinelNext);
            linkOff = static_cast<i32>(reinterpret_cast<std::uintptr_t>(sentinel)) - static_cast<i32>(nextNode[1]);
        }
        *reinterpret_cast<std::uintptr_t*>(prevAddr + linkOff) = reinterpret_cast<std::uintptr_t>(link);
    }
    list->sentinelPrev = reinterpret_cast<std::uintptr_t>(node);
    return node;
}

// 0x1405F2240 (376B) — CharComponentLookupBakedSlotHash: probes open-addressed FNV-1a table for baked character slot entry
std::int64_t CharComponentLookupBakedSlotHash(void* queryObj, i32* outStatus) {
    auto* query = static_cast<BakedSlotQuery16*>(queryObj);
    BakedSlotRegistryLayout* reg = wow_char_baked_registry_140721C70();
    if (query->mapIndex8 >= reg->mapCount248) {
        *outStatus = -1;
        query->outA0 = 0;
        query->outB4 = 0;
        return 0;
    }

    reg = wow_char_baked_registry_140721C70();
    const BakedSlotMap40& map = reg->maps240[query->mapIndex8];
    const u32 key = query->lookupKey12;
    u32 h = kFnv1aOffset;
    h = kFnv1aPrime * ((key & 0xFFU) ^ h);
    h = kFnv1aPrime * (((key >> 8) & 0xFFU) ^ h);
    h = kFnv1aPrime * (((key >> 16) & 0xFFU) ^ h);
    h = kFnv1aPrime * (((key >> 24) & 0xFFU) ^ h);

    u64 idx = (map.cap0 - 1ULL) & h;
    u64 probe = 0;
    const BakedSlotBucket12* found = map.buckets8 + map.cap0;
    while (true) {
        const BakedSlotBucket12& slot = map.buckets8[idx];
        if (slot.key0 == 0x80000001U) {
            break;
        }
        if ((map.tombstones24 == 0 || slot.key0 != 0x80000000U) && slot.key0 == key) {
            found = &slot;
            break;
        }
        ++probe;
        idx = (map.cap0 - 1ULL) & (idx + probe);
    }

    const BakedSlotMap40& mapCheck = wow_char_baked_registry_140721C70()->maps240[query->mapIndex8];
    if (found == mapCheck.buckets8 + mapCheck.cap0) {
        *outStatus = -1;
        query->outA0 = 0;
        query->outB4 = 0;
        return 0;
    }

    *outStatus = 0;
    query->outA0 = found->valA4;
    query->outB4 = found->valB8;
    return wow_char_resolve_baked_slot_1405F23C0(queryObj, outStatus);
}

// 0x1405D21C0 (373B) — CharComponentApplyAttachmentTransform: applies item display flags and optional DB2 4x4 transform matrix
void CharComponentApplyAttachmentTransform(void* attachModel, void* itemRec, i32 modeFlag, i32 applyTransform) {
    if (!attachModel || !itemRec) {
        return;
    }

    float mat4x4[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };

    const u32 flags = wow_db2_w5_cu32_1405CCF10(itemRec);
    bool sheatheBit = (flags & 0x400U) != 0;
    const bool altBit = ((flags >> 8) & 1U) != 0;
    const bool xorBit = (flags & 0x800U) != 0;
    if (modeFlag != 0) {
        sheatheBit = (modeFlag == 1) ? altBit : false;
    }
    const u8 finalSheathe = applyTransform ? static_cast<u8>(sheatheBit ^ xorBit) : static_cast<u8>(sheatheBit);
    const u8 scaleFlag = (applyTransform && (flags & 0x1000U) != 0) ? 1 : 0;

    if (applyTransform) {
        char foundFlag = 0;
        const u32 transformId = wow_db2_w5_cu32_1405CBD50(itemRec);
        void* transformRec = wow_db2_get_record_1408644B0(&g_wow_item_transform_db2, transformId, 0, &foundFlag);
        if (transformRec) {
            wow_db2_build_item_matrix_14070A100(transformRec, mat4x4);
            wow_model_set_sheathe_flag_141A57310(attachModel, finalSheathe);
            wow_model_set_scale_flag_141A56FF0(attachModel, scaleFlag);
            wow_model_apply_matrix_141A55D40(attachModel, mat4x4);
            return;
        }
    }

    wow_model_set_sheathe_flag_141A57310(attachModel, finalSheathe);
    wow_model_set_scale_flag_141A56FF0(attachModel, scaleFlag);
    wow_model_reset_transform_141A556B0(attachModel);
}

// 0x1405E6630 (370B) — CharComponentResetAndDetachModel: unlinks component, clears pending items, attachments, and geosets
std::int64_t CharComponentResetAndDetachModel(void* compObj) {
    auto* comp = static_cast<CharCompResetLayout*>(compObj);
    UnlinkIntrusiveSelf(&comp->next0);
    if ((comp->flags32 & 0x10U) != 0) {
        wow_char_destroy_pending_items_1405C27E0(
            comp->pendingItems3456, comp->pendingItems3456 + 600ULL * comp->pendingCount3464, 0);
        comp->pendingCount3464 = 0;
        comp->flags32 &= ~0x10U;
    }

    UnlinkIntrusiveSelf(&comp->next0);
    wow_char_clear_attachments_1405D5180(compObj, 1, 0);
    comp->flags32 = static_cast<u8>((comp->flags32 & 0xE3U) | 8U);
    UnlinkIntrusiveSelf(&comp->next0);

    if ((comp->flags32 & 2U) != 0) {
        wow_char_release_baked_tex_1405DAAA0(compObj);
    }
    wow_char_reset_geoset_state_1405E6D40(compObj);
    wow_model_set_active_141A56E70(comp->modelObj160, 0);

    const bool isAllied = ((comp->raceId96 - 30U) <= 1U || comp->raceId96 == 27U);
    const std::int64_t res = wow_model_set_allied_flag_141A56E20(comp->modelObj160, isAllied ? 1 : 0);
    comp->flags32 &= ~1U;
    comp->state64 = 0;
    return res;
}

// 0x1405AC210 (366B) — CasFormatLastErrorString: formats thread-local TACT/OS/CAS error into caller buffer
char* CasFormatLastErrorString(char* outBuf, u64 outCap) {
    const TlsBlockLayout* tls = GetTlsBlock();
    const i32 src = tls->lastSource568;
    if (src == 0) {
        AppendCstrBounded(outBuf, outCap, TactErrorToString(tls->lastTactErr576));
        return outBuf;
    }
    if (src == 2) {
        wow_os_last_error_str_1411D2920(outBuf, outCap);
        return outBuf;
    }
    if (src == 1 || src == 3) {
        const u32 errIdx = static_cast<u32>(tls->lastError572);
        const char* msg = (errIdx < 10U) ? g_wow_cas_error_strings[errIdx] : "Unknown CAS error";
        AppendCstrBounded(outBuf, outCap, msg);
        return outBuf;
    }
    AppendCstrBounded(outBuf, outCap, g_wow_empty_str);
    return outBuf;
}

// 0x1406D12A0 (362B) — CvarConsoleRecordScriptLine: handles interactive console file-creation confirmation and line recording
std::int64_t CvarConsoleRecordScriptLine(const char* inputLine) {
    if (g_wow_console_script_mode != 0) {
        if (_stricmp(inputLine, "end") == 0) {
            if (g_wow_console_script_mode != 2) {
                g_wow_console_script_mode = 3;
            }
            return 1;
        }
        char lineBuf[280]{};
        wow_snprintf_14020C530(lineBuf, 260, "%s\n", inputLine);
        const std::size_t curLen = std::strlen(g_wow_console_script_buf);
        const std::size_t addLen = std::strlen(lineBuf);
        if (0x1FFFU - curLen != addLen) {
            std::size_t pos = curLen;
            std::size_t srcIdx = 0;
            while (lineBuf[srcIdx] != '\0') {
                if (pos + 1 < 0x2000U) {
                    g_wow_console_script_buf[pos++] = lineBuf[srcIdx];
                }
                ++srcIdx;
            }
            g_wow_console_script_buf[pos] = '\0';
        }
        return 0;
    }

    if (inputLine[0] == 'n') {
        wow_console_msg_1406D28C0(2, "Canceled File Creation");
        g_wow_console_script_mode = 4;
    } else if (inputLine[0] == 'y') {
        wow_console_msg_1406D28C0(2, "Begin Typing the commands");
        g_wow_console_script_mode = 1;
    } else {
        wow_console_msg_1406D28C0(3, "You must type 'y' to confirm overwrite. Process aborted!");
        g_wow_console_script_mode = 4;
    }
    return 0;
}

} // namespace wow
