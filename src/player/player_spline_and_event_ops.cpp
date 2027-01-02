#include "wow/player.h"
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>

extern "C" {
float sub_140541E74(float y, float x);                                                                        // 0x140541E74
float sub_141598B50(float angle);                                                                             // 0x141598B50
void sub_1424C1760(void* buf);                                                                                // 0x1424C1760
bool sub_1411BDAA0(void* player, uint32_t arg1, uint32_t line, void* outA, void* outB);                       // 0x1411BDAA0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                // 0x14020B190
int32_t sub_14020CD70(char* dst, size_t size, const char* fmt, va_list args);                                 // 0x14020CD70
bool sub_1411B92A0(uint32_t idx, const float* pos);                                                           // 0x1411B92A0
uint8_t sub_141192300(void* self, uint32_t flag);                                                             // 0x141192300
void* sub_141197B50(void* move);                                                                              // 0x141197B50
void sub_141197F50(void* move);                                                                               // 0x141197F50
void sub_1411C0870(void* obj);                                                                                // 0x1411C0870
void sub_1411C01E0(void* obj);                                                                                // 0x1411C01E0
void* sub_141203B00(size_t size, uint8_t tag, void* pool);                                                    // 0x141203B00
void sub_141190C60(void* state, uint32_t a, uint32_t b);                                                      // 0x141190C60
void sub_141195740(void* state, uint32_t a, uint8_t b);                                                       // 0x141195740
void sub_141193B20(void* state, const void* vec, uint8_t flag);                                               // 0x141193B20
bool sub_141196560(void* attachment);                                                                         // 0x141196560
void sub_141285DD0(void* attachment);                                                                         // 0x141285DD0
void sub_141199600(void* guidA, void* guidB);                                                                 // 0x141199600
void sub_1412858D0(uint32_t id, void* outBuf);                                                                // 0x1412858D0
uint32_t sub_14020A9C0();                                                                                     // 0x14020A9C0
void* sub_1411ACDF0(uint32_t timestamp, uint64_t kind);                                                       // 0x1411ACDF0
void sub_1411AC830(void* queue, void* ev);                                                                    // 0x1411AC830
void sub_14119A650(void* self);                                                                               // 0x14119A650
void sub_141191750(void* state, float* outVec, float delta);                                                  // 0x141191750
void sub_1405AF3C0(void* table, const uint8_t* str, uint32_t flags);                                          // 0x1405AF3C0
void sub_1405AEFC0(void* table, void* outVal, uint32_t len, uint32_t* outStatus, uint32_t a, int32_t b);      // 0x1405AEFC0
void sub_1403E4B00(void* sub);                                                                                // 0x1403E4B00
void sub_1403E2200(void* sub);                                                                                // 0x1403E2200
void sub_1414F0C60(void* sub);                                                                                // 0x1414F0C60
void sub_14116A1E0(void* obj);                                                                                // 0x14116A1E0
void sub_141592030(void* spline, float t, float* outPos, uint32_t flag);                                      // 0x141592030
void sub_1404FF230(void* dst, const void* src, size_t size);                                                  // 0x1404FF230
void sub_1420F8DD0(void* hasher, const void* data, size_t len);                                               // 0x1420F8DD0
int32_t sub_141592680(void* spline, float scale, uint8_t loop);                                               // 0x141592680
uint8_t sub_1411BC170(void* self, uint32_t unused, uint8_t flag);                                             // 0x1411BC170
int64_t sub_140539F78(void* nullPtr);                                                                         // 0x140539F78
const int32_t* sub_14053EDC4(const int64_t* t);                                                               // 0x14053EDC4
}

extern const char g_playerGuidTag[];        // 0x142BE6D98
extern const char g_playerHistTag[];        // 0x142BE7068
extern const char g_playerPassiveTag[];     // 0x142C274C0
extern const char g_playerNetTag[];         // 0x142BE8428
extern void* g_playerVtableA;               // 0x1427BD8E0
extern void* g_playerVtableB;               // 0x1427BD810
extern void* g_playerVtableC;               // 0x1427BD878
extern void* g_playerVtableD;               // 0x1427BB3C0
extern void* g_playerVtableE;               // 0x1427BF328
extern void* g_playerVtableF;               // 0x1427BF390
extern void* g_playerVtableG;               // 0x1427B9FF0
extern uint8_t* g_playerHeightTable;        // 0x142BA65C0

