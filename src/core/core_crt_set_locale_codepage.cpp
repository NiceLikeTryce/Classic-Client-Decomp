#include "wow/core.h"

#include <cstdint>
#include <cstring>

#ifdef _MSC_VER
#include <intrin.h>
#endif

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct LocaleInfoBlock {
    i32 refCount; // +0x00
    i32 codepage; // +0x04
    u8 body[0x220]; // +0x08..+0x227
}; // size 0x228

struct LocaleHolder {
    u8 pad00[0x88];
    LocaleInfoBlock* info; // +0x88
    u8 pad90[0x318];
    u32 localeFlags; // +0x3a8
};

struct LocaleUpdatePair {
    LocaleHolder* holder; // +0x00
    void* outGlobal; // +0x08
};

struct LocaleRange {
    i32 start;
    i32 end;
};

extern "C" {
void core_crt_lock_locale(const void* a, const void* b); // 0x14055ab84
i32 core_crt_resolve_codepage(i32 cp); // 0x14055a6d0
LocaleInfoBlock* core_crt_alloc_locale(std::size_t size); // 0x140556938
void core_crt_free_locale(void* ptr); // 0x1405549f8
i32 core_crt_populate_locale(i32 cp, LocaleInfoBlock* info); // 0x14055ad2c
i32* core_crt_errno_ptr(void); // 0x140536b54
void core_crt_update_mb_cache(void); // 0x14051e060
void core_crt_notify_locale(void* outCtx, i32* start, LocaleUpdatePair* pair,
                            i32* end); // 0x14055a30c
extern u8 g_defaultLocaleBlock[]; // 0x142b8b560
extern u32 g_globalLocaleFlags; // 0x142b8bb48
u64 g_globalLocalePtr; // 0x142b8b4f0
}

} // namespace

// 0x14055A9C4 (446B)
extern "C" i32 core_crt_set_locale_codepage(i32 requestedCp, u8 isGlobal,
                                            LocaleHolder* holder, void* outGlobalPtr) {
    core_crt_lock_locale(holder, outGlobalPtr);
    const i32 resolvedCp = core_crt_resolve_codepage(requestedCp);
    if (resolvedCp == holder->info->codepage) {
        return 0;
    }

    LocaleInfoBlock* fresh = core_crt_alloc_locale(sizeof(LocaleInfoBlock));
    if (fresh == nullptr) {
        return -1;
    }

    std::memcpy(fresh, holder->info, sizeof(LocaleInfoBlock));
    fresh->refCount = 0;

    const i32 status = core_crt_populate_locale(resolvedCp, fresh);
    if (status == -1) {
        *core_crt_errno_ptr() = 0x16;
        core_crt_free_locale(fresh);
        return -1;
    }

    if (isGlobal == 0) {
        core_crt_update_mb_cache();
    }

    LocaleInfoBlock* old = holder->info;
    const i32 prevRef = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&old->refCount), -1);
    if (prevRef == 1 && reinterpret_cast<u8*>(old) != g_defaultLocaleBlock) {
        core_crt_free_locale(old);
    }

    fresh->refCount = 1;
    holder->info = fresh;

    if ((g_globalLocaleFlags & holder->localeFlags) == 0) {
        LocaleUpdatePair pair{holder, outGlobalPtr};
        i32 startVal = 5;
        i32 endVal = 5;
        u8 dummyCtx[8]{};
        core_crt_notify_locale(dummyCtx, &startVal, &pair, &endVal);
        if (isGlobal != 0) {
            g_globalLocalePtr = *reinterpret_cast<u64*>(outGlobalPtr);
        }
    }

    return 0;
}

} // namespace core
} // namespace wow
