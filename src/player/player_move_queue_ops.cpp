#include "wow/player.h"
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_1424C44D0(void* pkt);                                                                         // 0x1424C44D0
void sub_1424C4520(void* pkt);                                                                         // 0x1424C4520
void sub_1424C4570(void* pkt);                                                                         // 0x1424C4570
void sub_1424C4220(void* pkt);                                                                         // 0x1424C4220
void sub_1424C2880(void* pkt);                                                                         // 0x1424C2880
void sub_1402BCD10(void* packet);                                                                      // 0x1402BCD10
void* sub_1411CEE20(uint32_t flags);                                                                   // 0x1411CEE20
uint64_t sub_1411D13B0(void* mgr);                                                                     // 0x1411D13B0
void sub_14117CBB0(void* node);                                                                        // 0x14117CBB0
void sub_141202704(void* obj);                                                                         // 0x141202704
void sub_14120274C(void* obj);                                                                         // 0x14120274C
void sub_1411BD6A0(void* unit, uint32_t op, const void* guid, uint32_t flags);                         // 0x1411BD6A0
void sub_1411BD7A0(void* unit, uint32_t op, const void* payload, uint32_t flags);                      // 0x1411BD7A0
void sub_1411BCE60(void* unit, uint32_t op, const void* payload, uint32_t flags);                      // 0x1411BCE60
void sub_1411BD9A0(void* unit, uint32_t op, uint32_t val, uint32_t flags);                             // 0x1411BD9A0
void sub_1411BDC90(void* unit, uint32_t op, uint32_t flags);                                           // 0x1411BDC90
bool sub_1411AB8B0(void* self, uint32_t mode, void* target, uint32_t flags, float val);                // 0x1411AB8B0
void sub_1411A7F60(void* self, uint8_t allowStart);                                                    // 0x1411A7F60
void sub_14119D1A0(void* self, uint32_t mode, uint8_t flag);                                           // 0x14119D1A0
uint8_t sub_141192300(void* self, uint32_t flag);                                                      // 0x141192300
void sub_14119BB50(void* list);                                                                        // 0x14119BB50
void sub_141195240(void* self);                                                                        // 0x141195240
void sub_141196160(void* spline);                                                                      // 0x141196160
void sub_141195740(void* state, uint32_t a, uint8_t b);                                                // 0x141195740
int32_t sub_1411CE3D0();                                                                               // 0x1411CE3D0
int32_t sub_14020CD70(char* dst, size_t cap, const char* fmt, ...);                                    // 0x14020CD70
void sub_1411DFA60(void* mgr, void* addr, uint32_t port, uint32_t flags, void* cb, void* ctx);         // 0x1411DFA60
void sub_1411A4FB0(void* self, uint32_t flag);                                                         // 0x1411A4FB0
void* sub_1411DA4C0(void* map, uint32_t key, uint32_t a, uint32_t b);                                  // 0x1411DA4C0
void sub_1404E0D10(void* lock);                                                                        // 0x1404E0D10
void sub_1404E0D40(void* lock);                                                                        // 0x1404E0D40
void sub_1411E3AE0(void* list, void* entry);                                                           // 0x1411E3AE0
void sub_14118BA40(void* begin, void* end, ptrdiff_t count, const void* ctx);                          // 0x14118BA40
void sub_1411DAD60(void* mgr, void* sockObj, uint64_t kind);                                           // 0x1411DAD60
void sub_1411D4080(void* obj);                                                                         // 0x1411D4080
uint32_t sub_141197BE0(void* spline);                                                                  // 0x141197BE0
void sub_14118EF50(void* self, uint8_t flag);                                                          // 0x14118EF50
void sub_1411955D0(void* ctrl);                                                                        // 0x1411955D0
void sub_1411DB7A0(void* mgr, void* a, void* b, void* c, void* d, uint32_t e);                         // 0x1411DB7A0
int32_t sub_1411D8F30(void* mgr, void* a, uint32_t b, void* c, void* d);                               // 0x1411D8F30
bool sub_1411ACBF0(void* table, uint32_t key, uint8_t* outVal);                                        // 0x1411ACBF0
void sub_1411D20E0(uint32_t a, void* b, uint32_t oldFlags, uint32_t newFlags);                         // 0x1411D20E0
bool sub_1411A9210(void* self, const void* guid);                                                      // 0x1411A9210
void sub_1411C8B90(void* self, void* cb, const void* args);                                            // 0x1411C8B90
uint32_t sub_14020A9C0(void* self);                                                                    // 0x14020A9C0
uint32_t sub_1411F4900(void* self);                                                                    // 0x1411F4900
void sub_14119A650(void* self);                                                                        // 0x14119A650
void sub_14109B560(void* slot);                                                                        // 0x14109B560
void sub_140C70370(void* slot);                                                                        // 0x140C70370
void* sub_141285E90();                                                                                 // 0x141285E90
void sub_1411A5B10(void* self);                                                                        // 0x1411A5B10
void sub_1411DB990(void* mgr, void* a, void* b, void* c, void* d, uint32_t e);                         // 0x1411DB990
void* sub_14150BE60(uint32_t size, const char* file, uint32_t line, uint32_t tag, uint32_t extra);     // 0x14150BE60
bool sub_141190BC0(void* self);                                                                        // 0x141190BC0
void sub_14119DA20(void* self);                                                                        // 0x14119DA20
void sub_141592640(void* timer, uint32_t a, uint32_t b);                                               // 0x141592640
void sub_1411987A0(void* spline, void* outPos, float speed, void* a, void* b);                         // 0x1411987A0
void sub_141194160(void* self);                                                                        // 0x141194160
void sub_1411C6BF0(void* client, void* a, void* b, void* self, void* c, uint32_t d);                   // 0x1411C6BF0
void sub_1408A9E40(void* job);                                                                         // 0x1408A9E40
void sub_1411DC2E0(void* table, uint32_t key, uint32_t* outVal);                                       // 0x1411DC2E0
void sub_14119A430(void* self, uint32_t opcode, uint32_t eventId, uint8_t flag, uint32_t param);       // 0x14119A430
void sub_1411C7360(void* client);                                                                      // 0x1411C7360
float sub_14085A4A0(const void* rangeB, const void* rangeA, float val);                                // 0x14085A4A0
uint8_t sub_1411A94B0(void* self);                                                                     // 0x1411A94B0
void* sub_1411F6990();                                                                                 // 0x1411F6990
void sub_140210A80(void* lock);                                                                        // 0x140210A80
void sub_141189480(void* self);                                                                        // 0x141189480
void sub_1411AC3F0(void* self);                                                                        // 0x1411AC3F0
void sub_141C4F180(void* obj);                                                                         // 0x141C4F180
void sub_141C4F1A0(void* obj);                                                                         // 0x141C4F1A0
void sub_1411C2F90(void* client, uint8_t flag);                                                        // 0x1411C2F90
void sub_1411BD340(void*, uint32_t value);                                                        // 0x1411C2F90
}

