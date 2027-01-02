#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1404E0D10(void* lock);                                                                                       // 0x1404E0D10
void sub_1404E0D40(void* lock);                                                                                       // 0x1404E0D40
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                        // 0x14020B190
float sub_141191630(void* self, float dt, uint8_t flagA, uint8_t flagB);                                              // 0x141191630
void* sub_1411CEE20(uint32_t flags);                                                                                  // 0x1411CEE20
int32_t sub_1411CE3D0();                                                                                              // 0x1411CE3D0
void sub_1411D1C30(void* mgr, const void* payload, int32_t timestamp);                                                // 0x1411D1C30
void* sub_1404F5A3B(void* mgr);                                                                                       // 0x1404F5A3B
void sub_14229B1BA(void* sock, uint32_t* outFlags, uint32_t* outExtra);                                               // 0x14229B1BA
void sub_14229B1C0(void* sock, uint32_t flags, uint32_t extra);                                                       // 0x14229B1C0
void* sub_1408A9910(void* mgr, uint8_t flag, void* user, void* cb0, void* cb1, void* cb2, void* cb3, uint8_t zero);   // 0x1408A9910
float* sub_1411962B0(void* transport, float* outVec);                                                                 // 0x1411962B0
void* sub_1411ACDF0(uint32_t timestamp, uint64_t kind);                                                               // 0x1411ACDF0
void sub_1411AC830(void* queue, void* ev);                                                                            // 0x1411AC830
void sub_14119A650(void* self);                                                                                       // 0x14119A650
uint8_t sub_14119DB40(void* list);                                                                                    // 0x14119DB40
uint16_t sub_141185400(uint16_t slotIndex, void* lookupArg, void* bucketTable);                                       // 0x141185400
void* sub_141285E90();                                                                                                // 0x141285E90
void* sub_1406CD240(const char* name, const char* desc, uint32_t flags, const char* defaultVal,
                    void (*callback)(), uint32_t category, uint8_t flag0, void* arg7, uint8_t flag1);                 // 0x1406CD240
