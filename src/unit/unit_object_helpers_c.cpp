#include "wow/unit.h"

#include <cstdint>
#include <cstring>

struct UnitActionTarget;

extern "C" {
extern int32_t sub_14026BE40(void* pool, UnitActionTarget* target); // 0x14026be40
extern float sub_14118E420(void* sub, float val); // 0x14118e420
extern bool sub_1412D5DF0(void* obj); // 0x1412d5df0
extern void sub_1412BDCF0(void* obj, uint32_t a, uint8_t b); // 0x1412bdcf0
extern void sub_1411A5E80(void* sub, int32_t mode, float speed, uint32_t flag); // 0x1411a5e80
extern void sub_1407E4C60(void* rec); // 0x1407e4c60
extern void sub_1406DAA40(void* obj); // 0x1406daa40
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void sub_141376490(void* entry); // 0x141376490
extern void sub_1407E4E60(void* rec); // 0x1407e4e60
extern void sub_140A823D0(void* pkt); // 0x140a823d0
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern void sub_141382020(void* obj); // 0x141382020
extern void sub_1413802E0(void* obj, uint32_t a, void* arg); // 0x1413802e0
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern int32_t sub_1413CA7A0(void* meta); // 0x1413ca7a0
extern int32_t sub_1413CA7E0(void* meta); // 0x1413ca7e0
extern void sub_1413CC5C0(void* vp, uint32_t state, void* vehicle, uint8_t seat,
                          int32_t nowMs, void* rec, void* guid, uint32_t zero); // 0x1413cc5c0
extern void sub_141275810(void* slot); // 0x141275810
extern void sub_14022DC70(void* obj); // 0x14022dc70

extern uint8_t g_unitActionPool_142B78DE0[]; // 0x142b78de0
extern uint32_t g_unitActionFlags_142F9007C; // 0x142f9007c
}

