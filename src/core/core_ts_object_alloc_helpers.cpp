#include "wow/core.h"

#include <cstdint>

extern "C" {
void* sub_142362A20(void* pool, std::uint32_t extra, const char* file, std::int32_t line, std::uint32_t flags); // 0x142362A20
void sub_141B99AF0(void* obj, void* arg); // 0x141B99AF0
void sub_1418D2CA0(void* obj, void* arg); // 0x1418D2CA0
void sub_1418C2F70(void* obj, void* arg); // 0x1418C2F70
void sub_1418B50F0(void* obj, void* arg); // 0x1418B50F0
void sub_1418B15F0(void* obj, void* arg); // 0x1418B15F0
void sub_1418BC2D0(void* obj, void* arg); // 0x1418BC2D0
void sub_141717110(void* obj, void* arg); // 0x141717110
void sub_141742340(void* obj, void* arg); // 0x141742340
void sub_14171E020(void* obj, void* arg); // 0x14171E020
void sub_1424439D0(void* obj, void* arg); // 0x1424439D0
void sub_142432BE0(void* obj, void* arg); // 0x142432BE0
void sub_142435280(void* obj, void* arg); // 0x142435280
void sub_14244A910(void* obj, void* arg); // 0x14244A910
void sub_1424412A0(void* obj, void* arg); // 0x1424412A0
void sub_142448700(void* obj, void* arg); // 0x142448700
void sub_142449AB0(void* obj, void* arg); // 0x142449AB0

extern std::uint8_t g_pool_142D20990[]; // 0x142D20990
extern const char g_src_142C1A5B0[]; // 0x142C1A5B0
extern std::uint8_t g_pool_14337E1F0[]; // 0x14337E1F0
extern const char g_src_142C53140[]; // 0x142C53140
extern std::uint8_t g_pool_143247B30[]; // 0x143247B30
extern const char g_src_142C3DD68[]; // 0x142C3DD68
extern void* g_vtbl_142831160[]; // 0x142831160
extern std::uint8_t g_pool_142FD3020[]; // 0x142FD3020
extern const char g_src_142C2B1D0[]; // 0x142C2B1D0
extern std::uint8_t g_pool_142F8FE48[]; // 0x142F8FE48
extern const char g_src_142C28058[]; // 0x142C28058
extern std::uint8_t g_pool_143247DA8[]; // 0x143247DA8
extern const char g_src_142C3DCF0[]; // 0x142C3DCF0
extern void* g_vtbl_142831238[]; // 0x142831238
extern std::uint8_t g_pool_143247B58[]; // 0x143247B58
extern const char g_src_142C3DD40[]; // 0x142C3DD40
extern void* g_vtbl_1428311A8[]; // 0x1428311A8
extern std::uint8_t g_pool_143247D80[]; // 0x143247D80
extern const char g_src_142C3DD18[]; // 0x142C3DD18
extern void* g_vtbl_1428311F0[]; // 0x1428311F0
extern std::uint8_t g_pool_143253A38[]; // 0x143253A38
extern const char g_src_142C2E0D8[]; // 0x142C2E0D8
extern std::uint8_t g_pool_1431EFE38[]; // 0x1431EFE38
extern const char g_src_142C2E0A8[]; // 0x142C2E0A8
extern std::uint8_t g_pool_1431EFDE8[]; // 0x1431EFDE8
extern const char g_src_142C2E078[]; // 0x142C2E078
extern std::uint8_t g_pool_1431EFD40[]; // 0x1431EFD40
extern const char g_src_142C2E020[]; // 0x142C2E020
extern std::uint8_t g_pool_1431EFC18[]; // 0x1431EFC18
extern const char g_src_142C2DFF8[]; // 0x142C2DFF8
extern std::uint8_t g_pool_1431EFD68[]; // 0x1431EFD68
extern const char g_src_142C2E050[]; // 0x142C2E050
extern std::uint8_t g_pool_1431AFBC8[]; // 0x1431AFBC8
extern const char g_src_142C1C718[]; // 0x142C1C718
extern std::uint8_t g_pool_1431AFD70[]; // 0x1431AFD70
extern const char g_src_142C1C770[]; // 0x142C1C770
extern std::uint8_t g_pool_1431AFBF8[]; // 0x1431AFBF8
extern const char g_src_142C1C748[]; // 0x142C1C748
extern std::uint8_t g_pool_143364EA0[]; // 0x143364EA0
extern const char g_src_142C1AE28[]; // 0x142C1AE28
extern std::uint8_t g_pool_143364DA0[]; // 0x143364DA0
extern const char g_src_142C1AD58[]; // 0x142C1AD58
extern std::uint8_t g_pool_143364DD0[]; // 0x143364DD0
extern const char g_src_142C1AD80[]; // 0x142C1AD80
extern std::uint8_t g_pool_143364F50[]; // 0x143364F50
extern const char g_src_142C1AF08[]; // 0x142C1AF08
extern std::uint8_t g_pool_143364E78[]; // 0x143364E78
extern const char g_src_142C1AE00[]; // 0x142C1AE00
extern std::uint8_t g_pool_143364EF8[]; // 0x143364EF8
extern const char g_src_142C1AEA8[]; // 0x142C1AEA8
extern std::uint8_t g_pool_143364F20[]; // 0x143364F20
extern const char g_src_142C1AED8[]; // 0x142C1AED8
extern std::uint8_t g_pool_142FD3620[]; // 0x142FD3620
extern const char g_src_142C2B2F8[]; // 0x142C2B2F8
extern std::uint8_t g_pool_142F915E0[]; // 0x142F915E0
extern const char g_src_142C29468[]; // 0x142C29468
}

