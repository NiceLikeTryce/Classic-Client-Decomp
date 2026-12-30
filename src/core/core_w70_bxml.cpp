// Wave 70 Tier 1 core BinaryXML element dispatch parser.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {

struct BxmlNode70 {
    u8    pad00[112];
    i32   bodySize;     // +112
    u32   pad74;
    void* attrs;        // +120
    u8    pad80[16];
    u32   flags90;      // +144
    u8    pad94[148];
    u32   widgetType;   // +296
    u8    pad12C[12];
    u32   subType;      // +312
    u8    pad13C[28];
    u8    extra344[8];  // +344
    u32   styleFlags;   // +352
    u32   msgFlags;     // +356
    float msgDisplay;   // +360
    float msgFadeDur;   // +364
    float msgFadePow;   // +368
    u32   pad174;
    u32   sliderOpt;    // +376
    float sliderStep;   // +380
    i32   sliderPages;  // +384
    u8    sliderObey;   // +388
    u8    pad185[3];
    u32   checkFlags;   // +392
    u32   pad18C;
    u8    end400[136];  // +400..+536
};
static_assert(offsetof(BxmlNode70, bodySize) == 112, "bodySize mismatch");
static_assert(offsetof(BxmlNode70, attrs) == 120, "attrs mismatch");
static_assert(offsetof(BxmlNode70, flags90) == 144, "flags90 mismatch");
static_assert(offsetof(BxmlNode70, widgetType) == 296, "widgetType mismatch");
static_assert(offsetof(BxmlNode70, subType) == 312, "subType mismatch");
static_assert(offsetof(BxmlNode70, styleFlags) == 352, "styleFlags mismatch");
static_assert(offsetof(BxmlNode70, msgFlags) == 356, "msgFlags mismatch");
static_assert(offsetof(BxmlNode70, sliderStep) == 380, "sliderStep mismatch");
static_assert(offsetof(BxmlNode70, sliderPages) == 384, "sliderPages mismatch");
static_assert(offsetof(BxmlNode70, sliderObey) == 388, "sliderObey mismatch");
static_assert(offsetof(BxmlNode70, checkFlags) == 392, "checkFlags mismatch");

struct BxmlCtx70 {
    u64   pad00;
    void* tailPtr;      // +8
};

struct BxmlTemplateRec70 {
    u8          pad00[24];
    const char* parentName;
};

