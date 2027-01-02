#include "wow/ui.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// Tier 4 (ui): frame script ID rewrite, callback cleanup, loot deque drain, and string move helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct Guid128 {
    u64 lo;
    u64 hi;
};

struct UiFrameNode {
    u8 pad00[0x478];
    void* owner478;
    u8 pad480[0x08];
    u32 id488;
};

struct UiScriptState {
    u8 pad00[0x3B0];
    i32 refCount;
    u8 pad3B4[0x1904];
    i32 frameCount;
    u8 pad1CBC[0x04];
    UiFrameNode** frames;
    u8 pad1CC8[0x1600];
    i32 listOff;
    u8 pad32CC[0x04];
    u8* listHead;
};

struct UiCbObj {
    void** vtbl;
};

struct UiCbWrap {
    u8 pad00[0x08];
    void** item;
};

struct UiPlayerWrap8 {
    u8 pad00[0x08];
    UiCbObj* sub08;
    const Guid128* guid10;
};

struct UiCheckCtx {
    u8 pad00[0x20];
    Guid128 guid20;
    u8 flag30;
};

struct UiOptU32 {
    u32 val;
    u8 has;
};

struct UiLootEntry {
    u8 pad00[0x10];
    void* ptr10;
    u8 pad18[0x38];
    u8 sub50[0xA8];
};

struct UiRefPair {
    u8 pad00[0x08];
    void* first;
    u8 pad10[0x08];
    void* second;
};

struct UiTaggedStr {
    u32 tag;
    u32 pad04;
    void* ptr;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct UiSlotEntry3 {
    u8 entry0[0x28];
    u8 entry1[0x28];
    u8 entry2[0x28];
};

struct UiSlotOwner138 {
    u8 pad00[0x138];
    UiSlotEntry3 slots;
};

struct UiCbBox {
    u64 tagged;
    u8 pad08[0x28];
};

struct UiStrNode {
    void* ptr;
    u64 len;
    i64 cap;
};

} // namespace

struct UiQuestRecord;
struct UiQuestSlotEntry;

extern "C" {

extern char g_va_14329d1a8; // 0x14329d1a8
extern char g_va_14329d1b8; // 0x14329d1b8
extern char g_va_142bdd658; // 0x142bdd658
extern char g_va_14280fb10; // 0x14280fb10
extern char g_va_142bbd300; // 0x142bbd300
extern char g_va_142be49a0; // 0x142be49a0
extern char g_va_1432539f8; // 0x1432539f8
extern char g_va_1431a5ec0; // 0x1431a5ec0
extern char g_va_142d07e60; // 0x142d07e60
extern char g_va_142d0d350; // 0x142d0d350
extern char g_va_142b8e010; // 0x142b8e010
extern char g_va_1411fe520; // 0x1411fe520
extern char g_va_1431ee4f8; // 0x1431ee4f8
extern char g_va_1431ee500; // 0x1431ee500
extern char g_va_1431ee508; // 0x1431ee508
extern char g_va_1431ee510; // 0x1431ee510
extern char g_va_1431b6c58; // 0x1431b6c58
extern char g_va_14337dc18; // 0x14337dc18
extern char g_va_14337dc20; // 0x14337dc20
extern char g_va_14337dc28; // 0x14337dc28
extern char g_va_14337dc60; // 0x14337dc60
extern char g_va_14337dc68; // 0x14337dc68
extern char g_va_14337dc70; // 0x14337dc70
extern char g_va_14337dc78; // 0x14337dc78
extern char g_va_14337dc80; // 0x14337dc80
extern char g_va_14337dc88; // 0x14337dc88
extern char g_va_14337dc90; // 0x14337dc90
extern char g_va_142f2f868; // 0x142f2f868
extern char g_va_142cdb600; // 0x142cdb600
extern char g_va_1416383f0; // 0x1416383f0

extern void sub_141517220(void* mgr, void* id, void* box); // 0x141517220
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern void sub_14020A260(void*, size_t); // 0x14020a260
extern void* sub_141268AF0(void); // 0x141268af0
extern bool sub_14124973C(void*); // 0x14124973c
extern void sub_141A50260(void* obj, u32 flag); // 0x141a50260
extern void* sub_141BA0AD0(void); // 0x141ba0ad0
extern void sub_141962690(void*, uint32_t, uint32_t, uint32_t); // 0x141962690
extern void sub_141689C50(void* mgr); // 0x141689c50
extern void sub_14168C360(void* slot); // 0x14168c360
extern uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*); // 0x1408638b0
extern u32 sub_14182F6D0(void* part); // 0x14182f6d0
extern uint32_t sub_14182EDF0(void* entry); // 0x14182edf0
extern const void* sub_141268770(void); // 0x141268770
extern UiQuestRecord* sub_1406F42C0(void*, const UiQuestSlotEntry*, void*, void (*cb)(), uint64_t, uint64_t); // 0x1406f42c0
extern void sub_14020A400(void* ptr); // 0x14020a400
extern void sub_1406DAA40(void* sub); // 0x1406daa40
extern void sub_141795DD0(void); // 0x141795dd0
extern void sub_140200210(void*, const char*, uint64_t); // 0x140200210
extern u32 sub_1409C2440(void* rec); // 0x1409c2440
extern u8 sub_1411F3A30(u32 a, u32 b); // 0x1411f3a30
extern const char* sub_1404FF180(const char*, int32_t); // 0x1404ff180
extern u8 sub_1417F9390(u32 mode, void* fn, void* dst, u32 cap, const void* src, void* lenPtr, void* delim); // 0x1417f9390

} // extern "C"

