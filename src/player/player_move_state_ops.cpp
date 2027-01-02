#include "wow/player.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14119D1A0(void* self, uint8_t a, uint8_t b);                                          // 0x14119D1A0
void sub_1411907E0(void* self);                                                                // 0x1411907E0
void sub_1411AC9D0(void* sub);                                                                 // 0x1411AC9D0
void sub_141285DD0(void* attachment);                                                          // 0x141285DD0
void sub_141190C60(void* state, uint32_t a, uint32_t b);                                       // 0x141190C60
void sub_141195740(void* state, uint32_t a, uint8_t b);                                        // 0x141195740
void sub_1411D14A0(void* rect, int32_t mode);                                                  // 0x1411D14A0
void sub_1411D20E0(int32_t mode, void* rect, uint32_t oldFlags, uint32_t newFlags);            // 0x1411D20E0
void sub_1411C6ED0(void* cfg);                                                                 // 0x1411C6ED0
void sub_1404E1320(void* lock);                                                                // 0x1404E1320
void sub_1404E1360(void* lock);                                                                // 0x1404E1360
const void* sub_14054F5F0(const void* timeVal);                                                // 0x14054F5F0
void sub_1405407E4(char* dst, size_t cap, const char* fmt, const void* tmPtr);                 // 0x1405407E4
const char* sub_14053AF10(int32_t errCode);                                                    // 0x14053AF10
void sub_1404D9D10(char* dst, size_t cap, const char* fmt, const char* msg);                   // 0x1404D9D10
void sub_141285F50(void* slot, uint32_t a, uint32_t b, void* parent, const char* file, uint32_t line); // 0x141285F50
void sub_14118E870(void* self, void* target);                                                  // 0x14118E870
bool sub_1411AB8B0(void* self, uint32_t mode, void* target, uint32_t flags, float val);        // 0x1411AB8B0
void sub_14118FF30(void* self, float val);                                                     // 0x14118FF30
void sub_141190130(void* self, float val);                                                     // 0x141190130
void sub_141190200(void* self, float val);                                                     // 0x141190200
uint8_t sub_141192300(void* self, uint32_t flag);                                              // 0x141192300
void sub_141190520(void* self);                                                                // 0x141190520
void sub_14120F8DA0(void* dst, const uint8_t* src, uint32_t len);                              // 0x1420F8DA0
void sub_1420F8DF0(void* ctx, uint8_t* outHash, uint32_t len);                                 // 0x1420F8DF0
void sub_140539F78(void* outTime);                                                             // 0x140539F78
uint32_t sub_14020A9C0();                                                                      // 0x14020A9C0
uint8_t sub_1411A94B0(void* self);                                                             // 0x1411A94B0
uint8_t sub_14119DB70(void* self);                                                             // 0x14119DB70
void sub_1411A7F60(void* self, uint8_t allowStart);                                            // 0x1411A7F60
void sub_14119A650(void* self);                                                                // 0x14119A650
void sub_1411DA8C0(void* self, int32_t code);                                                  // 0x1411DA8C0
void sub_1411DB5C0(const char* fmt, const char* tag);                                          // 0x1411DB5C0
void sub_141194E30(void* rawBody);                                                             // 0x141194E30
void sub_1411BCFB0(void* self, uint32_t a, const void* pos, uint32_t b, uint32_t c);           // 0x1411BCFB0
int32_t sub_1404E4AE0(char* buf, int32_t cap);                                                 // 0x1404E4AE0
int32_t sub_1404E4EA0(char* buf, int32_t cap);                                                 // 0x1404E4EA0
void sub_14020A260(void* ptr, size_t size);                                                    // 0x14020A260
float sub_141190990(void* self, uint8_t a, uint8_t b, float dt);                               // 0x141190990
void sub_141194850(void* player, float fallSpeed, uint32_t a, uint32_t b);                     // 0x141194850
void sub_141196160(void* sub);                                                                 // 0x141196160
void sub_14118EF50(void* self);                                                                // 0x14118EF50
bool sub_141192350(void* rawPlayer, uint8_t checkFlag);                                        // 0x141192350
void sub_1411955D0(void* ctrl);                                                                // 0x1411955D0
void sub_141192130(void* self, uint8_t enabled);                                               // 0x141192130
void sub_1404E1330(void* crit);                                                                // 0x1404E1330
void* sub_1411F6990();                                                                         // 0x1411F6990
void sub_1411F6860(void* slot);                                                                // 0x1411F6860
void sub_140210A80(void* lock);                                                                // 0x140210A80
void sub_141194CD0(void* self);                                                                // 0x141194CD0
void sub_1403E4B00(void* sub);                                                                 // 0x1403E4B00
void sub_1403E2200(void* sub);                                                                 // 0x1403E2200
void sub_1414F0C60(void* sub);                                                                 // 0x1414F0C60
void sub_1411DE720(void* mgr, int32_t a, uint16_t b, void* c, void* d, void* e, uint32_t f);   // 0x1411DE720
void sub_1405B8830(void* dst, const void* src, uint32_t len);                                  // 0x1405B8830
void sub_14118F040(void* self);                                                                // 0x14118F040
void sub_1420F8DA0(void* dst, const uint8_t* src, uint32_t len);                               // 0x1420F8DA0
}

