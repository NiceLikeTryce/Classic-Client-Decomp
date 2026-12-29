#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SimpleTexXmlChild {
    uint8_t            pad0[136];
    SimpleTexXmlChild* nextSibling;
    uint8_t            pad90[8];
    int32_t            tagType;
    uint8_t            pad9C[4];
    uint32_t           attrMask;
    float              coords[8];
};
static_assert(offsetof(SimpleTexXmlChild, nextSibling) == 136, "nextSibling offset");
static_assert(offsetof(SimpleTexXmlChild, tagType) == 152, "tagType offset");
static_assert(offsetof(SimpleTexXmlChild, attrMask) == 160, "attrMask offset");
static_assert(offsetof(SimpleTexXmlChild, coords) == 164, "coords offset");

struct SimpleTexXmlNode {
    uint8_t            pad0[40];
    const char*        inheritsName;
    uint8_t            pad30[80];
    SimpleTexXmlChild* firstChild;
    uint8_t            pad88[8];
    uint32_t           nodeFlags;
    uint8_t            inheritFlags;
    uint8_t            pad95[99];
    uint32_t           regionFlags;
    uint8_t            padFC[36];
    float              alphaValue;
    uint8_t            pad124[12];
    uint32_t           texAttrFlags;
    float              rotationAngle;
    float              desaturationValue;
    uint8_t            blendMode;
    uint8_t            pad13D[11];
    const char*        filePath;
    uint8_t            pad150[8];
    const char*        atlasName;
    uint8_t            pad160[8];
    const char*        maskPath;
};
static_assert(offsetof(SimpleTexXmlNode, inheritsName) == 40, "inheritsName offset");
static_assert(offsetof(SimpleTexXmlNode, firstChild) == 128, "firstChild offset");
static_assert(offsetof(SimpleTexXmlNode, nodeFlags) == 144, "nodeFlags offset");
static_assert(offsetof(SimpleTexXmlNode, inheritFlags) == 148, "inheritFlags offset");
static_assert(offsetof(SimpleTexXmlNode, regionFlags) == 248, "regionFlags offset");
static_assert(offsetof(SimpleTexXmlNode, alphaValue) == 288, "alphaValue offset");
static_assert(offsetof(SimpleTexXmlNode, texAttrFlags) == 304, "texAttrFlags offset");
static_assert(offsetof(SimpleTexXmlNode, rotationAngle) == 308, "rotationAngle offset");
static_assert(offsetof(SimpleTexXmlNode, desaturationValue) == 312, "desaturationValue offset");
static_assert(offsetof(SimpleTexXmlNode, blendMode) == 316, "blendMode offset");
static_assert(offsetof(SimpleTexXmlNode, filePath) == 328, "filePath offset");
static_assert(offsetof(SimpleTexXmlNode, atlasName) == 344, "atlasName offset");
static_assert(offsetof(SimpleTexXmlNode, maskPath) == 360, "maskPath offset");

struct SimpleTexMaskData {
    uint32_t flags;
    char     maskPath[260];
};

struct SimpleTexVtable {
    void*       pad0;
    const char* (*getName)(void* self);
    void*       pad2[14];
    void        (*loadXml)(void* self, const SimpleTexXmlNode* node, void* statusLog, uint64_t arg4);
    void*       pad17[15];
    void        (*onFlagsChanged)(void* self);
};
static_assert(offsetof(SimpleTexVtable, getName) == 8, "getName offset");
static_assert(offsetof(SimpleTexVtable, loadXml) == 128, "loadXml offset");
static_assert(offsetof(SimpleTexVtable, onFlagsChanged) == 256, "onFlagsChanged offset");

struct SimpleTexLayoutVtable {
    void* pad0[11];
    void  (*onAtlasSizeApplied)(void* layoutSelf);
    void* pad12[10];
    void  (*onDisableSnap)(void* layoutSelf);
    void  (*onEnableSnap)(void* layoutSelf);
};
static_assert(offsetof(SimpleTexLayoutVtable, onAtlasSizeApplied) == 88, "onAtlasSizeApplied offset");
static_assert(offsetof(SimpleTexLayoutVtable, onDisableSnap) == 176, "onDisableSnap offset");
static_assert(offsetof(SimpleTexLayoutVtable, onEnableSnap) == 184, "onEnableSnap offset");

struct SimpleTextureObject {
    const SimpleTexVtable*       vtable;
    uint64_t                     pad08[4];
    const SimpleTexLayoutVtable* layoutVtable;
    uint8_t                      pad30[352];
    uint8_t                      rotationAnchor[56];
    uint64_t                     layoutStateFlags;
    uint8_t                      pad1D0[64];
    int8_t                       blendModeOverride;
    uint8_t                      pad211[2];
    uint8_t                      extraFlags;
    uint32_t                     pad214;
    SimpleTexMaskData*           maskData;
    void*                        loadedTexture;
    uint8_t                      blendMode;
    uint8_t                      pad229[3];
    uint32_t                     atlasTransformTag;
    uint8_t                      pad230[312];
    float                        desaturationFlag;
    float                        desaturationAmount;
    float                        rotationRadians;
    float                        rotationCenterX;
    float                        rotationCenterY;
    uint8_t                      pad37C[32];
    uint32_t                     textureFlags;
};

static_assert(offsetof(SimpleTextureObject, layoutVtable) == 40, "layoutVtable offset");
static_assert(offsetof(SimpleTextureObject, rotationAnchor) == 400, "rotationAnchor offset");
static_assert(offsetof(SimpleTextureObject, layoutStateFlags) == 456, "layoutStateFlags offset");
static_assert(offsetof(SimpleTextureObject, blendModeOverride) == 528, "blendModeOverride offset");
static_assert(offsetof(SimpleTextureObject, extraFlags) == 531, "extraFlags offset");
static_assert(offsetof(SimpleTextureObject, maskData) == 536, "maskData offset");
static_assert(offsetof(SimpleTextureObject, loadedTexture) == 544, "loadedTexture offset");
static_assert(offsetof(SimpleTextureObject, blendMode) == 552, "blendMode offset");
static_assert(offsetof(SimpleTextureObject, atlasTransformTag) == 556, "atlasTransformTag offset");
static_assert(offsetof(SimpleTextureObject, desaturationFlag) == 872, "desaturationFlag offset");
static_assert(offsetof(SimpleTextureObject, desaturationAmount) == 876, "desaturationAmount offset");
static_assert(offsetof(SimpleTextureObject, rotationRadians) == 880, "rotationRadians offset");
static_assert(offsetof(SimpleTextureObject, textureFlags) == 924, "textureFlags offset");

// Reconstructed from sub_1408F89D0 (REAL VA 0x1408F95D0, 3276 bytes)
uint8_t SimpleTextureLoadXml(SimpleTextureObject* tex, const SimpleTexXmlNode* xmlNode, void* statusLog, uint64_t arg4);

}  // namespace wow
