#include "wow/player.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_141192410(void* state);                                                                         // 0x141192410
void sub_141285FB0(const void* transportRef, void* mat, uint64_t transportObj, const char* file, uint32_t line); // 0x141285FB0
const float* sub_1415946C0(void* src, void* tmp);                                                        // 0x1415946C0
void sub_14118DAA0(void* state);                                                                         // 0x14118DAA0
int32_t sub_1411CE3D0();                                                                                 // 0x1411CE3D0
int32_t sub_1409BC2B0();                                                                                 // 0x1409BC2B0
void sub_1411D2320(void* queue, uint32_t add);                                                           // 0x1411D2320
void* sub_14020A030(size_t size);                                                                        // 0x14020A030
void sub_1411D05B0(void* slot, const void* cmd);                                                         // 0x1411D05B0
void sub_1411C01C0(void* tracker);                                                                       // 0x1411C01C0
void sub_1403E4B00(void* sub);                                                                           // 0x1403E4B00
void sub_1403E58F0(void** ptr);                                                                          // 0x1403E58F0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                           // 0x14020B190
void sub_14118F600(const void* ctx, uint32_t zero);                                                      // 0x14118F600
void sub_1401FE520(const void* guid);                                                                    // 0x1401FE520
void sub_141190C60(void* state, uint32_t a, uint32_t b);                                                 // 0x141190C60
void sub_1411F10B0(void* vec, uint32_t newCap);                                                          // 0x1411F10B0
void sub_1415A2500(void* outMat, const void* orient);                                                    // 0x1415A2500
float sub_140541E74(float y, float x);                                                                   // 0x140541E74
float sub_141598B50(float angle);                                                                        // 0x141598B50
void* sub_141268AF0();                                                                                   // 0x141268AF0
void sub_1412044C0(void* player, uint32_t id);                                                           // 0x1412044C0
void sub_1406E4FC0(void* vec, uint32_t delta);                                                           // 0x1406E4FC0
}

extern uint64_t g_pms_transportGuid[2];      // 0x142f42010
extern const char g_pms_moveFile[];          // 0x1427ba6b0
extern uint8_t g_pms_cmdQueue[16];           // 0x142f44c10
extern void** g_pms_cmdItems;                // 0x142f44c18
extern uint64_t g_pms_cmdCap;                // 0x142f44c20
extern uint64_t g_pms_cmdHead;               // 0x142f44c28
extern uint64_t g_pms_cmdCount;              // 0x142f44c30
extern uint32_t g_pms_cmdSeq;                // 0x142f44c7c
extern uint8_t g_pms_trackerVtbl[16];        // 0x1427bb3c0
extern const char g_pms_memFile[];           // 0x142be8428
extern uint32_t g_pms_bufCount;              // 0x142f87f10
extern uint32_t* g_pms_bufData;              // 0x142f87f18

namespace {

struct PmsVec3 {
    float x;
    float y;
    float z;
};

struct PmsGuid {
    uint64_t low;
    uint64_t high;
};

struct PmsMoveState {
    uint8_t pad0[0x10];
    PmsGuid transportGuid;
    PmsVec3 localPos;
    uint8_t pad1[4];
    float localFacing;
    float localPitch;
    const PmsGuid* transportObj;
    uint8_t flagsByte;
    uint8_t pad2[7];
    uint64_t zero48;
    uint64_t zero50;
    uint32_t moveFlags;
    uint32_t moveFlags2;
    uint64_t pad60;
    PmsVec3 pos;
    float facing;
    float pitch;
    uint32_t fallTime;
    float dirX;
    float dirY;
    float dirZ;
    float cosDir;
    float sinDir;
    float sinPitch;
    float cosPitch;
    uint32_t pad98;
    float posZCopy;
    uint64_t padA0;
    float turnRate;
    float speedWalk;
    float speedRun;
    float speedRunBack;
    float speedSwim;
    float speedSwimBack;
    float speedFlight;
    float speedFlightBack;
    float speedTurn;
    float pitchRate;
    float speedBase;
    uint32_t padD0;
    uint64_t padD8;
    uint64_t padE0;
    uint64_t padE8;
    uint32_t timeMs;
    uint32_t padF4;
    uint16_t flagsF8;
};

struct PmsMoveSpeeds {
    uint8_t pad0[0x16FC];
    float pctMod;
    uint8_t pad1[0x7D0];
    float speeds[7];
};

struct PmsPlayer {
    uint8_t pad0[0x11EB8];
    const PmsMoveSpeeds* speeds;
};

struct PmsCmd {
    uint32_t seq;
    uint32_t pad0;
    uint32_t type;
    uint32_t pad1;
    uint64_t data0;
    uint64_t data1;
    uint32_t data2;
};

struct PmsCmdIn {
    uint32_t pad0;
    uint32_t type;
};

struct PmsTrackerBuf {
    void* ptr;
    uint64_t len;
    uint64_t cap;
};

struct PmsTrackerSlot {
    uint8_t data[0x30];
};

struct PmsTracker {
    void* vtbl;
    uint8_t pad0[0x78];
    uint8_t clearBuf[0x108];
    uint8_t flagLow;
    uint8_t initialized;
    uint8_t pad1[6];
    uint8_t subObj[0x10];
    uint64_t reserve;
    uint32_t count;
    uint32_t pad2;
    PmsTrackerSlot slots[3];
    void* handles[3];
    PmsTrackerBuf bufs[3];
};

struct PmsVec3Array {
    uint8_t pad0[0x08];
    uint32_t cap;
    uint32_t count;
    uint32_t gran;
    uint32_t pad1;
    PmsVec3* data;
};

struct PmsIdList {
    uint8_t pad0[0x20];
    const uint32_t* ids;
    uint64_t count;
};

} // namespace

