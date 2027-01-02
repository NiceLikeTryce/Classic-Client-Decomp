#include "wow/world.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr {
    char* data;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

struct WorldFrameState;

struct ShmemOpenSpec {
    const void* handle;
    void* buf;
    u8 flags[2];
};

struct MissileObj {
    u8 pad00[0x20];
    u8 targetGuid[16];
    u8 pad30[0x48];
    float speed;
    float baseSpeed;
    float altSpeed;
    u8 pad84[0x5C];
    u32 flags;
    u8 padE4[0xA8];
    i32 endTimeMs;
    i32 startTimeMs;
    u8 pad194[0x04];
    i32 overrideFlag;
    u8 pad19C[0x14];
    u8 spline[0x0C];
    float scale;
};

struct FrameReaderObj {
    u8 pad00[0x08];
    const char* namePtr;
    u64 nameLen;
    u8 pad18[0x40];
    const char* pathPtr;
    u64 pathLen;
    u8 pad68[0x50];
    void* shmemFile;
};

struct WorldTargetState {
    u8 pad00[0x348];
    void* markerCtx;
    u8 pad350[0xE0];
    u8 primaryGuid[16];
    u8 secondaryGuid[16];
    u8 tertiaryGuid[16];
    u8 pad460[0x28];
    float lastTime;
};

static constexpr const char kMissileFile[] = "Classic/Source/Object/ObjectClient/Missile_C.cpp";
static constexpr const char kFrameReaderFile[] = "Build-Packages/bnl_scene/3.2.1/source/client/FrameReader.cpp";
static constexpr const char kWorldFrameFile[] = "WoW/Source/WorldFrame/WorldFrame.cpp";
static constexpr const char kFrameSuffix[] = "_frame";
static constexpr const char kFreeTag[] = "FrameReader";
static constexpr u64 kStaticBit = 0x8000000000000000ULL;
static constexpr u64 kInlineCapFlag = 0x800000000000000FULL;
static constexpr float kMsToSec = 0.001f;
static constexpr float kEpsilon = 1.0e-5f;
static constexpr float kMaxSpeed = 200.0f;

