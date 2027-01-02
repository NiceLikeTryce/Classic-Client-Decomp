#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct HandleListNode {
    const void* vtable; // +0x00
    HandleListNode* prev; // +0x08
    HandleListNode* next; // +0x10
    u64 reserved; // +0x18
    u32 count; // +0x20
};

extern "C" const void* g_coreHandleListVtable; // 0x1425E5A90
extern "C" const u32 g_coreHandleIdBegin[]; // 0x14280EAA0
extern "C" const u32 g_coreHandleIdEnd[]; // 0x14280EACC
extern "C" void* g_coreHandleTable[]; // 0x1431D1F30
extern "C" void* g_coreHandleSpecial; // 0x1431D1F28
extern "C" u32 g_coreHandleInitFlag; // 0x1431D1F1C
extern "C" void* g_coreHandleLookupTable; // 0x142D0D540

extern "C" void core_register_hook_a(void* fn, u32 zero); // 0x1403E7BE0
extern "C" void core_register_hook_b(void* fn, u32 zero); // 0x1403E7C70
extern "C" void core_hook_target_a(); // 0x14184FE60
extern "C" void core_hook_target_b(); // 0x141850050
extern "C" void* core_create_handle_entry(u32 id, u64 flags, HandleListNode* list,
                                           u32 arg4, u32 arg5, u8 arg6); // 0x1414C1C10
extern u8* sub_1408638B0(void* db, u32 id, u64 a3, u8* out_found); // 0x1408638B0
extern "C" void core_handle_list_destroy(HandleListNode* list); // 0x1405B78A0

} // namespace

// 0x141851110 (355B)
extern "C" void core_init_handle_registry() {
    core_register_hook_a(reinterpret_cast<void*>(&core_hook_target_a), 0);
    core_register_hook_b(reinterpret_cast<void*>(&core_hook_target_b), 0);

    u64 flags = 0x82001ULL;
    HandleListNode mainList{};
    mainList.vtable = &g_coreHandleListVtable;
    mainList.prev = reinterpret_cast<HandleListNode*>(&mainList.prev);
    mainList.next = reinterpret_cast<HandleListNode*>(&mainList.prev);
    mainList.reserved = 0;
    mainList.count = 0;

    const u32* cur = g_coreHandleIdBegin;
    void** dst = g_coreHandleTable;
    while (cur < g_coreHandleIdEnd) {
        *dst++ = core_create_handle_entry(*cur++, flags, &mainList, 1, 1, 0);
    }

    const u32* specialId = reinterpret_cast<const u32*>(sub_1408638B0(g_coreHandleLookupTable, 0x287u, 0, reinterpret_cast<u8*>(&flags)));
    if (specialId != nullptr) {
        HandleListNode specialList{};
        specialList.vtable = &g_coreHandleListVtable;
        specialList.prev = reinterpret_cast<HandleListNode*>(&specialList.prev);
        specialList.next = reinterpret_cast<HandleListNode*>(&specialList.prev);
        specialList.reserved = 0;
        specialList.count = 0;
        u64 specialFlags = 0x82001ULL;
        g_coreHandleSpecial = core_create_handle_entry(*specialId, specialFlags, &specialList, 1, 1, 0);
        core_handle_list_destroy(&specialList);
    }

    g_coreHandleInitFlag = 0;
    core_handle_list_destroy(&mainList);
}
