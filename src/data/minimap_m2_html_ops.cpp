#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u32 kAllocLineFree = 4294967290u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kM2SrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Model.cpp";
constexpr const char* kHtmlSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\CSimpleHTML.cpp";

struct BlipRect {
    float maxX;
    float minY;
    float minX;
    float maxY;
};
static_assert(sizeof(BlipRect) == 16, "BlipRect size mismatch");

struct BlipList {
    u32 count;
    u32 pad04;
    BlipRect* data;
    u8 pad10[16];
};
static_assert(sizeof(BlipList) == 32, "BlipList size mismatch");

struct BlipFrameVtbl {
    void* pad00[3];
    void(__fastcall* refresh)(void*);
    void* pad20[8];
    double(__fastcall* getHeight)(void*);
    double(__fastcall* getWidth)(void*);
};
static_assert(offsetof(BlipFrameVtbl, refresh) == 24, "BlipFrameVtbl::refresh offset mismatch");
static_assert(offsetof(BlipFrameVtbl, getHeight) == 96, "BlipFrameVtbl::getHeight offset mismatch");
static_assert(offsetof(BlipFrameVtbl, getWidth) == 104, "BlipFrameVtbl::getWidth offset mismatch");

struct BlipFrame {
    BlipFrameVtbl* vtable;
};

