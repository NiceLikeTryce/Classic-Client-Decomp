#include "wow/player.h"
#include <cstdarg>
#include <cstddef>
#include <cstdint>

extern "C" {
uint8_t sub_14157A8D0(uint32_t idx);                                                                                  // 0x14157A8D0
uint8_t sub_140474DD0();                                                                                              // 0x140474DD0
uint8_t sub_14157A8F0(uint32_t idx);                                                                                  // 0x14157A8F0
uint8_t sub_14157A910(uint32_t idx);                                                                                  // 0x14157A910
uint8_t sub_14157A930(uint32_t idx);                                                                                  // 0x14157A930
uint32_t sub_1411EA500();                                                                                             // 0x1411EA500
uint8_t sub_14157A9A0(uint32_t idx, uint32_t extra);                                                                  // 0x14157A9A0
void sub_1411CFA50(void* addr);                                                                                       // 0x1411CFA50
void sub_1411CFEC0(const void* addr, char* outStr);                                                                   // 0x1411CFEC0
void sub_140221700(void* dst, const char* fmt, ...);                                                                  // 0x140221700
void sub_1411CFB70(void* dst, uint32_t ip, uint16_t port);                                                            // 0x1411CFB70
float sub_141197F60(void* self, uint32_t timeMs);                                                                     // 0x141197F60
float sub_141196C60(void* self, float t);                                                                             // 0x141196C60
float sub_14085A9C0(const void* a, float b);                                                                          // 0x14085A9C0
float sub_14158F830(const void* a, float b);                                                                          // 0x14158F830
void sub_1411DC2E0(void* curve, float t, uint32_t* outState);                                                         // 0x1411DC2E0
uint8_t sub_141192300(void* self, uint32_t flag);                                                                     // 0x141192300
uint8_t sub_1411955D0(void* self);                                                                                    // 0x1411955D0
void sub_14119A650(void* self);                                                                                       // 0x14119A650
void sub_141194CD0(void* self);                                                                                       // 0x141194CD0
void sub_141191D80(void* self);                                                                                       // 0x141191D80
void sub_1411A7F60(void* self, uint8_t allowStart);                                                                   // 0x1411A7F60
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                        // 0x14020B190
void sub_1405AAB20(void** handle);                                                                                    // 0x1405AAB20
void sub_1411BE550(void* parser);                                                                                     // 0x1411BE550
uint16_t sub_141185400(uint16_t slotIndex, void* lookupArg, void* bucketTable);                                       // 0x141185400
void sub_1411E7200(void* src, void* dst);                                                                             // 0x1411E7200
void sub_14119A730(void* self, uint32_t a, uint32_t b, uint8_t c, uint32_t d, void* e,
                   void* f, void* g, uint32_t h, uint8_t i, float j, uint32_t k, uint64_t zero);                      // 0x14119A730
int32_t sub_1405AB290(void* file, const void* buf, uint32_t len);                                                     // 0x1405AB290
int32_t sub_14020CD70(char* dst, int64_t cap, const char* fmt, va_list args);                                         // 0x14020CD70
void sub_1411CBE00(void* writer, const char* data, uint32_t len, uint32_t* outWritten);                               // 0x1411CBE00
bool sub_141191F70(void* self);                                                                                       // 0x141191F70
void sub_141195740(void* state, uint32_t a, uint8_t b);                                                               // 0x141195740
void* sub_1411ACDF0(uint32_t timestamp, uint64_t kind);                                                               // 0x1411ACDF0
void sub_1411AC830(void* queue, void* ev);                                                                            // 0x1411AC830
void sub_1404E0D10(void* lock);                                                                                       // 0x1404E0D10
void sub_1404E0D40(void* lock);                                                                                       // 0x1404E0D40
void sub_141286470(void* unit, float x, float y, float z);                                                            // 0x141286470
void sub_1411BE4C0(void* parser);                                                                                     // 0x1411BE4C0
uint32_t sub_1411CE3F0();                                                                                             // 0x1411CE3F0
void sub_1411C51C0(void* self, uint32_t ts, uint32_t arg, void* a, void* b, void* c);                                 // 0x1411C51C0
void sub_141196160(void* transport);                                                                                  // 0x141196160
void sub_14118EF50(void* self);                                                                                       // 0x14118EF50
void sub_1411D6880(void* list);                                                                                       // 0x1411D6880
void sub_1411DAD60(void* mgr, void* sockObj, uint64_t kind);                                                          // 0x1411DAD60
void sub_140255FC0(void* list);                                                                                       // 0x140255FC0
void sub_1411D4080(void* obj);                                                                                        // 0x1411D4080
void sub_14020A260(void* ptr, size_t size);                                                                           // 0x14020A260
bool sub_1411B92A0(uint32_t slopeIdx);                                                                                // 0x1411B92A0
void* sub_1401FE590(void* obj);                                                                                       // 0x1401FE590
void sub_141041860(const void* guid);                                                                                 // 0x141041860
uint8_t sub_141190C00(void* self);                                                                                    // 0x141190C00
void sub_141190520(void* self);                                                                                       // 0x141190520
void* sub_141285E90();                                                                                                // 0x141285E90
void sub_141198000(void* spline, float* outPos);                                                                      // 0x141198000
int64_t sub_14234A794(const void* tm);                                                                                // 0x14234A794
uint8_t* sub_1411DA4C0(void* map, uint32_t key, uint32_t a, uint32_t b);                                              // 0x1411DA4C0
uint8_t sub_1411ABCB0(void* self, uint32_t a, uint32_t b, uint32_t opcode, void* data, uint32_t len);                 // 0x1411ABCB0
void sub_141193FA0(void* self, const void* guid);                                                                     // 0x141193FA0
void sub_1411BD0C0(void* self, uint32_t timeMs, float speed, uint8_t flagA, uint32_t a, uint8_t b, uint32_t c);       // 0x1411BD0C0
void sub_14053EE0C(va_list* dst, va_list src);                                                                        // 0x14053EE0C
void sub_1405407E4(void* dst, size_t cap, const char* fmt, va_list args);                                             // 0x1405407E4
void sub_141190C60(void* state, uint32_t a, uint32_t b);                                                              // 0x141190C60
}