extern uint8_t g_pmq_1411C9190_8[16]; // 0x1411C9190
extern const char g_pmq_1427BA1D0_10[]; // 0x1427BA1D0
extern uint8_t g_pmq_1427BC7A8_7[16]; // 0x1427BC7A8
extern uint8_t g_pmq_1427C03F9_9; // 0x1427C03F9
extern uint8_t g_pmq_142BA6548_3[16]; // 0x142BA6548
extern uint8_t g_pmq_142BA6578_12[16]; // 0x142BA6578
extern uint8_t g_pmq_142BA68F0_6[16]; // 0x142BA68F0
extern uint8_t g_pmq_142BA6928_4[16]; // 0x142BA6928
extern uint8_t g_pmq_142BA6960_5[16]; // 0x142BA6960
extern uint32_t g_pmq_142F42054_13; // 0x142F42054
extern uint32_t g_pmq_142F44C38_2; // 0x142F44C38
extern void* g_pmq_142F44D28_0; // 0x142F44D28
extern uint8_t g_pmq_142F45008_1[16]; // 0x142F45008
extern uint8_t g_pmq_142F87D08_11[16]; // 0x142F87D08

namespace {

struct WowGuid128 {
    uint64_t low;
    uint64_t high;
};

struct MovePacketFrame {
    uint8_t header[0x20];
    uint32_t* payload;
    uint8_t tail[0x18];
};

struct MoveGuidPacketFrame {
    uint8_t header[0x20];
    WowGuid128 guid;
    uint32_t value;
    uint8_t tail[0x0C];
};

struct MovePairHolder {
    uint8_t pad0[0x38];
    void* primary;
    void* secondary;
};

struct MoveEmbedded38 {
    uint8_t header[0x10];
    uint8_t body[0x38];
};

struct MoveEmbedded40 {
    uint8_t header[0x10];
    uint8_t body[0x40];
};

struct MoveCommandPayload {
    uint8_t pad0[0x30];
    uint8_t guidBytes[0x40];
    uint8_t actionBytes[0x18];
    uint32_t flags;
};

struct MoveCommandDesc {
    uint8_t pad0[0x4C];
    uint8_t kindFlags;
    uint8_t pad1[0x1B];
    MoveCommandPayload* payload;
    uint8_t pad2[0x18];
    uint32_t flags;
};

struct MoveActorState {
    uint8_t pad0[0x38];
    void* ownerUnit;
    uint8_t pad1[0x18];
    uint32_t moveFlags;
    uint32_t extraFlags;
    uint8_t pad2[0x3C];
    float fallSpeed;
    void* clientObj;
    uint8_t pad3[0x30];
    void* activeSpline;
    void* activeRoute;
    uint8_t pad4[0xA8];
    uint8_t attrTable[16];
};

struct SplineRouteState {
    uint8_t pad0[0x30];
    uint32_t count;
};

struct MoveTimeoutTracker {
    uint8_t pad0[0x1C];
    int32_t startTime;
    int32_t elapsed;
    int32_t maxDuration;
};

struct MoveTextBuffer {
    char text[0x190];
    int32_t length;
};

struct MoveMapSlot {
    uint8_t pad0[0x28];
    uint32_t key;
    uint8_t pad1[0x04];
    void* value;
};

struct MoveMapOwner {
    uint8_t pad0[0x620];
    uint8_t mapBytes[16];
};

struct MoveSocketObj {
    void* vtable;
    uint8_t pad0[0xA8];
    void* manager;
};

struct MoveFormatEntry {
    uint8_t pad0[0x20];
    uint64_t arg0;
    uint64_t arg1;
    uint32_t arg4;
    uint8_t pad1[0x04];
    uint64_t arg2;
    uint64_t arg3;
};

struct MoveQueueItem {
    uint8_t pad0[0x24];
    uint32_t state;
    uint32_t kind;
    uint8_t pad1[0x04];
    uint8_t timerBytes[16];
};

struct MoveAsyncSlot {
    uint8_t pad0[0x08];
    uint32_t flags;
    uint8_t pad1[0x3EC];
    void* job;
};

struct MoveSinglePtr {
    void* data;
};

struct MoveVecRange {
    uint8_t pad0[0x20];
    uint8_t rangeA[0x10];
    uint8_t rangeB[0x10];
};

struct MoveFlagWord {
    uint8_t pad0[0x28];
    uint32_t flags;
};

struct MoveOwnerHandle {
    uint8_t pad0[0x08];
    void* unit;
};

struct MoveNodePtr {
    uint8_t pad0[0x48];
    void* node;
};

struct MoveIterState {
    void* base;
    uint8_t* current;
};

struct MoveSessionInfo {
    uint8_t pad0[0x110];
    uint32_t state;
    uint8_t pad1[0x48];
    uint32_t zoneId;
    uint8_t pad2[0x04];
    uint32_t currentId;
    uint32_t prevId;
};

struct MoveSlotTable {
    uint8_t pad0[0x30];
    uint8_t tableBytes[16];
};

struct MoveGlobalFlag {
    uint8_t pad0[0x20];
    uint8_t enabled;
};

struct MoveNetArgs {
    void* a;
    void* b;
    void* c;
};

struct MoveTagPair {
    uint8_t pad0[0x08];
    uint8_t flag;
    uint8_t pad1[0x03];
    uint8_t state;
};

inline void* player_queue_net_mgr() {
    return g_pmq_142F44D28_0;
}

inline void* player_queue_lock() {
    return reinterpret_cast<void*>(&g_pmq_142F45008_1);
}

inline uint32_t& player_queue_mode_flags() {
    return g_pmq_142F44C38_2;
}

} // namespace

