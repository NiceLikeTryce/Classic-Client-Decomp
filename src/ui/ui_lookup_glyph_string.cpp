#include "wow/ui.h"

extern uint8_t g_glyphDbA_142CE0190[];       // 0x142CE0190
extern uint8_t g_glyphDbB_142CE16E0[];       // 0x142CE16E0
extern uint8_t g_glyphDbC_142CE0D30[];       // 0x142CE0D30
extern const char g_emptyString_1425E1A15[]; // 0x1425E1A15

// 0x1408A4EE0
extern "C" int32_t sub_1408A4EE0();
// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x141839460
extern "C" uint8_t sub_141839460(uint8_t* recA);
// 0x141839690
extern "C" uint8_t sub_141839690(uint8_t* recB, int32_t zeroIndex);
// 0x14076BDF0
extern "C" const int32_t* sub_14076BDF0(int32_t key, int32_t variant);

// 0x141839c80 (220B) - ui_lookup_glyph_string
extern "C" const char* sub_141839C80(int32_t slotIndex, int32_t variant) {
    if (slotIndex < 1 || static_cast<uint32_t>(slotIndex) > 0x0Fu) {
        return nullptr;
    }

    void* ctxA = nullptr;
    uint8_t* recA = sub_1408638B0(g_glyphDbA_142CE0190, sub_1408A4EE0(), 0, &ctxA);
    int32_t keyB = (recA != nullptr) ? sub_141839460(recA) : 0;

    void* ctxB = nullptr;
    uint8_t* recB = sub_1408638B0(g_glyphDbB_142CE16E0, keyB, 0, &ctxB);
    if (recB == nullptr) {
        return nullptr;
    }

    int32_t keyC = sub_141839690(recB, slotIndex - 1);
    if (keyC == 0) {
        return nullptr;
    }

    void* ctxC = nullptr;
    if (sub_1408638B0(g_glyphDbC_142CE0D30, keyC, 0, &ctxC) == nullptr) {
        return nullptr;
    }

    const int32_t* offsetPtr = sub_14076BDF0(keyC, variant);
    if (offsetPtr == nullptr) {
        return nullptr;
    }
    if (*offsetPtr == 0) {
        return g_emptyString_1425E1A15;
    }
    return reinterpret_cast<const char*>(offsetPtr) + *offsetPtr;
}
