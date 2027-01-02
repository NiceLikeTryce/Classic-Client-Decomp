#include "wow/core.h"
#include <cstdint>

struct CoreFlushNode {
    CoreFlushNode* prev;          // +0x00
    CoreFlushNode* next;          // +0x08
    std::uint8_t pad10[0x10];
    std::uint8_t payload[0x18];   // +0x20
    void (*callback)(void* owner, void* payload, void* ctx, std::int32_t code); // +0x38
    void* ctx;                    // +0x40
};

struct CoreListInitObj {
    void* vtbl;                  // +0x00
    std::uint32_t capacity;      // +0x08
    std::uint32_t pad0C;
    void* headLink;              // +0x10
    std::uintptr_t tailTagged;   // +0x18
    std::uint32_t count;         // +0x20
    std::uint32_t pad24;
    std::uint32_t fieldA;        // +0x28
    std::uint32_t pad2C;
    std::uint64_t ptrSlot;       // +0x30
    std::uint32_t fieldB;        // +0x38
    std::uint32_t pad3C;
    std::uint32_t fieldC;        // +0x40
    std::uint32_t pad44;
    std::int32_t handle;         // +0x48
    std::uint32_t state;         // +0x4C
};

extern void CoreFlushList_Clear_1406E7F10(void* list); // 0x1406E7F10
extern void CoreFlushList_Clear_1406E7FC0(void* list); // 0x1406E7FC0
extern void CoreFlushList_Clear_1406E8070(void* list); // 0x1406E8070
extern void CoreFlushList_Clear_1406E8120(void* list); // 0x1406E8120
extern void CoreFlushList_Clear_1406E8800(void* list); // 0x1406E8800
extern void CoreFlushAux_Reset_1406E88B0(void* aux); // 0x1406E88B0
extern void CoreFlushAux_Reset_1406E8960(void* aux); // 0x1406E8960
extern void CoreFlushAux_Reset_1406E8A10(void* aux); // 0x1406E8A10
extern void CoreFlushAux_Reset_1406E8AC0(void* aux); // 0x1406E8AC0
extern void CoreFlushAux_Reset_1406E91A0(void* aux); // 0x1406E91A0
extern void* g_coreListInitVtbl_1425EC138; // 0x1425EC138
extern void* g_coreListInitVtbl_142779B28; // 0x142779B28
extern void* g_coreListInitVtbl_1427D4A90; // 0x1427D4A90
extern void* g_coreListInitVtbl_14281D0C0; // 0x14281D0C0
extern void CoreNode_ReleasePart_140270180(void* self); // 0x140270180

// 0x1406DAB90 (118B)
void CoreFlushList_DrainAndReset_1406DAB90(std::uint8_t* raw) {
    CoreFlushNode* head = reinterpret_cast<CoreFlushNode*>(raw + 0x88);
    for (CoreFlushNode* n = head->next; n != head; n = n->next) {
        if (n->callback != nullptr) {
            n->callback(raw + 0x80, n->payload, n->ctx, 4);
        }
    }
    CoreFlushList_Clear_1406E7F10(head);
    CoreFlushAux_Reset_1406E88B0(raw + 0xA0);
    CoreFlushList_Clear_1406E7F10(head);
}

// 0x1406DAC10 (118B)
void CoreFlushList_DrainAndReset_1406DAC10(std::uint8_t* raw) {
    CoreFlushNode* head = reinterpret_cast<CoreFlushNode*>(raw + 0x1F58);
    for (CoreFlushNode* n = head->next; n != head; n = n->next) {
        if (n->callback != nullptr) {
            n->callback(raw + 0x1F48, n->payload, n->ctx, 4);
        }
    }
    CoreFlushList_Clear_1406E7FC0(head);
    CoreFlushAux_Reset_1406E8960(raw + 0x1F70);
    CoreFlushList_Clear_1406E7FC0(head);
}

