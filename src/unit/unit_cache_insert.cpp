#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98c_item_prep1_1407e4c60(void*); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void*); // 0x1407E5A60
extern uint8_t* w98c_item_cache_140884f80(void*, uint32_t, int32_t, void*); // 0x140885B80
extern void sub_140B23C20(void*, const void*); // 0x140B23C20
extern void* sub_14136EB20(void*); // 0x14136EB20
extern void sub_141377090(void*); // 0x141377090
extern void sub_1416FDAF0(void*, uint8_t); // 0x1416FDAF0
extern void sub_1418865B0(void*, uint8_t); // 0x1418865B0
extern uint8_t g_data_142BAAC10[]; // 0x142BAAC10
extern uint8_t g_data_142C2A3E0[]; // 0x142C2A3E0
extern uint8_t g_data_142CFD0B0[]; // 0x142CFD0B0
}

namespace wow {

struct Guid128_w267 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitCacheNode_w267 {
    UnitCacheNode_w267* prev;       // +0x00
    UnitCacheNode_w267* next;       // +0x08
    uint32_t            id10;       // +0x10
    uint32_t            pad14;
    Guid128_w267        guid;       // +0x18
    uint8_t             blob28[0x0D];
    uint8_t             subKey;     // +0x35
    uint8_t             pad36[0x82];
    Guid128_w267        extraGuid;  // +0xB8
    uint32_t            valC8;      // +0xC8
    uint16_t            padCC;
    uint8_t             flagCE;     // +0xCE
    uint8_t             padCF[0x09];
    uint32_t            byteD8;     // +0xD8
    uint8_t             padDC[0xE8 - 0xDC];
};
static_assert(sizeof(UnitCacheNode_w267) == 0xE8, "UnitCacheNode_w267");
static_assert(offsetof(UnitCacheNode_w267, subKey) == 0x35, "subKey");
static_assert(offsetof(UnitCacheNode_w267, extraGuid) == 0xB8, "extraGuid");
static_assert(offsetof(UnitCacheNode_w267, flagCE) == 0xCE, "flagCE");

struct UnitCacheReq_w267 {
    uint8_t      pad00[0x20];
    Guid128_w267 guid;      // +0x20
    uint8_t      blob30[0x0D];
    uint8_t      subKey;    // +0x3D
    uint8_t      pad3E[2];
    uint32_t     db2Id;     // +0x40
    uint8_t      pad44[0x74];
    Guid128_w267 extraGuid; // +0xB8
    uint32_t     valC8;     // +0xC8
    uint8_t      byteCC;    // +0xCC
    uint8_t      byteCD;    // +0xCD
};
static_assert(offsetof(UnitCacheReq_w267, subKey) == 0x3D, "req.subKey");
static_assert(offsetof(UnitCacheReq_w267, db2Id) == 0x40, "req.db2Id");
static_assert(offsetof(UnitCacheReq_w267, byteCD) == 0xCD, "req.byteCD");

struct Key17_w267 {
    Guid128_w267 guid;
    uint8_t      subKey;
};

// 0x141376370 (488B) - UnitCache_InsertOrUpdate
void UnitCache_InsertOrUpdate_w267(UnitCacheReq_w267* req) {
    using SMemAlloc   = UnitCacheNode_w267*(__fastcall*)(size_t, int, const char*, int, int);
    using NodeCtorFn  = UnitCacheNode_w267*(__fastcall*)(UnitCacheNode_w267*);
    using CopyBlobFn  = void(__fastcall*)(void*, const void*);
    using Notify1Fn   = void(__fastcall*)(Key17_w267*, uint8_t);
    using GetDb2Fn    = void*(__fastcall*)(void*, uint32_t, int, int*);
    using LockDb2Fn   = void(__fastcall*)(void*);
    using BindNodeFn  = void(__fastcall*)(UnitCacheNode_w267*);
    using Notify2Fn   = void(__fastcall*)(Guid128_w267*, uint8_t);
    using UnlockDb2Fn = void(__fastcall*)(void*);

    auto* listHead = reinterpret_cast<UnitCacheNode_w267*>(g_data_142BAAC10);
    uintptr_t rawNext = reinterpret_cast<uintptr_t>(listHead->next);
    UnitCacheNode_w267* cur = ((rawNext & 1u) == 0 && rawNext != 0)
        ? listHead->next
        : nullptr;

    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        if (req->guid.lo == cur->guid.lo &&
            req->guid.hi == cur->guid.hi &&
            cur->subKey == req->subKey) {
            if ((req->subKey & 0x40u) != 0) {
                return;
            }
            break;
        }
        cur = cur->next;
    }

    UnitCacheNode_w267* node = reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(
        sizeof(UnitCacheNode_w267), 8, reinterpret_cast<const char*>(g_data_142C2A3E0), -2, 8);
    node = reinterpret_cast<NodeCtorFn>(&sub_14136EB20)(node);
    UnitCacheNode_w267* link = node ? node : listHead;
    if (link->prev) {
        uintptr_t p = reinterpret_cast<uintptr_t>(link->next);
        UnitCacheNode_w267* target = nullptr;
        if ((p & 1u) == 0 && p != 0) {
            int32_t off = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(link) - reinterpret_cast<uintptr_t>(link->prev->next));
            target = reinterpret_cast<UnitCacheNode_w267*>(p + off);
        } else {
            target = reinterpret_cast<UnitCacheNode_w267*>(p & ~uintptr_t(1));
        }
        target->prev = link->prev;
        link->prev->next = link->next;
        link->prev = nullptr;
        link->next = nullptr;
    }

    link->prev = listHead->prev;
    link->next = listHead->prev->next;
    listHead->prev->next = node;
    listHead->prev = link;

    node->guid = req->guid;
    reinterpret_cast<CopyBlobFn>(&sub_140B23C20)(node->blob28, req->blob30);
    node->id10      = 0xFFFFFFFFu;
    node->flagCE    = 1;
    node->valC8     = req->valC8;
    node->byteD8    = req->byteCC;
    node->extraGuid = req->extraGuid;

    Key17_w267 k{};
    k.guid   = req->guid;
    k.subKey = req->subKey;
    reinterpret_cast<Notify1Fn>(&sub_1418865B0)(&k, req->byteCD);

    int dummy = 0;
    void* rec = reinterpret_cast<GetDb2Fn>(&w98c_item_cache_140884f80)(
        reinterpret_cast<void*>(g_data_142CFD0B0), req->db2Id, 0, &dummy);
    if (rec) {
        reinterpret_cast<LockDb2Fn>(&w98c_item_prep1_1407e4c60)(rec);
        reinterpret_cast<BindNodeFn>(&sub_141377090)(node);
        reinterpret_cast<Notify2Fn>(&sub_1416FDAF0)(&req->guid, req->subKey);
        reinterpret_cast<UnlockDb2Fn>(&w98c_item_prep2_1407e4e60)(rec);
    } else {
        reinterpret_cast<Notify2Fn>(&sub_1416FDAF0)(&req->guid, req->subKey);
    }
}

} // namespace wow