void sub_1411AC770(uint8_t* list, uint32_t targetId);                                                                 // 0x1411AC770
void sub_1414C5880(void** slot, bool release);                                                                        // 0x1414C5880
float sub_141190990(uint32_t dt, uint8_t a, uint8_t b, float vel);                                                    // 0x141190990
bool sub_1411CF7F0(void* self, const char* ascii);                                                                    // 0x1411CF7F0
void sub_14117D020(void* target, uint16_t slot);                                                                      // 0x14117D020
void sub_141135E90(void* node);                                                                                       // 0x141135E90
void sub_141135FE0(void* node);                                                                                       // 0x141135FE0
void sub_140216A50(void* obj);                                                                                        // 0x140216A50
void sub_1411F834C(void* dst, const void* src);                                                                       // 0x1411F834C
void sub_1411CE590(float scale);                                                                                      // 0x1411CE590
double sub_1411CE430();                                                                                               // 0x1411CE430
void sub_1414C84F0(uint32_t a, uint32_t b, const char* fmt, double scale, double cur);                                // 0x1414C84F0
void sub_1411BD500(uint32_t a, uint32_t b);                                                                           // 0x1411BD500
void sub_1411BD540(uint32_t a, uint32_t b);                                                                           // 0x1411BD540
uint8_t* sub_1411DA4C0(void* map, uint32_t key, uint32_t a, uint32_t b);                                              // 0x1411DA4C0
void sub_1411D5180(void* mgr, void* entry, uint32_t channel);                                                         // 0x1411D5180
void sub_1424C4110(void* pkt);                                                                                        // 0x1424C4110
void sub_1402BCD10(void* pkt);                                                                                        // 0x1402BCD10
void sub_1411A4FB0(void* self, uint32_t action);                                                                      // 0x1411A4FB0
void sub_141198650(void* transport, uint32_t dt, float z, const float* pos, float* outNormal);                        // 0x141198650
void sub_14020A260(void* ptr, size_t size);                                                                           // 0x14020A260
void sub_141195740(void* state, uint32_t a, uint8_t b);                                                               // 0x141195740
uint8_t sub_14119D450(void* self, uint32_t a, uint8_t b, uint8_t c, uint8_t d);                                       // 0x14119D450
void sub_1411BB3F0(void* self, uint32_t flags, uint8_t sync);                                                         // 0x1411BB3F0
uint8_t sub_1411ABCB0(void* self, uint32_t a, uint32_t b, uint32_t opcode, void* data, uint32_t len);                 // 0x1411ABCB0
void sub_14118F490(void* self, void* data, uint32_t len);                                                             // 0x14118F490
uint32_t sub_140518200();                                                                                             // 0x140518200
bool sub_141249520(const void* guid, uint32_t size);                                                                  // 0x141249520
void sub_1411BE4C0(void* parser);                                                                                     // 0x1411BE4C0
float sub_141197F60(void* self);                                                                                      // 0x141197F60
float sub_141196C60(void* self, float t);                                                                             // 0x141196C60
float sub_14085A9C0(const void* a, float b);                                                                          // 0x14085A9C0
float sub_14158F830(const void* a, float b);                                                                          // 0x14158F830
uint8_t sub_141192300(void* self, uint32_t flag);                                                                     // 0x141192300
uint8_t sub_141191FF0(void* self);                                                                                    // 0x141191FF0
uint8_t sub_141192050(void* self);                                                                                    // 0x141192050
void sub_1411A8090(void* self, int32_t startTime, uint32_t dur, const float* delta);                                  // 0x1411A8090
void sub_1404E1330(void* crit);                                                                                       // 0x1404E1330
void sub_1411D9AF0(void* conn);                                                                                       // 0x1411D9AF0
int32_t sub_1411CDCD0();                                                                                              // 0x1411CDCD0
void sub_141122930();                                                                                                 // 0x141122930
void sub_14117D0F0();                                                                                                 // 0x14117D0F0
void sub_14118D4B0();                                                                                                 // 0x14118D4B0
void sub_14118D4E0();                                                                                                 // 0x14118D4E0
void sub_14118C890();                                                                                                 // 0x14118C890
}

extern uint8_t g_playerNetLock[40];            // 0x142F45008
extern uint64_t g_playerNetCount;              // 0x142BA68F8
extern void** g_playerNetListeners;            // 0x142BA68F0
extern const char g_playerObjHeapTag[];        // 0x142C276F0
extern const char g_playerObjHeapFile[];       // 0x1427C0030
extern void* g_playerLastNetMgr;               // 0x142F450D8
extern int32_t g_playerPingPending;            // 0x142F450CC
extern int32_t g_playerPingRetries;            // 0x142F45030
extern uint64_t g_playerLocalGuid[2];          // 0x142F42010
extern uint64_t g_playerMoveBlockMask;         // 0x142BA6558
extern const char g_playerMoveGlobalsName[];   // 0x1427BAC10
extern const char g_playerEmptyStr[];          // 0x1425E1A15
extern const char g_playerTimeScaleFmt[];      // 0x1427BA688
extern const char g_playerOsEventTag[];        // 0x142C27480
extern const char g_playerOsEventPtrTag[];     // 0x142C274A0
extern const char g_playerAviTactTag[];        // 0x142C19D78
extern const char g_playerAviIndexTag[];       // 0x142C26C58
extern const char* g_playerPlatformNames[8];   // 0x1427BBF90

