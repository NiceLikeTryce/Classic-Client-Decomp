#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_1402BB9A0(); // 0x1402BB9A0
extern void* sub_1407E1970(); // 0x1407E1970
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern bool sub_14178A620(uint32_t); // 0x14178A620
extern void sub_14178F290(uint32_t, uint8_t*); // 0x14178F290
extern uint32_t sub_14248E790(uint32_t); // 0x14248E790
extern uint8_t g_data_142739750[]; // 0x142739750
extern uint8_t g_data_142CFC320[]; // 0x142CFC320
}

namespace wow {

struct FieldMeta_w429 {
    uint8_t  pad000[0x308];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitSize;
};

struct DbSection_w429 {
    uint8_t  pad00[0x08];
    uint8_t* data;
    uint8_t  pad10[0x20];
    uint32_t recordSize;
    uint8_t  pad34[0x0C];
    uint32_t recordCount;
};

struct Palette_w429 {
    uint8_t   pad000[0x100];
    uint32_t* values;
};

struct DbHdr_w429 {
    uint8_t         pad000[0x10];
    FieldMeta_w429* field;
    uint8_t         pad018[0x28];
    Palette_w429*   palette;
    uint8_t         pad048[0xF8];
    DbSection_w429* section;
};
static_assert(offsetof(DbHdr_w429, field) == 0x10, "field");
static_assert(offsetof(DbHdr_w429, palette) == 0x40, "palette");
static_assert(offsetof(DbHdr_w429, section) == 0x140, "section");

struct FilterObj_w429 {
    uintptr_t* vtbl;
    uint8_t    pad08[0x10];
    uint32_t*  condArr;
    uint64_t   condCount;
    uint64_t   pad28;
    uint32_t*  ids;
    uint64_t   idCount;
    uint8_t    pad40[0x20];
    uint8_t    skip60;
    uint8_t    skip61;
};
static_assert(offsetof(FilterObj_w429, condArr) == 0x18, "condArr");
static_assert(offsetof(FilterObj_w429, ids) == 0x30, "ids");
static_assert(offsetof(FilterObj_w429, skip60) == 0x60, "skip60");

// 0x141870FF0 (442B) - UI_Filter_MatchesItems
bool UI_Filter_MatchesItems_w429(FilterObj_w429* filter) {
    using GetDbRecFn = uint8_t*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using GetHdrFn   = DbHdr_w429*(__fastcall*)();
    using CheckIdFn  = bool(__fastcall*)(uint32_t);
    using PrepFlagFn = void(__fastcall*)(uint32_t, uint8_t*);
    using GetRaceFn  = uint8_t(__fastcall*)();
    using GetMaskFn  = uint32_t(__fastcall*)(uint32_t);
    using VirtFn     = uint8_t(__fastcall*)(FilterObj_w429*, uint32_t);

    if (filter->skip60 || filter->skip61) {
        return false;
    }
    bool requireAll = true;
    if (filter->condCount == 1 && (filter->condArr[0] & 0xFF000000U) == 0x06000000U) {
        requireAll = false;
    }

    void* db = reinterpret_cast<void*>(g_data_142CFC320);
    for (uint64_t i = 0; i < filter->idCount; ++i) {
        uint32_t id = filter->ids[i];
        uint64_t dummy = 0;
        uint8_t* rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, id & 0xFFFFFU, 0, &dummy);
        if (!rec) {
            continue;
        }
        uint8_t* body = rec + 8;
        DbHdr_w429* hdr = reinterpret_cast<GetHdrFn>(&sub_1407E1970)();
        DbSection_w429* sec = hdr->section;
        uint32_t flags = 0;
        if (sec && static_cast<uint64_t>(rec - sec->data) <
                       static_cast<uint64_t>(sec->recordCount) * sec->recordSize) {
            FieldMeta_w429* f = reinterpret_cast<GetHdrFn>(&sub_1407E1970)()->field;
            if (f->kind == 4) {
                uint32_t rshift = 64 - f->bitSize;
                uint32_t lshift = rshift - (f->bitOffset & 7);
                uint64_t raw = *reinterpret_cast<const uint64_t*>(body + (f->bitOffset >> 3));
                uint32_t row = static_cast<uint32_t>((raw << lshift) >> rshift);
                flags = reinterpret_cast<GetHdrFn>(&sub_1407E1970)()->palette->values[row * 2];
            } else {
                const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(g_data_142739750);
                int32_t off = *reinterpret_cast<const int32_t*>(meta + 0x80);
                flags = *reinterpret_cast<const uint32_t*>(rec + off);
            }
        } else {
            const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(g_data_142739750);
            int32_t off = *reinterpret_cast<const int32_t*>(meta + 0x80);
            flags = *reinterpret_cast<const uint32_t*>(rec + off);
        }

        if ((flags & 0x40001400U) != 0) {
            continue;
        }
        if (!reinterpret_cast<CheckIdFn>(&sub_14178A620)(id)) {
            continue;
        }
        uint8_t blocked = 0;
        reinterpret_cast<PrepFlagFn>(&sub_14178F290)(id, &blocked);
        uint8_t race = reinterpret_cast<GetRaceFn>(&sub_1402BB9A0)();
        uint32_t mask = reinterpret_cast<GetMaskFn>(&sub_14248E790)(race);
        if (!blocked) {
            mask &= ~0U;
        } else {
            mask = 0;
        }
        uint32_t ok = reinterpret_cast<VirtFn>(filter->vtbl[0x38 / 8])(filter, id) & mask;
        if (!requireAll && ok != 0) {
            return true;
        }
        if (requireAll && ok == 0) {
            return false;
        }
    }
    return requireAll;
}

} // namespace wow
