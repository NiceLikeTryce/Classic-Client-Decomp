#include "wow/data.h"

#include <cstdint>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x141FA6010
void BnlCert_CopyField_141FA6010(void* dst, const void* src);
// 0x14027D160
void BnlCert_CopyString_14027D160(void* dst, const void* src);
// 0x141F48B00
void BnlCert_CopyChain_141F48B00(void* dst, const void* src);

// 0x1420F94C0
void BnlRangeVal_Init_1420F94C0(void* dst, const void* lo, const void* hi);
// 0x1420F9460
void BnlRangeVal_Copy_1420F9460(void* dst, const void* src);
// 0x1420F9750
std::int32_t BnlRangeVal_Compare_1420F9750(const void* a, const void* b);
// 0x1420F9C50
void BnlRangeVal_Assign_1420F9C50(void* dst, const void* src);
// 0x1420F95B0
void BnlRangeVal_Destroy_1420F95B0(void* val);
// 0x1420F9AF0
void BnlRangeVal_Sub_1420F9AF0(void* dst, const void* src);
// 0x1420F9CC0
void BnlRangeVal_ScaleBy_1420F9CC0(void* val, std::int32_t shift);
// 0x1420F9A00
void BnlRangeVal_Add_1420F9A00(void* dst, const void* src);

// 0x14201B3A0
void UiText_CalcLineBounds_14201B3A0(float outBounds[6], const void* layout, std::int32_t startIdx);

} // extern "C"

struct UiFontMetrics {
    std::int32_t glyphCount;    // 0x00
    std::uint32_t pad04;
    const float* advances;      // 0x08
    float fallbackAdvance;      // 0x10
    float baseFontSize;         // 0x14
};

struct UiTextContext {
    std::uint8_t pad00[0x1A78];
    UiFontMetrics* font;        // 0x1A78
    float currentSize;          // 0x1A80
};

// Extern globals anchored to original VAs
// 0x142779DF8
extern void* g_bnlRangeVtblBase;
// 0x142906798
extern void* g_bnlRangeVtblFinal;
// 0x14329D1A8
extern UiTextContext* g_uiTextContext;

