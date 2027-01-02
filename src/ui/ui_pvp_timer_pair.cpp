// 0x1416D6620 (312B) - PvpInfoGetTimerPair
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern const void* sub_1402DB5C0(void* sub); // 0x1402DB5C0
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern char g_pvpInfoFile_142800120[]; // 0x142800120
extern int32_t g_pvpTimeOffsetMs_1431AE890; // 0x1431AE890
}

namespace {

struct PvpTimerEntry {
    uint32_t id;
    uint8_t pad04[0x10];
    int32_t baseMs;
    int32_t endA;
    int32_t endB;
};
static_assert(sizeof(PvpTimerEntry) == 0x20, "PvpTimerEntry");

struct PvpListVtbl {
    uint8_t pad00[0x10];
    uint32_t (*Count)(void* self);
    uint8_t pad18[0x48];
    PvpTimerEntry* (*Data)(void* self);
};

} // namespace

// 0x1416D6620 (312B) - PvpInfoGetTimerPair
extern "C" bool PvpInfoGetTimerPair(const void* guid, uint32_t id, double* outStartSec, double* outDurSec) {
    uint8_t* obj = w98a_obj_lookup_141484770(guid, 0x10, g_pvpInfoFile_142800120, 0xA03);
    if (!obj) {
        return false;
    }
    void* list = const_cast<void*>(sub_1402DB5C0(obj + 0xE9A0));
    auto* vtbl = *reinterpret_cast<PvpListVtbl**>(list);
    if (vtbl->Count(list) == 0) {
        return false;
    }
    PvpTimerEntry* cur = vtbl->Data(list);
    PvpTimerEntry* end = cur + vtbl->Count(list);
    for (; cur != end; ++cur) {
        if (cur->id == id) {
            break;
        }
    }
    if (cur == end) {
        return false;
    }
    int32_t startMs = 0;
    int32_t durMs = 0;
    if (cur->baseMs != 0) {
        startMs = g_pvpTimeOffsetMs_1431AE890 + cur->baseMs;
        if (cur->endA != 0) {
            durMs = cur->endA - cur->baseMs;
            if (cur->endB != 0 && cur->endA > cur->endB) {
                durMs = cur->endB - cur->baseMs;
            }
        } else if (cur->endB != 0) {
            durMs = cur->endB - cur->baseMs;
        }
    }
    int32_t remain = w98b_now_ms_14097aa80() - startMs - durMs;
    int32_t finalStart = (remain <= 0) ? startMs : 0;
    int32_t finalDur = (remain <= 0) ? durMs : 0;
    *outStartSec = static_cast<double>(finalStart) * 0.001;
    *outDurSec = static_cast<double>(finalDur) * 0.001;
    return true;
}
