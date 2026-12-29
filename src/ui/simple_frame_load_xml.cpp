#include "wow/simple_frame_load_xml.h"

#include <cmath>
#include <cstring>

namespace wow {

extern SimpleFrameTopHost* g_simpleFrameTopHost;
extern void* g_simpleFrameActiveTaint;
extern int32_t g_luaTaintStackDepth;
extern char* g_luaCurrentTaint;
extern char* g_luaRootTaint;
extern int32_t g_luaTaintStackSuspended;
extern int32_t g_luaTaintLogEnabled;
extern char* g_luaSavedTaint;

extern SimpleFrameXmlNode* SimpleFrameAcquireIntrinsicTemplate(const char* name, char** outTaint, uint8_t* outAlreadyLocked);
extern void SimpleFrameReleaseIntrinsicTemplate(const char* name);
extern SimpleFrameXmlNode* SimpleFrameAcquireNamedTemplate(const char* name, char** outTaint, uint8_t* outAlreadyLocked);
extern void SimpleFrameReleaseNamedTemplate(const char* name);
extern void SimpleFrameStatusLog(void* statusLog, uint64_t severity, const char* fmt, ...);
extern void* SimpleFrameGetLuaState();
extern uint8_t SimpleFrameTopIsTaintAllowed(SimpleFrameTopHost* topHost);
extern void SimpleFrameLuaSetTaint(void* luaState, char* taint);
extern void SimpleFrameLuaLogTaint(void* luaState);
extern void SimpleFrameNextToken(const char** ioCursor, char* outBuf, uint64_t outBufSize, const char* delims, uint64_t flags);
extern void SimpleFrameBaseLoadXml(SimpleFrameObj* frame, SimpleFrameXmlNode* xmlNode, void* statusLog, const char* intrinsicName);
extern void SimpleFrameRegisterParentKey(const char* keyName, SimpleFrameObj* frame);
extern uint8_t SimpleFrameIsVisible(SimpleFrameObj* frame);
extern void SimpleFrameShow(SimpleFrameObj* frame);
extern void SimpleFrameRefreshInputFlags(SimpleFrameObj* frame);
extern uint32_t SimpleFrameCheckProtectedScriptFlag(uint64_t flagKind, SimpleFrameObj* frame);
extern void SimpleFrameSetStrata(SimpleFrameObj* frame, uint32_t strata);
extern void SimpleFrameSetLevel(SimpleFrameObj* frame, uint16_t level);
extern void SimpleFrameUpdateClamped(SimpleFrameObj* frame);
extern void SimpleFrameUpdateMovableResizable(SimpleFrameObj* frame);
extern void SimpleFrameSetProtectedBound(SimpleFrameObj* frame, uint64_t flag);
extern void SimpleFrameLayoutSetProtected(SimpleFrameLayoutBase* layoutBase, uint8_t isProtected);
extern void SimpleFrameLayoutEnableProtected(SimpleFrameLayoutBase* layoutBase);
extern void SimpleFrameOnDepthChanged(SimpleFrameObj* frame, uint64_t flags);
extern void SimpleFrameUpdateClipChildren(SimpleFrameObj* frame);
extern void SimpleFrameSetFlattenTarget(SimpleFrameObj* frame, SimpleFrameObj* target);
extern void SimpleFrameLoadBackdropXml(SimpleFrameObj* frame, SimpleFrameXmlNode* childNode, void* statusLog);
extern SimpleFrameXmlNode* SimpleFrameFindChildByTag(SimpleFrameXmlNode* node, uint64_t tagId);
extern void SimpleFrameParseDimensionXml(SimpleFrameXmlNode* dimNode, float* outY, float* outX, void* statusLog);
extern uint32_t SimpleFrameParseInsetsXml(
    SimpleFrameXmlNode* insetNode,
    float* outBottom,
    float* outTop,
    float* outRight,
    float* outLeft,
    void* statusLog);
extern void SimpleFrameLoadLayersXml(SimpleFrameObj* frame, SimpleFrameXmlNode* childNode, void* statusLog);
extern void SimpleFrameLoadScriptsXml(SimpleFrameObj* frame, SimpleFrameXmlNode* childNode, void* statusLog, bool allowTainted);
extern void SimpleFrameCreateChildFromXml(SimpleFrameXmlNode* childNode, SimpleFrameObj* parent, void* statusLog);
extern void* SimpleFrameLoadScriptTableXml(void* scriptTable, SimpleFrameXmlNode* xmlNode, void* statusLog);

namespace {

constexpr float kFrameFloatEpsilon = 0.00000023841858f;

inline void CopyTemplateName(char (&dst)[128], const char* src) {
    std::memset(dst, 0, sizeof(dst));
    size_t i = 0;
    for (; i < 127 && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

void LoadTemplateWithTaint(
    SimpleFrameObj* frame,
    SimpleFrameXmlNode* templateNode,
    void* statusLog,
    char* templateTaint) {
    void* luaState = SimpleFrameGetLuaState();
    if (g_simpleFrameActiveTaint && !templateTaint && !SimpleFrameTopIsTaintAllowed(g_simpleFrameTopHost)) {
        frame->vtable->loadXml(frame, templateNode, statusLog, nullptr);
        return;
    }

    int32_t prevDepth = g_luaTaintStackDepth++;
    char* prevCurrent = g_luaCurrentTaint;
    if (prevDepth != -1 && !g_luaTaintStackSuspended) {
        SimpleFrameLuaSetTaint(luaState, templateTaint);
        g_luaCurrentTaint = templateTaint;
        if (templateTaint && !g_luaRootTaint) {
            g_luaRootTaint = templateTaint;
            if (g_luaTaintLogEnabled) {
                SimpleFrameLuaLogTaint(luaState);
            }
        }
    }

    char* prevSaved = g_luaSavedTaint;
    g_luaSavedTaint = templateTaint;
    frame->vtable->loadXml(frame, templateNode, statusLog, nullptr);
    g_luaSavedTaint = prevSaved;

    if (g_luaTaintStackDepth != 0 && !g_luaTaintStackSuspended) {
        SimpleFrameLuaSetTaint(luaState, prevCurrent);
        g_luaCurrentTaint = prevCurrent;
        if (prevCurrent && !g_luaRootTaint) {
            g_luaRootTaint = prevCurrent;
            if (g_luaTaintLogEnabled) {
                SimpleFrameLuaLogTaint(luaState);
            }
        }
    }

    --g_luaTaintStackDepth;
    if (g_luaTaintStackDepth <= 0) {
        g_luaTaintStackDepth = 0;
        g_luaRootTaint = nullptr;
    }
}

} // namespace

void* SimpleFrameLoadXml(
    SimpleFrameObj* frame,
    SimpleFrameXmlNode* xmlNode,
    void* statusLog,
    const char* intrinsicName) {
    if ((xmlNode->nodeTypeFlags & 0x40u) == 0) {
        return nullptr;
    }

    if (intrinsicName) {
        char nameBuf[128];
        CopyTemplateName(nameBuf, intrinsicName);
        char* templateTaint = nullptr;
        uint8_t alreadyLocked = 1;
        SimpleFrameXmlNode* intrinsicNode = SimpleFrameAcquireIntrinsicTemplate(nameBuf, &templateTaint, &alreadyLocked);
        if (intrinsicNode) {
            if (alreadyLocked) {
                SimpleFrameStatusLog(statusLog, 1, "Multiply inherited intrinsic node: %s", xmlNode->nodeName);
            } else {
                LoadTemplateWithTaint(frame, intrinsicNode, statusLog, templateTaint);
                SimpleFrameReleaseIntrinsicTemplate(nameBuf);
            }
        }
    }

    if ((xmlNode->attrFlags & 0x40u) != 0) {
        const char* cursor = xmlNode->inheritsAttr;
        char tokenBuf[1024];
        do {
            SimpleFrameNextToken(&cursor, tokenBuf, sizeof(tokenBuf), " ,", 0);
            if (tokenBuf[0] == '\0') {
                break;
            }
            char nameBuf[128];
            CopyTemplateName(nameBuf, tokenBuf);
            char* templateTaint = nullptr;
            uint8_t alreadyLocked = 1;
            SimpleFrameXmlNode* inheritedNode = SimpleFrameAcquireNamedTemplate(nameBuf, &templateTaint, &alreadyLocked);
            if (inheritedNode) {
                if (alreadyLocked) {
                    SimpleFrameStatusLog(statusLog, 1, "Recursively inherited node: %s", nameBuf);
                } else {
                    LoadTemplateWithTaint(frame, inheritedNode, statusLog, templateTaint);
                    SimpleFrameReleaseNamedTemplate(nameBuf);
                }
            } else {
                SimpleFrameStatusLog(statusLog, 1, "Couldn't find inherited node: %s", nameBuf);
            }
        } while (tokenBuf[0] != '\0');
    }

    SimpleFrameBaseLoadXml(frame, xmlNode, statusLog, intrinsicName);

    if ((xmlNode->attrFlags & 0x20u) != 0 && !g_simpleFrameActiveTaint) {
        SimpleFrameRegisterParentKey(xmlNode->parentKeyAttr, frame);
    }

    if ((xmlNode->baseAttrFlags & 2u) != 0) {
        if ((xmlNode->baseAttrFlags & 0x10u) != 0) {
            if (!SimpleFrameIsVisible(frame)) {
                if (g_simpleFrameTopHost->onFrameHiddenCallback) {
                    g_simpleFrameTopHost->onFrameHiddenCallback(frame);
                }
            }
            frame->visibilityFlags &= ~1u;
            frame->layoutBase.vtable->onHidden(&frame->layoutBase);
        } else {
            SimpleFrameShow(frame);
        }
    }

    uint32_t f0 = xmlNode->frameAttrFlags0;
    if ((f0 & 0x400u) != 0) {
        bool wantMouse = (f0 & 0x800u) != 0;
        if (((frame->frameFlags & 1u) != 0) != wantMouse) {
            frame->frameFlags = wantMouse ? (frame->frameFlags | 1u) : (frame->frameFlags & ~1u);
            SimpleFrameRefreshInputFlags(frame);
            f0 = xmlNode->frameAttrFlags0;
        }
    }

    if ((f0 & 0x1000u) != 0) {
        if ((f0 & 0x2000u) != 0) {
            if (!SimpleFrameCheckProtectedScriptFlag(4, frame)) {
                frame->frameFlags |= 2u;
            }
        } else {
            frame->frameFlags &= ~2u;
        }
    }

    f0 = xmlNode->frameAttrFlags0;
    if ((f0 & 0x4000u) != 0) {
        if ((f0 & 0x8000u) != 0) {
            if (!SimpleFrameCheckProtectedScriptFlag(5, frame)) {
                frame->frameFlags |= 4u;
            }
        } else {
            frame->frameFlags &= ~4u;
        }
    }

    f0 = xmlNode->frameAttrFlags0;
    if ((f0 & 0x10000u) != 0) {
        SimpleFrameSetStrata(frame, xmlNode->xmlStrata);
        f0 = xmlNode->frameAttrFlags0;
    }

    if ((f0 & 0x20000000u) != 0) {
        if ((f0 & 0x40000000u) != 0) {
            if (frame->parent) {
                SimpleFrameSetLevel(frame, frame->parent->frameLevel);
            }
            frame->frameFlags |= 0x800u;
        } else {
            frame->frameFlags &= ~0x800u;
            if (frame->parent) {
                SimpleFrameSetLevel(frame, static_cast<uint16_t>(frame->parent->frameLevel + 1));
            }
        }
    }

    if ((xmlNode->frameAttrFlags0 & 1u) != 0) {
        uint16_t level = xmlNode->xmlFrameLevel;
        if (level != 0) {
            SimpleFrameSetLevel(frame, level);
        } else {
            const char* name = frame->vtable->getName(frame);
            if (!name) {
                name = "<unnamed>";
            }
            SimpleFrameStatusLog(statusLog, 1, "Frame %s: Unknown frame level: %d", name, static_cast<int32_t>(level));
        }
    }

    uint32_t f1 = xmlNode->frameAttrFlags1;
    if ((f1 & 0x8000u) != 0) {
        frame->frameFlags = (f1 & 0x10000u) ? (frame->frameFlags | 0x1000000u) : (frame->frameFlags & ~0x1000000u);
    }

    f1 = xmlNode->frameAttrFlags1;
    if ((f1 & 0x20000u) != 0) {
        frame->frameFlags = (f1 & 0x40000u) ? (frame->frameFlags | 0x2000000u) : (frame->frameFlags & ~0x2000000u);
    }

    if ((xmlNode->baseAttrFlags & 1u) != 0) {
        float clampedAlpha = std::fmin(xmlNode->xmlAlpha, 1.0f);
        if (clampedAlpha <= 0.0f) {
            clampedAlpha = 0.0f;
        }
        uint8_t byteAlpha = static_cast<uint8_t>(static_cast<int32_t>(clampedAlpha * 255.0f));
        if (byteAlpha != frame->alpha) {
            frame->alpha = byteAlpha;
            frame->vtable->onAlphaChanged(frame);
        }
    }

    if ((xmlNode->frameAttrFlags0 & 0x60000u) == 0x60000u) {
        if ((frame->frameFlags & 0x20000u) == 0) {
            frame->frameFlags |= 0x20000u;
            SimpleFrameUpdateClamped(frame);
        }
        if ((frame->frameFlags & 0x40000u) == 0) {
            frame->frameFlags |= 0x40000u;
            SimpleFrameUpdateMovableResizable(frame);
        }
    }

    f0 = xmlNode->frameAttrFlags0;
    if ((f0 & 0x180000u) == 0x180000u) {
        if ((frame->frameFlags & 0x40000u) == 0) {
            frame->frameFlags |= 0x40000u;
            SimpleFrameUpdateMovableResizable(frame);
            f0 = xmlNode->frameAttrFlags0;
        }
    }
    if ((f0 & 0x600000u) == 0x600000u) {
        if ((frame->frameFlags & 0x20000u) == 0) {
            frame->frameFlags |= 0x20000u;
            SimpleFrameUpdateClamped(frame);
            f0 = xmlNode->frameAttrFlags0;
        }
    }
    if ((f0 & 0x1800000u) == 0x1800000u) {
        SimpleFrameSetProtectedBound(frame, 1);
        SimpleFrameSetProtectedBound(frame, 0);
        f0 = xmlNode->frameAttrFlags0;
    }
    if ((f0 & 2u) != 0) {
        SimpleFrameLayoutSetProtected(&frame->layoutBase, static_cast<uint8_t>((f0 >> 2) & 1u));
        f0 = xmlNode->frameAttrFlags0;
    }
    if ((f0 & 0x18u) == 0x18u && (!g_simpleFrameActiveTaint || SimpleFrameTopIsTaintAllowed(g_simpleFrameTopHost))) {
        SimpleFrameLayoutEnableProtected(&frame->layoutBase);
    }

    f0 = xmlNode->frameAttrFlags0;
    if ((f0 & 0x200u) != 0 && std::fabs(xmlNode->xmlDepth - frame->depth) >= kFrameFloatEpsilon) {
        frame->depth = xmlNode->xmlDepth;
        SimpleFrameOnDepthChanged(frame, 0);
        f0 = xmlNode->frameAttrFlags0;
    }

    if (static_cast<int32_t>(f0) < 0) {
        frame->frameFlags = (xmlNode->frameAttrFlags1 & 1u)
            ? (frame->frameFlags | 0x400u)
            : (frame->frameFlags & ~0x400u);
    }

    f1 = xmlNode->frameAttrFlags1;
    if ((f1 & 2u) != 0) {
        frame->frameFlags = (f1 & 4u)
            ? (frame->frameFlags | 0x1000u)
            : (frame->frameFlags & ~0x1000u);
    }

    f1 = xmlNode->frameAttrFlags1;
    if ((f1 & 8u) != 0) {
        if ((f1 & 0x10u) != 0) {
            if ((frame->frameFlags & 0x400000u) == 0 && frame->parentEffectiveAlpha != 0xFFu) {
                frame->parentEffectiveAlpha = 0xFFu;
                frame->vtable->onAlphaChanged(frame);
            }
            frame->frameFlags |= 0x400000u;
        } else {
            frame->frameFlags &= ~0x400000u;
            if (frame->parent) {
                uint8_t effAlpha = static_cast<uint8_t>(
                    (static_cast<uint32_t>(frame->parent->alpha) *
                     static_cast<uint32_t>(frame->parent->parentEffectiveAlpha)) / 0xFFu);
                if (effAlpha != frame->parentEffectiveAlpha) {
                    frame->parentEffectiveAlpha = effAlpha;
                    frame->vtable->onAlphaChanged(frame);
                }
            }
        }
    }

    f1 = xmlNode->frameAttrFlags1;
    if ((f1 & 0x2000u) != 0) {
        frame->frameFlags = (f1 & 0x4000u)
            ? (frame->frameFlags | 0x800000u)
            : (frame->frameFlags & ~0x800000u);
        frame->vtable->onScaleChanged(frame, 1);
        f1 = xmlNode->frameAttrFlags1;
    }

    if ((f1 & 0x20u) != 0 && (((frame->frameFlags & 0x8000u) != 0) != ((f1 & 0x40u) != 0))) {
        frame->frameFlags = (f1 & 0x40u)
            ? (frame->frameFlags | 0x8000u)
            : (frame->frameFlags & ~0x8000u);
        SimpleFrameRefreshInputFlags(frame);
        f1 = xmlNode->frameAttrFlags1;
    }

    if ((f1 & 0x80u) != 0 && (((frame->frameFlags & 0x200000u) != 0) != ((f1 & 0x100u) != 0))) {
        frame->frameFlags = (f1 & 0x100u)
            ? (frame->frameFlags | 0x200000u)
            : (frame->frameFlags & ~0x200000u);
        SimpleFrameRefreshInputFlags(frame);
        f1 = xmlNode->frameAttrFlags1;
    }

    if ((f1 & 0x200u) != 0 && (((frame->frameFlags & 0x80000u) != 0) != ((f1 & 0x400u) != 0))) {
        frame->frameFlags = (f1 & 0x400u)
            ? (frame->frameFlags | 0x80000u)
            : (frame->frameFlags & ~0x80000u);
        SimpleFrameUpdateClipChildren(frame);
        f1 = xmlNode->frameAttrFlags1;
    }

    if ((f1 & 0x800u) != 0) {
        bool wantBit = (f1 & 0x1000u) != 0;
        if (((frame->frameFlags & 0x100000u) != 0) != wantBit) {
            frame->frameFlags = wantBit
                ? (frame->frameFlags | 0x100000u)
                : (frame->frameFlags & ~0x100000u);
            SimpleFrameUpdateMovableResizable(frame);
            SimpleFrameUpdateClamped(frame);
        }
    }

    if ((xmlNode->baseAttrFlags & 0x200u) != 0) {
        float newScale = xmlNode->xmlScale;
        if (std::fabs(newScale - frame->scale) >= kFrameFloatEpsilon && newScale != 0.0f) {
            frame->scale = newScale;
            frame->vtable->onScaleChanged(frame, 0);
        }
    }

    f1 = xmlNode->frameAttrFlags1;
    if ((f1 & 0x80000u) != 0) {
        bool flatten = (f1 & 0x100000u) != 0;
        if ((((frame->renderFlags >> 16) & 1u) != 0) != flatten) {
            frame->renderFlags &= ~0x10000u;
            SimpleFrameSetFlattenTarget(frame, flatten ? frame : nullptr);
            frame->renderFlags = (frame->renderFlags & ~0x10000u) | (static_cast<uint32_t>(flatten) << 16);
            frame->vtable->onAlphaChanged(frame);
        }
    }

    for (SimpleFrameXmlNode* child = xmlNode->firstChild; child != nullptr; child = child->nextSibling) {
        switch (child->childTag) {
            case '"':
                SimpleFrameLoadBackdropXml(frame, child, statusLog);
                break;
            case '#': {
                SimpleFrameResizeBounds bounds{0.0f, 0.0f, 0.0f, 0.0f};
                SimpleFrameXmlNode* minNode = SimpleFrameFindChildByTag(child, 176);
                if (minNode) {
                    SimpleFrameParseDimensionXml(minNode, &bounds.minHeight, &bounds.minWidth, statusLog);
                }
                SimpleFrameXmlNode* maxNode = SimpleFrameFindChildByTag(child, 177);
                if (maxNode) {
                    SimpleFrameParseDimensionXml(maxNode, &bounds.maxHeight, &bounds.maxWidth, statusLog);
                }
                frame->resizeBounds = bounds;
                break;
            }
            case '$': {
                float insetBottom = 0.0f;
                float insetTop = 0.0f;
                float insetRight = 0.0f;
                float insetLeft = 0.0f;
                if (SimpleFrameParseInsetsXml(child, &insetBottom, &insetTop, &insetRight, &insetLeft, statusLog)) {
                    float effScale = frame->effectiveScale;
                    frame->hitInsetBottom = insetBottom;
                    frame->hitInsetTop = insetTop;
                    frame->hitInsetRight = insetRight;
                    frame->hitInsetLeft = insetLeft;
                    frame->hitRectBottom = effScale * insetBottom + frame->rectBottom;
                    frame->hitRectTop = frame->rectTop - (effScale * insetTop);
                    frame->hitRectLeft = effScale * insetLeft + frame->rectLeft;
                    frame->hitRectRight = frame->rectRight - (effScale * insetRight);
                }
                break;
            }
            case '%':
                SimpleFrameLoadLayersXml(frame, child, statusLog);
                break;
            case '\'':
                SimpleFrameLoadScriptsXml(frame, child, statusLog, (xmlNode->attrFlags & 0x108u) != 264u);
                break;
            case '*':
                for (SimpleFrameXmlNode* subFrame = child->firstChild; subFrame != nullptr; subFrame = subFrame->nextSibling) {
                    SimpleFrameCreateChildFromXml(subFrame, frame, statusLog);
                }
                break;
            default:
                break;
        }
    }

    return SimpleFrameLoadScriptTableXml(frame->scriptTable, xmlNode, statusLog);
}

} // namespace wow
