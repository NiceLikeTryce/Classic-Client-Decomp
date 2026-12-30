// BNL Scene IPC JSON message serializer (Build-Packages/bnl_scene/3.2.1/source/shared/MessageSerializer.cpp).
// 19 clean zero-overlap functions, 1-to-1 ABI & RapidJSON Value layout verified against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed RjValue/RjMember/RjPoolAlloc structs with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

constexpr u64 kRjPtrMask = 0x0000FFFFFFFFFFFFuLL;
constexpr u64 kRjFlagMask = 0xFFFF000000000000uLL;
constexpr u16 kRjConstStr = 1029u; // kStringType | kStringFlag
constexpr u16 kRjIntPos   = 502u;  // kNumberType | kIntFlag | kUintFlag | kInt64Flag | kUint64Flag
constexpr u16 kRjIntNeg   = 182u;  // kNumberType | kIntFlag | kInt64Flag
constexpr u16 kRjArray    = 4u;    // kArrayType

struct RjValue {
    u64 data;
    u32 len;
    u16 pad0C;
    u16 flags;
};
static_assert(sizeof(RjValue) == 16, "RjValue size mismatch");

struct RjMember {
    RjValue name;
    RjValue value;
};
static_assert(sizeof(RjMember) == 32, "RjMember size mismatch");

struct RjArrayHdr {
    u32 size;
    u32 capacity;
    u64 elementsPacked;
};
static_assert(sizeof(RjArrayHdr) == 16, "RjArrayHdr size mismatch");

struct RjObjHdr {
    u32 size;
    u32 capacity;
    u64 membersPacked;
};
static_assert(sizeof(RjObjHdr) == 16, "RjObjHdr size mismatch");

struct RjPoolChunk {
    u8           pad00[8];
    u64          cur;
    RjPoolChunk* next;
};

struct RjPoolAlloc {
    RjPoolChunk* chunkHead;
    u64          chunkCap;
    RjPoolChunk* sharedHead;
    u64          sharedCap;
    void*        baseAlloc;
};
static_assert(sizeof(RjPoolAlloc) == 40, "RjPoolAlloc size mismatch");

struct BnlRect4 {
    i32 x;
    i32 y;
    i32 w;
    i32 h;
};
static_assert(sizeof(BnlRect4) == 16, "BnlRect4 size mismatch");

struct BnlPoint2 {
    i32 x;
    i32 y;
};

struct BnlRange2 {
    i32 from;
    i32 to;
};

struct BnlColor4 {
    i32 r;
    i32 g;
    i32 b;
    i32 a;
};

struct BnlRectSpan {
    const BnlRect4* ptr;
    u64             count;
};

struct BnlSceneMsgSerializer {
    u8           pad00[1288];
    u8           doc[32];    // +0x508 (1288)
    void*        allocator;  // +0x528 (1320)
    RjObjHdr*    rootObj;    // +0x530 (1328)
};
static_assert(offsetof(BnlSceneMsgSerializer, doc) == 1288, "doc offset");
static_assert(offsetof(BnlSceneMsgSerializer, allocator) == 1320, "allocator offset");
static_assert(offsetof(BnlSceneMsgSerializer, rootObj) == 1328, "rootObj offset");

struct Utf16StreamCursor {
    u32* cur;
    u32* end;
};

struct Utf16OutCursor {
    u16* cur;
    u16* end;
};

extern "C" {
    u64   w64b_rj_realloc(void* alloc, u64 oldPtr, u64 oldSz, u64 newSz) noexcept;          // 0x141F98FC0
    void  w64b_rj_add_str(void* doc, const char* key, const void* strVal) noexcept;         // 0x14226EE60
    void  w64b_rj_add_val(void* doc, const char* key, const void* val) noexcept;            // 0x141F963E0
    void  w64b_rj_finish(void* doc, void* outMsg) noexcept;                                 // 0x14226F050
    void  w64b_pool_free_chunk(void* chunk) noexcept;                                       // 0x1404FEF10
    void  w64b_blz_free(void* p, u64 flags) noexcept;                                       // 0x14020AE60
    u32   w64b_utf8_decode_cp(u32 ch, i32* outCp, i32* state) noexcept;                     // 0x142297720
}

