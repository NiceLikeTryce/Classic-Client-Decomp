#include "wow/ui.h"

#include <cstdint>

namespace {

struct ToastCvar {
    uint8_t pad00[0x5C];
    uint32_t intValue;
};

struct ToastMember {
    uint32_t memberId;
    uint8_t pad04[0xE4];
    int32_t level;
    int32_t maxLevel;
};

struct ToastPacket {
    uint32_t kind;
    uint8_t flag;
    uint8_t pad05[0x0B];
    void* senderPtr;
    uint8_t pad18[0x6C];
    uint32_t flags84;
    float progress;
    uint8_t pad8C[0x1C];
    void* payloadPtr;
    uint8_t padB0[0x18];
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct PreloadState {
    uint32_t handle;
    Vec3f pos;
    uint8_t active;
};

}  // namespace

extern "C" {
extern uint32_t g_statCacheCount;      // 0x1431DEC1C
extern uint8_t g_statCacheBlock[0x50]; // 0x1431E94E0
extern uint8_t g_statDbPrimary[1];     // 0x142D15330
extern uint8_t g_statDbSecondary[1];   // 0x142D0C7B0
extern uint32_t g_statSlotPrimary[5];  // 0x1431EDBF0
extern int32_t g_statSlotIndex[5];     // 0x1431EDC04
extern uint32_t g_statSlotFlag[5];     // 0x1431EDC18
extern uint32_t g_statSlotParam[5];    // 0x1431EDC2C
extern uint32_t g_statMaskTable[5];    // 0x142BBD200
extern uint32_t g_statGlobalMask;      // 0x1431ED884

extern void* g_preloadSavedA;          // 0x142BC48A0
extern void* g_preloadActiveA;         // 0x143246890
extern void* g_preloadActiveB;         // 0x143246898
extern bool (*g_preloadCheck)(uint32_t);  // 0x142BC48B8
extern void (*g_preloadCommit)(PreloadState*);  // 0x142BC48B0
extern void (*g_preloadFallback)(PreloadState*, uint8_t);  // 0x142BC4898
extern void (*g_preloadEnd)();         // 0x142BC4890

const void* sub_1408638B0(void* db, uint32_t id, uint32_t unusedFlag, void* outHandle);
int16_t sub_141867070(const void* rec, int64_t idx);
void sub_141869AA0(
    uint32_t primaryId,
    int32_t scaledVal,
    uint32_t param,
    uint32_t negOne,
    uint32_t zero,
    uint32_t maskHit);

uint32_t sub_141BB4230(const ToastMember* member);
void sub_141042160(const uint8_t* eventInfo);
const ToastCvar* sub_1406CCF60(const char* name);
void** sub_141938CA0(const ToastMember* member, uint8_t flag, uint32_t zero);
void sub_1416068E0(void* target, uint32_t eventId, void** payloadRef);

bool sub_141ADAFD0(void* ctx);
void sub_140213490(const char* fmt, ...);
uint32_t sub_141A69500(void* ctx, const Vec3f* pos);
void sub_141A68F50(
    void* ctx,
    const Vec3f* pos,
    const Vec3f* targetPos,
    float fov,
    float aspect,
    uint32_t flag);
}

// 0x141869D80 (330B) - ui_rebuild_stat_slot_cache
void ui_rebuild_stat_slot_cache() {
    g_statCacheCount = 0;
    for (int i = 0; i < 0x50; ++i) {
        g_statCacheBlock[i] = 0;
    }

    for (int i = 0; i < 5; ++i) {
        uint64_t h1 = 0;
        if (sub_1408638B0(g_statDbPrimary, g_statSlotPrimary[i], 0, &h1) == nullptr) {
            continue;
        }
        const int32_t rawIdx = g_statSlotIndex[i];
        const uint32_t secId = (rawIdx < 0) ? 2U : 1U;
        uint64_t h2 = 0;
        const void* rec = sub_1408638B0(g_statDbSecondary, secId, 0, &h2);
        const int32_t absIdx = (rawIdx < 0) ? -rawIdx : rawIdx;
        if (rec == nullptr || static_cast<uint32_t>(absIdx) >= 10U) {
            continue;
        }
        if (sub_141867070(rec, static_cast<int64_t>(absIdx)) == 0) {
            continue;
        }
        if (g_statSlotFlag[i] == 0) {
            const int32_t scaled = static_cast<int32_t>(sub_141867070(rec, static_cast<int64_t>(absIdx))) * 100;
            const uint32_t hit = ((g_statGlobalMask & g_statMaskTable[i]) != 0) ? 1U : 0U;
            sub_141869AA0(g_statSlotPrimary[i], scaled, g_statSlotParam[i], 0xFFFFFFFFU, 0, hit);
        }
    }
}

// 0x14193DDB0 (330B) - ui_dispatch_toast_broadcast
void ui_dispatch_toast_broadcast(
    void* /*unused*/,
    void* target,
    const ToastMember* prevMember,
    const ToastMember* nextMember) {
    if (prevMember->memberId == nextMember->memberId) {
        return;
    }
    if (prevMember->maxLevel == 0 || nextMember->level < prevMember->maxLevel) {
        return;
    }
    if (nextMember->maxLevel == 0 || nextMember->level < nextMember->maxLevel) {
        return;
    }

    const uint32_t kind = sub_141BB4230(nextMember);
    uint8_t evInfo[8] = {};
    *reinterpret_cast<uint32_t*>(evInfo) = kind;
    evInfo[4] = 1;
    sub_141042160(evInfo);

    const ToastCvar* cvar = sub_1406CCF60("showToastBroadcast");
    if (cvar == nullptr || cvar->intValue == 0) {
        return;
    }

    ToastPacket pkt = {};
    pkt.kind = kind;
    pkt.flag = 1;
    pkt.flags84 = 0x100;
    pkt.progress = 0.0f;
    pkt.payloadPtr = &pkt;

    void* sender = *sub_141938CA0(nextMember, 1, 0);
    pkt.senderPtr = sender;
    sub_1416068E0(target, 0x36, &pkt.senderPtr);
}

// 0x141A52D40 (330B) - ui_preload_immediate_scene
bool ui_preload_immediate_scene(void* ctx, const Vec3f* pos, const char* label) {
    const bool ready = sub_141ADAFD0(ctx);
    if (!ready) {
        return false;
    }

    sub_140213490("%s : Preload Immediate Begin", label);
    g_preloadActiveA = g_preloadSavedA;
    g_preloadActiveB = nullptr;

    PreloadState state = {};
    state.active = 0;
    state.handle = sub_141A69500(ctx, pos);
    state.pos = *pos;

    if (state.active == 0) {
        state.active = 1;
        if (g_preloadCheck(0xFFFFFFFFU)) {
            g_preloadCommit(&state);
        } else {
            g_preloadFallback(&state, 1);
        }
    }

    Vec3f target = { pos->x, pos->y, pos->z - 1.0f };
    sub_141A68F50(ctx, pos, &target, 0.9424778f, 1.777778f, 1);

    g_preloadActiveA = nullptr;
    g_preloadActiveB = nullptr;
    g_preloadEnd();
    sub_140213490("%s : Preload Immediate End", label);
    return true;
}