extern "C" {
    const char* w70c_bxml_attr(void* attrs, const char* name);
    u8          w70c_bxml_bool(const char* val);
    double      w70c_bxml_float(const char* val);
    i32         w70c_bxml_fill_style(const char* val);
    char        w70c_bxml_button(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_chain(BxmlNode70* n, void* cb, BxmlCtx70* ctx);
    char        w70c_bxml_status(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_frame(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_texture(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_line(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_model(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_cooldown(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_editbox(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_blob(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_minimap(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_fontstr(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_html(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_browser(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_scene(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_checkout(BxmlNode70* n, BxmlCtx70* ctx);
    char        w70c_bxml_fow(BxmlNode70* n, BxmlCtx70* ctx);
    void        w70c_bxml_cb_btn();
    void        w70c_bxml_cb_slider();
    void        w70c_bxml_cb_scroll();
    void        w70c_bxml_cb_msg();
    void        w70c_bxml_cb_color();
    BxmlTemplateRec70* w70c_bxml_lookup(const char* name, void* out, i32* isNew);
    void        w70c_bxml_release(const char* name);

// 0x14098B9E0 (556B) BinaryXML parse widget element type and attributes
char __fastcall BxmlParseWidgetElement70(BxmlNode70* node, BxmlCtx70* ctx, const char* tag) {
    if (!std::strcmp(tag, "button")) {
        node->widgetType = 101;
        node->checkFlags = 0;
        ctx->tailPtr = &node->checkFlags;
        return w70c_bxml_button(node, ctx);
    }
    if (!std::strcmp(tag, "checkbutton")) {
        node->widgetType = 102;
        ctx->tailPtr = node->end400;
        node->flags90 |= 0x10u;
        const char* v = w70c_bxml_attr(node->attrs, "checked");
        if (v && *v) {
            node->checkFlags |= 1u;
            node->checkFlags = (node->checkFlags & ~2u) | (static_cast<u32>(w70c_bxml_bool(v)) << 1);
        }
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        w70c_bxml_button(node, ctx);
        return w70c_bxml_chain(node, reinterpret_cast<void*>(&w70c_bxml_cb_btn), ctx);
    }
    if (!std::strcmp(tag, "slider")) {
        node->widgetType = 125;
        ctx->tailPtr = &node->checkFlags;
        node->flags90 |= 0x8000u;
        const char* vs = w70c_bxml_attr(node->attrs, "valueStep");
        if (vs && *vs) {
            node->styleFlags |= 0x10u;
            node->sliderStep = static_cast<float>(w70c_bxml_float(vs));
        }
        const char* sp = w70c_bxml_attr(node->attrs, "stepsPerPage");
        if (sp && *sp) {
            node->styleFlags |= 0x20u;
            const i32 base = (sp[0] == '0' && ((sp[1] - 'X') & 0xDF) == 0) ? 16 : 10;
            node->sliderPages = static_cast<i32>(std::strtol(sp, nullptr, base));
        }
        const char* ob = w70c_bxml_attr(node->attrs, "obeyStepOnDrag");
        if (ob && *ob) {
            node->sliderOpt |= 1u;
            node->sliderObey = w70c_bxml_bool(ob);
        }
        node->subType = 3;
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        w70c_bxml_status(node, ctx);
        return w70c_bxml_chain(node, reinterpret_cast<void*>(&w70c_bxml_cb_slider), ctx);
    }
    if (!std::strcmp(tag, "scrollframe")) {
        node->widgetType = 124;
        ctx->tailPtr = &node->styleFlags;
        node->bodySize = 352;
        w70c_bxml_frame(node, ctx);
        return w70c_bxml_chain(node, reinterpret_cast<void*>(&w70c_bxml_cb_scroll), ctx);
    }
    if (!std::strcmp(tag, "texture")) {
        node->widgetType = 130;
        ctx->tailPtr = &node->msgFadePow;
        return w70c_bxml_texture(node, ctx);
    }
    if (!std::strcmp(tag, "line")) {
        node->widgetType = 210;
        ctx->tailPtr = &node->sliderOpt;
        return w70c_bxml_line(node, ctx);
    }
    if (!std::strcmp(tag, "model")) {
        node->widgetType = 111;
        ctx->tailPtr = &node->sliderPages;
        return w70c_bxml_model(node, ctx);
    }
    if (!std::strcmp(tag, "movieframe") || !std::strcmp(tag, "worldframe") ||
        !std::strcmp(tag, "gametooltip") || !std::strcmp(tag, "offscreenframe") ||
        !std::strcmp(tag, "unitpositionframe")) {
        if (!std::strcmp(tag, "movieframe")) node->widgetType = 118;
        else if (!std::strcmp(tag, "worldframe")) node->widgetType = 132;
        else if (!std::strcmp(tag, "gametooltip")) node->widgetType = 108;
        else if (!std::strcmp(tag, "offscreenframe")) node->widgetType = 209;
        else node->widgetType = 211;
        ctx->tailPtr = &node->styleFlags;
        node->bodySize = 352;
        return w70c_bxml_frame(node, ctx);
    }
    if (!std::strcmp(tag, "modelffx")) {
        node->widgetType = 116;
        ctx->tailPtr = &node->checkFlags;
        node->flags90 |= 0x400000u;
        const char* g = w70c_bxml_attr(node->attrs, "glow");
        if (g) {
            node->sliderPages |= 1;
            const float gf = static_cast<float>(w70c_bxml_float(g));
            std::memcpy(&node->sliderObey, &gf, sizeof(gf));
        }
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        w70c_bxml_model(node, ctx);
        return 1;
    }
    if (!std::strcmp(tag, "messageframe")) {
        node->widgetType = 109;
        ctx->tailPtr = &node->sliderOpt;
        node->flags90 |= 0x4000u;
        const char* fd = w70c_bxml_attr(node->attrs, "fade");
        if (fd && *fd) {
            node->msgFlags |= 1u;
            node->msgFlags = (node->msgFlags & ~2u) | (static_cast<u32>(w70c_bxml_bool(fd)) << 1);
        }
        const char* dd = w70c_bxml_attr(node->attrs, "displayDuration");
        if (dd && *dd) {
            node->msgFlags |= 4u;
            node->msgDisplay = static_cast<float>(w70c_bxml_float(dd));
        }
        const char* fdu = w70c_bxml_attr(node->attrs, "fadeDuration");
        if (fdu && *fdu) {
            node->msgFlags |= 8u;
            node->msgFadeDur = static_cast<float>(w70c_bxml_float(fdu));
        }
        const char* fp = w70c_bxml_attr(node->attrs, "fadePower");
        if (fp && *fp) {
            node->msgFlags |= 0x10u;
            node->msgFadePow = static_cast<float>(w70c_bxml_float(fp));
        }
        const char* im = w70c_bxml_attr(node->attrs, "insertMode");
        if (im && *im) {
            node->styleFlags = (_stricmp(im, "BOTTOM") == 0) ? 1u : 0u;
            node->msgFlags |= 0x20u;
        }
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        w70c_bxml_frame(node, ctx);
        return w70c_bxml_chain(node, reinterpret_cast<void*>(&w70c_bxml_cb_msg), ctx);
    }
    if (!std::strcmp(tag, "statusbar")) {
        node->widgetType = 126;
        ctx->tailPtr = &node->sliderOpt;
        node->flags90 |= 0x400u;
        node->subType = 2;
        const char* rt = w70c_bxml_attr(node->attrs, "rotatesTexture");
        if (rt && *rt) {
            node->styleFlags |= 0x40u;
            node->styleFlags = (node->styleFlags & ~0x200u) | (static_cast<u32>(w70c_bxml_bool(rt)) << 9);
        }
        const char* rf = w70c_bxml_attr(node->attrs, "reverseFill");
        if (rf && *rf) {
            node->styleFlags |= 0x80u;
            node->styleFlags = (node->styleFlags & ~0x400u) | (static_cast<u32>(w70c_bxml_bool(rf)) << 10);
        }
        const char* fs = w70c_bxml_attr(node->attrs, "fillStyle");
        if (fs && *fs && w70c_bxml_fill_style(fs))
            node->styleFlags |= 0x100u;
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        w70c_bxml_status(node, ctx);
        return w70c_bxml_chain(node, reinterpret_cast<void*>(&w70c_bxml_cb_msg), ctx);
    }
    if (!std::strcmp(tag, "cooldown")) {
        node->widgetType = 104;
        ctx->tailPtr = &node->msgDisplay;
        return w70c_bxml_cooldown(node, ctx);
    }
    if (!std::strcmp(tag, "editbox")) {
        node->widgetType = 106;
        ctx->tailPtr = &node->sliderPages;
        return w70c_bxml_editbox(node, ctx);
    }
    if (!std::strcmp(tag, "blobframe")) {
        node->widgetType = 120;
        ctx->tailPtr = &node->checkFlags;
        return w70c_bxml_blob(node, ctx);
    }
    if (!std::strcmp(tag, "questpoiframe") || !std::strcmp(tag, "archaeologydigsiteframe") || !std::strcmp(tag, "scenariopoiframe")) {
        if (!std::strcmp(tag, "questpoiframe")) {
            node->widgetType = 121;
            node->flags90 |= 0x1000000u;
        } else if (!std::strcmp(tag, "archaeologydigsiteframe")) {
            node->widgetType = 122;
            node->flags90 |= 0x2000000u;
        } else {
            node->widgetType = 123;
            node->flags90 |= 0x4000000u;
        }
        ctx->tailPtr = &node->checkFlags;
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        w70c_bxml_blob(node, ctx);
        return 1;
    }
    if (!std::strcmp(tag, "minimap")) {
        node->widgetType = 110;
        ctx->tailPtr = node->end400 + 136;
        return w70c_bxml_minimap(node, ctx);
    }
    if (!std::strcmp(tag, "playermodel") || !std::strcmp(tag, "dressupmodel") ||
        !std::strcmp(tag, "tabardmodel") || !std::strcmp(tag, "uicamera")) {
        node->widgetType = !std::strcmp(tag, "playermodel") ? 119
                         : !std::strcmp(tag, "dressupmodel") ? 105
                         : !std::strcmp(tag, "tabardmodel") ? 127 : 129;
        ctx->tailPtr = &node->sliderPages;
        node->bodySize = 384;
        return w70c_bxml_model(node, ctx);
    }
    if (!std::strcmp(tag, "cinematicmodel")) {
        node->widgetType = 128;
        ctx->tailPtr = &node->checkFlags;
        const char* fl = w70c_bxml_attr(node->attrs, "facingLeft");
        if (fl) {
            node->sliderPages |= 1;
            node->sliderPages = (node->sliderPages & ~2) | (static_cast<i32>(w70c_bxml_bool(fl)) << 1);
        }
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        return w70c_bxml_model(node, ctx);
    }
    if (!std::strcmp(tag, "fontstring")) {
        node->widgetType = 107;
        ctx->tailPtr = node->extra344;
        return w70c_bxml_fontstr(node, ctx);
    }
    if (!std::strcmp(tag, "colorselect")) {
        node->widgetType = 103;
        ctx->tailPtr = &node->styleFlags;
        node->flags90 |= 0x8000000u;
        node->bodySize = static_cast<i32>(static_cast<u8*>(ctx->tailPtr) - reinterpret_cast<u8*>(node));
        w70c_bxml_frame(node, ctx);
        return w70c_bxml_chain(node, reinterpret_cast<void*>(&w70c_bxml_cb_color), ctx);
    }
    if (!std::strcmp(tag, "simplehtml")) return w70c_bxml_html(node, ctx);
    if (!std::strcmp(tag, "frame")) {
        node->widgetType = 82;
        ctx->tailPtr = &node->styleFlags;
        return w70c_bxml_frame(node, ctx);
    }
    if (!std::strcmp(tag, "browser")) return w70c_bxml_browser(node, ctx);
    if (!std::strcmp(tag, "modelscene")) return w70c_bxml_scene(node, ctx);
    if (!std::strcmp(tag, "checkout")) return w70c_bxml_checkout(node, ctx);
    if (!std::strcmp(tag, "fogofwarframe")) return w70c_bxml_fow(node, ctx);

    char lowerName[128]{};
    char parentBuf[128]{};
    std::strncpy(lowerName, tag, sizeof(lowerName) - 1);
    i32 isNew = 1;
    void* dummy = nullptr;
    BxmlTemplateRec70* rec = w70c_bxml_lookup(lowerName, &dummy, &isNew);
    char ok = 0;
    if (rec && !isNew) {
        std::strncpy(parentBuf, rec->parentName, sizeof(parentBuf) - 1);
        _strlwr(parentBuf);
        ok = BxmlParseWidgetElement70(node, ctx, parentBuf);
        w70c_bxml_release(lowerName);
    }
    return ok;
}

} // extern "C"

} // namespace wow
