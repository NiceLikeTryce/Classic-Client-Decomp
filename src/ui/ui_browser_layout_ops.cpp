#include "wow/ui.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u32;
using wow::u64;
using wow::i32;
using i64 = int64_t;
using wow::f32;

extern void sub_142002D00(void* stack, const void* entry); // 0x142002D00
extern void sub_141FF5210(i32 stateId, f32 value); // 0x141FF5210
extern void sub_141FF5180(i32 stateId, const void* rect); // 0x141FF5180
extern u8 sub_141FD2B70(i32 a, i32 b, void* ctx, u8 flag, u32 flags); // 0x141FD2B70
extern void sub_141FA6DF0(void* slotTable); // 0x141FA6DF0
extern void sub_14226DE20(void* stream); // 0x14226DE20
extern void sub_1404E0D20(void* lock); // 0x1404E0D20
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_1404FFA10(void* dst, int32_t val, size_t size); // 0x1404FFA10
extern void sub_141FFA390(void* frame, f32 posY, f32 anchorY); // 0x141FFA390
extern void sub_141FD5910(f32* outPos, const void* frame); // 0x141FD5910
extern void sub_141FA6010(void* dst, const void* src); // 0x141FA6010
extern void sub_14027D160(void* dst, const void* src); // 0x14027D160
extern void sub_141F48B00(void* dst, const void* src); // 0x141F48B00

extern void* g_uiLayoutCtx_14329D1A8; // 0x14329D1A8
extern i32 g_uiStateDesc_1428C6030[]; // 0x1428C6030
extern void* g_uiStreamVtbl_1428C2328[]; // 0x1428C2328
extern f32 g_uiSnapOne_1425E4858; // 0x1425E4858

namespace {

constexpr char kUiBrowserBufTag[] = ".D";
constexpr char kUiCertInfoTag[] = ".?AUCertificateInfo@browser@bnl@@";
constexpr u64 kCapValueMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kCapOwnedBit = 0x8000000000000000ULL;

inline u32 fnv1a_32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;; ++p) {
        const u32 c = static_cast<u8>(*p);
        if (c == 0u) return h;
        h = (c ^ h) * 0x01000193u;
    }
}

struct UiFloat4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct UiSavedStateEntry {
    i32 stateIdx;              // +0x00
    i32 valA;                  // +0x04
    i32 valB;                  // +0x08
};

struct UiRectStackEntry {
    i32 slotIdx;               // +0x00
    UiFloat4 rect;             // +0x04
};

struct UiLayoutContext {
    u8 pad00[0x1638];          // +0x0000
    i32 scalarSlots[0x20];     // +0x1638
    u8 pad16b8[0x00B8];        // +0x16B8 (unused gap before clip rect)
    UiFloat4 activeRect;       // +0x1770 -> aligned below
};

struct UiLayoutRuntime {
    u8 pad00[0x1638];          // +0x0000
    i32 scalarWords[0x10];     // +0x1638
    u8 pad1678[0x08];          // +0x1678
    f32 cursorX;               // +0x1680
    f32 cursorY;               // +0x1684
    u8 pad1688[0xA8];          // +0x1688
    UiFloat4 curClip;          // +0x1730
    u8 pad1740[0x30];          // +0x1740
    UiFloat4 nextClip;         // +0x1770
    u8 pad1780[0x6F8];         // +0x1780
    i32 rectStackCount;        // +0x1E78
    i32 pad1e7c;               // +0x1E7C
    UiRectStackEntry* rectStack; // +0x1E80
    i32 stateStackCount;       // +0x1E88
    i32 pad1e8c;               // +0x1E8C
    UiSavedStateEntry* stateStack; // +0x1E90
};

struct UiRefCountSlot {
    u8 body[0x20];             // +0x00
    u64 refCount;              // +0x20
};
static_assert(sizeof(UiRefCountSlot) == 0x28, "UiRefCountSlot must be 0x28 bytes");

struct UiBrowserClientInit {
    u32 magic;                 // +0x000
    u32 pad04;                 // +0x004
    u8 slotTable[0x418];       // +0x008
    UiRefCountSlot slots[22];  // +0x420 (+0x20 = +0x440 .. +0x788)
    u8 pad790[0x20];           // +0x790
    void* streamVtbl;          // +0x7B0
    u8 streamData[0x28];       // +0x7B8
    u8 lockA[0x08];            // +0x7E0
    u8 lockB[0x08];            // +0x7E8
    void* ringBuf;             // +0x7F0
    u64 ringCap;               // +0x7F8
    u64 ringEnd;               // +0x800
    u64 headPos;               // +0x808
    u64 tailPos;               // +0x810
    u64 readPos;               // +0x818
    u64 writePos;              // +0x820
};

