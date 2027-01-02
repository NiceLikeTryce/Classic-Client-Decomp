#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t g_data_142BBFA70[]; // 0x142BBFA70
extern uint8_t g_data_142C391C0[]; // 0x142C391C0
extern uint8_t g_data_1431F2584[]; // 0x1431F2584
extern uint8_t g_data_1431F5438[]; // 0x1431F5438
}

namespace wow {

struct ChanRegEntry_w309 {
    uint64_t lo;
    uint64_t hi;
    uint32_t slotIdx;
    uint32_t pad14;
};
static_assert(sizeof(ChanRegEntry_w309) == 0x18, "ChanRegEntry_w309");

struct ChanBucket_w309 {
    uint64_t           pad00;
    ChanBucket_w309*   next;    // +0x08
    uint32_t           key;     // +0x10
    uint32_t           pad14;
    uint32_t           total;   // +0x18
    uint32_t           pad1C;
    uint32_t           count;   // +0x20
    uint32_t           pad24;
    ChanRegEntry_w309* data;    // +0x28
    uint32_t           cap;     // +0x30
    uint32_t           pad34;
    uint32_t           chunk;   // +0x38
};
static_assert(offsetof(ChanBucket_w309, data) == 0x28, "data");
static_assert(offsetof(ChanBucket_w309, cap) == 0x30, "cap");
static_assert(offsetof(ChanBucket_w309, chunk) == 0x38, "chunk");

struct ChanItem_w309 {
    uint64_t lo;
    uint64_t hi;
    uint8_t  pad010[0x270];
    uint32_t keys[2]; // +0x280
    uint8_t  pad288[0x1C];
    uint8_t  flags2A4; // +0x2A4
};
static_assert(offsetof(ChanItem_w309, keys) == 0x280, "keys");
static_assert(offsetof(ChanItem_w309, flags2A4) == 0x2A4, "flags2A4");

// 0x141915BA0 (542B) - Channel_RegisterSlot
void Channel_RegisterSlot_w309(uint32_t slotIdx, int32_t allowAdd) {
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    if (slotIdx >= *reinterpret_cast<const uint32_t*>(g_data_1431F2584)) {
        return;
    }
    auto** table = *reinterpret_cast<ChanItem_w309***>(g_data_1431F5438);
    ChanItem_w309* item = table[slotIdx];
    if (!item) {
        return;
    }

    for (int k = 0; k < 2; ++k) {
        uint32_t key = item->keys[k];
        if (key == 0) {
            continue;
        }
        auto* head = *reinterpret_cast<ChanBucket_w309**>(g_data_142BBFA70);
        uintptr_t raw = reinterpret_cast<uintptr_t>(head);
        ChanBucket_w309* b = ((raw & 1u) == 0 && raw != 0) ? head : nullptr;
        while (b && (reinterpret_cast<uintptr_t>(b) & 1u) == 0) {
            if (b->key == key) {
                break;
            }
            b = b->next;
        }
        if (!b || (reinterpret_cast<uintptr_t>(b) & 1u) != 0) {
            continue;
        }
        if ((item->flags2A4 & 1u) != 0 || allowAdd == 0) {
            continue;
        }

        uint32_t need = b->count + 1;
        if (need > b->cap) {
            uint32_t chunk = b->chunk;
            if (chunk == 0) {
                if (need >= 10u) {
                    chunk = 10u;
                } else {
                    chunk = need;
                    uint32_t p = need - 1;
                    while ((p & chunk) != 0) {
                        chunk = p;
                        p &= (p - 1);
                    }
                    if (chunk < 1u) chunk = 1u;
                }
                b->chunk = chunk;
            }
            uint32_t rem    = need % chunk;
            uint32_t newCap = (rem == 0) ? need : (need + (chunk - rem));

            ChanRegEntry_w309* oldBuf = b->data;
            b->data = nullptr;
            b->cap  = newCap;
            if (newCap != 0) {
                b->data = static_cast<ChanRegEntry_w309*>(
                    reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(
                        static_cast<size_t>(newCap) * sizeof(ChanRegEntry_w309), 8, nullptr, -7, 0));
            }
            if (oldBuf) {
                uint32_t toCopy = (newCap < b->count) ? newCap : b->count;
                for (uint32_t i = 0; i < toCopy; ++i) {
                    b->data[i] = oldBuf[i];
                }
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    oldBuf, reinterpret_cast<const char*>(g_data_142C391C0), -2, 0);
            }
        }

        ChanRegEntry_w309& dst = b->data[b->count++];
        dst.lo      = item->lo;
        dst.hi      = item->hi;
        dst.slotIdx = slotIdx;
        ++b->total;
    }
}

} // namespace wow
