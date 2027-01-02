#include "wow/ui.h"

#include <cstdint>
#include <cstring>

struct Vec3f;

extern "C" {
extern void sub_1415D6B20(uint32_t a, uint32_t b); // 0x1415d6b20
extern void sub_140A0A3F0(void* params); // 0x140a0a3f0
extern uint8_t sub_14157A930(uint32_t busIndex); // 0x14157a930
extern int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                             uint64_t b, uint8_t c, uint64_t d); // 0x14152b290
extern void sub_141A32630(int64_t selectionId); // 0x141a32630
extern void sub_141A32650(uint32_t id); // 0x141a32650
extern void sub_1410991E0(); // 0x1410991e0
extern void sub_1409C4F40(void* params); // 0x1409c4f40
extern uint32_t sub_141651850(uint32_t id, uint8_t flag); // 0x141651850
extern uint32_t sub_1416952A0(uint32_t id); // 0x1416952a0
extern void sub_141768010(); // 0x141768010
extern bool sub_141A90E00(void* target, const Vec3f* pos, uint32_t mode, uint32_t* out_id,
                          float* out_z, uint32_t zero_flag); // 0x141a90e00
extern uint32_t sub_14159A6C0(const float* vec3); // 0x14159a6c0
extern bool sub_1415ABFE0(const float* plane, const float* tri, uint32_t flags, uint32_t mask); // 0x1415abfe0
extern uint8_t* sub_14194AC40(); // 0x14194ac40
extern uint8_t* sub_14194AC50(void* mgr); // 0x14194ac50
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern uint32_t* sub_1416F35A0(uint32_t slot); // 0x1416f35a0
extern int32_t sub_1416F5B60(uint32_t slot, void* valPtr, uint32_t flag); // 0x1416f5b60
extern void sub_1415F05D0(const uint32_t* slotPtr); // 0x1415f05d0
extern void sub_1407E4C60(void* rec); // 0x1407e4c60
extern void sub_1407E4E60(void* rec); // 0x1407e4e60
extern void* sub_14070DE90(void* rec, uint32_t id); // 0x14070de90
extern int32_t sub_14132A0F0(const void* table, uint32_t count); // 0x14132a0f0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_1418C3F40(void* sub); // 0x1418c3f40
extern void sub_141B00D60(void* self); // 0x141b00d60
extern const char* sub_1404FF180(const char* text, int32_t ch); // 0x1404ff180
extern bool sub_1417F9390(void* ctx, const char* fmt, char* out, uint32_t outCap,
                          const void* src, const void* endPtr, uint8_t sep, uint8_t zero); // 0x1417f9390
extern void sub_1417F58D0(); // 0x1417f58d0
extern void* sub_1406CCF60(const char* name); // 0x1406ccf60
extern void sub_1406CE1F0(void* cvar, uint32_t value, uint8_t flagA, uint32_t arg3, uint8_t flagB, uint8_t flagC); // 0x1406ce1f0
extern void sub_1409AE470(); // 0x1409ae470
extern void sub_141854570(); // 0x141854570
extern void* sub_141BA0AD0(); // 0x141ba0ad0
extern uint32_t sub_14097AA80(); // 0x14097aa80
extern void sub_141962690(void* cam, uint32_t mode, uint32_t flag, uint32_t zero); // 0x141962690
extern float sub_141AEBA80(void* obj); // 0x141aeba80
extern void sub_14184E5A0(void* list, uint32_t count, const void* entry); // 0x14184e5a0
extern int32_t sub_1413D05F0(void* invCtx, uint32_t itemId, uint32_t flags); // 0x1413d05f0
extern uint8_t* sub_1413D0430(void* invCtx, int32_t slot); // 0x1413d0430
extern void sub_141679FA0(uint32_t errCode); // 0x141679fa0
extern void* sub_141268AF0(); // 0x141268af0
extern void sub_141683390(void* ctx, void* outA, void** outB); // 0x141683390
extern void sub_140A58C00(void* pkt); // 0x140a58c00
extern void sub_1402244A0(void* dst, const void* src); // 0x1402244a0
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern float* sub_141596480(float* outMat, float angle); // 0x141596480
extern void sub_140A5A960(void* pkt); // 0x140a5a960
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_141AC7050(void* obj); // 0x141ac7050
extern void sub_141A84030(void* p); // 0x141a84030
extern void* sub_14041FD70(); // 0x14041fd70
extern void sub_1403E4C00(void* member); // 0x1403e4c00