// 0x141192960 (528B) - sub_141192960
void sub_141192960(const PmsMoveState* state, float dt, PmsVec3* outVel) {
    uint32_t flags = state->moveFlags;
    float pitch = state->turnRate;
    float rate = 0.0f;
    if ((flags & 0x10U) != 0U) {
        rate = state->speedBase;
    } else if ((flags & 0x20U) != 0U) {
        rate = -state->speedBase;
    }
    if ((flags & 0x60080FU) != 0U && (state->moveFlags2 & 4U) == 0U) {
        rate *= 0.75f;
    }
    float radius = pitch / rate;
    float angle = rate * dt;
    float c = std::cos(angle);
    float s = std::sin(angle);
    float x = radius * c;
    float y = radius - radius * s;
    float cd = state->cosDir;
    float sd = state->sinDir;
    if ((flags & 0x200000U) != 0U) {
        constexpr float kDiag = 0.70710678f;
        outVel->x = (cd * x - sd * y) * kDiag;
        outVel->y = (cd * y + sd * x) * kDiag;
        outVel->z = pitch * kDiag * dt;
    } else if ((flags & 0x400000U) != 0U) {
        constexpr float kDiag = 0.70710678f;
        outVel->x = (cd * x - sd * y) * kDiag;
        outVel->y = (cd * y + sd * x) * kDiag;
        outVel->z = pitch * (-kDiag) * dt;
    } else if ((flags & 3U) != 0U) {
        outVel->x = (cd * x - sd * y) * state->sinPitch;
        outVel->y = (cd * y + sd * x) * state->sinPitch;
        outVel->z = pitch * state->cosPitch * dt;
    } else {
        outVel->x = cd * x - sd * y;
        outVel->y = cd * y + sd * x;
        outVel->z = 0.0f;
    }
}

// 0x14119E460 (369B) - sub_14119E460
void sub_14119E460(PmsMoveState* state) {
    sub_141192410(state);
    if (((state->transportGuid.high >> 0x3A) & 0xFFU) == 0U) {
        return;
    }
    const PmsGuid* t = state->transportObj;
    if (t->low != g_pms_transportGuid[0] || t->high != g_pms_transportGuid[1]) {
        return;
    }
    float mat[16] = {
        1, 0, 0, 0,
        0, 1, 0, 0,
        0, 0, 1, 0,
        0, 0, 0, 1,
    };
    sub_141285FB0(&state->transportGuid, mat, 0ULL, g_pms_moveFile, 0x949U);
    float tmp[16]{};
    const float* inv = sub_1415946C0(mat, tmp);
    float cx = state->cosDir;
    float sy = state->sinDir;
    float nx = cx * inv[0] + sy * inv[4];
    float ny = cx * inv[1] + sy * inv[5];
    float nz = cx * inv[2] + sy * inv[6];
    state->dirX = nx;
    state->dirY = ny;
    state->dirZ = nz;
    state->cosDir = nx;
    state->sinDir = ny;
    float lenSq = nx * nx + ny * ny;
    if (lenSq > 2.3841858e-7f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        state->cosDir = nx * invLen;
        state->sinDir = ny * invLen;
    }
}