namespace {

struct PlayerGuid {
    uint64_t lo;
    uint64_t hi;
};

struct PlayerMoveState {
    uint8_t pad00[0x20];
    float posX;
    float posY;
    float posZ;
    uint8_t pad2C[0x0C];
    PlayerGuid* guid;
    uint8_t pad40[0x18];
    uint32_t flags;
    uint32_t flags2;
    uint8_t pad60[0x1C];
    float normalX;
    float normalY;
    float normalZ;
    uint8_t pad88[0x10];
    uint32_t fallTimeMs;
    float fallStartZ;
    uint8_t padA0[0x30];
    float fallVel;
    uint32_t padD4;
    void* transport;
    void* spline;
    void* anchor;
    uint8_t padF0[0x09];
    uint8_t syncFast;
    uint8_t padFA[0x96];
    uint8_t eventQueue[0x20];
};

struct PlayerDeferredEv {
    uint8_t pad00[0x24];
    float rate;
    float speed;
    uint8_t pad2C[0x20];
    uint8_t flagsByte;
    uint8_t pad4D[0x3F];
    uint32_t flagsWord;
};

struct PlayerObjHeapArr {
    uint32_t count;
    uint32_t pad04;
    uint8_t* data;
};

struct PlayerBucketPool {
    uint16_t capacity;
    uint16_t baseHi;
    uint32_t baseLo;
};

struct PlayerSlotNode {
    uint8_t pad00[0x08];
    uint16_t slot;
    uint8_t pad0A[0x2E];
    PlayerBucketPool* pool;
};

struct PlayerSlotWrap {
    uint8_t pad00[0x38];
    void* fallbackTarget;
    void* primaryTarget;
    PlayerSlotNode* nodeA;
    PlayerSlotNode* nodeB;
    uint8_t pad50[0x08];
    uint32_t flags;
};

struct PlayerSlotHandles {
    uint8_t pad00[0x08];
    void* slots[3];
    uint8_t pad20[0xBA];
    uint8_t flagDA;
    uint8_t padDB;
    uint8_t flagDC;
};

struct PlayerAviParser {
    uint8_t pad00[0x28];
    void* indexBuf;
    uint8_t pad30[0x08];
    int64_t indexCap;
    void* tactBuf;
    uint8_t pad48[0x08];
    int64_t tactCap;
};

struct PlayerSplineCtx {
    uint8_t pad00[0x10];
    void** tracks;
};

struct PlayerTimeScaleEv {
    uint8_t pad00[0x10];
    uint32_t seqB;
    uint32_t seqA;
    uint32_t enabled;
    float scale;
};

struct PlayerOsEventArr {
    void** items;
    uint64_t count;
};

struct PlayerOptRef {
    uint64_t tag;
};

struct PlayerTcpConn {
    uint64_t head;
    uint64_t tail;
    uint8_t extra[0x20];
    uint32_t state;
    uint32_t pad34;
    uint8_t crit[0x68];
    void* owner;
    uint64_t sock;
};

struct PlayerEventHookHost {
    uint8_t pad00[0x3F8];
    void* hook;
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

struct PlayerActionPacket {
    uint8_t header[0x20];
    PlayerGuid guid;
    uint32_t value;
    uint32_t action;
    uint8_t tail[0x08];
};

struct PlayerAnchorObj {
    uint64_t pad00;
    PlayerGuid guid;
};

struct PlayerTrackMeta {
    uint8_t pad00[0x14];
    uint32_t enabled;
};

} // namespace

// 0x1411e5b10 (112B) - Player_UnregisterNetListener
void Player_UnregisterNetListener(void* listener) {
    sub_1404E0D10(g_playerNetLock);
    for (uint64_t i = 0; i < g_playerNetCount; ++i) {
        if (g_playerNetListeners[i] == listener) {
            g_playerNetListeners[i] = g_playerNetListeners[g_playerNetCount - 1];
            --g_playerNetCount;
            break;
        }
    }
    sub_1404E0D40(g_playerNetLock);
}

// 0x1411f6460 (112B) - Player_DestroyObjectHeapArray
void Player_DestroyObjectHeapArray(PlayerObjHeapArr* arr) {
    for (uint32_t i = 0; i < arr->count; ++i) {
        void* p = *reinterpret_cast<void**>(arr->data + static_cast<size_t>(i) * 24);
        sub_14020B190(p, g_playerObjHeapFile, 0x26, 0);
    }
    if (arr->data) {
        sub_14020B190(arr->data, g_playerObjHeapTag, -2, 0);
    }
}

// 0x141193780 (108B) - Player_UpdateFallVelocity
void Player_UpdateFallVelocity(PlayerMoveState* self) {
    if (((self->flags >> 11) & 1u) != 0) {
        float dt = static_cast<float>(static_cast<int32_t>(self->fallTimeMs)) * 0.001f;
        uint8_t flagA = static_cast<uint8_t>(((self->flags >> 27) & 1u) ^ 1u);
        uint8_t flagB = static_cast<uint8_t>((self->flags2 >> 10) & 1u);
        float vel = sub_141191630(self, dt, flagA, flagB);
        self->fallStartZ = self->posZ;
        self->fallVel = vel;
        self->fallTimeMs = 0;
    }
}

// 0x1411e5870 (108B) - Player_SendPingPacket
void Player_SendPingPacket(uint32_t seq, uint32_t latency) {
    void* mgr = sub_1411CEE20(0);
    g_playerLastNetMgr = mgr;
    uint32_t payload[2] = { seq, latency };
    int32_t ts = sub_1411CE3D0();
    sub_1411D1C30(mgr, payload, ts);
    if (g_playerPingPending == 0 && g_playerPingRetries > 0) {
        --g_playerPingRetries;
    }
}

// 0x1411e9430 (108B) - Player_SetSocketNoDelayFlag
void Player_SetSocketNoDelayFlag(uint8_t enabled) {
    void* mgr = sub_1411CEE20(0);
    void* sock = sub_1404F5A3B(mgr);
    if (!sock) return;
    uint32_t flags = 0;
    uint32_t extra = 0;
    sub_14229B1BA(sock, &flags, &extra);
    flags = enabled ? (flags | 1u) : (flags & ~1u);
    sub_14229B1C0(sock, flags, extra);
}

// 0x14118d5d0 (107B) - Player_RegisterEventHooks
void Player_RegisterEventHooks(PlayerEventHookHost* self, void* mgr) {
    self->hook = sub_1408A9910(
        mgr, 0, self,
        reinterpret_cast<void*>(&sub_14118C890),
        nullptr,
        reinterpret_cast<void*>(&sub_14118D4E0),
        reinterpret_cast<void*>(&sub_14118D4B0),
        0);
    (void)&sub_14117D0F0;
    (void)&sub_141122930;
}

// 0x141191ad0 (107B) - Player_GetTransportVelocity
float* Player_GetTransportVelocity(PlayerMoveState* self, float* outVel) {
    outVel[0] = 0.0f;
    outVel[1] = 0.0f;
    outVel[2] = 0.0f;
    if (self->anchor) {
        float tmp[3];
        float* v = sub_1411962B0(self->anchor, tmp);
        outVel[0] = v[0];
        outVel[1] = v[1];
        outVel[2] = v[2];
        if (((self->flags >> 11) & 1u) != 0 || (self->flags & 0x1100000u) == 0) {
            outVel[2] = 0.0f;
        }
    }
    return outVel;
}

// 0x14119a4b0 (107B) - Player_QueueMoveFloatEvent
void Player_QueueMoveFloatEvent(PlayerMoveState* self, uint32_t ts, uint32_t kind, uint8_t flag, float speed) {
    if (((self->flags >> 30) & 1u) != 0) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, kind));
    ev->flagsByte = static_cast<uint8_t>((ev->flagsByte & ~2u) | ((flag & 1u) << 1));
    ev->speed = speed;
    ev->flagsWord |= 0x410u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x14119db70 (105B) - Player_ShouldInterpolateMove
