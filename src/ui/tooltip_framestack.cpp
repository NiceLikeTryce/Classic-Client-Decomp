#include "wow/tooltip_framestack.h"
#include "wow/bnl_cert_json.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern const char g_tactAllocTagString[];

extern "C" {
void        FrameStackTooltipClear(void* tooltipFrame);
void*       FrameStackGetLuaState();
bool        FrameStackGetRect(void* layoutObj, FrameStackRect* outRect);
bool        FrameStackGetObjectName(void* obj, char* outBuf, uint64_t bufSize, uint64_t flags);
uint32_t    FrameStackGetLuaRef(FrameStackRegion* region);
void        FrameStackLuaRawGetI(void* L, uint32_t tableIdx, uint32_t refId);
const void* FrameStackLuaToPointer(void* L, int32_t idx);
uint32_t    FrameStackLuaType(void* L, int32_t idx);
const char* FrameStackLuaTypeName(void* L, uint32_t typeId);
void        FrameStackLuaSetTop(void* L, uint32_t top);
bool        FrameStackIsRegionForbidden(FrameStackRegion* region, void* L, uint64_t a3);
void        FrameStackCollectChildRegions(FrameStackRegion* region, void* visitorCtx);
void        FrameStackAppendEntry(uint32_t* countPtr, uint64_t count, const FrameStackEntry* entry);
int         FrameStackCompareEntries(const void* a, const void* b);
void        FrameStackFormatStr(char* outBuf, const char* fmt, ...);
const char* FrameStackGetGlobalStr(const char* key, uint64_t gender, uint64_t a3);
const char* FrameStackGetStrataName(uint32_t strata, const char* fallback);
const char* FrameStackGetPointName(uint32_t pointIdx);
void        FrameStackAddTooltipLine(
                void* frame, const char* left, const char* right,
                const uint32_t* leftCol, const uint32_t* rightCol, uint8_t wrap, uint8_t extra);
void        FrameStackFireTooltipEvent(void* frame, uint64_t eventId, uint64_t a3, uint32_t luaRef);
void        FrameStackUpdateTooltipLayout(void* frame);

extern uint8_t*         g_simpleTopRoot;
extern uint32_t         g_frameStackEntryCount;
extern FrameStackEntry* g_frameStackEntries;
extern int32_t          g_frameStackHighlightIndex;
extern float            g_uiScreenAspect;
extern float            g_uiScreenHeight;
extern uint32_t         g_tooltipColorGold;
extern uint32_t         g_tooltipColorWhite;
extern uint32_t         g_fstackColorVisibleFrame;
extern uint32_t         g_fstackColorVisibleRegion;
extern uint32_t         g_fstackColorHidden;
}

namespace fstack_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

struct ChildRegionVisitor {
    FrameStackEntry* templateEntry;
    uint8_t          includeHidden;
    uint8_t          pad09[3];
    float            cursorX;
    float            cursorY;
    uint32_t         pad14;
    FrameStackRect*  curRect;
    char*            nameBuf;
    void**           luaStatePtr;
    FrameStackRect   screenRect;
    int32_t*         highlightableCount;
    uint8_t*         matchedCursor;
    FrameStackEntry* outEntry;
};

} // namespace fstack_detail

