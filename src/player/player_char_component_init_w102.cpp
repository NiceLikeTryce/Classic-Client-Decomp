#include "wow/player.h"

#include <cstdint>

namespace wow {

namespace {

using RegCbFn = void (*)(uint64_t, uint64_t);
using AllocFn = uint8_t* (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using PoolBaseInitFn = void (*)(uint8_t*);
using PoolCreateFn = int32_t (*)(int32_t, int32_t, const char*, int32_t, int32_t);
using VoidFn = void (*)();

const auto fn_regCbA = reinterpret_cast<RegCbFn>(0x1403E87E0ULL);
const auto fn_regCbB = reinterpret_cast<RegCbFn>(0x1403E8870ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_poolBaseInit = reinterpret_cast<PoolBaseInitFn>(0x1411F8980ULL);
const auto fn_poolCreate = reinterpret_cast<PoolCreateFn>(0x1411F7A50ULL);
const auto fn_initTables = reinterpret_cast<VoidFn>(0x1405E2E20ULL);
const auto fn_initTexLayouts = reinterpret_cast<VoidFn>(0x1405EAC60ULL);
const auto fn_preloadModels = reinterpret_cast<VoidFn>(0x1405E3620ULL);
const auto fn_initExtra = reinterpret_cast<VoidFn>(0x1405F4D70ULL);

static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Common\\ComponentCore\\CharacterComponent.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

static uint8_t* createPool(const char* name, int32_t elemSize, int32_t blockSize, int32_t line) {
    uint8_t* p = fn_alloc(56, 45, kSrcPath, fnv1a(kSrcPath), line, 0);
    *reinterpret_cast<uint64_t*>(p) = 0x1425EA890ULL;
    *reinterpret_cast<int32_t*>(p + 8) = 0;
    *reinterpret_cast<uint64_t*>(p + 16) = 0;
    *reinterpret_cast<uint64_t*>(p + 24) = 0;
    *reinterpret_cast<uint64_t*>(p + 32) = 0;
    fn_poolBaseInit(p);
    *reinterpret_cast<uint64_t*>(p) = 0x1425EA898ULL;
    *reinterpret_cast<int32_t*>(p + 40) = -1;
    *reinterpret_cast<uint64_t*>(p + 48) = 0;
    *reinterpret_cast<int32_t*>(p + 8) = elemSize;
    *reinterpret_cast<const char**>(p + 32) = name;
    *reinterpret_cast<int32_t*>(p + 40) = fn_poolCreate(elemSize, blockSize, name, 45, 0);
    *reinterpret_cast<uint64_t*>(p) = 0x1425EA898ULL;
    *reinterpret_cast<uint64_t*>(p + 48) = 0;
    return p;
}

} // namespace

// 0x1405ED230 (1043B) - PlayerCharComponentInit
uint8_t __fastcall PlayerCharComponentInit(int32_t mode, int64_t /*unused*/, uint8_t flag) {
    fn_regCbA(0x1405D89B0ULL, 0);
    fn_regCbB(0x1405D8BD0ULL, 0);
    *reinterpret_cast<uint8_t*>(0x142CBF0D4ULL) = flag;
    *reinterpret_cast<int32_t*>(0x142CBF0B0ULL) = mode;

    *reinterpret_cast<uint8_t**>(0x142CBF4B8ULL) = createPool("CCharacterComponent", 3616, 32, 1674);
    *reinterpret_cast<uint8_t**>(0x142CBF4C0ULL) = createPool("ComponentChoices", 72, 32, 1675);
    fn_initTables();

    uint64_t* vtbl = reinterpret_cast<uint64_t*>(0x142CBF0E0ULL);
    vtbl[0] = 0x1405F2390ULL;
    vtbl[1] = 0x1405F2260ULL;
    vtbl[2] = 0x1405F2560ULL;
    vtbl[3] = 0x1405F2970ULL;
    vtbl[4] = 0x1405F28A0ULL;
    vtbl[5] = 0x1405F2660ULL;
    vtbl[6] = 0x1405F2630ULL;
    vtbl[7] = 0x1405F2460ULL;
    vtbl[8] = 0x1405F2730ULL;
    vtbl[9] = 0x1401FF120ULL;
    vtbl[10] = 0x1401FF120ULL;

    fn_initTexLayouts();
    fn_preloadModels();
    fn_initExtra();

    *reinterpret_cast<uint64_t*>(0x142CBF0C8ULL) = 0;
    *reinterpret_cast<int32_t*>(0x142CBF0BCULL) = 0x7FFFFFFF;
    *reinterpret_cast<uint8_t**>(0x142CBF4C8ULL) = createPool("COMPIAENTRY", 24, 256, 1703);
    *reinterpret_cast<uint8_t**>(0x142CBF4D0ULL) = createPool("COMPSMENTRY", 120, 256, 1704);
    return 1;
}

} // namespace wow
