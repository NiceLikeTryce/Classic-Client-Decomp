#include "wow/render.h"

#include <cstdint>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <smmintrin.h>

extern "C" {
void sub_142038FB0(void* table, void* drawList, std::int32_t colIdx); // 0x142038FB0

extern const std::int16_t kAvCosScaleA[8];      // 0x14294B950
extern const std::int16_t kAvCosScaleB[8];      // 0x14294BA30
extern const std::int16_t kAvCosScaleC[8];      // 0x14294B8E0
extern const std::int16_t kAvRotCoeffHi[8];     // 0x14294B220
extern const std::int16_t kAvRotCoeffLo[8];     // 0x14294B070
extern const std::int32_t kAvRoundBias14[4];    // 0x14294AFA0
extern const std::int8_t kSubpelShuf0[16];      // 0x14294B390
extern const std::int8_t kSubpelShuf1[16];      // 0x14294B3D0
extern const std::int8_t kSubpelShuf2[16];      // 0x14294B410
extern const std::int8_t kSubpelShuf3[16];      // 0x14294B450
extern const std::int16_t kSubpelRound7[8];     // 0x14294B380

extern const double kExpTblLo[32];              // 0x142981EB0
extern const double kExpTblHi[32];              // 0x142981FB0
extern const double kExpPolyC5;                 // 0x142981E60
extern const double kExpPolyC4;                 // 0x142981E70
extern const double kExpPolyC3;                 // 0x142981E80
extern const double kExpPolyC2;                 // 0x142981E90

extern const float kDefaultMatRows[4][4];       // 0x1425E76E0
extern const void* kLogRecordVtable;            // 0x14278E350
extern const void* kTextRecordVtable;           // 0x14278FA20
extern const float kChannelScale;               // 0x1425EB8BC
extern const float kChannelMax;                 // 0x1425E96F0
extern const float kSpeedBaseMax;               // 0x142BA64E0
extern const float kSpeedAltMax;                // 0x142BA64E4
extern const float kSpeedAccelBase;             // 0x1427BA40C
extern const float kSpeedAccelAlt;              // 0x142BA64E8
extern const float kSpeedTurnFactor;            // 0x1427BA41C
extern const float kSpeedHalfDecel;             // 0x1427BA408
extern const float kInitBoundsMin;              // 0x1425E40A8
extern const float kInitBoundsMax;              // 0x1425E40AC
extern const float kMat2Identity[4];            // 0x142967680
extern const float kMat2Two[4];                 // 0x1429676C0
extern const float kMat2DetEps[4];              // 0x1429676D0
extern const std::uint32_t kSignFlipMask[4];    // 0x1425E7740
extern const std::uint8_t kTileWidthTable[64];  // 0x14293B350
extern const std::uint8_t kTileClassTable[64];  // 0x14292F530

struct ChannelEntry {
    std::uint8_t pad0[0x58];
    float gain;
};
struct ChannelRef {
    ChannelEntry* entry;
    std::uint64_t meta;
};
extern ChannelRef gAudioChannels[27];           // 0x1431F91A0

struct TraceRingNode {
    std::uint64_t lo;
    std::uint64_t hi;
    std::uint32_t seq;
    std::uint32_t pad0[3];
};
struct TraceRing {
    TraceRingNode entries[1000];
    std::uint32_t headSeq;
    std::uint32_t count;
    std::uint8_t pad0[0x10];
    void* currentScope;
};
extern TraceRing* gTraceRing;                   // 0x142D20C40

struct ImGuiRect {
    float x0;
    float y0;
    float x1;
    float y1;
};
struct ImGuiCol {
    float width;
    float offsetX;
    float pad0[5];
};
struct ImGuiTable {
    std::uint32_t pad0;
    std::uint32_t flags;
    std::uint8_t vertical;
    std::uint8_t isLayout;
    std::uint8_t pad1[2];
    std::int32_t curCol;
    std::int32_t colCount;
    float workMinX;
    float workMaxX;
    std::uint8_t pad2[0x10];
    ImGuiRect innerRect;
    ImGuiRect savedClip;
    std::uint8_t pad3[0x1C];
    ImGuiCol* cols;
    std::uint8_t bgState[8];
};
struct ImGuiDrawList {
    std::uint8_t pad0[0x58];
    std::int32_t clipStackSize;
    std::uint32_t pad1;
    ImGuiRect* clipStack;
    std::uint8_t pad2[0x20];
    ImGuiRect currentClip;
};
struct ImGuiWin {
    std::uint8_t pad0[0x1E8];
    ImGuiTable* table;
    std::uint8_t pad1[0xD0];
    ImGuiRect clipRect;
    std::uint8_t pad2[0x58];
    ImGuiDrawList* drawList;
};
struct ImGuiCtx {
    std::uint8_t pad0[0x16A4];
    float cellPaddingX;
    std::uint8_t pad1[0x670];
    ImGuiWin* currentWindow;
};
extern ImGuiCtx* gImGuiCtx;                     // 0x14329D1A8
}