// 0x1406DAC90 (118B)
void CoreFlushList_DrainAndReset_1406DAC90(std::uint8_t* raw) {
    CoreFlushNode* head = reinterpret_cast<CoreFlushNode*>(raw + 0xFB8);
    for (CoreFlushNode* n = head->next; n != head; n = n->next) {
        if (n->callback != nullptr) {
            n->callback(raw + 0xFB0, n->payload, n->ctx, 4);
        }
    }
    CoreFlushList_Clear_1406E8070(head);
    CoreFlushAux_Reset_1406E8A10(raw + 0xFD0);
    CoreFlushList_Clear_1406E8070(head);
}

// 0x1406DAD10 (118B)
void CoreFlushList_DrainAndReset_1406DAD10(std::uint8_t* raw) {
    CoreFlushNode* head = reinterpret_cast<CoreFlushNode*>(raw + 0x1358);
    for (CoreFlushNode* n = head->next; n != head; n = n->next) {
        if (n->callback != nullptr) {
            n->callback(raw + 0x1350, n->payload, n->ctx, 4);
        }
    }
    CoreFlushList_Clear_1406E8120(head);
    CoreFlushAux_Reset_1406E8AC0(raw + 0x1370);
    CoreFlushList_Clear_1406E8120(head);
}

// 0x1406DB290 (118B)
void CoreFlushList_DrainAndReset_1406DB290(std::uint8_t* raw) {
    CoreFlushNode* head = reinterpret_cast<CoreFlushNode*>(raw + 0x210);
    for (CoreFlushNode* n = head->next; n != head; n = n->next) {
        if (n->callback != nullptr) {
            n->callback(raw + 0x208, n->payload, n->ctx, 4);
        }
    }
    CoreFlushList_Clear_1406E8800(head);
    CoreFlushAux_Reset_1406E91A0(raw + 0x228);
    CoreFlushList_Clear_1406E8800(head);
}

// 0x14027CF60 (147B)
CoreListInitObj* CoreListInit_Construct_14027CF60(CoreListInitObj* self) {
    self->vtbl = &g_coreListInitVtbl_1425EC138;
    self->capacity = 0xDDDDDDDDu;
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->count = 0;
    self->fieldA = 0; self->ptrSlot = 0; self->fieldB = 0; self->fieldC = 0;
    CoreNode_ReleasePart_140270180(&self->capacity);
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->capacity = 0x10u;
    self->handle = -1;
    self->state = 0x80000000u;
    return self;
}

// 0x140996320 (147B)
CoreListInitObj* CoreListInit_Construct_140996320(CoreListInitObj* self) {
    self->vtbl = &g_coreListInitVtbl_142779B28;
    self->capacity = 0xDDDDDDDDu;
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->count = 0;
    self->fieldA = 0; self->ptrSlot = 0; self->fieldB = 0; self->fieldC = 0;
    CoreNode_ReleasePart_140270180(&self->capacity);
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->capacity = 0x10u;
    self->handle = -1;
    self->state = 0x80000000u;
    return self;
}

// 0x14147D7B0 (147B)
CoreListInitObj* CoreListInit_Construct_14147D7B0(CoreListInitObj* self) {
    self->vtbl = &g_coreListInitVtbl_1427D4A90;
    self->capacity = 0xDDDDDDDDu;
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->count = 0;
    self->fieldA = 0; self->ptrSlot = 0; self->fieldB = 0; self->fieldC = 0;
    CoreNode_ReleasePart_140270180(&self->capacity);
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->capacity = 0x10u;
    self->handle = -1;
    self->state = 0x80000000u;
    return self;
}

// 0x1418F93E0 (147B)
CoreListInitObj* CoreListInit_Construct_1418F93E0(CoreListInitObj* self) {
    self->vtbl = &g_coreListInitVtbl_14281D0C0;
    self->capacity = 0xDDDDDDDDu;
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->count = 0;
    self->fieldA = 0; self->ptrSlot = 0; self->fieldB = 0; self->fieldC = 0;
    CoreNode_ReleasePart_140270180(&self->capacity);
    self->headLink = &self->headLink;
    self->tailTagged = reinterpret_cast<std::uintptr_t>(&self->headLink) | 1u;
    self->capacity = 0x10u;
    self->handle = -1;
    self->state = 0x80000000u;
    return self;
}