namespace {

struct PlayerLineBuf {
    char* data;
    size_t capacity;
    size_t length;
};

struct PlayerMoveFlags {
    uint32_t flags;
    uint8_t pad04[0x14];
    uint32_t moveBits;
};

struct PlayerMoveState {
    uint8_t pad00[0x20];
    float pos[3];
    uint8_t pad2C[0x2C];
    uint32_t flags;
    uint32_t extraFlags;
    uint32_t groundFlags;
    uint8_t pad64[0x18];
    float dir[3];
    uint8_t pad88[0x1C];
    float speed;
    uint8_t padA8[0x30];
    PlayerMoveFlags* moveObj;
    uint8_t* attachment;
    uint8_t padE8[0xA8];
    uint8_t eventQueue[0x10];
};

struct PlayerDeferredEvent {
    uint8_t pad00[0x24];
    float paramA;
    float paramB;
    uint8_t pad2C[0x20];
    uint8_t flags;
    uint8_t pad4D[0x03];
    float paramC;
    uint8_t pad54[0x34];
    uint32_t extra;
    uint32_t mask;
};

struct PlayerGuidPair {
    uint64_t lo;
    uint64_t hi;
};

struct PlayerGuidHolder {
    uint8_t pad00[0x30];
    PlayerGuidPair guid;
};

struct PlayerStrSlot {
    void* ptr;
    size_t len;
    int64_t cap;
};

struct PlayerNetObj {
    void* vtable;
    uint8_t pad08[0x278];
    PlayerStrSlot slots[3];
};

struct PlayerSplineWrap {
    uint8_t pad00[0x18];
    uint32_t flags;
    uint8_t pad1C[0x14];
    uint8_t spline[0x10];
    uint32_t pointCount;
    uint8_t pad44[0x134];
    int32_t activeCount;
    uint32_t splineTime;
    uint32_t splineDuration;
    uint32_t pad184;
    uint32_t splineState;
    uint32_t pad18C;
    uint32_t moveMode;
    uint8_t pad194[0x64];
    float basePos[3];
};

struct PlayerTlsSlot {
    void* vtable;
    uint64_t reserved;
    uint32_t count;
    uint32_t pad14;
    void* buffer;
};

struct PlayerTlsHolder {
    uint8_t pad00[0x10];
    PlayerTlsSlot* slots;
};

struct PlayerAttachmentState {
    uint8_t pad00[0x10];
    uint64_t handleA;
    uint8_t pad18[0x10];
    uint64_t handleB;
    uint8_t pad30[0x08];
    float scale;
};

struct PlayerCryptBuf {
    uint8_t pad00[0xA0];
    uint8_t useHash;
    uint8_t padA1[0x0F];
    uint8_t hasher[0x100];
    uint8_t pad1B0[0x3D0];
    uint8_t* data;
};

struct PlayerLinkItem {
    uint8_t pad00[0x20];
    PlayerLinkItem* prev;
    PlayerLinkItem* next;
    uint8_t pad30[0x390];
    uint8_t resA[8];
    uint8_t resB[8];
    uint8_t resC[0x20];
    uint8_t resD[0x10];
};

struct PlayerMetaPair {
    uint8_t pad00[0x08];
    uint32_t strOff;
    uint32_t len;
};

struct PlayerMetaTable {
    uint8_t pad00[0x20];
    uint8_t* strBase;
    PlayerMetaPair* entries;
    uint8_t pad30[0x48];
    void* hashMap;
};

struct PlayerSystemTime {
    uint16_t year;
    uint16_t month;
    uint16_t dayOfWeek;
    uint16_t day;
    uint16_t hour;
    uint16_t minute;
    uint16_t second;
    uint16_t millis;
};

} // namespace

// 0x1411926b0 (144B) - Player_ComputeHeadingAngle
float Player_ComputeHeadingAngle(const float* origin, const float* target) {
    float dx = target[0] - origin[0];
    float dy = target[1] - origin[1];
    constexpr float kEps = 2.3841858e-7f;
    if (std::fabs(dx) < kEps) {
        return (dy < 0.0f) ? 4.712389f : 1.5707964f;
    }
    if (std::fabs(dy) < kEps) {
        return (target[0] < origin[0]) ? 3.1415927f : 0.0f;
    }
    return sub_141598B50(sub_140541E74(dy, dx));
}

