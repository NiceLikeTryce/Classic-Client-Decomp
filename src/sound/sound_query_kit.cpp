#include "wow/sound.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* sub_140785380(uint32_t, int, int, int); // 0x140785380
extern void* sub_140831450(uint32_t, uint32_t, uint32_t, uint32_t); // 0x140831450
extern uint8_t sub_141407F00(void*); // 0x141407F00
extern void* sub_141525AE0(uint32_t); // 0x141525AE0
extern void sub_1415302A0(void*); // 0x1415302A0
extern void sub_141530500(void*, void*, int32_t*); // 0x141530500
extern uint32_t sub_14157C220(void*); // 0x14157C220
}

namespace wow {

struct SoundKitEntry_w274 {
    uint8_t  pad00[0x28];
    uint32_t activeCount; // +0x28
};
static_assert(offsetof(SoundKitEntry_w274, activeCount) == 0x28, "activeCount");

struct TaggedSlot_w274 {
    uintptr_t ptrOrTag;
    uint64_t  a;
    uint64_t  b;
};

struct SoundQuery_w274 {
    uint8_t         hdr[0x0C];
    int32_t         negOne;     // +0x0C
    uint32_t        mode;       // +0x10
    uint8_t         pad14[0x34];
    TaggedSlot_w274 slot0;      // +0x48
    uint8_t         pad60[0x18];
    uint64_t        q78;        // +0x78
    uint64_t        q80;        // +0x80
    uint32_t        d88;        // +0x88
    uint32_t        pad8C;
    TaggedSlot_w274 slot1;      // +0x90
    uint8_t         padA8[0x28];
    TaggedSlot_w274 slot2;      // +0xD0
    uint8_t         padE8[0x18];
    TaggedSlot_w274 slot3;      // +0x100
};
static_assert(offsetof(SoundQuery_w274, negOne) == 0x0C, "negOne");
static_assert(offsetof(SoundQuery_w274, slot0) == 0x48, "slot0");
static_assert(offsetof(SoundQuery_w274, slot1) == 0x90, "slot1");
static_assert(offsetof(SoundQuery_w274, slot2) == 0xD0, "slot2");
static_assert(offsetof(SoundQuery_w274, slot3) == 0x100, "slot3");

static void releaseTaggedSlot_w274(TaggedSlot_w274& s) {
    using DtorFn     = void(__fastcall*)(void*, int);
    using SMemFreeFn = void(__fastcall*)(void*, void*, int, int);

    if ((s.ptrOrTag & 1u) != 0) {
        uintptr_t p = s.ptrOrTag & ~uintptr_t(1);
        if (p == 0) return;
        auto** vt = reinterpret_cast<DtorFn**>(&s);
        (*vt)[0](&s, 0);
        if ((s.ptrOrTag & 1u) != 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                reinterpret_cast<void*>(s.ptrOrTag & ~uintptr_t(1)), nullptr, -6, 0);
        }
        s.ptrOrTag = 1;
    } else {
        auto** vt = reinterpret_cast<DtorFn**>(&s);
        (*vt)[0](&s, 0);
        s.ptrOrTag = 1;
    }
}

// 0x14157C450 (574B) - Sound_QueryKitEntry
int32_t Sound_QueryKitEntry_w274(uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
    using Find1Fn     = void*(__fastcall*)(uint32_t, int, int, int);
    using ReadFlag1Fn = uint8_t(__fastcall*)(void*);
    using Find3Fn     = void*(__fastcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using ReadIdFn    = uint32_t(__fastcall*)(void*);
    using GetKitFn    = SoundKitEntry_w274*(__fastcall*)(uint32_t);
    using InitQueryFn = void(__fastcall*)(SoundQuery_w274*);
    using ExecQueryFn = void(__fastcall*)(SoundKitEntry_w274*, SoundQuery_w274*, int32_t*);

    uint32_t key = d;
    void* r1 = reinterpret_cast<Find1Fn>(&sub_140785380)(d, 0, 0, 0);
    if (!r1 || (reinterpret_cast<ReadFlag1Fn>(&sub_141407F00)(r1) & 1u) == 0) {
        key = 0;
    }

    void* r2 = reinterpret_cast<Find3Fn>(&sub_140831450)(a, b, c, key);
    if (!r2) {
        return -1;
    }
    uint32_t kitId = reinterpret_cast<ReadIdFn>(&sub_14157C220)(r2);
    SoundKitEntry_w274* kit = reinterpret_cast<GetKitFn>(&sub_141525AE0)(kitId);
    if (!kit || kit->activeCount == 0) {
        return -1;
    }

    SoundQuery_w274 q{};
    q.negOne = -1;
    q.slot0.ptrOrTag = 1;
    q.slot1.ptrOrTag = 1;
    q.slot2.ptrOrTag = 1;
    q.slot3.ptrOrTag = 1;
    reinterpret_cast<InitQueryFn>(&sub_1415302A0)(&q);

    q.mode = 2;
    int32_t outVal = 0;
    reinterpret_cast<ExecQueryFn>(&sub_141530500)(kit, &q, &outVal);

    releaseTaggedSlot_w274(q.slot3);
    releaseTaggedSlot_w274(q.slot2);
    releaseTaggedSlot_w274(q.slot1);
    releaseTaggedSlot_w274(q.slot0);
    return outVal;
}

} // namespace wow