namespace {

struct SpeedUnitObj {
    void** vtable;          // 0x000
    uint8_t pad08[0x190];
    void* moveInfo;         // 0x198
    uint8_t pad1A0[0x1440];
    uint8_t moveCtrl[8];    // 0x15E0
};

struct RefEntryObj {
    uint8_t* prev;          // 0x00
    uintptr_t nextTagged;   // 0x08
    uint8_t pad10[0x28];
    uint8_t sub38[8];       // 0x38
};

struct RefEntryCtx {
    uint64_t pad00;
    RefEntryObj* entry;     // 0x08
};

struct TradeStateObj {
    uint8_t guidA[0x10];    // 0x00
    uint8_t pad10[0x20];
    uint8_t clear30[0x10];  // 0x30
    uint8_t pad40[0x10];
    uint32_t tradeSeq;      // 0x50
    uint32_t pad54;
    uint8_t guidB[0x10];    // 0x58
    uint8_t pad68[0x24];
    uint64_t pendingKey;    // 0x8C
    uint32_t pendingValue;  // 0x94
    uint8_t pad98[0x24];
    uint64_t lastKey;       // 0xBC
    uint32_t lastValue;     // 0xC4
};

struct TradePacket {
    uint8_t header[0x20];   // 0x00
    uint8_t guidA[0x10];    // 0x20
    uint32_t tradeSeq;      // 0x30
    uint32_t pad34;
    uint8_t guidB[0x10];    // 0x38
    uint64_t pendingKey;    // 0x48
    uint32_t pendingValue;  // 0x50
    uint8_t pad54[0x0C];
};

struct VehicleMgrObj {
    uint8_t pad00[0x300];
    int32_t linkOffset;     // 0x300
    uint8_t pad304[0x0C];
    uintptr_t headRaw;      // 0x310
};

struct VehiclePassengerObj {
    uint8_t pad00[0xE818];
    void* meta;             // 0xE818
};

struct FiveSlotEntry {
    uint64_t linkPrev;      // 0x000
    uint64_t linkNext;      // 0x008
    uint8_t pad10[0xB4];
    uint32_t entryFlags;    // 0x0C4
    uint8_t padC8[0x10];
    uint32_t slotId;        // 0x0D8
    uint32_t padDC;
    uint64_t ownerGuid;     // 0x0E0
    uint32_t slotState;     // 0x0E8
    uint32_t padEC;
    uint32_t slotMask;      // 0x0F0
    uint8_t padF4[0x1C];
    void* ptr110;           // 0x110
    uint64_t strLen;        // 0x118
    uint64_t strCap;        // 0x120
    uint8_t buf128[0x20];   // 0x128
    uint64_t extraHandle;   // 0x148
    uint8_t pad150[0x38];
};
static_assert(sizeof(FiveSlotEntry) == 0x188, "FiveSlotEntry size");

struct FiveSlotTable {
    FiveSlotEntry slots[5]; // 0x000..0x7A7
    uint32_t tailId;        // 0x7A8
};

struct ColorScaleRecord {
    uint32_t kind;          // 0x00
    uint16_t flags04;       // 0x04
    uint16_t pad06;
    uint32_t recordId;      // 0x08
    uint32_t pad0C;
    uint64_t keyLo;         // 0x10
    uint64_t keyHi;         // 0x18
    uint64_t groupRef;      // 0x20
    uint32_t phase;         // 0x28
    uint32_t pad2C;
    uint64_t startTime;     // 0x30
    uint64_t endTime;       // 0x38
    uint64_t paramA;        // 0x40
    uint32_t paramB;        // 0x48
    uint32_t paramC;        // 0x4C
    uint32_t paramD;        // 0x50
    uint32_t paramE;        // 0x54
    uint32_t paramF;        // 0x58
    uint32_t paramG;        // 0x5C
    uint32_t paramH;        // 0x60
    float scales[6];        // 0x64..0x7B
    uint32_t tintMaskLo;    // 0x7C
    uint32_t tintMaskHi;    // 0x80
    uint32_t blendMode;     // 0x84
    uint32_t targetSlot;    // 0x88
    uint8_t flags8C;        // 0x8C
    uint8_t pad8D[3];
    uint64_t ownerRef;      // 0x90
    uint32_t sub98;         // 0x98
};
static_assert(offsetof(ColorScaleRecord, scales) == 0x64, "scales");
static_assert(offsetof(ColorScaleRecord, sub98) == 0x98, "sub98");

} // namespace

// 0x1412f0f90 (178B) - unit_apply_speed_change_state
extern "C" void sub_1412F0F90(SpeedUnitObj* unit, int32_t mode, float speed) {
    if (sub_14026BE40(g_unitActionPool_142B78DE0, reinterpret_cast<UnitActionTarget*>(unit)) == 0) {
        return;
    }
    g_unitActionFlags_142F9007C |= 1u;
    const float adjusted = sub_14118E420(unit->moveInfo, speed);
    if (sub_1412D5DF0(unit) && (g_unitActionFlags_142F9007C & 1u) == 0u) {
        sub_1412BDCF0(unit, 0u, 1u);
    }
    sub_1411A5E80(unit->moveCtrl, mode, adjusted, 0u);
    using GetStateFn = int32_t (*)(void*);
    using SetStateFn = void (*)(void*, uint32_t, uint32_t);
    if (reinterpret_cast<GetStateFn>(unit->vtable[0x3a0 / 8])(unit) == 3) {
        reinterpret_cast<SetStateFn>(unit->vtable[0x398 / 8])(unit, 0u, 0u);
    }
    g_unitActionFlags_142F9007C &= ~1u;
}