struct UiFloat2 {
    f32 x;
    f32 y;
};

struct UiBoundsFrame {
    u8 pad00[0x0C];            // +0x00
    u32 frameFlags;            // +0x0C
    u8 pad10[0x40];            // +0x10
    f32 originX;               // +0x50
    f32 originY;               // +0x54
    u8 pad58[0x44];            // +0x58
    f32 anchorX;               // +0x9C
    f32 anchorY;               // +0xA0
    u8 padA4[0x08];            // +0xA4
    f32 snappedX;              // +0xAC
    u32 padB0;                 // +0xB0
    f32 alignX;                // +0xB4
    u32 padB8;                 // +0xB8
    u32 zeroFlag;              // +0xBC
    u8 padC0[0x0C];            // +0xC0
    u8 clampX;                 // +0xCC
    u8 padCD[0x1B3];           // +0xCD
    UiFloat4 bounds;           // +0x280
    u8 pad290[0x168];          // +0x290
    UiBoundsFrame* parent;     // +0x3F8
};

struct BrowserCertEntry {
    u8 issuer[0x128];          // +0x000
    u8 subject[0x128];         // +0x128
    u8 serial[0x28];           // +0x250
    u64 validFrom;             // +0x278
    u64 validTo;               // +0x280
    u64 chainData;             // +0x288
    u64 chainSize;             // +0x290
    u64 chainCap;              // +0x298
};
static_assert(sizeof(BrowserCertEntry) == 0x2A0, "BrowserCertEntry must be 0x2A0 bytes");

struct BrowserCertVector {
    BrowserCertEntry* data;    // +0x00
    u64 count;                 // +0x08
    u64 capAndOwned;           // +0x10
};

static inline void pop_layout_state(UiLayoutRuntime* rt) {
    const i32 idx = rt->stateStackCount - 1;
    const UiSavedStateEntry& saved = rt->stateStack[idx];
    const i32* desc = g_uiStateDesc_1428C6030 + static_cast<i64>(saved.stateIdx) * 3;
    if (desc[0] == 8) {
        const i32 wordIdx = desc[2] / 4;
        if (desc[1] == 1) {
            rt->scalarWords[wordIdx] = saved.valA;
        } else if (desc[1] == 2) {
            rt->scalarWords[wordIdx] = saved.valA;
            rt->scalarWords[wordIdx + 1] = saved.valB;
        }
    }
    rt->stateStackCount = idx;
}

} // namespace

// 0x141FD2D90 (575B) - Ui_RenderScopedClipAndRestore
u8 Ui_RenderScopedClipAndRestore(i32 mode, void* drawCtx, u32 flags) {
    auto* rt = static_cast<UiLayoutRuntime*>(g_uiLayoutCtx_14329D1A8);
    UiRectStackEntry pushed;
    pushed.slotIdx = 3;
    pushed.rect = rt->curClip;
    sub_142002D00(&rt->rectStackCount, &pushed);
    rt->curClip = rt->nextClip;
    sub_141FF5210(6, rt->cursorX);
    sub_141FF5210(7, rt->cursorY);
    sub_141FF5180(1, &rt->curClip);
    const u8 ok = sub_141FD2B70(0, mode, drawCtx, 1u, flags | 0x10004u);

    auto* rtAfter = static_cast<UiLayoutRuntime*>(g_uiLayoutCtx_14329D1A8);
    pop_layout_state(rtAfter);
    pop_layout_state(rtAfter);
    pop_layout_state(rtAfter);

    const i32 rIdx = rtAfter->rectStackCount - 1;
    const UiRectStackEntry& top = rtAfter->rectStack[rIdx];
    if (top.slotIdx == 3) {
        rtAfter->curClip = top.rect;
    }
    rtAfter->rectStackCount = rIdx;
    return ok;
}

// 0x141FA69A0 (503B) - Ui_ConstructBrowserIpcClient
UiBrowserClientInit* Ui_ConstructBrowserIpcClient(UiBrowserClientInit* client) {
    client->magic = 0u;
    sub_141FA6DF0(client->slotTable);
    for (i32 i = 0; i < 22; ++i) {
        client->slots[i].refCount = 1u;
    }
    sub_14226DE20(&client->streamVtbl);
    client->streamVtbl = g_uiStreamVtbl_1428C2328;
    sub_1404E0D20(client->lockA);
    sub_1404E0D20(client->lockB);
    void* buf = sub_14020B0A0(0x400u, 0xBu, kUiBrowserBufTag, fnv1a_32(kUiBrowserBufTag), static_cast<uint32_t>(-6), 0u);
    sub_1404FFA10(buf, 0, 0x400u);
    client->ringBuf = buf;
    client->ringCap = 0x400u;
    client->ringEnd = 0x400u;
    client->headPos = 0u;
    client->tailPos = 0u;
    client->readPos = 0u;
    client->writePos = 0u;
    return client;
}