bool Player_ShouldInterpolateMove(PlayerMoveState* self) {
    if (sub_14119DB40(self->eventQueue)) return true;
    PlayerGuid* g = self->guid;
    bool isLocal = (g->lo == g_playerLocalGuid[0] && g->hi == g_playerLocalGuid[1]);
    if (!isLocal) {
        if (static_cast<uint8_t>(g_playerLocalGuid[1] >> 58) != 0) return false;
        if (((self->flags2 >> 21) & 1u) == 0) return false;
    }
    return (g_playerMoveBlockMask & 1u) == 0 && g_playerMoveBlockMask != 0;
}

// 0x141185510 (104B) - Player_FindBucketSlotAt
uint16_t Player_FindBucketSlotAt(uint16_t startSlot, uint32_t steps, PlayerBucketPool* pool, void* bucketTable) {
    uint16_t slot = sub_141185400(startSlot, pool, bucketTable);
    while (slot < pool->capacity) {
        if (steps == 0) return slot;
        --steps;
        uintptr_t base = (static_cast<uintptr_t>(pool->baseHi) << 32) | pool->baseLo;
        slot = *reinterpret_cast<uint16_t*>(base + (static_cast<size_t>(slot) << 6) + 0x3C);
    }
    return 0xFFFFu;
}