// 0x1411BD500 (60B) - sub_1411BD500
void sub_1411BD500(uint32_t a, uint32_t b) {
    MovePacketFrame pkt{};
    sub_1424C44D0(&pkt);
    pkt.payload[0] = a;
    pkt.payload[1] = b;
    sub_1402BCD10(&pkt);
}

// 0x1411BD540 (60B) - sub_1411BD540
void sub_1411BD540(uint32_t a, uint32_t b) {
    MovePacketFrame pkt{};
    sub_1424C4520(&pkt);
    pkt.payload[0] = a;
    pkt.payload[1] = b;
    sub_1402BCD10(&pkt);
}

// 0x1411BDD00 (60B) - sub_1411BDD00
void sub_1411BDD00(uint32_t a, uint32_t b) {
    MovePacketFrame pkt{};
    sub_1424C4570(&pkt);
    pkt.payload[0] = a;
    pkt.payload[1] = b;
    sub_1402BCD10(&pkt);
}

// 0x1411E5480 (60B) - sub_1411E5480
void sub_1411E5480(uint32_t* outLow, uint32_t* outHigh) {
    void* mgr = sub_1411CEE20(0);
    uint64_t val = sub_1411D13B0(mgr);
    if (outLow != nullptr) {
        *outLow = static_cast<uint32_t>(val);
    }
    if (outHigh != nullptr) {
        *outHigh = static_cast<uint32_t>(val >> 32);
    }
}

