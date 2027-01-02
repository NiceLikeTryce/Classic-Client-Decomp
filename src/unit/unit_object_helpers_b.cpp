#include "wow/unit.h"

#include <cstdint>
#include <cstring>

using u8 = uint8_t;
using i32 = int32_t;

struct ExplicitListEntry;

extern "C" {
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern uint32_t sub_14132BC20(void* list, uint64_t id); // 0x14132bc20
extern void sub_1417ADF20(); // 0x1417adf20
extern void sub_1404E1320(void* lock); // 0x1404e1320
extern void sub_14024E4A0(void* node, u8 flag); // 0x14024e4a0
extern void sub_1404E1360(void* lock); // 0x1404e1360
extern void* sub_1414C1C10(i32 id, i32 flags, void* list, i32 a4, i32 a5, u8 a6); // 0x1414c1c10
extern void sub_1403E7BE0(void (*cb)(), uint32_t arg1); // 0x1403e7be0
extern void sub_1403E7C70(void (*cb)(), uint32_t arg1); // 0x1403e7c70
extern void sub_1414ED6E0(void (*cb)(), uint32_t flag); // 0x1414ed6e0
extern void sub_1405B78A0(void* opts); // 0x1405b78a0
extern void sub_1414FE050(); // 0x1414fe050
extern void sub_1414FE3E0(); // 0x1414fe3e0
extern void sub_1414FEA20(); // 0x1414fea20
extern void sub_14026D360(void* obj, uint32_t flag); // 0x14026d360
extern void sub_14139A700(void* sub); // 0x14139a700
extern void sub_140270180(void* table); // 0x140270180
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void sub_1401FE520(const void* guid); // 0x1401fe520
extern void sub_1414DFBC0(void* slot, uint32_t count); // 0x1414dfbc0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_141252CCC(void* arr, uint32_t newCount, const char* rttiTag, uint64_t reserved); // 0x141252ccc
extern void sub_1414DF760(void* slot, uint32_t count); // 0x1414df760

extern const char g_unitSrcFile_1427C5B40[]; // 0x1427c5b40
extern uint32_t g_unitTypeFlags_1427BD3C0[]; // 0x1427bd3c0
extern uint8_t g_unitTexLock_14316B050[]; // 0x14316b050
extern uint8_t** g_unitTexBuckets_142BABC50; // 0x142babc50
extern uint64_t g_unitTexBucketCap_142BABC48; // 0x142babc48
extern void* g_unitShaderHandle_14316B820; // 0x14316b820
extern float g_unitShaderScale_142BAC25C; // 0x142bac25c
extern uint8_t g_unitShaderInitId_1425E5A90[]; // 0x1425e5a90
extern void* g_unitNodeVtbl_1427D0968; // 0x1427d0968
extern uint8_t* g_unitObjMgr_142FD36A8; // 0x142fd36a8
}

namespace {

struct SocketItemDesc {
    uint8_t ownerGuid[0x10]; // 0x00
    uint8_t pad10[0x4C];
    uint32_t flags;          // 0x5C
};

struct SocketItemObj {
    uint8_t pad00[0x10];
    uint64_t itemId;         // 0x10
    uint8_t pad18[0x170];
    const SocketItemDesc* desc; // 0x188
};

struct SocketOwnerObj {
    uint8_t pad00[0x20];
    uint8_t typeId;          // 0x20
    uint8_t pad21[0x28FBF];
    uint8_t list28FE0[8];    // 0x28FE0
};

struct TexBucketNode {
    TexBucketNode* next;     // 0x00
    void* owner;             // 0x08
    uint32_t key;            // 0x10
    uint8_t shared;          // 0x14
    uint8_t pad15[3];
    uint8_t* value;          // 0x18
};

struct SpellTableNode {
    void* vtable;            // 0x00
    uint8_t table08[8];      // 0x08
    uint8_t* prev;           // 0x10
    uintptr_t nextTagged;    // 0x18
    uint64_t pad20;
    uint8_t sub28[8];        // 0x28
};

struct VisibleObjMgr {
    uint8_t pad00[0x1A8];
    int32_t linkOffset;      // 0x1A8
    uint8_t pad1AC[0x0C];
    uintptr_t headRaw;       // 0x1B8
};

struct FixedIntArrayState {
    uint8_t pad00[0x20];
    uint8_t slot20[0x48];    // 0x20
    uint32_t count;          // 0x68
    uint32_t pad6C;
    int32_t* data;           // 0x70
    uint32_t cap;            // 0x78
    uint32_t pad7C;
    uint8_t slot80[0x88];    // 0x80
    uint32_t flags;          // 0x108
};

} // namespace

