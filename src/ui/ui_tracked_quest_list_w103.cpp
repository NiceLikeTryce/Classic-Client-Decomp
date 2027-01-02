#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct GuidEntry {
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t flags;
    uint32_t pad0;
    uint8_t* strPtr;
    uint32_t strPad0;
    uint32_t strPad1;
    int64_t strCap;
    uint32_t extra;
    uint32_t pad1;
    uint64_t extraPtr;
};
static_assert(sizeof(GuidEntry) == 0x40, "GuidEntry size");

using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using ResizeU32Fn = void (*)(void* arr, uint32_t count, const char* file, const void* caller);
using ResizeEntryFn = void (*)(void* arr, uint32_t count, const char* file, const void* caller);
using NotifyStartFn = void (*)();
using NotifyEndFn = void (*)();
using IsEnabledFn = uint8_t (*)();
using StrCopyFn = void (*)(void* dst, const void* src);
using InitEntryFn = void* (*)(void* entry);
using CopyGuidFn = void (*)(void* dst, const void* src);

const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_resizeU32 = reinterpret_cast<ResizeU32Fn>(0x1412538CCULL);
const auto fn_resizeEntry = reinterpret_cast<ResizeEntryFn>(0x1416AB160ULL);
const auto fn_notifyStart = reinterpret_cast<NotifyStartFn>(0x141043290ULL);
const auto fn_notifyEnd = reinterpret_cast<NotifyEndFn>(0x1410432E0ULL);
const auto fn_isEnabled = reinterpret_cast<IsEnabledFn>(0x14167B0E0ULL);
const auto fn_strCopy = reinterpret_cast<StrCopyFn>(0x140A5C660ULL);
const auto fn_initEntry = reinterpret_cast<InitEntryFn>(0x140BDD120ULL);
const auto fn_copyGuid = reinterpret_cast<CopyGuidFn>(0x140BE5130ULL);

static const char* const g_tagA = reinterpret_cast<const char*>(0x142BE5A80ULL);
static const char* const g_tagB = reinterpret_cast<const char*>(0x142BE5BE0ULL);
static const char* const g_tagC = reinterpret_cast<const char*>(0x142BE7368ULL);
static const char* const g_tagD = reinterpret_cast<const char*>(0x142C31F40ULL);

static uint32_t* const g_idCount = reinterpret_cast<uint32_t*>(0x1431A7508ULL);
static uint32_t** const g_idData = reinterpret_cast<uint32_t**>(0x1431A7510ULL);
static uint32_t* const g_idCap = reinterpret_cast<uint32_t*>(0x1431A7518ULL);
static uint32_t* const g_idChunk = reinterpret_cast<uint32_t*>(0x1431A7520ULL);

static uint32_t* const g_entCount = reinterpret_cast<uint32_t*>(0x1431A7528ULL);
static GuidEntry** const g_entData = reinterpret_cast<GuidEntry**>(0x1431A7530ULL);
static uint32_t* const g_entCap = reinterpret_cast<uint32_t*>(0x1431A7538ULL);
static uint32_t* const g_entChunk = reinterpret_cast<uint32_t*>(0x1431A7540ULL);

inline uint32_t CalcGrowth(uint32_t needed, uint32_t chunk, uint32_t threshold) {
    if (chunk == 0) {
        if (needed < threshold) {
            uint32_t v = needed;
            while (uint32_t t = v & (v - 1)) {
                v = t;
            }
            return v < 1 ? 1 : v;
        }
        chunk = threshold;
    }
    uint32_t rem = needed % chunk;
    return rem ? (needed + (chunk - rem)) : needed;
}

} // namespace