extern const char g_playerAddrV6Fmt[];         // 0x1427BC2D0
extern const char g_playerAddrAnyFmt[];        // 0x1427BC2E0
extern const char g_playerAviFile[];           // 0x1427BAF60
extern uint8_t g_playerLatencyReady;           // 0x142F45530
extern uint8_t g_playerLatencyValid;           // 0x142F45682
extern uint8_t g_playerLatencySrc[64];         // 0x142F45660
extern uint32_t g_playerLatencyA;              // 0x142F45690
extern uint8_t g_playerLatencyB;               // 0x142BA69B8
extern uint32_t g_playerLatencyC;              // 0x142F4568C
extern const char g_playerCrLf[];              // 0x1425E210C
extern uint8_t g_playerNetLock[40];            // 0x142F45008
extern uint64_t g_playerNetCountB;             // 0x142BA6930
extern void** g_playerNetListenersB;           // 0x142BA6928
extern const char g_playerSockAddrFile[];      // 0x1425E1BB0
extern void* g_playerSockListenerVtbl;         // 0x1427BC800
extern void* g_playerSockNodeVtbl;             // 0x1427BC7A8
extern uint8_t* g_playerSlopeTable;            // 0x142BA65C0

namespace {

struct PlayerMoveObj {
    uint8_t pad00[0x10];
    uint8_t guid[0x10];
    float posX;
    float posY;
    float posZ;
    uint8_t pad2C[0x14];
    uint8_t flagsByte40;
    uint8_t pad41[0x17];
    uint32_t flags;
    uint32_t flags2;
    uint8_t flagsByte60;
    uint8_t pad61[0x77];
    void* spline;
    void* transport;
    uint8_t* anchor;
    uint8_t padF0[0xA0];
    uint8_t eventQueue[0x20];
};

struct PlayerDeferredEv {
    uint8_t pad00[0x4C];
    uint8_t flagsByte;
    uint8_t flag4D;
    uint16_t pad4E;
    uint32_t extra50;
    uint8_t pad54[0x14];
    uint32_t param68;
    uint8_t pad6C[0x1C];
    uint32_t param88;
    uint32_t flagsWord;
};

struct PlayerAviState {
    uint32_t mode;
    uint32_t pad04;
    void* bufA;
    void* bufB;
    uint32_t count;
    uint32_t pad1C;
    uint8_t* data;
    int32_t* indexTable;
    uint8_t pad30[0x28];
    uint8_t headerA[0x10];
    uint8_t headerB[0x10];
    void* fileHandle;
    uint64_t extra80;
    uint64_t extra88;
    uint32_t extra90;
};

struct PlayerSockAddr {
    uint8_t data[0x10];
    uint32_t family;
};

struct PlayerBucketPool {
    uint16_t capacity;
    uint16_t baseHi;
    uint32_t baseLo;
};

struct PlayerChannelBucket {
    uint8_t pad00[0x08];
    uint32_t count;
    uint32_t pad0C;
    uint64_t items[64];
};

struct PlayerDateTime {
    uint16_t year;
    uint16_t month;
    uint16_t pad04;
    uint16_t day;
    uint16_t hour;
    uint16_t minute;
    uint16_t second;
};

struct PlayerLineBuf {
    char text[0x100];
    int32_t len;
};

struct PlayerTrackMeta {
    uint8_t pad00[0x14];
    uint32_t enabled;
};

struct PlayerSplineOwner {
    uint8_t pad00[0x10];
    void** tracks;
    uint8_t pad18[0x08];
    uint32_t timeMs;
    uint8_t pad24[0x0C];
    uint8_t curve[0x10];
};

struct PlayerAnchorState {
    uint32_t pad00;
    uint32_t status;
    uint64_t guidLo;
    uint64_t guidHi;
    uint64_t posXY;
    uint32_t posZ;
};

struct PlayerTransportState {
    uint8_t pad00[0x30];
    uint32_t activeCount;
};

struct PlayerSockListener {
    void* vtable;
    uint8_t pad08[0xA8];
    void* mgr;
    uint8_t list[0x20];
};

struct PlayerMoveGlobals {
    uint8_t pad00[0x15A];
    uint8_t hasMinTime;
    uint8_t pad15B;
    uint32_t minTime;
};

struct PlayerStatOwner {
    uint8_t pad00[0x08];
    int32_t* stats;
};

struct PlayerChannelEntry {
    uint64_t pad00;
    uint32_t id;
};

struct PlayerChannelNode {
    uint8_t pad00[0x28];
    uint32_t id;
    uint32_t pad2C;
    PlayerChannelEntry* entry;
};

} // namespace