// 0x1411892E0 (59B) - sub_1411892E0
void sub_1411892E0(MovePairHolder* holder) {
    if (holder->primary != nullptr) {
        sub_14117CBB0(holder->primary);
        holder->primary = nullptr;
    }
    if (holder->secondary != nullptr) {
        sub_14117CBB0(holder->secondary);
        holder->secondary = nullptr;
    }
}

// 0x1411F80EC (59B) - sub_1411F80EC
void* sub_1411F80EC(MoveEmbedded38* obj) {
    std::memset(obj->body, 0, sizeof(obj->body));
    sub_141202704(obj->body);
    return obj;
}

// 0x1411F8128 (59B) - sub_1411F8128
void* sub_1411F8128(MoveEmbedded40* obj) {
    std::memset(obj->body, 0, sizeof(obj->body));
    sub_14120274C(obj->body);
    return obj;
}

// 0x1411A8790 (58B) - sub_1411A8790
uint8_t sub_1411A8790(MoveActorState* actor, uint32_t opcode, const MoveCommandDesc* desc) {
    if ((desc->kindFlags & 2U) == 0 || ((actor->moveFlags >> 30) & 1U) != 0) {
        return 0;
    }
    sub_1411BD6A0(actor, opcode, desc->payload->guidBytes, desc->flags);
    return 1;
}

// 0x1411BD4C0 (58B) - sub_1411BD4C0
void sub_1411BD4C0(const WowGuid128* guid, uint32_t val) {
    MoveGuidPacketFrame pkt{};
    sub_1424C4220(&pkt);
    pkt.guid = *guid;
    pkt.value = val;
    sub_1402BCD10(&pkt);
}

// 0x1411A4A10 (57B) - sub_1411A4A10
uint8_t sub_1411A4A10(void* self, uint32_t mode, void* target) {
    if (!sub_1411AB8B0(self, mode, target, 0x30U, 0.0f)) {
        return 0;
    }
    sub_1411A7F60(self, 1);
    return 1;
}

// 0x1411A6FD0 (57B) - sub_1411A6FD0
void sub_1411A6FD0(MoveActorState* actor, const WowGuid128* guid) {
    if (static_cast<uint8_t>(guid->high >> 58) != 0) {
        sub_14119D1A0(actor, 0, 0);
    }
    actor->moveFlags &= 0x7FFFFFFFU;
}

// 0x1411A7290 (57B) - sub_1411A7290
void sub_1411A7290(MoveActorState* actor) {
    if (actor->activeSpline != nullptr && sub_141192300(actor, 0x80U) == 0) {
        sub_141192300(actor, 0x200U);
    }
}

// 0x1411A9810 (57B) - sub_1411A9810
void sub_1411A9810(MoveActorState* actor) {
    sub_14119BB50(reinterpret_cast<void*>(&g_pmq_142BA6548_3));
    sub_14119D1A0(actor, 1, 1);
    sub_141195240(actor);
    actor->moveFlags |= 0x40000000U;
}

// 0x141190750 (56B) - sub_141190750
void sub_141190750(MoveActorState* actor) {
    auto* route = static_cast<SplineRouteState*>(actor->activeRoute);
    if (route != nullptr && route->count > 0U) {
        sub_141196160(route);
        sub_141195740(actor, 0, 1);
    }
}