extern int32_t g_uiLootActive_143170A54; // 0x143170a54
extern uint8_t g_uiLootMode_143170A50; // 0x143170a50
extern int64_t g_uiLootSel64_143170A10; // 0x143170a10
extern uint32_t g_uiLootSelId_143170A0C; // 0x143170a0c
extern uint32_t g_uiLootSelAlt_143170A20; // 0x143170a20
extern uint32_t g_uiLootTriggered_143170A3C; // 0x143170a3c
extern void* g_uiCamMgr_1432539F8; // 0x1432539f8
extern uint32_t g_uiPetCount_1431AE288; // 0x1431ae288
extern uint8_t* g_uiPetGuid_1431AE290; // 0x1431ae290
extern uint8_t g_uiEquipMaskA_1431EFC50[]; // 0x1431efc50
extern uint8_t g_uiEquipMaskB_1431EFCC8[]; // 0x1431efcc8
extern uint32_t g_uiMinimapFlags_1431D1F1C; // 0x1431d1f1c
extern uint32_t g_uiPoiCap_1431DCFE0; // 0x1431dcfe0
extern uint32_t g_uiPoiCount_1431DCFD0; // 0x1431dcfd0
extern void* g_uiPoiData_1431DCFD8; // 0x1431dcfd8
extern uint32_t g_uiObjCap_1431DDAA0; // 0x1431ddaa0
extern uint32_t g_uiObjCount_1431DDA90; // 0x1431dda90
extern void* g_uiObjData_1431DDA98; // 0x1431dda98
extern uint32_t g_uiMinimapDirty_1431DEB14; // 0x1431deb14
extern float g_uiCamPitchMin_142BBF6E8; // 0x142bbf6e8
extern float g_uiCamPitchMax_142BBF6E4; // 0x142bbf6e4
extern uint64_t g_uiGuidA_142BADA18; // 0x142bada18
extern uint64_t g_uiGuidAHi_142BADA20; // 0x142bada20
extern float g_uiMatA_142BADA5C[16]; // 0x142bada5c
extern float g_uiPosA_142BADA8C[3]; // 0x142bada8c
extern uint64_t g_uiGuidB_142BADAA8; // 0x142badaa8
extern uint64_t g_uiGuidBHi_142BADAB0; // 0x142badab0
extern float g_uiMatB_142BADAEC[16]; // 0x142badaec
extern float g_uiPosB_142BADB1C[3]; // 0x142badb1c
extern uint8_t g_uiPendingGuid_1431C0A10[16]; // 0x1431c0a10
extern uint32_t g_uiPendingA_1431C0A08; // 0x1431c0a08
extern uint32_t g_uiPendingB_1431C09FC; // 0x1431c09fc
extern uint8_t g_uiPendingFlag_1431C0A00; // 0x1431c0a00
extern uint32_t g_uiPendingC_1431C0A04; // 0x1431c0a04
extern uint32_t g_uiPendingTime_1431C09F8; // 0x1431c09f8
extern void* g_uiLiquidFactoryVtbl_142831280; // 0x142831280
}

static void play_cursor_sound(int32_t soundId) {
    uint8_t params[0x170] = {};
    sub_140A0A3F0(params);
    const uint8_t bus = sub_14157A930(0u);
    params[0] = (bus == 0xffu) ? 0x16u : bus;
    sub_14152B290(soundId, 0u, params, nullptr, 0u, 0u, 0u);
    sub_1409C4F40(params);
}

// 0x1415f0270 (191B) - ui_select_cursor_item_by_id
extern "C" void sub_1415F0270(int64_t id) {
    if (id < 0 || id >= 0x7fffffff || g_uiLootActive_143170A54 == 0) {
        return;
    }
    if (id == 0 && g_uiLootMode_143170A50 != 2u) {
        return;
    }
    sub_1415D6B20(1u, 1u);
    if (id == 0) {
        return;
    }
    g_uiLootSel64_143170A10 = id;
    g_uiLootMode_143170A50 = 2u;
    play_cursor_sound(0x78);
    sub_141A32630(id);
    sub_1410991E0();
}

// 0x1415f06a0 (179B) - ui_select_cursor_spell_slot
extern "C" void sub_1415F06A0(uint32_t primary, uint32_t overrideId) {
    const uint32_t sel = (overrideId != 0u) ? overrideId : primary;
    const uint32_t res = sub_141651850(sel, 1u);
    if (res == 0u) {
        return;
    }
    sub_1415D6B20(1u, 1u);
    g_uiLootSelId_143170A0C = sel;
    g_uiLootMode_143170A50 = 3u;
    play_cursor_sound(0x2b0);
    sub_141A32650(res);
    sub_141768010();
    g_uiLootTriggered_143170A3C = 1u;
}

// 0x1415f01c0 (170B) - ui_select_cursor_macro_slot
extern "C" void sub_1415F01C0(uint32_t id) {
    const uint32_t res = sub_1416952A0(id);
    if (res == 0u) {
        return;
    }
    sub_1415D6B20(1u, 1u);
    g_uiLootSelAlt_143170A20 = id;
    g_uiLootMode_143170A50 = 7u;
    play_cursor_sound(0x2b0);
    sub_141A32650(res);
    sub_141768010();
    g_uiLootTriggered_143170A3C = 1u;
}