// 0x1411a3de0 (103B) - Player_SetGlobalMoveTime
void Player_SetGlobalMoveTime(uint32_t timeMs) {
    auto* g = static_cast<uint32_t*>(sub_141285E90());
    if (g) {
        g[0x160 / 4] = timeMs;
        g[0x15C / 4] = timeMs;
        return;
    }
    sub_1406CD240(g_playerMoveGlobalsName, g_playerEmptyStr, 0x400, "", nullptr, 4, 0, nullptr, 0);
}

// 0x1411a6eb0 (103B) - Player_QueueStopAndClear
void Player_QueueStopAndClear(PlayerMoveState* self, uint32_t ts) {
    if (((self->flags >> 30) & 1u) == 0) {
        auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, 0xD));
        ev->flagsByte |= 2u;
        ev->flagsWord |= 0x400u;
        sub_1411AC830(self->eventQueue, ev);
        sub_14119A650(self);
    }
    sub_1411AC770(self->eventQueue, 0x36);
}

// 0x141187650 (102B) - Player_ReleaseSlotHandles
void Player_ReleaseSlotHandles(PlayerSlotHandles* self) {
    for (int32_t i = 0; i < 3; ++i) {
        if (self->slots[i]) {
            sub_1414C5880(&self->slots[i], true);
            self->slots[i] = nullptr;
        }
    }
    self->flagDC = 0;
    self->flagDA = 0;
}

// 0x141193c60 (102B) - Player_CalcJumpHeightOffset
float Player_CalcJumpHeightOffset(PlayerMoveState* self, uint32_t dt, float curZ) {
    uint8_t flagA = static_cast<uint8_t>((self->flags >> 27) & 1u);
    uint8_t flagB = static_cast<uint8_t>((self->flags2 >> 10) & 1u);
    float delta = sub_141190990(dt, flagA, flagB, self->fallVel);
    if (((self->flags >> 11) & 1u) != 0) {
        return (curZ - self->fallStartZ) + delta;
    }
    return delta;
}

// 0x14119de20 (102B) - Player_ScheduleNextSyncTime
void Player_ScheduleNextSyncTime(PlayerMoveState* self) {
    auto* g = static_cast<uint32_t*>(sub_141285E90());
    uint32_t now = g[0x15C / 4];
    PlayerGuid* id = self->guid;
    if (id->lo == g_playerLocalGuid[0] && id->hi == g_playerLocalGuid[1]) {
        auto* g2 = static_cast<uint32_t*>(sub_141285E90());
        g2[0x170 / 4] = now + (self->syncFast ? 100u : 500u);
    }
}