// 0x141FF90A0 (485B) - Ui_ClampFrameIntoBounds
UiFloat2* Ui_ClampFrameIntoBounds(UiFloat2* outDelta, UiBoundsFrame* frame, const UiFloat4* target) {
    const f32 one = g_uiSnapOne_1425E4858;
    const f32 minX = frame->bounds.x - one;
    const f32 minY = frame->bounds.y - one;
    const f32 maxX = frame->bounds.z + one;
    const f32 maxY = frame->bounds.w + one;
    auto* rt = static_cast<UiLayoutRuntime*>(g_uiLayoutCtx_14329D1A8);
    outDelta->x = 0.0f;
    outDelta->y = 0.0f;
    if (target->x >= minX && target->y >= minY && target->z <= maxX && target->w <= maxY) {
        return outDelta;
    }
    if (frame->clampX != 0) {
        f32 newX = target->x;
        bool moved = false;
        if (target->x < minX) {
            newX = target->x - frame->originX - rt->cursorX;
            frame->alignX = 0.0f;
            moved = true;
        } else if (target->z >= maxX) {
            newX = target->z - frame->originX + rt->cursorX;
            frame->alignX = 1.0f;
            moved = true;
        }
        if (moved) {
            frame->zeroFlag = 0u;
            frame->snappedX = static_cast<f32>(static_cast<i32>(newX + frame->anchorX));
        }
    }
    if (target->y < minY) {
        const f32 newY = target->y - frame->originY - rt->cursorY;
        sub_141FFA390(frame, newY, 0.0f);
    } else if (target->w >= maxY) {
        const f32 newY = target->w - frame->originY + rt->cursorY;
        sub_141FFA390(frame, newY, one);
    }
    UiFloat2 curPos = { 0.0f, 0.0f };
    sub_141FD5910(&curPos.x, frame);
    outDelta->x = curPos.x - frame->anchorX;
    outDelta->y = curPos.y - frame->anchorY;
    if ((frame->frameFlags & 0x01000000u) != 0u && frame->parent != nullptr) {
        UiFloat4 shifted = {
            target->x - outDelta->x, target->y - outDelta->y,
            target->z - outDelta->x, target->w - outDelta->y
        };
        UiFloat2 parentDelta = { 0.0f, 0.0f };
        Ui_ClampFrameIntoBounds(&parentDelta, frame->parent, &shifted);
        outDelta->x += parentDelta.x;
        outDelta->y += parentDelta.y;
    }
    return outDelta;
}

// 0x141FC0A20 (463B) - Ui_CopyOrMoveCertVector
void Ui_CopyOrMoveCertVector(BrowserCertVector* dst, BrowserCertVector* src) {
    if (static_cast<i64>(src->capAndOwned) >= 0) {
        dst->capAndOwned &= kCapValueMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndOwned = src->capAndOwned & kCapValueMask;
        src->capAndOwned &= kCapOwnedBit;
        src->data = nullptr;
        src->count = 0u;
        return;
    }
    dst->count = 0u;
    const u64 needCount = src->count;
    const u64 curCap = dst->capAndOwned & kCapValueMask;
    if (needCount > curCap || static_cast<i64>(dst->capAndOwned) >= 0) {
        const u32 hash = fnv1a_32(kUiCertInfoTag);
        auto* mem = static_cast<BrowserCertEntry*>(
            sub_14020B0A0(needCount * sizeof(BrowserCertEntry),
                          0xBu, kUiCertInfoTag, hash, static_cast<uint32_t>(-6), 0u));
        dst->data = mem;
        dst->capAndOwned = needCount & kCapValueMask;
    }
    for (u64 i = 0; i < needCount; ++i) {
        BrowserCertEntry* d = &dst->data[i];
        const BrowserCertEntry* s = &src->data[i];
        sub_141FA6010(d->issuer, s->issuer);
        sub_141FA6010(d->subject, s->subject);
        sub_14027D160(d->serial, s->serial);
        d->validFrom = s->validFrom;
        d->validTo = s->validTo;
        d->chainData = 0u;
        d->chainSize = 0u;
        d->chainCap = 0u;
        sub_141F48B00(&d->chainData, &s->chainData);
    }
    dst->count = needCount;
}
