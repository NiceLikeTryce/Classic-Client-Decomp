#include "wow/ime_candidates_update.h"

#include <cmath>
#include <cstring>

namespace wow {

extern float g_imeUiCoordScale;
extern float g_imeUiAspectScale;
extern uint32_t g_imeTextureTypeId;
extern uint32_t g_imeFontStringTypeId;
extern const char g_imeEmptyString[];

extern uint32_t ImeQueryReadingList(
    ImeCandidateListVec* outStrings,
    int64_t* outCount,
    int32_t* outCursorIndex,
    uint8_t* outUseVerticalLayout);
extern uint32_t ImeQueryCandidateList(
    int32_t* outPageStart,
    uint32_t* outPageSize,
    int64_t* outTotalCount,
    int32_t* outSelection,
    ImeCandidateListVec* outStrings,
    int32_t* outNumberBase);
extern void* ImeGetLuaState();
extern void ImeLuaPushString(void* luaState, const char* s);
extern void ImeLuaGetGlobalTable(void* luaState, uint64_t idx);
extern uint32_t ImeGetSimpleFrameTypeId();
extern ImeUiObject* ImeLuaGetObject(int32_t flags, void* luaState, uint32_t typeId, int32_t stackIdx, int32_t a5, int32_t a6);
extern void ImeLuaPop(void* luaState, uint64_t count);
extern void ImeFindFontStringChild(ImeUiObject* parent, ImeUiObject** outChild, const char* name);
extern void ImeSetLayoutAnchor(
    ImeUiLayoutRegion* region,
    int32_t point,
    ImeUiLayoutRegion* relRegion,
    int32_t relPoint,
    float offsetX,
    float offsetY,
    int32_t applyNow);
extern void ImeUpdateLayoutRect(ImeUiLayoutRegion* region, uint64_t flags);
extern void ImeSmallStringReserve(ImeSmallString* str, uint64_t newLen);
extern ImeSmallString* ImeSmallStringAppendFmt(ImeSmallString* str, const char* fmt, uint32_t val);
extern void ImeSmallStringFormat(ImeSmallString* str, const char* fmt, uint32_t val);
extern void ImeFreeMem(void* ptr, const char* tag, uint64_t line);
extern void ImeCopyMem(void* dst, const void* src, uint64_t len);
extern void ImeShowFrame(ImeUiObject* frame);
extern void ImeHideFrame(ImeUiObject* frame);
extern void ImeSetFontStringText(ImeUiObject* fontStr, const char* text, uint64_t flags);
extern double ImeGetFontStringWidth(ImeUiObject* fontStr);
extern void ImeSetFontStringColor(ImeUiObject* fontStr, const int32_t* argbColor);
extern int32_t ImeDecodeUtf8Char(const char* text, int32_t* outByteLen);

namespace {

constexpr char kImeCharBufTag[] = ".D";
constexpr char kImeStringVecTag[] = ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;
constexpr int64_t kInlineStringCap = static_cast<int64_t>(0x800000000000000FULL);

inline void InitSmallStr(ImeSmallString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlag = kInlineStringCap;
    s.inlineBuf[0] = '\0';
}

inline void FreeSmallStr(ImeSmallString& s) {
    if (s.capacityAndFlag >= 0) {
        ImeFreeMem(s.data, kImeCharBufTag, kFreeLineSentinel);
    }
}

inline void AppendBytes(ImeSmallString& s, const char* src, size_t len) {
    uint64_t newLen = s.length + len;
    ImeSmallStringReserve(&s, newLen);
    if (len != 0) {
        ImeCopyMem(s.data + s.length, src, len);
    }
    s.data[newLen] = '\0';
    s.length = newLen;
}

inline ImeUiObject* GetTypedChild(ImeUiObject* parent, const char* childName, uint32_t expectedType) {
    ImeUiObject* child = parent->vtable->getNamedChild(parent, childName);
    if (!child || !child->vtable->isType(child, expectedType)) {
        return nullptr;
    }
    return child;
}

inline ImeUiObject* GetCandidateRowFrame(ImeUiObject* root, uint32_t oneBasedIndex) {
    ImeSmallString key{};
    InitSmallStr(key);
    ImeSmallStringReserve(&key, 1);
    key.data[0] = 'c';
    key.data[1] = '\0';
    key.length = 1;
    ImeSmallString* formatted = ImeSmallStringAppendFmt(&key, "%d", oneBasedIndex);
    ImeUiObject* row = GetTypedChild(root, formatted->data, ImeGetSimpleFrameTypeId());
    FreeSmallStr(key);
    return row;
}

inline void CleanupCandidateVec(ImeCandidateListVec& vec) {
    if (vec.data) {
        for (int64_t i = 0; i < vec.count; ++i) {
            FreeSmallStr(vec.data[i]);
        }
        if (vec.capAndFlag >= 0) {
            ImeFreeMem(vec.data, kImeStringVecTag, kFreeLineSentinel);
        }
    }
}

} // namespace

uint32_t ImeCandidatesFrameUpdate(ImeCandidatesController* controller, uint8_t isReadingMode) {
    uint8_t useVerticalLayout = 0;
    int32_t cursorIndex = -1;
    int32_t numberBase = 1;
    int32_t pageStart = 0;
    int32_t selectionIdx = -1;
    uint32_t pageSize = 0;
    int64_t totalCount = 0;
    ImeCandidateListVec candidates{nullptr, 0, 0};

    if (isReadingMode) {
        if (!ImeQueryReadingList(&candidates, &totalCount, &cursorIndex, &useVerticalLayout) ||
            static_cast<uint32_t>(totalCount) == 0) {
            CleanupCandidateVec(candidates);
            return 0;
        }
        pageSize = static_cast<uint32_t>(totalCount);
        pageStart = 0;
        selectionIdx = -1;
    } else {
        if (!ImeQueryCandidateList(&pageStart, &pageSize, &totalCount, &selectionIdx, &candidates, &numberBase)) {
            CleanupCandidateVec(candidates);
            return 0;
        }
    }

    uint32_t relativeSelection = static_cast<uint32_t>(selectionIdx - pageStart);

    if (!controller->candidatesFrame) {
        void* luaState = ImeGetLuaState();
        ImeLuaPushString(luaState, "IMECandidatesFrame");
        ImeLuaGetGlobalTable(luaState, 4294957294ULL);
        ImeUiObject* frameObj = ImeLuaGetObject(0, luaState, ImeGetSimpleFrameTypeId(), -1, 0, 0);
        ImeLuaPop(luaState, 4294967294ULL);
        if (frameObj) {
            controller->candidatesFrame = frameObj;
            controller->vtable->onFrameChanged(controller);
        }
    }

    ImeUiObject* rootFrame = controller->candidatesFrame;
    if (!rootFrame) {
        CleanupCandidateVec(candidates);
        return 0;
    }

    ImeUiObject* c1Frame = GetTypedChild(rootFrame, "c1", ImeGetSimpleFrameTypeId());
    ImeUiObject* selectionFrame = GetTypedChild(rootFrame, "selection", g_imeTextureTypeId);
    ImeUiObject* readingText = nullptr;
    ImeUiObject* c1Label = nullptr;
    ImeFindFontStringChild(rootFrame, &readingText, "reading");
    if (!c1Frame) {
        CleanupCandidateVec(candidates);
        return 0;
    }
    ImeFindFontStringChild(c1Frame, &c1Label, "label");
    if (!c1Label || !readingText || !selectionFrame) {
        CleanupCandidateVec(candidates);
        return 0;
    }

    float rowHeight = static_cast<float>(controller->vtable->getRowHeight(controller));
    c1Frame->layout.vtable->clearAllPoints(&c1Frame->layout);

    float pad15 = (15.0f / (g_imeUiCoordScale * 1024.0f)) * g_imeUiAspectScale;
    float pad5 = (5.0f / (g_imeUiCoordScale * 1024.0f)) * g_imeUiAspectScale;
    float pad10 = (10.0f / (g_imeUiCoordScale * 1024.0f)) * g_imeUiAspectScale;

    if (isReadingMode) {
        rootFrame->layout.vtable->updateWidth(&rootFrame->layout);
        selectionFrame->visFlags &= ~1u;
        selectionFrame->layout.vtable->onHide(&selectionFrame->layout);
        ImeSetLayoutAnchor(&c1Frame->layout, 0, &rootFrame->layout, 0, pad5, -pad5, 1);

        if (!useVerticalLayout && candidates.count != 0) {
            ImeSmallString highlighted{};
            InitSmallStr(highlighted);

            const char* p = candidates.data[0].data;
            int32_t charIdx = 0;
            int32_t byteLen = 0;
            int32_t codepoint = ImeDecodeUtf8Char(p, &byteLen);
            while (codepoint != 0 && codepoint != -1) {
                if (codepoint != static_cast<int32_t>(0x80000000u)) {
                    if (charIdx == cursorIndex) {
                        AppendBytes(highlighted, "|cffff0000", 10);
                    }
                    AppendBytes(highlighted, p, static_cast<size_t>(byteLen));
                    if (charIdx == cursorIndex) {
                        AppendBytes(highlighted, "|r", 2);
                    }
                    p += byteLen;
                    ++charIdx;
                }
                codepoint = ImeDecodeUtf8Char(p, &byteLen);
            }

            readingText->visFlags |= 1u;
            readingText->layout.vtable->onShow(&readingText->layout);
            ImeSetFontStringText(readingText, highlighted.data, 1);
            rootFrame->layout.vtable->updateHeight(&rootFrame->layout);

            for (uint32_t i = 1; i <= 10u; ++i) {
                ImeUiObject* rowFrame = GetCandidateRowFrame(rootFrame, i);
                if (rowFrame) {
                    ImeHideFrame(rowFrame);
                }
            }

            FreeSmallStr(highlighted);
            controller->vtable->onFrameChanged(controller);
            CleanupCandidateVec(candidates);
            return 1;
        }
    } else {
        ImeSetLayoutAnchor(&c1Frame->layout, 0, &rootFrame->layout, 0, pad15, -pad10, 1);
        if (relativeSelection >= pageSize) {
            selectionFrame->visFlags &= ~1u;
            selectionFrame->layout.vtable->onHide(&selectionFrame->layout);
        } else {
            selectionFrame->visFlags |= 1u;
            selectionFrame->layout.vtable->onShow(&selectionFrame->layout);
            selectionFrame->layout.vtable->clearPoints(&selectionFrame->layout);
            ImeSetLayoutAnchor(
                &selectionFrame->layout, 0, &rootFrame->layout, 0,
                0.0f, -static_cast<float>(static_cast<int32_t>(relativeSelection)) * rowHeight, 0);
            ImeSetLayoutAnchor(
                &selectionFrame->layout, 8, &rootFrame->layout, 2,
                0.0f, -static_cast<float>(static_cast<int32_t>(relativeSelection + 1)) * rowHeight, 0);
            ImeUpdateLayoutRect(&selectionFrame->layout, 0);
        }
    }

    readingText->visFlags &= ~1u;
    readingText->layout.vtable->onHide(&readingText->layout);

    float maxCandidateWidth = 0.0f;
    uint32_t visibleRows = (static_cast<uint32_t>(candidates.count) < pageSize)
        ? static_cast<uint32_t>(candidates.count)
        : pageSize;

    for (uint32_t i = 0; i < 10u; ++i) {
        ImeUiObject* rowFrame = GetCandidateRowFrame(rootFrame, i + 1);
        if (!rowFrame) {
            continue;
        }
        ImeUiObject* candText = GetTypedChild(rowFrame, "candidate", g_imeFontStringTypeId);
        ImeUiObject* labelText = GetTypedChild(rowFrame, "label", g_imeFontStringTypeId);
        if (!candText || !labelText) {
            continue;
        }

        if (i >= visibleRows) {
            ImeHideFrame(rowFrame);
            continue;
        }

        ImeShowFrame(rowFrame);
        if (isReadingMode) {
            ImeSetFontStringText(labelText, candidates.data[i].data, 1);
            ImeSetFontStringText(candText, g_imeEmptyString, 1);
        } else {
            ImeSmallString numStr{};
            InitSmallStr(numStr);
            ImeSmallStringFormat(&numStr, "%d:", (i + static_cast<uint32_t>(numberBase)) % 10u);
            ImeSetFontStringText(labelText, numStr.data, 1);
            ImeSetFontStringText(candText, candidates.data[i].data, 1);
            maxCandidateWidth = std::fmax(static_cast<float>(ImeGetFontStringWidth(candText)), maxCandidateWidth);
            FreeSmallStr(numStr);
        }

        if (i == relativeSelection) {
            int32_t selColor = -12032;
            ImeSetFontStringColor(candText, &selColor);
            ImeSetFontStringColor(labelText, &selColor);
            selectionFrame->layout.vtable->clearPoints(&selectionFrame->layout);
            ImeSetLayoutAnchor(&selectionFrame->layout, 0, &rowFrame->layout, 0, -pad15, 0.0f, 1);
            ImeSetLayoutAnchor(&selectionFrame->layout, 6, &rowFrame->layout, 6, -pad15, 0.0f, 1);
        } else {
            int32_t color = (static_cast<int32_t>(i) == cursorIndex) ? -65536 : -1;
            ImeSetFontStringColor(candText, &color);
            ImeSetFontStringColor(labelText, &color);
        }
    }

    if (isReadingMode) {
        rootFrame->layout.vtable->updateHeight(&rootFrame->layout);
    } else {
        c1Label->layout.vtable->getLayoutWidth(&c1Label->layout);
        rootFrame->layout.vtable->updateWidth(&rootFrame->layout);
        rootFrame->layout.vtable->updateHeight(&rootFrame->layout);
        c1Label->layout.vtable->getLayoutWidth(&c1Label->layout);
        selectionFrame->layout.vtable->updateWidth(&selectionFrame->layout);
    }

    controller->vtable->onFrameChanged(controller);
    CleanupCandidateVec(candidates);
    return 1;
}

} // namespace wow