// 0x14136e080 (177B) - unit_ref_entry_dispatch_or_free
extern "C" void sub_14136E080(RefEntryCtx* ctx, void* unused, void** refPtr, const int32_t* opPtr) {
    (void)unused;
    void* ref = *refPtr;
    const int32_t op = *opPtr;
    if (ref != nullptr) {
        sub_1407E4C60(ref);
    }
    RefEntryObj* entry = ctx->entry;
    if (op == 0) {
        sub_141376490(entry);
    } else if (entry != nullptr) {
        sub_1406DAA40(entry->sub38);
        uint8_t* prev = entry->prev;
        if (prev != nullptr) {
            const uintptr_t nxtVal = entry->nextTagged;
            uint8_t** slot = nullptr;
            if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
                const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(entry)) -
                                      *reinterpret_cast<int32_t*>(prev + 8);
                slot = reinterpret_cast<uint8_t**>(nxtVal + delta);
            } else {
                slot = reinterpret_cast<uint8_t**>(nxtVal & ~1ULL);
            }
            *slot = prev;
            *reinterpret_cast<uintptr_t*>(prev + 8) = nxtVal;
            entry->prev = nullptr;
            entry->nextTagged = 0u;
        }
        sub_14020A260(entry, 0xe8u);
    }
    if (ref != nullptr) {
        sub_1407E4E60(ref);
    }
}

// 0x14137d090 (177B) - unit_send_trade_packet_and_reset
extern "C" void sub_14137D090(TradeStateObj* state, void* arg) {
    TradePacket pkt = {};
    sub_140A823D0(&pkt);
    memcpy(pkt.guidA, state->guidA, 16u);
    pkt.tradeSeq = state->tradeSeq;
    pkt.pendingValue = state->pendingValue;
    memcpy(pkt.guidB, state->guidB, 16u);
    pkt.pendingKey = state->pendingKey;
    sub_1402BCD10(&pkt);
    state->lastKey = state->pendingKey;
    state->lastValue = state->pendingValue;
    memset(state->clear30, 0, 16u);
    sub_141382020(state);
    sub_1413802E0(state, 0u, arg);
}

// 0x1413c33b0 (177B) - unit_vehicle_notify_passengers
extern "C" void sub_1413C33B0(VehicleMgrObj* vehicle) {
    const uintptr_t rawHead = vehicle->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = vehicle->linkOffset;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        auto* obj = static_cast<VehiclePassengerObj*>(sub_141484770(
            *reinterpret_cast<const void* const*>(node + 0x38),
            8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp",
            0x31du));
        if (obj != nullptr && obj->meta != nullptr && sub_1413CA7A0(obj->meta) != 0) {
            const int32_t state = sub_1413CA7E0(obj->meta);
            sub_1413CC5C0(obj->meta, static_cast<uint32_t>(state), nullptr, 0u, 0, nullptr, nullptr, 0u);
        }
        node = next;
    }
}

// 0x141274710 (174B) - unit_init_five_slot_table
extern "C" FiveSlotTable* sub_141274710(FiveSlotTable* self) {
    for (int i = 0; i < 5; ++i) {
        FiveSlotEntry& s = self->slots[i];
        s.linkPrev = 0u;
        s.linkNext = 0u;
        s.ptr110 = s.buf128;
        s.slotId = 0u;
        s.ownerGuid = 0u;
        s.slotState = 0u;
        s.slotMask = 0u;
        s.strLen = 0u;
        s.strCap = 0x8000000000000001ULL;
        s.extraHandle = 0u;
        s.entryFlags = 0u;
        sub_141275810(&s);
    }
    self->tailId = 0xffffffffu;
    return self;
}

// 0x1413db9f0 (174B) - unit_init_color_scale_record
extern "C" ColorScaleRecord* sub_1413DB9F0(ColorScaleRecord* self) {
    self->kind = 3u;
    self->flags04 = 0u;
    self->recordId = 0u;
    self->keyLo = 0u;
    self->keyHi = 0u;
    self->groupRef = 0u;
    self->phase = 0u;
    self->startTime = 0u;
    self->endTime = 0u;
    self->flags8C &= 0xfcu;
    self->tintMaskLo = 0u;
    self->tintMaskHi = 0u;
    self->blendMode = 0u;
    self->targetSlot = 0xffffffffu;
    self->ownerRef = 0u;
    sub_14022DC70(&self->sub98);
    self->paramA = 0u;
    self->paramB = 0u;
    self->paramC = 0u;
    self->paramD = 0u;
    self->paramE = 0u;
    self->paramF = 0u;
    self->paramG = 0u;
    self->paramH = 0u;
    for (int i = 0; i < 6; ++i) {
        self->scales[i] = 1.0f;
    }
    return self;
}
