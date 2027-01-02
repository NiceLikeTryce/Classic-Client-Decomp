#include "wow/core.h"
#include <cstdint>

struct CoreIntrusiveListNode {
    CoreIntrusiveListNode* prev; // +0x00
    std::uintptr_t nextTagged;   // +0x08
};

struct CoreLinkedRecord {
    void* vtbl;                  // +0x00
    std::uint8_t primarySub[0x08]; // +0x08
    CoreIntrusiveListNode link;  // +0x10
    std::uint8_t pad20[0x08];
    std::uint8_t secondarySub[0x08]; // +0x28
};

static void UnlinkCoreNode(CoreIntrusiveListNode* node) {
    CoreIntrusiveListNode* prev = node->prev;
    if (prev == nullptr) {
        return;
    }
    std::uintptr_t nextTag = node->nextTagged;
    CoreIntrusiveListNode** backSlot = nullptr;
    if ((nextTag & 1u) != 0u || nextTag == 0u) {
        backSlot = reinterpret_cast<CoreIntrusiveListNode**>(nextTag & ~std::uintptr_t(1u));
    } else {
        std::int32_t delta = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(node))
                           - static_cast<std::int32_t>(prev->nextTagged);
        backSlot = reinterpret_cast<CoreIntrusiveListNode**>(nextTag + delta);
    }
    *backSlot = prev;
    node->prev->nextTagged = node->nextTagged;
    node->prev = nullptr;
    node->nextTagged = 0;
}

extern void* g_coreNodeVtbl_1425EC118; // 0x1425EC118
extern void* g_coreNodeVtbl_1425EC138; // 0x1425EC138
extern void* g_coreNodeVtbl_1425EC178; // 0x1425EC178
extern void* g_coreNodeVtbl_1426ED910; // 0x1426ED910
extern void* g_coreNodeVtbl_1426F1350; // 0x1426F1350
extern void* g_coreNodeVtbl_14277B880; // 0x14277B880
extern void* g_coreNodeVtbl_142781238; // 0x142781238
extern void* g_coreNodeVtbl_1427BC4B0; // 0x1427BC4B0
extern void* g_coreNodeVtbl_1427C08A8; // 0x1427C08A8
extern void* g_coreNodeVtbl_1427D0968; // 0x1427D0968
extern void* g_coreNodeVtbl_1427DB260; // 0x1427DB260
extern void* g_coreNodeVtbl_1427DB280; // 0x1427DB280
extern void* g_coreNodeVtbl_142806818; // 0x142806818
extern void* g_coreNodeVtbl_142806838; // 0x142806838
extern void* g_coreNodeVtbl_14281FDE8; // 0x14281FDE8
extern void* g_coreNodeVtbl_14281FE60; // 0x14281FE60
extern void* g_coreNodeVtbl_14281FEE0; // 0x14281FEE0
extern void* g_coreNodeVtbl_1428302B8; // 0x1428302B8

extern void CoreNode_ReleasePart_14026D360(void* self); // 0x14026D360
extern void CoreNode_ReleasePart_140270180(void* self); // 0x140270180
extern void CoreNode_ReleasePart_14027D2D0(void* self); // 0x14027D2D0
extern void CoreNode_ReleasePart_14027D3A0(void* self); // 0x14027D3A0
extern void CoreNode_ReleasePart_14027D470(void* self); // 0x14027D470
extern void CoreNode_ReleasePart_1406CA2C0(void* self); // 0x1406CA2C0
extern void CoreNode_ReleasePart_1407051D0(void* self); // 0x1407051D0
extern void CoreNode_ReleasePart_1407070B0(void* self); // 0x1407070B0
extern void CoreNode_ReleasePart_140708E10(void* self); // 0x140708E10
extern void CoreNode_ReleasePart_1409BD450(void* self); // 0x1409BD450
extern void CoreNode_ReleasePart_140A12570(void* self); // 0x140A12570
extern void CoreNode_ReleasePart_1411D3C70(void* self); // 0x1411D3C70
extern void CoreNode_ReleasePart_1412034B0(void* self); // 0x1412034B0
extern void CoreNode_ReleasePart_14139A700(void* self); // 0x14139A700
extern void CoreNode_ReleasePart_1415391B0(void* self); // 0x1415391B0
extern void CoreNode_ReleasePart_141539280(void* self); // 0x141539280
extern void CoreNode_ReleasePart_14177F230(void* self); // 0x14177F230
extern void CoreNode_ReleasePart_14177F300(void* self); // 0x14177F300
extern void CoreNode_ReleasePart_14194E480(void* self); // 0x14194E480
extern void CoreNode_ReleasePart_14194E550(void* self); // 0x14194E550
extern void CoreNode_ReleasePart_14194E620(void* self); // 0x14194E620
extern void CoreNode_ReleasePart_141A7F2D0(void* self); // 0x141A7F2D0

// 0x14027D7E0 (123B)
void CoreNode_Destroy_14027D7E0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1425EC138;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14027D2D0(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14027D860 (123B)
void CoreNode_Destroy_14027D860(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1425EC118;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14027D3A0(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14027D8E0 (123B)
void CoreNode_Destroy_14027D8E0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1425EC178;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14027D470(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x1406CA390 (123B)
void CoreNode_Destroy_1406CA390(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1426ED910;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_1406CA2C0(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x140705450 (123B)
void CoreNode_Destroy_140705450(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1426F1350;
    CoreNode_ReleasePart_1407070B0(self);
    CoreNode_ReleasePart_1407051D0(self->secondarySub);
    CoreNode_ReleasePart_140708E10(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x1409BD520 (123B)
void CoreNode_Destroy_1409BD520(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_14277B880;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_1409BD450(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x140A126C0 (123B)
void CoreNode_Destroy_140A126C0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_142781238;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_140A12570(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x1411D3D40 (123B)
void CoreNode_Destroy_1411D3D40(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1427BC4B0;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_1411D3C70(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x141203650 (123B)
void CoreNode_Destroy_141203650(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1427C08A8;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_1412034B0(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14139A7D0 (123B)
void CoreNode_Destroy_14139A7D0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1427D0968;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14139A700(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x141539350 (123B)
void CoreNode_Destroy_141539350(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1427DB280;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_1415391B0(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x1415393D0 (123B)
void CoreNode_Destroy_1415393D0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1427DB260;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_141539280(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14177F3D0 (123B)
void CoreNode_Destroy_14177F3D0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_142806818;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14177F230(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14177F450 (123B)
void CoreNode_Destroy_14177F450(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_142806838;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14177F300(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14194E6F0 (123B)
void CoreNode_Destroy_14194E6F0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_14281FEE0;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14194E480(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14194E770 (123B)
void CoreNode_Destroy_14194E770(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_14281FDE8;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14194E550(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x14194E7F0 (123B)
void CoreNode_Destroy_14194E7F0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_14281FE60;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_14194E620(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}

// 0x141A7F3A0 (123B)
void CoreNode_Destroy_141A7F3A0(CoreLinkedRecord* self) {
    self->vtbl = &g_coreNodeVtbl_1428302B8;
    CoreNode_ReleasePart_14026D360(self);
    CoreNode_ReleasePart_141A7F2D0(self->secondarySub);
    CoreNode_ReleasePart_140270180(self->primarySub);
    UnlinkCoreNode(&self->link);
}
