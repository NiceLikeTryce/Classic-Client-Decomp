#include "wow/simple_texture_load_xml.h"

#include <cmath>
#include <cstring>

namespace wow {

extern const SimpleTexXmlNode* SimpleTexLookupTemplate(const char* name, uint64_t* outHandle, uint8_t* outRecursive);
extern void                    SimpleTexReleaseTemplate(const char* name);
extern uint8_t                 SimpleTexLogXmlError(void* statusLog, uint64_t severity, const char* fmt, ...);
extern uint8_t                 SimpleTexBaseLoadXml(SimpleTextureObject* tex, const SimpleTexXmlNode* xmlNode, void* statusLog, uint64_t arg4);
extern void                    SimpleTexApplyRotation(SimpleTextureObject* tex, void* anchor);
extern void                    SimpleTexApplyExtraRegionFlag(SimpleTextureObject* tex);
extern void                    SimpleTexParseColorNode(const SimpleTexXmlChild* child, uint32_t* outRgba, void* statusLog);
extern uint8_t                 SimpleTexSetVertexColor(SimpleTextureObject* tex, const uint32_t* rgba);
extern uint8_t                 SimpleTexSetSolidColor(SimpleTextureObject* tex, const uint32_t* rgba);
extern const SimpleTexXmlChild* SimpleTexFindChildByTag(const SimpleTexXmlChild* parent, uint64_t tagId);
extern void                    SimpleTexTransformAtlasCoords(const uint32_t* atlasState, float outCoords[8], const float inCoords[8]);
extern void                    SimpleTexSetTexCoords(SimpleTextureObject* tex, const float coords[8]);
extern void                    SimpleTexParseGradientNode(const SimpleTexXmlChild* child, uint32_t* outOrient, uint32_t* outMinColor, uint32_t* outMaxColor, void* statusLog);
extern void                    SimpleTexSetGradient(SimpleTextureObject* tex, uint32_t orient, const uint32_t* minColor, const uint32_t* maxColor);
extern void                    SimpleTexEnsureMaskData(SimpleTextureObject* tex);
extern uint32_t                SimpleTexLoadFile(SimpleTextureObject* tex, const char* path, uint8_t wrapH, uint8_t wrapV, int32_t a5, int32_t a6, int32_t a7);
extern float                   SimpleTexGetUiScale(SimpleTextureObject* tex);
extern void*                   SimpleTexLookupAtlasEntry(void* outEntry, const char* atlasName, const void* scaleCtx);
extern uint32_t                SimpleTexApplyAtlas(SimpleTextureObject* tex, void* atlasEntry, uint8_t flag, uint64_t arg4);
extern void                    SimpleTexCopyAtlasTransform(uint32_t* dstAtlasState, const void* atlasEntry);
extern uint8_t                 SimpleTexMarkDirty(SimpleTextureObject* tex);
extern void                    SimpleTexGetVertexColor(SimpleTextureObject* tex, uint32_t* outRgba);

static inline bool InTexCoordRange(float v) {
    return v >= -10000.0f && v <= 10000.0f;
}

static inline bool InUnitRange(float v) {
    return v >= 0.0f && v <= 1.0f;
}

uint8_t SimpleTextureLoadXml(SimpleTextureObject* tex, const SimpleTexXmlNode* xmlNode, void* statusLog, uint64_t arg4) {
    if ((xmlNode->inheritFlags & 0x40u) != 0) {
        char inheritName[128] = {};
        const char* src = xmlNode->inheritsName;
        size_t i = 0;
        for (; i < 127 && src[i] != '\0'; ++i) {
            inheritName[i] = src[i];
        }
        inheritName[i] = '\0';

        uint64_t handle = 0;
        uint8_t isRecursive = 1;
        const SimpleTexXmlNode* baseNode = SimpleTexLookupTemplate(inheritName, &handle, &isRecursive);
        if (baseNode) {
            if (isRecursive) {
                SimpleTexLogXmlError(statusLog, 1, "Recursively inherited node: %s", inheritName);
            } else {
                tex->vtable->loadXml(tex, baseNode, statusLog, 0);
            }
            if (!isRecursive) {
                SimpleTexReleaseTemplate(inheritName);
            }
        } else {
            SimpleTexLogXmlError(statusLog, 1, "Couldn't find inherited node: %s", inheritName);
        }
    }

    uint8_t result = SimpleTexBaseLoadXml(tex, xmlNode, statusLog, arg4);
    if ((xmlNode->nodeFlags & 0x80000u) == 0) {
        return result;
    }

    uint32_t attr = xmlNode->texAttrFlags;
    uint8_t wrapH = 0;
    uint8_t wrapV = 0;
    uint32_t parsedColor = 0;

    if ((attr & 0x400000u) != 0) {
        tex->textureFlags = (tex->textureFlags & ~0x8000u) | ((attr >> 8) & 0x8000u);
    }
    if ((attr & 0x40000u) != 0) {
        tex->textureFlags = (tex->textureFlags & ~0x2000u) | ((attr >> 7) & 0x2000u);
    }
    if ((attr & 0x80000u) != 0) {
        tex->textureFlags = (tex->textureFlags & ~0x4000u) | ((attr >> 7) & 0x4000u);
    }
    if ((attr & 0x200u) != 0) {
        tex->textureFlags &= ~4u;
        if ((attr & 0x1C00u) == 0x400u) {
            tex->textureFlags |= 4u;
        }
        wrapH = static_cast<uint8_t>((attr >> 10) & 7u);
    }
    if ((attr & 0x100u) != 0) {
        tex->textureFlags &= ~4u;
        wrapH = static_cast<uint8_t>((attr >> 10) & 7u);
    }
    if ((attr & 0x2000u) != 0) {
        tex->textureFlags &= ~8u;
        if ((attr & 0x38000u) == 0x8000u) {
            tex->textureFlags |= 8u;
        }
        wrapV = static_cast<uint8_t>((attr >> 15) & 7u);
    }
    if ((attr & 0x4000u) != 0) {
        tex->textureFlags &= ~8u;
        wrapV = static_cast<uint8_t>((attr >> 15) & 7u);
    }

    if ((xmlNode->regionFlags & 0x20u) != 0) {
        uint8_t wantNonBlock = static_cast<uint8_t>((xmlNode->regionFlags >> 6) & 1u);
        uint8_t curNonBlock = ((tex->extraFlags & 2u) != 0) ? 1u : 0u;
        if (wantNonBlock != curNonBlock) {
            tex->extraFlags = static_cast<uint8_t>((tex->extraFlags & 0xFDu) | (wantNonBlock << 1));
            tex->vtable->onFlagsChanged(tex);
        }
    }

    if ((xmlNode->texAttrFlags & 0x10u) != 0) {
        auto* visFlags = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(tex) + 460);
        if ((xmlNode->texAttrFlags & 0x20u) == 0) {
            *visFlags |= 1u;
            tex->layoutVtable->onEnableSnap(&tex->layoutVtable);
        } else {
            *visFlags &= ~1u;
            tex->layoutVtable->onDisableSnap(&tex->layoutVtable);
        }
    }

