#include "wow/player.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::u8;

struct PlayerProtoHolder {
    u8 pad0[0x10];
    u8* proto;          // +0x10
};

struct PlayerProtoField {
    void** vtable;      // +0x00
    u8 pad8[0x10];
    const u32* data;    // +0x18
};

struct PlayerProtoEntry {
    u32 id;
    u8 byte4;
    u8 byte5;
    u16 pad;
};

struct PlayerProtoPairField {
    void** vtable;      // +0x00
    u8 pad8[0x10];
    const PlayerProtoEntry* data; // +0x18
};

struct PlayerAffinityState {
    u32 flags;          // +0x00
    i32 error;          // +0x04
    void* threadHandle; // +0x08
};

struct PlayerAffinityInfo {
    u8 pad0[8];
    u32 cpuCount;       // +0x08
};

struct PlayerTaggedSlot {
    u64 tagged;
};

struct PlayerSlotOwner {
    u8 pad0[0x1D0];
    PlayerTaggedSlot slot; // +0x1D0
};

extern "C" {
void sub_140204F50(wchar_t* dst, size_t count, const char* src, i32 maxLen, u64 a, u64 b); // 0x140204F50
void sub_1411CDDF0(u32 dummy); // 0x1411CDDF0
u8* sub_1404E29E0(u32 world_id, u64 a2); // 0x1404E29E0
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags); // 0x14020B0A0
void sub_140216A50(void* box); // 0x140216A50

extern i32 (*g_winFileOpA_1425D08C8)(const wchar_t*); // 0x1425D08C8
extern i32 (*g_winFileOpB_1425D0808)(const wchar_t*); // 0x1425D0808
extern i32 (*g_winFileOpC_1425D07E0)(const wchar_t*); // 0x1425D07E0
extern i32 (*g_initHandle_1425D0680)(void**); // 0x1425D0680
extern void* (*g_getCurrentProcess_1425D0440)(); // 0x1425D0440
extern void* (*g_getCurrentThread_1425D05E0)(); // 0x1425D05E0
extern u32 (*g_getPriorityClass_1425D0B48)(void*); // 0x1425D0B48
extern i32 (*g_getThreadPriority_1425D05C0)(void*); // 0x1425D05C0
extern void (*g_setPriorityClass_1425D0B40)(void*, u32); // 0x1425D0B40
extern void (*g_setThreadPriority_1425D05B8)(void*, i32); // 0x1425D05B8
extern u32 (*g_getTickCount_1425D0548)(); // 0x1425D0548
extern void (*g_queryPerfCounter_1425D0BD8)(int64_t*); // 0x1425D0BD8
extern void (*g_getProcessAffinityMask_1425D0890)(void*, u64*, u64*); // 0x1425D0890
extern void (*g_setThreadAffinityMask_1425D0898)(void*, u64); // 0x1425D0898
}

static inline bool protoContainsId(PlayerProtoHolder* holder, u32 id, size_t fieldOff) {
    if (!id) {
        return false;
    }
    auto* field = reinterpret_cast<PlayerProtoField*>(holder->proto + fieldOff);
    using SizeFn = i32 (*)(void*);
    const i32 n = reinterpret_cast<SizeFn>(field->vtable[2])(field);
    for (i32 i = 0; i < n; ++i) {
        if (field->data[i] == id) {
            return true;
        }
    }
    return false;
}

// 0x1411ef370 (94B) - sub_1411EF370
bool sub_1411EF370(PlayerProtoHolder* h, u32 id) { return protoContainsId(h, id, 0x120); }
// 0x1411ef3d0 (94B) - sub_1411EF3D0
bool sub_1411EF3D0(PlayerProtoHolder* h, u32 id) { return protoContainsId(h, id, 0x0A0); }
// 0x1411ef5e0 (94B) - sub_1411EF5E0
bool sub_1411EF5E0(PlayerProtoHolder* h, u32 id) { return protoContainsId(h, id, 0x0E0); }

static inline u8 protoLookupByte(PlayerProtoHolder* holder, u32 id, u8 PlayerProtoEntry::* outByte) {
    auto* field = reinterpret_cast<PlayerProtoPairField*>(holder->proto + 0x40);
    using SizeFn = u32 (*)(void*);
    auto sizeFn = reinterpret_cast<SizeFn>(field->vtable[2]);
    const u32 n = sizeFn(field);
    for (u32 i = 0; i < n; ++i) {
        if (field->data[i].id == id) {
            return field->data[i].*outByte;
        }
    }
    return 0;
}

// 0x1411f3a90 (117B) - sub_1411F3A90
u8 sub_1411F3A90(PlayerProtoHolder* h, u32 id) { return protoLookupByte(h, id, &PlayerProtoEntry::byte5); }
// 0x1411f3bc0 (117B) - sub_1411F3BC0
u8 sub_1411F3BC0(PlayerProtoHolder* h, u32 id) { return protoLookupByte(h, id, &PlayerProtoEntry::byte4); }

static inline bool callWinPathOp(const char* path, i32 (*fn)(const wchar_t*)) {
    wchar_t wide[0x104]{};
    sub_140204F50(wide, 0x104, path, 0x7FFFFFFF, 0, 0);
    return fn(wide) != 0;
}

