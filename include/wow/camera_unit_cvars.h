#pragma once
// WoW Classic 1.14.2 Camera, UnitName & WorldText CVar Registrars (Tier 2/3 UI & World).
// - CGCamera::RegisterCVars:  IDA 0x141959AD0 -> REAL_VA 0x14195A6D0 (6,102B, prot=0)
// - UnitName::RegisterCVars:  IDA 0x1409B2B10 -> REAL_VA 0x1409B3710 (2,779B, prot=0)
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CVarEntry;
using CameraCVarCallback = u8 (*)(CVarEntry* cvar, const char* old_val, const char* new_val, void* user_data);

struct CameraCVarSlot {
    CVarEntry* cvar;
    u64        reserved;
};
static_assert(sizeof(CameraCVarSlot) == 16, "CameraCVarSlot size");

struct UnitNameBlzString {
    char*  data;
    size_t length;
    size_t capacity_bits;
    char   inline_buf[16];
};
static_assert(sizeof(UnitNameBlzString) == 40, "UnitNameBlzString size");

struct UnitNameBlzStringVec {
    UnitNameBlzString* data;
    size_t             count;
    size_t             capacity;
};
static_assert(sizeof(UnitNameBlzStringVec) == 24, "UnitNameBlzStringVec size");

CVarEntry* cgcamera_register_cvars_14195A6D0();
CVarEntry* unitname_register_cvars_1409B3710();

} // namespace wow
