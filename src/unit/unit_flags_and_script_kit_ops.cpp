#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_1427c46d0; // 0x1427c46d0
char g_va_1425e4858; // 0x1425e4858
char g_va_142c2b260; // 0x142c2b260
char g_va_142fd3020; // 0x142fd3020
char g_va_1427d47b0; // 0x1427d47b0
char g_va_1425e96c0; // 0x1425e96c0
char g_va_142c2b1a8; // 0x142c2b1a8
char g_va_142fd2f00; // 0x142fd2f00

int32_t sub_1413BDF60(void* unit);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void* sub_1413BDF00(void* owner, uint32_t idx);
int8_t sub_1412AB890(void* entry);
int32_t sub_141296D70(void* comp);
void* sub_14129D710(void* model);
void sub_141A57500(void* outCtx, const void* pos, float scale, float facing);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void sub_1402560A0(void* obj);
void sub_142362B20(void* pool, void* obj, uint32_t a3, uint32_t a4);
int8_t sub_1413E9D90(void* actor);
void* sub_141484700(void* holder, int32_t id, const char* file, uint32_t line);
void sub_1413E3F10(void* target, uint8_t flag, uint32_t val, uint32_t a4);
void sub_1413F0FE0(void* model, int32_t state);
void sub_1413F10E0(void* model, int32_t state);
uint32_t sub_140617860(void* stream);
void* sub_142362A20(void* pool, uint32_t a2, const char* tag, int32_t line, uint32_t a5);
void sub_14144A0F0(void* obj);
float sub_14118E250(void* subObj, float value);
int32_t sub_14058F200(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
uint64_t sub_14058F7F0(void* luaState, int32_t idx);
void sub_14058E890(void* luaState, int32_t idx);
void sub_14058FEF0(void* luaState, int32_t tableIdx, int32_t key);
void sub_140A87F30(void* vec);
void* sub_141438C60(void* vec);
int32_t sub_141437C00(void* dst, void* luaState, int32_t idx, void* vec);
void sub_140590650(void* luaState, int32_t count);
void sub_1402372E0(void* arr, uint32_t count, void* allocCtx);
uint32_t sub_1409BC2B0(void);
void sub_1411EB540(uint32_t id, uint32_t val);
void* sub_141102100(void* queue);
void sub_141100D40(void* node);
}

namespace {

struct UnitDesc {
    uint8_t pad00[0xc0];
    int64_t powerVal;
    uint8_t padC8[0x9c];
    uint32_t flags164;
    uint32_t flags168;
};

struct UnitModel {
    void** vtbl;
};

struct UnitObj {
    void** vtbl;
    UnitModel* model;
    uint8_t pad10[0x13c];
    uint32_t displayFlags;
    uint8_t pad150[0x38];
    UnitDesc* desc;
    uint8_t pad190[0x1450];
    uint8_t mover[0x248];
    float headingA;
    uint8_t pad182C[0x04];
    uint32_t moveTimer;
    uint32_t moveTick;
    float headingB;
    uint8_t pad183C[0x130];
    uint32_t moveFlags;
    uint8_t pad1970[0x128];
    float targetHeading;
    uint8_t pad1A9C[0x00];
};

struct UnitMountCheck {
    void** vtbl;
    uint8_t pad08[0x180];
    UnitDesc* desc;
    uint8_t pad190[0x1548];
    uint8_t seatIdx;
};

struct CompOwner {
    uint8_t pad00[0x08];
    uint8_t* inner;
};

struct CoroutineArr {
    uint8_t pad00[0x28];
    void* buf;
};

struct ScriptActorObj {
    uint8_t pad00[0x10];
    uint8_t holder[8];
};

struct PacketWriter {
    void** vtbl;
};

struct MatrixSnapshotSrc {
    uint8_t pad00[0x5b4];
    uint8_t payload[0x90];
};

struct FloatPair {
    float x;
    float y;
};

struct PackedPairsObj {
    uint8_t pad00[0x80];
    FloatPair pairs[4];
    uint8_t padA0[0x0c];
    uint8_t flags;
};

struct Vec3Pod {
    uint64_t xy;
    uint32_t z;
};

struct Vec3Array {
    uint32_t count;
    uint32_t pad04;
    Vec3Pod* data;
};

struct UnitQueueOwner {
    uint8_t pad00[0x58];
    uint8_t queue[0x10];
    uint32_t count;
};

static float decode_signed_unit_float(uint32_t raw) {
    uint32_t bits = (raw & 0x7fffffu) | 0x3f800000u;
    float val = 0.0f;
    std::memcpy(&val, &bits, sizeof(val));
    float one = *reinterpret_cast<const float*>(&g_va_1425e96c0);
    return (static_cast<int32_t>(raw) < 0) ? (one - val) : (val - one);
}

} // namespace

