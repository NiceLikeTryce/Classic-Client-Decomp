#include "wow/sound.h"

#include <cstdint>

extern "C" {
void sub_1403E4B00(void* slot); // 0x1403E4B00
void sub_1403E2F60(void* slot); // 0x1403E2F60
void sub_1414C5880(void* slot, uint8_t flag); // 0x1414C5880
void sub_1403E2200(void* slot); // 0x1403E2200

uint64_t g_soundSlots64_14316D5C0[0x40]; // 0x14316D5C0
uint64_t g_soundSlots8_14316D7C0[8];     // 0x14316D7C0
uint64_t g_soundSlotA0_14316D800;        // 0x14316D800
uint64_t g_soundSlotA1_14316D808;        // 0x14316D808
uint64_t g_soundSlotA2_14316D810;        // 0x14316D810
uint64_t g_soundSlotB0_14316D818;        // 0x14316D818
uint64_t g_soundSlotB1_14316D820;        // 0x14316D820
uint64_t g_soundSlotB2_14316D828;        // 0x14316D828
uint64_t g_soundSlotB3_14316D830;        // 0x14316D830
uint64_t g_soundSlotB4_14316D838;        // 0x14316D838
uint64_t g_soundSlotB5_14316D840;        // 0x14316D840
uint64_t g_soundSlotC0_14316D848;        // 0x14316D848
uint64_t g_soundSlotC1_14316D850;        // 0x14316D850
uint64_t g_soundSlotD0_14316D858;        // 0x14316D858
uint64_t g_soundSlotD1_14316D860;        // 0x14316D860
}

// 0x141506B60 (240B) - sound_shutdown_audio_slots
void sound_shutdown_audio_slots() {
    for (int i = 0; i < 0x40; ++i) {
        sub_1403E4B00(&g_soundSlots64_14316D5C0[i]);
    }
    for (int i = 0; i < 8; ++i) {
        sub_1403E4B00(&g_soundSlots8_14316D7C0[i]);
    }
    sub_1403E2F60(&g_soundSlotB0_14316D818);
    sub_1403E2F60(&g_soundSlotB1_14316D820);
    sub_1403E4B00(&g_soundSlotA0_14316D800);
    sub_1403E4B00(&g_soundSlotA1_14316D808);
    sub_1403E4B00(&g_soundSlotA2_14316D810);
    sub_1403E2F60(&g_soundSlotB2_14316D828);
    sub_1403E2F60(&g_soundSlotB3_14316D830);
    sub_1403E2F60(&g_soundSlotB4_14316D838);
    sub_1403E2F60(&g_soundSlotB5_14316D840);
    sub_1414C5880(&g_soundSlotC0_14316D848, 1u);
    sub_1414C5880(&g_soundSlotC1_14316D850, 1u);
    sub_1403E2200(&g_soundSlotD0_14316D858);
    sub_1403E2200(&g_soundSlotD1_14316D860);
}
