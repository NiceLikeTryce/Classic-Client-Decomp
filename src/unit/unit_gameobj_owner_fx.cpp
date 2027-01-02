#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t sub_14060AA10(const uint8_t*); // 0x14060AA10
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern const uint8_t* sub_141345AE0(uint32_t); // 0x141345AE0
extern float sub_141353BE0(const uint8_t*); // 0x141353BE0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141597510(void*, float); // 0x141597510
extern void* sub_141A562F0(void*, uint32_t, uint32_t, uint8_t, uint32_t); // 0x141A562F0
extern void sub_141A56370(void*, void*, uint32_t, uint32_t, uint8_t); // 0x141A56370
extern bool sub_141A574E0(void*); // 0x141A574E0
extern void sub_141A58110(void*, const void*); // 0x141A58110
extern uint8_t g_data_1425E82E0[]; // 0x1425E82E0
extern uint8_t g_data_1427CB340[]; // 0x1427CB340
extern uint8_t g_data_142CDF080[]; // 0x142CDF080
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct GameObjSubA {
    uint8_t pad00[0x50];
    WowGuid128 ownerGuid;
};
static_assert(offsetof(GameObjSubA, ownerGuid) == 0x50, "GameObjSubA::ownerGuid");

struct GameObjSubB {
    uint8_t pad00[0x20];
    uint32_t displayId;
};
static_assert(offsetof(GameObjSubB, displayId) == 0x20, "GameObjSubB::displayId");

struct GameObjClient {
    uint8_t pad00[0x08];
    void* modelHandle;
    uint8_t pad10[0x138];
    float scale;
    uint8_t pad14C[0x34];
    GameObjSubB* subB;
    GameObjSubA* subA;
    uint8_t pad190[0x368];
    void* visualSlots[4];
};
static_assert(offsetof(GameObjClient, modelHandle) == 0x08, "GameObjClient::modelHandle");
static_assert(offsetof(GameObjClient, scale) == 0x148, "GameObjClient::scale");
static_assert(offsetof(GameObjClient, subB) == 0x180, "GameObjClient::subB");
static_assert(offsetof(GameObjClient, subA) == 0x188, "GameObjClient::subA");
static_assert(offsetof(GameObjClient, visualSlots) == 0x4F8, "GameObjClient::visualSlots");

struct Mat4x4Raw {
    float m[16];
};
static_assert(sizeof(Mat4x4Raw) == 0x40, "Mat4x4Raw size");

}  // namespace

// 0x141363A70 (240B) - GameObj_IsOwnedByPlayer
extern "C" uint8_t __cdecl GameObj_IsOwnedByPlayer(const WowGuid128* guid) {
    using GetPlayerGuidFn = const WowGuid128*(__cdecl*)();
    using FindObjectFn = GameObjClient*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);

    const auto getPlayerGuid = reinterpret_cast<GetPlayerGuidFn>(&w98b_pguid_141268770);
    const auto findObject = reinterpret_cast<FindObjectFn>(&w98a_obj_lookup_141484770);
    const char* fileTag = reinterpret_cast<const char*>(g_data_1427CB340);

    const WowGuid128* player = getPlayerGuid();
    if (player->lo == guid->lo && player->hi == guid->hi) {
        return 1U;
    }

    const uint32_t highType = static_cast<uint32_t>(guid->hi >> 58);
    if ((highType - 8U) <= 2U) {
        const GameObjClient* obj = findObject(guid, 8U, fileTag, 0x1A64U);
        if (obj != nullptr) {
            const GameObjSubA* sub = obj->subA;
            const WowGuid128* p2 = getPlayerGuid();
            if (p2->lo == sub->ownerGuid.lo && p2->hi == sub->ownerGuid.hi) {
                return 1U;
            }
        }
    }

    if (highType <= 0x13U && ((0x80860U >> highType) & 1U) != 0) {
        const GameObjClient* obj = findObject(guid, 0x40U, fileTag, 0x1A6CU);
        if (obj == nullptr) {
            return 1U;
        }
        const auto* ownerGuid = reinterpret_cast<const WowGuid128*>(obj->subB);
        if (static_cast<uint8_t>(ownerGuid->hi >> 58) == 0U) {
            return 1U;
        }
        const WowGuid128* p3 = getPlayerGuid();
        if (p3->lo == ownerGuid->lo && p3->hi == ownerGuid->hi) {
            return 1U;
        }
    }
    return 0U;
}