namespace {

using u8 = std::uint8_t;
using i8 = std::int8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct LogRecord {
    const void* vtable;
    u8 pad0[0x10];
    u32 refCount;
    u32 pad1;
    u8 flag;
    char title[0x80];
    u8 pad2[0x07];
    u8 guidA[0x10];
    u8 guidB[0x10];
    u32 valA;
    u32 pad3;
    u8 guidC[0x10];
    u32 valB;
    char subtitle[0x31];
    u8 pad4[0x03];
    u32 valC;
    u8 flagA;
    u8 flagB;
};

struct TextRecord {
    const void* vtable;
    u8 pad0[0x10];
    u32 refCount;
    u32 pad1;
    char title[0x80];
    u32 valA;
    u32 valB;
    u64 valC;
    u8 guid[0x10];
    char body[0x401];
};

struct TraceScope {
    const void* tag;
    void* prev;
    u32 seq;
};

struct BoundsState {
    u64 pad0[0x0F];
    float minX;
    float minY;
    float radius;
    float maxX;
    float maxY;
    float maxZ;
};

struct SlotEntryA0 {
    u64 lo;
    u64 hi;
    u8 pad0[0x30];
    u32 subCount;
    u32 pad1;
    u8* subHeap;
    u8 subInline[0x24];
    i32 subInlineCount;
};

struct SlotOwner1608 {
    u32 count;
    u32 pad0;
    SlotEntryA0* heapEntries;
    u8 inlineEntries[0x9F8];
    i32 inlineCount;
    u32 pad1;
    u32 metaCount;
    u32 pad2;
    u8* metaHeap;
    u8 metaInline[0xBF0];
    i32 metaInlineCount;
};

inline void CopyCStringBounded(char* dst, const char* src, u32 maxChars) {
    for (u32 i = 0; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

inline void ApplyImGuiClipRect(ImGuiWin* win, ImGuiDrawList* dl, const ImGuiRect& rect) {
    win->clipRect = rect;
    dl->currentClip = rect;
    dl->clipStack[dl->clipStackSize - 1] = rect;
}

} // namespace

struct RenderStateBlock {
    u8 header[0x40];
    float matrix[16];
    u8 mid[0x40];
    u8 enabled;
    u8 tail[0x1F];
};
static_assert(sizeof(RenderStateBlock) == 0xE0);

struct AudioGainBlock {
    u8 header[0xD0];
    float gains[27];
};

// 0x141449A40 (310B)
extern "C" void RenderStateBlock_InitDefaults(RenderStateBlock* dst) {
    RenderStateBlock tmp = {};
    for (u32 r = 0; r < 4u; ++r) {
        for (u32 c = 0; c < 4u; ++c) {
            tmp.matrix[r * 4u + c] = kDefaultMatRows[r][c];
        }
    }
    tmp.enabled = 1;
    *dst = tmp;
}

// 0x1423421C0 (293B)
extern "C" void Av1_HalfButterfly8(const __m128i* src, __m128i* dst) {
    const __m128i round = _mm_loadu_si128(reinterpret_cast<const __m128i*>(kAvRoundBias14));
    const __m128i s0 = _mm_mulhrs_epi16(_mm_loadu_si128(src), _mm_loadu_si128(reinterpret_cast<const __m128i*>(kAvCosScaleA)));
    const __m128i raw4 = _mm_loadu_si128(src + 4);
    const __m128i a = _mm_mulhrs_epi16(raw4, _mm_loadu_si128(reinterpret_cast<const __m128i*>(kAvCosScaleB)));
    const __m128i b = _mm_mulhrs_epi16(raw4, _mm_loadu_si128(reinterpret_cast<const __m128i*>(kAvCosScaleC)));
    const __m128i abLo = _mm_unpacklo_epi16(a, b);
    const __m128i abHi = _mm_unpackhi_epi16(a, b);
    const __m128i cHi = _mm_loadu_si128(reinterpret_cast<const __m128i*>(kAvRotCoeffHi));
    const __m128i cLo = _mm_loadu_si128(reinterpret_cast<const __m128i*>(kAvRotCoeffLo));
    const __m128i r0 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(abLo, cHi), round), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(abHi, cHi), round), 14));
    const __m128i r1 = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(abLo, cLo), round), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(abHi, cLo), round), 14));
    _mm_storeu_si128(dst + 0, _mm_add_epi16(s0, a));
    _mm_storeu_si128(dst + 1, _mm_add_epi16(s0, r1));
    _mm_storeu_si128(dst + 2, _mm_add_epi16(s0, r0));
    _mm_storeu_si128(dst + 3, _mm_add_epi16(s0, b));
    _mm_storeu_si128(dst + 4, _mm_sub_epi16(s0, b));
    _mm_storeu_si128(dst + 5, _mm_sub_epi16(s0, r0));
    _mm_storeu_si128(dst + 6, _mm_sub_epi16(s0, r1));
    _mm_storeu_si128(dst + 7, _mm_sub_epi16(s0, a));
}