// 0x1411bb3f0 (144B) - Player_TryQueryItemInfo
bool Player_TryQueryItemInfo(void* player, uint32_t arg1, uint8_t enabled) {
    if (!enabled) return false;
    uint8_t bufA[0x20] = {};
    uint8_t bufB[0xB0] = {};
    sub_1424C1760(bufA);
    bool ok = sub_1411BDAA0(player, arg1, 0x3A2E, bufB, bufA);
    if (*reinterpret_cast<int64_t*>(bufB + 0xA0) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(bufB + 0x90), g_playerGuidTag, -6, 0);
    }
    return ok;
}

// 0x1411c9190 (142B) - Player_AppendFormattedLine
size_t Player_AppendFormattedLine(PlayerLineBuf* buf, const char* fmt, ...) {
    if (buf->length >= buf->capacity) return 0;
    va_list args;
    va_start(args, fmt);
    int32_t written = sub_14020CD70(buf->data + buf->length, buf->capacity - buf->length, fmt, args);
    va_end(args);
    size_t len = static_cast<size_t>(written);
    buf->length += len;
    if (buf->length < buf->capacity - 2) {
        buf->data[buf->length++] = '\r';
        buf->data[buf->length++] = '\n';
        buf->data[buf->length] = '\0';
        return len + 2;
    }
    return len;
}

// 0x1411ad2c0 (140B) - Player_CheckSlopeWalkable
bool Player_CheckSlopeWalkable(PlayerMoveState* state, uint32_t idx, const float* offset) {
    float pt[3] = {
        state->pos[0] + offset[0],
        state->pos[1] + offset[1],
        state->pos[2] + offset[2],
    };
    float minDot = ((state->extraFlags >> 25) & 1u) ? 0.6427876f : 0.17364818f;
    float entryDot = *reinterpret_cast<const float*>(g_playerHeightTable + static_cast<size_t>(idx) * 0x34 + 8);
    if (minDot >= entryDot) return true;
    return sub_1411B92A0(idx, pt);
}

// 0x1411eb200 (137B) - Player_FreePassiveHistoryBuffers
void Player_FreePassiveHistoryBuffers(PlayerTlsHolder* holder) {
    PlayerTlsSlot* s = holder->slots;
    s[2].vtable = g_playerVtableA;
    if (s[2].buffer) {
        sub_14020B190(s[2].buffer, g_playerGuidTag, -2, 0);
    }
    s[1].vtable = g_playerVtableB;
    if (s[1].buffer) {
        sub_14020B190(s[1].buffer, g_playerHistTag, -2, 0);
    }
    s[0].vtable = g_playerVtableC;
    if (s[0].buffer) {
        sub_14020B190(s[0].buffer, g_playerPassiveTag, -2, 0);
    }
}

// 0x1411a4bf0 (135B) - Player_UpdateMoveLockFlags
void Player_UpdateMoveLockFlags(PlayerMoveState* state) {
    if (state->moveObj) {
        sub_141192300(state, 0x80);
    }
    auto* info = static_cast<uint32_t*>(sub_141197B50(state->moveObj));
    if (!info || info[1] == 0) {
        if (!info) sub_141197F50(state->moveObj);
        state->moveObj->moveBits |= 2u;
        if ((state->moveObj->moveBits >> 10) & 1u) {
            state->extraFlags |= 0x4000u;
        }
        return;
    }
    state->moveObj->moveBits &= ~2u;
    state->extraFlags &= ~0x4000u;
}

// 0x1411c1810 (135B) - Player_DestroyNetStrings
void Player_DestroyNetStrings(PlayerNetObj* obj) {
    obj->vtable = g_playerVtableD;
    sub_1411C0870(obj);
    for (int32_t i = 2; i >= 0; --i) {
        if (obj->slots[i].cap >= 0) {
            sub_14020B190(obj->slots[i].ptr, g_playerNetTag, -6, 0);
            obj->slots[i].ptr = nullptr;
        }
    }
    sub_1411C01E0(obj);
}

// 0x1411f8d9c (135B) - Player_AllocZeroedRange
void Player_AllocZeroedRange(uint8_t* begin, uint8_t* end, void* pool) {
    (void)pool;
    for (uint8_t* cur = begin; cur != end; cur += 12) {
        auto* p = static_cast<uint8_t*>(sub_141203B00(12, 0, cur));
        if (p) {
            for (int32_t i = 0; i < 12; ++i) p[i] = 0;
        }
    }
}

