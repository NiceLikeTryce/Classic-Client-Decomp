#pragma once

#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static constexpr f32 kPi = 3.14159265f;
static constexpr f32 kDegToRad = 0.017453292f;
static constexpr f32 kRadToDeg = 57.2957795f;

struct Quat {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
static_assert(sizeof(Quat) == 16, "Quat size mismatch");

// Engine/Source/Tempest/NSpline.cpp
struct NSpline {
    u8 flags;               // +0x00 (bit 0 = built)
    u8 pad01[7];            // +0x01..+0x07
    u64 capacityBytes;      // +0x08
    u64 dimension;          // +0x10
    u64 segmentCount;       // +0x18
    f32* coefficients;      // +0x20 (4 floats per dimension per segment)
};
static_assert(sizeof(NSpline) == 40, "NSpline size mismatch");
static_assert(offsetof(NSpline, capacityBytes) == 8, "NSpline::capacityBytes");
static_assert(offsetof(NSpline, dimension) == 16, "NSpline::dimension");
static_assert(offsetof(NSpline, segmentCount) == 24, "NSpline::segmentCount");
static_assert(offsetof(NSpline, coefficients) == 32, "NSpline::coefficients");

// Engine/Source/Base/BitArray.h
struct BitArray {
    union {
        u8* heapBits;
        u8 inlineBits[8];
    };                      // +0x00
    u32 bitCount;           // +0x08
    u8 ownsMemory;          // +0x0C (12)
    u8 isHeap;              // +0x0D (13)
    u8 pad0E[2];            // +0x0E..+0x0F
};
static_assert(sizeof(BitArray) == 16, "BitArray size mismatch");
static_assert(offsetof(BitArray, bitCount) == 8, "BitArray::bitCount");
static_assert(offsetof(BitArray, ownsMemory) == 12, "BitArray::ownsMemory");
static_assert(offsetof(BitArray, isHeap) == 13, "BitArray::isHeap");

template <typename T>
struct MathGrowableArray {
    u32 count;              // +0x00
    u32 pad04;              // +0x04
    T* data;                // +0x08
    u32 capacity;           // +0x10
    u32 pad14;              // +0x14
    u32 granularity;        // +0x18
    u32 pad1C;              // +0x1C
};
static_assert(sizeof(MathGrowableArray<void*>) == 32, "MathGrowableArray size mismatch");
static_assert(offsetof(MathGrowableArray<void*>, data) == 8, "MathGrowableArray::data");
static_assert(offsetof(MathGrowableArray<void*>, capacity) == 16, "MathGrowableArray::capacity");
static_assert(offsetof(MathGrowableArray<void*>, granularity) == 24, "MathGrowableArray::granularity");

struct TooltipHostVtable {
    u64 slot0;
    const char* (*GetName)(void* self);
};

struct TooltipFontHost {
    const TooltipHostVtable* vtable;        // +0x000
    u8 pad008[776];                         // +0x008..+0x30F
    u32 lineCount;                          // +0x310 (784 = dword[196])
    u32 pad314;                             // +0x314
    MathGrowableArray<void*> leftFonts;     // +0x318 (792 = dword[198], data at qword[100])
    MathGrowableArray<void*> rightFonts;    // +0x338 (824 = dword[206], data at qword[104])
    BitArray wrappedFlags;                  // +0x358 (856 = qword[107], bitCount at dword[216])
    u32* lineSpacingData;                   // +0x368 (872 = qword[109])
    u64 lineSpacingCount;                   // +0x370 (880 = qword[110])
    u64 lineSpacingCap;                     // +0x378 (888 = qword[111])
    void* statusBar;                        // +0x380 (896 = qword[112])
    void* textures[10];                     // +0x388 (904 = qword[113..122])
};
static_assert(offsetof(TooltipFontHost, lineCount) == 784, "TooltipFontHost::lineCount");
static_assert(offsetof(TooltipFontHost, leftFonts) == 792, "TooltipFontHost::leftFonts");
static_assert(offsetof(TooltipFontHost, rightFonts) == 824, "TooltipFontHost::rightFonts");
static_assert(offsetof(TooltipFontHost, wrappedFlags) == 856, "TooltipFontHost::wrappedFlags");
static_assert(offsetof(TooltipFontHost, lineSpacingData) == 872, "TooltipFontHost::lineSpacingData");
static_assert(offsetof(TooltipFontHost, statusBar) == 896, "TooltipFontHost::statusBar");
static_assert(offsetof(TooltipFontHost, textures) == 904, "TooltipFontHost::textures");

struct ChatColorEntry {
    char name[64];          // +0x00..+0x3F
    u8 r;                   // +0x40 (64)
    u8 g;                   // +0x41 (65)
    u8 b;                   // +0x42 (66)
    u8 pad43;               // +0x43 (67)
    i32 addedVersion;       // +0x44 (68)
    u8 flashTab;            // +0x48 (72)
    u8 pad49[3];            // +0x49..+0x4B
};
static_assert(sizeof(ChatColorEntry) == 76, "ChatColorEntry size mismatch");
static_assert(offsetof(ChatColorEntry, r) == 64, "ChatColorEntry::r");
static_assert(offsetof(ChatColorEntry, flashTab) == 72, "ChatColorEntry::flashTab");

struct ChatDefaultColorDef {
    u8 r;                   // +0x00
    u8 g;                   // +0x01
    u8 b;                   // +0x02
    u8 pad03;               // +0x03
    i32 addedVersion;       // +0x04
    u8 flashTab;            // +0x08
    u8 pad09[67];           // +0x09..+0x4B (stride 76)
};
static_assert(sizeof(ChatDefaultColorDef) == 76, "ChatDefaultColorDef size mismatch");

struct ChatMessageTypeDef {
    const char* name;       // +0x00
    u32 defaultWindowMask;  // +0x08
    i32 addedVersion;       // +0x0C
};
static_assert(sizeof(ChatMessageTypeDef) == 16, "ChatMessageTypeDef size mismatch");

struct ChatWindowConfig {
    char name[128];                         // +0x000..+0x07F
    u8 messageEnabled[51];                  // +0x080..+0x0B2 (128..178)
    u8 pad0B3[5];                           // +0x0B3..+0x0B7
    MathGrowableArray<char*> channelNames;  // +0x0B8 (184 = dword[46], data at qword[24])
    MathGrowableArray<i32> channelIds;      // +0x0D8 (216 = dword[54], data at qword[28])
    i32 fontSize;                           // +0x0F8 (248 = dword[62])
    u8 colorB;                              // +0x0FC (252)
    u8 colorG;                              // +0x0FD (253)
    u8 colorR;                              // +0x0FE (254)
    u8 colorA;                              // +0x0FF (255)
    i32 locked;                             // +0x100 (256 = dword[64])
    i32 docked;                             // +0x104 (260)
    i32 shown;                              // +0x108 (264)
    i32 uninteractable;                     // +0x10C (268)
    u32 pad110;                             // +0x110 (272)
    f32 posX;                               // +0x114 (276)
    f32 posY;                               // +0x118 (280)
    u8 hasCustomLayout;                     // +0x11C (284)
    u8 pad11D[3];                           // +0x11D..+0x11F
    f32 width;                              // +0x120 (288)
    f32 height;                             // +0x124 (292)
};
static_assert(sizeof(ChatWindowConfig) == 296, "ChatWindowConfig size mismatch");
static_assert(offsetof(ChatWindowConfig, messageEnabled) == 128, "ChatWindowConfig::messageEnabled");
static_assert(offsetof(ChatWindowConfig, channelNames) == 184, "ChatWindowConfig::channelNames");
static_assert(offsetof(ChatWindowConfig, channelIds) == 216, "ChatWindowConfig::channelIds");
static_assert(offsetof(ChatWindowConfig, fontSize) == 248, "ChatWindowConfig::fontSize");
static_assert(offsetof(ChatWindowConfig, colorB) == 252, "ChatWindowConfig::colorB");
static_assert(offsetof(ChatWindowConfig, locked) == 256, "ChatWindowConfig::locked");
static_assert(offsetof(ChatWindowConfig, posX) == 276, "ChatWindowConfig::posX");
static_assert(offsetof(ChatWindowConfig, hasCustomLayout) == 284, "ChatWindowConfig::hasCustomLayout");
static_assert(offsetof(ChatWindowConfig, width) == 288, "ChatWindowConfig::width");

struct ChatDb2IteratorVtable {
    u64 slots[10];
    void (*Next)(void* self, i32* iter);
    void* (*GetRecord)(void* self, i32* iter);
    i32 (*GetId)(void* self, i32* iter);
};

struct ChatDb2Table {
    const ChatDb2IteratorVtable* vtable;
};

struct ChatDb2ChannelRec {
    u32 id;
    i32 nameRelOffset;
    u32 flags;
};
static_assert(offsetof(ChatDb2ChannelRec, nameRelOffset) == 4, "ChatDb2ChannelRec::nameRelOffset");
static_assert(offsetof(ChatDb2ChannelRec, flags) == 8, "ChatDb2ChannelRec::flags");

f32 deg_to_rad(f32 degrees);

std::int64_t NSplineAllocCoefficients(NSpline* spline);
u8 NSplineBuild(NSpline* spline, i32 mode, u64 dimension, u64 pointCount, const f32* points);
u64 BitArrayReserve(BitArray* arr, u32 newBitCount);
std::int64_t GameTooltipInitFontStrings(TooltipFontHost* tooltip);
std::int64_t ChatConfigParseCache(const char* cacheText, i32 textLen);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 1 | 40 classes, 2 source files, 2 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1427f8990 (59 slots, 3 named)
//   - 0x1428d97d8 (6 slots, 1 named)

// Source: Engine/Source/Base/BitArray.h (5 funcs, sampled 5)
struct BitArrayLayout {
    static constexpr u64 kFirstFuncVa = 0x1401e54d0ULL;
    u8 pad_00[0x310]; // +0x0..+0x30F
    u32 off_0x310_u32; // +0x310 (4 refs, first 0x141a19370)
    u8 pad_01[0x4]; // +0x314..+0x317
    u32 off_0x318_u32; // +0x318 (3 refs, first 0x141a19370)
    u8 pad_02[0x4]; // +0x31C..+0x31F
    void* off_0x320_voidptr; // +0x320 (4 refs, first 0x141a19370)
    u32 off_0x328_u32; // +0x328 (2 refs, first 0x141a19370)
    u8 pad_03[0x4]; // +0x32C..+0x32F
    u32 off_0x330_u32; // +0x330 (2 refs, first 0x141a19370)
    u8 pad_04[0x4]; // +0x334..+0x337
    u32 off_0x338_u32; // +0x338 (3 refs, first 0x141a19370)
    u8 pad_05[0x4]; // +0x33C..+0x33F
    void* off_0x340_voidptr; // +0x340 (4 refs, first 0x141a19370)
    u32 off_0x348_u32; // +0x348 (2 refs, first 0x141a19370)
    u8 pad_06[0x4]; // +0x34C..+0x34F
    u32 off_0x350_u32; // +0x350 (2 refs, first 0x141a19370)
    u8 pad_07[0x4]; // +0x354..+0x357
    void* off_0x358_voidptr; // +0x358 (2 refs, first 0x141a19370)
    u32 off_0x360_u32; // +0x360 (2 refs, first 0x141a19370)
    u8 off_0x364_u8; // +0x364 (2 refs, first 0x141a19370)
    u8 pad_08[0x3]; // +0x365..+0x367
    void* off_0x368_voidptr; // +0x368 (2 refs, first 0x141a19370)
    void* off_0x370_voidptr; // +0x370 (2 refs, first 0x141a19370)
};
static_assert(offsetof(BitArrayLayout, off_0x310_u32) == 0x310, "BitArrayLayout::off_0x310_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x318_u32) == 0x318, "BitArrayLayout::off_0x318_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x320_voidptr) == 0x320, "BitArrayLayout::off_0x320_voidptr offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x328_u32) == 0x328, "BitArrayLayout::off_0x328_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x330_u32) == 0x330, "BitArrayLayout::off_0x330_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x338_u32) == 0x338, "BitArrayLayout::off_0x338_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x340_voidptr) == 0x340, "BitArrayLayout::off_0x340_voidptr offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x348_u32) == 0x348, "BitArrayLayout::off_0x348_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x350_u32) == 0x350, "BitArrayLayout::off_0x350_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x358_voidptr) == 0x358, "BitArrayLayout::off_0x358_voidptr offset mismatch");

// Source: Engine/Source/Tempest/NSpline.cpp (3 funcs, sampled 3)
struct NSplineLayout {
    static constexpr u64 kFirstFuncVa = 0x14159e640ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    void* off_0x8_voidptr; // +0x8 (3 refs, first 0x14159e640)
    void* off_0x10_voidptr; // +0x10 (2 refs, first 0x14159e820)
    u8 pad_01[0x8]; // +0x18..+0x1F
    void* off_0x20_voidptr; // +0x20 (2 refs, first 0x14159e640)
};
static_assert(offsetof(NSplineLayout, off_0x8_voidptr) == 0x8, "NSplineLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(NSplineLayout, off_0x10_voidptr) == 0x10, "NSplineLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(NSplineLayout, off_0x20_voidptr) == 0x20, "NSplineLayout::off_0x20_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