struct SmallStr40 {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 size mismatch");

struct MemberEntry48 {
    u32 memberId;
    u32 flags;
    SmallStr40 name;
};
static_assert(sizeof(MemberEntry48) == 48, "MemberEntry48 size mismatch");
static_assert(offsetof(MemberEntry48, name) == 8, "MemberEntry48::name offset mismatch");

struct MemberListMgr {
    u8 active;
    u8 pad01[15];
    MemberEntry48* data;
    u64 count;
};
static_assert(offsetof(MemberListMgr, data) == 16, "MemberListMgr::data offset mismatch");
static_assert(offsetof(MemberListMgr, count) == 24, "MemberListMgr::count offset mismatch");

struct M2SkinSection {
    u8 pad00[28];
    u16 geosetCount;
    u16 geosetHi;
    u32 geosetLo;
    u8 pad24[36];
};
static_assert(sizeof(M2SkinSection) == 72, "M2SkinSection size mismatch");
static_assert(offsetof(M2SkinSection, geosetCount) == 28, "M2SkinSection::geosetCount offset mismatch");

struct M2ParticleHdr {
    u8 pad00[2];
    u16 ptrHi;
    u32 ptrLo;
};
static_assert(sizeof(M2ParticleHdr) == 8, "M2ParticleHdr size mismatch");

struct M2ParticleCount {
    u8 pad00[296];
    u16 count;
};
static_assert(offsetof(M2ParticleCount, count) == 296, "M2ParticleCount::count offset mismatch");

struct M2SharedData {
    u8 pad00[27];
    u8 maxLod;
    u8 pad1C[444];
    M2ParticleCount* particleCount;
    u8 pad1E0[136];
    M2SkinSection* skins[4];
    u8 pad288[464];
    M2ParticleHdr* particleHdr;
};
static_assert(offsetof(M2SharedData, maxLod) == 27, "M2SharedData::maxLod offset mismatch");
static_assert(offsetof(M2SharedData, particleCount) == 472, "M2SharedData::particleCount offset mismatch");
static_assert(offsetof(M2SharedData, skins) == 616, "M2SharedData::skins offset mismatch");
static_assert(offsetof(M2SharedData, particleHdr) == 1112, "M2SharedData::particleHdr offset mismatch");

struct M2ModelCmdNode {
    u32 kind;
    u32 pad04;
    void* next;
    u32 time;
    u32 pad14;
    u32 minId;
    u32 maxId;
    i32 visible;
};
static_assert(offsetof(M2ModelCmdNode, time) == 16, "M2ModelCmdNode::time offset mismatch");
static_assert(offsetof(M2ModelCmdNode, minId) == 24, "M2ModelCmdNode::minId offset mismatch");
static_assert(offsetof(M2ModelCmdNode, visible) == 32, "M2ModelCmdNode::visible offset mismatch");

struct M2ModelMgr {
    u8 pad00[120];
    u32 curTime;
};
static_assert(offsetof(M2ModelMgr, curTime) == 120, "M2ModelMgr::curTime offset mismatch");

struct M2ParticleObj {
    u8 pad00[480];
    u32 flags;
};
static_assert(offsetof(M2ParticleObj, flags) == 480, "M2ParticleObj::flags offset mismatch");

struct M2GeosetModel {
    u8 pad00[8];
    u8 readyFlags;
    u8 pad09[15];
    M2ModelMgr* mgr;
    u8 pad20[72];
    M2ModelCmdNode** cmdTail;
    u8 pad70[721];
    u8 activeLod;
    u8 pad342[142];
    M2SharedData* shared;
    u8 pad3D8[152];
    u8* lodBitsets[4];
    u8 pad490[288];
    M2ParticleObj** particles;
    u8 pad5B8[24];
    u8* cachedSkin;
    u8 pad5D8[118];
    u8 dirtySkin;
};
static_assert(offsetof(M2GeosetModel, readyFlags) == 8, "M2GeosetModel::readyFlags offset mismatch");
static_assert(offsetof(M2GeosetModel, cmdTail) == 104, "M2GeosetModel::cmdTail offset mismatch");
static_assert(offsetof(M2GeosetModel, activeLod) == 833, "M2GeosetModel::activeLod offset mismatch");
static_assert(offsetof(M2GeosetModel, shared) == 976, "M2GeosetModel::shared offset mismatch");
static_assert(offsetof(M2GeosetModel, lodBitsets) == 1136, "M2GeosetModel::lodBitsets offset mismatch");
static_assert(offsetof(M2GeosetModel, particles) == 1456, "M2GeosetModel::particles offset mismatch");
static_assert(offsetof(M2GeosetModel, cachedSkin) == 1488, "M2GeosetModel::cachedSkin offset mismatch");
static_assert(offsetof(M2GeosetModel, dirtySkin) == 1614, "M2GeosetModel::dirtySkin offset mismatch");

struct XmlChildNode {
    u8 pad00[136];
    XmlChildNode* next;
    u8 pad90[8];
    u32 tagId;
};
static_assert(offsetof(XmlChildNode, next) == 136, "XmlChildNode::next offset mismatch");
static_assert(offsetof(XmlChildNode, tagId) == 152, "XmlChildNode::tagId offset mismatch");

struct HtmlXmlNode {
    u8 pad00[128];
    XmlChildNode* firstChild;
    u8 pad88[8];
    u32 flags;
    u8 pad94[12];
    std::int8_t fontNameFlag;
    u8 padA1[15];
    const char* fontName;
    u8 padB8[168];
    u32 htmlFlags;
    u8 pad164[12];
    const char* textStr;
    u8 pad178[8];
    u64 fileRef;
};
static_assert(offsetof(HtmlXmlNode, firstChild) == 128, "HtmlXmlNode::firstChild offset mismatch");
static_assert(offsetof(HtmlXmlNode, flags) == 144, "HtmlXmlNode::flags offset mismatch");
static_assert(offsetof(HtmlXmlNode, fontNameFlag) == 160, "HtmlXmlNode::fontNameFlag offset mismatch");
static_assert(offsetof(HtmlXmlNode, fontName) == 176, "HtmlXmlNode::fontName offset mismatch");
static_assert(offsetof(HtmlXmlNode, htmlFlags) == 352, "HtmlXmlNode::htmlFlags offset mismatch");
static_assert(offsetof(HtmlXmlNode, textStr) == 368, "HtmlXmlNode::textStr offset mismatch");
static_assert(offsetof(HtmlXmlNode, fileRef) == 384, "HtmlXmlNode::fileRef offset mismatch");

struct HtmlFrameVtbl {
    void* pad00;
    const char*(__fastcall* getName)(void*);
    void* pad10[7];
    const char*(__fastcall* getTypeName)(void*);
};
static_assert(offsetof(HtmlFrameVtbl, getName) == 8, "HtmlFrameVtbl::getName offset mismatch");
static_assert(offsetof(HtmlFrameVtbl, getTypeName) == 72, "HtmlFrameVtbl::getTypeName offset mismatch");

struct HtmlFrame {
    HtmlFrameVtbl* vtable;
    u8 pad08[796];
    u8 autoSize;
    u8 pad325[11];
    void* fontSlots[4];
    char* rawText;
};
static_assert(offsetof(HtmlFrame, autoSize) == 804, "HtmlFrame::autoSize offset mismatch");
static_assert(offsetof(HtmlFrame, fontSlots) == 816, "HtmlFrame::fontSlots offset mismatch");
static_assert(offsetof(HtmlFrame, rawText) == 848, "HtmlFrame::rawText offset mismatch");

} // namespace