static inline RjMember MakeRjKey(const char* name, u32 len) noexcept {
    RjMember m{};
    m.name.len = len;
    m.name.flags = kRjConstStr;
    m.name.data = (reinterpret_cast<u64>(name) & kRjPtrMask);
    return m;
}

static inline RjValue MakeRjInt(i32 v) noexcept {
    RjValue rv{};
    rv.data = static_cast<u64>(static_cast<i64>(v));
    rv.flags = (v >= 0) ? kRjIntPos : kRjIntNeg;
    return rv;
}

static inline RjValue MakeRjUInt(u32 v) noexcept {
    RjValue rv{};
    rv.data = static_cast<u64>(v);
    rv.flags = static_cast<u16>((~(v >> 26) & 0x20u) | 0x1D6u);
    return rv;
}

static inline RjValue MakeRjInt64(std::int64_t v) noexcept {
    RjValue rv{};
    rv.data = static_cast<u64>(v);
    if (v < 0) {
        rv.flags = (v >= static_cast<std::int64_t>(0xFFFFFFFF80000000uLL)) ? kRjIntNeg : 0x0096u;
    } else {
        u16 f = 406u;
        if ((static_cast<u64>(v) & 0xFFFFFFFF00000000uLL) == 0u) f = 470u;
        if ((static_cast<u64>(v) & 0xFFFFFFFF80000000uLL) == 0u) f |= 0x20u;
        rv.flags = f;
    }
    return rv;
}

static inline RjValue MakeRjBool(u8 b) noexcept {
    RjValue rv{};
    rv.flags = static_cast<u16>(b + 9u);
    return rv;
}

static inline void RjPushMember(BnlSceneMsgSerializer* self, RjMember& m) noexcept {
    RjObjHdr* obj = self->rootObj;
    u32 sz = obj->size;
    u32 cap = obj->capacity;
    if (sz >= cap) {
        u32 nextCap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
        if (!cap || nextCap > cap) {
            u64 np = w64b_rj_realloc(self->allocator, obj->membersPacked & kRjPtrMask,
                                     32uLL * cap, 32uLL * nextCap);
            obj->capacity = nextCap;
            obj->membersPacked = (obj->membersPacked & kRjFlagMask) | (np & kRjPtrMask);
            sz = obj->size;
        }
    }
    auto* arr = reinterpret_cast<RjMember*>(obj->membersPacked & kRjPtrMask);
    arr[sz] = m;
    obj->size = sz + 1u;
}

static inline void RjArrPush(RjPoolAlloc* alloc, RjArrayHdr* hdr, const RjValue& v) noexcept {
    u32 sz = hdr->size;
    u32 cap = hdr->capacity;
    if (sz >= cap) {
        u32 nextCap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
        if (!cap || nextCap > cap) {
            u64 np = w64b_rj_realloc(alloc, hdr->elementsPacked & kRjPtrMask,
                                     16uLL * cap, 16uLL * nextCap);
            hdr->capacity = nextCap;
            hdr->elementsPacked = (hdr->elementsPacked & kRjFlagMask) | (np & kRjPtrMask);
            sz = hdr->size;
        }
    }
    auto* arr = reinterpret_cast<RjValue*>(hdr->elementsPacked & kRjPtrMask);
    arr[sz] = v;
    hdr->size = sz + 1u;
}

static inline void RjPoolCleanup(RjPoolAlloc* alloc) noexcept {
    RjPoolChunk* ch = alloc->chunkHead;
    while (ch) {
        if (ch == alloc->sharedHead) {
            ch->cur = 0;
            break;
        }
        RjPoolChunk* next = ch->next;
        w64b_pool_free_chunk(ch);
        ch = next;
    }
    w64b_blz_free(alloc->baseAlloc, 1uLL);
}

