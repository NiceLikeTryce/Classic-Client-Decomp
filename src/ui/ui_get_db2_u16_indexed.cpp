#include "wow/ui.h"

extern "C" {
extern void* sub_140827F90(); // 0x140827f90
extern uint8_t* g_db2Fallback_142750D90; // 0x142750d90
}

namespace {
struct Db2U16Sec {
    uint8_t pad00[0x08];
    uint8_t* basePtr;
    uint8_t pad10[0x20];
    uint32_t rowSize;
    uint8_t pad34[0x0c];
    uint32_t rowCount;
};
struct Db2U16Col {
    uint8_t pad00[0x08];
    uint32_t type;
    uint32_t bitOff;
    uint32_t bitWidth;
};
struct Db2U16Meta {
    uint8_t pad00[0x10];
    Db2U16Col* col;
    uint8_t pad18[0x28];
    const uint32_t* const* palBlock;
    uint8_t pad48[0xf8];
    Db2U16Sec* sec;
};
} // namespace

// 0x141867070 (188B) - ui_get_db2_u16_indexed
extern "C" uint16_t sub_141867070(const uint8_t* rec, uint64_t idx) {
    auto* db = static_cast<Db2U16Meta*>(sub_140827F90());
    Db2U16Sec* sec = db->sec;
    if (sec != nullptr) {
        uint64_t span = static_cast<uint64_t>(sec->rowCount) * static_cast<uint64_t>(sec->rowSize);
        if (static_cast<uint64_t>(rec - sec->basePtr) < span) {
            auto* meta = static_cast<Db2U16Meta*>(sub_140827F90());
            Db2U16Col* col = meta->col;
            if (col->type != 4u) {
                return 0u;
            }
            uint32_t bitOff = col->bitOff;
            uint32_t shift = 64u - col->bitWidth;
            uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
            uint32_t palIdx = static_cast<uint32_t>((raw << (shift - (bitOff & 7u))) >> shift);
            auto* db2 = static_cast<Db2U16Meta*>(sub_140827F90());
            const uint32_t* table = *db2->palBlock;
            return static_cast<uint16_t>(table[static_cast<uint64_t>(palIdx) * 10u + idx]);
        }
    }
    int32_t off = *reinterpret_cast<const int32_t*>(g_db2Fallback_142750D90);
    return *reinterpret_cast<const uint16_t*>(rec + off + idx * 2u);
}
