#include "wow/player.h"

#include <cstdint>
#include <cstring>

using u32 = uint32_t;
using u64 = uint64_t;

struct PlayerDeferredEvent;
struct PlayerMoveGlobals;

extern "C" {
extern const char* sub_1402DA9C0(void* player); // 0x1402da9c0
extern void* sub_141243AC0(void* mgr); // 0x141243ac0
extern uint8_t sub_14124A030(void* sub); // 0x14124a030
extern void sub_1405E5010(void* obj, uint32_t zero); // 0x1405e5010
extern uint8_t sub_141256660(void* sub); // 0x141256660
extern uint8_t sub_141249570(void* player); // 0x141249570
extern void sub_140A9BC20(void* pkt); // 0x140a9bc20
extern void* sub_140228380(void* holder); // 0x140228380
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern void sub_1401FE520(const void* guid); // 0x1401fe520
extern void sub_1411C0870(void* obj); // 0x1411c0870
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_1411C01E0(void* obj); // 0x1411c01e0
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
extern void sub_141199F80(void* snapshot, void* self); // 0x141199f80
extern void sub_141194CD0(void* self); // 0x141194cd0
extern void sub_141195210(void* self); // 0x141195210
extern void sub_141194FC0(void* self); // 0x141194fc0
extern void sub_141190E70(void* self); // 0x141190e70
extern void sub_141190D90(void* self, uint32_t zero); // 0x141190d90
extern PlayerMoveGlobals* sub_141285E90(); // 0x141285e90
extern PlayerDeferredEvent* sub_1411ACDF0(uint32_t timestamp, uint32_t kind); // 0x1411acdf0
extern void sub_1411AC830(void* queue, PlayerDeferredEvent* ev); // 0x1411ac830
extern void sub_14119A650(void* self); // 0x14119a650

extern void* g_playerDtorVtbl_1427BB3C0; // 0x1427bb3c0
extern void* g_playerLogCtx_142F41F90; // 0x142f41f90
}

namespace {

struct LogoutPlayerObj {
    uint8_t pad00[0x180];
    uint8_t sub180[0x10];   // 0x180
    uint8_t pad190[0xE810];
    uint8_t subE9A0[0x10];  // 0xE9A0
};

struct LogoutPacket {
    uint8_t header[0x20];
    uint8_t payload[0x10];
};

struct NetVecSlot {
    void* data;
    uint64_t count;
    int64_t cap;
};
static_assert(sizeof(NetVecSlot) == 0x18, "NetVecSlot size");

struct NetDtorObj {
    void* vtable;           // 0x000
    uint8_t pad08[0x248];
    NetVecSlot slots[3];    // 0x250..0x297
};
static_assert(sizeof(NetDtorObj) == 0x298, "NetDtorObj size");

struct M2SkelArray64 {
    uint16_t count;         // 0x00
    uint16_t ptrHi;         // 0x02
    uint32_t offsetOrLo;    // 0x04
};

struct MoveSnapshot {
    uint8_t pad00[0x1C];
    uint32_t flags;         // 0x1C
    uint8_t pad20[0x30];
};

struct MoveNotifyTarget {
    uintptr_t vtableRaw;    // 0x00
};

struct MoveOwnerObj {
    uint8_t pad00[0x15C];
    uint32_t timestamp;     // 0x15C
};

struct MoveStateObj {
    uint8_t pad00[0x58];
    uint32_t moveFlags;     // 0x58
    uint8_t pad5C[0x134];
    uint8_t eventQueue[0x18]; // 0x190
    MoveNotifyTarget target; // 0x1A8
};

struct DualGuidNode {
    uint64_t pad00;
    DualGuidNode* next;     // 0x08
    uint8_t pad10[0x20];
    uint64_t guidLo;        // 0x30
    uint64_t guidHi;        // 0x38
};

struct DualGuidMgr {
    uint8_t pad00[0x10];
    uintptr_t headA;        // 0x10
    uint8_t pad18[0x10];
    uintptr_t headB;        // 0x28
};

struct MovePosEvent {
    uint8_t pad00[0x4C];
    uint8_t flags4C;        // 0x4C
    uint8_t pad4D[0x07];
    uint64_t posXY;         // 0x54
    float posZ;             // 0x5C
    float facing;           // 0x60
    uint8_t pad64[0x24];
    uint32_t extra;         // 0x88
    uint32_t mask;          // 0x8C
};

} // namespace

// 0x141248a50 (169B) - player_check_logout_and_notify
extern "C" void sub_141248A50(LogoutPlayerObj* player) {
    const char* name = sub_1402DA9C0(player);
    void* obj = sub_141243AC0(const_cast<char*>(name));
    if (sub_14124A030(player->sub180) != 0u && obj != nullptr) {
        sub_1405E5010(obj, 0u);
    }
    if (sub_141256660(player->subE9A0) != 0u && sub_141249570(player) != 0u) {
        LogoutPacket pkt = {};
        sub_140A9BC20(&pkt);
        *static_cast<uint8_t*>(sub_140228380(pkt.payload)) = 0u;
        sub_1402BCD10(&pkt);
        sub_1401FE520(&pkt);
    }
}