namespace {
struct UiPickScene {
    uint8_t pad000[0x1e8];
    int32_t linkOff;
    uint8_t pad1ec[0x0c];
    uint64_t headRaw;
};
struct UiPickNode {
    uint8_t pad00[0x10];
    uint32_t flags;
};

struct UiClipHolder {
    uint8_t pad000[0x220];
    const float* verts;
};
struct UiClipObj {
    uint8_t pad000[0x298];
    const UiClipHolder* holder;
    uint8_t pad2a0[0x2c];
    float plane[4];
};
struct UiClipEntry {
    uint16_t i0;
    uint16_t i1;
    float normal[4];
};
struct UiClipOutFlags {
    uint32_t pad00;
    uint16_t flags;
};

struct UiCamLookParams {
    uint8_t pad00[0x4c];
    float scaleA;
    uint8_t pad50[0x08];
    float scaleB;
};

struct UiPetDesc {
    uint8_t pad000[0x167];
    uint8_t flagByte;
    uint8_t pad168[0x48];
    uint32_t petNumber;
};
struct UiPetObj {
    uint8_t pad000[0x188];
    const UiPetDesc* desc;
};

struct UiQuestRefObj {
    uint8_t pad00[0x08];
    uint8_t target[0x28];
    uint32_t arg30;
    uint32_t pad34;
    void** outSlot;
};

struct UiDualBlockSub {
    void* ptr0;          // +0x00
    uint64_t pad08;      // +0x08
    int64_t cap0;        // +0x10
    uint8_t sub18[0x28]; // +0x18
    void* ptr1;          // +0x40
    uint64_t pad48;      // +0x48
    int64_t cap1;        // +0x50
    uint8_t pad58[0x10]; // +0x58
    void* ptr2;          // +0x68
    uint64_t pad70;      // +0x70
    int64_t cap2;        // +0x78
    uint8_t pad80[0x28]; // +0x80
};
static_assert(sizeof(UiDualBlockSub) == 0xa8, "UiDualBlockSub size");

struct UiSkySceneObj {
    uint8_t pad000[0x28];
    void* condPtr;       // +0x28
    uint64_t pad030;     // +0x30
    int64_t condCap;     // +0x38
    uint8_t pad040[0x80];
    void* modelPtr;      // +0xc0
    uint64_t pad0c8;     // +0xc8
    int64_t modelCap;    // +0xd0
    uint8_t pad0d8[0x600];
    uint8_t* prev;       // +0x6d8
    uint8_t* next;       // +0x6e0
};

struct UiCamSrcPos {
    uint8_t pad00[0x10];
    float x, y, z;       // +0x10
    uint8_t pad1c[0x68];
    float fov;           // +0x84
};
struct UiCamAngles {
    uint8_t pad000[0x13c];
    float pitch, yaw, roll;
};

struct UiCamTransition {
    uint8_t pad000[0x40];
    float angle40;       // +0x40
    uint8_t pad044[0x88];
    uint32_t mode;       // +0xcc
    uint8_t pad0d0[0x60];
    uint32_t pitchMinBits; // +0x130
    uint32_t pitchMaxBits; // +0x134
    uint32_t yawRangeBits; // +0x138
    uint8_t pad13c[0x100];
    uint32_t savedZoom;    // +0x23c
    uint8_t pad240[0x100];
    uint32_t savedMode;  // +0x340
    uint32_t saved40;    // +0x344
    uint32_t saved23c;   // +0x348
    uint32_t startTime;  // +0x34c
};

struct UiTerrainBlendSub {
    uint8_t pad00[0x10];
    void* target;
};
struct UiTerrainBlendObj {
    const UiTerrainBlendSub* sub;
    uint8_t pad00008[0x101e4];
    uint64_t uvOffsetA;
    float uvScaleXA;
    float uvScaleYA;
    uint8_t pad101fc[0x10];
    uint64_t blendMaskA;
    uint32_t blendFlagsA;
    float blendStrength;
    uint32_t blendExtraLo;
    uint64_t blendExtraHi;
    uint64_t uvOffsetB;
    float uvScaleXB;
    float uvScaleYB;
    uint8_t pad10238[0x10];
    uint64_t blendMaskB;
    uint32_t blendFlagsB;
    uint32_t blendTailALo;
    uint32_t blendTailAHi;
    uint32_t blendTailBLo;
    uint32_t blendTailBHi;
};

struct UiMinimapRange {
    uint8_t pad000[0x490];
    uint8_t list[0x28];  // +0x490
    float x;             // +0x4b8
    float y;             // +0x4bc
    uint8_t pad4c0[0x34];
    float radiusSq;      // +0x4f4
};

struct UiPlayerItemInner {
    uint8_t pad0000[0x1f34];
    uint32_t itemId;
};
struct UiPlayerItemDesc {
    uint8_t pad000[0x5c];
    uint32_t flags;
    uint8_t pad060[0xa4];
    uint32_t kind;
    uint32_t active;
};
struct UiPlayerItemObj {
    uint8_t pad000[0x188];
    const UiPlayerItemDesc* desc;
};
struct UiPlayerItemCheck {
    uint8_t pad00000[0x11eb8];
    const UiPlayerItemInner* inner;
    uint8_t pad11ec0[0x17120];
    uint8_t invCtx[1];
};

struct UiPlayerGroupState {
    uint8_t pad00[0x30];
    uint32_t flags;
};
struct UiPlayerGroupObj {
    uint8_t pad0000[0xe9a0];
    const UiPlayerGroupState* state;
};
struct UiGroupVec {
    uint8_t* data;
    uint64_t count;
    uint64_t cap;
};
struct UiGroupInfo {
    uint8_t pad00[0x20];
    UiGroupVec vecs[2];
};

struct UiPlayerDeadDesc {
    uint8_t pad000[0x164];
    uint32_t flags;
};
struct UiPlayerDeadObj {
    void** vtbl;
    uint8_t pad008[0x180];
    const UiPlayerDeadDesc* desc;
};

struct UiLiquidFactoryObj {
    void* vtbl;            // +0x00
    uint64_t refCount;     // +0x08
    void* owner;           // +0x10
    uint64_t vertexBuf;    // +0x18
    uint64_t indexBuf;     // +0x20
    uint64_t dirtyFlag;    // +0x28
};

struct UiDoodadGpuObj {
    uint8_t pad000[0x1c0];
    void* resA;          // +0x1c0
    void* resB;          // +0x1c8
    uint64_t pad1d0;     // +0x1d0
    int32_t slot;        // +0x1d8
    uint32_t state;      // +0x1dc
    void* member;        // +0x1e0
    uint8_t pad1e8[0x220];
    uint8_t flags408;    // +0x408
};
} // namespace