// 0x1411f86dc (189B) - Player_GetBusChannelIndex
uint8_t Player_GetBusChannelIndex(uint32_t kind, uint32_t bus) {
    uint8_t val = 0xFFu;
    switch (kind) {
    case 0: val = sub_14157A8D0(bus); break;
    case 1: val = sub_140474DD0(); break;
    case 2: val = sub_14157A8F0(bus); break;
    case 3: val = sub_14157A910(bus); break;
    case 5: val = sub_14157A930(bus); break;
    case 6: val = sub_14157A9A0(bus, sub_1411EA500()); break;
    default: break;
    }
    return static_cast<int8_t>(val) == -1 ? 0x16u : val;
}

// 0x1411cf3e0 (175B) - Player_FormatSockAddr
void* Player_FormatSockAddr(void* dst, PlayerSockAddr* addr, uint16_t port) {
    sub_1411CFA50(addr);
    if (addr->family == 0) {
        sub_140221700(dst, g_playerAddrAnyFmt, port);
    } else if (addr->family == 1) {
        sub_1411CFB70(dst, *reinterpret_cast<uint32_t*>(addr->data), port);
    } else if (addr->family == 2) {
        char buf[0x40];
        sub_1411CFEC0(addr, buf);
        sub_140221700(dst, g_playerAddrV6Fmt, buf, port);
    }
    return dst;
}

