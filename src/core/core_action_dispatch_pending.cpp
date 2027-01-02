#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct DispatchPayloadVtable {
    void (*destroy)(void* self, i32 freeFlag); // +0x00
};

struct DispatchPayload {
    u64 selfPtrOrTag; // +0x00
    u8 pad08[0x20];
    u32 primaryId; // +0x28
    u8 pad2c[0x20];
    RawGuid128 auxGuid; // +0x48
    u8 pad58[0x04];
    u32 secondaryId; // +0x5c
    u8 pad60[0x04];
    u32 primaryValue; // +0x64
    u8 pad68[0x10];
    u8 flagByteA; // +0x78
    u8 flagByteB; // +0x79
    u8 flagByteC; // +0x7a
    u8 flagByteD; // +0x7b
    u8 flagByteE; // +0x7c
    u8 flagByteF; // +0x7d
    u8 flagByteG; // +0x7e
    u8 flagByteH; // +0x7f
    u8 flagByteI; // +0x80
    u8 pad81[0x0f];
    const void* extraPtr; // +0x90
    i32 handleVal; // +0x90 overlay / sentinel
    u32 tailStatus; // +0x94
};

struct ActionNode {
    u8 pad00[0x510];
    RawGuid128 targetGuid; // +0x510
    u8 pad520[0x44];
    u32 hasSecondary; // +0x564
    u32 secondaryId; // +0x568
    u32 pad56c;
    u32 primaryId; // +0x570
    u8 pad574[0x64];
    RawGuid128 auxGuid; // +0x5d8
    u8 pad5e8[0x1c];
    u32 primaryValue; // +0x604
    u8 extraBlock[0x294]; // +0x608
    u8 flagLo; // +0x89c
    u8 flagHi; // +0x89d
};

extern "C" {
void core_action_send_primary(ActionNode* node, void* payload); // 0x141a218e0
void core_action_send_secondary(ActionNode* node, void* payload); // 0x141a1d450
void core_action_finalize(ActionNode* node); // 0x141a0e640
void core_action_build_header(void* payload, RawGuid128* outA, RawGuid128* outB); // 0x1419fb910
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
}

struct ActionPayloadStorage {
    u64 tagSlot; // +0x00
    u8 pad08[0x20];
    u32 primaryId; // +0x28
    u8 pad2c[0x1c];
    RawGuid128 auxGuid; // +0x48
    u8 pad58[0x18];
    union {
        i32 handleVal; // +0x70
        const void* extraPtr; // +0x70
    };
    u8 pad78[0x1c];
    u32 primaryValue; // +0x94
    u8 pad98[0x04];
    u32 secondaryId; // +0x9c
    u8 padA0[0x0c];
    u8 flagAc; // +0xac
    u8 flagAd; // +0xad
    u8 flagAe; // +0xae
    u8 flagAf; // +0xaf
    u8 flagB0; // +0xb0
    u8 padB1;
    u8 flagB2; // +0xb2
    u8 flagB3; // +0xb3
    u8 flagB4; // +0xb4
    u8 padB5;
    u8 flagB6; // +0xb6
    u8 padB7[0x19];
    u8 tailReady; // +0xd0
    u8 padD1[0x2f];
};

static inline void releaseTaggedPayload(ActionPayloadStorage* storage) {
    u64 tag = storage->tagSlot;
    void* obj = ((tag & 1ULL) != 0)
        ? reinterpret_cast<void*>(tag & ~1ULL)
        : static_cast<void*>(storage);
    if (obj != nullptr) {
        const DispatchPayloadVtable* vtbl = *reinterpret_cast<const DispatchPayloadVtable**>(obj);
        vtbl->destroy(obj, 0);
    }
    if ((tag & 1ULL) != 0) {
        core_mem_free(reinterpret_cast<void*>(tag & ~1ULL), nullptr, -6, 0);
    }
}

} // namespace

// 0x141A2A130 (457B)
extern "C" void core_action_dispatch_pending(ActionNode* node) {
    alignas(16) ActionPayloadStorage storage{};

    if (node->primaryId != 0) {
        storage.primaryId = node->primaryId;
        storage.handleVal = -1;
        storage.tagSlot = 1;
        core_action_send_primary(node, &storage);
        core_action_finalize(node);
        storage.tailReady = 0;
        releaseTaggedPayload(&storage);
        return;
    }

    if (node->hasSecondary == 0) {
        return;
    }

    RawGuid128 zeroGuid{0, 0};
    RawGuid128 targetCopy = node->targetGuid;
    core_action_build_header(&storage, &zeroGuid, &targetCopy);

    const u8 lo = node->flagLo;
    const u8 hi = node->flagHi;
    storage.flagAc = (lo >> 1) & 1u;
    storage.primaryValue = node->primaryValue;
    storage.flagAe = (lo >> 3) & 1u;
    storage.flagB0 = (lo >> 6) & 1u;
    if ((lo & 0x40u) != 0) {
        storage.extraPtr = node->extraBlock;
    }
    storage.flagB2 = (lo >> 2) & 1u;
    storage.flagB3 = lo >> 7;
    storage.flagB4 = hi & 1u;
    storage.flagB6 = (hi >> 1) & 1u;
    storage.secondaryId = node->secondaryId;
    storage.flagAf = (hi >> 6) & 1u;
    storage.flagAd = (hi >> 2) & 1u;
    storage.auxGuid = node->auxGuid;

    core_action_send_secondary(node, &storage);
    core_action_finalize(node);
    releaseTaggedPayload(&storage);
}

} // namespace core
} // namespace wow
