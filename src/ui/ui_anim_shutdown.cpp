#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140270D80(void*); // 0x140270D80
extern void sub_1406CFA20(int, const char*, uint32_t, uint32_t, uint32_t, int32_t); // 0x1406CFA20
extern uint16_t sub_14174BC00(uint8_t*); // 0x14174BC00
extern uint32_t sub_14174D960(void*); // 0x14174D960
extern uint32_t sub_14174DCE0(void*); // 0x14174DCE0
extern uint32_t sub_14174E0B0(void*); // 0x14174E0B0
extern uint8_t g_data_142BBA0A8[]; // 0x142BBA0A8
extern uint8_t g_data_142BBA0F8[]; // 0x142BBA0F8
extern uint8_t g_data_142BE7368[]; // 0x142BE7368
extern uint8_t g_data_1431B0A18[]; // 0x1431B0A18
extern uint8_t g_data_1431B5330[]; // 0x1431B5330
extern uint8_t g_data_1431B5338[]; // 0x1431B5338
extern uint8_t g_data_1431B5340[]; // 0x1431B5340
}

namespace wow {

struct BucketEntry_w315 {
    uint64_t q00;
    uint64_t q08;
    uintptr_t tag10;
};
static_assert(sizeof(BucketEntry_w315) == 0x18, "BucketEntry_w315");

struct BucketObj_w315 {
    uintptr_t*         vtbl;     // +0x00
    uint8_t            pad08[0x18];
    uint32_t           count18;  // +0x20 (relative to +0x08)
    uint32_t           pad24;
    uint32_t           cap20;    // +0x28
    uint32_t           pad2C;
    BucketEntry_w315*  entries;  // +0x30
};
static_assert(sizeof(BucketObj_w315) == 0x38, "BucketObj_w315");

static void clearBucket_w315(uint8_t* rawBucket) {
    using PrepFn  = void(__fastcall*)(void*);
    using ClearFn = void(__fastcall*)(void*);

    reinterpret_cast<PrepFn>(&sub_140270D80)(rawBucket);
    uint32_t cap = *reinterpret_cast<uint32_t*>(rawBucket + 0x20);
    auto* entries = *reinterpret_cast<BucketEntry_w315**>(rawBucket + 0x28);
    for (uint32_t i = 0; i < cap; ++i) {
        uintptr_t tag = entries[i].tag10;
        if ((tag & 1u) == 0 && tag != 0) {
            auto* obj = rawBucket - 8;
            auto* vt = *reinterpret_cast<uintptr_t**>(obj);
            reinterpret_cast<ClearFn>(vt[0])(obj);
        }
    }
    *reinterpret_cast<uint32_t*>(rawBucket + 0x18) = 0;
}

// 0x141754C70 (411B) - UiAnim_ShutdownBuckets
void UiAnim_ShutdownBuckets_w315() {
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    auto* cur = reinterpret_cast<uint8_t*>(g_data_1431B0A18);
    auto* end = reinterpret_cast<uint8_t*>(g_data_1431B5338);
    for (; cur < end; cur += 0x50) {
        clearBucket_w315(cur);
    }

    clearBucket_w315(reinterpret_cast<uint8_t*>(g_data_142BBA0A8));
    clearBucket_w315(reinterpret_cast<uint8_t*>(g_data_142BBA0F8));

    *reinterpret_cast<uint64_t*>(g_data_1431B5338) = 0;
    uint64_t cap = *reinterpret_cast<uint64_t*>(g_data_1431B5340);
    if ((cap & 0x7FFFFFFFFFFFFFFFULL) != 0 && (cap & 0x8000000000000000ULL) == 0) {
        auto** buf = reinterpret_cast<void**>(g_data_1431B5330);
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            *buf, reinterpret_cast<const char*>(g_data_142BE7368), -6, 0);
        *reinterpret_cast<uint64_t*>(g_data_1431B5340) &= 0x8000000000000000ULL;
        *buf = nullptr;
    }
}

// 0x141754E10 (110B) - Modifier_LogUnsupported
void Modifier_LogUnsupported_w315(void* mod) {
    using GetI8Fn  = int8_t(__fastcall*)(void*);
    using GetU32Fn = uint32_t(__fastcall*)(void*);
    using LogFn    = void(__fastcall*)(int, const char*, uint32_t, uint32_t, uint32_t, int32_t);

    int32_t  t = reinterpret_cast<GetI8Fn>(&sub_14174BC00)(mod);
    uint32_t a1 = reinterpret_cast<GetU32Fn>(&sub_14174E0B0)(mod);
    uint32_t a2 = reinterpret_cast<GetU32Fn>(&sub_14174DCE0)(mod);
    uint32_t a3 = reinterpret_cast<GetU32Fn>(&sub_14174D960)(mod);
    reinterpret_cast<LogFn>(&sub_1406CFA20)(
        3,
        "Modifier not supported on client (type=%d, asset=%d, secondaryAsset=%d, tertiaryAsset=%d). Put it in server-only data.",
        a3, a2, a1, t);
}

} // namespace wow