// 0x141190e70 (134B) - Player_StopHorizontalMotion
void Player_StopHorizontalMotion(PlayerMoveState* state) {
    uint32_t prevFlags = state->flags;
    float vel[3] = {
        state->speed * state->dir[0],
        state->speed * state->dir[1],
        state->speed * state->dir[2],
    };
    state->flags &= 0xFFFFBFF3u;
    sub_141190C60(state, 0, 0);
    sub_141195740(state, 0, 1);
    if (prevFlags & 0x0Cu) {
        sub_141193B20(state, vel, 1);
    }
}

// 0x141193f20 (127B) - Player_ClearCompletedAttachment
void Player_ClearCompletedAttachment(PlayerMoveState* state) {
    uint8_t* att = state->attachment;
    if (!att) return;
    if (sub_141196560(att)) {
        sub_141195740(state, 0, 1);
    }
    auto* cur = reinterpret_cast<PlayerAttachmentState*>(state->attachment);
    if (((cur->handleA & 1u) == 0) && cur->handleA != 0) return;
    if (((cur->handleB & 1u) == 0) && cur->handleB != 0) return;
    if (std::fabs(cur->scale - 1.0f) >= 9.536743e-7f) return;
    sub_141285DD0(cur);
    state->attachment = nullptr;
}

// 0x141199800 (127B) - Player_GetNormalizedGuidEntry
void Player_GetNormalizedGuidEntry(PlayerGuidHolder* holder, void* outBuf) {
    PlayerGuidPair guid = holder->guid;
    uint32_t type = static_cast<uint32_t>(guid.hi >> 58);
    if (type != 0x0Du && type != 0u) {
        PlayerGuidPair zero{};
        sub_141199600(&guid, &zero);
    }
    uint32_t entry = ((guid.hi >> 42) & 0xFFFFu) == 0 ? static_cast<uint32_t>((guid.hi >> 6) & 0x7FFFFFu) : 0u;
    sub_1412858D0(entry, outBuf);
}

// 0x1411f46d0 (127B) - Player_ResetTlsSlots
void Player_ResetTlsSlots(PlayerTlsHolder* holder, PlayerTlsSlot* base) {
    uint32_t idx = sub_14020A9C0();
    PlayerTlsSlot* slot = base + idx;
    slot[0] = PlayerTlsSlot{ g_playerVtableB, 0, 0, 0, nullptr };
    slot[1] = PlayerTlsSlot{ g_playerVtableB, 0, 0, 0, nullptr };
    slot[2] = PlayerTlsSlot{ g_playerVtableE, 0, 0, 0, nullptr };
    slot[3] = PlayerTlsSlot{ g_playerVtableF, 0, 0, 0, nullptr };
    holder->slots = slot;
}