// 0x14258DA94 (290B)
extern "C" void Libm_ExpRangeReduce(
    double x,
    double invStep,
    double scale,
    double hiPart,
    double loPart,
    i32* outExp,
    double* outTbl,
    double* outVal) {
    const double scaled = x * scale;
    const i32 k = static_cast<i32>(scaled > 0.0 ? (scaled + 0.5) : (scaled - 0.5));
    const i32 idx = k & 0x1F;
    const double tblLo = kExpTblLo[idx];
    const double tblHi = kExpTblHi[idx];
    *outExp = (k - idx) >> 5;
    const double r1 = (x - static_cast<double>(k) * hiPart) * invStep;
    const double r2 = (static_cast<double>(-k) * loPart) * invStep;
    const double r = r1 + r2;
    const double poly = ((((kExpPolyC5 * r + kExpPolyC4) * r + kExpPolyC3) * r + kExpPolyC2) * r + 0.5) * (r * r) + r;
    *outTbl = tblLo;
    *outVal = poly * (tblHi + tblLo) + tblHi;
}

// 0x140BD1CF0 (283B)
extern "C" LogRecord* LogRecord_Init(
    LogRecord* self,
    u8 flag,
    const char* title,
    const u8* guidA,
    const u8* guidB,
    u32 valA,
    const u8* guidC,
    u32 valB,
    const char* subtitle,
    u32 valC,
    u8 flagA,
    u8 flagB) {
    self->vtable = &kLogRecordVtable;
    self->refCount = 0;
    self->flag = flag;
    CopyCStringBounded(self->title, title, 0x7Fu);
    for (u32 i = 0; i < 0x10; ++i) {
        self->guidA[i] = guidA[i];
        self->guidB[i] = guidB[i];
        self->guidC[i] = guidC[i];
    }
    self->valA = valA;
    self->valB = valB;
    CopyCStringBounded(self->subtitle, subtitle, 0x30u);
    self->valC = valC;
    self->flagA = flagA;
    self->flagB = flagB;
    return self;
}

// 0x142027E50 (272B)
extern "C" void ImGuiTable_LayoutColumns(i32 colIdx, float posX) {
    for (;;) {
        ImGuiCtx* ctx = gImGuiCtx;
        ImGuiTable* table = ctx->currentWindow->table;
        if (colIdx < 0) {
            colIdx = table->curCol;
        }
        bool hasNext = false;
        float step = 0.0f;
        if ((table->flags & 4u) == 0 && colIdx < table->colCount - 1) {
            hasNext = true;
            const i32 cur = colIdx;
            const float span = table->workMaxX - table->workMinX;
            const float delta = table->isLayout
                ? (table->cols[cur + 1].offsetX - table->cols[cur].offsetX)
                : (table->cols[cur + 1].width - table->cols[cur].width);
            step = span * delta;
        }
        if ((table->flags & 8u) == 0) {
            const float limit = table->workMaxX - static_cast<float>(table->colCount - colIdx) * ctx->cellPaddingX;
            if (posX >= limit) {
                posX = limit;
            }
        }
        table->cols[colIdx].width = (posX - table->workMinX) / (table->workMaxX - table->workMinX);
        if (!hasNext) {
            return;
        }
        posX += (ctx->cellPaddingX > step) ? ctx->cellPaddingX : step;
        ++colIdx;
    }
}