// 0x141fe4420 (1852B) - sub_141FE4420
void sub_141FE4420(u32 oldId, u32 newId) {
    auto* st = va_ref<UiScriptState*>(g_va_14329d1a8);
    for (i32 i = 0; i < st->frameCount; ++i) {
        UiFrameNode* f = st->frames[i];
        if (f->id488 == oldId && f->owner478 == nullptr) {
            f->id488 = newId;
        }
    }
    if (st->listHead != nullptr) {
        u8* cur = st->listHead + 4;
        while (cur != nullptr) {
            u32 val = 0;
            std::memcpy(&val, cur + 0x14, sizeof(val));
            if (val == oldId) {
                std::memcpy(cur + 0x14, &newId, sizeof(newId));
            }
            i32 step = 0;
            std::memcpy(&step, cur - 4, sizeof(step));
            u8* next = cur + step;
            u8* end = st->listHead + 4 + st->listOff;
            cur = (next != end) ? next : nullptr;
        }
    }
}

// 0x14186d060 (1216B) - sub_14186D060
void sub_14186D060(void* self) {
    auto* wrap = static_cast<UiCbWrap*>(self);
    UiCbBox box{};
    box.tagged = reinterpret_cast<u64>(&g_va_14280fb10);
    sub_141517220(va_ref<void*>(g_va_142bbd300), wrap->item[0], &box);
    UiCbObj* target = (box.tagged & 1u) != 0
        ? reinterpret_cast<UiCbObj*>(box.tagged & ~1ULL)
        : reinterpret_cast<UiCbObj*>(&box);
    if (target != nullptr) {
        using DtorFn = void (*)(UiCbObj*, u32);
        reinterpret_cast<DtorFn>(target->vtbl[0])(target, 0u);
        if ((box.tagged & 1u) != 0) {
            sub_14020B190(reinterpret_cast<void*>(box.tagged & ~1ULL), nullptr, -6, 0u);
        }
    }
    if (wrap->item != nullptr) {
        auto* sn = reinterpret_cast<UiStrNode*>(wrap->item);
        if (sn->cap >= 0) {
            sub_14020B190(sn->ptr, va_ptr<const char>(g_va_142be49a0), -6, 0u);
        }
        sub_14020A260(wrap->item, 0x28u);
    }
}

// 0x1416813d0 (1152B) - sub_1416813D0
void sub_1416813D0(void* ctxPtr) {
    auto* ctx = static_cast<const UiCheckCtx*>(ctxPtr);
    auto* player = static_cast<UiPlayerWrap8*>(sub_141268AF0());
    if (player == nullptr) return;
    if (player->guid10->lo != ctx->guid20.lo || player->guid10->hi != ctx->guid20.hi) return;
    using GetObjFn = void* (*)(UiCbObj*);
    if (ctx->flag30 != 0 && sub_14124973C(player) != 0) {
        void* obj = player->sub08 != nullptr
            ? reinterpret_cast<GetObjFn>(player->sub08->vtbl[0x40 / 8])(player->sub08)
            : nullptr;
        sub_141A50260(obj, 0u);
        if (va_ref<u64>(g_va_1432539f8) != 0) {
            sub_141962690(sub_141BA0AD0(), 6u, 2u, 0u);
            sub_141689C50(&g_va_1431a5ec0);
        }
        return;
    }
    void* obj = player->sub08 != nullptr
        ? reinterpret_cast<GetObjFn>(player->sub08->vtbl[0x40 / 8])(player->sub08)
        : nullptr;
    sub_141A50260(obj, 1u);
    if (va_ref<u64>(g_va_1432539f8) != 0) {
        sub_141962690(sub_141BA0AD0(), 1u, 2u, 0u);
    }
}

// 0x141680c10 (948B) - sub_141680C10
void sub_141680C10(void* self) {
    auto* o = static_cast<UiSlotOwner138*>(self);
    sub_14168C360(o->slots.entry0);
    sub_14168C360(o->slots.entry1);
    sub_14168C360(o->slots.entry2);
}

// 0x14177b570 (896B) - sub_14177B570
u8 sub_14177B570(void* self, u32 itemId, i32 slotIdx) {
    if (self == nullptr || itemId == 0) return 0;
    u8 val = static_cast<const u8*>(self)[static_cast<i64>(slotIdx) + 0x148];
    if (val == 0) {
        bool hit = false;
        for (i32 i = -2; i < 11; ++i) {
            if (static_cast<u32>(i) <= 2u && slotIdx == i) {
                hit = true;
                break;
            }
        }
        if (!hit) return 1;
        val = 7u;
    }
    u8 outInfo[8]{};
    void* rec = sub_1408638B0(&g_va_142cdb600, itemId, 0u, outInfo);
    if (rec == nullptr) return 0;
    return sub_1411F3A30(sub_1409C2440(rec), val);
}