// 0x1411e2ff0 (102B) - Player_ValidateAndSubmitAscii
bool Player_ValidateAndSubmitAscii(void* self, const uint16_t* src, size_t len) {
    if (len >= 0x40) return false;
    char buf[0x40];
    uint32_t invalid = 0;
    for (size_t i = 0; i < len; ++i) {
        uint16_t ch = src[i];
        buf[i] = static_cast<char>(ch);
        if (static_cast<uint32_t>(ch - 0x20u) > 0x5Eu) invalid |= 1u;
    }
    buf[len] = 0;
    if (invalid) return false;
    return sub_1411CF7F0(self, buf);
}

// 0x141189320 (101B) - Player_DispatchSlotFlag13
void Player_DispatchSlotFlag13(PlayerSlotWrap* wrap, PlayerSlotWrap* item) {
    if ((item->flags & 0x2000u) != 0) {
        PlayerSlotNode* node = item->nodeA;
        PlayerBucketPool* pool = node->pool;
        uintptr_t base = (static_cast<uintptr_t>(pool->baseHi) << 32) | pool->baseLo;
        uint32_t bits = *reinterpret_cast<uint32_t*>(base + (static_cast<size_t>(node->slot) << 6) + 0xC);
        void* target = (((bits >> 12) & 1u) == 0 && wrap->primaryTarget) ? wrap->primaryTarget : wrap->fallbackTarget;
        sub_14117D020(target, node->slot);
    }
    sub_141135E90(item);
}

// 0x141189390 (101B) - Player_DispatchSlotFlag14
void Player_DispatchSlotFlag14(PlayerSlotWrap* wrap, PlayerSlotWrap* item) {
    if ((item->flags & 0x4000u) != 0) {
        PlayerSlotNode* node = item->nodeB;
        PlayerBucketPool* pool = node->pool;
        uintptr_t base = (static_cast<uintptr_t>(pool->baseHi) << 32) | pool->baseLo;
        uint32_t bits = *reinterpret_cast<uint32_t*>(base + (static_cast<size_t>(node->slot) << 6) + 0xC);
        void* target = (((bits >> 12) & 1u) == 0 && wrap->primaryTarget) ? wrap->primaryTarget : wrap->fallbackTarget;
        sub_14117D020(target, node->slot);
    }
    sub_141135FE0(item);
}

// 0x1411f822c (101B) - Player_InitOptRef
PlayerOptRef* Player_InitOptRef(PlayerOptRef* self, const void* src) {
    self->tag = 1;
    if (src) {
        sub_140216A50(self);
        sub_1411F834C(self, &src);
    }
    return self;
}

// 0x1411a8810 (100B) - Player_ApplyTimeScaleEvent
void Player_ApplyTimeScaleEvent(PlayerTimeScaleEv* ev) {
    if (ev->enabled) {
        sub_1411CE590(ev->scale);
        double cur = sub_1411CE430();
        sub_1414C84F0(0, 7, g_playerTimeScaleFmt, static_cast<double>(ev->scale), cur);
        sub_1411BD500(ev->seqA, ev->seqB);
        return;
    }
    sub_1411BD540(ev->seqA, ev->seqB);
}

// 0x1411d50c0 (100B) - Player_InsertChannelPair
void Player_InsertChannelPair(PlayerChannelEntry* entry, uint8_t* mgr) {
    uint32_t id = entry->id;
    auto* node = reinterpret_cast<PlayerChannelNode*>(sub_1411DA4C0(mgr + 0x620, id, 0, 0));
    node->id = id;
    node->entry = entry;
    sub_1411D5180(mgr, entry, 1);
    sub_1411D5180(mgr, entry, 2);
}

// 0x1411bdc90 (99B) - Player_SendActionOpcode
void Player_SendActionOpcode(PlayerMoveState* self, uint32_t action, uint32_t value) {
    PlayerActionPacket pkt;
    sub_1424C4110(&pkt);
    pkt.guid = *self->guid;
    pkt.value = value;
    pkt.action = action;
    if (((self->flags >> 30) & 1u) == 0) {
        sub_1402BCD10(&pkt);
        sub_1411A4FB0(self, action);
    }
}