    if ((xmlNode->texAttrFlags & 0x40u) != 0) {
        tex->textureFlags = (tex->textureFlags & ~1u) | ((xmlNode->texAttrFlags & 0x80u) == 0 ? 1u : 0u);
    }

    if ((xmlNode->texAttrFlags & 0x10000000u) != 0) {
        float rot = xmlNode->rotationAngle;
        if (rot != tex->rotationRadians || tex->rotationCenterX != 0.5f || tex->rotationCenterY != 0.5f) {
            tex->rotationRadians = rot;
            tex->rotationCenterX = 0.5f;
            tex->rotationCenterY = 0.5f;
            if ((tex->layoutStateFlags & 2ULL) == 0) {
                SimpleTexApplyRotation(tex, tex->rotationAnchor);
            }
        }
    }

    if ((xmlNode->regionFlags & 0x200u) != 0) {
        SimpleTexApplyExtraRegionFlag(tex);
    }

    for (const SimpleTexXmlChild* child = xmlNode->firstChild; child; child = child->nextSibling) {
        if (child->tagType == 144) {
            SimpleTexParseColorNode(child, &parsedColor, statusLog);
            if ((xmlNode->inheritFlags & 0x40u) != 0 && tex->loadedTexture) {
                SimpleTexSetVertexColor(tex, &parsedColor);
            } else if ((xmlNode->texAttrFlags & 6u) == 0) {
                SimpleTexSetSolidColor(tex, &parsedColor);
            }
        } else if (child->tagType == 145) {
            uint32_t orient = 0;
            uint32_t minColor = 0;
            uint32_t maxColor = 0;
            SimpleTexParseGradientNode(child, &orient, &minColor, &maxColor, statusLog);
            SimpleTexSetGradient(tex, orient, &minColor, &maxColor);
        } else if (child->tagType == 146) {
            float ulX = 0.0f, ulY = 0.0f;
            float llX = 0.0f, llY = 1.0f;
            float urX = 1.0f, urY = 0.0f;
            float lrX = 1.0f, lrY = 1.0f;
            bool badHorizTile = false;
            bool badVertTile = false;

            const SimpleTexXmlChild* rectChild = SimpleTexFindChildByTag(child, 192);
            if (rectChild) {
                uint32_t rm = rectChild->attrMask;
                if ((rm & 0x01u) != 0) ulX = rectChild->coords[0];
                if ((rm & 0x02u) != 0) ulY = rectChild->coords[1];
                if ((rm & 0x10u) != 0) llX = rectChild->coords[4];
                if ((rm & 0x20u) != 0) llY = rectChild->coords[5];
                if ((rm & 0x04u) != 0) urX = rectChild->coords[2];
                if ((rm & 0x08u) != 0) urY = rectChild->coords[3];
                if ((rm & 0x40u) != 0) lrX = rectChild->coords[6];
                if ((rm & 0x80u) != 0) lrY = rectChild->coords[7];
            }

            uint32_t cm = child->attrMask;
            if ((cm & 1u) != 0) {
                if ((tex->textureFlags & 4u) != 0 && child->coords[0] != 0.0f) badHorizTile = true;
                ulX = llX = child->coords[0];
            }
            if ((cm & 2u) != 0) {
                if ((tex->textureFlags & 4u) != 0 && child->coords[1] != 1.0f) badHorizTile = true;
                urX = lrX = child->coords[1];
            }
            if ((cm & 4u) != 0) {
                if ((tex->textureFlags & 8u) != 0 && child->coords[2] != 0.0f) badVertTile = true;
                ulY = urY = child->coords[2];
            }
            if ((cm & 8u) != 0) {
                if ((tex->textureFlags & 8u) != 0 && child->coords[3] != 1.0f) badVertTile = true;
                llY = lrY = child->coords[3];
            }

            bool inRange = InTexCoordRange(ulX) && InTexCoordRange(ulY) &&
                           InTexCoordRange(urX) && InTexCoordRange(urY) &&
                           InTexCoordRange(llX) && InTexCoordRange(llY) &&
                           InTexCoordRange(lrX) && InTexCoordRange(lrY);

            if (badHorizTile) {
                const char* n = tex->vtable->getName(tex);
                SimpleTexLogXmlError(statusLog, 2, "Texture %s: Invalid TexCoords value (horizTile is on)", n ? n : "<unnamed>");
            } else if (badVertTile) {
                const char* n = tex->vtable->getName(tex);
                SimpleTexLogXmlError(statusLog, 2, "Texture %s: Invalid TexCoords value (vertTile is on)", n ? n : "<unnamed>");
            } else if (!inRange) {
                const char* n = tex->vtable->getName(tex);
                SimpleTexLogXmlError(statusLog, 2, "Texture %s: Invalid rect value (out of range)", n ? n : "<unnamed>");
            } else {
                float coords[8] = {ulX, ulY, llX, llY, urX, urY, lrX, lrY};
                float transformed[8] = {};
                const float* finalCoords = coords;
                if (tex->atlasTransformTag != 0) {
                    SimpleTexTransformAtlasCoords(&tex->atlasTransformTag, transformed, coords);
                    finalCoords = transformed;
                }
                SimpleTexSetTexCoords(tex, finalCoords);

                if (!InUnitRange(ulX) || !InUnitRange(llX) || !InUnitRange(urX) || !InUnitRange(lrX)) {
                    wrapH = 1;
                }
                if (!InUnitRange(ulY) || !InUnitRange(llY) || !InUnitRange(urY) || !InUnitRange(lrY)) {
                    wrapV = 1;
                }
            }
        }
    }

