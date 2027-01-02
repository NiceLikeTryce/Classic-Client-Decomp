#include <cstdint>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

struct IntrusiveListHead {
    void* sentinel;
    IntrusiveListHead* prev;
    IntrusiveListHead* next;
    std::uint8_t flag;
    std::uint8_t pad19[7];
    std::uint64_t count;
};

struct HandlerStateBlock {
    const void* vtbl;
    std::int32_t strongRefs;
    std::int32_t weakRefs;
    std::uint64_t slot0;
    std::uint64_t slot1;
    std::uint64_t slot2;
    std::uint64_t slot3;
    std::uint8_t mutex[8];
};

struct RestrictionHandler {
    const void* vtbl;
    IntrusiveListHead listA;
    HandlerStateBlock* statePtr;
    HandlerStateBlock* stateCtrl;
    std::uint64_t extra0;
    std::uint64_t extra1;
    std::uint64_t extra2;
    std::uint64_t extra3;
    IntrusiveListHead listB;
    std::uint64_t tail0;
    std::uint8_t tailFlag;
    std::uint8_t pad91[7];
    std::uint64_t tail1;
};

inline void init_list_head(IntrusiveListHead* head) {
    head->sentinel = nullptr;
    head->prev = head;
    head->next = head;
    head->flag = 0;
    head->count = 0;
}

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x1404E1920
void w55h_EnvStrClose(void* mutex);
// 0x1425EFE10
extern const char g_blz_shared_ptr_file_1425efe10[];
// 0x1428ADA00
extern const void* g_bnet_restr_handler_vtbl_1428ada00;
// 0x1428ADA20
extern const void* g_bnet_restr_state_vtbl_1428ada20;
}

// 0x141F1DC30 (305B) - BnetRestrictionHandlerCtor
extern "C" RestrictionHandler* __fastcall BnetRestrictionHandlerCtor(RestrictionHandler* handler) {
    handler->vtbl = &g_bnet_restr_handler_vtbl_1428ada00;
    init_list_head(&handler->listA);

    HandlerStateBlock* blk = static_cast<HandlerStateBlock*>(
        blz_alloc_tagged_14020a0e0(0x38, 11, g_blz_shared_ptr_file_1425efe10,
                                   fnv1a_tag(g_blz_shared_ptr_file_1425efe10 + 1), 0x398));
    if (blk != nullptr) {
        blk->strongRefs = 1;
        blk->weakRefs = 1;
        blk->vtbl = &g_bnet_restr_state_vtbl_1428ada20;
        blk->slot0 = 0;
        blk->slot1 = 0;
        blk->slot2 = 0;
        blk->slot3 = 0;
        w55h_EnvStrClose(blk->mutex);
    }

    handler->stateCtrl = blk;
    handler->statePtr = reinterpret_cast<HandlerStateBlock*>(&blk->slot0);
    init_list_head(&handler->listB);
    handler->extra0 = 0;
    handler->extra1 = 0;
    handler->extra2 = 0;
    handler->extra3 = 0;
    handler->tail0 = 0;
    handler->tailFlag = 0;
    handler->tail1 = 0;
    return handler;
}