// 0x141197A90 (56B) - sub_141197A90
void sub_141197A90(MoveTimeoutTracker* tracker, int32_t startTime) {
    tracker->startTime = startTime;
    int32_t diff = sub_1411CE3D0() - tracker->startTime;
    tracker->elapsed = diff;
    if (diff <= 0) {
        tracker->elapsed = 0;
    } else if (static_cast<uint32_t>(diff) > static_cast<uint32_t>(tracker->maxDuration)) {
        tracker->elapsed = tracker->maxDuration;
    }
}

// 0x1411CBEC0 (56B) - sub_1411CBEC0
void* sub_1411CBEC0(MoveTextBuffer* buf, const char* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    buf->length = sub_14020CD70(buf->text, 0x190U, fmt, args);
    va_end(args);
    return buf;
}

// 0x1411DCA00 (55B) - sub_1411DCA00
void sub_1411DCA00(void* addr, uint16_t a, uint16_t b, void* cb, void* ctx) {
    void* mgr = player_queue_net_mgr();
    if (mgr != nullptr) {
        sub_1411DFA60(mgr, addr, a, b, cb, ctx);
    }
}

// 0x1411A87D0 (54B) - sub_1411A87D0
uint8_t sub_1411A87D0(MoveActorState* actor, uint32_t opcode, MoveCommandDesc* desc) {
    if ((desc->kindFlags & 2U) == 0 || ((actor->moveFlags >> 30) & 1U) != 0) {
        return 0;
    }
    sub_1411BD7A0(actor, opcode, desc->payload->actionBytes, desc->flags);
    return 1;
}

// 0x1411BD480 (54B) - sub_1411BD480
void sub_1411BD480(MoveActorState* actor, uint32_t flag, void* packet) {
    if (((actor->moveFlags >> 30) & 1U) == 0) {
        sub_1402BCD10(packet);
        sub_1411A4FB0(actor, flag);
    }
}

// 0x1411D4F60 (54B) - sub_1411D4F60
void sub_1411D4F60(MoveMapOwner* owner, void* value) {
    auto* entry = static_cast<MoveMapSlot*>(value);
    uint32_t key = entry->key;
    auto* slot = static_cast<MoveMapSlot*>(sub_1411DA4C0(owner->mapBytes, key, 0, 0));
    slot->key = key;
    slot->value = value;
}

// 0x1411E4D00 (54B) - sub_1411E4D00
void sub_1411E4D00(void* entry) {
    void* local = entry;
    sub_1404E0D10(player_queue_lock());
    sub_1411E3AE0(reinterpret_cast<void*>(&g_pmq_142BA6928_4), &local);
    sub_1404E0D40(player_queue_lock());
}

// 0x1411E4D40 (54B) - sub_1411E4D40
void sub_1411E4D40(void* entry) {
    void* local = entry;
    sub_1404E0D10(player_queue_lock());
    sub_1411E3AE0(reinterpret_cast<void*>(&g_pmq_142BA6960_5), &local);
    sub_1404E0D40(player_queue_lock());
}

// 0x1411E4D80 (54B) - sub_1411E4D80
void sub_1411E4D80(void* entry) {
    void* local = entry;
    sub_1404E0D10(player_queue_lock());
    sub_1411E3AE0(reinterpret_cast<void*>(&g_pmq_142BA68F0_6), &local);
    sub_1404E0D40(player_queue_lock());
}

// 0x14118C690 (53B) - sub_14118C690
void sub_14118C690(void* a, uint32_t* begin, ptrdiff_t count, void* b) {
    void* ctx[2] = { a, b };
    sub_14118BA40(begin, begin + count, count, ctx);
}

// 0x1411D47B0 (53B) - sub_1411D47B0
void sub_1411D47B0(MoveSocketObj* obj) {
    obj->vtable = reinterpret_cast<void*>(&g_pmq_1427BC7A8_7);
    sub_1411DAD60(obj->manager, obj, 4ULL);
    sub_1411D4080(obj);
}

// 0x141191CC0 (52B) - sub_141191CC0
float sub_141191CC0(MoveActorState* actor) {
    if (actor->activeSpline == nullptr) {
        return 0.0f;
    }
    return static_cast<float>(sub_141197BE0(actor->activeSpline)) * 0.001f;
}

// 0x141195700 (51B) - sub_141195700
void sub_141195700(MoveActorState* actor, uint8_t notify) {
    actor->moveFlags &= 0xFFF7FBFFU;
    sub_14118EF50(actor, notify);
    if (notify != 0) {
        sub_1411955D0(actor);
    }
}