// 0x142337B10 (270B)
extern "C" void Av1_SubpelFilter8Tap(const u8* src, i64 stride, u8* dst, const i8* taps) {
    const __m128i r0 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src));
    const __m128i r1 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + stride));
    const __m128i r2 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + stride * 2));
    const __m128i r3 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + stride * 3));
    const u8* p4 = src + stride * 4;
    const __m128i r4 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(p4));
    const __m128i r5 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(p4 + stride));
    const __m128i r6 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(p4 + stride * 2));
    const __m128i r7 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(p4 + stride * 3));

    const __m128i r01 = _mm_unpacklo_epi16(r0, r1);
    const __m128i r23 = _mm_unpacklo_epi16(r2, r3);
    const __m128i r45 = _mm_unpacklo_epi16(r4, r5);
    const __m128i r67 = _mm_unpacklo_epi16(r6, r7);

    const __m128i r0123Lo = _mm_unpacklo_epi32(r01, r23);
    const __m128i r0123Hi = _mm_unpackhi_epi32(r01, r23);
    const __m128i r4567Lo = _mm_unpacklo_epi32(r45, r67);
    const __m128i r4567Hi = _mm_unpackhi_epi32(r45, r67);

    const __m128i f = _mm_loadu_si128(reinterpret_cast<const __m128i*>(taps));
    const __m128i f0 = _mm_shuffle_epi8(f, _mm_loadu_si128(reinterpret_cast<const __m128i*>(kSubpelShuf0)));
    const __m128i f1 = _mm_shuffle_epi8(f, _mm_loadu_si128(reinterpret_cast<const __m128i*>(kSubpelShuf1)));
    const __m128i f2 = _mm_shuffle_epi8(f, _mm_loadu_si128(reinterpret_cast<const __m128i*>(kSubpelShuf2)));
    const __m128i f3 = _mm_shuffle_epi8(f, _mm_loadu_si128(reinterpret_cast<const __m128i*>(kSubpelShuf3)));

    __m128i sA = _mm_maddubs_epi16(_mm_unpacklo_epi64(r0123Lo, r4567Lo), f0);
    __m128i sB = _mm_maddubs_epi16(_mm_unpackhi_epi64(r0123Lo, r4567Lo), f1);
    __m128i sC = _mm_maddubs_epi16(_mm_unpacklo_epi64(r0123Hi, r4567Hi), f2);
    __m128i sD = _mm_maddubs_epi16(_mm_unpackhi_epi64(r0123Hi, r4567Hi), f3);

    __m128i acc = _mm_adds_epi16(
        _mm_add_epi16(_mm_add_epi16(sC, sA), _mm_loadu_si128(reinterpret_cast<const __m128i*>(kSubpelRound7))),
        _mm_add_epi16(sD, sB));
    acc = _mm_srai_epi16(acc, 7);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(dst), _mm_packus_epi16(acc, acc));
}

// 0x14195ECB0 (266B)
extern "C" void AudioChannels_ApplyGains(AudioGainBlock* dst) {
    for (u32 group = 0; group < 9u; ++group) {
        const u32 base = group * 3u;
        for (u32 i = 0; i < 3u; ++i) {
            float v = gAudioChannels[base + i].entry->gain;
            if (i == 0) {
                if (v < 0.0f) {
                    v = 0.0f;
                } else if (v > kChannelMax) {
                    v = kChannelMax;
                }
            } else {
                v *= kChannelScale;
            }
            dst->gains[base + i] = v;
        }
    }
}