// 0x141198580 (126B) - Player_IsSplineSegmentActive
bool Player_IsSplineSegmentActive(PlayerSplineOwner* self) {
    float t = sub_141197F60(self, self->timeMs);
    float v = sub_141196C60(self, t);
    void** tracks = self->tracks;
    if (tracks) {
        if (tracks[0] && static_cast<PlayerTrackMeta*>(tracks[0])->enabled != 0) {
            v = sub_14085A9C0(tracks[0], v);
            tracks = self->tracks;
        }
        if (tracks && tracks[1]) {
            v = sub_14158F830(tracks[1], v);
        }
    }
    uint32_t state = 0;
    sub_1411DC2E0(self->curve, v, &state);
    return state < 2u;
}

// 0x14119da20 (121B) - Player_UpdateMoveTransitions
void Player_UpdateMoveTransitions(PlayerMoveObj* self) {
    if ((self->flags & 0x20000200u) != 0 ||
        (self->spline && !sub_141192300(self, 0x80) && sub_141192300(self, 0x200))) {
        sub_141194CD0(self);
        sub_141191D80(self);
        sub_1411A7F60(self, 1);
        return;
    }
    if (sub_1411955D0(self)) {
        sub_14119A650(self);
    }
}

// 0x1411be4c0 (121B) - Player_ReleaseAviBuffers
void Player_ReleaseAviBuffers(PlayerAviState* self) {
    sub_14020B190(self->bufB, g_playerAviFile, 0xC3, 0);
    self->bufB = nullptr;
    sub_14020B190(self->bufA, g_playerAviFile, 0xC4, 0);
    self->bufA = nullptr;
    if (self->fileHandle) {
        sub_1405AAB20(&self->fileHandle);
        self->fileHandle = nullptr;
    }
    sub_1411BE550(self);
}

// 0x1411d5180 (120B) - Player_AppendChannelEntry
void Player_AppendChannelEntry(uint8_t* mgr, const uint8_t* entry, int32_t channel) {
    auto* bucket = reinterpret_cast<PlayerChannelBucket*>(mgr + static_cast<int64_t>(channel) * 0x208);
    uint64_t key = *reinterpret_cast<const uint64_t*>(entry + 8);
    for (uint32_t i = 0; i < bucket->count; ++i) {
        if (bucket->items[i] == key) return;
    }
    if (bucket->count < 0x40u) {
        bucket->items[bucket->count++] = key;
    }
}

// 0x141185580 (118B) - Player_HasAvailableBucketSlot
bool Player_HasAvailableBucketSlot(uint16_t slotIndex, PlayerBucketPool* pool, void* bucketTable, PlayerBucketPool* exclude) {
    if (exclude) {
        uintptr_t base = (static_cast<uintptr_t>(exclude->baseHi) << 32) | exclude->baseLo;
        auto* ids = reinterpret_cast<const uint16_t*>(base);
        for (uint16_t i = 0; i < exclude->capacity; ++i) {
            if (ids[i] == slotIndex) return false;
        }
    }
    return sub_141185400(slotIndex, bucketTable, pool) < pool->capacity;
}

// 0x1411e9340 (118B) - Player_GetLatencySnapshot
int32_t Player_GetLatencySnapshot(void* dst, uint32_t* outC, uint32_t* outA, uint8_t* outB) {
    if (!g_playerLatencyReady || !g_playerLatencyValid) return 0;
    sub_1411E7200(dst, g_playerLatencySrc);
    *outA = g_playerLatencyA;
    *outB = g_playerLatencyB;
    *outC = g_playerLatencyC;
    return 1;
}

// 0x1411a3f10 (117B) - Player_ForwardMoveDispatch
void Player_ForwardMoveDispatch(void* self, uint32_t a, uint32_t b, void* c, void* d,
                                void* e, uint32_t f, uint8_t g, float h, uint32_t i) {
    sub_14119A730(self, a, 0x40, 1, b, c, d, e, f, g, h, i, 0);
}

// 0x1411be630 (116B) - Player_ValidateAviIndexEntry
bool Player_ValidateAviIndexEntry(PlayerAviState* self, int32_t idx) {
    int32_t* entry = self->indexTable + static_cast<int64_t>(idx) * 4;
    if (entry[1] < 0) return true;
    const uint8_t* src = self->data + 4 + static_cast<uint32_t>(entry[2]);
    if (sub_1405AB290(self->fileHandle, src, static_cast<uint32_t>(entry[3])) != 2) return false;
    entry[1] = (entry[1] & ~0x40000000) | static_cast<int32_t>(0x80000000u);
    return true;
}