extern uint32_t g_playerCursorFlags;           // 0x142F44C38
extern uint8_t g_playerGlobalCfg[16];          // 0x142BA67B0
extern uint32_t g_playerGlobalCfgZero;         // 0x142F42170
extern const char g_playerPosixUnknown[];      // 0x1427BB4B8
extern const char g_playerPosixFmt[];          // 0x1427BB4D0
extern const char g_playerPassengerFile[];     // 0x1427BA230
extern const char g_playerTimestampFmt[];      // 0x1427BC158
extern void* g_playerNodeVtable;               // 0x1427BD810
extern const char g_playerTcpCloseFmt[];       // 0x1427BCAEC
extern const char g_playerTcpTag[];            // 0x142BA6860
extern void* g_playerRefVtblA;                 // 0x1427BD048
extern void* g_playerRefVtblB;                 // 0x1427BD078
extern void* g_playerRefVtblC;                 // 0x1427BD098
extern uint8_t g_playerPoolLock[16];           // 0x142F87D08
extern void* g_playerNetDispatchMgr;           // 0x142F44D28

namespace {

struct PlayerSubFlags {
    uint8_t pad00[0x18];
    uint32_t flags;
};

struct PlayerSubCount {
    uint8_t pad00[0x30];
    uint32_t count;
};

struct PlayerMoveObj {
    uint8_t pad00[0x58];
    uint32_t flags;
    uint32_t pad5C;
    uint32_t extFlags;
    uint8_t pad64[0x64];
    float heading;
    uint8_t padCC[0x0C];
    PlayerSubFlags* subFlags;
    void* attachment;
    uint8_t padE8[0xA8];
    uint8_t subState[0x10];
};

struct PlayerCfgLockObj {
    uint8_t pad00[0x08];
    uint8_t lock[0x28];
    uint8_t cfg[0x08];
};

struct PlayerPosixObj {
    uint8_t pad00[0x1A0];
    int32_t errCode;
};

struct PlayerChanLock {
    uint8_t pad00[0x38];
    uint8_t lock[0x08];
};

struct PlayerChanObj {
    uint8_t pad00[0xB0];
    PlayerChanLock* lockObj;
    void* handle;
};

struct PlayerPassengerObj {
    uint8_t pad00[0x10];
    uint8_t slot[0x28];
    void* parent;
};

struct PlayerHashCtx {
    uint8_t pad00[0xA0];
    uint8_t dirty;
    uint8_t padA1[0x0F];
    uint8_t state[0x20];
};

struct PlayerIndexedSlot {
    void* vtable;
    uint64_t a;
    uint32_t b;
    uint32_t pad14;
    uint64_t c;
};

struct PlayerIndexedOwner {
    uint8_t pad00[0x08];
    PlayerIndexedSlot* active;
};

struct PlayerTcpObj {
    uint8_t pad00[0x08];
    uint32_t closed;
    uint8_t pad0C[0xA94];
    void* sock;
};

struct PlayerMovePacket {
    uint8_t pad00[0x4C];
    uint8_t flags;
    uint8_t pad4D[0x23];
    uint8_t pos[0x10];
    uint32_t argA;
    uint32_t pad84;
    uint32_t argB;
};

struct PlayerRefObj {
    void* vtblA;
    void* vtblB;
    void* vtblC;
    int32_t refCount;
    uint32_t pad1C;
};

struct PlayerTimerInit {
    uint32_t mode;
    uint32_t count;
    uint64_t intervalMs;
    uint64_t scale;
    uint64_t extra;
    uint8_t crit[0x08];
};

struct PlayerRingPool {
    uint32_t capacity;
    uint32_t pad04;
    uint8_t* slots;
    uint8_t pad10[0x14];
    uint32_t cursor;
};

struct PlayerSubCleanup {
    uint8_t pad00[0x3C0];
    uint8_t partA[0x08];
    uint8_t partB[0x08];
    uint8_t partC[0x20];
    uint8_t partD[0x08];
};

struct PlayerPairWriter {
    uint8_t first[0x20];
    uint8_t second[0x08];
};

} // namespace

