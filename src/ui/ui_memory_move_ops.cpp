#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace {

struct MruGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct Utf16SpanVec {
    uint16_t* data;
    uint16_t* end;
};

struct PtrVec358 {
    uint8_t pad00[0x358];
    void** items;
    size_t count;
};

struct LargeRec518 {
    uint8_t bytes[0x518];
};
static_assert(sizeof(LargeRec518) == 0x518, "LargeRec518 size");

struct HugeRec10008 {
    uint8_t bytes[0x10008];
};
static_assert(sizeof(HugeRec10008) == 0x10008, "HugeRec10008 size");

static MruGuid128 g_mruGuids128[128] = {};
static MruGuid128 g_mruGuids16[16] = {};
static MruGuid128* g_globalGuidItems = nullptr;
static size_t g_globalGuidCount = 0u;

} // namespace

// 0x141607FF0 (118B) - ui_mru_insert_guid128
extern "C" void ui_mru_insert_guid128(const MruGuid128* guid) {
    if ((guid->hi >> 58) == 0ull) {
        return;
    }
    uint32_t idx = 0u;
    for (; idx < 128u; ++idx) {
        if (g_mruGuids128[idx].lo == guid->lo && g_mruGuids128[idx].hi == guid->hi) {
            break;
        }
    }
    uint32_t moveCount = (idx < 127u) ? idx : 127u;
    std::memmove(g_mruGuids128 + 1, g_mruGuids128, static_cast<size_t>(moveCount) * sizeof(MruGuid128));
    g_mruGuids128[0] = *guid;
}

// 0x141607F70 (115B) - ui_mru_insert_guid16
extern "C" void ui_mru_insert_guid16(const MruGuid128* guid) {
    if ((guid->hi >> 58) == 0ull) {
        return;
    }
    uint32_t idx = 0u;
    for (; idx < 16u; ++idx) {
        if (g_mruGuids16[idx].lo == guid->lo && g_mruGuids16[idx].hi == guid->hi) {
            break;
        }
    }
    uint32_t moveCount = (idx < 15u) ? idx : 15u;
    std::memmove(g_mruGuids16 + 1, g_mruGuids16, static_cast<size_t>(moveCount) * sizeof(MruGuid128));
    g_mruGuids16[0] = *guid;
}

// 0x141B3AD60 (109B) - ui_erase_utf16_range
extern "C" uint16_t* ui_erase_utf16_range(Utf16SpanVec* vec, uint16_t* first, uint16_t* last) {
    if (first == last) {
        return last;
    }
    size_t tailCount = static_cast<size_t>(vec->end - last);
    size_t tailBytes = tailCount * sizeof(uint16_t);
    std::memmove(first, last, tailBytes);
    vec->end = first + tailCount;
    return first;
}

// 0x14187A1A0 (100B) - ui_remove_global_guid
extern "C" void ui_remove_global_guid(const MruGuid128* guid) {
    MruGuid128* begin = g_globalGuidItems;
    MruGuid128* end = begin + g_globalGuidCount;
    MruGuid128* it = begin;
    for (; it != end; ++it) {
        if (it->lo == guid->lo && it->hi == guid->hi) {
            break;
        }
    }
    if (it == end) {
        return;
    }
    size_t tailBytes = static_cast<size_t>(reinterpret_cast<uint8_t*>(end) - reinterpret_cast<uint8_t*>(it + 1));
    std::memmove(it, it + 1, tailBytes);
    --g_globalGuidCount;
}

// 0x14171F7D0 (94B) - ui_remove_ptr_vec_item
extern "C" void ui_remove_ptr_vec_item(PtrVec358* vec, void* target) {
    void** begin = vec->items;
    void** end = begin + vec->count;
    void** it = begin;
    for (; it != end; ++it) {
        if (*it == target) {
            break;
        }
    }
    size_t tailBytes = static_cast<size_t>(reinterpret_cast<uint8_t*>(end) - reinterpret_cast<uint8_t*>(it + 1));
    std::memmove(it, it + 1, tailBytes);
    --vec->count;
}

// 0x1416A16E0 (87B) - ui_copy_backward_rec518
extern "C" LargeRec518* ui_copy_backward_rec518(
    const LargeRec518* first,
    const LargeRec518* last,
    LargeRec518* dstEnd) {
    while (last != first) {
        --last;
        --dstEnd;
        std::memcpy(dstEnd, last, sizeof(LargeRec518));
    }
    return dstEnd;
}

// 0x1418D57D0 (87B) - ui_copy_forward_rec10008
extern "C" HugeRec10008* ui_copy_forward_rec10008(
    const HugeRec10008* first,
    const HugeRec10008* last,
    HugeRec10008* dst) {
    while (first != last) {
        std::memcpy(dst, first, sizeof(HugeRec10008));
        ++first;
        ++dst;
    }
    return dst;
}

// 0x1418D5830 (79B) - ui_copy_range_rec10008
extern "C" HugeRec10008* ui_copy_range_rec10008(
    const HugeRec10008* first,
    const HugeRec10008* last,
    HugeRec10008* dst) {
    size_t bytes = static_cast<size_t>(last - first) * sizeof(HugeRec10008);
    std::memcpy(dst, first, bytes);
    return dst + (last - first);
}

// 0x1418D5780 (72B) - ui_init_range_rec10008
extern "C" void ui_init_range_rec10008(HugeRec10008* first, HugeRec10008* last) {
    for (; first != last; ++first) {
        std::memset(first, 0, sizeof(HugeRec10008));
        *reinterpret_cast<uint32_t*>(first->bytes + 4) = 0xFFFFFFFFu;
    }
}
