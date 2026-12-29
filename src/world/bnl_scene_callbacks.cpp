#include <wow/bnl_scene_callbacks.h>

namespace wow {

struct BnlCallableLayoutInfo {
    size_t size;
    size_t alignment;
    u8 isMovable;
};

using BnlQueryLayoutFn = void(__fastcall*)(void* self, BnlCallableLayoutInfo* outInfo);
using BnlMoveConstructFn = void(__fastcall*)(void* self, void* dstStorage);

extern void BnlMoveCallbackSlotOutOfLine(BrowserCallbackSlot* dst, BrowserCallbackSlot* src);
extern void BrowserDestroyCallbackSlot(BrowserCallbackSlot* slot);
extern void* TactAllocAligned(int32_t bytes, int32_t tag, const char* file,
                              int32_t fileHash, int32_t line, int32_t align);

namespace bnl_scene_cb_detail {

constexpr u64 kHeapBit = 1ULL;
constexpr u64 kPtrMask = ~1ULL;

static void MoveInlineSlot(BrowserCallbackSlot* dst, BrowserCallbackSlot* src) {
    dst->taggedVtbl = kHeapBit;
    void* obj = ((src->taggedVtbl & kHeapBit) != 0)
                    ? reinterpret_cast<void*>(src->taggedVtbl & kPtrMask)
                    : static_cast<void*>(src);
    if (!obj) {
        return;
    }

    void** vtbl = *reinterpret_cast<void***>(obj);
    BnlCallableLayoutInfo info{};
    reinterpret_cast<BnlQueryLayoutFn>(vtbl[2])(obj, &info);

    const bool fitsInline = (info.size <= sizeof(BrowserCallbackSlot) && info.alignment <= 8);
    if (!info.isMovable || (!fitsInline && (src->taggedVtbl & kHeapBit) != 0)) {
        u64 movedPtr = ((src->taggedVtbl & kHeapBit) != 0)
                           ? (src->taggedVtbl & kPtrMask)
                           : reinterpret_cast<u64>(src);
        dst->taggedVtbl = movedPtr | kHeapBit;
        src->taggedVtbl = kHeapBit;
        return;
    }

    void* target = dst;
    if (!fitsInline) {
        target = TactAllocAligned(static_cast<int32_t>(info.size), 11, nullptr, 0, -6, 0);
        if (target != dst) {
            dst->taggedVtbl = reinterpret_cast<u64>(target) | kHeapBit;
        }
    }
    reinterpret_cast<BnlMoveConstructFn>(vtbl[3])(obj, target);
    BrowserDestroyCallbackSlot(src);
}

} // namespace bnl_scene_cb_detail

BnlSceneMessageCallbacks* MoveBnlSceneMessageCallbacks(BnlSceneMessageCallbacks* dst,
                                                       BnlSceneMessageCallbacks* src) {
    BnlMoveCallbackSlotOutOfLine(&dst->slots[0], &src->slots[0]);
    for (size_t i = 1; i <= 12; ++i) {
        bnl_scene_cb_detail::MoveInlineSlot(&dst->slots[i], &src->slots[i]);
    }
    BnlMoveCallbackSlotOutOfLine(&dst->slots[13], &src->slots[13]);
    BnlMoveCallbackSlotOutOfLine(&dst->slots[14], &src->slots[14]);
    return dst;
}

struct BnlSceneRangeI32 {
    int32_t from;
    int32_t to;
};

struct BnlSceneColorRgba32 {
    u32 r;
    u32 g;
    u32 b;
    u32 a;
};

extern BnlRapidJsonMember* RapidJsonFindMember(const BnlRapidJsonValue* obj, const BnlRapidJsonValue* key);
extern void BnlDecodeUtf8ToInlineStr(TactInlineString* outStr, const char* src, bool* outFlag);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogAppendInt(TactLogRecord* rec, uint32_t value);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern BnlRapidJsonValue g_bnlRapidJsonNullFallback;
extern const char g_tactAllocTagString[];

namespace bnl_scene_ime_detail {

constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSceneMsgSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";

static BnlRapidJsonValue MakeKey(const char* lit, u32 len) {
    BnlRapidJsonValue v{};
    v.container.length = len;
    v.container.ptrAndFlags = (reinterpret_cast<u64>(lit) & kPtrMask) | (static_cast<u64>(1029U) << 48);
    return v;
}

static bool HasMember(const BnlRapidJsonValue* obj, const char* lit, u32 len) {
    BnlRapidJsonValue k = MakeKey(lit, len);
    BnlRapidJsonMember* end = reinterpret_cast<BnlRapidJsonMember*>(obj->container.ptrAndFlags & kPtrMask) +
                              obj->container.length;
    return RapidJsonFindMember(obj, &k) != end;
}

static const BnlRapidJsonValue* FindValueOrNull(const BnlRapidJsonValue* obj, const char* lit, u32 len) {
    BnlRapidJsonValue k = MakeKey(lit, len);
    BnlRapidJsonMember* end = reinterpret_cast<BnlRapidJsonMember*>(obj->container.ptrAndFlags & kPtrMask) +
                              obj->container.length;
    BnlRapidJsonMember* m = RapidJsonFindMember(obj, &k);
    if (m == end) {
        g_bnlRapidJsonNullFallback = BnlRapidJsonValue{};
        return &g_bnlRapidJsonNullFallback;
    }
    return &m->value;
}

static BnlSceneColorRgba32 UnpackArgb(u32 argb) {
    return BnlSceneColorRgba32{
        (argb >> 16) & 0xFFU,
        (argb >> 8) & 0xFFU,
        argb & 0xFFU,
        (argb >> 24) & 0xFFU
    };
}

} // namespace bnl_scene_ime_detail

int64_t BnlSceneHandleImeSetEvent(BnlSceneMessageDispatcher* dispatcher,
                                  const BnlRapidJsonValue* jsonObj) {
    if (!bnl_scene_ime_detail::HasMember(jsonObj, "text", 4) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "replacement_from", 16) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "replacement_to", 14) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "select_from", 11) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "select_to", 9) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "under_from", 10) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "under_to", 8) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "under_color", 11) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "under_back_color", 16) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "under_thick", 11)) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received scene ime set event with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Scene";
        TactLogBegin(&rec, bnl_scene_ime_detail::kSceneMsgSrc, 618);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    bool underThick = (bnl_scene_ime_detail::FindValueOrNull(jsonObj, "under_thick", 11)->shortStr.flags == 10U);
    BnlSceneColorRgba32 backColor = bnl_scene_ime_detail::UnpackArgb(
        bnl_scene_ime_detail::FindValueOrNull(jsonObj, "under_back_color", 16)->container.length);
    BnlSceneColorRgba32 underColor = bnl_scene_ime_detail::UnpackArgb(
        bnl_scene_ime_detail::FindValueOrNull(jsonObj, "under_color", 11)->container.length);

    BnlSceneRangeI32 underRange{
        static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "under_from", 10)->container.length),
        static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "under_to", 8)->container.length)
    };
    BnlSceneRangeI32 selectRange{
        static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "select_from", 11)->container.length),
        static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "select_to", 9)->container.length)
    };
    BnlSceneRangeI32 replaceRange{
        static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "replacement_from", 16)->container.length),
        static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "replacement_to", 14)->container.length)
    };

    const BnlRapidJsonValue* textVal = bnl_scene_ime_detail::FindValueOrNull(jsonObj, "text", 4);
    const char* textPtr = ((textVal->shortStr.flags & 0x1000U) != 0)
                              ? textVal->shortStr.inlineChars
                              : reinterpret_cast<const char*>(textVal->container.ptrAndFlags & bnl_scene_ime_detail::kPtrMask);

    TactInlineString decodedText{};
    bool tmpFlag = false;
    BnlDecodeUtf8ToInlineStr(&decodedText, textPtr, &tmpFlag);

    void* cbObj = &dispatcher->onImeSetCallback;
    if ((dispatcher->onImeSetCallback.taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(dispatcher->onImeSetCallback.taggedVtbl & ~1ULL);
    }
    using OnImeSetFn = void(__fastcall*)(void*, TactInlineString*, BnlSceneRangeI32*,
                                         BnlSceneRangeI32*, BnlSceneRangeI32*,
                                         BnlSceneColorRgba32*, BnlSceneColorRgba32*, bool*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    reinterpret_cast<OnImeSetFn>(vtbl[1])(
        cbObj, &decodedText, &replaceRange, &selectRange, &underRange,
        &underColor, &backColor, &underThick);

    if (static_cast<int64_t>(decodedText.capacityAndFlags) >= 0) {
        TactFreeTagged(decodedText.data, g_tactAllocTagString, bnl_scene_ime_detail::kDefaultFreeLine);
    }
    return 0;
}

struct BnlSceneRectI32 {
    int32_t x;
    int32_t y;
    int32_t width;
    int32_t height;
};

struct BnlSceneSizeI32 {
    int32_t width;
    int32_t height;
};

int64_t BnlSceneHandleAddTextureRequest(BnlSceneMessageDispatcher* dispatcher,
                                        const BnlRapidJsonValue* jsonObj) {
    if (!bnl_scene_ime_detail::HasMember(jsonObj, "id", 2) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "x_pos", 5) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "y_pos", 5) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "width", 5) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "height", 6) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "handle", 6)) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received add texture request with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Scene";
        TactLogBegin(&rec, bnl_scene_ime_detail::kSceneMsgSrc, 662);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    int64_t handleVal = static_cast<int64_t>(
        bnl_scene_ime_detail::FindValueOrNull(jsonObj, "handle", 6)->container.ptrAndFlags);
    BnlSceneRectI32 rect{};
    rect.x = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "x_pos", 5)->container.length);
    rect.y = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "y_pos", 5)->container.length);
    rect.width = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "width", 5)->container.length);
    rect.height = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "height", 6)->container.length);
    int32_t texId = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "id", 2)->container.length);

    void* cbObj = &dispatcher->onAddTextureCallback;
    if ((dispatcher->onAddTextureCallback.taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(dispatcher->onAddTextureCallback.taggedVtbl & ~1ULL);
    }
    using OnAddTextureFn = int64_t(__fastcall*)(void*, int32_t*, BnlSceneRectI32*, int64_t*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    return reinterpret_cast<OnAddTextureFn>(vtbl[1])(cbObj, &texId, &rect, &handleVal);
}

int64_t BnlSceneHandleResizeSharedTextureRequest(BnlSceneMessageDispatcher* dispatcher,
                                                 const BnlRapidJsonValue* jsonObj) {
    if (!bnl_scene_ime_detail::HasMember(jsonObj, "id", 2) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "width", 5) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "height", 6) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "handle", 6)) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received resize SharedTexture request with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Scene";
        TactLogBegin(&rec, bnl_scene_ime_detail::kSceneMsgSrc, 700);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    int64_t handleVal = static_cast<int64_t>(
        bnl_scene_ime_detail::FindValueOrNull(jsonObj, "handle", 6)->container.ptrAndFlags);
    BnlSceneSizeI32 size{};
    size.width = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "width", 5)->container.length);
    size.height = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "height", 6)->container.length);
    int32_t texId = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "id", 2)->container.length);

    void* cbObj = &dispatcher->onResizeSharedTextureCallback;
    if ((dispatcher->onResizeSharedTextureCallback.taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(dispatcher->onResizeSharedTextureCallback.taggedVtbl & ~1ULL);
    }
    using OnResizeTexFn = int64_t(__fastcall*)(void*, int32_t*, BnlSceneSizeI32*, int64_t*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    return reinterpret_cast<OnResizeTexFn>(vtbl[1])(cbObj, &texId, &size, &handleVal);
}

struct BnlScenePointI32 {
    int32_t x;
    int32_t y;
};

int64_t BnlSceneHandleMouseWheelEvent(BnlSceneMessageDispatcher* dispatcher,
                                      const BnlRapidJsonValue* jsonObj) {
    if (!bnl_scene_ime_detail::HasMember(jsonObj, "delta", 5) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "x_pos", 5) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "y_pos", 5) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "modifiers", 9)) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received scene mouse wheel event with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Scene";
        TactLogBegin(&rec, bnl_scene_ime_detail::kSceneMsgSrc, 585);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    int32_t modifiers = static_cast<int32_t>(
        bnl_scene_ime_detail::FindValueOrNull(jsonObj, "modifiers", 9)->container.length);
    BnlScenePointI32 pos{};
    pos.x = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "x_pos", 5)->container.length);
    pos.y = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "y_pos", 5)->container.length);
    int32_t delta = static_cast<int32_t>(
        bnl_scene_ime_detail::FindValueOrNull(jsonObj, "delta", 5)->container.length);

    void* cbObj = &dispatcher->onMouseWheelCallback;
    if ((dispatcher->onMouseWheelCallback.taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(dispatcher->onMouseWheelCallback.taggedVtbl & ~1ULL);
    }
    using OnMouseWheelFn = int64_t(__fastcall*)(void*, int32_t*, BnlScenePointI32*, int32_t*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    return reinterpret_cast<OnMouseWheelFn>(vtbl[1])(cbObj, &delta, &pos, &modifiers);
}

int64_t BnlSceneHandleImeStateChanged(BnlSceneMessageDispatcher* dispatcher,
                                      const BnlRapidJsonValue* jsonObj) {
    if (!bnl_scene_ime_detail::HasMember(jsonObj, "input_type", 10) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "surrounding_text", 16)) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received ImeStateChanged with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_scene_ime_detail::kSceneMsgSrc, 819);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    uint32_t inputType = bnl_scene_ime_detail::FindValueOrNull(jsonObj, "input_type", 10)->container.length;
    if (inputType > 16u) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received invalid IME input type. | Type: '%d'";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Scene";
        TactLogBegin(&rec, bnl_scene_ime_detail::kSceneMsgSrc, 844);
        uint32_t badType = bnl_scene_ime_detail::FindValueOrNull(jsonObj, "input_type", 10)->container.length;
        TactLogAppendInt(&rec, badType);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    const BnlRapidJsonValue* textVal = bnl_scene_ime_detail::FindValueOrNull(jsonObj, "surrounding_text", 16);
    const char* textPtr = ((textVal->shortStr.flags & 0x1000U) != 0)
                              ? textVal->shortStr.inlineChars
                              : reinterpret_cast<const char*>(
                                    textVal->container.ptrAndFlags & bnl_scene_ime_detail::kPtrMask);

    TactInlineString decodedText{};
    bool tmpFlag = false;
    BnlDecodeUtf8ToInlineStr(&decodedText, textPtr, &tmpFlag);

    int32_t typeArg = static_cast<int32_t>(inputType);
    void* cbObj = &dispatcher->onImeStateChangedCallback;
    if ((dispatcher->onImeStateChangedCallback.taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(dispatcher->onImeStateChangedCallback.taggedVtbl & ~1ULL);
    }
    using OnImeStateFn = void(__fastcall*)(void*, int32_t*, TactInlineString*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    reinterpret_cast<OnImeStateFn>(vtbl[1])(cbObj, &typeArg, &decodedText);

    if (static_cast<int64_t>(decodedText.capacityAndFlags) >= 0) {
        TactFreeTagged(decodedText.data, g_tactAllocTagString, bnl_scene_ime_detail::kDefaultFreeLine);
    }
    return 0;
}

int64_t BnlSceneHandleTextSelectionChanged(BnlSceneMessageDispatcher* dispatcher,
                                           const BnlRapidJsonValue* jsonObj) {
    if (!bnl_scene_ime_detail::HasMember(jsonObj, "text", 4) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "offset", 6) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "range_from", 10) ||
        !bnl_scene_ime_detail::HasMember(jsonObj, "range_to", 8)) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received page TextSelectionChanged with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_scene_ime_detail::kSceneMsgSrc, 860);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    BnlSceneRangeI32 range{};
    range.from = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "range_from", 10)->container.length);
    range.to = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "range_to", 8)->container.length);
    int32_t offset = static_cast<int32_t>(bnl_scene_ime_detail::FindValueOrNull(jsonObj, "offset", 6)->container.length);

    const BnlRapidJsonValue* textVal = bnl_scene_ime_detail::FindValueOrNull(jsonObj, "text", 4);
    const char* textPtr = ((textVal->shortStr.flags & 0x1000U) != 0)
                              ? textVal->shortStr.inlineChars
                              : reinterpret_cast<const char*>(
                                    textVal->container.ptrAndFlags & bnl_scene_ime_detail::kPtrMask);

    TactInlineString decodedText{};
    bool tmpFlag = false;
    BnlDecodeUtf8ToInlineStr(&decodedText, textPtr, &tmpFlag);

    void* cbObj = &dispatcher->onTextSelectionChangedCallback;
    if ((dispatcher->onTextSelectionChangedCallback.taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(dispatcher->onTextSelectionChangedCallback.taggedVtbl & ~1ULL);
    }
    using OnTextSelFn = void(__fastcall*)(void*, TactInlineString*, int32_t*, BnlSceneRangeI32*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    reinterpret_cast<OnTextSelFn>(vtbl[1])(cbObj, &decodedText, &offset, &range);

    if (static_cast<int64_t>(decodedText.capacityAndFlags) >= 0) {
        TactFreeTagged(decodedText.data, g_tactAllocTagString, bnl_scene_ime_detail::kDefaultFreeLine);
    }
    return 0;
}

} // namespace wow