// 0x1412eca80 (505B) - sub_1412ECA80
int32_t sub_1412ECA80(void* unitPtr) {
    auto* unit = static_cast<UnitMountCheck*>(unitPtr);
    if (((unit->desc->flags168 >> 5) & 1) != 0) {
        return 0;
    }
    if (((unit->desc->flags164 >> 1) & 1) != 0) {
        return 0;
    }
    if (sub_1413BDF60(unit) == 0) {
        return 1;
    }
    using GetGuidFn = const void* (*)(void*);
    const void* guid = reinterpret_cast<GetGuidFn>(unit->vtbl[0x210 / sizeof(void*)])(unit);
    auto* owner = static_cast<CompOwner*>(sub_141484770(guid, 8, &g_va_1427c46d0, 0x343));
    if (owner == nullptr) {
        return 0;
    }
    void* entry = sub_1413BDF00(owner, unit->seatIdx);
    if (entry != nullptr && sub_1412AB890(static_cast<uint8_t*>(entry) + 0x18) < 0) {
        return 1;
    }
    return (sub_141296D70(owner->inner + 0x40) == 0) ? 1 : 0;
}

// 0x1412a5d90 (491B) - sub_1412A5D90
void* sub_1412A5D90(void* unitPtr, void* outCtx) {
    auto* unit = static_cast<UnitObj*>(unitPtr);
    void* res = sub_14129D710(unit->model);
    if ((unit->displayFlags & 0x40000u) != 0 && outCtx != nullptr) {
        float scale = *reinterpret_cast<const float*>(&g_va_1425e4858);
        if (unit->model != nullptr) {
            using GetScaleFn = float (*)(void*);
            scale = reinterpret_cast<GetScaleFn>(unit->model->vtbl[0x58 / sizeof(void*)])(unit->model);
        }
        using GetFacingFn = float (*)(void*);
        float facing = reinterpret_cast<GetFacingFn>(unit->vtbl[0x2a8 / sizeof(void*)])(unit);
        using GetPosFn = const void* (*)(void*, void*);
        uint8_t posBuf[0x10];
        const void* pos = reinterpret_cast<GetPosFn>(unit->vtbl[0x1c0 / sizeof(void*)])(unit, posBuf);
        sub_141A57500(outCtx, pos, facing, scale);
    }
    return res;
}

// 0x14147b450 (428B) - sub_14147B450
void sub_14147B450(void* arrPtr) {
    auto* arr = static_cast<CoroutineArr*>(arrPtr);
    if (arr->buf != nullptr) {
        sub_14020B190(arr->buf, &g_va_142c2b260, -2, 0);
    }
    sub_1402560A0(arr);
    sub_142362B20(&g_va_142fd3020, arr, 0, 0);
}

// 0x14144d640 (401B) - sub_14144D640
void sub_14144D640(void* actorPtr, uint8_t flag, uint32_t value) {
    auto* actor = static_cast<ScriptActorObj*>(actorPtr);
    int32_t id = static_cast<int32_t>(sub_1413E9D90(actor));
    void* target = sub_141484700(actor->holder, id, &g_va_1427d47b0, 0x72b);
    if (target != nullptr) {
        sub_1413E3F10(target, flag, value, 0);
    }
}

// 0x1412f3c90 (397B) - sub_1412F3C90
void sub_1412F3C90(void* unitPtr) {
    auto* unit = static_cast<UnitObj*>(unitPtr);
    sub_1413F0FE0(unit->model, (unit->desc->powerVal <= 0) ? 1 : 0);
    int32_t second = 1;
    if (unit->desc->powerVal > 0 && (unit->desc->flags168 & 1) == 0) {
        using GetStateFn = int32_t (*)(void*);
        int32_t st = reinterpret_cast<GetStateFn>(unit->vtbl[0x3a0 / sizeof(void*)])(unit);
        if (st != 7) {
            second = 0;
        }
    }
    sub_1413F10E0(unit->model, second);
}