// 0x1411e3c60 (99B) - Player_FreeOsEventArray
void Player_FreeOsEventArray(PlayerOsEventArr* arr) {
    for (uint64_t i = 0; i < arr->count; ++i) {
        sub_14020B190(arr->items[i], g_playerOsEventTag, -6, 0);
    }
    sub_14020B190(arr->items, g_playerOsEventPtrTag, -6, 0);
}

// 0x141191c50 (98B) - Player_QueryTransportHeight
bool Player_QueryTransportHeight(PlayerMoveState* self, uint32_t dt, float* outPos, float* outNormal) {
    if (!self->spline) return false;
    outPos[0] = self->posX;
    outPos[1] = self->posY;
    outPos[2] = self->posZ;
    if (outNormal) {
        outNormal[0] = self->normalX;
        outNormal[1] = self->normalY;
        outNormal[2] = self->normalZ;
    }
    sub_141198650(self->spline, dt, self->fallStartZ, outPos, outNormal);
    return true;
}

// 0x1411a5e80 (98B) - Player_QueueMoveRateEvent
void Player_QueueMoveRateEvent(PlayerMoveState* self, uint32_t ts, float rate, uint8_t kindOffset) {
    if (((self->flags >> 30) & 1u) != 0) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, static_cast<uint64_t>(kindOffset) + 0x13u));
    ev->flagsByte |= 2u;
    ev->rate = rate;
    ev->flagsWord |= 0x408u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x141193fa0 (97B) - Player_ClearPendingAnchor
void Player_ClearPendingAnchor(PlayerMoveState* self, const PlayerGuid* guid) {
    auto* anchor = static_cast<PlayerAnchorObj*>(self->anchor);
    if (!anchor) return;
    const PlayerGuid& ag = anchor->guid;
    if (static_cast<uint8_t>(ag.hi >> 58) == 0) return;
    if (guid->lo != ag.lo || guid->hi != ag.hi) return;
    sub_14020A260(anchor, 0x28);
    self->anchor = nullptr;
    sub_141195740(self, 0, 1);
}

// 0x14119d340 (97B) - Player_SyncMoveFlagsIfLocal
void Player_SyncMoveFlagsIfLocal(PlayerMoveState* self, uint32_t a, uint32_t flags, uint8_t b, uint8_t c) {
    if (!sub_14119D450(self, a, b, c, 0)) return;
    PlayerGuid* id = self->guid;
    if (id->lo == g_playerLocalGuid[0] && id->hi == g_playerLocalGuid[1]) {
        sub_1411BB3F0(self, flags, 1);
    }
}

// 0x1411a3f90 (97B) - Player_ApplyMoveAndNotify
bool Player_ApplyMoveAndNotify(void* self, uint32_t a, uint32_t b, void* data, uint32_t len) {
    if (!sub_1411ABCB0(self, a, b, 0x4E, data, len)) return false;
    sub_14118F490(self, data, len);
    return true;
}

// 0x1411f8994 (97B) - Player_CastGuidToNode
void* Player_CastGuidToNode(void* guid) {
    uint32_t sz = sub_140518200();
    if (!sub_141249520(guid, sz)) return nullptr;
    return guid ? (static_cast<uint8_t*>(guid) - 0x10) : nullptr;
}

// 0x1411a5e20 (96B) - Player_QueueMoveSpeedEvent
void Player_QueueMoveSpeedEvent(PlayerMoveState* self, uint32_t ts, float speed) {
    if (((self->flags >> 30) & 1u) != 0) return;
    auto* ev = static_cast<PlayerDeferredEv*>(sub_1411ACDF0(ts, 0x15));
    ev->flagsByte |= 2u;
    ev->speed = speed;
    ev->flagsWord |= 0x410u;
    sub_1411AC830(self->eventQueue, ev);
    sub_14119A650(self);
}

