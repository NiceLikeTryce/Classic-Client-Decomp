#include "wow/player.h"

#include <cstdint>

namespace {

constexpr const char* kMovementFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Movement\\Client\\Movement.cpp";

struct CVarObj {
    uint8_t pad00[0x5C];
    int32_t intValue;
};

struct MoveListHead {
    void* next;
    void* prev;
};

struct MovementLogState {
    uint8_t header[0x104];
    uint32_t pad104;
    uint64_t entryA;
    uint32_t entryB;
    uint32_t pad114;
    uint64_t entryC;
    uint64_t entryD;
    uint32_t listCapA;
    uint32_t pad12C;
    MoveListHead listA;
    uint32_t listCapB;
    uint32_t pad144;
    MoveListHead listB;
    uint8_t flagA;
    uint8_t flagB;
    uint8_t flagC;
    uint8_t pad15B;
    uint64_t timerA;
    uint32_t timerB;
    uint8_t flagD;
    uint8_t pad169[3];
    uint32_t zero16C;
    uint32_t sentinel;
};

static_assert(sizeof(MovementLogState) == 0x178, "MovementLogState size mismatch");

struct MoveLogCache {
    uint64_t primary;
    uint64_t secondary;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline void InitMoveList(MoveListHead* list) {
    list->next = list;
    list->prev = reinterpret_cast<void*>(reinterpret_cast<uint64_t>(list) | 1ULL);
}

}  // namespace

extern "C" {
extern CVarObj* g_cvarPersistMoveLog;   // 0x142F42038
extern MoveLogCache g_moveLogCache;     // 0x142F42020
extern CVarObj* g_cvarSplineOpt;        // 0x142F42030
extern CVarObj* g_cvarMaxLateTime;      // 0x142F42040
extern CVarObj* g_cvarMaxEarlyTime;     // 0x142F42048

void sub_1412861E0(void* target);
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
void sub_1412867F0(MovementLogState* state);
void* sub_141285E90();
uint32_t sub_1411CE3D0();
void sub_1425271E0(void* mgr, void* target, uint32_t id);
void sub_1401FEC20(MoveLogCache* cache, uint8_t flag);
const char* sub_140221760(char* buf, const char* fmt, int32_t value);
CVarObj* sub_1406CD240(
    const char* name,
    const char* help,
    uint32_t flags,
    const char* defaultVal,
    void* callback,
    uint32_t category,
    uint8_t flagA,
    void* userData,
    uint8_t flagB);
}

// 0x1411A3AD0 (710B) - player_init_movement_system
void player_init_movement_system(void* target) {
    sub_1412861E0(target);

    MovementLogState* state = static_cast<MovementLogState*>(
        sub_14020B0A0(sizeof(MovementLogState), 3, kMovementFile, Fnv1a(kMovementFile), 0x468, 0));
    sub_1404FFA10(state, 0, sizeof(state->header));
    state->entryA = 0;
    state->entryB = 0;
    state->entryC = 0;
    state->entryD = 0;
    state->listA.prev = nullptr;
    InitMoveList(&state->listA);
    state->listB.prev = nullptr;
    InitMoveList(&state->listB);
    state->listCapA = 0x48;
    state->listCapB = 0x48;
    state->flagA = 1;
    state->flagB = 1;
    state->flagC = 0;
    state->timerA = 0;
    state->timerB = 0;
    state->flagD = 0;
    state->zero16C = 0;
    state->sentinel = 0xBEBEBEBEU;
    sub_1412867F0(state);

    void* mgr = sub_141285E90();
    sub_1425271E0(mgr, target, sub_1411CE3D0());

    if (g_cvarPersistMoveLog != nullptr && g_cvarPersistMoveLog->intValue != 0) {
        if (g_moveLogCache.primary != 0 || g_moveLogCache.secondary != 0) {
            sub_1401FEC20(&g_moveLogCache, 1);
        }
    }

    if (g_cvarSplineOpt == nullptr) {
        g_cvarSplineOpt = sub_1406CD240(
            "SplineOpt",
            "toggles use of spline coll optimization",
            1,
            "1",
            nullptr,
            0,
            0,
            nullptr,
            0);
    }

    if (g_cvarPersistMoveLog == nullptr) {
        g_cvarPersistMoveLog = sub_1406CD240(
            "persistMoveLogOnTransfer",
            "Set to 1 to automatically re-enable logging on the current movelog target after a transfer",
            0,
            "0",
            nullptr,
            0,
            0,
            nullptr,
            0);
    }

    char numBuf[0x100] = {};
    if (g_cvarMaxLateTime == nullptr) {
        const char* defLate = sub_140221760(numBuf, "%d", -500);
        g_cvarMaxLateTime = sub_1406CD240(
            "movementMaxEventLateTime",
            nullptr,
            0x40,
            defLate,
            nullptr,
            0,
            0,
            nullptr,
            0);
    }

    if (g_cvarMaxEarlyTime == nullptr) {
        const char* defEarly = sub_140221760(numBuf, "%d", 1000);
        g_cvarMaxEarlyTime = sub_1406CD240(
            "movementMaxEventEarlyTime",
            nullptr,
            0x40,
            defEarly,
            nullptr,
            0,
            0,
            nullptr,
            0);
    }
}