// 0x1416E9680 (225B)
extern "C" void SlotOwner1608_FindByMeta(const SlotOwner1608* owner, u64 outPair[2], u32 metaIdx) {
    const u32 metaLen = (owner->metaInlineCount == -1) ? owner->metaCount : static_cast<u32>(owner->metaInlineCount);
    if (metaIdx < metaLen) {
        const u8* metaBase = (owner->metaInlineCount == -1) ? owner->metaHeap : owner->metaInline;
        if (metaBase[static_cast<u64>(metaIdx) * 0xC0ULL + 1] == 0) {
            const u32 count = (owner->inlineCount == -1) ? owner->count : static_cast<u32>(owner->inlineCount);
            const SlotEntryA0* entries = (owner->inlineCount == -1)
                ? owner->heapEntries
                : reinterpret_cast<const SlotEntryA0*>(owner);
            for (u32 i = 0; i < count; ++i) {
                const SlotEntryA0& entry = entries[i];
                const u32 subLen = (entry.subInlineCount == -1) ? entry.subCount : static_cast<u32>(entry.subInlineCount);
                const u8* subBase = (entry.subInlineCount == -1) ? entry.subHeap : entry.subInline;
                for (u32 j = 0; j < subLen; ++j) {
                    if (subBase[static_cast<u64>(j) * 12ULL + 10] == metaIdx) {
                        outPair[0] = entry.lo;
                        outPair[1] = entry.hi;
                        return;
                    }
                }
            }
        }
    }
    outPair[0] = 0;
    outPair[1] = 0;
}

// 0x14095FB50 (208B)
extern "C" TraceScope* TraceScope_Push(TraceScope* scope, const void* tag) {
    scope->tag = tag;
    TraceRing* ring = gTraceRing;
    if (ring == nullptr) {
        scope->prev = nullptr;
        return scope;
    }
    scope->prev = ring->currentScope;
    ring->currentScope = scope;
    if (ring->count >= 1000u) {
        const u32 nextSeq = ++ring->headSeq;
        TraceRingNode& node = ring->entries[nextSeq % 1000u];
        node.lo = 0;
        node.hi = 0;
        node.seq = 0;
        node.pad0[0] = 0;
        scope->seq = ring->headSeq;
    } else {
        const u32 seq = ring->count++;
        ring->headSeq = seq;
        scope->seq = seq;
    }
    return scope;
}

// 0x1411908C0 (207B)
extern "C" float ComputeTravelDistance(float duration, u8 useAlt, u8 skipTurn, float startSpeed) {
    float maxSpeed = kSpeedBaseMax;
    float accel = kSpeedAccelBase;
    float speed = (maxSpeed < startSpeed) ? maxSpeed : startSpeed;
    float turnDist = 0.0f;
    if (useAlt != 0) {
        maxSpeed = kSpeedAltMax;
        if (maxSpeed < speed) {
            speed = maxSpeed;
        }
        if (skipTurn == 0) {
            float turnTime = speed * kSpeedTurnFactor;
            if (turnTime <= 0.0f) {
                turnTime = 0.0f;
            }
            if (duration < turnTime) {
                turnTime = duration;
            }
            duration -= turnTime;
            turnDist = (speed + turnTime * kSpeedHalfDecel) * turnTime;
            if (speed <= 0.0f) {
                speed = 0.0f;
            }
        }
        accel = kSpeedAccelAlt;
    }
    float accelTime = (maxSpeed - speed) / accel;
    if (duration < accelTime) {
        accelTime = duration;
    }
    duration -= accelTime;
    return 0.5f * accel * accelTime * accelTime + speed * accelTime + turnDist + maxSpeed * duration;
}

// 0x142027D80 (205B)
extern "C" void ImGuiTable_BeginColumnClip() {
    ImGuiWin* win = gImGuiCtx->currentWindow;
    ImGuiTable* table = win->table;
    if (table->colCount == 1) {
        return;
    }
    table->savedClip = win->clipRect;
    ApplyImGuiClipRect(win, win->drawList, table->innerRect);
    sub_142038FB0(table->bgState, win->drawList, 0);
}

// 0x142027C70 (196B)
extern "C" void ImGuiTable_EndColumnClip() {
    ImGuiWin* win = gImGuiCtx->currentWindow;
    ImGuiTable* table = win->table;
    if (table->colCount == 1) {
        return;
    }
    ApplyImGuiClipRect(win, win->drawList, table->savedClip);
    sub_142038FB0(table->bgState, win->drawList, table->curCol + 1);
}

