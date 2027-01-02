#include "wow/player.h"

#include <cstdint>
#include <cstring>

struct PlayerAsyncReq;

extern "C" {
extern void sub_141169DA0(void* obj); // 0x141169da0
extern void sub_14116A350(void* obj, uint8_t flag); // 0x14116a350
extern void sub_1411DAD60(void* mgr, PlayerAsyncReq* sock_obj, uint32_t kind); // 0x1411dad60
extern uint64_t sub_1402560A0(void* list_node); // 0x1402560a0
extern void sub_1411D4080(void* obj); // 0x1411d4080
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void* g_playerModelVtbl_1427B93F0; // 0x1427b93f0
extern void* g_playerConnVtbl_1427BC610; // 0x1427bc610
extern void* g_playerGemVtbl_1427BF390; // 0x1427bf390
extern void* g_playerArtVtbl_1427BF328; // 0x1427bf328
extern void* g_playerBaseVtbl_1427BD810; // 0x1427bd810
}

namespace {

struct AsyncReaderObj {
    void* vtable;         // 0x00
    uint8_t pad08[0x06];
    uint16_t refFlag;     // 0x0E
    uint8_t pad10[0x398];
    uint64_t stateSlotA;  // 0x3A8
    uint64_t stateSlotB;  // 0x3B0
    uint64_t stateSlotC;  // 0x3B8
    uint64_t resourceRef; // 0x3C0
    uint64_t auxHandle;   // 0x3C8
    uint32_t maxCapacity; // 0x3D0
    uint32_t typeCode;    // 0x3D4
    uint64_t streamPtr;   // 0x3D8
    uint64_t pad3E0;
    uint64_t pendingA;    // 0x3E8
    uint64_t pendingB;    // 0x3F0
    uint64_t pendingC;    // 0x3F8
    float scaleX;         // 0x400
    uint32_t flagsLo;     // 0x404
    uint32_t flagsHi;     // 0x408
    float scaleY;         // 0x40C
};

struct NetConnLink {
    NetConnLink* prev;
    uintptr_t nextTagged;
};

struct NetConnObj {
    void* vtable;         // 0x00
    uint8_t pad08[0xA8];
    void* mgr;            // 0xB0
    uint64_t padB8;
    NetConnLink link;     // 0xC0
    uint8_t listNode[0x10]; // 0xD0
};

struct ItemModArray {
    void* vtable;         // 0x00
    uint64_t pad08;
    uint64_t pad10;
    void* data;           // 0x18
};
static_assert(sizeof(ItemModArray) == 0x20, "ItemModArray size");

struct ItemModData {
    ItemModArray baseA;   // 0x00
    ItemModArray baseB;   // 0x20
    ItemModArray artifact;// 0x40
    ItemModArray gem;     // 0x60
};

struct ItemModHolder {
    uint8_t pad00[0x10];
    ItemModData* data;    // 0x10
};

} // namespace

// 0x14116d1d0 (173B) - player_async_reader_ctor
extern "C" AsyncReaderObj* sub_14116D1D0(AsyncReaderObj* self) {
    sub_141169DA0(self);
    self->vtable = &g_playerModelVtbl_1427B93F0;
    self->stateSlotA = 0u;
    self->stateSlotB = 0u;
    self->stateSlotC = 0u;
    self->resourceRef = 0u;
    self->auxHandle = 0u;
    self->scaleX = 1.0f;
    self->flagsLo = 0u;
    self->flagsHi = 0u;
    self->scaleY = 1.0f;
    sub_14116A350(self, 1u);
    self->refFlag = 1u;
    self->maxCapacity = 0x40u;
    self->typeCode = 0x17u;
    self->streamPtr = 0u;
    self->pendingA = 0u;
    self->pendingB = 0u;
    self->pendingC = 0u;
    return self;
}

// 0x1411d4ad0 (173B) - player_net_conn_scalar_dtor
extern "C" NetConnObj* sub_1411D4AD0(NetConnObj* self, uint32_t flags) {
    self->vtable = &g_playerConnVtbl_1427BC610;
    sub_1411DAD60(self->mgr, reinterpret_cast<PlayerAsyncReq*>(self), 4u);
    sub_1402560A0(self->listNode);

    NetConnLink* prev = self->link.prev;
    if (prev != nullptr) {
        const uintptr_t nxtVal = self->link.nextTagged;
        NetConnLink** slot = nullptr;
        if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&self->link)) -
                                  static_cast<int32_t>(prev->nextTagged);
            slot = reinterpret_cast<NetConnLink**>(nxtVal + delta);
        } else {
            slot = reinterpret_cast<NetConnLink**>(nxtVal & ~1ULL);
        }
        *slot = prev;
        prev->nextTagged = nxtVal;
        self->link.prev = nullptr;
        self->link.nextTagged = 0u;
    }

    sub_1411D4080(self);
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x6a0u);
    }
    return self;
}

// 0x1411f38f0 (173B) - player_item_mod_arrays_dtor
extern "C" void sub_1411F38F0(ItemModHolder* holder) {
    ItemModData* data = holder->data;
    data->gem.vtable = &g_playerGemVtbl_1427BF390;
    if (data->gem.data != nullptr) {
        sub_14020B190(data->gem.data, ".?AUSocketedGemData@@", -2, 0u);
    }
    data->artifact.vtable = &g_playerArtVtbl_1427BF328;
    if (data->artifact.data != nullptr) {
        sub_14020B190(data->artifact.data, ".?AUArtifactPowerData@@", -2, 0u);
    }
    data->baseB.vtable = &g_playerBaseVtbl_1427BD810;
    if (data->baseB.data != nullptr) {
        sub_14020B190(data->baseB.data, ".H", -2, 0u);
    }
    data->baseA.vtable = &g_playerBaseVtbl_1427BD810;
    if (data->baseA.data != nullptr) {
        sub_14020B190(data->baseA.data, ".H", -2, 0u);
    }
}