extern "C" {
extern float g_w55c_mapMaxX;                                                        // 0x142B8CE58
extern float g_w55c_mapMaxY;                                                        // 0x142B8CE54
extern BlipList g_w55c_blipLists[];                                                 // 0x1431FB330

void w55c_FreeTagged(void* ptr, const char* tag, u32 line);                         // 0x14020BD90
void w55c_StrAssign(SmallStr40* dst, const char* ptr, u64 len);                     // 0x140200F20

void w55c_BlipResolveRect(BlipRect* outRect, u32 mapId, const BlipRect* inRect);    // 0x141968150
void w55c_BlipListGrow(BlipList* list, u32 delta);                                  // 0x141968760
void w55c_FrameSetPoint(void* frame, i32 point, const void* rel, i32 relPt, float x, float y, i32 flag); // 0x1408CB9B0
u64 w55c_FrameShow(void* frame, u64 unused, u8 flag);                               // 0x1408F0940

u8 w55c_MemberListReady();                                                          // 0x141939700
void w55c_MemberListSave(MemberListMgr* mgr);                                       // 0x141940DB0
i32 w55c_GetMemberTag(const u32* id);                                               // 0x141BB4E30
u64 w55c_NotifyMemberRemoved(const void* arg);                                      // 0x141042DF0

M2ModelCmdNode* w55c_M2AllocCmd(void* model, u32 a2, u32 a3, u32 a4);               // 0x14116C460
void w55c_M2InvalidateSkin(void* model);                                            // 0x1411882C0
void w55c_M2DestroySkinBufA(void* p);                                               // 0x1403E2E00
void w55c_M2DestroySkinBufB(void* p);                                               // 0x1403E5800

void w55c_SimpleFrameLoadXml();                                                     // 0x1408EC920
void* w55c_FindFontObject(const char* name, i32 create);                            // 0x1408E6940
void w55c_XmlWarn(void* ctx, i32 level, const char* fmt, ...);                      // 0x1405B84E0
void w55c_FontLoadXml(void* font, XmlChildNode* node, void* ctx);                   // 0x1408E70F0
u8 w55c_CasReadFile(u64 fileRef, void* outBuf, i32* outSize, u32 a4, i32 a5);       // 0x1405AEC40
void w55c_HtmlSetText(void* frame, void* text, void* ctx, i32 a4, u64 fileRef);     // 0x142443BE0
void w55c_CasFreeFile(void* buf);                                                   // 0x1405B06B0
char* w55c_StrDup(const char* s, void* a2, void* a3);                               // 0x14020C8F0
}

namespace {

BlipRect ClampBlipRect(float cx, float cy, float halfW, float halfH, float fullH, float mapW, float mapH) {
    BlipRect r;
    r.maxX = cy;
    r.minX = cy - fullH;
    r.maxY = cx + halfW;
    r.minY = cx - halfW;
    const float spanX = r.maxX - r.minX;
    const float spanY = r.maxY - r.minY;
    if (r.maxX >= mapW) {
        r.maxX = mapW;
        r.minX = mapW - spanX;
    }
    if (r.minX < 0.0f) {
        r.maxX = spanX;
        r.minX = 0.0f;
    }
    if (r.minY < 0.0f) {
        r.maxY = spanY;
        r.minY = 0.0f;
    }
    if (r.maxY > mapH) {
        r.maxY = mapH;
        r.minY = mapH - spanY;
    }
    return r;
}

void MoveAssignMember(MemberEntry48* dst, MemberEntry48* src) {
    dst->memberId = src->memberId;
    dst->flags = src->flags;
    if (static_cast<std::int64_t>(src->name.cap) < 0) {
        w55c_StrAssign(&dst->name, src->name.data, src->name.len);
        return;
    }
    if (static_cast<std::int64_t>(dst->name.cap) >= 0) {
        w55c_FreeTagged(dst->name.data, kSmallStrTag, kAllocLineFree);
    }
    dst->name.data = src->name.data;
    dst->name.len = src->name.len;
    dst->name.cap = src->name.cap & 0x7FFFFFFFFFFFFFFFULL;
    src->name.data = src->name.inlineBuf;
    src->name.len = 0;
    src->name.cap = 0x800000000000000FULL;
    src->name.inlineBuf[0] = '\0';
}

} // namespace