// 0x1414fcf30 (396B) - sub_1414FCF30
void sub_1414FCF30(void* srcPtr, void* writerPtr) {
    auto* src = static_cast<const MatrixSnapshotSrc*>(srcPtr);
    auto* writer = static_cast<PacketWriter*>(writerPtr);
    using BeginFn = uint8_t* (*)(void*, uint8_t, uint32_t, uint32_t);
    uint8_t* dst = reinterpret_cast<BeginFn>(writer->vtbl[0x158 / sizeof(void*)])(writer, 2, 8, 0x90);
    std::memcpy(dst, src->payload, 0x90);
    using EndFn = void (*)(void*, uint8_t, uint32_t);
    reinterpret_cast<EndFn>(writer->vtbl[0x160 / sizeof(void*)])(writer, 2, 8);
}

// 0x1414cee60 (384B) - sub_1414CEE60
void sub_1414CEE60(void* objPtr, void* stream) {
    auto* obj = static_cast<PackedPairsObj*>(objPtr);
    if ((obj->flags & 4) == 0) {
        return;
    }
    for (int i = 0; i < 4; ++i) {
        obj->pairs[i].x = decode_signed_unit_float(sub_140617860(stream));
        obj->pairs[i].y = decode_signed_unit_float(sub_140617860(stream));
    }
}

// 0x14147a190 (383B) - sub_14147A190
void* sub_14147A190(void) {
    void* obj = sub_142362A20(&g_va_142fd2f00, 0, &g_va_142c2b1a8, -2, 1);
    sub_14144A0F0(obj);
    return obj;
}

// 0x1414049a0 (380B) - sub_1414049A0
void sub_1414049A0(void* unitPtr) {
    auto* unit = static_cast<UnitObj*>(unitPtr);
    unit->moveFlags &= ~7u;
    unit->moveTimer = 0;
    float heading = sub_14118E250(unit->mover, unit->targetHeading);
    unit->headingA = heading;
    unit->headingB = heading;
    unit->moveTick = 0;
}

// 0x14143f630 (380B) - sub_14143F630
int32_t sub_14143F630(void* luaState, int32_t tableIdx, void* outArrPtr, void* allocCtx) {
    auto* outArr = static_cast<Vec3Array*>(outArrPtr);
    outArr->count = 0;
    if (sub_14058F200(luaState) < tableIdx) {
        return 0;
    }
    if (sub_140590AD0(luaState, tableIdx) != 5) {
        return 0;
    }
    uint64_t len = sub_14058F7F0(luaState, tableIdx);
    sub_14058E890(luaState, 1);
    for (uint32_t i = 1; static_cast<uint64_t>(i - 1) < len; ++i) {
        sub_14058FEF0(luaState, tableIdx, static_cast<int32_t>(i));
        int32_t topIdx = sub_14058F200(luaState);
        Vec3Pod item{};
        sub_140A87F30(&item);
        if (sub_14058F200(luaState) < topIdx || sub_140590AD0(luaState, topIdx) != 5) {
            sub_140590650(luaState, -2);
            return 0;
        }
        void* dst = sub_141438C60(&item);
        int32_t ok = sub_141437C00(dst, luaState, topIdx, &item);
        sub_140590650(luaState, -2);
        if (ok == 0) {
            return 0;
        }
        sub_1402372E0(outArr, 1, allocCtx);
        outArr->data[outArr->count++] = item;
    }
    return 1;
}

// 0x1412ceaa0 (368B) - sub_1412CEAA0
void sub_1412CEAA0(uint32_t id) {
    uint32_t val = sub_1409BC2B0();
    sub_1411EB540(id, val);
}

// 0x141380560 (360B) - sub_141380560
void sub_141380560(void* ownerPtr) {
    auto* owner = static_cast<UnitQueueOwner*>(ownerPtr);
    if (owner->count == 0) {
        return;
    }
    void* node = sub_141102100(owner->queue);
    if (node != nullptr) {
        sub_141100D40(node);
        --owner->count;
    }
}