// 0x141ab1440 (185B) - ui_scene_pick_visible_node
extern "C" bool sub_141AB1440(uint8_t* sceneRaw, const Vec3f* pos, uint32_t mode,
                              uint32_t* outId, float* outZ, uint32_t zeroFlag) {
    auto* scene = reinterpret_cast<UiPickScene*>(sceneRaw);
    const uint64_t rawHead = scene->headRaw;
    uint8_t* nodeRaw = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = scene->linkOff;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(nodeRaw + linkOff + 8);
        auto* node = reinterpret_cast<UiPickNode*>(nodeRaw);
        if ((node->flags & 0x8010u) == 0u) {
            if (sub_141A90E00(node, pos, mode, outId, outZ, zeroFlag)) {
                return true;
            }
        }
        nodeRaw = next;
    }
    return false;
}

// 0x141b79e00 (180B) - ui_test_plane_tri_clip
extern "C" void sub_141B79E00(uint8_t* objRaw, const uint8_t* entryRaw, uint8_t* outFlagsRaw) {
    const auto* obj = reinterpret_cast<const UiClipObj*>(objRaw);
    const auto* entry = reinterpret_cast<const UiClipEntry*>(entryRaw);
    const float* plane = obj->plane;
    const float* n = entry->normal;
    float d = plane[0] * n[0] + plane[1] * n[1] + plane[2] * n[2] + n[3];
    if (d < 0.0f) {
        d = -d;
    }
    if (d < 0.01f) {
        const uint32_t mask = sub_14159A6C0(n);
        const float* verts = obj->holder->verts;
        if (sub_1415ABFE0(plane, verts + static_cast<size_t>(entry->i0) * 3u, entry->i1, mask)) {
            reinterpret_cast<UiClipOutFlags*>(outFlagsRaw)->flags |= 0x20u;
        }
    }
}

// 0x1416884b0 (178B) - ui_damp_camera_look_delta
extern "C" void sub_1416884B0(void* unused, float* dx, float* dy) {
    (void)unused;
    if (g_uiCamMgr_1432539F8 == nullptr) {
        return;
    }
    uint8_t* mgr = sub_14194AC40();
    auto* cam = reinterpret_cast<UiCamLookParams*>(sub_14194AC50(mgr));
    if (cam == nullptr) {
        return;
    }
    (void)sub_14194AC40();
    float s = cam->scaleB * cam->scaleA * 0.8185111284255981f;
    if (s >= 1.0f) {
        s = 1.0f;
    } else if (s <= 0.05f) {
        s = 0.05f;
    }
    *dx = (*dx * 0.05f) + (*dx * 0.95f * s);
    *dy = (*dy * 0.05f) + (*dy * 0.95f * s);
}