// 0x14119E420 (51B) - sub_14119E420
uint8_t sub_14119E420(MoveActorState* actor) {
    if ((actor->extraFlags & 0x800000U) == 0) {
        return 0;
    }
    if (actor->activeSpline == nullptr) {
        return 1;
    }
    return sub_141192300(actor, 0x2000000U) != 0 ? 1 : 0;
}

// 0x1411A84D0 (51B) - sub_1411A84D0
uint8_t sub_1411A84D0(MoveActorState* actor, uint32_t opcode, const MoveCommandDesc* desc) {
    if ((desc->kindFlags & 2U) == 0 || ((actor->moveFlags >> 30) & 1U) != 0) {
        return 0;
    }
    sub_1411BCE60(actor, opcode, desc->payload->guidBytes, desc->flags);
    return 1;
}

// 0x1411A8910 (51B) - sub_1411A8910
uint8_t sub_1411A8910(MoveActorState* actor, uint32_t opcode, const MoveCommandDesc* desc) {
    if ((desc->kindFlags & 2U) == 0 || ((actor->moveFlags >> 30) & 1U) != 0) {
        return 0;
    }
    uint32_t val = *reinterpret_cast<const uint32_t*>(desc->payload->guidBytes);
    sub_1411BD9A0(actor, opcode, val, desc->flags);
    return 1;
}

// 0x1411DC2F0 (51B) - sub_1411DC2F0
void sub_1411DC2F0(void* a, void* b, void* c, void* d, uint32_t e) {
    void* mgr = player_queue_net_mgr();
    if (mgr != nullptr) {
        sub_1411DB7A0(mgr, a, b, c, d, e);
    }
}

// 0x1411DC710 (51B) - sub_1411DC710
int32_t sub_1411DC710(void* a, uint16_t b, void* c, void* d) {
    void* mgr = player_queue_net_mgr();
    if (mgr == nullptr) {
        return 0;
    }
    return sub_1411D8F30(mgr, a, b, c, d);
}

// 0x14119D8E0 (49B) - sub_14119D8E0
uint8_t sub_14119D8E0(MoveActorState* actor) {
    uint8_t outVal = 0;
    if (sub_1411ACBF0(actor->attrTable, 0x42U, &outVal)) {
        return outVal;
    }
    return 0xFFU;
}

// 0x1411A8960 (46B) - sub_1411A8960
uint8_t sub_1411A8960(MoveActorState* actor, uint8_t enabled, uint32_t opcode, uint32_t flags) {
    if (enabled == 0 || ((actor->moveFlags >> 30) & 1U) != 0) {
        return 0;
    }
    sub_1411BDC90(actor, opcode, flags);
    return 1;
}

// 0x1411D1E00 (46B) - sub_1411D1E00
void sub_1411D1E00(void* ctx, uint32_t a) {
    uint32_t oldFlags = player_queue_mode_flags();
    uint32_t newFlags = oldFlags & 0xFFFFFFDFU;
    sub_1411D20E0(a, ctx, oldFlags, newFlags);
    player_queue_mode_flags() = newFlags;
}

// 0x14118B530 (45B) - sub_14118B530
void sub_14118B530(MoveNodePtr* holder, void* node) {
    if (holder->node != nullptr) {
        sub_14117CBB0(holder->node);
    }
    holder->node = node;
}

// 0x1411B3320 (45B) - sub_1411B3320
uint8_t sub_1411B3320(MoveOwnerHandle* holder) {
    if (holder->unit == nullptr) {
        return 0;
    }
    WowGuid128 empty{};
    return sub_1411A9210(holder, &empty) ? 1 : 0;
}

// 0x1411C8B50 (45B) - sub_1411C8B50
void sub_1411C8B50(void* self, void* a, void* b) {
    MoveNetArgs args{ a, b, nullptr };
    sub_1411C8B90(self, reinterpret_cast<void*>(&g_pmq_1411C9190_8), &args);
}

// 0x1411F5050 (45B) - sub_1411F5050
void sub_1411F5050(MoveIterState* iter, uint8_t* base) {
    uint32_t idx = sub_14020A9C0(iter);
    iter->current = base + (static_cast<size_t>(idx) << 5);
}

// 0x1411F5150 (45B) - sub_1411F5150
void sub_1411F5150(MoveIterState* iter, uint8_t* base) {
    uint32_t idx = sub_1411F4900(iter);
    iter->current = base + (static_cast<size_t>(idx) << 5);
}

