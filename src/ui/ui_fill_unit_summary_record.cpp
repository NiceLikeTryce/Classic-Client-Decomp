#include "wow/ui.h"

namespace {

struct SmallString {
    char* data;
    size_t length;
    int64_t capacityOrInline;
    char inlineBuf[0x10];
};

struct UnitSummaryRecord {
    uint32_t maxHealth;  // 0x00
    uint32_t health;     // 0x04
    uint32_t zeroFlags;  // 0x08
    uint8_t unitClass;   // 0x0C
    uint8_t unitRace;    // 0x0D
    uint8_t pad0E[0x02];
    SmallString name;    // 0x10
    uint32_t statA;      // 0x38
    uint32_t statB;      // 0x3C
};

} // namespace

// 0x1401FEB10
extern "C" void sub_1401FEB10(void* str, size_t len);
// 0x141A31160
extern "C" uint32_t sub_141A31160(void* source);
// 0x141A31250
extern "C" uint32_t sub_141A31250(void* source);
// 0x141A31080
extern "C" uint8_t sub_141A31080(void* source);
// 0x141A31420
extern "C" uint8_t sub_141A31420(void* source);
// 0x141A319A0
extern "C" void sub_141A319A0(void* source, uint32_t mode, const uint8_t* opt,
                              SmallString* outName, void* scratch);
// 0x141A316F0
extern "C" uint32_t sub_141A316F0(void* source, uint8_t slot, uint32_t mode);
// 0x141A31870
extern "C" uint32_t sub_141A31870(void* source, uint8_t slot, uint32_t mode);

// 0x141685cb0 (231B) - ui_fill_unit_summary_record
extern "C" UnitSummaryRecord* sub_141685CB0(void* /*unused*/, UnitSummaryRecord* out, void* source) {
    out->maxHealth = 0;
    out->health = 0;
    out->zeroFlags = 0;
    out->unitClass = 0;
    out->unitRace = 0;
    out->name.data = out->name.inlineBuf;
    out->name.length = 0;
    out->name.capacityOrInline = static_cast<int64_t>(0x800000000000000FULL);
    out->name.inlineBuf[0] = '\0';

    sub_1401FEB10(&out->name, 0);
    out->name.data[0] = '\0';
    out->name.length = 0;
    out->statA = 0;
    out->statB = 0;

    out->health = sub_141A31160(source);
    out->maxHealth = sub_141A31250(source);
    out->unitClass = sub_141A31080(source);
    out->unitRace = sub_141A31420(source);

    uint8_t opt = 0xFF;
    uint8_t scratch[0x10] = {};
    scratch[0x0C] = 0;
    sub_141A319A0(source, 0, &opt, &out->name, scratch);
    out->statA = sub_141A316F0(source, 0x13u, 0);
    out->statB = sub_141A31870(source, 0x13u, 0);
    return out;
}