FrameStackRegion* TooltipSetFrameStack(
    void* tooltipFrame,
    uint8_t includeHidden,
    uint8_t includeRegions,
    int32_t highlightDelta) {
    FrameStackTooltipClear(tooltipFrame);

    auto* frame = *reinterpret_cast<FrameStackRegion**>(g_simpleTopRoot + 3864);
    float cursorX = *reinterpret_cast<const float*>(g_simpleTopRoot + 3648);
    float cursorY = *reinterpret_cast<const float*>(g_simpleTopRoot + 3652);
    if ((reinterpret_cast<uintptr_t>(frame) & 1ULL) != 0 || frame == nullptr) {
        return nullptr;
    }

    char lineBuf[1024]{};
    char nameBuf[1024]{};
    FrameStackRect curRect{};
    FrameStackRect screenRect{};
    void* L = FrameStackGetLuaState();
    int32_t highlightableCount = 0;
    FrameStackGetRect(g_simpleTopRoot, &screenRect);

    while (frame != nullptr && (reinterpret_cast<uintptr_t>(frame) & 1ULL) == 0) {
        if (FrameStackGetRect(frame->layoutObj, &curRect)) {
            int32_t isVisible = static_cast<int32_t>((frame->visFlags >> 1) & 1U);
            if (isVisible != 0 || includeHidden != 0) {
                FrameStackEntry entry{};
                if (FrameStackGetObjectName(frame, nameBuf, sizeof(nameBuf), 0) && nameBuf[0] != '\0') {
                    std::strncpy(entry.name, nameBuf, sizeof(entry.name) - 1);
                    entry.name[sizeof(entry.name) - 1] = '\0';
                } else {
                    uint32_t refId = FrameStackGetLuaRef(frame);
                    FrameStackLuaRawGetI(L, 0xFFFFD8F0U, refId);
                    const void* ptr = FrameStackLuaToPointer(L, -1);
                    uint32_t t = FrameStackLuaType(L, -1);
                    const char* tname = FrameStackLuaTypeName(L, t);
                    FrameStackFormatStr(entry.name, "%s: %p", tname, ptr);
                    FrameStackLuaSetTop(L, 0xFFFFFFFEU);
                }

                entry.strata = static_cast<int32_t>((frame->strataFlags >> 9) & 0xFU);
                entry.level = frame->frameLevel;
                entry.mouseEnabled = (frame->mouseFlags & 0xCU) != 0;
                entry.highlightable = 0;
                entry.isRegion = 1;
                entry.isVisible = isVisible;
                entry.frame = frame;
                entry.frameDup = frame;

                uint8_t matchedCursor = 0;
                bool skipFrame = ((frame->luaFlags & 8U) != 0) ||
                                 ((frame->luaFlags & 0x20U) == 0) ||
                                 !FrameStackIsRegionForbidden(frame, L, 0);
                if (std::strncmp(entry.name, "FrameStack", 10) != 0 && !skipFrame) {
                    if (cursorX >= curRect.left && cursorX <= curRect.right &&
                        cursorY <= curRect.top && cursorY >= curRect.bottom) {
                        bool sameAsScreen = (curRect.bottom == screenRect.bottom &&
                                             curRect.left == screenRect.left &&
                                             curRect.top == screenRect.top &&
                                             curRect.right == screenRect.right);
                        if (!sameAsScreen &&
                            std::strcmp(entry.name, "UIParent") != 0 &&
                            std::strcmp(entry.name, "WorldFrame") != 0) {
                            ++highlightableCount;
                            entry.highlightable = 1;
                        }
                        matchedCursor = 1;
                    }

                    if (includeRegions != 0) {
                        FrameStackEntry entryCopy = entry;
                        fstack_detail::ChildRegionVisitor visitor{};
                        visitor.templateEntry = &entryCopy;
                        visitor.includeHidden = includeHidden;
                        visitor.cursorX = cursorX;
                        visitor.cursorY = cursorY;
                        visitor.curRect = &curRect;
                        visitor.nameBuf = nameBuf;
                        visitor.luaStatePtr = &L;
                        visitor.screenRect = screenRect;
                        visitor.highlightableCount = &highlightableCount;
                        visitor.matchedCursor = &matchedCursor;
                        visitor.outEntry = &entry;
                        FrameStackCollectChildRegions(frame, &visitor);
                    }

                    if (matchedCursor != 0) {
                        FrameStackAppendEntry(&g_frameStackEntryCount, 1, &entry);
                    }
                }
            }
        }
        frame = frame->nextFrame;
    }

    if (highlightableCount <= 0) {
        g_frameStackHighlightIndex = 0;
    } else {
        g_frameStackHighlightIndex += highlightDelta;
        if (g_frameStackHighlightIndex < 0) {
            g_frameStackHighlightIndex = highlightableCount - 1;
        } else if (g_frameStackHighlightIndex >= highlightableCount) {
            g_frameStackHighlightIndex = 0;
        }
    }

    std::qsort(g_frameStackEntries, g_frameStackEntryCount, sizeof(FrameStackEntry), FrameStackCompareEntries);

    float normX = ((g_uiScreenAspect * 1024.0f) * cursorX) * (1.0f / g_uiScreenHeight);
    FrameStackFormatStr(lineBuf, "(%.2f, %.2f)", normX, cursorY);
    const char* header = FrameStackGetGlobalStr("DEBUG_FRAMESTACK", 0xFFFFFFFFULL, 0);
    FrameStackAddTooltipLine(tooltipFrame, header, lineBuf, &g_tooltipColorWhite, &g_tooltipColorGold, 0, 0);

    int32_t curHighlightable = 0;
    FrameStackRegion* selectedFrame = nullptr;
    uint32_t selectedLuaRef = 0xFFFFFFFFU;

    if (g_frameStackEntryCount != 0) {
        int32_t lastStrata = 10;
        for (uint32_t i = 0; i < g_frameStackEntryCount; ++i) {
            const FrameStackEntry& ent = g_frameStackEntries[i];
            if (ent.strata != lastStrata) {
                const char* strataName = FrameStackGetStrataName(static_cast<uint32_t>(ent.strata), "-->");
                FrameStackAddTooltipLine(tooltipFrame, strataName, nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
                lastStrata = ent.strata;
            }
            bool isSelected = false;
            if (ent.highlightable != 0) {
                if (curHighlightable++ == g_frameStackHighlightIndex) {
                    selectedFrame = ent.frame;
                    isSelected = true;
                }
            }
            const char* prefix = isSelected ? "-->" : "    ";
            FrameStackFormatStr(lineBuf, "%s<%d> %s", prefix, ent.level, ent.name);
            const uint32_t* col =
                (ent.isVisible != 0)
                    ? ((ent.isRegion != 0) ? &g_fstackColorVisibleFrame : &g_fstackColorVisibleRegion)
                    : &g_fstackColorHidden;
            FrameStackAddTooltipLine(tooltipFrame, lineBuf, nullptr, col, col, 0, 0);
        }

        if (selectedFrame != nullptr) {
            FrameStackAddTooltipLine(tooltipFrame, "ANCHORS", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
            uint32_t anchorNum = 1;
            for (int i = 0; i < 9; ++i) {
                FrameStackAnchor* anc = selectedFrame->anchors[i];
                if (anc != nullptr && (anc->flags & 8U) == 0) {
                    if ((anc->flags & 1U) != 0) {
                        const char* ptName = FrameStackGetPointName(static_cast<uint32_t>(i));
                        FrameStackFormatStr(lineBuf, "   <%d> %s %.2f %f.2", anchorNum, ptName);
                    } else {
                        std::memset(nameBuf, 0, sizeof(nameBuf));
                        if (anc->relativeTo != nullptr && anc->relativeTo != g_simpleTopRoot) {
                            using GetOwnerFn = void*(__fastcall*)(void*);
                            void* ownerObj = reinterpret_cast<GetOwnerFn>((*reinterpret_cast<void***>(anc->relativeTo))[2])(
                                anc->relativeTo);
                            if (ownerObj != nullptr) {
                                FrameStackGetObjectName(ownerObj, nameBuf, sizeof(nameBuf), 0);
                            }
                        }
                        const char* relPtName = FrameStackGetPointName(static_cast<uint32_t>(anc->relativePoint));
                        const char* ptName = FrameStackGetPointName(static_cast<uint32_t>(i));
                        FrameStackFormatStr(lineBuf, "   <%d> %s %s %s %.2f %.2f", anchorNum, ptName, nameBuf, relPtName);
                    }
                    FrameStackAddTooltipLine(
                        tooltipFrame, lineBuf, nullptr, &g_fstackColorVisibleFrame, &g_fstackColorVisibleFrame, 0, 0);
                    ++anchorNum;
                }
            }

            TactInlineString srcStr{};
            using GetSrcFn = void(__fastcall*)(FrameStackRegion*, TactInlineString*);
            reinterpret_cast<GetSrcFn>(selectedFrame->vtbl[10])(selectedFrame, &srcStr);
            if (srcStr.length != 0) {
                FrameStackAddTooltipLine(tooltipFrame, "SOURCE", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
                FrameStackFormatStr(lineBuf, "   %s", srcStr.data);
                FrameStackAddTooltipLine(
                    tooltipFrame, lineBuf, nullptr, &g_fstackColorVisibleFrame, &g_fstackColorVisibleFrame, 0, 0);
            }
            if (static_cast<int64_t>(srcStr.capacityAndFlags) >= 0) {
                TactFreeTagged(srcStr.data, g_tactAllocTagString, fstack_detail::kDefaultFreeLine);
            }

            if ((selectedFrame->luaFlags & 5U) == 0 &&
                (selectedFrame->luaFlags & 8U) == 0 &&
                (selectedFrame->luaFlags & 0x20U) != 0) {
                selectedLuaRef = FrameStackGetLuaRef(selectedFrame);
            }
        }
    }

    FrameStackFireTooltipEvent(tooltipFrame, 61, 0, selectedLuaRef);
    FrameStackUpdateTooltipLayout(tooltipFrame);
    g_frameStackEntryCount = 0;
    return selectedFrame;
}

} // namespace wow