// 0x1411A6FA0 (44B) - sub_1411A6FA0
void sub_1411A6FA0(MoveActorState* actor) {
    sub_141195700(actor, 1);
    if ((actor->moveFlags & 0x6008FFU) != 0) {
        sub_14119A650(actor);
    }
}

// 0x1411F8068 (44B) - sub_1411F8068
void sub_1411F8068() {
    MoveTagPair local{};
    local.flag = g_pmq_1427C03F9_9;
    local.state = 0;
    sub_14109B560(&local);
    sub_140C70370(&local);
}

// 0x14119E3F0 (42B) - sub_14119E3F0
uint8_t sub_14119E3F0(MoveActorState* actor) {
    if (actor->activeSpline == nullptr) {
        return 0;
    }
    return sub_141192300(actor, 0x80U) == 0 ? 1 : 0;
}

// 0x1411A4B60 (42B) - sub_1411A4B60
void sub_1411A4B60(MoveActorState* actor) {
    auto* info = static_cast<MoveSessionInfo*>(sub_141285E90());
    sub_1411BD340(actor->ownerUnit, info->zoneId);
    sub_1411A5B10(actor);
}

// 0x1411DB770 (42B) - sub_1411DB770
void sub_1411DB770(void* mgr, const MoveFormatEntry* entry) {
    sub_1411DB990(
        mgr,
        reinterpret_cast<void*>(entry->arg3),
        reinterpret_cast<void*>(entry->arg2),
        reinterpret_cast<void*>(entry->arg0),
        reinterpret_cast<void*>(entry->arg1),
        entry->arg4);
}

// 0x14118C890 (41B) - sub_14118C890
void* sub_14118C890(uint32_t size) {
    return sub_14150BE60(size, reinterpret_cast<const char*>(&g_pmq_1427BA1D0_10), 0x28CU, 0x12U, 0U);
}

// 0x141195210 (41B) - sub_141195210
uint8_t sub_141195210(MoveActorState* actor) {
    if ((actor->moveFlags & 0x30U) == 0) {
        return 0;
    }
    actor->moveFlags &= ~0x30U;
    sub_141195740(actor, 0, 1);
    return 1;
}

// 0x1411BD340 (41B) - sub_1411BD340
void sub_1411BD340(void*, uint32_t value) {
    MovePacketFrame pkt{};
    sub_1424C2880(&pkt);
    pkt.payload[0] = value;
    sub_1402BCD10(&pkt);
}

// 0x14119C230 (40B) - sub_14119C230
uint8_t sub_14119C230(void* self) {
    if (!sub_141190BC0(self)) {
        return 0;
    }
    sub_14119DA20(self);
    return 1;
}

// 0x1411993B0 (39B) - sub_1411993B0
void sub_1411993B0(MoveQueueItem* item, uint32_t kind) {
    item->kind = kind;
    sub_141592640(item->timerBytes, 0, 0);
    item->state = 0;
}

// 0x14118C660 (38B) - sub_14118C660
void sub_14118C660(uint32_t* begin, uint32_t* end, const WowGuid128* ctx) {
    WowGuid128 local = *ctx;
    sub_14118BA40(begin, end, end - begin, &local);
}

// 0x141191B40 (37B) - sub_141191B40
void sub_141191B40(MoveActorState* actor, void* outPos, void* a, void* b) {
    sub_1411987A0(actor->activeSpline, outPos, actor->fallSpeed, a, b);
}

// 0x1411A3DB0 (37B) - sub_1411A3DB0
void sub_1411A3DB0(uint32_t id) {
    auto* info = static_cast<MoveSessionInfo*>(sub_141285E90());
    info->prevId = info->currentId;
    info->currentId = id;
}

// 0x1411A4410 (37B) - sub_1411A4410
void sub_1411A4410(MoveActorState* actor) {
    if (((actor->moveFlags >> 19) & 1U) != 0) {
        sub_141194160(actor);
    }
    sub_141190750(actor);
}

// 0x1411C2D60 (37B) - sub_1411C2D60
void sub_1411C2D60(MoveActorState* actor, void* a, void* b, void* c, uint32_t d) {
    sub_1411C6BF0(actor->clientObj, a, b, actor, c, d);
}

// 0x14118D6C0 (36B) - sub_14118D6C0
void sub_14118D6C0(MoveAsyncSlot* slot) {
    if (slot->job != nullptr) {
        sub_1408A9E40(slot->job);
    }
    slot->flags |= 1U;
}

