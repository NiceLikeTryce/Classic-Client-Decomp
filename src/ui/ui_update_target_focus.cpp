#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void sub_1415F0760(void*, int32_t, void*, int32_t, void*, uint64_t); // 0x1415F0760
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_1416DA2A0(); // 0x1416DA2A0
extern uint8_t* sub_141484B10(const void* guid); // 0x141484B10
extern uint32_t sub_141484AB0(uint8_t* ctx); // 0x141484AB0
extern int32_t sub_1415DCFF0(uint32_t); // 0x1415DCFF0
extern void sub_140A59E20(void*); // 0x140A59E20
extern void sub_1402250A0(void*, void*); // 0x1402250A0
extern void sub_1402BD910(void*); // 0x1402BD910
extern uint8_t g_data_142BAE610[]; // 0x142BAE610
extern uint8_t g_data_142BAE618[]; // 0x142BAE618
extern uint8_t g_data_142BAE628[]; // 0x142BAE628
}

namespace wow {

struct Guid128Pair {
    uint64_t lo;
    uint64_t hi;
};

// 0x1415E9720 (429B) - UI_UpdateTargetFocus
void UI_UpdateTargetFocus() {
    const auto* tgtGuid = reinterpret_cast<const Guid128Pair*>(w98b_pguid_141268770());
    *reinterpret_cast<Guid128Pair*>(g_data_142BAE618) = *tgtGuid;
    uint64_t zeroPair[2]{};
    uint8_t tmpPos[16]{};
    sub_1415F0760(g_data_142BAE610, -1, tmpPos, -1, zeroPair, 0);

    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return;
    }
    uint8_t* pData = *reinterpret_cast<uint8_t**>(player + 0xE9A0);
    if (((*reinterpret_cast<const uint32_t*>(pData + 0x30)) >> 4) & 1) {
        if (sub_1416DA2A0() != 0) {
            return;
        }
        uint8_t* obj = sub_141484B10(g_data_142BAE618);
        if (obj) {
            *reinterpret_cast<Guid128Pair*>(g_data_142BAE628) =
                **reinterpret_cast<const Guid128Pair* const*>(obj + 0x10);
            uint32_t val = sub_141484AB0(obj);
            int32_t idx = sub_1415DCFF0(val);
            auto* vt = *reinterpret_cast<uintptr_t**>(obj);
            using GetPtrFn = void*(__fastcall*)(uint8_t*);
            using GetPosFn = void*(__fastcall*)(uint8_t*, void*);
            void* a = reinterpret_cast<GetPtrFn>(vt[0x210 / 8])(obj);
            void* b = reinterpret_cast<GetPosFn>(vt[0x1C8 / 8])(obj, tmpPos);
            sub_1415F0760(g_data_142BAE610, idx, b, static_cast<int32_t>(val), a, 0);
        } else {
            uint8_t pkt[0x40]{};
            sub_140A59E20(pkt);
            Guid128Pair g = *reinterpret_cast<const Guid128Pair*>(g_data_142BAE618);
            if (((g.hi >> 0x3A) & 0xFDULL) != 0) {
                Guid128Pair z{};
                Guid128Pair resolved{};
                sub_1402250A0(&resolved, &z);
                g = resolved;
            }
            *reinterpret_cast<Guid128Pair*>(pkt + 0x20) = g;
            sub_1402BD910(pkt);
        }
    }
}

} // namespace wow