// 0x14119ba80 (75B) - Player_ResetMoverAttachments
void Player_ResetMoverAttachments(PlayerMoveObj* self) {
    sub_14119D1A0(self, 1, 1);
    sub_1411907E0(self);
    sub_1411AC9D0(self->subState);
    if (self->attachment) {
        sub_141285DD0(self->attachment);
        self->attachment = nullptr;
    }
}

// 0x141194c80 (73B) - Player_ClearMoveFlag21_22
bool Player_ClearMoveFlag21_22(PlayerMoveObj* self) {
    if ((self->flags & 0x1100000u) == 0) return false;
    self->flags &= 0xFF9FFFFFu;
    if (((self->flags >> 11) & 1u) == 0) {
        sub_141190C60(self, 0, 0);
    }
    sub_141195740(self, 0, 1);
    return true;
}

// 0x1411d1450 (73B) - Player_ConstrainCursorAndMark
void Player_ConstrainCursorAndMark(void* rect, int32_t mode) {
    sub_1411D14A0(rect, mode);
    uint32_t oldFlags = g_playerCursorFlags;
    uint32_t newFlags = oldFlags | 0x20u;
    sub_1411D20E0(mode, rect, oldFlags, newFlags);
    g_playerCursorFlags = newFlags;
}

// 0x1411c6e80 (72B) - Player_ResetLockedConfig
void Player_ResetLockedConfig(PlayerCfgLockObj* self) {
    sub_1411C6ED0(g_playerGlobalCfg);
    g_playerGlobalCfgZero = 0;
    sub_1404E1320(self->lock);
    sub_1411C6ED0(self->cfg);
    sub_1404E1360(self->lock);
}

// 0x1411cd5c0 (72B) - Player_FormatLocalTimeArgs
void Player_FormatLocalTimeArgs(char* dst, size_t cap, const char* fmt, const void* timeArg) {
    const void* tmPtr = sub_14054F5F0(&timeArg);
    sub_1405407E4(dst, cap, fmt, tmPtr);
}

// 0x1411c1950 (71B) - Player_FormatPosixError
void Player_FormatPosixError(PlayerPosixObj* self, char* dst, size_t cap) {
    const char* msg = self->errCode ? sub_14053AF10(-self->errCode) : g_playerPosixUnknown;
    sub_1404D9D10(dst, cap, g_playerPosixFmt, msg);
}