static void toggle_pet_slot_common(void* valPtr, uint32_t slot) {
    uint64_t guid[2] = {0u, 0u};
    if (g_uiPetCount_1431AE288 > 0u) {
        memcpy(guid, g_uiPetGuid_1431AE290, 16u);
    }
    auto* pet = static_cast<UiPetObj*>(sub_141484770(
        guid,
        8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp",
        0x1a4u));
    if (pet == nullptr) {
        return;
    }
    const UiPetDesc* desc = pet->desc;
    if ((desc->flagByte & 1u) != 0u || desc->petNumber == 0u) {
        return;
    }
    uint32_t prev = 0u;
    if (const uint32_t* p = sub_1416F35A0(slot)) {
        prev = *p;
    }
    if (sub_1416F5B60(slot, valPtr, 1u) != 0) {
        sub_1415F05D0(&prev);
    }
}

// 0x1416f5290 (178B) - ui_pet_set_action_slot_ptr
extern "C" void sub_1416F5290(void* valPtr, uint32_t slot) {
    toggle_pet_slot_common(valPtr, slot);
}

// 0x1416f5350 (171B) - ui_pet_set_action_slot_val
extern "C" void sub_1416F5350(uint32_t val, uint32_t slot) {
    toggle_pet_slot_common(&val, slot);
}

// 0x1417b78e0 (178B) - ui_dispatch_quest_ref_event
extern "C" void sub_1417B78E0(uint8_t* selfRaw, const uint32_t* idPtr, void** refPtr, const uint32_t* opPtr) {
    auto* self = reinterpret_cast<UiQuestRefObj*>(selfRaw);
    void* ref = *refPtr;
    uint8_t* target = self->target;
    const uint32_t op = *opPtr;
    if (ref != nullptr) {
        sub_1407E4C60(ref);
    }
    const uint32_t id = *idPtr;
    if (op == 0u) {
        void* res = sub_14070DE90(ref, self->arg30);
        *self->outSlot = res;
    } else if (op == 2u) {
        void* copy = ref;
        if (copy != nullptr) {
            sub_1407E4C60(copy);
        }
        uint32_t tag = 2u;
        uint32_t val = id;
        uint8_t* obj = ((*reinterpret_cast<uintptr_t*>(target) & 1u) != 0u)
            ? reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(target) & ~1ULL)
            : target;
        using NotifyFn = void (*)(void*, uint32_t*, void**, uint32_t*);
        auto** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<NotifyFn>(vtbl[1])(obj, &val, &copy, &tag);
        if (copy != nullptr) {
            sub_1407E4E60(copy);
        }
    }
    if (ref != nullptr) {
        sub_1407E4E60(ref);
    }
}

// 0x1418b59d0 (178B) - ui_can_equip_item_pair
extern "C" bool sub_1418B59D0(uint32_t classA, uint32_t subA, uint32_t invA,
                              uint32_t classB, uint32_t subB, uint32_t invB, uint8_t flag) {
    if (classA == 0xdu || classA == 0x15u) {
        if (classB == 0x0eu || classB == 0x17u) {
            return true;
        }
        if (classB == 0x0du || classB == 0x16u) {
            return flag != 0u;
        }
        if (classB != 0x11u && classB != 0x15u) {
            if (subB != 2u || (invB != 2u && invB != 3u && invB != 0x12u) || invB == 0x13u) {
                return false;
            }
        }
        return sub_14132A0F0(g_uiEquipMaskB_1431EFCC8, 0x10u) != 0;
    }
    if (classA != 0x11u) {
        if (subA != 2u || (invA != 2u && invA != 3u && invA != 0x12u) || invA == 0x13u) {
            return false;
        }
    }
    if (classB == 0x0fu) {
        return false;
    }
    return sub_14132A0F0(g_uiEquipMaskA_1431EFC50, 0x10u) != 0;
}

// 0x1418c3e80 (178B) - ui_release_dual_fixed_array_blocks
extern "C" void sub_1418C3E80(uint8_t* selfRaw) {
    auto* blocks = reinterpret_cast<UiDualBlockSub*>(selfRaw);
    for (int i = 1; i >= 0; --i) {
        UiDualBlockSub* b = &blocks[i];
        if (b->cap2 >= 0) {
            sub_14020B190(b->ptr2, "unk", -6, 0u);
        }
        if (b->cap1 >= 0) {
            sub_14020B190(b->ptr1, "unk", -6, 0u);
        }
        sub_1418C3F40(b->sub18);
        if (b->cap0 >= 0) {
            sub_14020B190(b->ptr0, "unk", -6, 0u);
            b->ptr0 = nullptr;
        }
    }
}