namespace {

struct TripleU32 {
    std::uint64_t lo;
    std::uint32_t hi;
};

struct LazyCacheState {
    std::uint32_t flags;
    std::uint8_t pad04[0x104];
    std::uint8_t flagByte108;
    std::uint8_t pad109[0x103];
    std::uint32_t counter20C;
    TripleU32 triples[4];
    std::uint32_t objExtSlotA;
    std::uint32_t pad244;
    std::uint64_t objExtSlotB;
    std::uint32_t objExtSlotC;
    std::uint32_t pad254;
    std::uint32_t objExtSlotD;
    std::uint32_t pad25C;
    std::uint64_t slots260[7];
    std::uint64_t entries298[12];
};

struct LazyCacheOwner {
    std::uint8_t pad00[0x218];
    LazyCacheState* cache;
};

struct IdentityMatrixNode {
    std::uint64_t hdr00[5];
    std::uint64_t row0xy;
    std::uint64_t row0zw;
    std::uint32_t row0tail;
    std::uint64_t row1xy;
    std::uint64_t row1zw;
    std::uint32_t row1tail;
    std::uint64_t row2xy;
    std::uint64_t row2zw;
    std::uint32_t row2tail;
    std::uint64_t row3xy;
    std::uint64_t tail6C;
    std::uint32_t tail74;
    std::uint64_t extra78[3];
    std::uint32_t extra90;
    std::uint32_t modeFlags94;
    std::uint32_t scale98;
    std::uint64_t ext9C;
    std::uint64_t extA4;
    std::uint64_t extAC;
    std::uint64_t extB4;
    std::uint8_t flagsBC;
};

struct ExtendedCallbackNode {
    void* vtbl;
    std::uint32_t refCount;
    std::uint32_t pad0C;
    void* ownerA;
    void* ownerB;
    std::uint64_t link20;
    std::uint64_t link28;
    std::uint64_t state30;
    std::uint8_t tag38;
    std::uint8_t pad39[3];
    std::int32_t index3C;
    std::uint32_t tail40;
};

struct SimpleCallbackNode {
    void* vtbl;
    std::uint32_t refCount;
    std::uint32_t pad0C;
    void* owner;
    std::uint64_t link18;
    std::uint64_t link20;
    std::uint64_t state28;
};

struct ListHeadNode {
    std::uint32_t stride;
    std::uint32_t pad04;
    std::uintptr_t next;
    std::uintptr_t prev;
    std::uint64_t slotHandleB;
    std::uint32_t slotValueC;
    std::uint32_t pad24;
    std::uint64_t slotHandleC;
    std::uint32_t slotStateA;
    std::uint32_t pad34;
    std::uint32_t entryTagA;
    std::uint32_t pad3C;
    std::int32_t entryTagC;
};

struct BitFlagHolder {
    float value;
    std::uint32_t pad04;
    std::uint8_t bits;
};

struct LinkSlotNode {
    void* owner;
    std::uint64_t slotValueA;
    std::uint64_t slotHandleA;
    std::uint32_t slotHandleB;
    std::uint32_t pad1C;
    std::uint32_t slotValueC;
};

inline BitFlagHolder* EnsureBitFlagHolder(BitFlagHolder** slot) {
    BitFlagHolder* holder = *slot;
    if (!holder) {
        holder = static_cast<BitFlagHolder*>(
            sub_142362A20(g_pool_142F8FE48, 0, g_src_142C28058, -2, 1));
        holder->bits &= 0xF8;
        holder->value = 0.0f;
        holder->pad04 = 0;
        *slot = holder;
    }
    return holder;
}

} // namespace

