#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using BuildNavFn = void (*)(void*, uint8_t*);
using IsNavEmptyFn = uint8_t (*)(void*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using GetUnitPosFn = uint8_t* (*)(uint8_t*);
using IsReadyFn = uint8_t (*)(uint8_t*);
using CheckTypeFn = uint8_t (*)(uint8_t*);
using ShowFrameFn = void (*)(uint8_t*);
using IsAltPosFn = int32_t (*)(uint8_t*);
using CalcAnchorFn = void (*)(float*, uint8_t*);
using GetPlayerFn = uint8_t* (*)();
using DistCheckFn = int32_t (*)(uint8_t*);
using GetTimeMsFn = uint32_t (*)();
using GetGlobalAlphaFn = float (*)();
using SetAlphaFn = void (*)(uint8_t*, uint8_t);
using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using GetExtraFn = uint8_t* (*)(uint8_t*);
using GetHeightFn = void (*)(uint8_t*, float*, uint32_t, uint32_t);

const auto fn_buildNav = reinterpret_cast<BuildNavFn>(0x1424556A0ULL);
const auto fn_isNavEmpty = reinterpret_cast<IsNavEmptyFn>(0x142455750ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_getUnitModel = reinterpret_cast<GetUnitPosFn>(0x141296140ULL);
const auto fn_isModelReady = reinterpret_cast<IsReadyFn>(0x141A574E0ULL);
const auto fn_isModelValid = reinterpret_cast<IsReadyFn>(0x141A575B0ULL);
const auto fn_checkA = reinterpret_cast<CheckTypeFn>(0x1412979C0ULL);
const auto fn_checkB = reinterpret_cast<CheckTypeFn>(0x1412979D0ULL);
const auto fn_checkC = reinterpret_cast<CheckTypeFn>(0x1412967E0ULL);
const auto fn_showA = reinterpret_cast<ShowFrameFn>(0x1408F1490ULL);
const auto fn_showB = reinterpret_cast<ShowFrameFn>(0x1408EC060ULL);
const auto fn_isAltPos = reinterpret_cast<IsAltPosFn>(0x1413F9180ULL);
const auto fn_calcAnchor = reinterpret_cast<CalcAnchorFn>(0x141A57150ULL);
const auto fn_getPlayer = reinterpret_cast<GetPlayerFn>(0x1412A4670ULL);
const auto fn_distCheck = reinterpret_cast<DistCheckFn>(0x141A522D0ULL);
const auto fn_isVisible = reinterpret_cast<DistCheckFn>(0x14118B320ULL);
const auto fn_getTimeMs = reinterpret_cast<GetTimeMsFn>(0x14097B680ULL);
const auto fn_getAlphaScale = reinterpret_cast<GetGlobalAlphaFn>(0x141BA2550ULL);
const auto fn_setAlpha = reinterpret_cast<SetAlphaFn>(0x1408F0920ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_getExtra = reinterpret_cast<GetExtraFn>(0x1413E94C0ULL);
const auto fn_getTopOffset = reinterpret_cast<GetHeightFn>(0x1412963C0ULL);

static uint8_t** const g_bubbleHead = reinterpret_cast<uint8_t**>(0x142BBA748ULL);
static uint8_t** const g_bubbleTail = reinterpret_cast<uint8_t**>(0x142BBA750ULL);
static const int32_t* const g_cinematicFlag = reinterpret_cast<const int32_t*>(0x142BAE604ULL);
static const char* const kTagNode = reinterpret_cast<const char*>(0x142C34190ULL);
static const char* const kTagArr = reinterpret_cast<const char*>(0x142C341C8ULL);
static const char* const kBubbleSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatBubbleFrame.cpp";

static inline void unlinkBubbleLink(uint8_t* link) {
    uint8_t* next = *reinterpret_cast<uint8_t**>(link);
    if (!next) return;
    uint64_t prev = reinterpret_cast<const UiChatBubble_LinkLayout*>(link)->off_0x8_uint64_t;
    uint8_t** prevLink = nullptr;
    if ((prev & 1u) || !prev) {
        prevLink = reinterpret_cast<uint8_t**>(prev & ~1ULL);
    } else {
        int32_t nextOff = reinterpret_cast<const UiChatBubble_NextLayout*>(next)->off_0x8_int32_t;
        prevLink = reinterpret_cast<uint8_t**>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - nextOff);
    }
    *prevLink = next;
    reinterpret_cast<UiChatBubble_NextLayout*>(next)->off_0x8_uint64_t = prev;
    *reinterpret_cast<uint64_t*>(link) = 0;
    reinterpret_cast<UiChatBubble_LinkLayout*>(link)->off_0x8_uint64_t = 0;
}

static inline void freeNavMap(uint8_t* nav) {
    uint8_t** buckets = reinterpret_cast<uint8_t**>(reinterpret_cast<UiChatBubble_NavLayout*>(nav)->off_0x10_void);
    if (!buckets) return;
    uint64_t count = reinterpret_cast<const UiChatBubble_NavLayout*>(nav)->off_0x8_uint64_t;
    for (uint64_t i = 0; i < count; ++i) {
        uint8_t* cur = buckets[i];
        while (cur) {
            uint8_t* nxt = *reinterpret_cast<uint8_t**>(cur);
            fn_free(cur, kTagNode, -6, 0);
            cur = nxt;
        }
    }
    fn_free(buckets, kTagArr, -6, 0);
}

} // namespace

// 0x141770C20 (323B) - ChatBubbleSortInsertByTime
void ChatBubbleSortInsertByTime(uint8_t* bubble) {
    uint8_t* cur = *g_bubbleTail;
    if (!(reinterpret_cast<uintptr_t>(cur) & 1u) && cur) {
        int32_t myTime = reinterpret_cast<const UiChatBubble_BubbleLayout*>(bubble)->off_0x340_int32_t;
        while (cur) {
            if (reinterpret_cast<const UiChatBubble_CurLayout*>(cur)->off_0x340_int32_t >= myTime) break;
            uint8_t* prev = reinterpret_cast<uint8_t*>(reinterpret_cast<UiChatBubble_CurLayout*>(cur)->off_0x308_void);
            cur = ((reinterpret_cast<uintptr_t>(prev) & 1u) || !prev) ? nullptr : prev;
        }
        uint8_t* link = bubble + 0x300;
        unlinkBubbleLink(link);
        uint8_t** slot = cur ? reinterpret_cast<uint8_t**>(cur + 0x300) : g_bubbleHead;
        uint8_t* head = *slot;
        *reinterpret_cast<uint8_t**>(link) = head;
        reinterpret_cast<UiChatBubble_LinkLayout*>(link)->off_0x8_uint64_t = reinterpret_cast<const UiChatBubble_HeadLayout*>(head)->off_0x8_uint64_t;
        reinterpret_cast<UiChatBubble_HeadLayout*>(head)->off_0x8_void = bubble;
        *slot = bubble;
    } else {
        uint8_t* link = bubble + 0x300;
        unlinkBubbleLink(link);
        uint8_t* head = *g_bubbleHead;
        *reinterpret_cast<uint8_t**>(link) = head;
        reinterpret_cast<UiChatBubble_LinkLayout*>(link)->off_0x8_uint64_t = reinterpret_cast<const UiChatBubble_HeadLayout*>(head)->off_0x8_uint64_t;
        reinterpret_cast<UiChatBubble_HeadLayout*>(head)->off_0x8_void = bubble;
        *g_bubbleHead = bubble;
    }
}

// 0x141770D70 (1519B) - ChatBubbleUpdateFadeAndPos
uint8_t ChatBubbleUpdateFadeAndPos(uint8_t* bubble, uint8_t* unused, uint8_t* unit) {
    if (bubble[0x12] & 5u) {
        uint32_t* retry = reinterpret_cast<uint32_t*>(bubble + 0x350);
        if (*retry == 0) {
            *retry = 100;
            uint8_t nav[0x30]{};
            fn_buildNav(nav, bubble);
            bool empty = fn_isNavEmpty(nav) != 0;
            freeNavMap(nav);
            if (!empty) return 0;
        } else {
            --(*retry);
        }
    }

    auto getObj = reinterpret_cast<uint8_t* (*)(uint8_t*)>((*reinterpret_cast<void***>(unit))[0x40 / 8]);
    uint8_t* obj = getObj(unit);
    uint8_t* model = fn_getUnitModel(unit);
    if (!obj || !model) return 0;
    if (!fn_isModelReady(model) || !fn_isModelValid(model)) return 0;

    bool special = fn_checkA(unit) || fn_checkB(unit) || fn_checkC(unit);
    if (*g_cinematicFlag && !special) fn_showA(bubble);
    else fn_showB(bubble);

    float pos[4]{};
    if (fn_isAltPos(unit) && fn_isModelValid(model)) {
        fn_calcAnchor(pos, model);
    } else {
        uint8_t* move = reinterpret_cast<uint8_t*>(reinterpret_cast<UiChatBubble_UnitLayout*>(unit)->off_0x30_void);
        auto getPos = reinterpret_cast<void (*)(uint8_t*, float*)>((*reinterpret_cast<void***>(move))[8 / 8]);
        getPos(move, pos);
    }

    bool inRange = false;
    if (uint8_t* pl = fn_getPlayer()) {
        float pp[4]{};
        uint8_t* pm = reinterpret_cast<uint8_t*>(reinterpret_cast<UiChatBubble_PlLayout*>(pl)->off_0x30_void);
        auto getPos = reinterpret_cast<void (*)(uint8_t*, float*)>((*reinterpret_cast<void***>(pm))[8 / 8]);
        getPos(pm, pp);
        float dx = pp[0] - pos[0], dy = pp[1] - pos[1], dz = pp[2] - pos[2];
        if (fn_distCheck(obj) && (dx * dx + dy * dy + dz * dz < 625.0f)) inRange = true;
    }

    bool wantShow = (!special) && (fn_isVisible(unit) ? inRange : true);
    float* curAlpha = reinterpret_cast<float*>(bubble + 0x36C);
    uint8_t* state = bubble + 0x320;
    constexpr float kByteScale = 250.0f / 255.0f;

    if (!wantShow) {
        if (*curAlpha > 0.0f && !(*state & 6u)) {
            *state = (*state & ~1u) | 2u;
            reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x344_uint32_t = fn_getTimeMs() - static_cast<uint32_t>((255.0f - bubble[0x2F0]) * kByteScale);
        }
    } else {
        if (*curAlpha < 1.0f && !(*state & 5u)) {
            *state = (*state & ~2u) | 1u;
            reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x344_uint32_t = fn_getTimeMs() - static_cast<uint32_t>(bubble[0x2F0] * kByteScale);
        }
    }

    uint32_t now = fn_getTimeMs();
    if (!(*state & 2u) && static_cast<int32_t>(now - reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x340_uint32_t) > reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x348_int32_t + 250) {
        if (!(*state & 4u)) {
            *state |= 4u;
            *state = (*state & ~1u) | 2u;
            reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x344_uint32_t = fn_getTimeMs() - static_cast<uint32_t>((255.0f - bubble[0x2F0]) * kByteScale);
        }
    }

    if (*state & 1u) {
        uint32_t dt = now - reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x344_uint32_t;
        if (dt >= 250) { *state &= ~1u; *curAlpha = 1.0f; }
        else { *curAlpha = dt * 0.004f; if (*curAlpha > 1.0f) *curAlpha = 1.0f; }
    } else if (*state & 2u) {
        uint32_t dt = now - reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x344_uint32_t;
        if (dt >= 250) {
            if (*state & 4u) return 0;
            *state &= ~2u;
            *curAlpha = 0.0f;
        } else {
            float t = dt * 0.004f;
            *curAlpha = (t < 1.0f) ? (1.0f - t) : 0.0f;
        }
    }

    fn_setAlpha(bubble, static_cast<uint8_t>(fn_getAlphaScale() * (*curAlpha) * 255.0f));
    uint8_t* actor = fn_lookupObj(unit + 8, 8, kBubbleSrc, 0xAE);
    bool mounted = actor ? (reinterpret_cast<const UiChatBubble_ActorLayout*>(actor)->off_0x18F0_int32_t > 0 && !(reinterpret_cast<const UiChatBubble_ActorLayout*>(actor)->off_0x1968_uint32_t & 0x200000u)) : (fn_getExtra(unit) != nullptr);
    float top[4]{};
    fn_getTopOffset(unit, top, mounted ? 0x1D : 0x12, 0);
    *state |= 0x10u;
    reinterpret_cast<UiChatBubble_BubbleLayout*>(bubble)->off_0x368_float = top[2] - pos[2];
    return 1;
}

} // namespace wow
