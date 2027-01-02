#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101ud_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

using RegisterEventFn = void (__fastcall*)(uintptr_t mgr, uintptr_t cb, int32_t flag);
using SMemFreeFn = void (__fastcall*)(uintptr_t ptr, const char* tag, uint64_t line);
using SMemFreeSizedFn = void (__fastcall*)(uintptr_t ptr, uint64_t size);
using SMemAllocTagFn = uintptr_t (__fastcall*)(uint32_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
using PvpResetHelperFn = void (__fastcall*)();
using MemsetFn = void (__fastcall*)(void* dst, int32_t val, uint64_t size);

static void clearPvpBracketBlock(uintptr_t base) {
    auto sfree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
    w101ud_at<uint64_t>(base) = 0;
    uintptr_t arr0 = w101ud_at<uintptr_t>(base + 0x10);
    if (arr0) {
        sfree(arr0, reinterpret_cast<const char*>(0x142C32800ULL), 0xFFFFFFFEULL);
    }
    w101ud_at<uint32_t>(base + 0x18) = 0;
    w101ud_at<uint32_t>(base + 0x08) = 0;
    w101ud_at<uintptr_t>(base + 0x10) = 0;

    uintptr_t arr1 = w101ud_at<uintptr_t>(base + 0x30);
    if (arr1) {
        sfree(arr1, reinterpret_cast<const char*>(0x142C327B0ULL), 0xFFFFFFFEULL);
    }
    w101ud_at<uint32_t>(base + 0x38) = 0;
    w101ud_at<uint32_t>(base + 0x28) = 0;
    w101ud_at<uintptr_t>(base + 0x30) = 0;
}

} // namespace

