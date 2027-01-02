// Clean Tier 2 world reconstruction: PhysicsWorld variable-size allocator initialization.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct PhysListHeader {
    PhysListHeader* next;
    PhysListHeader* prev;
    u64 count;
};

struct PhysPoolListener {
    const char* name;
    u64 reserved;
};

struct PhysPoolDesc {
    u64 nameLow;
    u64 nameHigh;
    u32 bucketA;
    u32 bucketB;
    u32 bucketC;
    u32 flags0;
    u64 zero0;
    u64 zero1;
    u64 bucketD;
    u32 zero2;
    u32 zero3;
    u32 zero4;
    u32 bucketE;
    u32 bucketF;
    u32 bucketG;
    u64 labelLow;
    u64 labelHigh;
    u8 tailFlags[2];
};

struct PhysicsWorldPool {
    u16* handleSlot;         // +0x00
    PhysPoolListener* listener; // +0x08
    u16 poolCapacity;        // +0x10
    u8 pad12[0x36];
    PhysListHeader listA;    // +0x48..+0x5F
    u64 slotsA[6];           // +0x60..+0x8F
    PhysListHeader listB;    // +0x90..+0xA7
    void* helperObj;         // +0xA8
};
static_assert(offsetof(PhysicsWorldPool, listA) == 0x48, "listA");
static_assert(offsetof(PhysicsWorldPool, listB) == 0x90, "listB");
static_assert(offsetof(PhysicsWorldPool, helperObj) == 0xA8, "helperObj");

extern const u64 g_physAllocHeaderStr[2];    // 0x1427D6410
extern const u64 g_physPresetSmall[2];       // 0x1427D6420
extern const u64 g_physPresetMedium[2];      // 0x1427D6430
extern const u64 g_physPresetLarge[2];       // 0x1427D6440
extern const char g_physPoolTagFile[];       // 0x1427D63B0
extern const char g_physParticle8KName[];    // 0x1427D6378

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" u16 PhysCreateVariablePool(const PhysPoolDesc* desc);                                      // 0x1423C4CE0
extern "C" void PhysInitPoolListener(PhysPoolListener* listener, u32 flags);                          // 0x1414A6420
extern "C" void PhysAttachPoolListener(u16 poolId, PhysPoolListener* listener);                       // 0x1423C5B50
extern "C" u64 w94m_pool_init_1414bcfc0(u64 arg); // 0x1414BCFC0
static inline void* Adapt_PhysAllocHelperObject(u32 _a0) { return reinterpret_cast<void*>(w94m_pool_init_1414bcfc0(static_cast<u64>(_a0))); }

static inline u32 HashPhysFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1414A2C60 (610B)
PhysicsWorldPool* InitPhysicsWorldPool(PhysicsWorldPool* self, i32 presetKind) {
    self->handleSlot = nullptr;
    self->listener = nullptr;
    self->poolCapacity = 0x4000;

    self->listA.next = &self->listA;
    self->listA.prev = &self->listA;
    self->listA.count = 0;

    self->listB.next = &self->listB;
    self->listB.prev = &self->listB;
    self->listB.count = 0;

    for (u32 i = 0; i < 6; ++i) {
        self->slotsA[i] = 0;
    }

    PhysPoolDesc desc{};
    desc.nameLow = g_physAllocHeaderStr[0];
    desc.nameHigh = g_physAllocHeaderStr[1];
    desc.tailFlags[0] = 1;
    desc.tailFlags[1] = 1;

    if (presetKind == 2) {
        desc.labelLow = g_physPresetMedium[0];
        desc.labelHigh = g_physPresetMedium[1];
        desc.bucketA = 0x100;
        desc.bucketB = 0x100;
        desc.bucketC = 0x100;
        desc.bucketD = 0x100;
        desc.bucketG = 0x40;
    } else if (presetKind == 3) {
        desc.labelLow = g_physPresetLarge[0];
        desc.labelHigh = g_physPresetLarge[1];
        desc.bucketA = 0x800;
        desc.bucketB = 0x400;
        desc.bucketC = 0x800;
        desc.bucketD = 0x800;
        desc.bucketF = 0x20;
        desc.bucketG = 0x80;
    } else {
        desc.labelLow = g_physPresetSmall[0];
        desc.labelHigh = g_physPresetSmall[1];
        desc.bucketA = 0x40;
        desc.bucketC = 0x40;
        desc.bucketD = 0x40;
        desc.bucketG = 0x10;
    }

    auto* handleSlot = static_cast<u16*>(
        w57a_AllocTagged(2, 0x14, g_physPoolTagFile, HashPhysFile(g_physPoolTagFile + 1), 0x224, 0));
    *handleSlot = 0xFFFFu;
    self->handleSlot = handleSlot;
    *self->handleSlot = PhysCreateVariablePool(&desc);

    auto* listener = static_cast<PhysPoolListener*>(
        w57a_AllocTagged(0x10, 0x14, g_physPoolTagFile, HashPhysFile(g_physPoolTagFile + 1), 0x228, 0));
    listener->name = g_physParticle8KName;
    listener->reserved = 0;
    self->listener = listener;

    PhysInitPoolListener(listener, 0);
    PhysAttachPoolListener(*self->handleSlot, self->listener);
    self->helperObj = Adapt_PhysAllocHelperObject(2);
    return self;
}