// 0x1411c9220 (116B) - Player_WriteFormattedLine
int32_t Player_WriteFormattedLine(void* writer, const char* fmt, ...) {
    char buf[0x400];
    va_list args;
    va_start(args, fmt);
    int32_t len = sub_14020CD70(buf, sizeof(buf), fmt, args);
    va_end(args);
    uint32_t w1 = 0, w2 = 0;
    sub_1411CBE00(writer, buf, static_cast<uint32_t>(len), &w1);
    sub_1411CBE00(writer, g_playerCrLf, 2, &w2);
    return static_cast<int32_t>(w1 + w2);
}

// 0x141192130 (113B) - Player_SetMoveFlag28
void Player_SetMoveFlag28(PlayerMoveObj* self, uint8_t enable) {
    if (!enable) {
        self->flags &= ~0x10000000u;
        return;
    }
    bool changed = sub_141191F70(self);
    self->flags = (self->flags & ~(1u << 25)) | (1u << 28);
    if (!changed) return;
    sub_141195740(self, 0, 1);
    auto* anchor = reinterpret_cast<PlayerAnchorState*>(self->anchor);
    if (anchor && (anchor->guidLo != 0 || anchor->guidHi != 0)) {
        anchor->status = 0;
        anchor->posXY = 0;
        anchor->posZ = 0;
    }
}

// 0x14119a9b0 (113B) - Player_QueueMoveFlagsEvent
void Player_QueueMoveFlagsEvent(PlayerMoveObj* self, uint32_t ts, uint32_t kind, uint8_t flag, uint32_t p88, uint32_t p68) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, kind));
    ev->flagsByte = static_cast<uint8_t>((ev->flagsByte & ~2u) | ((flag & 1u) << 1));
    ev->param88 = p88;
    ev->param68 = p68;
    ev->flagsWord |= 0x80800400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411eb4c0 (113B) - Player_ReadStatBreakdown
void Player_ReadStatBreakdown(PlayerStatOwner* self, int32_t idx, int32_t* outTotal, int32_t* outBase,
                              int32_t* outCur, int32_t* outPos, int32_t* outNeg) {
    const int32_t* stats = self->stats;
    int32_t base = stats[(0x228 / 4) + idx];
    int32_t pos = stats[(0x244 / 4) + idx];
    int32_t neg = stats[(0x260 / 4) + idx];
    *outCur = base;
    *outBase = base;
    *outPos = pos;
    *outNeg = neg;
    *outTotal = *outBase - pos - neg;
    if (*outBase < 0) {
        *outCur = 0;
        *outBase = 0;
    }
}

// 0x1411a5f60 (112B) - Player_QueueMoveEvent3F
void Player_QueueMoveEvent3F(PlayerMoveObj* self, uint32_t ts, uint32_t p88, uint32_t p68) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, 0x3F));
    ev->flagsByte |= 2u;
    ev->param88 = p88;
    ev->param68 = p68;
    ev->flagsWord |= 0x80800400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411e5a30 (112B) - Player_UnregisterNetListenerB
void Player_UnregisterNetListenerB(void* listener) {
    sub_1404E0D10(g_playerNetLock);
    for (uint64_t i = 0; i < g_playerNetCountB; ++i) {
        if (g_playerNetListenersB[i] == listener) {
            g_playerNetListenersB[i] = g_playerNetListenersB[g_playerNetCountB - 1];
            --g_playerNetCountB;
            break;
        }
    }
    sub_1404E0D40(g_playerNetLock);
}

// 0x1411cfe60 (90B) - Player_AssignSockAddrV6
void Player_AssignSockAddrV6(PlayerSockAddr* self, const uint8_t* bytes) {
    if (self->family == 3 && *reinterpret_cast<void**>(self->data)) {
        sub_14020B190(*reinterpret_cast<void**>(self->data), g_playerSockAddrFile, 0x25, 0);
    }
    for (size_t i = 0; i < sizeof(self->data); ++i) self->data[i] = 0;
    self->family = 0;
    if (bytes) {
        self->family = 2;
        for (size_t i = 0; i < sizeof(self->data); ++i) self->data[i] = bytes[i];
    }
}