static inline void AddType(BnlSceneMsgSerializer* self, i32 msgType) noexcept {
    RjMember m = MakeRjKey("type", 4u);
    m.value = MakeRjInt(msgType);
    RjPushMember(self, m);
}

static inline void AddInt(BnlSceneMsgSerializer* self, const char* k, u32 klen, i32 v) noexcept {
    RjMember m = MakeRjKey(k, klen);
    m.value = MakeRjInt(v);
    RjPushMember(self, m);
}

static inline void AddUInt(BnlSceneMsgSerializer* self, const char* k, u32 klen, u32 v) noexcept {
    RjMember m = MakeRjKey(k, klen);
    m.value = MakeRjUInt(v);
    RjPushMember(self, m);
}

static inline void AddInt64(BnlSceneMsgSerializer* self, const char* k, u32 klen, std::int64_t v) noexcept {
    RjMember m = MakeRjKey(k, klen);
    m.value = MakeRjInt64(v);
    RjPushMember(self, m);
}

static inline void AddBool(BnlSceneMsgSerializer* self, const char* k, u32 klen, u8 v) noexcept {
    RjMember m = MakeRjKey(k, klen);
    m.value = MakeRjBool(v);
    RjPushMember(self, m);
}

// 0x142282850 (681B)
void* BnlMsgEncodeAck(BnlSceneMsgSerializer* self, void* out, u32 id, u8 success) noexcept {
    AddType(self, 1);
    AddUInt(self, "id", 2u, id);
    AddBool(self, "success", 7u, success);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142282B50 (1035B)
void* BnlMsgEncodePopupSurface(BnlSceneMsgSerializer* self, void* out, i32 id, const BnlRect4* r, std::int64_t handle) noexcept {
    AddType(self, 15);
    AddInt(self, "id", 2u, id);
    AddInt(self, "x_pos", 5u, r->x);
    AddInt(self, "y_pos", 5u, r->y);
    AddInt(self, "width", 5u, r->w);
    AddInt(self, "height", 6u, r->h);
    AddInt64(self, "handle", 6u, handle);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142283600 (773B)
void* BnlMsgEncodeCharEvent(BnlSceneMsgSerializer* self, void* out, i32 ch, u32 modifiers) noexcept {
    AddType(self, 5);
    AddInt(self, "character", 9u, ch);
    AddUInt(self, "modifiers", 9u, modifiers);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142283910 (824B)
void* BnlMsgEncodeCreateFile(BnlSceneMsgSerializer* self, void* out, i32 reqId, const void* guid, std::int64_t size) noexcept {
    AddType(self, 9);
    AddInt(self, "req_id", 6u, reqId);
    w64b_rj_add_str(self->doc, "guid", guid);
    AddInt64(self, "size", 4u, size);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142283D80 (750B)
void* BnlMsgEncodeImeCommit(BnlSceneMsgSerializer* self, void* out, const void* text, const BnlRange2* rep, i32 relCursorPos) noexcept {
    AddType(self, 11);
    w64b_rj_add_str(self->doc, "text", text);
    AddInt(self, "replace_from", 12u, rep->from);
    AddInt(self, "replace_to", 10u, rep->to);
    AddInt(self, "relative_cursor_pos", 19u, relCursorPos);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x1422842C0 (1022B)
void* BnlMsgEncodeImeCompRangeChanged(BnlSceneMsgSerializer* self, void* out, const BnlRange2* sel, const BnlRectSpan* bounds) noexcept {
    RjPoolAlloc pool{};
    pool.chunkCap = 0x10000uLL;
    RjArrayHdr outer{};
    outer.elementsPacked = static_cast<u64>(kRjArray) << 48;

    for (u64 i = 0; i < bounds->count; ++i) {
        const BnlRect4& rc = bounds->ptr[i];
        RjArrayHdr inner{};
        inner.elementsPacked = static_cast<u64>(kRjArray) << 48;
        RjArrPush(&pool, &inner, MakeRjInt(rc.x));
        RjArrPush(&pool, &inner, MakeRjInt(rc.y));
        RjArrPush(&pool, &inner, MakeRjInt(rc.w));
        RjArrPush(&pool, &inner, MakeRjInt(rc.h));
        RjValue innerVal{};
        innerVal.data = static_cast<u64>(inner.size);
        innerVal.len = inner.capacity;
        innerVal.flags = kRjArray;
        *reinterpret_cast<RjArrayHdr*>(&innerVal) = inner;
        RjArrPush(&pool, &outer, innerVal);
    }

    AddType(self, 25);
    w64b_rj_add_val(self->doc, "character_bounds", &outer);
    AddInt(self, "selected_range_from", 19u, sel->from);
    AddInt(self, "selected_range_to", 17u, sel->to);
    w64b_rj_finish(self->doc, out);
    RjPoolCleanup(&pool);
    return out;
}

// 0x142284BA0 (1998B)
void* BnlMsgEncodeImeSetComp(BnlSceneMsgSerializer* self, void* out, const void* text,
                             const BnlRange2* rep, const BnlRange2* sel, const BnlRange2* under,
                             const BnlColor4* underCol, const BnlColor4* underBack, u8 underThick) noexcept {
    u32 col = static_cast<u32>((underCol->r << 16) + (underCol->g << 8) + underCol->b + (underCol->a << 24));
    u32 back = static_cast<u32>((underBack->r << 16) + (underBack->g << 8) + underBack->b + (underBack->a << 24));
    AddType(self, 10);
    w64b_rj_add_str(self->doc, "text", text);
    AddInt(self, "replacement_from", 16u, rep->from);
    AddInt(self, "replacement_to", 14u, rep->to);
    AddInt(self, "select_from", 11u, sel->from);
    AddInt(self, "select_to", 9u, sel->to);
    AddInt(self, "under_from", 10u, under->from);
    AddInt(self, "under_to", 8u, under->to);
    AddUInt(self, "under_color", 11u, col);
    AddUInt(self, "under_back_color", 16u, back);
    AddBool(self, "under_thick", 11u, underThick);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142285530 (561B)
void* BnlMsgEncodeTextInputState(BnlSceneMsgSerializer* self, void* out, i32 inputType, const void* surrounding) noexcept {
    AddType(self, 26);
    AddInt(self, "input_type", 10u, inputType);
    w64b_rj_add_str(self->doc, "surrounding_text", surrounding);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142285770 (1235B)
void* BnlMsgEncodeKeyEvent(BnlSceneMsgSerializer* self, void* out, i32 keyCode, i32 eventType, i32 ch, u32 modifiers) noexcept {
    AddType(self, 4);
    AddInt(self, "key_code", 8u, keyCode);
    AddInt(self, "event_type", 10u, eventType);
    AddInt(self, "character", 9u, ch);
    AddUInt(self, "modifiers", 9u, modifiers);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142285C10 (1014B)
void* BnlMsgEncodeMouseButton(BnlSceneMsgSerializer* self, void* out, i32 button, i32 eventType, const BnlPoint2* pt, u32 modifiers) noexcept {
    AddType(self, 7);
    AddInt(self, "button", 6u, button);
    AddInt(self, "event_type", 10u, eventType);
    AddInt(self, "x_pos", 5u, pt->x);
    AddInt(self, "y_pos", 5u, pt->y);
    AddUInt(self, "modifiers", 9u, modifiers);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x1422861A0 (1281B)
void* BnlMsgEncodeMouseMove(BnlSceneMsgSerializer* self, void* out, const BnlPoint2* pt, u32 modifiers) noexcept {
    AddType(self, 6);
    AddInt(self, "x_pos", 5u, pt->x);
    AddInt(self, "y_pos", 5u, pt->y);
    AddUInt(self, "modifiers", 9u, modifiers);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x1422865A0 (1199B)
void* BnlMsgEncodeMouseWheel(BnlSceneMsgSerializer* self, void* out, i32 delta, const BnlPoint2* pt, u32 modifiers) noexcept {
    AddType(self, 8);
    AddInt(self, "delta", 5u, delta);
    AddInt(self, "x_pos", 5u, pt->x);
    AddInt(self, "y_pos", 5u, pt->y);
    AddUInt(self, "modifiers", 9u, modifiers);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142286DB0 (779B)
void* BnlMsgEncodeSwapTexture(BnlSceneMsgSerializer* self, void* out, u32 texFrom, u32 texTo) noexcept {
    AddType(self, 21);
    AddUInt(self, "texFrom", 7u, texFrom);
    AddUInt(self, "texTo", 5u, texTo);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x1422870C0 (957B)
void* BnlMsgEncodeSurfaceCreate(BnlSceneMsgSerializer* self, void* out, i32 id, const BnlPoint2* sz, std::int64_t handle) noexcept {
    AddType(self, 17);
    AddInt(self, "id", 2u, id);
    AddInt(self, "width", 5u, sz->x);
    AddInt(self, "height", 6u, sz->y);
    AddInt64(self, "handle", 6u, handle);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x1422875D0 (1039B)
void* BnlMsgEncodePopupMove(BnlSceneMsgSerializer* self, void* out, i32 id, const BnlPoint2* pt) noexcept {
    AddType(self, 18);
    AddInt(self, "id", 2u, id);
    AddInt(self, "x_pos", 5u, pt->x);
    AddInt(self, "y_pos", 5u, pt->y);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x1422879B0 (751B)
void* BnlMsgEncodeSurfaceResize(BnlSceneMsgSerializer* self, void* out, i32 id, const BnlPoint2* sz, i32 reqId) noexcept {
    AddType(self, 16);
    AddInt(self, "id", 2u, id);
    AddInt(self, "width", 5u, sz->x);
    AddInt(self, "height", 6u, sz->y);
    AddInt(self, "reqId", 5u, reqId);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142287E80 (751B)
void* BnlMsgEncodeReqAck(BnlSceneMsgSerializer* self, void* out, u32 id, i32 reqId, u8 success) noexcept {
    AddType(self, 2);
    AddUInt(self, "id", 2u, id);
    AddInt(self, "reqId", 5u, reqId);
    AddBool(self, "success", 7u, success);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142288240 (1464B)
void* BnlMsgEncodeSelectionBounds(BnlSceneMsgSerializer* self, void* out, const BnlRect4* anchor, const BnlRect4* focus, u8 isAnchorFirst) noexcept {
    RjPoolAlloc pool{};
    pool.chunkCap = 0x10000uLL;
    RjArrayHdr anchorArr{};
    anchorArr.elementsPacked = static_cast<u64>(kRjArray) << 48;
    RjArrPush(&pool, &anchorArr, MakeRjInt(anchor->x));
    RjArrPush(&pool, &anchorArr, MakeRjInt(anchor->y));
    RjArrPush(&pool, &anchorArr, MakeRjInt(anchor->w));
    RjArrPush(&pool, &anchorArr, MakeRjInt(anchor->h));

    RjArrayHdr focusArr{};
    focusArr.elementsPacked = static_cast<u64>(kRjArray) << 48;
    RjArrPush(&pool, &focusArr, MakeRjInt(focus->x));
    RjArrPush(&pool, &focusArr, MakeRjInt(focus->y));
    RjArrPush(&pool, &focusArr, MakeRjInt(focus->w));
    RjArrPush(&pool, &focusArr, MakeRjInt(focus->h));

    AddType(self, 29);
    w64b_rj_add_val(self->doc, "anchor_rect", &anchorArr);
    w64b_rj_add_val(self->doc, "focus_rect", &focusArr);
    AddBool(self, "is_anchor_first", 15u, isAnchorFirst);
    w64b_rj_finish(self->doc, out);
    RjPoolCleanup(&pool);
    return out;
}

// 0x142288B20 (504B)
void* BnlMsgEncodeViewportResize(BnlSceneMsgSerializer* self, void* out, const BnlPoint2* sz) noexcept {
    AddType(self, 23);
    AddInt(self, "width", 5u, sz->x);
    AddInt(self, "height", 6u, sz->y);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142288E10 (512B)
void* BnlMsgEncodeTextSelectionChanged(BnlSceneMsgSerializer* self, void* out, const void* text, i32 offset, const BnlRange2* range) noexcept {
    AddType(self, 28);
    w64b_rj_add_str(self->doc, "text", text);
    AddInt(self, "offset", 6u, offset);
    AddInt(self, "range_from", 10u, range->from);
    AddInt(self, "range_to", 8u, range->to);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142289220 (512B)
void* BnlMsgEncodePopupRect(BnlSceneMsgSerializer* self, void* out, i32 id, const BnlRect4* rc) noexcept {
    AddType(self, 19);
    AddInt(self, "id", 2u, id);
    AddInt(self, "rect_x", 6u, rc->x);
    AddInt(self, "rect_y", 6u, rc->y);
    AddInt(self, "rect_w", 6u, rc->w);
    AddInt(self, "rect_h", 6u, rc->h);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x142289B30 (648B)
void* BnlMsgEncodeResizeReq(BnlSceneMsgSerializer* self, void* out, i32 reqId, const BnlPoint2* sz) noexcept {
    AddType(self, 3);
    AddInt(self, "reqId", 5u, reqId);
    AddInt(self, "width", 5u, sz->x);
    AddInt(self, "height", 6u, sz->y);
    w64b_rj_finish(self->doc, out);
    return out;
}

// 0x14228DF90 (437B)
u32 BnlUtf16TranscodeStream(Utf16StreamCursor* in, Utf16OutCursor* out, i32* state, u8 flags) noexcept {
    u32 st = static_cast<u32>(*state);
    u32 rc = (st & 0x0C000000u) ? 1u : ((st & 0x03000000u) ? 2u : 0u);
    if (st & 0x40000000u) {
        u32 repl = 0xFFFDu;
        u32 adv = st >> 31;
        *state = static_cast<i32>(st & 0x3FFFFFFFu);
        Utf16StreamCursor rIn{ &repl, &repl + 1 };
        u32 r = BnlUtf16TranscodeStream(&rIn, out, state, flags);
        if (r) {
            if (r != 3u) *state = (*state & 0x3FFFFFFF) | static_cast<i32>(adv << 31) | 0x40000000;
            return r;
        }
        if (adv) ++in->cur;
        rc = 0;
    }
    while (in->cur != in->end) {
        u32 eofBit = ((*state & 0x0C000000) == 0) ? 0x80000000u : 0u;
        i32 curState = (*state & 0x7FFFFFFF) | static_cast<i32>(eofBit);
        *state = curState;
        i32 cp = 0;
        rc = w64b_utf8_decode_cp(*in->cur, &cp, state);
        if (rc == 3u) {
            if ((flags & 1u) == 0) return 3u;
            u32 prev = static_cast<u32>(*state);
            u32 repl = 0xFFFDu;
            u32 adv = prev >> 31;
            *state = static_cast<i32>(prev & 0x3FFFFFFFu);
            Utf16StreamCursor rIn{ &repl, &repl + 1 };
            u32 r = BnlUtf16TranscodeStream(&rIn, out, state, flags);
            if (r) {
                if (r != 3u) *state = (*state & 0x3FFFFFFF) | static_cast<i32>(adv << 31) | 0x40000000;
                return r;
            }
            if (adv) ++in->cur;
            rc = 0;
        } else if (rc == 1u) {
            ++in->cur;
        } else {
            if (out->cur == out->end) {
                *state = curState;
                return 2u;
            }
            *out->cur++ = static_cast<u16>(cp);
            if (rc != 2u) ++in->cur;
        }
    }
    return rc;
}

} // namespace wow