// 0x141b00470 (178B) - ui_sky_scene_model_cleanup
extern "C" void sub_141B00470(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiSkySceneObj*>(selfRaw);
    sub_141B00D60(self);
    uint8_t* prev = self->prev;
    if (prev != nullptr) {
        uint8_t* nxt = self->next;
        uint8_t** slot = nullptr;
        if ((reinterpret_cast<uintptr_t>(nxt) & 1u) == 0u && nxt != nullptr) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&self->prev)) -
                                  *reinterpret_cast<int32_t*>(prev + 8);
            slot = reinterpret_cast<uint8_t**>(nxt + delta);
        } else {
            slot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(nxt) & ~1ULL);
        }
        *slot = prev;
        *reinterpret_cast<uint8_t**>(prev + 8) = self->next;
        self->prev = nullptr;
        self->next = nullptr;
    }
    if (self->modelCap >= 0) {
        sub_14020B190(self->modelPtr, ".?AVCSkySceneModel@@", -6, 0u);
        self->modelPtr = nullptr;
    }
    if (self->condCap >= 0) {
        sub_14020B190(self->condPtr, ".?AUSkySceneCondition@@", -6, 0u);
        self->condPtr = nullptr;
    }
}

// 0x1417f5d20 (177B) - ui_format_dollar_pattern_a
extern "C" bool sub_1417F5D20(const char* src, char* out, uint32_t outCap, uint32_t a,
                              uint32_t b, uint32_t c, uint32_t d) {
    if (src == nullptr) {
        return false;
    }
    out[0] = '\0';
    const char* next = sub_1404FF180(src, '$');
    uint32_t args[6] = {0u, d, c, a, b, 0u};
    return sub_1417F9390(args, reinterpret_cast<const char*>(&sub_1417F58D0),
                         out, outCap, src, &next, '$', 0u);
}

// 0x1417f5de0 (177B) - ui_format_dollar_pattern_b
extern "C" bool sub_1417F5DE0(const char* src, char* out, uint32_t outCap, uint32_t a,
                              uint32_t b, uint32_t c, uint32_t d) {
    if (src == nullptr) {
        return false;
    }
    out[0] = '\0';
    const char* next = sub_1404FF180(src, '$');
    uint32_t args[7] = {c, d, 0u, 0u, 0u, a, b};
    return sub_1417F9390(args, reinterpret_cast<const char*>(&sub_1417F58D0),
                         out, outCap, src, &next, '$', 0u);
}

// 0x141851b60 (177B) - ui_minimap_reset_tracking_and_pois
extern "C" void sub_141851B60() {
    void* cvar = sub_1406CCF60("minimapTrackedInfov2");
    if (cvar != nullptr) {
        sub_1406CE1F0(cvar, g_uiMinimapFlags_1431D1F1C, 1u, 0u, 0u, 1u);
    }
    sub_1409AE470();
    sub_141854570();
    if (g_uiPoiData_1431DCFD8 != nullptr) {
        sub_14020B190(g_uiPoiData_1431DCFD8, ".?AV?$TSFixedArray@UPOIINFO@@$07@@", -2, 0u);
    }
    g_uiPoiCap_1431DCFE0 = 0u;
    g_uiPoiCount_1431DCFD0 = 0u;
    g_uiPoiData_1431DCFD8 = nullptr;
    if (g_uiObjData_1431DDA98 != nullptr) {
        sub_14020B190(g_uiObjData_1431DDA98, ".?AV?$TSFixedArray@UOBJINFO@@$07@@", -2, 0u);
    }
    g_uiObjCap_1431DDAA0 = 0u;
    g_uiObjCount_1431DDA90 = 0u;
    g_uiObjData_1431DDA98 = nullptr;
    g_uiMinimapDirty_1431DEB14 = 0u;
}

// 0x141682cb0 (175B) - ui_read_camera_pos_and_angles_deg
extern "C" bool sub_141682CB0(const uint8_t* srcRaw, float* outX, float* outY, float* outZ,
                              float* outPitch, float* outYaw, float* outRoll, float* outFov) {
    const auto* cam = static_cast<const UiCamAngles*>(sub_141BA0AD0());
    if (cam == nullptr) {
        return false;
    }
    const auto* src = reinterpret_cast<const UiCamSrcPos*>(srcRaw);
    constexpr float kRadToDeg = 57.295780181884766f;
    *outX = src->x;
    *outY = src->y;
    *outZ = src->z;
    *outPitch = cam->pitch * kRadToDeg;
    *outYaw = cam->yaw * kRadToDeg;
    *outRoll = cam->roll * kRadToDeg;
    *outFov = src->fov * kRadToDeg;
    return true;
}

// 0x141961960 (175B) - ui_camera_enter_transition_mode
extern "C" void sub_141961960(uint8_t* camRaw, float angleDeg, uint8_t flag) {
    auto* cam = reinterpret_cast<UiCamTransition*>(camRaw);
    const uint32_t curMode = cam->mode;
    if (curMode == 8u) {
        return;
    }
    cam->savedMode = curMode;
    cam->saved40 = *reinterpret_cast<const uint32_t*>(&cam->angle40);
    cam->saved23c = cam->savedZoom;
    cam->pitchMinBits = 0x3f955555u;
    cam->pitchMaxBits = 0u;
    cam->yawRangeBits = 0x40490fdbu;
    cam->startTime = sub_14097AA80();
    sub_141962690(cam, 8u, static_cast<uint32_t>(flag) + 1u, 0u);
    cam->angle40 = angleDeg * 0.01745329238474369f;
    g_uiCamPitchMin_142BBF6E8 = -0.6981316804885864f;
    g_uiCamPitchMax_142BBF6E4 = 1.0471975803375244f;
}