// 0x141331690 (167B) - unit_handle_item_socket_notify
extern "C" int32_t sub_141331690(const void* guid, uint32_t a2, uint32_t a3, const uint16_t* slotFlags) {
    (void)a2;
    (void)a3;
    auto* obj = static_cast<SocketItemObj*>(sub_141484770(guid, 2u, g_unitSrcFile_1427C5B40, 0x126u));
    if (obj != nullptr) {
        const SocketItemDesc* desc = obj->desc;
        if (((slotFlags[0] ^ desc->flags) & 0x10u) != 0u) {
            uint8_t ownerGuid[16];
            memcpy(ownerGuid, desc->ownerGuid, 16u);
            auto* owner = static_cast<SocketOwnerObj*>(sub_141484770(ownerGuid, 0x10u, g_unitSrcFile_1427C5B40, 0x12eu));
            if (owner != nullptr && ((g_unitTypeFlags_1427BD3C0[owner->typeId] >> 5) & 1u) != 0u) {
                if (sub_14132BC20(owner->list28FE0, obj->itemId) <= 0x12u) {
                    sub_1417ADF20();
                }
            }
        }
    }
    return 1;
}

// 0x1414c0dc0 (167B) - unit_lookup_tex_node_skip_ptr
extern "C" void* sub_1414C0DC0(uint32_t key, void* skipPtr) {
    void* result = nullptr;
    sub_1404E1320(g_unitTexLock_14316B050);
    if (g_unitTexBuckets_142BABC50 != nullptr) {
        const size_t idx = key & (g_unitTexBucketCap_142BABC48 - 1u);
        auto* node = reinterpret_cast<TexBucketNode*>(g_unitTexBuckets_142BABC50[idx]);
        while (node != nullptr) {
            if (node->key == key && (node->shared != 0u || node->owner != skipPtr)) {
                break;
            }
            node = node->next;
        }
        if (node != nullptr) {
            result = node->value;
            sub_14024E4A0(node->value + 8, 1u);
        }
    }
    sub_1404E1360(g_unitTexLock_14316B050);
    return result;
}

// 0x1414fe950 (167B) - unit_init_water_render_subsystem
extern "C" void sub_1414FE950() {
    struct ListHead {
        void* idPtr;
        void* next;
        void* prev;
        uint64_t zero;
    };
    ListHead list = {};
    list.idPtr = g_unitShaderInitId_1425E5A90;
    list.next = &list.next;
    list.prev = &list.next;
    list.zero = 0u;
    g_unitShaderHandle_14316B820 = sub_1414C1C10(0xf0ac7, 0x82091, &list, 0, 3, 0);
    sub_1403E7BE0(&sub_1414FE050, 0u);
    sub_1403E7C70(&sub_1414FE3E0, 0u);
    sub_1414ED6E0(&sub_1414FEA20, 0u);
    g_unitShaderScale_142BAC25C = 1.0f;
    uint8_t opts[0x24] = {};
    sub_1405B78A0(opts);
}

// 0x14139a920 (166B) - unit_spell_table_node_scalar_dtor
extern "C" SpellTableNode* sub_14139A920(SpellTableNode* self, uint32_t flags) {
    self->vtable = &g_unitNodeVtbl_1427D0968;
    sub_14026D360(self, 1u);
    sub_14139A700(self->sub28);
    sub_140270180(self->table08);
    uint8_t* prev = self->prev;
    if (prev != nullptr) {
        const uintptr_t nxtVal = self->nextTagged;
        uint8_t** slot = nullptr;
        if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&self->prev)) -
                                  *reinterpret_cast<int32_t*>(prev + 8);
            slot = reinterpret_cast<uint8_t**>(nxtVal + delta);
        } else {
            slot = reinterpret_cast<uint8_t**>(nxtVal & ~1ULL);
        }
        *slot = prev;
        *reinterpret_cast<uintptr_t*>(prev + 8) = nxtVal;
        self->prev = nullptr;
        self->nextTagged = 0u;
    }
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x141480700 (165B) - unit_enum_visible_obj_guids
extern "C" int32_t sub_141480700(int32_t (*cb)(const void* guid, void* ctx), void* ctx) {
    auto* mgr = reinterpret_cast<VisibleObjMgr*>(g_unitObjMgr_142FD36A8);
    const uintptr_t rawHead = mgr->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + mgr->linkOffset + 8);
        const void* guidPtr = node + 0x58;
        sub_1401FE520(guidPtr);
        uint8_t guidCopy[16];
        memcpy(guidCopy, guidPtr, 16u);
        if (cb(guidCopy, ctx) == 0) {
            return 0;
        }
        mgr = reinterpret_cast<VisibleObjMgr*>(g_unitObjMgr_142FD36A8);
        node = next;
    }
    return 1;
}

// 0x1414dfd70 (165B) - unit_resize_fixed_int_array_state
extern "C" void sub_1414DFD70(FixedIntArrayState* self, uint32_t count) {
    sub_1414DFBC0(self->slot20, count);
    if (count != self->count) {
        if (count == 0u) {
            if (self->data != nullptr) {
                sub_14020B190(self->data, ".?AV?$TSFixedArray@H$07@@", -2, 0u);
            }
            self->cap = 0u;
            self->count = 0u;
            self->data = nullptr;
        } else {
            sub_141252CCC(&self->count, count, ".?AV?$TSFixedArray@H$07@@", 0u);
            self->count = count;
        }
    }
    self->data[0] = 0;
    sub_1414DF760(self->slot80, count - 1u);
    self->flags |= 0x100u;
}