// 0x1411dac50 (71B) - Player_IsChannelClosed
int32_t Player_IsChannelClosed(PlayerChanObj* self) {
    sub_1404E1320(self->lockObj->lock);
    void* h = self->handle;
    sub_1404E1360(self->lockObj->lock);
    return h == nullptr ? 1 : 0;
}

// 0x14118e820 (70B) - Player_AttachPassenger
void Player_AttachPassenger(PlayerPassengerObj* self, void* target, uint32_t arg3) {
    sub_141285F50(self->slot, 0, arg3, self->parent, g_playerPassengerFile, 0xC5);
    sub_14118E870(self, target);
}

// 0x1411a4930 (70B) - Player_TrySetSpeedMode1D
void Player_TrySetSpeedMode1D(void* self, uint32_t mode, void* target, float val) {
    if (sub_1411AB8B0(self, mode, target, 0x1D, val)) {
        sub_14118FF30(self, val);
    }
}

// 0x1411a58a0 (70B) - Player_TrySetSpeedMode18
void Player_TrySetSpeedMode18(void* self, uint32_t mode, void* target, float val) {
    if (sub_1411AB8B0(self, mode, target, 0x18, val)) {
        sub_141190130(self, val);
    }
}

// 0x1411a6560 (70B) - Player_TrySetSpeedMode1C
void Player_TrySetSpeedMode1C(void* self, uint32_t mode, void* target, float val) {
    if (sub_1411AB8B0(self, mode, target, 0x1C, val)) {
        sub_141190200(self, val);
    }
}

// 0x1411c16b0 (68B) - Player_HashKeyBlock
void Player_HashKeyBlock(PlayerHashCtx* self, const uint8_t* src, uint8_t* outHash) {
    self->dirty = 1;
    sub_1420F8DA0(self->state, src, 0x20);
    sub_1420F8DF0(self->state, outHash, 0x20);
}

// 0x1411cd4e0 (68B) - Player_FormatTimestampNow
void Player_FormatTimestampNow(char* dst, size_t cap) {
    uint64_t now = 0;
    sub_140539F78(&now);
    const void* tmPtr = sub_14054F5F0(&now);
    sub_1405407E4(dst, cap, g_playerTimestampFmt, tmPtr);
}

// 0x1411f4e80 (68B) - Player_InitIndexedNode
void Player_InitIndexedNode(PlayerIndexedOwner* self, PlayerIndexedSlot* arr) {
    uint32_t idx = sub_14020A9C0();
    PlayerIndexedSlot* slot = &arr[idx];
    slot->vtable = g_playerNodeVtable;
    slot->a = 0;
    slot->b = 0;
    slot->c = 0;
    self->active = slot;
}

// 0x1411a8f20 (67B) - Player_UpdateAutoRunState
void Player_UpdateAutoRunState(PlayerMoveObj* self) {
    if ((self->flags & 0x6008FFu) == 0 && !sub_1411A94B0(self) && !sub_14119DB70(self)) {
        sub_1411A7F60(self, 1);
    } else {
        sub_14119A650(self);
    }
}

// 0x1411dca40 (67B) - Player_CloseOrLogTcp
void Player_CloseOrLogTcp(PlayerTcpObj* self, int32_t code) {
    if (self->closed == 0) {
        if (self->sock) {
            sub_1411DA8C0(self, code);
            return;
        }
        sub_1411DB5C0(g_playerTcpCloseFmt, g_playerTcpTag);
    }
}

// 0x1411a41c0 (66B) - Player_SetMoveBit23
void Player_SetMoveBit23(PlayerMoveObj* self, uint8_t on) {
    if (on) {
        self->flags |= (1u << 23);
        return;
    }
    if ((self->flags >> 24) & 1u) {
        sub_141194E30(self);
    }
    self->flags &= ~(1u << 23);
}

