// Tier 1 engine module: TSList<Packet<T>> destructor (weather particle packets).
// Exact 1-to-1 ABI matching IDA Pro decompilation of sub_141A933D0 (0x141A93FD0, 348B).
#include "wow/types.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kTSListPacketType[] =
    ".?AV?$TSList@U?$Packet@UDrop@Rain@@$0EAA@$02$0CI@@@V?$TSGetLink@U?$Packet@UDrop@Rain@@$0EAA@$02$0CI@@@@@$07@@";

extern "C" {
    void tsl_smem_free4(void* p, const char* file, i32 line, u32 flags) noexcept;
    void tsl_packet_payload_dtor(void* payload) noexcept;
    void tsl_list_base_dtor(void* list) noexcept;
}

struct TsLink {
    TsLink*   next;
    uintptr_t prev_link;
};

struct TsListHeader {
    i32    link_offset;
    u32    pad04;
    TsLink terminator;
    u32    active_count;
    u32    free_count;
};

static __forceinline bool ts_is_valid(const TsLink* p) noexcept {
    return p != nullptr && (reinterpret_cast<uintptr_t>(p) & 1u) == 0;
}

static __forceinline void ts_unlink(TsLink* node) noexcept {
    TsLink* next = node->next;
    if (!next) return;
    uintptr_t prev = node->prev_link;
    TsLink** slot;
    if ((prev & 1u) || !prev) {
        slot = reinterpret_cast<TsLink**>(prev & ~uintptr_t(1u));
    } else {
        i32 off = *reinterpret_cast<const i32*>(reinterpret_cast<const u8*>(next) + 8);
        slot = reinterpret_cast<TsLink**>(prev + reinterpret_cast<intptr_t>(node) - off);
    }
    *slot = next;
    next->prev_link = prev;
    node->next = nullptr;
    node->prev_link = 0;
}

extern "C" __declspec(noinline) void tslist_packet_dtor_141A93FD0(u8* self) noexcept {
    TsListHeader* hdr = reinterpret_cast<TsListHeader*>(self);
    TsLink* active_head = *reinterpret_cast<TsLink**>(self + 56);
    if (ts_is_valid(active_head)) {
        TsLink* cur = active_head;
        while (ts_is_valid(cur)) {
            TsLink* next = reinterpret_cast<TsLink*>(cur->prev_link);
            --hdr->active_count;
            ++hdr->free_count;
            ts_unlink(cur);
            TsLink* old_head = hdr->terminator.next;
            cur->next = old_head;
            cur->prev_link = old_head->prev_link;
            old_head->prev_link = reinterpret_cast<uintptr_t>(cur);
            hdr->terminator.next = cur;
            cur = next;
        }
    }
    TsLink* alloc_head = *reinterpret_cast<TsLink**>(self + 16);
    if (ts_is_valid(alloc_head)) {
        TsLink* cur = alloc_head;
        while (ts_is_valid(cur)) {
            TsLink* next = reinterpret_cast<TsLink*>(cur->prev_link);
            tsl_packet_payload_dtor(reinterpret_cast<u8*>(cur) + 5126 * 8);
            ts_unlink(cur);
            tsl_smem_free4(cur, kTSListPacketType, -2, 0);
            cur = next;
        }
    }
    tsl_list_base_dtor(self + 40);
    tsl_list_base_dtor(self);
}

} // namespace wow
