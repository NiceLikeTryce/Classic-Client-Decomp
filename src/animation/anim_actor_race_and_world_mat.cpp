// Classic/Source/Object/ObjectClient/Actor.cpp
// Rebuilt 1-to-1 from 0x141412571 (910B)

#include "wow/animation.h"
#include <cstdint>

namespace wow {

struct ActorVec3f {
    float x;
    float y;
    float z;
};

struct ActorVec4f {
    float x;
    float y;
    float z;
    float w;
};

struct ActorMat4f {
    ActorVec4f col0; // +0x00
    ActorVec4f col1; // +0x10
    ActorVec4f col2; // +0x20
    ActorVec4f col3; // +0x30
};
static_assert(sizeof(ActorMat4f) == 0x40, "ActorMat4f size mismatch");

struct ActorParentXform {
    u8 pad00[0x9C];
    ActorVec4f col0; // +0x9C
    ActorVec4f col1; // +0xAC
    ActorVec4f col2; // +0xBC
    ActorVec4f col3; // +0xCC
};

struct ActorRaceDesc {
    u8 pad00[0x60];
    u32 raceId;  // +0x60
    std::int8_t sexId; // +0x64
    u8 pad65[3];
    u32 classId; // +0x68
};

struct ActorFallbackRace {
    u32 raceId;  // +0x00
    std::int8_t sexId; // +0x04
    u8 pad05[3];
    u32 classId; // +0x08
};

struct ActorModelHolder {
    u8 pad00[0x208];
    const ActorRaceDesc* raceDesc; // +0x208
};

struct ActorDisplayObj {
    u8 pad00[0x08];
    const ActorModelHolder* holder;  // +0x08
    u8 pad10[0x60];
    ActorMat4f localMat;             // +0x70..+0xAF
    u8 padB0[0x80];
    void* attachSlot;                // +0x130
    const ActorParentXform* parent;  // +0x138
    u8 pad140[0x60];
    const ActorFallbackRace* fbRace; // +0x1A0
    u8 pad1A8[0x04];
    u32 creatureId;                  // +0x1AC
    u8 pad1B0[0x04];
    u32 displayId;                   // +0x1B4
};

extern "C" {
u8 db2_get_ru8_1405c3fb0(const void* rec); // 0x1405C3FB0
u8 db2_get_u8_1405c5b10(const void* rec); // 0x1405C5B10
u8 db2_get_u8_1405c60a0(const void* rec); // 0x1405C60A0
const void* db2_get_creature_rec_14070a280(u32 id); // 0x14070A280
void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
u8 db2_w5_craw8_14125f030(const void* rec); // 0x14125F030
void actor_vec_store_14159b130(ActorVec3f* out, const ActorVec4f* in); // 0x14159B130
}

static u8 g_actorDispDbTable[0x80]{};

static ActorVec4f MulMatVec(const ActorParentXform* m, const ActorVec4f& v) {
    return {
        m->col0.x * v.x + m->col1.x * v.y + m->col2.x * v.z + m->col3.x * v.w,
        m->col0.y * v.x + m->col1.y * v.y + m->col2.y * v.z + m->col3.y * v.w,
        m->col0.z * v.x + m->col1.z * v.y + m->col2.z * v.z + m->col3.z * v.w,
        m->col0.w * v.x + m->col1.w * v.y + m->col2.w * v.z + m->col3.w * v.w
    };
}

// 0x141412571 (910B) - ActorGetRaceInfoAndWorldTransform
void ActorGetRaceInfoAndWorldTransform(const ActorDisplayObj* actor,
                                       i32* outRace, i32* outSex, i32* outClass,
                                       ActorVec3f* outPos, ActorMat4f* outMat) {
    *outRace = 0;
    *outSex = 0;
    *outClass = 0;

    if (actor->holder && actor->holder->raceDesc) {
        *outRace = static_cast<i32>(actor->holder->raceDesc->raceId);
        *outSex = static_cast<i32>(actor->holder->raceDesc->sexId);
        *outClass = static_cast<i32>(actor->holder->raceDesc->classId);
    } else {
        char status = 0;
        const void* rec = w90_spell_get_record_1408644b0(g_actorDispDbTable, actor->displayId, 0, &status);
        if (rec != nullptr) {
            *outRace = static_cast<std::int8_t>(db2_get_u8_1405c5b10(rec));
            *outSex = static_cast<std::int8_t>(db2_get_ru8_1405c3fb0(rec));
            *outClass = static_cast<std::int8_t>(db2_get_u8_1405c60a0(rec));
        } else if (actor->fbRace != nullptr) {
            *outRace = static_cast<i32>(actor->fbRace->raceId);
            *outSex = static_cast<i32>(actor->fbRace->sexId);
            *outClass = static_cast<i32>(actor->fbRace->classId);
        } else {
            const void* creature = db2_get_creature_rec_14070a280(actor->creatureId);
            if (creature != nullptr) {
                *outSex = static_cast<std::int8_t>(db2_w5_craw8_14125f030(creature));
            }
        }
    }

    if (outPos != nullptr) {
        if (actor->parent != nullptr) {
            const ActorVec4f worldPt = MulMatVec(actor->parent, actor->localMat.col3);
            actor_vec_store_14159b130(outPos, &worldPt);
        } else {
            outPos->x = actor->localMat.col3.x;
            outPos->y = actor->localMat.col3.y;
            outPos->z = actor->localMat.col3.z;
        }
    }

    if (outMat != nullptr) {
        if (actor->parent != nullptr) {
            outMat->col0 = MulMatVec(actor->parent, actor->localMat.col0);
            outMat->col1 = MulMatVec(actor->parent, actor->localMat.col1);
            outMat->col2 = MulMatVec(actor->parent, actor->localMat.col2);
            outMat->col3 = MulMatVec(actor->parent, actor->localMat.col3);
        } else {
            *outMat = actor->localMat;
        }
    }
}

} // namespace wow