// 0x1419689B0 (754B)
u64 MinimapClampAndPlaceBlip(i32 mapId, void* rawFrame, i32 iconId, const float* pos, i32 flag) {
    u8* frameBytes = static_cast<u8*>(rawFrame);
    BlipFrame* frame = reinterpret_cast<BlipFrame*>(frameBytes + 40);
    const float w = static_cast<float>(frame->vtable->getHeight(frame));
    const float h = static_cast<float>(frame->vtable->getWidth(frame));
    const float halfW = w * 0.5f;
    const float halfH = h * 0.5f;
    const float mapW = g_w55c_mapMaxX;
    const float mapH = g_w55c_mapMaxY;

    BlipRect rect = ClampBlipRect(pos[0], pos[1], halfW, halfH, h, mapW, mapH);
    float resolved[6]{};
    w55c_BlipResolveRect(reinterpret_cast<BlipRect*>(resolved), static_cast<u32>(mapId), &rect);

    float cx = resolved[0];
    if (cx < halfH) {
        cx = halfH;
    }
    if (cx > mapW - halfH) {
        cx = mapW - halfH;
    }
    float cy = (resolved[3] + resolved[1]) * 0.5f;
    if (cy < halfW) {
        cy = halfW;
    }
    if (cy > mapH - halfW) {
        cy = mapH - halfW;
    }
    rect = ClampBlipRect(cy, cx, halfW, halfH, h, mapW, mapH);

    BlipList* list = &g_w55c_blipLists[mapId];
    w55c_BlipListGrow(list, 1);
    list->data[list->count++] = rect;

    frame->vtable->refresh(frame);
    const i32 anchor = flag != 0 ? 4 : 1;
    w55c_FrameSetPoint(frame, anchor, reinterpret_cast<const u8*>(static_cast<u64>(iconId)) + 40, 6, cy, cx, 1);
    return w55c_FrameShow(rawFrame, 0, 1);
}

// 0x141940800 (728B)
u64 RemoveMemberAndNotify(void* rawMgr, const u32* rawMemberId) {
    MemberListMgr* mgr = static_cast<MemberListMgr*>(rawMgr);
    if (w55c_MemberListReady() == 0 || mgr->active == 0) {
        return 0;
    }

    u64 writeIdx = 0;
    bool found = false;
    for (u64 i = 0; i < mgr->count; ++i) {
        if (mgr->data[i].memberId == *rawMemberId) {
            found = true;
            continue;
        }
        if (found) {
            MoveAssignMember(&mgr->data[writeIdx], &mgr->data[i]);
        }
        ++writeIdx;
    }
    if (found) {
        for (u64 i = writeIdx; i < mgr->count; ++i) {
            if (static_cast<std::int64_t>(mgr->data[i].name.cap) >= 0) {
                w55c_FreeTagged(mgr->data[i].name.data, kSmallStrTag, kAllocLineFree);
            }
        }
        mgr->count = writeIdx;
    }

    w55c_MemberListSave(mgr);
    struct {
        i32 tag;
        u8 ok;
    } evt{w55c_GetMemberTag(rawMemberId), 1};
    return w55c_NotifyMemberRemoved(&evt);
}