// 0x14118e770 (88B) - Player_SetAnchorTransform
void Player_SetAnchorTransform(PlayerMoveObj* self, const uint8_t* guid, const float* pos) {
    self->flagsByte40 &= static_cast<uint8_t>(~8u);
    sub_141286470(self, pos[0], pos[1], pos[2]);
    for (size_t i = 0; i < 16; ++i) self->guid[i] = guid[i];
    self->posX = pos[0];
    self->posY = pos[1];
    self->posZ = pos[2];
}

// 0x1411a40b0 (88B) - Player_QueueToggleEvent6
void Player_QueueToggleEvent6(PlayerMoveObj* self, uint32_t ts, uint8_t on) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, (on ^ 1u) + 6u));
    ev->flagsByte |= 2u;
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a4600 (88B) - Player_QueueToggleEvent28
void Player_QueueToggleEvent28(PlayerMoveObj* self, uint32_t ts, uint8_t on) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, (on ^ 1u) + 0x28u));
    ev->flagsByte &= static_cast<uint8_t>(~2u);
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a4830 (88B) - Player_QueueToggleEvent32
void Player_QueueToggleEvent32(PlayerMoveObj* self, uint32_t ts, uint8_t on) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, (on ^ 1u) + 0x32u));
    ev->flagsByte |= 2u;
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a4a50 (88B) - Player_QueueToggleEvent2A
void Player_QueueToggleEvent2A(PlayerMoveObj* self, uint32_t ts, uint8_t on) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, (on ^ 1u) + 0x2Au));
    ev->flagsByte &= static_cast<uint8_t>(~2u);
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a5f00 (88B) - Player_QueueToggleEvent11
void Player_QueueToggleEvent11(PlayerMoveObj* self, uint32_t ts, uint8_t on) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, (on ^ 1u) + 0x11u));
    ev->flagsByte |= 2u;
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a71f0 (88B) - Player_QueueToggleEvent2C
void Player_QueueToggleEvent2C(PlayerMoveObj* self, uint32_t ts, uint8_t on) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, (on ^ 1u) + 0x2Cu));
    ev->flagsByte &= static_cast<uint8_t>(~2u);
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411be5a0 (88B) - Player_ResetAviParser
void Player_ResetAviParser(PlayerAviState* self, uint32_t mode) {
    if (self->fileHandle) sub_1411BE4C0(self);
    self->bufA = nullptr;
    self->bufB = nullptr;
    self->count = 0;
    self->data = nullptr;
    for (size_t i = 0; i < 16; ++i) {
        self->headerA[i] = 0;
        self->headerB[i] = 0;
    }
    self->extra80 = 0;
    self->extra88 = 0;
    self->extra90 = 0;
    self->mode = mode;
}

// 0x1411c52d0 (88B) - Player_ForwardTimeStampedCall
void Player_ForwardTimeStampedCall(void* self, uint32_t arg, void* a, void* b, void* c) {
    sub_1411C51C0(self, sub_1411CE3F0(), arg, a, b, c);
}

// 0x1411942d0 (87B) - Player_SetMoveSubFlag11
void Player_SetMoveSubFlag11(PlayerMoveObj* self, uint8_t enable) {
    if (!enable) {
        self->flags2 &= ~(1u << 11);
        sub_14118EF50(self);
        return;
    }
    self->flags2 |= (1u << 11);
    if (self->transport && static_cast<PlayerTransportState*>(self->transport)->activeCount != 0) {
        sub_141196160(self->transport);
        sub_141195740(self, 0, 1);
    }
}

// 0x1411d4240 (86B) - Player_DestroySocketListener
void Player_DestroySocketListener(PlayerSockListener* self) {
    self->vtable = g_playerSockListenerVtbl;
    sub_1411D6880(self->list);
    sub_1411DAD60(self->mgr, self, 4);
    sub_140255FC0(self->list);
    sub_1411D4080(self);
}

