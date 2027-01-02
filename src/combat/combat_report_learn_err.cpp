// 0x1410BC1C0 (318B) - CombatReportSpellLearnErr
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern const char* sub_14070EA90(void* item, int zero); // 0x14070EA90
extern void w98c_item_prep1_1407e4c60(void* item); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void* item); // 0x1407E5A60
extern void sub_140963940(const char* src, char* dst, size_t dstSz, int32_t a, int32_t b, uint8_t c); // 0x140963940
extern const char* sub_1410BF290(uint32_t id); // 0x1410BF290
extern void w98b_ui_err_1415d8e00(uint32_t code, ...); // 0x1415D9A00
extern char g_unknownStr_1425F3138[]; // 0x1425F3138
}

// 0x1410BC1C0 (318B) - CombatReportSpellLearnErr
extern "C" void CombatReportSpellLearnErr(const uint8_t* desc, uint32_t /*unused*/, void* const* itemPtr, const uint32_t* modePtr) {
    void* item = *itemPtr;
    if (item) {
        w98c_item_prep1_1407e4c60(item);
    }
    uint32_t mode = *modePtr;
    char msg[0x400]{};
    if (mode == 0) {
        const char* itemName = item ? sub_14070EA90(item, 0) : g_unknownStr_1425F3138;
        w98b_snprintf_14020c530(msg, 0x400, *reinterpret_cast<const char* const*>(desc + 0x18), itemName);
        if (item) {
            w98c_item_prep2_1407e4e60(item);
        }
        return;
    }
    if (mode == 1) {
        if (item) {
            w98c_item_prep2_1407e4e60(item);
        }
        return;
    }
    uint32_t id = *reinterpret_cast<const uint32_t*>(desc + 8);
    if (item) {
        w98c_item_prep1_1407e4c60(item);
    }
    char spec[0x400]{};
    const char* rawSpec = sub_1410BF290(id);
    sub_140963940(rawSpec, spec, 0x400, -1, 0, 0);
    uint32_t errCode = 0x31u;
    if (id == 0x76u) {
        errCode = 0xF6u;
    } else if (id == 0x96u) {
        errCode = 0xF5u;
    }
    const char* itemName = item ? sub_14070EA90(item, 0) : g_unknownStr_1425F3138;
    w98b_snprintf_14020c530(msg, 0x400, spec, itemName);
    w98b_ui_err_1415d8e00(errCode);
    if (item) {
        w98c_item_prep2_1407e4e60(item);
    }
}