// 0x1416A95F0 (1019B) - TrackedQuestList_Update
void TrackedQuestList_Update(const uint8_t* msg) {
    if (*g_idData) {
        fn_sMemFree(*g_idData, g_tagA, -2, 0);
    }
    *g_idCap = 0;
    *g_idCount = 0;
    *g_idData = nullptr;

    uint32_t mode = *reinterpret_cast<const uint32_t*>(msg + 0x58);
    if (mode <= 1) {
        uint64_t count = *reinterpret_cast<const uint64_t*>(msg + 0x48);
        const uint32_t* ids = *reinterpret_cast<const uint32_t* const*>(msg + 0x40);
        if (count != 0 && ids[0] != 0) {
            fn_resizeU32(g_idCount, static_cast<uint32_t>(count), g_tagB, nullptr);
            for (uint64_t i = 0; i < count; ++i) {
                uint32_t next = *g_idCount + 1;
                if (next > *g_idCap) {
                    if (*g_idChunk == 0 && next >= 0x40) {
                        *g_idChunk = 0x40;
                    }
                    uint32_t newCap = CalcGrowth(next, *g_idChunk, 0x40);
                    uint32_t* oldData = *g_idData;
                    *g_idData = nullptr;
                    *g_idCap = newCap;
                    if (newCap != 0) {
                        *g_idData = static_cast<uint32_t*>(fn_sMemAlloc(static_cast<size_t>(newCap) * 4, 8, g_tagB, -7, 0));
                    }
                    if (oldData) {
                        uint32_t copyN = newCap < *g_idCount ? newCap : *g_idCount;
                        for (uint32_t j = 0; j < copyN; ++j) {
                            (*g_idData)[j] = oldData[j];
                        }
                        fn_sMemFree(oldData, g_tagB, -2, 0);
                    }
                }
                (*g_idData)[(*g_idCount)++] = ids[i];
            }
            fn_notifyStart();
        }

        uint64_t lo = *reinterpret_cast<const uint64_t*>(msg + 0x28);
        uint64_t hi = *reinterpret_cast<const uint64_t*>(msg + 0x30);
        for (uint32_t i = 0; i < *g_entCount; ++i) {
            GuidEntry& e = (*g_entData)[i];
            if (e.guidLo == lo && e.guidHi == hi) {
                uint32_t last = *g_entCount - 1;
                if (i != last) {
                    GuidEntry& tail = (*g_entData)[last];
                    e.guidLo = tail.guidLo;
                    e.guidHi = tail.guidHi;
                    e.flags = tail.flags;
                    fn_strCopy(&e.strPtr, &tail.strPtr);
                    e.extra = tail.extra;
                    e.extraPtr = tail.extraPtr;
                }
                GuidEntry& back = (*g_entData)[last];
                if (back.strCap >= 0) {
                    fn_sMemFree(back.strPtr, g_tagC, -6, 0);
                    back.strPtr = nullptr;
                }
                --(*g_entCount);
                fn_notifyEnd();
                return;
            }
        }
        return;
    }

    if (!fn_isEnabled()) {
        return;
    }
    uint64_t lo = *reinterpret_cast<const uint64_t*>(msg + 0x28);
    uint64_t hi = *reinterpret_cast<const uint64_t*>(msg + 0x30);
    for (uint32_t i = 0; i < *g_entCount; ++i) {
        GuidEntry& e = (*g_entData)[i];
        if (e.guidLo == lo && e.guidHi == hi) {
            fn_copyGuid(&e, msg + 0x28);
            fn_notifyEnd();
            return;
        }
    }
    uint32_t next = *g_entCount + 1;
    if (next > *g_entCap) {
        if (*g_entChunk == 0 && next >= 8) {
            *g_entChunk = 8;
        }
        uint32_t newCap = CalcGrowth(next, *g_entChunk, 8);
        fn_resizeEntry(g_entCount, newCap, g_tagD, nullptr);
    }
    GuidEntry* slot = &(*g_entData)[(*g_entCount)++];
    fn_copyGuid(fn_initEntry(slot), msg + 0x28);
    fn_notifyEnd();
}

} // namespace wow