    if ((xmlNode->texAttrFlags & 1u) != 0) {
        SimpleTexEnsureMaskData(tex);
        tex->maskData->flags |= 1u;
        const char* src = xmlNode->maskPath;
        size_t i = 0;
        for (; i < 259 && src[i] != '\0'; ++i) {
            tex->maskData->maskPath[i] = src[i];
        }
        tex->maskData->maskPath[i] = '\0';
    }

    if ((xmlNode->texAttrFlags & 2u) != 0) {
        if ((xmlNode->texAttrFlags & 4u) != 0) {
            const char* n = tex->vtable->getName(tex);
            result = SimpleTexLogXmlError(statusLog, 1, "Texture %s: Has both atlas and file name. Using atlas.", n ? n : "<unnamed>");
        } else {
            uint32_t loaded = SimpleTexLoadFile(tex, xmlNode->filePath, wrapH, wrapV, 1, 1, 0);
            result = static_cast<uint8_t>(loaded);
            if (loaded) {
                if (parsedColor != 0) {
                    result = SimpleTexSetVertexColor(tex, &parsedColor);
                }
            } else {
                const char* n = tex->vtable->getName(tex);
                SimpleTexLogXmlError(statusLog, 1, "Texture %s: Unable to load texture file %s", n ? n : "<unnamed>", xmlNode->filePath);
                uint32_t greenFallback = 0xFF00FF00u;
                result = SimpleTexSetSolidColor(tex, &greenFallback);
            }
        }
    }

