#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct CoreConfigRecord {
    u8 pad00[0x20];
    u8 headerA[0x10];
    u8 headerB[0x10];
    u32 value40;
    u32 value44;
    char textA[0x200];
    char textB[0xBB8];
    char textC[0xBB8];
    char textD[0x400];
    char textE[0x100];
    char textF[0x400];
    char textG[0x100];
    u32 val23B8;
    u32 val23BC;
    u32 val23C0;
    u32 val23C4;
    u8 flag23C8;
    u8 flag23C9;
    u8 pad23CA[2];
    u32 val23CC;
    u8 flag23D0;
    u8 flag23D1;
    u8 pad23D2[6];
    u8 subA[0x18];
    u8 subB[0x410];
    u8 subC[0x18];
    u8 subD[0x18];
    u32 tailA;
    u32 tailB;
    u32 tailC;
    u32 tailD;
};

extern "C" {
void core_cfg_copy_sub_b(void* dst, const void* src); // 0x140BFDDA0
void core_cfg_copy_sub_a(void* dst, const void* src); // 0x1409A5750
void core_cfg_copy_sub_c(void* dst, const void* src); // 0x140BDEF50
void core_cfg_copy_sub_d(void* dst, const void* src); // 0x140C206E0
}

static void copy_bounded(char* dst, const char* src, std::size_t maxChars) {
    std::size_t i = 0;
    for (; i < maxChars; ++i) {
        dst[i] = src[i];
        if (!src[i]) {
            return;
        }
    }
    dst[maxChars] = '\0';
}

// 0x140C27B70 (678B) - Copy full configuration record with bounded string fields
bool core_config_record_copy(CoreConfigRecord* dst, const CoreConfigRecord* src) {
    std::memcpy(dst->headerA, src->headerA, 0x10);
    std::memcpy(dst->headerB, src->headerB, 0x10);
    dst->value40 = src->value40;
    dst->value44 = src->value44;
    dst->val23B8 = src->val23B8;
    dst->val23BC = src->val23BC;
    dst->val23C0 = src->val23C0;
    dst->val23C4 = src->val23C4;
    dst->flag23C8 = src->flag23C8;
    dst->flag23C9 = src->flag23C9;
    dst->val23CC = src->val23CC;
    dst->flag23D0 = src->flag23D0;
    dst->flag23D1 = src->flag23D1;

    core_cfg_copy_sub_b(dst->subB, src->subB);
    copy_bounded(dst->textA, src->textA, 0x1FF);
    copy_bounded(dst->textB, src->textB, 0xBB7);
    copy_bounded(dst->textC, src->textC, 0xBB7);
    copy_bounded(dst->textD, src->textD, 0x3FF);
    copy_bounded(dst->textE, src->textE, 0xFF);
    copy_bounded(dst->textF, src->textF, 0x3FF);
    copy_bounded(dst->textG, src->textG, 0xFF);

    core_cfg_copy_sub_a(dst->subA, src->subA);
    core_cfg_copy_sub_c(dst->subC, src->subC);
    core_cfg_copy_sub_d(dst->subD, src->subD);
    dst->tailA = src->tailA;
    dst->tailB = src->tailB;
    dst->tailC = src->tailC;
    dst->tailD = src->tailD;
    return true;
}
