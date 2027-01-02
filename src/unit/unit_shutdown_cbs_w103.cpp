#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

using ClearCbFn = void (*)();
using RemoveItemFn = void (*)(void* mgr, void* item, uint32_t a, uint32_t b);
using RemoveDb2CbFn = void (*)(void* db, void* cb);

const auto fn_clearUnitA = reinterpret_cast<ClearCbFn>(0x141381BF0ULL);
const auto fn_clearUnitB = reinterpret_cast<ClearCbFn>(0x14142C250ULL);
const auto fn_clearUnitC = reinterpret_cast<ClearCbFn>(0x1413FCF60ULL);
const auto fn_removeItem = reinterpret_cast<RemoveItemFn>(0x142363720ULL);
const auto fn_removeDb2Cb = reinterpret_cast<RemoveDb2CbFn>(0x1408634E0ULL);
const auto fn_unregFields = reinterpret_cast<ClearCbFn>(0x1412DB110ULL);

static uint32_t* const g_initFlag = reinterpret_cast<uint32_t*>(0x142F90BB8ULL);
static void* const g_mgr = reinterpret_cast<void*>(0x142F90BF0ULL);
static void*** const g_items = reinterpret_cast<void***>(0x142F90C40ULL);
static uint64_t* const g_itemCount = reinterpret_cast<uint64_t*>(0x142F90C48ULL);

} // namespace

// 0x1412EF800 (989B) - Unit_ShutdownCallbacks
void Unit_ShutdownCallbacks() {
    *g_initFlag = 0;
    fn_clearUnitA();
    for (uint32_t i = 0; i < *g_itemCount; ++i) {
        fn_removeItem(g_mgr, (*g_items)[i], 0, 0);
    }
    *g_itemCount = 0;
    fn_clearUnitB();

    static const uintptr_t kZeroSlots[] = {
        0x142F2F688ULL, 0x142F30410ULL, 0x142F2F8E8ULL, 0x142F2F930ULL,
        0x142F2F988ULL, 0x142F2F9E8ULL, 0x142F2FA30ULL, 0x142F2FE78ULL,
        0x14337E498ULL, 0x14337E290ULL, 0x14337E2A0ULL, 0x14337E1D0ULL,
        0x14337E1D8ULL, 0x142F30798ULL, 0x142F30800ULL, 0x142F30850ULL,
        0x142F2F630ULL, 0x14337E4B8ULL, 0x14337E4C8ULL, 0x14337E4D8ULL,
        0x14337E4E8ULL, 0x14337E4F8ULL, 0x14337E508ULL, 0x14337E518ULL,
        0x14337E528ULL, 0x14337E538ULL, 0x14337E540ULL, 0x14337E548ULL,
        0x14337E550ULL, 0x14337E558ULL, 0x14337E560ULL, 0x14337E580ULL,
        0x14337E588ULL, 0x14337E590ULL, 0x14337E598ULL, 0x14337E5A0ULL,
        0x14337E5A8ULL, 0x14337E5B0ULL, 0x14337E5B8ULL, 0x14337E5C0ULL,
        0x14337E710ULL, 0x14337E718ULL, 0x14337E720ULL, 0x14337E728ULL,
        0x14337E730ULL, 0x14337E738ULL, 0x14337E440ULL, 0x14337E448ULL,
        0x14337E450ULL, 0x14337E458ULL, 0x14337E460ULL, 0x14337E468ULL,
        0x14337E478ULL, 0x14337E488ULL, 0x14337E490ULL, 0x14337E4A0ULL,
        0x14337E4B0ULL, 0x14337E4C0ULL, 0x14337E5C8ULL, 0x14337E5D0ULL,
        0x14337E5D8ULL, 0x14337E5E0ULL, 0x14337E5E8ULL, 0x14337E5F0ULL,
        0x14337E5F8ULL, 0x14337E600ULL, 0x14337E608ULL, 0x14337E610ULL,
        0x14337E618ULL, 0x14337E620ULL, 0x14337E638ULL, 0x14337E640ULL,
        0x14337E648ULL, 0x14337E650ULL, 0x14337E658ULL, 0x14337E660ULL,
        0x14337E668ULL, 0x14337E670ULL, 0x14337E678ULL, 0x14337E680ULL,
        0x14337E688ULL, 0x14337E690ULL, 0x14337E698ULL, 0x14337E6A0ULL,
        0x14337E6A8ULL, 0x14337E6B0ULL, 0x14337E6B8ULL, 0x14337E6C0ULL,
        0x14337E6C8ULL, 0x14337E6D0ULL, 0x14337E6D8ULL, 0x14337E6E0ULL,
        0x14337E6E8ULL, 0x14337E708ULL, 0x14337E700ULL, 0x14337E6F0ULL,
        0x14337E6F8ULL, 0x14337E578ULL, 0x14337E568ULL, 0x14337E570ULL,
        0x14337E500ULL, 0x14337E510ULL, 0x14337E520ULL, 0x14337E530ULL,
        0x142F2FE50ULL, 0x142F2F510ULL, 0x14337E4D0ULL, 0x142F30528ULL,
        0x142F30888ULL, 0x14337E178ULL, 0x14337E180ULL, 0x142F2FF90ULL,
        0x142F30088ULL,
    };
    for (uintptr_t addr : kZeroSlots) {
        *reinterpret_cast<uint64_t*>(addr) = 0;
    }

    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CCC290ULL), reinterpret_cast<void*>(0x1412DF9E0ULL));
    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CCF880ULL), reinterpret_cast<void*>(0x1412DFA00ULL));
    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CCC480ULL), reinterpret_cast<void*>(0x1412DFA70ULL));
    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CCCA50ULL), reinterpret_cast<void*>(0x1413BF4A0ULL));
    fn_clearUnitC();
    fn_unregFields();
}

} // namespace wow