    if ((xmlNode->texAttrFlags & 4u) != 0) {
        struct ScaleCtx {
            float   scale;
            uint8_t useScale;
        } scaleCtx = {SimpleTexGetUiScale(tex), 1};

        uint32_t atlasScratch[4] = {};
        void* atlasEntry = SimpleTexLookupAtlasEntry(atlasScratch, xmlNode->atlasName, &scaleCtx);
        uint32_t applied = SimpleTexApplyAtlas(tex, atlasEntry, 1, 0);
        result = static_cast<uint8_t>(applied);
        if (applied) {
            if (parsedColor != 0) {
                result = SimpleTexSetVertexColor(tex, &parsedColor);
            }
            if ((xmlNode->texAttrFlags & 0x8000000u) != 0) {
                SimpleTexCopyAtlasTransform(&tex->atlasTransformTag, atlasScratch);
                tex->layoutVtable->onAtlasSizeApplied(&tex->layoutVtable);
            }
        } else {
            const char* n = tex->vtable->getName(tex);
            SimpleTexLogXmlError(statusLog, 1, "Texture %s: Unable to load atlas entry %s", n ? n : "<unnamed>", xmlNode->atlasName);
            uint32_t greenFallback = 0xFF00FF00u;
            result = SimpleTexSetSolidColor(tex, &greenFallback);
        }
    }

    if ((xmlNode->texAttrFlags & 8u) != 0) {
        uint8_t newBlend = xmlNode->blendMode;
        uint8_t oldBlend = tex->blendMode;
        if (newBlend != oldBlend) {
            tex->blendMode = newBlend;
            uint8_t effOld = (tex->blendModeOverride != -1 && oldBlend < 2u) ? 2u : oldBlend;
            uint8_t effNew = (tex->blendModeOverride != -1 && newBlend < 2u) ? 2u : newBlend;
            if (effNew != effOld) {
                result = SimpleTexMarkDirty(tex);
            }
        }
    }

    if ((xmlNode->regionFlags & 1u) != 0) {
        float a = xmlNode->alphaValue;
        float clampedA = (a >= 0.0f) ? std::fmin(a, 1.0f) : 0.0f;
        if ((tex->extraFlags & 1u) == 0) {
            uint32_t rgba = 0;
            SimpleTexGetVertexColor(tex, &rgba);
            uint8_t alphaByte = static_cast<uint8_t>(static_cast<int32_t>(clampedA * 255.0f));
            rgba = (rgba & 0x00FFFFFFu) | (static_cast<uint32_t>(alphaByte) << 24);
            result = SimpleTexSetVertexColor(tex, &rgba);
        }
    }

    uint32_t tailAttr = xmlNode->texAttrFlags;
    if ((tailAttr & 0x1000000u) != 0) {
        float desatFlag = ((tailAttr & 0x2000000u) != 0) ? 1.0f : 0.0f;
        if (desatFlag != tex->desaturationFlag) {
            tex->desaturationFlag = desatFlag;
            result = SimpleTexMarkDirty(tex);
        }
    }

    if ((tailAttr & 0x20000000u) != 0) {
        tex->textureFlags = (tex->textureFlags & ~0x20000u) | ((tailAttr >> 13) & 0x20000u);
    }

    if ((tailAttr & 0x4000000u) != 0) {
        float rawDesat = xmlNode->desaturationValue;
        float clampedDesat = 0.0f;
        if (rawDesat >= 0.0f) {
            clampedDesat = (rawDesat <= 1.0f) ? rawDesat : 1.0f;
        }
        if (clampedDesat != tex->desaturationAmount) {
            tex->desaturationAmount = clampedDesat;
            result = SimpleTexMarkDirty(tex);
        }
    }

    return result;
}

}  // namespace wow
