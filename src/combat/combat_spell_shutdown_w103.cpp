#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uint64_t prevRaw;
};

using ClearVoidFn = void (*)();
using ClearFlagFn = void (*)(void* obj, uint8_t flag);
using ResetSubFn = void (*)(void* obj);
using GetHeadFn = void* (*)(void* list);
using CancelSpellFn = void (*)(void* spell, uint8_t a, uint8_t b, uint32_t reason);
using FreeFixedFn = void (*)(void* ptr, size_t size);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using RemoveDb2CbFn = void (*)(void* db, void* cb);

const auto fn_clearA = reinterpret_cast<ClearVoidFn>(0x14110ED60ULL);
const auto fn_clearB = reinterpret_cast<ClearVoidFn>(0x141107830ULL);
const auto fn_getHead = reinterpret_cast<GetHeadFn>(0x141102D00ULL);
const auto fn_cancelSpell = reinterpret_cast<CancelSpellFn>(0x1410C65A0ULL);
const auto fn_clearC = reinterpret_cast<ClearVoidFn>(0x1416F3400ULL);
const auto fn_clearFlag = reinterpret_cast<ClearFlagFn>(0x1411089A0ULL);
const auto fn_resetSub = reinterpret_cast<ResetSubFn>(0x14110A480ULL);
const auto fn_resetObj = reinterpret_cast<ResetSubFn>(0x141110410ULL);
const auto fn_freeFixed = reinterpret_cast<FreeFixedFn>(0x14020AE60ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_clearHash = reinterpret_cast<ResetSubFn>(0x140270D80ULL);
const auto fn_removeDb2Cb = reinterpret_cast<RemoveDb2CbFn>(0x1408634E0ULL);
const auto fn_clearD = reinterpret_cast<ResetSubFn>(0x1410BC7F0ULL);
const auto fn_clearE = reinterpret_cast<ClearVoidFn>(0x141102950ULL);

static void* const g_pendingList = reinterpret_cast<void*>(0x142F360F0ULL);
static uint64_t* const g_pendingB = reinterpret_cast<uint64_t*>(0x142F360F8ULL);
static uint8_t* const g_hasTarget = reinterpret_cast<uint8_t*>(0x1431AEE70ULL);
static uint8_t* const g_slots = reinterpret_cast<uint8_t*>(0x142F35F80ULL);
static uint8_t** const g_extraObj = reinterpret_cast<uint8_t**>(0x142F36130ULL);
static IntrusiveLink** const g_linkHead = reinterpret_cast<IntrusiveLink**>(0x142BA5B20ULL);
static void* const g_hashTable = reinterpret_cast<void*>(0x142BA5B40ULL);
static const char* const g_linkTag = reinterpret_cast<const char*>(0x142C25DE0ULL);

inline void UnlinkNode(IntrusiveLink* node) {
    IntrusiveLink* next = node->next;
    if (next) {
        uint64_t prevRaw = node->prevRaw;
        IntrusiveLink** prevPtr = nullptr;
        if ((prevRaw & 1u) == 0 && prevRaw != 0) {
            int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node) -
                                                *reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(next) + 8));
            prevPtr = reinterpret_cast<IntrusiveLink**>(prevRaw + diff);
        } else {
            prevPtr = reinterpret_cast<IntrusiveLink**>(prevRaw & ~1ULL);
        }
        *prevPtr = next;
        node->next->prevRaw = node->prevRaw;
        node->next = nullptr;
        node->prevRaw = 0;
    }
}

} // namespace