// 0x1411d4f00 (86B) - Player_DeleteSocketNode
void* Player_DeleteSocketNode(PlayerSockListener* self, uint32_t flags) {
    self->vtable = g_playerSockNodeVtbl;
    sub_1411DAD60(self->mgr, self, 4);
    sub_1411D4080(self);
    if (flags & 1u) sub_14020A260(self, 0xB8);
    return self;
}

// 0x1411aeac0 (85B) - Player_IsSlopeWalkable
bool Player_IsSlopeWalkable(PlayerMoveObj* self, uint32_t /*unused*/, uint32_t slopeIdx) {
    float limit = ((self->flags2 >> 25) & 1u) ? 0.642787635f : 0.173648179f;
    float nx = *reinterpret_cast<const float*>(g_playerSlopeTable + static_cast<size_t>(slopeIdx) * 0x34 + 8);
    if (limit >= nx) return true;
    return !sub_1411B92A0(slopeIdx);
}

// 0x1411f8010 (85B) - Player_ResetGuidWrapper
int32_t Player_ResetGuidWrapper(void* /*unused*/, uint8_t* obj) {
    if (obj) {
        uint8_t copy[16];
        auto* src = static_cast<const uint8_t*>(sub_1401FE590(obj + 0x10));
        for (size_t i = 0; i < 16; ++i) copy[i] = src[i];
        sub_141041860(copy);
    }
    return 1;
}

// 0x1411cfe00 (84B) - Player_AssignSockAddrV4
void Player_AssignSockAddrV4(PlayerSockAddr* self, uint32_t ip) {
    if (self->family == 3 && *reinterpret_cast<void**>(self->data)) {
        sub_14020B190(*reinterpret_cast<void**>(self->data), g_playerSockAddrFile, 0x25, 0);
    }
    for (size_t i = 0; i < sizeof(self->data); ++i) self->data[i] = 0;
    self->family = 0;
    if (ip != 0) {
        self->family = 1;
        *reinterpret_cast<uint32_t*>(self->data) = ip;
    }
}

// 0x14119c260 (83B) - Player_TryStopMoveOnGround
bool Player_TryStopMoveOnGround(PlayerMoveObj* self) {
    if (!sub_141190C00(self)) return false;
    if ((self->flagsByte60 & 1u) != 0 || ((self->flags >> 28) & 1u) != 0 ||
        (self->spline && !sub_141192300(self, 0x80))) {
        sub_141190520(self);
    }
    return true;
}

// 0x14119e810 (83B) - Player_ClampMoveTimestamp
uint32_t Player_ClampMoveTimestamp(uint32_t ts) {
    auto* g = static_cast<PlayerMoveGlobals*>(sub_141285E90());
    uint32_t minTs = (g && g->hasMinTime) ? g->minTime : 0u;
    return ts > minTs ? ts : minTs;
}

// 0x1411a4480 (83B) - Player_QueueFlagEvent38
void Player_QueueFlagEvent38(PlayerMoveObj* self, uint32_t ts) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, 0x38));
    ev->flagsByte |= 2u;
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a45a0 (83B) - Player_QueueFlagEvent9
void Player_QueueFlagEvent9(PlayerMoveObj* self, uint32_t ts) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, 9));
    ev->flagsByte |= 2u;
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a4b90 (83B) - Player_QueueFlagEventA
void Player_QueueFlagEventA(PlayerMoveObj* self, uint32_t ts) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, 0xA));
    ev->flagsByte |= 2u;
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411a7010 (83B) - Player_QueueFlagEvent4C
void Player_QueueFlagEvent4C(PlayerMoveObj* self, uint32_t ts) {
    if ((self->flags >> 30) & 1u) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, 0x4C));
    ev->flagsByte |= 2u;
    ev->flagsWord |= 0x400u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x141191d00 (82B) - Player_GetSplineOrBasePos