namespace {

struct BnlCertificateInfo {
    std::uint8_t partA[0x128]; // 0x000
    std::uint8_t partB[0x128]; // 0x128
    std::uint8_t subject[0x28];// 0x250
    std::uint64_t notBefore;   // 0x278
    std::uint64_t notAfter;    // 0x280
    void* chainData;           // 0x288
    std::uint64_t chainLen;    // 0x290
    std::uint64_t chainCap;    // 0x298
};
static_assert(sizeof(BnlCertificateInfo) == 0x2A0, "BnlCertificateInfo size");
static_assert(offsetof(BnlCertificateInfo, partB) == 0x128, "partB offset");
static_assert(offsetof(BnlCertificateInfo, subject) == 0x250, "subject offset");
static_assert(offsetof(BnlCertificateInfo, chainData) == 0x288, "chainData offset");

struct BnlCertVec {
    BnlCertificateInfo* data; // 0x00
    std::uint64_t size;       // 0x08
    std::int64_t capTagged;   // 0x10 (MSB = inline)
};

struct BnlRangeBox {
    void* vtbl;              // 0x00
    const void* owner;       // 0x08
    std::uint8_t minX[0x20]; // 0x10
    std::uint8_t maxX[0x20]; // 0x30
    std::uint8_t minY[0x20]; // 0x50
    std::uint8_t valA[0x20]; // 0x70
    std::uint8_t valB[0x20]; // 0x90
    std::uint8_t span[0x20]; // 0xB0
    std::uint8_t extA[0x20]; // 0xD0
    std::uint8_t extB[0x20]; // 0xF0
    std::uint8_t valid;      // 0x110
};
static_assert(offsetof(BnlRangeBox, valB) == 0x90, "valB offset");
static_assert(offsetof(BnlRangeBox, extB) == 0xF0, "extB offset");
static_assert(offsetof(BnlRangeBox, valid) == 0x110, "valid offset");

struct UiTextLayout {
    std::uint32_t pad00;
    std::int32_t textLen;        // 0x04
    std::uint8_t pad08[0x10];
    const std::uint16_t* chars;  // 0x18
};

struct UiTextCursorPos {
    float x;               // 0x00
    float y;               // 0x04
    float lineHeight;      // 0x08
    std::int32_t lineEnd;  // 0x0C
    std::int32_t lineLen;  // 0x10
    std::int32_t lineStart;// 0x14
};

inline std::uint32_t Fnv1aDataTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141FC0A20 (463B)
void BnlCertVec_Assign(void* dstPtr, void* srcPtr) {
    auto* dst = reinterpret_cast<BnlCertVec*>(dstPtr);
    auto* src = reinterpret_cast<BnlCertVec*>(srcPtr);
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;

    if (src->capTagged >= 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capTagged = static_cast<std::int64_t>(static_cast<std::uint64_t>(src->capTagged) & kCapMask);
        src->capTagged = static_cast<std::int64_t>(static_cast<std::uint64_t>(src->capTagged) & kInlineBit);
        src->data = nullptr;
        src->size = 0u;
        return;
    }

    dst->size = 0u;
    std::uint64_t count = src->size;
    std::uint64_t dstCap = static_cast<std::uint64_t>(dst->capTagged) & kCapMask;
    if (count > dstCap || dst->capTagged >= 0) {
        static const char kTypeTag[] = ".?AUCertificateInfo@browser@bnl@@";
        dst->data = reinterpret_cast<BnlCertificateInfo*>(
            sub_14020B0A0(count * sizeof(BnlCertificateInfo), 0x0B, kTypeTag, Fnv1aDataTag(kTypeTag + 1), -6, 0));
        dst->capTagged = static_cast<std::int64_t>(count & kCapMask);
    }

    for (std::uint64_t i = 0u; i < count; ++i) {
        BnlCertificateInfo* d = &dst->data[i];
        const BnlCertificateInfo* s = &src->data[i];
        BnlCert_CopyField_141FA6010(d->partA, s->partA);
        BnlCert_CopyField_141FA6010(d->partB, s->partB);
        BnlCert_CopyString_14027D160(d->subject, s->subject);
        d->notBefore = s->notBefore;
        d->notAfter = s->notAfter;
        d->chainData = nullptr;
        d->chainLen = 0u;
        d->chainCap = 0u;
        BnlCert_CopyChain_141F48B00(&d->chainData, &s->chainData);
    }
    dst->size = count;
}

// 0x1420F9F40 (457B)
void* BnlRangeBox_Init(
    void* boxPtr,
    const void* unused,
    const void* owner,
    const void* xLo,
    const void* xHi,
    const void* yLo,
    const void* yHi,
    const void* aLo,
    const void* aHi,
    const void* bLo,
    const void* bHi) {
    (void)unused;
    auto* box = reinterpret_cast<BnlRangeBox*>(boxPtr);
    box->owner = owner;
    box->vtbl = &g_bnlRangeVtblBase;

    BnlRangeVal_Init_1420F94C0(box->minX, xLo, xHi);
    BnlRangeVal_Init_1420F94C0(box->maxX, xHi, yLo); // preserved arg order from call regs
    box->vtbl = &g_bnlRangeVtblFinal;
    BnlRangeVal_Init_1420F94C0(box->minY, yLo, yHi);
    BnlRangeVal_Init_1420F94C0(box->valA, aLo, aHi);
    BnlRangeVal_Init_1420F94C0(box->valB, bLo, bHi);

    BnlRangeVal_Copy_1420F9460(box->span, box->valB);
    BnlRangeVal_Copy_1420F9460(box->extA, box->minY);
    BnlRangeVal_Copy_1420F9460(box->extB, box->minY);
    box->valid = 1u;

    if (BnlRangeVal_Compare_1420F9750(box->valA, box->valB) < 0) {
        std::uint8_t tmp[0x20]{};
        BnlRangeVal_Copy_1420F9460(tmp, box->valA);
        BnlRangeVal_Assign_1420F9C50(box->valA, box->valB);
        BnlRangeVal_Assign_1420F9C50(box->valB, tmp);
        BnlRangeVal_Destroy_1420F95B0(tmp);
    }

    BnlRangeVal_Sub_1420F9AF0(box->span, box->valA);

    std::uint8_t halfA[0x20]{};
    std::uint8_t halfB[0x20]{};
    BnlRangeVal_Copy_1420F9460(halfA, box->valA);
    BnlRangeVal_ScaleBy_1420F9CC0(halfA, 1);
    BnlRangeVal_Copy_1420F9460(halfB, box->valB);
    BnlRangeVal_ScaleBy_1420F9CC0(halfB, 1);

    BnlRangeVal_Add_1420F9A00(box->extA, halfA);
    BnlRangeVal_Add_1420F9A00(box->extB, halfB);

    BnlRangeVal_Destroy_1420F95B0(halfB);
    BnlRangeVal_Destroy_1420F95B0(halfA);
    return box;
}

// 0x1420235D0 (441B)
void UiText_ComputeCursorPosition(
    void* outPtr,
    const void* layoutPtr,
    std::int32_t targetIdx,
    std::int32_t snapEnd) {
    auto* out = reinterpret_cast<UiTextCursorPos*>(outPtr);
    const auto* layout = reinterpret_cast<const UiTextLayout*>(layoutPtr);
    const std::int32_t textLen = layout->textLen;
    std::int32_t lineStart = 0;
    std::int32_t pos = 0;

    if (targetIdx == textLen) {
        float bounds[6]{};
        if (snapEnd != 0) {
            UiText_CalcLineBounds_14201B3A0(bounds, layout, 0);
            out->x = bounds[1];
            out->y = 0.0f;
            out->lineHeight = bounds[4] - bounds[3];
            out->lineEnd = 0;
            out->lineLen = textLen;
            return;
        }
        out->x = 0.0f;
        out->y = 0.0f;
        out->lineHeight = 1.0f;
        while (pos < textLen) {
            UiText_CalcLineBounds_14201B3A0(bounds, layout, pos);
            lineStart = pos;
            pos += static_cast<std::int32_t>(bounds[5]);
        }
        out->lineStart = lineStart;
        out->lineEnd = pos;
        out->lineLen = 0;
        return;
    }

    out->y = 0.0f;
    float bounds[6]{};
    UiText_CalcLineBounds_14201B3A0(bounds, layout, 0);
    std::int32_t lineLen = static_cast<std::int32_t>(bounds[5]);
    while (targetIdx >= lineLen + pos) {
        out->y += bounds[2];
        lineStart = pos;
        pos += lineLen;
        UiText_CalcLineBounds_14201B3A0(bounds, layout, pos);
        lineLen = static_cast<std::int32_t>(bounds[5]);
    }

    out->lineEnd = pos;
    out->lineLen = lineLen;
    out->lineStart = lineStart;
    out->lineHeight = bounds[4] - bounds[3];
    out->x = bounds[0];

    for (; pos < targetIdx; ++pos) {
        std::uint16_t ch = layout->chars[pos];
        if (ch == '\n') {
            out->x -= 1.0f;
        } else {
            UiTextContext* ctx = g_uiTextContext;
            UiFontMetrics* font = ctx->font;
            float adv = (ch < font->glyphCount) ? font->advances[ch] : font->fallbackAdvance;
            out->x += (ctx->currentSize / font->baseFontSize) * adv;
        }
    }
}