// 0x1411be460 (96B) - Player_DestroyAviParser
void Player_DestroyAviParser(PlayerAviParser* self) {
    sub_1411BE4C0(self);
    if (self->tactCap >= 0) {
        sub_14020B190(self->tactBuf, g_playerAviTactTag, -6, 0);
        self->tactBuf = nullptr;
    }
    if (self->indexCap >= 0) {
        sub_14020B190(self->indexBuf, g_playerAviIndexTag, -6, 0);
        self->indexBuf = nullptr;
    }
}

// 0x141193c00 (94B) - Player_CalcCurrentFallHeight
float Player_CalcCurrentFallHeight(PlayerMoveState* self, uint32_t dt) {
    uint8_t flagA = static_cast<uint8_t>((self->flags >> 27) & 1u);
    uint8_t flagB = static_cast<uint8_t>((self->flags2 >> 10) & 1u);
    float delta = sub_141190990(dt, flagA, flagB, self->fallVel);
    if (((self->flags >> 11) & 1u) != 0) {
        return (self->posZ - self->fallStartZ) + delta;
    }
    return delta;
}

// 0x141197af0 (94B) - Player_UpdateSplineTrack
void Player_UpdateSplineTrack(PlayerSplineCtx* self) {
    float t = sub_141197F60(self);
    float v = sub_141196C60(self, t);
    void** tracks = self->tracks;
    if (!tracks) return;
    if (tracks[0] && static_cast<PlayerTrackMeta*>(tracks[0])->enabled != 0) {
        v = sub_14085A9C0(tracks[0], v);
        tracks = self->tracks;
        if (!tracks) return;
    }
    if (tracks[1]) {
        sub_14158F830(tracks[1], v);
    }
}

// 0x1411a94b0 (94B) - Player_IsGroundedOrMoving
bool Player_IsGroundedOrMoving(PlayerMoveState* self) {
    if (((self->flags >> 28) & 1u) != 0) {
        if (((self->flags >> 10) & 1u) == 0) return true;
        if (self->spline && !sub_141192300(self, 0x80)) return true;
    }
    return sub_141191FF0(self) != 0 || sub_141192050(self) != 0;
}

// 0x1411b6de0 (92B) - Player_ApplyPositionDeltaNow
void Player_ApplyPositionDeltaNow(PlayerMoveState* self, const float* target) {
    float delta[3] = {
        target[0] - self->posX,
        target[1] - self->posY,
        target[2] - self->posZ
    };
    int32_t now = sub_1411CE3D0();
    sub_1411A8090(self, now - 0xFA, 0xFA, delta);
}

// 0x1411d3630 (92B) - Player_InitTcpConnection
PlayerTcpConn* Player_InitTcpConnection(PlayerTcpConn* self, void* owner) {
    self->head = 0;
    self->tail = 0;
    sub_1404E1330(self->crit);
    self->owner = owner;
    self->sock = ~static_cast<uint64_t>(0);
    for (size_t i = 0; i < sizeof(self->extra); ++i) self->extra[i] = 0;
    self->state = 2;
    sub_1411D9AF0(self);
    return self;
}

// 0x1411cc8f0 (91B) - Player_CopyPlatformVersionStr
void Player_CopyPlatformVersionStr(char* dst, int32_t maxLen) {
    const char* src = g_playerPlatformNames[sub_1411CDCD0()];
    if (maxLen <= 0) return;
    int32_t i = 0;
    for (; i < maxLen - 1 && src[i]; ++i) {
        dst[i] = src[i];
    }
    dst[i] = 0;
}

// 0x1411f8f78 (91B) - Player_CopyVec3Range
uint8_t* Player_CopyVec3Range(void* /*unused*/, uint8_t* dst, const uint8_t* first, const uint8_t* last) {
    while (first != last) {
        for (size_t i = 0; i < 12; ++i) dst[i] = first[i];
        dst += 12;
        first += 12;
    }
    return dst;
}