float* Player_GetSplineOrBasePos(PlayerMoveObj* self, float* outPos) {
    float tmp[3];
    if (self->spline) {
        sub_141198000(self->spline, tmp);
    } else {
        tmp[0] = self->posX;
        tmp[1] = self->posY;
        tmp[2] = self->posZ;
    }
    outPos[0] = tmp[0];
    outPos[1] = tmp[1];
    outPos[2] = tmp[2];
    return outPos;
}

// 0x1411cd710 (81B) - Player_ToUnixTimeLocal
int64_t Player_ToUnixTimeLocal(const PlayerDateTime* dt) {
    int32_t tm[9] = { dt->second, dt->minute, dt->hour, dt->day, dt->month - 1, dt->year - 1900, 0, 0, 0 };
    return sub_14234A794(tm);
}

// 0x1411cd770 (81B) - Player_ToUnixTimeDstAuto
int64_t Player_ToUnixTimeDstAuto(const PlayerDateTime* dt) {
    int32_t tm[9] = { dt->second, dt->minute, dt->hour, dt->day, dt->month - 1, dt->year - 1900, 0, 0, -1 };
    return sub_14234A794(tm);
}

// 0x1411d5130 (80B) - Player_InsertSingleChannel
void Player_InsertSingleChannel(PlayerChannelEntry* entry, uint8_t* mgr) {
    uint32_t id = entry->id;
    auto* node = reinterpret_cast<PlayerChannelNode*>(sub_1411DA4C0(mgr + 0x620, id, 0, 0));
    node->id = id;
    node->entry = entry;
    Player_AppendChannelEntry(mgr, reinterpret_cast<uint8_t*>(entry), 0);
}

// 0x1411a5530 (79B) - Player_HandleStopMoveOpcode
bool Player_HandleStopMoveOpcode(void* self, uint32_t a, uint32_t b, void* guid) {
    if (!sub_1411ABCB0(self, a, b, 0x4F, guid, 0)) return false;
    sub_141193FA0(self, guid);
    return true;
}

// 0x1411a8600 (79B) - Player_DispatchMoveEvFlags
bool Player_DispatchMoveEvFlags(PlayerMoveObj* self, uint32_t timeMs, const PlayerDeferredEv* ev, uint8_t invert) {
    if ((ev->flagsByte & 2u) == 0 || ((self->flags >> 30) & 1u) != 0) return false;
    float spd = *reinterpret_cast<const float*>(&ev->param68);
    sub_1411BD0C0(self, timeMs, spd, ev->flag4D, ev->extra50, static_cast<uint8_t>(invert ^ 1u), ev->param88);
    return true;
}

// 0x1411cd610 (79B) - Player_FormatVaBuffer
void Player_FormatVaBuffer(void* dst, size_t cap, const char* fmt, ...) {
    va_list args, copy;
    va_start(args, fmt);
    sub_14053EE0C(&copy, args);
    sub_1405407E4(dst, cap, fmt, copy);
    va_end(args);
}

// 0x1411cbf00 (78B) - Player_AppendFormatted256
void Player_AppendFormatted256(PlayerLineBuf* buf, const char* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    int32_t rem = 0x100 - buf->len;
    int32_t written = sub_14020CD70(buf->text + buf->len, rem, fmt, args);
    va_end(args);
    buf->len += written;
}

// 0x141194c00 (77B) - Player_ClearFlyingSetSwim
void Player_ClearFlyingSetSwim(PlayerMoveObj* self) {
    self->flags = (self->flags & ~0x03000000u) | 0x00100000u;
    sub_141195740(self, 0, 1);
    sub_141194CD0(self);
    if (((self->flags >> 11) & 1u) == 0) {
        sub_141190C60(self, 0, 0);
    }
    sub_141191D80(self);
}

// 0x1411be550 (77B) - Player_ClearAviParser
void Player_ClearAviParser(PlayerAviState* self) {
    if (self->fileHandle) sub_1411BE4C0(self);
    self->bufA = nullptr;
    self->bufB = nullptr;
    self->count = 0;
    self->data = nullptr;
    self->mode = 0;
    for (size_t i = 0; i < 16; ++i) {
        self->headerA[i] = 0;
        self->headerB[i] = 0;
    }
    self->extra80 = 0;
    self->extra88 = 0;
    self->extra90 = 0;
}