// 0x14118EC10 (308B) - sub_14118EC10
PmsMoveState* sub_14118EC10(PmsMoveState* state, void*, const PmsVec3* pos, float facing) {
    sub_14118DAA0(state);
    state->zero48 = 0ULL;
    state->zero50 = 0ULL;
    state->pos = *pos;
    state->dirX = 0.0f;
    state->dirY = 0.0f;
    state->dirZ = 0.0f;
    state->facing = facing;
    state->pitch = 0.0f;
    state->fallTime = 0U;
    state->sinPitch = 1.0f;
    state->cosPitch = 0.0f;
    state->pad98 = 0U;
    state->posZCopy = pos->z;
    state->padA0 = 0ULL;
    state->speedWalk = 2.5f;
    state->speedRun = 7.0f;
    state->speedRunBack = 4.5f;
    state->speedSwim = 4.7222223f;
    state->speedSwimBack = 2.5f;
    state->speedFlight = 7.0f;
    state->speedFlightBack = 4.5f;
    state->speedTurn = 3.1415927f;
    state->pitchRate = 3.1415927f;
    state->speedBase = 1.0f;
    state->padD0 = 0U;
    state->padD8 = 0ULL;
    state->padE0 = 0ULL;
    state->padE8 = 0ULL;
    state->padF4 = 0U;
    state->flagsF8 = 0x00FFU;
    state->moveFlags = 0U;
    state->moveFlags2 = 0U;
    state->timeMs = static_cast<uint32_t>(sub_1411CE3D0());
    state->flagsByte |= 1U;
    state->localFacing = facing;
    state->flagsF8 = 0x00FFU;
    return state;
}

// 0x141269F10 (284B) - sub_141269F10
float sub_141269F10(const PmsPlayer* player, uint8_t mask) {
    const PmsMoveSpeeds* sp = player->speeds;
    float best = 1.0f;
    bool hasAny = false;
    for (int i = 0; i < 7; ++i) {
        if ((mask & (1U << i)) != 0U) {
            if (!hasAny || sp->speeds[i] > best) {
                best = sp->speeds[i];
                hasAny = true;
            }
        }
    }
    (void)sub_1409BC2B0();
    float mod = player->speeds->pctMod * 0.01f + 1.0f;
    if (mod < 0.01f) {
        mod = 0.01f;
    }
    return best * mod;
}

// 0x1411D1F70 (276B) - sub_1411D1F70
PmsCmd* sub_1411D1F70(const PmsCmdIn* cmd) {
    if (g_pms_cmdCap <= g_pms_cmdCount + 1ULL) {
        sub_1411D2320(g_pms_cmdQueue, 1U);
    }
    uint64_t mask = g_pms_cmdCap - 1ULL;
    g_pms_cmdHead &= mask;
    uint64_t idx = (g_pms_cmdHead + g_pms_cmdCount) & mask;
    if (g_pms_cmdItems[idx] == nullptr) {
        g_pms_cmdItems[idx] = sub_14020A030(0x24U);
    }
    auto* slot = static_cast<PmsCmd*>(g_pms_cmdItems[idx]);
    std::memset(slot, 0, sizeof(PmsCmd));
    ++g_pms_cmdCount;
    ++g_pms_cmdSeq;
    slot->seq = g_pms_cmdSeq;
    slot->type = cmd->type;
    sub_1411D05B0(slot, cmd);
    return slot;
}

// 0x1411C1700 (263B) - sub_1411C1700
PmsTracker* sub_1411C1700(PmsTracker* tracker) {
    sub_1411C01C0(tracker);
    tracker->flagLow = 0U;
    tracker->initialized = 0U;
    tracker->vtbl = g_pms_trackerVtbl;
    tracker->reserve = 0ULL;
    tracker->count = 0U;
    for (int i = 0; i < 3; ++i) {
        std::memset(&tracker->slots[i], 0, sizeof(tracker->slots[i]));
        std::memset(&tracker->bufs[i], 0, sizeof(tracker->bufs[i]));
        tracker->handles[i] = nullptr;
    }
    std::memset(tracker->clearBuf, 0, sizeof(tracker->clearBuf));
    return tracker;
}