// 0x1408F7560 (259B)
void TSAlloc_EnsureLazyCache(LazyCacheOwner* owner) {
    if (owner->cache) {
        return;
    }
    auto* state = static_cast<LazyCacheState*>(
        sub_142362A20(g_pool_142D20990, 0, g_src_142C1A5B0, -2, 0x1F));
    if (!state) {
        owner->cache = nullptr;
        return;
    }
    state->flags &= 0xFFFFFFFCu;
    state->counter20C = 0;
    for (int i = 0; i < 4; ++i) {
        state->triples[i].lo = 0;
        state->triples[i].hi = 0;
    }
    state->objExtSlotA = 0;
    state->objExtSlotB = 0;
    state->objExtSlotC = 0;
    state->objExtSlotD = 0;
    for (int i = 0; i < 7; ++i) {
        state->slots260[i] = 0;
    }
    for (int i = 0; i < 12; ++i) {
        state->entries298[i] = 0;
    }
    state->flagByte108 = 0;
    owner->cache = state;
}

// 0x142513AF0 (210B)
IdentityMatrixNode* TSAlloc_CreateIdentityNode() {
    auto* node = static_cast<IdentityMatrixNode*>(
        sub_142362A20(g_pool_14337E1F0, 0, g_src_142C53140, -2, 1));
    node->row0xy = 0x3F800000ULL;
    node->row0zw = 0;
    node->row0tail = 0;
    node->row1xy = 0x3F800000ULL;
    node->row1zw = 0;
    node->row1tail = 0;
    node->row2xy = 0x3F800000ULL;
    node->row2zw = 0;
    node->row2tail = 0;
    node->row3xy = 0x3F800000ULL;
    for (int i = 0; i < 5; ++i) {
        node->hdr00[i] = 0;
    }
    node->tail6C = 0;
    node->tail74 = 0;
    node->ext9C = 0;
    node->extA4 = 0;
    for (int i = 0; i < 3; ++i) {
        node->extra78[i] = 0;
    }
    node->extra90 = 0;
    node->modeFlags94 = 0x10000;
    node->extAC = 0;
    node->extB4 = 0x3F800000ULL;
    node->flagsBC &= 0xFC;
    node->scale98 = 0x3F800000;
    return node;
}

// 0x141AC4950 (119B)
ExtendedCallbackNode* TSAlloc_CreateExtCallbackNode(void* ownerA, void* ownerB) {
    auto* node = static_cast<ExtendedCallbackNode*>(
        sub_142362A20(g_pool_143247B30, 0, g_src_142C3DD68, -2, 1));
    node->vtbl = g_vtbl_142831160;
    node->ownerA = ownerA;
    node->link20 = 0;
    node->link28 = 0;
    node->tail40 = 0;
    node->refCount = 1;
    node->state30 = 1;
    node->tag38 = 0x29;
    node->index3C = -1;
    node->ownerB = ownerB;
    return node;
}

