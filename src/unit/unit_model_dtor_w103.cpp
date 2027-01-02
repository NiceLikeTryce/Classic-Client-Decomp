#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

using PreDestroyFn = void (*)(void* obj, uint32_t zero);
using ReleaseHandleFn = void (*)(void* h);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using DestroySubFn = void (*)(void* p);
using FreeBaseFn = void (*)(void* obj);

const auto fn_preDestroy = reinterpret_cast<PreDestroyFn>(0x1413BBED0ULL);
const auto fn_releaseHandle = reinterpret_cast<ReleaseHandleFn>(0x1414715E0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_destroyNested = reinterpret_cast<DestroySubFn>(0x1413A8E40ULL);
const auto fn_destroy328 = reinterpret_cast<DestroySubFn>(0x1413A9010ULL);
const auto fn_destroy2F0 = reinterpret_cast<DestroySubFn>(0x1413A90D0ULL);
const auto fn_destroyArr = reinterpret_cast<DestroySubFn>(0x1410ADDF0ULL);
const auto fn_destroyStr = reinterpret_cast<DestroySubFn>(0x140256CA0ULL);
const auto fn_destroy198 = reinterpret_cast<DestroySubFn>(0x1413A8F80ULL);
const auto fn_destroy178 = reinterpret_cast<DestroySubFn>(0x1413A8EC0ULL);
const auto fn_clearList = reinterpret_cast<DestroySubFn>(0x140270D80ULL);
const auto fn_freeBase = reinterpret_cast<FreeBaseFn>(0x141437310ULL);

static const void* const g_vtable = reinterpret_cast<const void*>(0x1427D1BD8ULL);
static const char* const g_tagA = reinterpret_cast<const char*>(0x142BE5A80ULL);
static const char* const g_tagB = reinterpret_cast<const char*>(0x142C2B040ULL);
static const char* const g_tagC = reinterpret_cast<const char*>(0x142C2B090ULL);

inline void DestroyBlzFunc(uint8_t* slot) {
    const uintptr_t raw = *reinterpret_cast<const uintptr_t*>(slot);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : slot;
    if (!target) {
        return;
    }
    reinterpret_cast<void (*)(void*, uint32_t)>((*reinterpret_cast<void***>(target))[0])(target, 0);
    const uintptr_t after = *reinterpret_cast<const uintptr_t*>(slot);
    if (after & 1u) {
        fn_sMemFree(reinterpret_cast<void*>(after & ~uintptr_t(1)), nullptr, -6, 0);
    }
    *reinterpret_cast<uintptr_t*>(slot) = 1u;
}

inline void UnlinkIntrusiveNode(uint8_t* node) {
    uint8_t* next = *reinterpret_cast<uint8_t**>(node);
    if (!next) {
        return;
    }
    const uintptr_t prevRaw = reinterpret_cast<const UnitModelDtor_NodeLayout*>(node)->off_0x8_uintptr_t;
    uint8_t** linkPtr = nullptr;
    if ((prevRaw & 1u) == 0 && prevRaw != 0) {
        const int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                             reinterpret_cast<const UnitModelDtor_NextLayout*>(next)->off_0x8_int32_t;
        linkPtr = reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(prevRaw) + static_cast<int64_t>(diff));
    } else {
        linkPtr = reinterpret_cast<uint8_t**>(prevRaw & ~uintptr_t(1));
    }
    *linkPtr = next;
    uint8_t* curNext = *reinterpret_cast<uint8_t**>(node);
    reinterpret_cast<UnitModelDtor_CurnextLayout*>(curNext)->off_0x8_uintptr_t = reinterpret_cast<const UnitModelDtor_NodeLayout*>(node)->off_0x8_uintptr_t;
    *reinterpret_cast<uint64_t*>(node) = 0;
    reinterpret_cast<UnitModelDtor_NodeLayout*>(node)->off_0x8_uint64_t = 0;
}

} // namespace

// 0x1413A9130 (829B) - UnitModel_Destroy
void UnitModel_Destroy(uint8_t* obj) {
    *reinterpret_cast<const void**>(obj) = g_vtable;
    fn_preDestroy(obj, 0);

    fn_releaseHandle(reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x348_void);
    reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x348_void = nullptr;
    fn_releaseHandle(reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x350_void);
    reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x350_void = nullptr;

    if (void* p = reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x380_void) {
        fn_sMemFree(p, g_tagA, -2, 0);
    }
    fn_destroyNested(obj + 0x358);
    fn_destroy328(obj + 0x328);
    fn_destroy2F0(obj + 0x2F0);
    fn_destroyArr(obj + 0x2D0);
    fn_destroyArr(obj + 0x2B0);
    fn_destroyStr(obj + 0x290);

    if (void* p = reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x270_void) {
        fn_sMemFree(p, g_tagA, -2, 0);
    }
    if (void* p = reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x208_void) {
        fn_sMemFree(p, g_tagB, -2, 0);
    }
    fn_destroyStr(obj + 0x1E0);
    if (void* p = reinterpret_cast<UnitModelDtor_ObjLayout*>(obj)->off_0x1C0_void) {
        fn_sMemFree(p, g_tagC, -2, 0);
    }
    fn_destroy198(obj + 0x198);
    fn_destroy178(obj + 0x178);

    DestroyBlzFunc(obj + 0x150);
    DestroyBlzFunc(obj + 0x128);
    DestroyBlzFunc(obj + 0x100);
    DestroyBlzFunc(obj + 0xD8);

    fn_clearList(obj + 0x38);
    UnlinkIntrusiveNode(obj + 0x40);
    fn_clearList(obj + 0x20);
    UnlinkIntrusiveNode(obj + 0x28);
    UnlinkIntrusiveNode(obj + 0x10);

    fn_freeBase(obj);
}

} // namespace wow