// 0x1411a8510 (65B) - Player_TryApplyMovePacket
bool Player_TryApplyMovePacket(PlayerMoveObj* self, uint32_t a, const PlayerMovePacket* pkt) {
    if ((pkt->flags & 2u) == 0) return false;
    if ((self->flags >> 30) & 1u) return false;
    sub_1411BCFB0(self, a, pkt->pos, pkt->argA, pkt->argB);
    return true;
}

// 0x1411cd990 (65B) - Player_GetHostStringA
int32_t Player_GetHostStringA(char* buf, int32_t* ioLen) {
    int32_t err = sub_1404E4AE0(buf, *ioLen);
    int32_t len = 0;
    while (buf[len] != '\0') ++len;
    *ioLen = len;
    return err == 0 ? 1 : 0;
}

// 0x1411cdc80 (65B) - Player_GetHostStringB
int32_t Player_GetHostStringB(char* buf, int32_t* ioLen) {
    int32_t err = sub_1404E4EA0(buf, *ioLen);
    int32_t len = 0;
    while (buf[len] != '\0') ++len;
    *ioLen = len;
    return err == 0 ? 1 : 0;
}

// 0x1411e9570 (65B) - Player_ReleaseRefObj
int32_t Player_ReleaseRefObj(PlayerRefObj* self) {
    int32_t rem = --self->refCount;
    if (rem == 0) {
        self->vtblA = g_playerRefVtblA;
        self->vtblB = g_playerRefVtblB;
        self->vtblC = g_playerRefVtblC;
        sub_14020A260(self, 0x20);
    }
    return rem;
}

// 0x141193cd0 (64B) - Player_ComputeFallDelta
float Player_ComputeFallDelta(void* self, float a, float b, uint8_t flagA, uint8_t flagB, float dt) {
    return sub_141190990(self, flagA, flagB, dt) + (b - a);
}

// 0x1411947b0 (64B) - Player_TryTriggerFallAction
bool Player_TryTriggerFallAction(PlayerMoveObj* self, float fallSpeed) {
    if ((self->flags & 0x40000400u) != 0) return false;
    if (self->subFlags && ((self->subFlags->flags >> 7) & 1u) == 0 && (self->subFlags->flags & 0x4000040u) != 0) {
        return false;
    }
    sub_141194850(self, fallSpeed, 0, 0);
    return true;
}

// 0x1411958f0 (64B) - Player_FlushAttachmentMove
void Player_FlushAttachmentMove(PlayerMoveObj* self) {
    auto* sub = static_cast<PlayerSubCount*>(self->attachment);
    if (!sub) return;
    if (sub->count > 0) {
        sub_141196160(sub);
        sub_141195740(self, 0, 1);
    }
    sub_14118EF50(self);
}

// 0x1411a4ab0 (64B) - Player_ToggleGravityState
void Player_ToggleGravityState(void* self, uint8_t enabled) {
    if (enabled) sub_141192350(self, 0);
    else sub_1411955D0(self);
    sub_14119A650(self);
    sub_141192130(self, enabled);
}

// 0x1411cde10 (64B) - Player_InitTimerState
PlayerTimerInit* Player_InitTimerState(PlayerTimerInit* self) {
    self->mode = 1;
    self->count = 0;
    self->extra = 0;
    self->scale = 0x3FF0000000000000ULL;
    sub_1404E1330(self->crit);
    self->intervalMs = 0x3E8;
    return self;
}

// 0x1411f6f60 (64B) - Player_AdvanceRingPoolSlot
void Player_AdvanceRingPoolSlot() {
    auto* pool = static_cast<PlayerRingPool*>(sub_1411F6990());
    uint32_t next = (pool->cursor + 1u) % pool->capacity;
    pool->cursor = next;
    uint8_t* slot = pool->slots + static_cast<size_t>(next) * 0x38;
    if (slot[0x35] != 0) sub_1411F6860(slot);
    sub_140210A80(g_playerPoolLock);
}

