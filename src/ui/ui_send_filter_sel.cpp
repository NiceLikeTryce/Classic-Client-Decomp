#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140299540(void*, uint64_t); // 0x140299540
extern void sub_1402BD910(void*); // 0x1402BD910
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_140A99130(void*); // 0x140A99130
extern uint8_t g_data_142BE7368[]; // 0x142BE7368
extern uint8_t g_data_1431EF120[]; // 0x1431EF120
extern uint8_t g_data_1431EF30C[]; // 0x1431EF30C
extern uint8_t g_data_1431EF314[]; // 0x1431EF314
extern uint8_t g_data_1431EF324[]; // 0x1431EF324
extern uint8_t g_data_1431EF330[]; // 0x1431EF330
extern uint8_t g_data_1431F0668[]; // 0x1431F0668
extern uint8_t g_data_1431F0700[]; // 0x1431F0700
extern uint8_t g_data_1431F0718[]; // 0x1431F0718
}

namespace wow {

struct IntVec_w423 {
    uint32_t* data;
    uint64_t  len;
    uint64_t  cap;
    uint32_t  inlineBuf[4];
};

// 0x1418993F0 (445B) - UI_SendFilterSelection
void UI_SendFilterSelection_w423(uint32_t selId) {
    using InitPktFn  = void(__fastcall*)(void*);
    using ReserveFn  = void(__fastcall*)(IntVec_w423*, uint64_t);
    using SendPktFn  = void(__fastcall*)(void*);
    using GetTimeFn  = uint32_t(__fastcall*)();
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    auto* active = reinterpret_cast<int32_t*>(g_data_1431EF330);
    if (*active == 0) {
        return;
    }

    uint8_t pkt[0x60]{};
    reinterpret_cast<InitPktFn>(&sub_140A99130)(pkt);
    *reinterpret_cast<uint32_t*>(pkt + 0x30) = selId;
    const uint8_t* hdr = reinterpret_cast<const uint8_t*>(g_data_1431F0668);
    for (int i = 0; i < 16; ++i) {
        pkt[0x20 + i] = hdr[i];
    }

    auto* vec = reinterpret_cast<IntVec_w423*>(pkt + 0x38);
    uint32_t count = *reinterpret_cast<const uint32_t*>(g_data_1431EF30C);
    uint32_t filterId = *reinterpret_cast<const uint32_t*>(g_data_1431EF120);
    const uint32_t* const* entries = *reinterpret_cast<const uint32_t* const* const*>(g_data_1431F0700);
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

    for (uint32_t i = 0; i < count; ++i) {
        uint32_t k = (i < count) ? entries[i][0] : 0;
        if (k != filterId) {
            continue;
        }
        uint32_t val = (i < count) ? entries[i][1] : 0;
        uint64_t cap = vec->cap & kCapMask;
        ptrdiff_t rel = reinterpret_cast<uint32_t*>(&val) - vec->data;
        if (vec->len == cap) {
            reinterpret_cast<ReserveFn>(&sub_140299540)(vec, cap + 1);
        }
        vec->data[vec->len] = (static_cast<uint64_t>(rel) < vec->len) ? vec->data[rel] : val;
        ++vec->len;
    }

    reinterpret_cast<SendPktFn>(&sub_1402BD910)(pkt);
    auto* seq = reinterpret_cast<int32_t*>(g_data_1431EF314);
    int32_t nextSeq = *seq + 1;
    *seq = (nextSeq < 0) ? 0 : nextSeq;
    *active = 0;
    *reinterpret_cast<uint32_t*>(g_data_1431EF324) = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
    *reinterpret_cast<uint32_t*>(g_data_1431F0718) = selId;
    if (static_cast<int64_t>(vec->cap) >= 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            vec->data, reinterpret_cast<const char*>(g_data_142BE7368), -6, 0);
    }
}

} // namespace wow