// 0x14114CA60 (682B)
char M2ModelSetGeosetRangeVisible(void* rawModel, u32 minId, u32 maxId, i32 visible) {
    M2GeosetModel* model = static_cast<M2GeosetModel*>(rawModel);
    if ((model->readyFlags & 1u) == 0) {
        M2ModelCmdNode* cmd = w55c_M2AllocCmd(model, minId, maxId, minId);
        if (cmd == nullptr) {
            return 0;
        }
        cmd->kind = 2;
        cmd->next = nullptr;
        cmd->time = model->mgr->curTime;
        cmd->minId = minId;
        cmd->maxId = maxId;
        cmd->visible = visible;
        *model->cmdTail = cmd;
        model->cmdTail = reinterpret_cast<M2ModelCmdNode**>(&cmd->next);
        return 0;
    }

    bool activeChanged = false;
    const u32 maxLod = model->shared->maxLod;
    for (u32 lod = 0; lod <= maxLod; ++lod) {
        M2SkinSection* skin = model->shared->skins[lod];
        u8* bits = model->lodBitsets[lod];
        const u64 geosetBase =
            skin->geosetLo | (static_cast<u64>(skin->geosetHi) << 32);
        for (u32 g = 0; g < skin->geosetCount; ++g) {
            const u16 geosetId = *reinterpret_cast<const u16*>(geosetBase + 48ULL * g);
            if (geosetId >= minId && geosetId <= maxId) {
                u8& byte = bits[g >> 3];
                const u8 mask = static_cast<u8>(1u << (g & 7));
                const bool wasOn = (byte & mask) != 0;
                if (wasOn != (visible != 0)) {
                    byte = visible != 0 ? static_cast<u8>(byte | mask) : static_cast<u8>(byte & ~mask);
                    w55c_M2InvalidateSkin(model);
                    if (model->activeLod == lod) {
                        activeChanged = true;
                    }
                }
            }
        }
    }

    if (model->shared->particleHdr != nullptr) {
        const u32 pCount = model->shared->particleCount->count;
        const u64 pBase =
            model->shared->particleHdr->ptrLo |
            (static_cast<u64>(model->shared->particleHdr->ptrHi) << 32);
        for (u32 i = 0; i < pCount; ++i) {
            const u16 id = *reinterpret_cast<const u16*>(pBase + 2ULL * i);
            if (id != 0 && id >= minId && id <= maxId) {
                M2ParticleObj* p = model->particles[i];
                p->flags = visible != 0 ? (p->flags | 2u) : (p->flags & ~2u);
            }
        }
    }

    if (!activeChanged) {
        return 0;
    }
    w55c_M2InvalidateSkin(model);
    if (model->cachedSkin != nullptr) {
        w55c_M2DestroySkinBufA(model->cachedSkin + 48);
        w55c_M2DestroySkinBufB(model->cachedSkin + 64);
        w55c_FreeTagged(model->cachedSkin, kHtmlSrcPath ? kM2SrcPath : kM2SrcPath, 5440);
        model->cachedSkin = nullptr;
    }
    model->dirtySkin = 1;
    return 1;
}

// 0x142442910 (515B)
char SimpleHtmlLoadXml(void* rawFrame, const void* rawNode, void* rawErrCtx) {
    HtmlFrame* frame = static_cast<HtmlFrame*>(rawFrame);
    const HtmlXmlNode* node = static_cast<const HtmlXmlNode*>(rawNode);
    w55c_SimpleFrameLoadXml();
    if ((node->flags & 0x10000u) == 0) {
        return 0;
    }

    if (node->fontNameFlag < 0) {
        void* fontObj = w55c_FindFontObject(node->fontName, 0);
        if (fontObj != nullptr) {
            for (i32 i = 0; i < 4; ++i) {
                u8* slot = static_cast<u8*>(frame->fontSlots[i]) + 32;
                void(__fastcall* setFont)(void*, void*) =
                    reinterpret_cast<void(__fastcall**)(void*, void*)>(*reinterpret_cast<void***>(slot))[1];
                setFont(slot, fontObj);
            }
        } else {
            const char* name = frame->vtable->getName(frame);
            const char* typeName = frame->vtable->getTypeName(frame);
            w55c_XmlWarn(rawErrCtx, 1, "%s %s: Couldn't find font object named %s",
                         typeName, name != nullptr ? name : "<unnamed>", node->fontName);
        }
    }

    for (XmlChildNode* child = node->firstChild; child != nullptr; child = child->next) {
        if (child->tagId == 107) {
            w55c_FontLoadXml(frame->fontSlots[0], child, rawErrCtx);
        } else if (child->tagId == 160) {
            w55c_FontLoadXml(frame->fontSlots[1], child, rawErrCtx);
        } else if (child->tagId == 161) {
            w55c_FontLoadXml(frame->fontSlots[2], child, rawErrCtx);
        } else if (child->tagId == 162) {
            w55c_FontLoadXml(frame->fontSlots[3], child, rawErrCtx);
        }
    }

    if ((node->htmlFlags & 4u) != 0) {
        void* buf[5]{};
        i32 fileSize = 0;
        if (w55c_CasReadFile(node->fileRef, buf, &fileSize, 3u, 32) != 0) {
            w55c_HtmlSetText(frame, buf[0], rawErrCtx, 0, node->fileRef);
            w55c_CasFreeFile(buf[0]);
        }
    }

    if ((node->htmlFlags & 8u) != 0) {
        w55c_FreeTagged(frame->rawText, kHtmlSrcPath, 136);
        frame->rawText = w55c_StrDup(node->textStr, nullptr, nullptr);
    }

    if ((node->htmlFlags & 1u) != 0) {
        frame->autoSize = (node->htmlFlags & 2u) != 0 ? 1 : 0;
    }
    return 1;
}

} // namespace wow