// 0x14147A6B0 (95B)
ListHeadNode* TSAlloc_CreateListHeadNode() {
    auto* node = static_cast<ListHeadNode*>(
        sub_142362A20(g_pool_142FD3020, 0, g_src_142C2B1D0, -2, 1));
    node->prev = 0;
    node->stride = 0x28;
    std::uintptr_t selfAddr = reinterpret_cast<std::uintptr_t>(&node->next);
    node->next = selfAddr;
    node->prev = selfAddr | 1u;
    node->slotHandleB = 0;
    node->slotValueC = 0;
    node->slotHandleC = 0;
    node->slotStateA = 0;
    node->entryTagA = 0;
    node->entryTagC = -1;
    return node;
}

// 0x14129D4F0 (90B)
void TSAlloc_SetFlagBit2(BitFlagHolder** slot, std::uint8_t value) {
    BitFlagHolder* holder = EnsureBitFlagHolder(slot);
    holder->bits = static_cast<std::uint8_t>((holder->bits & 0xFB) | (value << 2));
}

// 0x141AC4840 (89B)
SimpleCallbackNode* TSAlloc_CreateCallbackNodeA(void* owner) {
    auto* node = static_cast<SimpleCallbackNode*>(
        sub_142362A20(g_pool_143247DA8, 0, g_src_142C3DCF0, -2, 1));
    node->vtbl = g_vtbl_142831238;
    node->link18 = 0;
    node->link20 = 0;
    node->refCount = 1;
    node->state28 = 1;
    node->owner = owner;
    return node;
}

// 0x141AC47E0 (89B)
SimpleCallbackNode* TSAlloc_CreateCallbackNodeB(void* owner) {
    auto* node = static_cast<SimpleCallbackNode*>(
        sub_142362A20(g_pool_143247B58, 0, g_src_142C3DD40, -2, 1));
    node->vtbl = g_vtbl_1428311A8;
    node->link18 = 0;
    node->link20 = 0;
    node->refCount = 1;
    node->state28 = 1;
    node->owner = owner;
    return node;
}

// 0x141AC4780 (89B)
SimpleCallbackNode* TSAlloc_CreateCallbackNodeC(void* owner) {
    auto* node = static_cast<SimpleCallbackNode*>(
        sub_142362A20(g_pool_143247D80, 0, g_src_142C3DD18, -2, 1));
    node->vtbl = g_vtbl_1428311F0;
    node->link18 = 0;
    node->link20 = 0;
    node->refCount = 1;
    node->state28 = 1;
    node->owner = owner;
    return node;
}

// 0x14129D430 (89B)
void TSAlloc_SetFlagBit1(BitFlagHolder** slot, std::uint8_t value) {
    BitFlagHolder* holder = EnsureBitFlagHolder(slot);
    holder->bits = static_cast<std::uint8_t>((holder->bits & 0xFD) | (value << 1));
}

// 0x14129DCC0 (85B)
void TSAlloc_SetFloatValue(BitFlagHolder** slot, float value) {
    BitFlagHolder* holder = EnsureBitFlagHolder(slot);
    holder->value = value;
}

// 0x1415D8AC0 (71B)
void TSAlloc_SpawnObj_1B99AF0(void* arg) {
    void* obj = sub_142362A20(g_pool_143253A38, 0, g_src_142C2E0D8, -2, 1);
    if (obj) {
        sub_141B99AF0(obj, arg);
    }
}

// 0x1415D8A70 (71B)
void TSAlloc_SpawnObj_18D2CA0(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFE38, 0, g_src_142C2E0A8, -2, 0x1F);
    if (obj) {
        sub_1418D2CA0(obj, arg);
    }
}

// 0x1415D8A20 (71B)
void TSAlloc_SpawnObj_18C2F70(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFDE8, 0, g_src_142C2E078, -2, 0x1F);
    if (obj) {
        sub_1418C2F70(obj, arg);
    }
}

// 0x1415D8930 (71B)
void TSAlloc_SpawnObj_18B50F0(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFD40, 0, g_src_142C2E020, -2, 0x1F);
    if (obj) {
        sub_1418B50F0(obj, arg);
    }
}

// 0x1415D88E0 (71B)
void TSAlloc_SpawnObj_18B15F0(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFC18, 0, g_src_142C2DFF8, -2, 0x1F);
    if (obj) {
        sub_1418B15F0(obj, arg);
    }
}