// 0x141198600 (36B) - sub_141198600
uint8_t sub_141198600(MoveSlotTable* table, uint32_t key, uint32_t limit) {
    uint32_t value = 0;
    sub_1411DC2E0(table->tableBytes, key, &value);
    return limit <= value ? 1 : 0;
}

// 0x1411A4210 (36B) - sub_1411A4210
void sub_1411A4210(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, (off ^ 1U) + 0x34U, 1, param);
}

// 0x1411A44E0 (36B) - sub_1411A44E0
void sub_1411A44E0(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, (off ^ 1U) + 0x25U, 1, param);
}

// 0x1411A4680 (36B) - sub_1411A4680
void sub_1411A4680(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, (off ^ 1U) + 0x28U, 1, param);
}

// 0x1411A4AF0 (36B) - sub_1411A4AF0
void sub_1411A4AF0(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, (off ^ 1U) + 0x2AU, 1, param);
}

// 0x1411A4B30 (36B) - sub_1411A4B30
void sub_1411A4B30(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, (off ^ 1U) + 0x46U, 1, param);
}

// 0x1411A5650 (36B) - sub_1411A5650
void sub_1411A5650(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, (off ^ 1U) + 0x2EU, 1, param);
}

// 0x1411A7260 (36B) - sub_1411A7260
void sub_1411A7260(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, (off ^ 1U) + 0x2CU, 1, param);
}

// 0x1411C5DE0 (36B) - sub_1411C5DE0
void sub_1411C5DE0(MoveActorState* actor) {
    sub_1411C7360(actor->clientObj);
    sub_1411C2F90(actor, 0);
}

// 0x1411F5430 (36B) - sub_1411F5430
float sub_1411F5430(const MoveSinglePtr* holder, float val) {
    auto* range = static_cast<const MoveVecRange*>(holder->data);
    float res = sub_14085A4A0(range->rangeB, range->rangeA, val);
    return res < 1e-6f ? 1e-6f : res;
}

// 0x1411A9480 (34B) - sub_1411A9480
uint8_t sub_1411A9480(MoveActorState* actor) {
    if ((actor->moveFlags & 0x6008FFU) != 0) {
        return 1;
    }
    return sub_1411A94B0(actor) != 0 ? 1 : 0;
}

// 0x1411F6FE0 (34B) - sub_1411F6FE0
void sub_1411F6FE0(uint8_t enabled) {
    auto* state = static_cast<MoveGlobalFlag*>(sub_1411F6990());
    state->enabled = enabled;
    sub_140210A80(reinterpret_cast<void*>(&g_pmq_142F87D08_11));
}

// 0x14118A9F0 (33B) - sub_14118A9F0
void sub_14118A9F0(MoveFlagWord* item) {
    sub_141189480(item);
    if ((item->flags & 1U) != 0) {
        item->flags &= ~1U;
    }
}

// 0x1411A4440 (32B) - sub_1411A4440
void sub_1411A4440(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, off + 0x21U, 1, param);
}

// 0x1411A4460 (32B) - sub_1411A4460
void sub_1411A4460(void* self, uint32_t a, uint32_t param, uint8_t off) {
    sub_14119A430(self, a, off + 0x23U, 1, param);
}

// 0x1411CD3A0 (32B) - sub_1411CD3A0
float sub_1411CD3A0() {
    return static_cast<float>(static_cast<uint32_t>(sub_1411CE3D0())) * 0.001f;
}

// 0x1411AC480 (31B) - sub_1411AC480
void sub_1411AC480() {
    sub_1411AC3F0(reinterpret_cast<void*>(&g_pmq_142BA6578_12));
    g_pmq_142F42054_13 = 0;
}

// 0x1411919F0 (30B) - sub_1411919F0
uint32_t sub_1411919F0() {
    auto* info = static_cast<MoveSessionInfo*>(sub_141285E90());
    if (info == nullptr) {
        return 0;
    }
    return info->state;
}

// 0x1411C25D0 (30B) - sub_1411C25D0
void sub_1411C25D0(void*, void* target) {
    sub_141C4F180(target);
    sub_141C4F1A0(target);
}

// 0x1411A5630 (29B) - sub_1411A5630
void sub_1411A5630(void* self) {
    sub_141194160(self);
    sub_1411A7F60(self, 1);
}
