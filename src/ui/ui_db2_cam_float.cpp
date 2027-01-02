#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_14082CB90(); // 0x14082CB90
extern void* sub_140830D10(); // 0x140830D10
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t g_data_142752D10[]; // 0x142752D10
extern uint8_t g_data_142754080[]; // 0x142754080
extern uint8_t g_data_142D0E330[]; // 0x142D0E330
extern uint8_t g_data_142D0E4D8[]; // 0x142D0E4D8
extern uint8_t g_data_142D0F2B0[]; // 0x142D0F2B0
extern uint8_t g_data_142D0F458[]; // 0x142D0F458
}

namespace wow {

struct FieldMeta_w391 {
    uint8_t  pad00[0x20];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitSize;
};

struct DbSection_w391 {
    uint8_t  pad00[0x08];
    uint8_t* data;
    uint8_t  pad10[0x20];
    uint32_t recordSize;
    uint8_t  pad34[0x0C];
    uint32_t recordCount;
};

struct Palette_w391 {
    uint8_t  pad00[0x08];
    float*   floats;
};

struct DbHdr_w391 {
    uint8_t         pad00[0x10];
    FieldMeta_w391* field;
    uint8_t         pad18[0x28];
    Palette_w391*   palette;
    uint8_t         pad48[0xF8];
    DbSection_w391* section;
};
static_assert(offsetof(DbHdr_w391, field) == 0x10, "field");
static_assert(offsetof(DbHdr_w391, palette) == 0x40, "palette");
static_assert(offsetof(DbHdr_w391, section) == 0x140, "section");

// 0x1417F35A0 (463B) - UI_DB2_GetCameraFloat
float UI_DB2_GetCameraFloat_w391(uint32_t flags, uint32_t recId, int32_t slotIdx) {
    using GetDbRecFn = uint8_t*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using GetHdrFn   = DbHdr_w391*(__fastcall*)();

    uint64_t dummy = 0;
    DbHdr_w391* hdr = nullptr;
    const uint8_t* rec = nullptr;
    const uint8_t* fallbackOffPtr = nullptr;

    if (flags & 0x200) {
        void* db = reinterpret_cast<void*>(g_data_142D0E330);
        rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, recId, 0, &dummy);
        if (!rec) {
            uint32_t defId = *reinterpret_cast<const uint32_t*>(g_data_142D0E4D8);
            uint64_t d2 = 0;
            rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, defId, 0, &d2);
            if (!rec) {
                return 0.0f;
            }
        }
        hdr = reinterpret_cast<GetHdrFn>(&sub_14082CB90)();
        fallbackOffPtr = *reinterpret_cast<const uint8_t* const*>(g_data_142752D10);
    } else {
        void* db = reinterpret_cast<void*>(g_data_142D0F2B0);
        rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, recId, 0, &dummy);
        if (!rec) {
            uint32_t defId = *reinterpret_cast<const uint32_t*>(g_data_142D0F458);
            uint64_t d2 = 0;
            rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, defId, 0, &d2);
            if (!rec) {
                return 0.0f;
            }
        }
        hdr = reinterpret_cast<GetHdrFn>(&sub_140830D10)();
        fallbackOffPtr = *reinterpret_cast<const uint8_t* const*>(g_data_142754080);
    }

    DbSection_w391* sec = hdr->section;
    if (sec) {
        uint64_t off = static_cast<uint64_t>(rec - sec->data);
        uint64_t total = static_cast<uint64_t>(sec->recordCount) * sec->recordSize;
        if (off < total && hdr->field->kind == 4) {
            FieldMeta_w391* f = hdr->field;
            uint32_t rshift = 64 - f->bitSize;
            uint32_t lshift = rshift - (f->bitOffset & 7);
            uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (f->bitOffset >> 3));
            uint32_t row = static_cast<uint32_t>((raw << lshift) >> rshift);
            return hdr->palette->floats[row * 7 + slotIdx];
        }
    }

    int32_t baseOff = *reinterpret_cast<const int32_t*>(fallbackOffPtr + 4);
    return *reinterpret_cast<const float*>(rec + baseOff + slotIdx * 4);
}

} // namespace wow
