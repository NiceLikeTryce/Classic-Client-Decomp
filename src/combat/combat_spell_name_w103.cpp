// 0x1410BEBB0 (82B) - Spell_GetBaseMiscValue
// 0x1410BEC10 (794B) - Spell_C_GetSpellNameAsync
// 0x1410BEF20 (238B) - Spell_GetMinResistanceFromMask
// Reconstructed from orig/wow_world_module.exe (Spell_C.cpp)

#include "wow/combat.h"
#include <cstdint>

namespace wow {

namespace {

struct BlzFn {
    uint64_t storage[6];
};

using FnGetObjByGuid = uint8_t* (*)(const void* guid, uint32_t typeMask, const char* file, int32_t line);
using FnCacheHasItem = bool (*)(void* cache, uint32_t itemId);
using FnBlzFnCopy = void (*)(void* dst, const void* src);
using FnBlzFnMove = void (*)(void* dst, void* src);
using FnBlzFnRelease = void (*)(void* fn);
using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, uint32_t line, uint32_t tag);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnCacheRequestItem = int32_t (*)(void* cache, uint32_t itemId, void* cb, uint32_t a, uint32_t b);
using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);

inline void DestroyBlzFn(uintptr_t* fnSlot) {
    uintptr_t raw = *fnSlot;
    if ((raw & 1) == 0) {
        using FnDtor = void (*)(void*, uint32_t);
        auto dtor = *reinterpret_cast<FnDtor*>(*reinterpret_cast<uintptr_t*>(raw));
        dtor(fnSlot, 0);
        raw = *fnSlot;
    }
    if ((raw & 1) != 0) {
        uintptr_t heap = raw & ~1ULL;
        if (heap) {
            reinterpret_cast<FnSMemFree>(0x14020BD90)(
                reinterpret_cast<void*>(heap), nullptr, -6, 0);
        }
    }
    *fnSlot = 1;
}

} // namespace

uint32_t Spell_GetBaseMiscValue(uint8_t* spellObj, int32_t index) {
    uint8_t infoBuf[0x18] = {};
    using FnGetInfo = const uint8_t* (*)(void*, void*);
    auto getInfo = *reinterpret_cast<FnGetInfo*>(*reinterpret_cast<uintptr_t*>(spellObj));
    const uint8_t* info = getInfo(spellObj, infoBuf);
    if (((*reinterpret_cast<const uint32_t*>(info + 0x0C) >> 13) & 1) != 0) {
        return 0;
    }
    const uint8_t* data = *reinterpret_cast<const uint8_t* const*>(spellObj + 0x08);
    return *reinterpret_cast<const uint32_t*>(data + (static_cast<int64_t>(index) + 8) * 12);
}

const char* Spell_C_GetSpellNameAsync(const void* itemGuid, uint32_t spellId, uintptr_t* cbSlot) {
    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";
    uint8_t* item = reinterpret_cast<FnGetObjByGuid>(0x141485370)(itemGuid, 2, file, 0x3CD);
    const auto fnCopy = reinterpret_cast<FnBlzFnCopy>(0x140372570);
    const auto fnMove = reinterpret_cast<FnBlzFnMove>(0x140229450);
    const auto fnRelease = reinterpret_cast<FnBlzFnRelease>(0x140217650);

    if (item) {
        const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(item + 0x10);
        uint32_t itemId = *reinterpret_cast<const uint32_t*>(desc + 0x10);
        void* itemCache = reinterpret_cast<void*>(0x142CFD0B0);
        if (reinterpret_cast<FnCacheHasItem>(0x1408870C0)(itemCache, itemId)) {
            const char* outName = nullptr;
            uintptr_t cbCopy[6] = {};
            fnCopy(cbCopy, cbSlot);
            uintptr_t cbMove[6] = {};
            fnCopy(cbMove, cbCopy);

            uintptr_t wrapper = 1;
            auto* heap = static_cast<uint64_t*>(
                reinterpret_cast<FnSMemAlloc>(0x14020BCA0)(0x38, 0xB, static_cast<uint32_t>(-6), 0));
            if (heap) {
                heap[0] = 0x1425E5320;
                fnMove(heap + 1, cbMove);
                heap[6] = reinterpret_cast<uint64_t>(&outName);
                heap[0] = 0x1427B77F0;
                wrapper = reinterpret_cast<uintptr_t>(heap) | 1ULL;
            }
            DestroyBlzFn(cbMove);

            int32_t pending = reinterpret_cast<FnCacheRequestItem>(0x1409ABBC0)(
                itemCache, itemId, &wrapper, 0, 0);
            if (pending != 0) {
                DestroyBlzFn(cbCopy);
                fnRelease(cbSlot);
                return nullptr;
            }
            if (outName) {
                DestroyBlzFn(cbCopy);
                fnRelease(cbSlot);
                return outName;
            }
            DestroyBlzFn(cbCopy);
        }
    }

    uint32_t st = 0;
    const uint8_t* rec = reinterpret_cast<FnDb2GetRecord>(0x1408644B0)(
        reinterpret_cast<void*>(0x142CCD3B0), spellId, 0, &st);
    const char* result = nullptr;
    if (rec) {
        int32_t off = *reinterpret_cast<const int32_t*>(rec);
        result = off != 0 ? reinterpret_cast<const char*>(rec + off)
                          : reinterpret_cast<const char*>(0x1425E2615);
    }
    DestroyBlzFn(cbSlot);
    return result;
}

int32_t Spell_GetMinResistanceFromMask(const uint8_t* unit, uint8_t schoolMask) {
    const auto* stats = *reinterpret_cast<const int32_t* const*>(unit + 0x08);
    int32_t minVal = 0;
    bool hasAny = false;
    for (int i = 0; i < 7; ++i) {
        if ((schoolMask & (1u << i)) != 0) {
            int32_t v = stats[(0x2B8 / 4) + i];
            if (!hasAny || v < minVal) {
                minVal = v;
                hasAny = true;
            }
        }
    }
    return minVal;
}

} // namespace wow