// 0x1415CDFD0 (71B)
void TSAlloc_SpawnObj_18BC2D0(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFD68, 0, g_src_142C2E050, -2, 0x1F);
    if (obj) {
        sub_1418BC2D0(obj, arg);
    }
}

// 0x1409DD860 (71B)
void TSAlloc_SpawnObj_1717110(void* arg) {
    void* obj = sub_142362A20(g_pool_1431AFBC8, 0, g_src_142C1C718, -2, 0x1F);
    if (obj) {
        sub_141717110(obj, arg);
    }
}

// 0x1409DC3E0 (71B)
void TSAlloc_SpawnObj_1742340(void* arg) {
    void* obj = sub_142362A20(g_pool_1431AFD70, 0, g_src_142C1C770, -2, 0x1F);
    if (obj) {
        sub_141742340(obj, arg);
    }
}

// 0x1409DC390 (71B)
void TSAlloc_SpawnObj_171E020(void* arg) {
    void* obj = sub_142362A20(g_pool_1431AFBF8, 0, g_src_142C1C748, -2, 0x1F);
    if (obj) {
        sub_14171E020(obj, arg);
    }
}

// 0x14097BF40 (71B)
void TSAlloc_SpawnObj_24439D0(void* arg) {
    void* obj = sub_142362A20(g_pool_143364EA0, 0, g_src_142C1AE28, -2, 0x1F);
    if (obj) {
        sub_1424439D0(obj, arg);
    }
}

// 0x14097BEF0 (71B)
void TSAlloc_SpawnObj_2432BE0(void* arg) {
    void* obj = sub_142362A20(g_pool_143364DA0, 0, g_src_142C1AD58, -2, 0x1F);
    if (obj) {
        sub_142432BE0(obj, arg);
    }
}

// 0x14097BD60 (71B)
void TSAlloc_SpawnObj_2435280(void* arg) {
    void* obj = sub_142362A20(g_pool_143364DD0, 0, g_src_142C1AD80, -2, 0x1F);
    if (obj) {
        sub_142435280(obj, arg);
    }
}

// 0x14097BD10 (71B)
void TSAlloc_SpawnObj_244A910(void* arg) {
    void* obj = sub_142362A20(g_pool_143364F50, 0, g_src_142C1AF08, -2, 0x1F);
    if (obj) {
        sub_14244A910(obj, arg);
    }
}

// 0x14097BC70 (71B)
void TSAlloc_SpawnObj_24412A0(void* arg) {
    void* obj = sub_142362A20(g_pool_143364E78, 0, g_src_142C1AE00, -2, 0x1F);
    if (obj) {
        sub_1424412A0(obj, arg);
    }
}

// 0x14097BC20 (71B)
void TSAlloc_SpawnObj_2448700(void* arg) {
    void* obj = sub_142362A20(g_pool_143364EF8, 0, g_src_142C1AEA8, -2, 0x1F);
    if (obj) {
        sub_142448700(obj, arg);
    }
}

// 0x14097BBD0 (71B)
void TSAlloc_SpawnObj_2449AB0(void* arg) {
    void* obj = sub_142362A20(g_pool_143364F20, 0, g_src_142C1AED8, -2, 0x1F);
    if (obj) {
        sub_142449AB0(obj, arg);
    }
}

// 0x14147CCB0 (69B)
LinkSlotNode* TSAlloc_CreateLinkSlotNode(void* owner) {
    auto* node = static_cast<LinkSlotNode*>(
        sub_142362A20(g_pool_142FD3620, 0, g_src_142C2B2F8, -2, 1));
    node->slotValueA = 0;
    node->slotHandleA = 0;
    node->slotHandleB = 0;
    node->slotValueC = 0;
    node->owner = owner;
    return node;
}

// 0x14133F600 (51B)
void** TSAlloc_CreateNullPtrSlot() {
    auto** slot = static_cast<void**>(
        sub_142362A20(g_pool_142F915E0, 0, g_src_142C29468, -2, 1));
    *slot = nullptr;
    return slot;
}