// 0x141B05C30 (186B)
extern "C" BoundsState* BoundsState_Reset(BoundsState* state) {
    for (u32 i = 0; i < 0x17; ++i) {
        state->pad0[i] = 0;
    }
    state->minX = kInitBoundsMin;
    state->minY = kInitBoundsMin;
    state->radius = 3.402823466e+38f;
    state->maxX = kInitBoundsMax;
    state->maxY = kInitBoundsMax;
    state->maxZ = -3.402823466e+38f;
    return state;
}

// 0x140BD2220 (185B)
extern "C" TextRecord* TextRecord_Init(
    TextRecord* self,
    const char* title,
    u32 valA,
    u32 valB,
    u64 valC,
    const u8* guid,
    const char* body) {
    self->vtable = &kTextRecordVtable;
    self->refCount = 0;
    CopyCStringBounded(self->title, title, 0x7Fu);
    self->valA = valA;
    self->valB = valB;
    self->valC = valC;
    for (u32 i = 0; i < 0x10; ++i) {
        self->guid[i] = guid[i];
    }
    CopyCStringBounded(self->body, body, 0x400u);
    return self;
}

// 0x1423B6620 (183B)
extern "C" __m128* Mat2x2_InvertPacked(__m128* out, const __m128* src) {
    const __m128 id = _mm_load_ps(kMat2Identity);
    const __m128 two = _mm_load_ps(kMat2Two);
    const __m128 eps = _mm_load_ps(kMat2DetEps);
    const __m128 r0 = _mm_loadu_ps(reinterpret_cast<const float*>(src));
    const __m128 r1 = _mm_loadu_ps(reinterpret_cast<const float*>(src + 1));
    const __m128 a = _mm_shuffle_ps(r0, r0, 0x00);
    const __m128 b = _mm_shuffle_ps(r0, r0, 0x55);
    const __m128 d = _mm_shuffle_ps(r1, r1, 0x55);
    const __m128 det = _mm_sub_ps(_mm_mul_ps(d, a), _mm_mul_ps(b, b));
    const __m128 absDet = _mm_max_ps(_mm_sub_ps(id, det), det);
    const __m128 valid = _mm_cmplt_ps(eps, absDet);
    const __m128 rc = _mm_rcp_ps(det);
    const __m128 refined = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(det, rc)), rc);
    const __m128 invDet = _mm_or_ps(_mm_and_ps(refined, valid), _mm_andnot_ps(valid, id));
    const __m128 negInv = _mm_xor_ps(invDet, _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i*>(kSignFlipMask))));
    const __m128 off = _mm_mul_ps(negInv, b);
    _mm_storeu_ps(reinterpret_cast<float*>(out + 0), _mm_movelh_ps(_mm_unpacklo_ps(_mm_mul_ps(invDet, d), off), id));
    _mm_storeu_ps(reinterpret_cast<float*>(out + 1), _mm_movelh_ps(_mm_unpacklo_ps(off, _mm_mul_ps(invDet, a)), id));
    _mm_storeu_ps(reinterpret_cast<float*>(out + 2), id);
    return out;
}

// 0x1422BCC00 (180B)
extern "C" void TileMeta_FillRect(
    u8* base,
    i64 rowWidth,
    i32 rowY,
    i32 colX,
    i32 tileType,
    u8 extraVal,
    u8 layerVal,
    u32 valueA,
    i32 flagZero) {
    const u32 width = kTileWidthTable[tileType * 4];
    const u32 height = kTileWidthTable[tileType * 4 + 1];
    const u8 tag0 = static_cast<u8>(layerVal + 1u);
    const u8 tag1 = static_cast<u8>((flagZero != 0) ? 0u : 0xFFu);
    const u8 tag2 = static_cast<u8>(extraVal + 13u);
    const u8 tag3 = kTileClassTable[tileType];
    const u32 packedTags = static_cast<u32>(tag0) |
                           (static_cast<u32>(tag1) << 8) |
                           (static_cast<u32>(tag2) << 16) |
                           (static_cast<u32>(tag3) << 24);
    u8* rowPtr = base + (static_cast<i64>(rowY) * rowWidth + colX) * 12;
    for (u32 y = 0; y < height; ++y) {
        u32* cell = reinterpret_cast<u32*>(rowPtr);
        for (u32 x = 0; x < width; ++x) {
            cell[0] = valueA;
            cell[1] = 0;
            cell[2] = packedTags;
            cell += 3;
        }
        rowPtr += rowWidth * 12;
    }
}