// 0x1416D9AB0 (2026B) - PvpInfoInitialize
void __fastcall PvpInfoInitialize() {
    w101ud_at<uint64_t>(0x14337DFF8ULL) = 0x1416DBBE0ULL;
    w101ud_at<uint64_t>(0x14337DFE8ULL) = 0x1416DCAB0ULL;
    w101ud_at<uint64_t>(0x14337DFD8ULL) = 0x1416DC270ULL;
    w101ud_at<uint64_t>(0x14337DFD0ULL) = 0x1416DCA10ULL;
    w101ud_at<uint64_t>(0x14337DFE0ULL) = 0x1416DCAC0ULL;
    w101ud_at<uint64_t>(0x14337E038ULL) = 0x1416DCE00ULL;
    w101ud_at<uint64_t>(0x14337DFF0ULL) = 0x1416DC6D0ULL;
    w101ud_at<uint64_t>(0x14337E000ULL) = 0x1416DBE50ULL;
    w101ud_at<uint64_t>(0x14337E018ULL) = 0x1416DBD60ULL;
    w101ud_at<uint64_t>(0x14337E020ULL) = 0x1416DBDC0ULL;
    w101ud_at<uint64_t>(0x14337E060ULL) = 0x1416DD1E0ULL;
    w101ud_at<uint64_t>(0x14337E028ULL) = 0x1416DBE20ULL;
    w101ud_at<uint64_t>(0x142F2FA70ULL) = 0x1416DD110ULL;
    w101ud_at<uint64_t>(0x14337E040ULL) = 0x1416DCF80ULL;
    w101ud_at<uint64_t>(0x14337E058ULL) = 0x1416DB770ULL;
    w101ud_at<uint64_t>(0x14337E070ULL) = 0x1401FF120ULL;
    w101ud_at<uint64_t>(0x14337E078ULL) = 0x1416DCE80ULL;
    w101ud_at<uint64_t>(0x14337E080ULL) = 0x1416D52A0ULL;
    w101ud_at<uint64_t>(0x142F2FF10ULL) = 0x1416D5040ULL;
    w101ud_at<uint64_t>(0x142F2FEB0ULL) = 0x1416DCE60ULL;
    w101ud_at<uint64_t>(0x14337E120ULL) = 0x1416D50A0ULL;
    w101ud_at<uint64_t>(0x14337E128ULL) = 0x1416D5050ULL;
    w101ud_at<uint64_t>(0x14337E130ULL) = 0x1416D5190ULL;
    w101ud_at<uint64_t>(0x142F30940ULL) = 0x1416D5140ULL;
    w101ud_at<uint64_t>(0x142F2F5A0ULL) = 0x1416D59D0ULL;
    w101ud_at<uint64_t>(0x142F30D58ULL) = 0x1416D5010ULL;
    w101ud_at<uint64_t>(0x14337E158ULL) = 0x1416D5210ULL;
    w101ud_at<uint64_t>(0x14337E148ULL) = 0x1416D5280ULL;

    reinterpret_cast<RegisterEventFn>(0x140861660ULL)(0x142CEE0C0ULL, 0x1416D4680ULL, 0);

    w101ud_at<uint8_t>(0x1431AE0C2ULL) = 0;
    w101ud_at<uint32_t>(0x1431ADD24ULL) = 0;
    w101ud_at<uint32_t>(0x1431ADD28ULL) = 0;
    w101ud_at<uint32_t>(0x1431AE878ULL) = 0;
    w101ud_at<uint8_t>(0x1431ADD2FULL) = 0;
    std::memset(reinterpret_cast<void*>(0x1431AEB50ULL), 0, 16);
    w101ud_at<uint32_t>(0x1431ADD30ULL) = 0;
    w101ud_at<uint32_t>(0x1431ADD34ULL) = 0;
    w101ud_at<uint32_t>(0x1431ADFE4ULL) = 0;
    w101ud_at<uint64_t>(0x1431ADFD0ULL) = 0;
    w101ud_at<int32_t>(0x142BB8440ULL) = -1;
    w101ud_at<uint32_t>(0x1431AE11CULL) = 0;
    w101ud_at<uint32_t>(0x142BB8444ULL) = 1;

    auto sfree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
    auto sfreeSized = reinterpret_cast<SMemFreeSizedFn>(0x14020AE60ULL);
    uintptr_t node = w101ud_at<uintptr_t>(0x142BB8518ULL);
    if ((node & 1u) != 0) {
        node = 0;
    }
    while ((node & 1u) == 0 && node != 0) {
        uintptr_t next = w101ud_at<uintptr_t>(node + 8);
        if (w101ud_at<int64_t>(node + 72) >= 0) {
            sfree(w101ud_at<uintptr_t>(node + 56), reinterpret_cast<const char*>(0x142BE5700ULL), 0xFFFFFFFAULL);
            w101ud_at<uintptr_t>(node + 56) = 0;
        }
        uintptr_t prev = w101ud_at<uintptr_t>(node);
        if (prev) {
            uintptr_t linkNext = w101ud_at<uintptr_t>(node + 8);
            uintptr_t* prevSlot;
            if ((linkNext & 1u) != 0 || !linkNext) {
                prevSlot = reinterpret_cast<uintptr_t*>(linkNext & ~1ULL);
            } else {
                prevSlot = reinterpret_cast<uintptr_t*>(linkNext + static_cast<int32_t>(node) - w101ud_at<int32_t>(prev + 8));
            }
            *prevSlot = prev;
            w101ud_at<uintptr_t>(prev + 8) = linkNext;
            w101ud_at<uintptr_t>(node) = 0;
            w101ud_at<uintptr_t>(node + 8) = 0;
        }
        sfreeSized(node, 160);
        node = next;
    }

    w101ud_at<uint32_t>(0x1431ADD20ULL) = 0;
    w101ud_at<uint64_t>(0x1431ADCD8ULL) = 0;
    w101ud_at<uint64_t>(0x1431ADCD0ULL) = 0;
    w101ud_at<uint64_t>(0x1431ADD00ULL) = 0;
    w101ud_at<uint64_t>(0x1431ADCF8ULL) = 0;

    auto salloc = reinterpret_cast<SMemAllocTagFn>(0x14020BCA0ULL);
    static const char kPvpSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PvpInfo.cpp";
    uint64_t* scoreSlots = reinterpret_cast<uint64_t*>(0x1431ADD50ULL);
    for (int i = 0; i < 80; ++i) {
        uint32_t hash = 0x811C9DC5u;
        for (const char* p = kPvpSrc; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<uint8_t>(*p));
        }
        uintptr_t entry = salloc(120, 29, kPvpSrc, hash, 378, 0);
        std::memset(reinterpret_cast<void*>(entry), 0, 68);
        w101ud_at<uint64_t>(entry + 96) = 0;
        w101ud_at<uint64_t>(entry + 104) = 0;
        w101ud_at<uint64_t>(entry + 112) = 0;
        scoreSlots[i] = entry;
    }

    std::memcpy(reinterpret_cast<void*>(0x1431AE3A0ULL), reinterpret_cast<const void*>(0x1425F4A20ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE3C0ULL), reinterpret_cast<const void*>(0x1425F4A40ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE3B0ULL), reinterpret_cast<const void*>(0x1425F4A30ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE3E0ULL), reinterpret_cast<const void*>(0x142800BE0ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE3D0ULL), reinterpret_cast<const void*>(0x142800BD0ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE400ULL), reinterpret_cast<const void*>(0x142800C00ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE3F0ULL), reinterpret_cast<const void*>(0x142800BF0ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE420ULL), reinterpret_cast<const void*>(0x142800C20ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE410ULL), reinterpret_cast<const void*>(0x142800C10ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE440ULL), reinterpret_cast<const void*>(0x142800C40ULL), 16);
    std::memcpy(reinterpret_cast<void*>(0x1431AE430ULL), reinterpret_cast<const void*>(0x142800C30ULL), 16);
    w101ud_at<uint64_t>(0x1431AE450ULL) = 22ULL;

    reinterpret_cast<PvpResetHelperFn>(0x1416D4690ULL)();

    w101ud_at<uint32_t>(0x1431AE58CULL) = 0;
    w101ud_at<uint32_t>(0x1431AE870ULL) = 0;
    w101ud_at<int32_t>(0x142BB8448ULL) = -1;

    static const uintptr_t kBrackets[8] = {
        0x1431AE8C0ULL, 0x1431AEA00ULL, 0x1431AE910ULL, 0x1431AE960ULL,
        0x1431AE9B0ULL, 0x1431AEA50ULL, 0x1431AEAA0ULL, 0x1431AEAF0ULL
    };
    for (int i = 0; i < 8; ++i) {
        clearPvpBracketBlock(kBrackets[i]);
    }

    auto zmem = reinterpret_cast<MemsetFn>(0x140500610ULL);
    zmem(reinterpret_cast<void*>(0x1431AE590ULL), 0, 480);
    zmem(reinterpret_cast<void*>(0x1431AE460ULL), 0, 240);
    w101ud_at<uint64_t>(0x1431AEBD8ULL) = 0;
    w101ud_at<uint32_t>(0x142BB844CULL) = 8;
}

} // namespace wow