// 0x1411C1D00 (253B) - sub_1411C1D00
bool sub_1411C1D00(PmsTracker* tracker) {
    if (tracker->initialized == 0U) {
        return false;
    }
    tracker->initialized = 0U;
    sub_1403E4B00(tracker->subObj);
    for (int i = 0; i < 3; ++i) {
        sub_1403E58F0(&tracker->handles[i]);
        tracker->bufs[i].len = 0ULL;
        constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
        constexpr uint64_t kFlagBit = 0x8000000000000000ULL;
        if ((tracker->bufs[i].cap & kCapMask) > 0ULL && static_cast<int64_t>(tracker->bufs[i].cap) >= 0) {
            sub_14020B190(tracker->bufs[i].ptr, g_pms_memFile, -6, 0U);
            tracker->bufs[i].cap &= kFlagBit;
            tracker->bufs[i].ptr = nullptr;
        }
        std::memset(&tracker->slots[i], 0, sizeof(tracker->slots[i]));
    }
    return true;
}

// 0x141194CD0 (235B) - sub_141194CD0
void sub_141194CD0(PmsMoveState* state) {
    uint32_t flags = state->moveFlags;
    bool wasFalling = (flags & 0x800U) != 0U;
    if (wasFalling) {
        flags &= ~0x1800U;
        state->moveFlags = flags;
    }
    state->moveFlags2 &= ~0x6000U;
    if ((flags & 0x80000U) != 0U) {
        flags = (flags & 0xFF901F00U) | 0x400U;
        state->moveFlags = flags;
    } else if (!wasFalling) {
        return;
    }
    state->pos = state->localPos;
    state->facing = state->localFacing;
    state->pitch = state->localPitch;
    state->fallTime = 0U;
    struct Ctx {
        uint32_t* flags;
        float facing;
        float pitch;
        float* dirX;
        float* cosDir;
        float* cosPitch;
        float* sinPitch;
    } ctx{
        &state->moveFlags,
        state->localFacing,
        state->localPitch,
        &state->dirX,
        &state->cosDir,
        &state->cosPitch,
        &state->sinPitch,
    };
    sub_14118F600(&ctx, 0U);
    sub_1401FE520(state->transportObj);
    if ((state->moveFlags & 0x800U) == 0U) {
        sub_141190C60(state, 0U, 0U);
    }
}

// 0x1411F1870 (214B) - sub_1411F1870
uint32_t sub_1411F1870(PmsVec3Array* vec, uint32_t byteSize, const PmsVec3* src) {
    uint32_t count = byteSize / 12U;
    uint32_t needed = vec->count + count;
    if (needed > vec->cap) {
        uint32_t gran = vec->gran;
        if (gran == 0U) {
            if (needed < 0x15U) {
                gran = needed;
                while ((gran & (gran - 1U)) != 0U) {
                    gran &= gran - 1U;
                }
                if (gran < 1U) {
                    gran = 1U;
                }
            } else {
                gran = 0x15U;
                vec->gran = gran;
            }
        }
        uint32_t rem = needed % gran;
        if (rem != 0U) {
            needed += gran - rem;
        }
        sub_1411F10B0(vec, needed);
    }
    for (uint32_t i = 0; i < count; ++i) {
        vec->data[i] = src[i];
    }
    vec->count = count;
    return count;
}

// 0x14118E470 (210B) - sub_14118E470
float sub_14118E470(const uint8_t* state) {
    float q[4]{};
    sub_1415A2500(q, state + 0x30);
    float yy = 2.0f * q[1] * q[1];
    float xy = 2.0f * q[1] * q[0];
    float zz = 2.0f * q[2] * q[2];
    float zw = 2.0f * q[2] * q[3];
    float dx = 1.0f - (yy + zz);
    float dy = zw + xy;
    constexpr float kEps = 2.3841858e-7f;
    if (std::fabs(dx) < kEps) {
        return dy < 0.0f ? 4.7123890f : 1.5707964f;
    }
    if (std::fabs(dy) < kEps) {
        return dx > 0.0f ? 0.0f : 3.1415927f;
    }
    return sub_141598B50(sub_140541E74(dy, dx));
}

// 0x141267720 (187B) - sub_141267720
void sub_141267720(const PmsIdList* list) {
    void* player = sub_141268AF0();
    if (player != nullptr) {
        for (uint64_t i = 0; i < list->count; ++i) {
            sub_1412044C0(player, list->ids[i]);
        }
        return;
    }
    uint32_t n = static_cast<uint32_t>(list->count);
    if (n > g_pms_bufCount) {
        sub_1406E4FC0(&g_pms_bufCount, n - g_pms_bufCount);
    }
    g_pms_bufCount = n;
    for (uint64_t i = 0; i < list->count; ++i) {
        g_pms_bufData[i] = list->ids[i];
    }
}
