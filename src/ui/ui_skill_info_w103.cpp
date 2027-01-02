#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct SkillEntryA {
    uint32_t a;
    uint32_t b;
    uint32_t flag;
};

struct SkillEntryB {
    uint32_t id;
    uint32_t val;
};

using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);

const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);

static const uint32_t* const g_baseCount = reinterpret_cast<const uint32_t*>(0x142CFA9A4ULL);
static uint32_t* const g_cntA = reinterpret_cast<uint32_t*>(0x1431EF048ULL);
static SkillEntryA*** const g_arrA = reinterpret_cast<SkillEntryA***>(0x1431EF050ULL);
static uint32_t* const g_capA = reinterpret_cast<uint32_t*>(0x1431EF058ULL);
static uint32_t* const g_cntB = reinterpret_cast<uint32_t*>(0x1431EF060ULL);
static SkillEntryB*** const g_arrB = reinterpret_cast<SkillEntryB***>(0x1431EF068ULL);
static uint32_t* const g_capB = reinterpret_cast<uint32_t*>(0x1431EF070ULL);

static const char* const g_tagA = reinterpret_cast<const char*>(0x142C37670ULL);
static const char* const g_tagB = reinterpret_cast<const char*>(0x142C37630ULL);
static const char* const g_skillFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SkillInfo.cpp";

} // namespace

// 0x14187F290 (809B) - SkillInfo_ResizeLists
void SkillInfo_ResizeLists() {
    uint32_t bCount = *g_baseCount;
    uint32_t aCount = bCount + 0x100u;

    if (aCount != *g_cntA) {
        if (aCount == 0) {
            if (*g_arrA) {
                fn_sMemFree(*g_arrA, g_tagA, -2, 0);
            }
            *g_capA = 0;
            *g_cntA = 0;
            *g_arrA = nullptr;
        } else {
            SkillEntryA** oldArr = *g_arrA;
            *g_capA = aCount;
            *g_arrA = nullptr;
            SkillEntryA** newArr = static_cast<SkillEntryA**>(
                fn_sMemAlloc(static_cast<size_t>(aCount) * 8, 8, g_tagA, -7, 0));
            *g_arrA = newArr;
            if (oldArr) {
                uint32_t copyN = aCount < *g_cntA ? aCount : *g_cntA;
                for (uint32_t i = 0; i < copyN; ++i) {
                    newArr[i] = oldArr[i];
                }
                fn_sMemFree(oldArr, g_tagA, -2, 0);
            }
            *g_cntA = aCount;
            for (uint32_t i = 0; i < aCount; ++i) {
                auto* e = static_cast<SkillEntryA*>(fn_sMemAlloc(0x14, 0x1D, g_skillFile, 0x4B, 0));
                e->a = 0;
                e->b = 0;
                e->flag = 1;
                (*g_arrA)[i] = e;
            }
        }
    }

    if (bCount != *g_cntB) {
        if (bCount == 0) {
            if (*g_arrB) {
                fn_sMemFree(*g_arrB, g_tagB, -2, 0);
            }
            *g_capB = 0;
            *g_cntB = 0;
            *g_arrB = nullptr;
        } else {
            SkillEntryB** oldArr = *g_arrB;
            *g_capB = bCount;
            *g_arrB = nullptr;
            SkillEntryB** newArr = static_cast<SkillEntryB**>(
                fn_sMemAlloc(static_cast<size_t>(bCount) * 8, 8, g_tagB, -7, 0));
            *g_arrB = newArr;
            if (oldArr) {
                uint32_t copyN = bCount < *g_cntB ? bCount : *g_cntB;
                for (uint32_t i = 0; i < copyN; ++i) {
                    newArr[i] = oldArr[i];
                }
                fn_sMemFree(oldArr, g_tagB, -2, 0);
            }
            *g_cntB = bCount;
            for (uint32_t i = 0; i < bCount; ++i) {
                auto* e = static_cast<SkillEntryB*>(fn_sMemAlloc(0x0C, 0x1D, g_skillFile, 0x53, 0));
                e->id = 0;
                e->val = 0;
                (*g_arrB)[i] = e;
            }
        }
    }

    *reinterpret_cast<uint32_t*>(0x1431EF030ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431EF034ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431EF038ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431EF03CULL) = 0;
    *reinterpret_cast<uint32_t*>(0x1431EF040ULL) = 0xFFFFFFFFu;
}

} // namespace wow