// 0x141833520 (861B) - sub_141833520
u8 sub_141833520(u32 id) {
    UiOptU32 opt{};
    auto* r1 = static_cast<u8*>(sub_1408638B0(&g_va_142d07e60, id, 0u, &opt));
    if (r1 != nullptr) {
        u32 subId = sub_14182F6D0(r1 + 8);
        u8 info2[8]{};
        void* r2 = sub_1408638B0(&g_va_142d0d350, subId, 0u, info2);
        if (r2 != nullptr) {
            opt.val = sub_14182EDF0(r2);
            opt.has = 1;
        } else {
            opt.has = 0;
        }
    } else {
        opt.has = 0;
    }
    if (opt.has == 0) return 0;
    u32 key = opt.val;
    return sub_1406F42C0(&g_va_142b8e010, reinterpret_cast<const UiQuestSlotEntry*>(&key), const_cast<void*>(sub_141268770()), reinterpret_cast<void(*)()>(&g_va_1411fe520), 0u, 0u) == nullptr ? 1 : 0;
}

// 0x141885b90 (830B) - sub_141885B90
void sub_141885B90(void) {
    u64 count = va_ref<u64>(g_va_1431ee510);
    while (count != 0) {
        u64 head = va_ref<u64>(g_va_1431ee508);
        u64 capMask = va_ref<u64>(g_va_1431ee500) - 1u;
        auto** chunks = va_ref<UiLootEntry***>(g_va_1431ee4f8);
        UiLootEntry* entry = chunks[(head >> 3) & capMask][head & 7u];
        va_ref<u64>(g_va_1431ee508) = head + 1u;
        count -= 1u;
        va_ref<u64>(g_va_1431ee510) = count;
        if (entry != nullptr) {
            sub_14020A400(entry->ptr10);
            sub_1406DAA40(entry->sub50);
            sub_14020A260(entry, 0xF8u);
            count = va_ref<u64>(g_va_1431ee510);
        }
    }
}

// 0x141798a40 (775B) - sub_141798A40
void sub_141798A40(void) {
    void* ptr = va_ref<void*>(g_va_1431b6c58);
    va_ref<u64>(g_va_14337dc18) = 0;
    va_ref<u64>(g_va_14337dc60) = 0;
    va_ref<u64>(g_va_14337dc80) = 0;
    va_ref<u64>(g_va_14337dc20) = 0;
    va_ref<u64>(g_va_14337dc28) = 0;
    va_ref<u64>(g_va_14337dc70) = 0;
    va_ref<u64>(g_va_14337dc78) = 0;
    va_ref<u64>(g_va_14337dc88) = 0;
    va_ref<u64>(g_va_14337dc90) = 0;
    va_ref<u64>(g_va_14337dc68) = 0;
    va_ref<u64>(g_va_142f2f868) = 0;
    sub_14020A260(ptr, 0x750u);
    va_ref<void*>(g_va_1431b6c58) = nullptr;
    sub_141795DD0();
}

// 0x141fcdf60 (748B) - sub_141FCDF60
void sub_141FCDF60(void* self) {
    using ReleaseFn = void (*)(void*, void*);
    auto* pair = static_cast<UiRefPair*>(self);
    void* slots[2]{ pair->second, pair->first };
    for (int i = 0; i < 2; ++i) {
        if (slots[i] != nullptr) {
            auto* st = va_ref<UiScriptState*>(g_va_14329d1a8);
            if (st != nullptr) st->refCount -= 1;
            va_ref<ReleaseFn>(g_va_142bdd658)(slots[i], va_ref<void*>(g_va_14329d1b8));
        }
    }
}

// 0x1418e09c0 (748B) - sub_1418E09C0
UiTaggedStr* sub_1418E09C0(UiTaggedStr* dst, UiTaggedStr* src) {
    dst->tag = src->tag;
    if (static_cast<i64>(src->cap) >= 0) {
        dst->ptr = src->ptr;
        dst->len = src->len;
        dst->cap = src->cap & 0x7FFFFFFFFFFFFFFFULL;
        src->ptr = src->inlineBuf;
        src->len = 0;
        src->cap = 0x800000000000000FULL;
        src->inlineBuf[0] = '\0';
    } else {
        sub_140200210(&dst->ptr, static_cast<const char*>(src->ptr), src->len);
    }
    return dst;
}

// 0x141638530 (710B) - sub_141638530
u8 sub_141638530(void* src, char* dst, u32 cap) {
    if (src == nullptr) return 0;
    dst[0] = '\0';
    const char* hit = sub_1404FF180(static_cast<const char*>(src), 0x25);
    u8 delim[2]{ 0x25u, 0u };
    return sub_1417F9390(0u, &g_va_1416383f0, dst, cap, src, const_cast<char*>(hit), delim);
}

} // namespace wow