// 0x141363B60 (462B) - GameObj_AttachVisualSlot
extern "C" void __cdecl GameObj_AttachVisualSlot(GameObjClient* obj, int8_t slot) {
    using GetModelFn = void*(__cdecl*)(void*);
    using CanAttachFn = uint8_t(__cdecl*)(void*);
    using GetSlotConfigFn = const uint8_t*(__cdecl*)(uint32_t);
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using CreateVisualFn = void*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t, uint32_t);
    using AttachVisualFn = void(__cdecl*)(void*, void*, uint32_t, uint32_t, uint8_t);
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using GetFloatFn = float(__cdecl*)(const uint8_t*);
    using ScaleMatrixFn = void(__cdecl*)(Mat4x4Raw*, float);
    using ApplyMatrixFn = void(__cdecl*)(void*, const Mat4x4Raw*);

    const auto getModel = reinterpret_cast<GetModelFn>(&w98b_obj_model_141295540);
    const auto canAttach = reinterpret_cast<CanAttachFn>(&sub_141A574E0);
    const auto getSlotConfig = reinterpret_cast<GetSlotConfigFn>(&sub_141345AE0);
    const auto getU32 = reinterpret_cast<GetU32Fn>(&sub_14060AA10);
    const auto createVisual = reinterpret_cast<CreateVisualFn>(&sub_141A562F0);
    const auto attachVisual = reinterpret_cast<AttachVisualFn>(&sub_141A56370);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto getFloat = reinterpret_cast<GetFloatFn>(&sub_141353BE0);
    const auto scaleMatrix = reinterpret_cast<ScaleMatrixFn>(&sub_141597510);
    const auto applyMatrix = reinterpret_cast<ApplyMatrixFn>(&sub_141A58110);
    auto* const dbDisplay = reinterpret_cast<void*>(g_data_142CDF080);
    const auto* identityMat = reinterpret_cast<const Mat4x4Raw*>(g_data_1425E82E0);

    if (obj->visualSlots[slot] != nullptr || obj->modelHandle == nullptr) {
        return;
    }
    if (getModel(obj->modelHandle) == nullptr) {
        return;
    }

    void* model = (obj->modelHandle != nullptr) ? getModel(obj->modelHandle) : nullptr;
    if (canAttach(model) == 0U) {
        return;
    }

    const uint8_t* cfg = getSlotConfig(4U);
    if (cfg == nullptr) {
        return;
    }

    const uint32_t visualId = getU32(cfg);
    void* model2 = (obj->modelHandle != nullptr) ? getModel(obj->modelHandle) : nullptr;
    void* visual = createVisual(model2, visualId, 0U, 1U, 0U);
    obj->visualSlots[slot] = visual;
    if (visual == nullptr) {
        return;
    }

    void* model3 = (obj->modelHandle != nullptr) ? getModel(obj->modelHandle) : nullptr;
    attachVisual(obj->visualSlots[slot], model3, 0x13U, 0U, 1U);

    float scale = 1.0f;
    uint8_t dummy = 0;
    const uint8_t* rec = getRecord(dbDisplay, obj->subB->displayId, 0U, &dummy);
    if (rec != nullptr && getFloat(rec + 0x1C) > 0.0f) {
        scale = getFloat(rec + 0x1C);
    } else {
        const float scaled = obj->scale * 1.15f;
        if (scaled >= 1.0f) {
            scale = (scaled < 5.0f) ? scaled : 5.0f;
        }
    }

    Mat4x4Raw mat = *identityMat;
    scaleMatrix(&mat, scale);
    applyMatrix(obj->visualSlots[slot], &mat);
}