// 0x141b66bd0 (175B) - ui_init_terrain_blend_uvs
extern "C" void sub_141B66BD0(uint8_t* objRaw) {
    auto* obj = reinterpret_cast<UiTerrainBlendObj*>(objRaw);
    const float v = sub_141AEBA80(obj->sub->target);
    obj->uvOffsetB = 0u;
    obj->uvScaleXB = 1.0f;
    obj->uvScaleYB = 1.0f;
    obj->blendTailALo = 0u;
    obj->blendTailAHi = 0u;
    obj->blendTailBLo = 0u;
    obj->blendTailBHi = 0u;
    obj->blendMaskB = 0u;
    obj->blendFlagsB = 0u;
    obj->uvOffsetA = 0u;
    obj->uvScaleXA = 1.0f;
    obj->uvScaleYA = 1.0f;
    obj->blendMaskA = 0u;
    obj->blendFlagsA = 0u;
    obj->blendExtraLo = 0u;
    obj->blendExtraHi = 0u;
    obj->blendStrength = v;
}

// 0x141854490 (174B) - ui_minimap_append_if_in_range
extern "C" void sub_141854490(uint8_t* mapRaw, uint32_t id, int32_t x, int32_t y, const char* label) {
    auto* map = reinterpret_cast<UiMinimapRange*>(mapRaw);
    const float dx = map->x - static_cast<float>(x);
    const float dy = map->y - static_cast<float>(y);
    if (dx * dx + dy * dy <= map->radiusSq) {
        struct Entry {
            uint32_t id;
            int32_t x;
            int32_t y;
            char text[256];
        };
        Entry e = {};
        e.id = id;
        e.x = x;
        e.y = y;
        size_t i = 0;
        for (; i < 0xffu && label[i] != '\0'; ++i) {
            e.text[i] = label[i];
        }
        e.text[i] = '\0';
        sub_14184E5A0(map->list, 1u, &e);
    }
}

// 0x1417abc40 (173B) - ui_check_item_slot_state
extern "C" int32_t sub_1417ABC40(uint8_t* playerRaw, int32_t slot) {
    auto* player = reinterpret_cast<UiPlayerItemCheck*>(playerRaw);
    if (slot == -1) {
        const uint32_t itemId = player->inner->itemId;
        if (itemId != 0u && static_cast<uint32_t>(sub_1413D05F0(player->invCtx, itemId, 0u)) <= 0x14u) {
            return 1;
        }
        return 0;
    }
    auto* item = reinterpret_cast<UiPlayerItemObj*>(sub_1413D0430(player->invCtx, slot));
    if (item == nullptr) {
        return 0;
    }
    const UiPlayerItemDesc* desc = item->desc;
    const uint32_t flags = desc->flags;
    if (((flags >> 4) & 1u) != 0u) {
        return 2;
    }
    if (((flags >> 3) & 1u) != 0u || desc->active == 0u) {
        return 0;
    }
    const uint32_t kind = desc->kind;
    if (kind == 0u) {
        sub_141679FA0(0x24u);
        return 2;
    }
    if (kind <= 5u) {
        sub_141679FA0(0x23u);
        return 1;
    }
    return 0;
}

// 0x141684ad0 (171B) - ui_find_matching_guid_in_groups
extern "C" uint8_t* sub_141684AD0(void* ctx, const uint64_t* targetGuid) {
    auto* player = static_cast<UiPlayerGroupObj*>(sub_141268AF0());
    if (player == nullptr) {
        return nullptr;
    }
    if ((player->state->flags & 0x80480000u) == 0u) {
        return nullptr;
    }
    uint8_t dummy[8] = {};
    void* groupRaw = nullptr;
    sub_141683390(ctx, dummy, &groupRaw);
    if (groupRaw == nullptr) {
        return nullptr;
    }
    auto* group = static_cast<UiGroupInfo*>(groupRaw);
    for (int i = 0; i < 2; ++i) {
        uint8_t* cur = group->vecs[i].data;
        uint8_t* end = cur + (group->vecs[i].count * 0x1b0u);
        for (; cur != end; cur += 0x1b0) {
            auto* guid = reinterpret_cast<const uint64_t*>(cur);
            if (guid[0] == targetGuid[0] && guid[1] == targetGuid[1]) {
                return cur;
            }
        }
    }
    return nullptr;
}