// 0x141190010 (63B) - Player_SetHeadingIfChanged
bool Player_SetHeadingIfChanged(PlayerMoveObj* self, float heading) {
    if (std::fabs(heading - self->heading) < 2.38418579e-7f) return false;
    self->heading = heading;
    sub_141195740(self, 0, 1);
    return true;
}

// 0x141194160 (63B) - Player_EnterFallbackMoveState
void Player_EnterFallbackMoveState(PlayerMoveObj* self) {
    self->flags |= 0x400u;
    sub_141194CD0(self);
    self->flags &= 0xFF901F00u;
    if (((self->flags >> 11) & 1u) == 0) {
        sub_141190C60(self, 0, 0);
    }
}

// 0x14118d680 (62B) - Player_DestroySubCleanup
void Player_DestroySubCleanup(PlayerSubCleanup* self) {
    sub_1403E4B00(self->partA);
    sub_1403E2200(self->partC);
    sub_1403E2200(self->partB);
    sub_1414F0C60(self->partD);
}

// 0x141190b80 (62B) - Player_SetMoveBit29
bool Player_SetMoveBit29(PlayerMoveObj* self, uint8_t clear) {
    uint32_t oldFlags = self->flags;
    uint32_t newFlags = clear ? (oldFlags & ~(1u << 29)) : (oldFlags | (1u << 29));
    self->flags = newFlags;
    if (oldFlags == newFlags) return false;
    sub_141195740(self, 0, 1);
    return true;
}

// 0x141190bc0 (62B) - Player_SetMoveBit9
bool Player_SetMoveBit9(PlayerMoveObj* self, uint8_t clear) {
    uint32_t oldFlags = self->flags;
    uint32_t newFlags = clear ? (oldFlags & ~(1u << 9)) : (oldFlags | (1u << 9));
    self->flags = newFlags;
    if (oldFlags == newFlags) return false;
    sub_141195740(self, 0, 1);
    return true;
}

// 0x1411dc800 (62B) - Player_ForwardNetEvent
void Player_ForwardNetEvent(int32_t a, uint16_t b, void* c, void* d, void* e, uint32_t f) {
    if (g_playerNetDispatchMgr) {
        sub_1411DE720(g_playerNetDispatchMgr, a, b, c, d, e, f);
    }
}

// 0x1411ea880 (61B) - Player_WriteGuidPair
void Player_WriteGuidPair(const PlayerPairWriter* self, void* dst) {
    sub_1405B8830(dst, self->first, 8);
    sub_1405B8830(dst, self->second, 8);
}

// 0x141190c00 (60B) - Player_SetExtMoveBit0
bool Player_SetExtMoveBit0(PlayerMoveObj* self, uint8_t clear) {
    uint32_t oldFlags = self->extFlags;
    uint32_t newFlags = clear ? (oldFlags & ~1u) : (oldFlags | 1u);
    self->extFlags = newFlags;
    if (oldFlags == newFlags) return false;
    sub_141195740(self, 0, 1);
    return true;
}

// 0x14119a610 (60B) - Player_UpdateMoveAndOptionallyStop
void Player_UpdateMoveAndOptionallyStop(void* self, uint8_t /*unused*/, uint8_t stopFlag) {
    sub_14118F040(self);
    if (stopFlag) {
        sub_14119D1A0(self, 0, 1);
        sub_1411A7F60(self, 0);
    }
}

// 0x14119ba40 (60B) - Player_ClearMoverAttachments
void Player_ClearMoverAttachments(PlayerMoveObj* self) {
    sub_1411907E0(self);
    sub_1411AC9D0(self->subState);
    if (self->attachment) {
        sub_141285DD0(self->attachment);
        self->attachment = nullptr;
    }
}