// 0x1411c18a0 (164B) - player_net_obj_scalar_dtor
extern "C" NetDtorObj* sub_1411C18A0(NetDtorObj* self, uint32_t flags) {
    self->vtable = &g_playerDtorVtbl_1427BB3C0;
    sub_1411C0870(self);
    for (int i = 2; i >= 0; --i) {
        if (self->slots[i].cap >= 0) {
            sub_14020B190(self->slots[i].data, "unk", -6, 0u);
            self->slots[i].data = nullptr;
        }
    }
    sub_1411C01E0(self);
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x298u);
    }
    return self;
}

// 0x141177400 (160B) - player_m2_skeleton_fixup_array_64
extern "C" int32_t sub_141177400(uint8_t* base, uint32_t totalSize, uint32_t unused,
                                 M2SkelArray64* m2Array, const int32_t* sentinel) {
    (void)unused;
    if (*sentinel != -1) {
        return 1;
    }
    const uint32_t off = m2Array->offsetOrLo;
    if (off > totalSize) {
        if (g_playerLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_playerLogCtx_142F41F90,
                          "M2SkeletonInit M2Array failure, offset():(%d) > size:(%d)",
                          off, totalSize);
        }
        return 0;
    }
    const uint16_t count = m2Array->count;
    const uint32_t bytes = static_cast<uint32_t>(count) << 6;
    if (off + bytes > totalSize) {
        if (g_playerLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_playerLogCtx_142F41F90,
                          "M2SkeletonInit M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                          off, bytes, totalSize);
        }
        return 0;
    }
    const uintptr_t ptr = (count != 0u) ? reinterpret_cast<uintptr_t>(base + off) : 0u;
    m2Array->offsetOrLo = static_cast<uint32_t>(ptr);
    m2Array->ptrHi = static_cast<uint16_t>(ptr >> 32);
    return 1;
}

// 0x14119daa0 (160B) - player_reset_movement_flags_and_notify
extern "C" void sub_14119DAA0(MoveStateObj* state) {
    MoveSnapshot snap = {};
    sub_141199F80(&snap, state);
    sub_141194CD0(state);
    state->moveFlags &= 0xfd901fffu;
    sub_141195210(state);
    sub_141194FC0(state);
    if ((state->moveFlags & 0x0cu) != 0u) {
        sub_141190E70(state);
    }
    sub_141190D90(state, 0u);
    state->moveFlags &= 0xffffe7ffu;
    if (state->moveFlags != snap.flags) {
        auto* owner = reinterpret_cast<MoveOwnerObj*>(sub_141285E90());
        if (owner != nullptr) {
            uint32_t ts = owner->timestamp;
            void* obj = ((state->target.vtableRaw & 1u) != 0u)
                ? reinterpret_cast<void*>(state->target.vtableRaw & ~1ULL)
                : &state->target;
            using NotifyFn = void (*)(void*, uint32_t*, void*);
            auto** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<NotifyFn>(vtbl[1])(obj, &ts, &snap);
        }
    }
}

// 0x1411963f0 (162B) - player_contains_guid_in_dual_lists
extern "C" bool sub_1411963F0(const DualGuidMgr* mgr, const uint64_t* guid) {
    const uintptr_t heads[2] = {mgr->headA, mgr->headB};
    for (int i = 0; i < 2; ++i) {
        const auto* node = ((heads[i] & 1u) != 0u) ? nullptr : reinterpret_cast<const DualGuidNode*>(heads[i]);
        while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
            if (node->guidLo == guid[0] && node->guidHi == guid[1]) {
                return true;
            }
            node = node->next;
        }
    }
    return false;
}

// 0x14119a380 (162B) - player_enqueue_movement_pos_event
extern "C" void sub_14119A380(MoveStateObj* state, uint32_t timestamp, uint32_t kind, uint8_t flag,
                              uint32_t extra, const uint64_t* posXY, float posZ, float facing) {
    if (((state->moveFlags >> 0x1e) & 1u) != 0u) {
        return;
    }
    auto* ev = reinterpret_cast<MovePosEvent*>(sub_1411ACDF0(timestamp, kind));
    ev->flags4C = static_cast<uint8_t>((ev->flags4C & 0xfdu) | ((flag & 1u) << 1));
    ev->extra = extra;
    ev->mask |= 0x80380400u;
    ev->posXY = *posXY;
    ev->posZ = posZ;
    ev->facing = facing;
    sub_1411AC830(state->eventQueue, reinterpret_cast<PlayerDeferredEvent*>(ev));
    sub_14119A650(state);
}