// 0x1416b80f0 (171B) - ui_send_channel_report_packet
extern "C" void sub_1416B80F0(const uint8_t* guid, const char* msg) {
    uint8_t pkt[0x140] = {};
    sub_140A58C00(pkt);
    pkt[0x20] = 0x7fu;
    uint64_t outGuid[2] = {};
    memcpy(outGuid, guid, 16u);
    if (((outGuid[1] >> 0x3a) & 0xfdu) != 0u) {
        uint64_t zero[2] = {0u, 0u};
        sub_1402244A0(outGuid, zero);
    }
    memcpy(pkt + 0x28, outGuid, 16u);
    char* dst = reinterpret_cast<char*>(pkt + 0x38);
    size_t i = 0;
    for (; i < 0xffu && msg[i] != '\0'; ++i) {
        dst[i] = msg[i];
    }
    dst[i] = '\0';
    sub_1402BCD10(pkt);
}

// 0x1415f0b50 (170B) - ui_update_named_guid_transform
extern "C" void sub_1415F0B50(const uint64_t* guid, const float* pos, const float* anglePtr) {
    float* dstMat = nullptr;
    float* dstPos = nullptr;
    if (guid[0] == g_uiGuidA_142BADA18 && guid[1] == g_uiGuidAHi_142BADA20) {
        dstMat = g_uiMatA_142BADA5C;
        dstPos = g_uiPosA_142BADA8C;
    } else if (guid[0] == g_uiGuidB_142BADAA8 && guid[1] == g_uiGuidBHi_142BADAB0) {
        dstMat = g_uiMatB_142BADAEC;
        dstPos = g_uiPosB_142BADB1C;
    } else {
        return;
    }
    float tmp[16];
    const float* m = sub_141596480(tmp, *anglePtr);
    memcpy(dstMat, m, 64u);
    memcpy(dstPos, pos, 12u);
}

// 0x1417d4e00 (170B) - ui_cancel_pending_trade_or_duel
extern "C" void sub_1417D4E00() {
    auto* player = static_cast<UiPlayerDeadObj*>(sub_141268AF0());
    if (player == nullptr) {
        return;
    }
    using IsDeadFn = bool (*)(void*);
    if (reinterpret_cast<IsDeadFn>(player->vtbl[0x378 / 8])(player)) {
        return;
    }
    const uint32_t flags = player->desc->flags;
    if ((flags & 0xc40000u) != 0u || ((flags >> 0x13) & 1u) != 0u) {
        return;
    }
    uint8_t pkt[0x40] = {};
    sub_140A5A960(pkt);
    memcpy(pkt + 0x20, g_uiPendingGuid_1431C0A10, 16u);
    pkt[0x30] = 1u;
    sub_1402BCD10(pkt);
    g_uiPendingA_1431C0A08 = 0u;
    g_uiPendingB_1431C09FC = 0u;
    memset(g_uiPendingGuid_1431C0A10, 0, 16u);
    g_uiPendingFlag_1431C0A00 = 0u;
    g_uiPendingC_1431C0A04 = 0u;
    g_uiPendingTime_1431C09F8 = sub_14097AA80();
}

// 0x141ac48a0 (170B) - ui_create_liquid_geom_factory
extern "C" uint8_t* sub_141AC48A0(void* owner) {
    static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\LiquidGeomFactories.cpp";
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    auto* obj = static_cast<UiLiquidFactoryObj*>(sub_14020B0A0(0x38u, 0x27u, kFile, hash, 0x6b3u, 0u));
    obj->vtbl = &g_uiLiquidFactoryVtbl_142831280;
    obj->refCount = 1u;
    obj->owner = owner;
    obj->vertexBuf = 0u;
    obj->indexBuf = 0u;
    obj->dirtyFlag = 1u;
    sub_141AC7050(obj);
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x141b1e530 (170B) - ui_release_doodad_gpu_resources
extern "C" void sub_141B1E530(uint8_t* objRaw) {
    auto* obj = reinterpret_cast<UiDoodadGpuObj*>(objRaw);
    if (obj->resA != nullptr) {
        sub_141A84030(obj->resA);
        obj->resA = nullptr;
    }
    if (obj->resB != nullptr) {
        sub_141A84030(obj->resB);
        obj->resB = nullptr;
    }
    const int32_t slot = obj->slot;
    if (slot != -1) {
        void* mgr = sub_14041FD70();
        using ReleaseFn = void (*)(void*, int32_t);
        auto** vtbl = *reinterpret_cast<void***>(mgr);
        reinterpret_cast<ReleaseFn>(vtbl[0x18 / 8])(mgr, slot);
        obj->slot = -1;
    }
    obj->state = 1u;
    if (obj->member != nullptr) {
        sub_1403E4C00(&obj->member);
        obj->member = nullptr;
    }
    obj->flags408 &= 0xbfu;
}