static u32 fnv1a_32(const char* s) noexcept {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

static u8 g_objTypeFlags[256];
static u32 g_worldHighlightActive;
static u64 g_worldHighlightTag;
static i32 g_worldFrameMode;

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
extern PbSmallStr* fmt_u32_to_str_1404dd4c0(PbSmallStr* out, u32 val); // 0x1404DD4C0
extern void* bnl_shmem_file_ctor_142291340(void* mem, const void* cfg); // 0x142291F40
extern void bnl_shmem_file_dtor_142291370(void* lock); // 0x142291F70
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern u8 w44a_TargetMatchesAura(void* target, u8 kind); // 0x1412978A0
extern void missile_spline_reset_141382160(void* spline); // 0x141382160
extern void missile_refresh_state_141382280(MissileObj* m, i32 flag); // 0x141382280
extern float missile_get_remaining_dist_14137d6a0(MissileObj* m, i32 flag); // 0x14137D6A0
extern void w96e_pos_calc_141a4e5b0(std::int32_t*, void*); // 0x141A4E5B0
extern float math_move_toward_141598870(float cur, float target, float minStep, float dt); // 0x141598870
extern void WfClearTargetHighlight(void* playerObj); // 0x14129CDA0
extern std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
extern void* obj_get_item_parent_141484940(const void* guid); // 0x141484940
extern void* obj_get_go_parent_141484b10(const void* guid); // 0x141484B10
extern std::uint8_t w98a_unit_friendly_1412b6ec0(void* a, void* b, std::int32_t f, std::int32_t z); // 0x1412B7AC0
extern i32 minimap_is_tracked_1413bed50(void* entity); // 0x1413BED50
extern void obj_set_highlight_guid_14129cb10(void* obj, const void* guid); // 0x14129CB10
extern bool WorldIsInSpecialModeA(); // 0x1410DA670
extern bool WorldIsInSpecialModeB(); // 0x1410C5640
extern bool unit_check_combat_flag_1411f5710(const void* unit); // 0x1411F5710
extern u64* guid_from_obj_handle_141a52270(u64 out[2], void* handle); // 0x141A52270
extern void wf_apply_focus_a_141ba4dd0(void* wf, const void* guid); // 0x141BA4DD0
extern void wf_apply_focus_b_141ba4f60(void* wf, const void* guid); // 0x141BA4F60
extern void w45b_ResetPendingUi(u32 a1); // 0x141A339D0
extern void WorldDisableMarkerOverlay(); // 0x141A33660
extern void WorldResetFrameMarker(WorldFrameState* frame); // 0x141B9F940
extern void wf_post_update_14026ebd0(const char* name, float val); // 0x14026EBD0

static void free_small_str(PbSmallStr& s) noexcept {
    if ((s.cap & kStaticBit) == 0) {
        w57a_SMemFree(s.data, kFreeTag, -6);
    }
}

// 0x141379866 (602B) - Classic/Source/Object/ObjectClient/Missile_C.cpp
void missile_update_speed_141379866(MissileObj* m, i32 useDynamicSpeed, float dt, float rampScale) {
    m->scale = 1.0f;
    missile_spline_reset_141382160(m->spline);

    u8* target = w90c_taxi_pick_141484700(m->targetGuid, static_cast<i32>(aurora_fs_available_14020a9a0()), kMissileFile, 0x9EF);
    const bool hasAura = (target != nullptr && w44a_TargetMatchesAura(target, 4) != 0);
    (void)hasAura;

    missile_refresh_state_141382280(m, 0);

    if (useDynamicSpeed != 0 && m->startTimeMs != 0) {
        float desired = ((m->flags >> 12) & 1u) ? m->altSpeed : m->baseSpeed;
        const float maxAllowed = (m->speed < desired)
            ? ((m->baseSpeed > desired) ? m->baseSpeed : desired)
            : ((m->baseSpeed <= m->speed) ? m->speed : m->baseSpeed);
        const float doubleCap = maxAllowed * 2.0f;

        if (m->baseSpeed > kEpsilon && m->overrideFlag == 0) {
            const float dist = missile_get_remaining_dist_14137d6a0(m, 0);
            i32 nowMs = 0;
            w96e_pos_calc_141a4e5b0(&nowMs, w93d_world_ctx_140213fe0());
            const float elapsed = static_cast<float>(nowMs - m->startTimeMs) * kMsToSec;
            const float total = static_cast<float>(m->endTimeMs) * kMsToSec;
            const float rem = total - elapsed;
            if (rem > kEpsilon) {
                const float reqSpeed = dist / rem;
                desired = (reqSpeed < doubleCap) ? reqSpeed : doubleCap;
            } else if (rem < -0.25f) {
                const float blend = (total > 0.0f) ? (rem / total) : 1.0f;
                desired = desired * (1.0f - blend) + doubleCap * blend;
            }
        }

        if (desired < kEpsilon) {
            desired = doubleCap;
        }
        if (desired >= kMaxSpeed) {
            desired = kMaxSpeed;
        }
        m->speed = math_move_toward_141598870(m->speed, desired, 50.0f, dt * rampScale);
    }
}

// 0x14227904C (574B) - Build-Packages/bnl_scene/3.2.1/source/client/FrameReader.cpp
void frame_reader_open_shmem_14227904c(FrameReaderObj* reader, const void* shmemHandle, void* backingBuf, u32 frameId) {
    ShmemOpenSpec spec{ shmemHandle, backingBuf, { 1, 0 } };
    void* mem = blz_alloc_tagged_14020a0e0(0x38, 0x0B, kFrameReaderFile, fnv1a_32(kFrameReaderFile), 0x8C);
    void* nextFile = mem ? bnl_shmem_file_ctor_142291340(mem, &spec) : nullptr;
    void* oldFile = reader->shmemFile;
    reader->shmemFile = nextFile;
    if (oldFile != nullptr) {
        bnl_shmem_file_dtor_142291370(oldFile);
        blz_free_sized_14020a260(oldFile, 0x38);
    }

    PbSmallStr idStr{};
    fmt_u32_to_str_1404dd4c0(&idStr, frameId);

    PbSmallStr baseName{ nullptr, 0, kInlineCapFlag, {} };
    baseName.data = baseName.inlineBuf;
    baseName.inlineBuf[0] = '\0';
    pb_str_reserve_1401feb10(&baseName, reader->pathLen);
    if (reader->pathLen != 0) {
        w92_memmove_1404ffe30(baseName.data, reader->pathPtr, static_cast<std::size_t>(reader->pathLen));
    }
    baseName.data[reader->pathLen] = '\0';
    baseName.size = reader->pathLen;
    PbSmallStr* withSuffix = pb_str_append_140200290(&baseName, kFrameSuffix, 6);

    PbSmallStr fullPath{ nullptr, 0, kInlineCapFlag, {} };
    fullPath.data = fullPath.inlineBuf;
    fullPath.inlineBuf[0] = '\0';
    pb_str_reserve_1401feb10(&fullPath, withSuffix->size);
    if (withSuffix->size != 0) {
        w92_memmove_1404ffe30(fullPath.data, withSuffix->data, static_cast<std::size_t>(withSuffix->size));
    }
    fullPath.data[withSuffix->size] = '\0';
    fullPath.size = withSuffix->size;
    free_small_str(baseName);

    const u64 prevLen = fullPath.size;
    const u64 newLen = prevLen + reader->nameLen;
    const u64 rel = reader->namePtr - fullPath.data;
    pb_str_reserve_1401feb10(&fullPath, newLen);
    if (reader->nameLen != 0) {
        const char* src = (rel < prevLen) ? (fullPath.data + rel) : reader->namePtr;
        w92_memmove_1404ffe30(fullPath.data + prevLen, src, static_cast<std::size_t>(reader->nameLen));
    }
    fullPath.data[newLen] = '\0';
    fullPath.size = newLen;
    pb_str_reserve_1401feb10(&fullPath, newLen + 1);
    free_small_str(fullPath);
}

// 0x141BA70E4 (543B) - WoW/Source/WorldFrame/WorldFrame.cpp
void world_frame_refresh_highlights_141ba70e4(WorldTargetState* wf, bool clearPrimary) {
    struct ObjectBaseView {
        void** vtbl;
        void* visualHandle;
        const u64* guidPtr;
        u8 pad18[0x08];
        u8 typeId;
        u8 pad21[0x15F];
        const u8* itemDesc;
        const u8* unitDesc;
        u8 pad190[0xE680];
        void* vehiclePtr;
        u8 padE818[0x188];
        const u8* goData;
    };
    struct GoFlagsView {
        u8 pad00[0x30];
        u32 flags;
    };
    struct UnitTargetDesc {
        u64 primaryLo;
        u64 primaryHi;
        u64 secondaryLo;
        u64 secondaryHi;
    };
    struct GuidBytesView {
        u64 lo;
        u64 hi;
    };
    if (clearPrimary) {
        u8* obj = w90c_taxi_pick_141484700(wf->primaryGuid, static_cast<i32>(aurora_fs_available_14020a9a0()), kWorldFrameFile, 0x139D);
        if (obj != nullptr) {
            WfClearTargetHighlight(obj);
        }

        const u64 hiType = reinterpret_cast<const GuidBytesView*>(wf->primaryGuid)->hi >> 58;
        if (hiType == 0x0Eu) {
            void* player = w91b_active_player_141268af0();
            u8* item = w90_taxi_lookup_141484770(wf->primaryGuid, 0x100u, kWorldFrameFile, 0x13A9);
            if (item != nullptr) {
                const u8* desc = reinterpret_cast<const ObjectBaseView*>(item)->itemDesc;
                if ((desc[0x84] & 1u) != 0) {
                    goto refresh_secondary;
                }
            }
            void* parent = obj_get_item_parent_141484940(wf->primaryGuid);
            if (parent != nullptr && w98a_unit_friendly_1412b6ec0(player, parent, 0, 0) != 0) {
                void* vis = reinterpret_cast<const ObjectBaseView*>(parent)->visualHandle;
                if (vis != nullptr) WfClearTargetHighlight(vis);
            }
        } else if (hiType == 0x02u) {
            u8* go = w90_taxi_lookup_141484770(wf->primaryGuid, 0x10u, kWorldFrameFile, 0x13B7);
            if (go != nullptr) {
                const auto* goData = reinterpret_cast<const GoFlagsView*>(reinterpret_cast<const ObjectBaseView*>(go)->goData);
                if (((goData->flags >> 4) & 1u) == 0) {
                    goto refresh_secondary;
                }
            }
            void* parent = obj_get_go_parent_141484b10(wf->primaryGuid);
            if (parent != nullptr) {
                void* vis = reinterpret_cast<const ObjectBaseView*>(parent)->visualHandle;
                if (vis != nullptr) WfClearTargetHighlight(vis);
            }
        }
    }

refresh_secondary:
    if ((reinterpret_cast<const GuidBytesView*>(wf->secondaryGuid)->hi >> 58) != 0u) {
        u8* player = w91b_active_player_141268af0();
        u64 targetGuid[2]{};
        if (player != nullptr) {
            const auto* desc = reinterpret_cast<const UnitTargetDesc*>(reinterpret_cast<const ObjectBaseView*>(player)->unitDesc);
            if ((desc->primaryHi >> 58) != 0u) {
                targetGuid[0] = desc->primaryLo;
                targetGuid[1] = desc->primaryHi;
            } else {
                targetGuid[0] = desc->secondaryLo;
                targetGuid[1] = desc->secondaryHi;
            }
        }
        u8* resolved = w90_taxi_lookup_141484770(targetGuid, 1u, kWorldFrameFile, 0x13C4);
        if (resolved != nullptr) {
            const auto* rView = reinterpret_cast<const ObjectBaseView*>(resolved);
            const bool isUnit = ((g_objTypeFlags[rView->typeId] >> 3) & 1u) != 0u;
            if (!isUnit || rView->vehiclePtr == nullptr ||
                minimap_is_tracked_1413bed50(player) == 0) {
                u8* secondary = w90c_taxi_pick_141484700(wf->secondaryGuid, static_cast<i32>(aurora_fs_available_14020a9a0()), kWorldFrameFile, 0x13C9);
                if (secondary != nullptr && (targetGuid[1] >> 58) != 0u) {
                    obj_set_highlight_guid_14129cb10(secondary, targetGuid);
                }
            }
        }
    }
}

// 0x141BA5536 (470B) - WoW/Source/WorldFrame/WorldFrame.cpp
void world_frame_apply_mode_141ba5536(WorldTargetState* wf, i32 mode, const u8 guid[16], float timeVal) {
    g_worldHighlightActive = 0;
    g_worldHighlightTag = 0;
    g_worldFrameMode = 3;

    switch (mode) {
    case -1:
        if (WorldIsInSpecialModeA()) {
            w45b_ResetPendingUi(0x1Fu);
        }
        break;
    case 0:
        if (WorldIsInSpecialModeA() && !WorldIsInSpecialModeB()) {
            w45b_ResetPendingUi(0x1Fu);
            WorldResetFrameMarker(reinterpret_cast<WorldFrameState*>(wf));
        } else {
            wf_apply_focus_b_141ba4f60(wf, guid);
        }
        break;
    case 1:
        wf_apply_focus_b_141ba4f60(wf, guid);
        break;
    case 2:
        wf_apply_focus_a_141ba4dd0(wf, guid);
        break;
    case 3: {
        u8* obj = w90_taxi_lookup_141484770(guid, 0x40u, kWorldFrameFile, 0x717);
        if (obj != nullptr && unit_check_combat_flag_1411f5710(obj + 0x180) && !WorldIsInSpecialModeB()) {
            u8* player = w91b_active_player_141268af0();
            if (player == nullptr) {
                wf_apply_focus_a_141ba4dd0(wf, guid);
                break;
            }
            u64 selfGuid[2]{};
            void* handle = *reinterpret_cast<void* const*>(player + 8);
            guid_from_obj_handle_141a52270(selfGuid, handle);
            const u64* objGuid = *reinterpret_cast<const u64* const*>(obj + 0x10);
            if (objGuid[0] != selfGuid[0] || objGuid[1] != selfGuid[1]) {
                wf_apply_focus_a_141ba4dd0(wf, guid);
                break;
            }
        }
        wf_apply_focus_b_141ba4f60(wf, guid);
        break;
    }
    default:
        break;
    }

    wf_post_update_14026ebd0(kWorldFrameFile, timeVal);
    wf->lastTime = timeVal;
}

} // namespace