// 0x14119a430 (126B) - Player_QueueDeferredMoveFlag
void Player_QueueDeferredMoveFlag(PlayerMoveState* state, uint32_t timestamp, uint32_t kind, uint8_t flag, uint32_t extra) {
    if ((state->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEvent*>(sub_1411ACDF0(timestamp, kind));
    ev->flags = static_cast<uint8_t>((ev->flags & 0xFDu) | ((flag & 1u) << 1));
    ev->mask |= (1u << 10);
    if (extra != 0) {
        ev->extra = extra;
        ev->mask |= (1u << 31);
    }
    sub_1411AC830(state->eventQueue, ev);
    sub_14119A650(state);
}

// 0x141191970 (125B) - Player_GetHorizontalSpeed
float Player_GetHorizontalSpeed(PlayerMoveState* state, float delta) {
    if (state->groundFlags & 1u) return 0.0f;
    if ((state->flags >> 28) & 1u) return 0.0f;
    if (state->moveObj && ((state->moveObj->moveBits >> 7) & 1u) == 0) return 0.0f;

    float vel[3] = {};
    sub_141191750(state, vel, delta);
    float sq = vel[0] * vel[0] + vel[1] * vel[1];
    return (sq > 2.3841858e-7f) ? std::sqrt(sq) : 0.0f;
}

// 0x1411a6f20 (125B) - Player_QueueDeferredJump
void Player_QueueDeferredJump(PlayerMoveState* state, uint32_t timestamp, float paramA, float paramB, float paramC) {
    if ((state->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEvent*>(sub_1411ACDF0(timestamp, 0x39));
    ev->flags |= 2u;
    ev->paramA = paramA;
    ev->paramB = paramB;
    ev->paramC = paramC;
    ev->mask |= 0x60408u;
    sub_1411AC830(state->eventQueue, ev);
    sub_14119A650(state);
}

// 0x1411bf9e0 (125B) - Player_FetchMetaString
void Player_FetchMetaString(PlayerMetaTable* table, int32_t index, uint8_t* outVal) {
    uint32_t status = 0;
    const PlayerMetaPair& pair = table->entries[index];
    sub_1405AF3C0(table->hashMap, table->strBase + 8 + pair.strOff, 0);
    sub_1405AEFC0(table->hashMap, outVal + 4, pair.len, &status, 0, -1);
}

// 0x14118c770 (123B) - Player_DestroyLinkNode
void Player_DestroyLinkNode(PlayerLinkItem* item) {
    *reinterpret_cast<void**>(item) = g_playerVtableG;
    sub_1403E4B00(item->resA);
    sub_1403E2200(item->resC);
    sub_1403E2200(item->resB);
    sub_1414F0C60(item->resD);
    if (item->prev) item->prev->next = item->next;
    if (item->next) item->next->prev = item->prev;
    item->prev = nullptr;
    item->next = nullptr;
    sub_14116A1E0(item);
}

// 0x141198000 (123B) - Player_GetSplineOriginPos
float* Player_GetSplineOriginPos(PlayerSplineWrap* wrap, float* outPos) {
    int32_t count = wrap->activeCount;
    if (count == -1) count = static_cast<int32_t>(wrap->pointCount);
    if (count == 0) {
        outPos[0] = wrap->basePos[0];
        outPos[1] = wrap->basePos[1];
        outPos[2] = wrap->basePos[2];
        return outPos;
    }
    float pos[3] = {};
    sub_141592030(wrap->spline, 0.0f, pos, 1);
    outPos[0] = pos[0];
    outPos[1] = pos[1];
    outPos[2] = pos[2];
    return outPos;
}

// 0x1411c0fb0 (123B) - Player_WriteZeroHeaderPacket
bool Player_WriteZeroHeaderPacket(PlayerCryptBuf* buf, const void* payload, uint32_t len) {
    buf->data[0] = 0;
    buf->data[1] = 0;
    buf->data[2] = 0;
    buf->data[3] = 0;
    sub_1404FF230(buf->data + 4, payload, len);
    if (buf->useHash) {
        sub_1420F8DD0(buf->hasher, buf->data, static_cast<size_t>(len) + 4);
    }
    return true;
}

// 0x141199040 (122B) - Player_UpdateSplineMode
void Player_UpdateSplineMode(PlayerSplineWrap* wrap, uint32_t flags) {
    if ((flags >> 11) & 1u) {
        wrap->moveMode = 1;
        return;
    }
    if ((flags >> 20) & 1u) {
        wrap->moveMode = 2;
        uint8_t loop = ((flags & 0x3000u) == 0x3000u) ? 1u : 0u;
        if (sub_141592680(wrap->spline, 1.0f, loop) == 0) {
            wrap->flags &= ~0x100000u;
            wrap->moveMode = 0;
        }
        return;
    }
    wrap->moveMode = 0;
}

// 0x141199c30 (122B) - Player_StartSplineTiming
uint8_t Player_StartSplineTiming(PlayerSplineWrap* wrap, uint8_t start, uint32_t nowMs) {
    if (!start) return 0;
    if ((wrap->moveMode & 4u) != 0) {
        wrap->splineDuration = nowMs;
        wrap->splineState = 2;
        wrap->splineTime = nowMs + 0x7D;
        return 0;
    }
    uint8_t ok = sub_1411BC170(wrap, nowMs, 1);
    wrap->splineTime = nowMs + 0x7D;
    return ok;
}

// 0x1411cd690 (122B) - Player_UnixTimeToSystemTime
void Player_UnixTimeToSystemTime(PlayerSystemTime* out, int64_t offsetSec) {
    int64_t t = offsetSec + sub_140539F78(nullptr);
    const int32_t* tm = sub_14053EDC4(&t);
    out->year = static_cast<uint16_t>(tm[5] + 1900);
    out->month = static_cast<uint16_t>(tm[4] + 1);
    out->dayOfWeek = static_cast<uint16_t>(tm[6]);
    out->day = static_cast<uint16_t>(tm[3]);
    out->hour = static_cast<uint16_t>(tm[2]);
    out->minute = static_cast<uint16_t>(tm[1]);
    out->second = static_cast<uint16_t>(tm[0]);
    out->millis = static_cast<uint16_t>(tm[0] * 1000);
}