// 0x1411c9fb0 (67B) - sub_1411C9FB0
bool sub_1411C9FB0(const char* p) { return callWinPathOp(p, g_winFileOpA_1425D08C8); }
// 0x1411cb2d0 (67B) - sub_1411CB2D0
bool sub_1411CB2D0(const char* p) { return callWinPathOp(p, g_winFileOpB_1425D0808); }
// 0x1411cb660 (67B) - sub_1411CB660
bool sub_1411CB660(const char* p) { return callWinPathOp(p, g_winFileOpC_1425D07E0); }

// 0x1411ce820 (450B) - sub_1411CE820
i32 sub_1411CE820(PlayerAffinityState* st) {
    if (!g_initHandle_1425D0680(&st->threadHandle)) {
        st->error = 1;
        return 1;
    }
    if (!st->threadHandle) {
        st->error = 2;
        return 1;
    }

    void* proc = g_getCurrentProcess_1425D0440();
    void* thr = g_getCurrentThread_1425D05E0();
    const u32 oldClass = g_getPriorityClass_1425D0B48(proc);
    const i32 oldPrio = g_getThreadPriority_1425D05C0(thr);

    g_setPriorityClass_1425D0B40(proc, 0x80);
    g_setThreadPriority_1425D05B8(thr, 15);
    sub_1411CDDF0(0);
    st->error = 0;

    const u32 t0 = g_getTickCount_1425D0548();
    while (g_getTickCount_1425D0548() == t0) {
    }

    int64_t prev = 0;
    g_queryPerfCounter_1425D0BD8(&prev);
    const auto* info = reinterpret_cast<const PlayerAffinityInfo*>(sub_1404E29E0(0, 0));
    const u32 cpuCount = info->cpuCount;
    if (cpuCount > 1) {
        u64 procMask = 0;
        u64 sysMask = 0;
        g_getProcessAffinityMask_1425D0890(proc, &procMask, &sysMask);
        for (u32 i = 0; i < 0x200; ++i) {
            const u64 mask = 1ULL << (i % cpuCount);
            g_setThreadAffinityMask_1425D0898(thr, mask);
            sub_1411CDDF0(0);
            int64_t cur = 0;
            g_queryPerfCounter_1425D0BD8(&cur);
            if (cur <= prev) {
                st->error = 4;
                break;
            }
            prev = cur;
        }
        g_setThreadAffinityMask_1425D0898(thr, procMask);
        sub_1411CDDF0(0);
    }

    g_setPriorityClass_1425D0B40(proc, oldClass);
    g_setThreadPriority_1425D05B8(thr, oldPrio);
    sub_1411CDDF0(0);
    return (st->error != 0) ? 1 : 2;
}

static inline void freePtr(void* ptr, const char* file, i32 line) {
    reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(ptr, file, line, 0);
}

// 0x1411a92b0 (305B) - sub_1411A92B0
void sub_1411A92B0(PlayerSlotOwner* owner, PlayerTaggedSlot* src) {
    PlayerTaggedSlot* dst = &owner->slot;
    void** oldObj = (dst->tagged & 1u)
        ? reinterpret_cast<void**>(dst->tagged & ~1ULL)
        : reinterpret_cast<void**>(dst);
    if (oldObj) {
        void** vtbl = reinterpret_cast<void**>(oldObj[0]);
        reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(oldObj, 0);
        if (dst->tagged & 1u) {
            freePtr(reinterpret_cast<void*>(dst->tagged & ~1ULL), nullptr, -6);
        }
        dst->tagged = 1;
    }

    void** srcObj = (src->tagged & 1u)
        ? reinterpret_cast<void**>(src->tagged & ~1ULL)
        : reinterpret_cast<void**>(src);
    if (!srcObj) {
        return;
    }

    struct SlotSizeInfo {
        u64 bytes;
        u64 align;
        u8 canInline;
    } info{};
    void** srcVtbl = reinterpret_cast<void**>(srcObj[0]);
    reinterpret_cast<void (*)(void*, SlotSizeInfo*)>(srcVtbl[2])(srcObj, &info);

    if (!info.canInline || ((info.bytes > 0x28 || info.align > 8) && (src->tagged & 1u))) {
        void* raw = (src->tagged & 1u)
            ? reinterpret_cast<void*>(src->tagged & ~1ULL)
            : static_cast<void*>(src);
        dst->tagged = reinterpret_cast<u64>(raw) | 1ULL;
        src->tagged = 1;
        return;
    }

    void* dstMem = nullptr;
    if (info.bytes <= 0x28 && info.align <= 8) {
        dstMem = dst;
    } else {
        dstMem = sub_14020B0A0(static_cast<i32>(info.bytes), 0xB, nullptr, 0, -6, 0);
        if (dstMem != dst) {
            dst->tagged = reinterpret_cast<u64>(dstMem) | 1ULL;
        }
    }
    reinterpret_cast<void (*)(void*, void*)>(srcVtbl[3])(srcObj, dstMem);
    sub_140216A50(src);
}

} // namespace
