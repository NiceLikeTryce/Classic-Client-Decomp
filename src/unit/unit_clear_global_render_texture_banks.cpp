// 0x1414efeb0 (335B) - unit_clear_global_render_texture_banks  [real=0x1414efeb0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* g_renderTextureBankA[8];
extern void* g_renderTextureBankB[8];
void sub_1403E4B00(void** refPtr);
}

void unit_clear_global_render_texture_banks() {
    void* tempA[8] = {};
    void* tempB[8] = {};

    for (int32_t i = 0; i < 8; ++i) {
        void* prev = g_renderTextureBankA[i];
        g_renderTextureBankA[i] = tempA[i];
        tempA[i] = nullptr;
        if (prev) {
            void* release = prev;
            sub_1403E4B00(&release);
        }
    }

    for (int32_t i = 0; i < 8; ++i) {
        void* prev = g_renderTextureBankB[i];
        g_renderTextureBankB[i] = tempB[i];
        tempB[i] = nullptr;
        if (prev) {
            void* release = prev;
            sub_1403E4B00(&release);
        }
    }

    for (int32_t i = 7; i >= 0; --i) {
        if (tempB[i]) {
            void* release = tempB[i];
            sub_1403E4B00(&release);
        }
    }

    for (int32_t i = 7; i >= 0; --i) {
        if (tempA[i]) {
            void* release = tempA[i];
            sub_1403E4B00(&release);
        }
    }
}