// 0x1410CA860 (904B) - Spell_Shutdown
void Spell_Shutdown() {
    fn_clearA();
    fn_clearB();
    if (*reinterpret_cast<uint64_t*>(g_pendingList) != 0 || *g_pendingB != 0) {
        if (void* sp = fn_getHead(g_pendingList)) {
            fn_cancelSpell(sp, 1, 1, 0x1E);
        }
    }
    if (*g_hasTarget) {
        fn_clearC();
    }

    static const uintptr_t kZeroSlots[] = {
        0x14337E3A8ULL, 0x14337E3B8ULL, 0x14337E3B0ULL, 0x14337E2C8ULL,
        0x14337E2F0ULL, 0x14337E288ULL, 0x14337E2A8ULL, 0x14337E2D8ULL,
        0x142F305B8ULL, 0x142F2F5B8ULL, 0x142F2F5F8ULL, 0x142F2F638ULL,
        0x142F2FBA8ULL, 0x142F2F590ULL, 0x14337E3E0ULL, 0x14337E388ULL,
        0x14337E390ULL, 0x142F309E0ULL, 0x142F2FF28ULL, 0x142F2FF08ULL,
        0x14337E1C8ULL, 0x142F308D0ULL, 0x14337E3D8ULL, 0x14337E1F8ULL,
        0x14337E208ULL, 0x14337E1A8ULL, 0x14337E1B8ULL, 0x14337E2D0ULL,
        0x14337E2E0ULL, 0x14337E2F8ULL, 0x14337E300ULL, 0x142F2F780ULL,
        0x142F2F738ULL, 0x14337E3A0ULL, 0x14337E398ULL, 0x142F30B40ULL,
        0x14337E0F8ULL, 0x14337E3C0ULL, 0x142F31060ULL,
    };
    for (uintptr_t addr : kZeroSlots) {
        *reinterpret_cast<uint64_t*>(addr) = 0;
    }

    fn_clearFlag(g_slots, 1);
    fn_clearFlag(reinterpret_cast<void*>(0x142F36038ULL), 1);
    for (int i = 0; i < 2; ++i) {
        fn_resetSub(g_slots + static_cast<size_t>(i) * 0xB8);
    }

    fn_resetObj(*g_extraObj);
    if (*g_extraObj) {
        fn_resetObj(*g_extraObj);
        fn_freeFixed(*g_extraObj, 0x28);
        *g_extraObj = nullptr;
    }

    while (*g_linkHead && (reinterpret_cast<uintptr_t>(*g_linkHead) & 1u) == 0) {
        IntrusiveLink* node = *g_linkHead;
        UnlinkNode(node);
        UnlinkNode(node);
        fn_sMemFree(node, g_linkTag, -2, 0);
    }

    fn_clearHash(reinterpret_cast<void*>(0x142BA5B48ULL));
    uint32_t bcnt = *reinterpret_cast<const uint32_t*>(0x142BA5B68ULL);
    for (uint32_t i = 0; i < bcnt; ++i) {
        uint8_t* arr = *reinterpret_cast<uint8_t**>(0x142BA5B70ULL);
        uint8_t* entry = *reinterpret_cast<uint8_t**>(arr + static_cast<size_t>(i) * 0x18 + 0x10);
        while (entry && (reinterpret_cast<uintptr_t>(entry) & 1u) == 0) {
            void** vtbl = *reinterpret_cast<void***>(g_hashTable);
            reinterpret_cast<void (*)(void*)>(vtbl[0])(g_hashTable);
            bcnt = *reinterpret_cast<const uint32_t*>(0x142BA5B68ULL);
            break;
        }
    }
    *reinterpret_cast<uint32_t*>(0x142BA5B60ULL) = 0;

    fn_removeDb2Cb(reinterpret_cast<void*>(0x142D082A0ULL), reinterpret_cast<void*>(0x1410C0FE0ULL));
    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CD4FB0ULL), reinterpret_cast<void*>(0x1410C10E0ULL));
    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CD4BD0ULL), reinterpret_cast<void*>(0x1410C10C0ULL));
    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CD4600ULL), reinterpret_cast<void*>(0x1410C10D0ULL));
    fn_removeDb2Cb(reinterpret_cast<void*>(0x142CE7250ULL), reinterpret_cast<void*>(0x1410C1050ULL));
    *reinterpret_cast<uint64_t*>(0x142F40168ULL) = 0;
    fn_clearD(reinterpret_cast<void*>(0x142BA5BA0ULL));
    fn_clearE();
}

} // namespace wow
