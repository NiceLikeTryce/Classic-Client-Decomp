#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrBlp18(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStride16W18 {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStride16W18) == 16, "BlpTexSliceStride16W18 size");

struct BlpScaledRegionStateW18 {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionStateW18, inlineAreas) == 32, "BlpScaledRegionStateW18::inlineAreas");

struct SpellVisualPendingItem32 {
    u64 header00;                  // +0x00
    u32 id08;                      // +0x08
    u32 pad0C;                     // +0x0C
    u32 id10;                      // +0x10
    u32 expireMs;                  // +0x14
    u64 payload18;                 // +0x18
};
static_assert(sizeof(SpellVisualPendingItem32) == 32, "SpellVisualPendingItem32 size");

struct SpellVisualAnimNode {
    SpellVisualAnimNode* next;     // +0x00
    void* model;                   // +0x08
    void* animObj;                 // +0x10
    void* secondaryObj;            // +0x18
    u8 pendingRemove;              // +0x20
    u8 notifyModel;                // +0x21
    u8 pad22[6];                   // +0x22..+0x27
};
static_assert(offsetof(SpellVisualAnimNode, pendingRemove) == 32, "SpellVisualAnimNode::pendingRemove");

struct SpellVisualPosNode {
    SpellVisualPosNode* next;      // +0x00
    void* modelKey;                // +0x08
    void* modelTarget;             // +0x10
    void* positioner;              // +0x18
    u8 pendingRemove;              // +0x20
    u8 pad21[7];                   // +0x21..+0x27
};
static_assert(offsetof(SpellVisualPosNode, pendingRemove) == 32, "SpellVisualPosNode::pendingRemove");

struct ComponentSpellVisualsObj {
    u64 pad00;                     // +0x00
    void* visualOwner;             // +0x08
    SpellVisualPendingItem32* pendingItems; // +0x10
    u64 pendingCount;              // +0x18
    u64 pad20;                     // +0x20
    u64 animBucketCount;           // +0x28
    SpellVisualAnimNode** animBuckets; // +0x30
    u64 animNodeCount;             // +0x38
    u64 pad40;                     // +0x40
    u64 posBucketCount;            // +0x48
    SpellVisualPosNode** posBuckets; // +0x50
    u64 posNodeCount;              // +0x58
    u64 pad60;                     // +0x60
    ComponentSpellVisualsObj** children; // +0x68
    u64 childCount;                // +0x70
    u8 pad78[40];                  // +0x78..+0x9F
    u8 clearAllFlag;               // +0xA0
};
static_assert(offsetof(ComponentSpellVisualsObj, pendingItems) == 16, "pendingItems offset");
static_assert(offsetof(ComponentSpellVisualsObj, animBuckets) == 48, "animBuckets offset");
static_assert(offsetof(ComponentSpellVisualsObj, posBuckets) == 80, "posBuckets offset");
static_assert(offsetof(ComponentSpellVisualsObj, children) == 104, "children offset");
static_assert(offsetof(ComponentSpellVisualsObj, clearAllFlag) == 160, "clearAllFlag offset");

extern "C" {
extern const char aAutexopareaTex[];                                                           // 0x142BECC68
extern const char aAuChainedHashN_39[];                                                        // 0x142BED200
extern const char aAuChainedHashN_40[];                                                        // 0x142BED280

extern const __m128i xmmword_1426EC5A0;                                                        // 0x1426EC5A0
extern const __m128i xmmword_1426EC5B0;                                                        // 0x1426EC5B0
extern const __m128i xmmword_1426EC5C0;                                                        // 0x1426EC5C0
extern const __m128i xmmword_1426EC5D0;                                                        // 0x1426EC5D0
extern const __m128i xmmword_1426EC5E0;                                                        // 0x1426EC5E0
extern const __m128i xmmword_1426EC5F0;                                                        // 0x1426EC5F0
extern const __m128i xmmword_1426EC600;                                                        // 0x1426EC600
extern const __m128i xmmword_1426EC610;                                                        // 0x1426EC610
extern const __m128i xmmword_1426EC620;                                                        // 0x1426EC620
extern const __m128i xmmword_1426EC630;                                                        // 0x1426EC630
extern const __m128i xmmword_1426EC640;                                                        // 0x1426EC640
extern const __m128i xmmword_1426EC650;                                                        // 0x1426EC650
extern const __m128i xmmword_1426EC660;                                                        // 0x1426EC660
extern const __m128i xmmword_1426EC670;                                                        // 0x1426EC670
extern const __m128i xmmword_1426EC680;                                                        // 0x1426EC680
extern const __m128i xmmword_1426EC690;                                                        // 0x1426EC690
extern const __m128i xmmword_1426EC6A0;                                                        // 0x1426EC6A0
extern const __m128i xmmword_1426EC6B0;                                                        // 0x1426EC6B0
extern const __m128i xmmword_1426EC6C0;                                                        // 0x1426EC6C0
extern const __m128i xmmword_1426EC6D0;                                                        // 0x1426EC6D0
extern const __m128i xmmword_1426EC6E0;                                                        // 0x1426EC6E0
extern const __m128i xmmword_1426EC6F0;                                                        // 0x1426EC6F0
extern const __m128i xmmword_1426EC700;                                                        // 0x1426EC700
extern const __m128i xmmword_1426EC710;                                                        // 0x1426EC710
extern const __m128i xmmword_1426EC720;                                                        // 0x1426EC720
extern const __m128i xmmword_1426EC730;                                                        // 0x1426EC730
extern const __m128i xmmword_1426EC740;                                                        // 0x1426EC740
extern const __m128i xmmword_1426EC750;                                                        // 0x1426EC750
extern const __m128i xmmword_1426EC760;                                                        // 0x1426EC760
extern const __m128i xmmword_1426EC770;                                                        // 0x1426EC770
extern const __m128i xmmword_1426EC780;                                                        // 0x1426EC780
extern const __m128i xmmword_1426EC790;                                                        // 0x1426EC790
extern const __m128i xmmword_1426EC7A0;                                                        // 0x1426EC7A0
extern const __m128i xmmword_1426EC7B0;                                                        // 0x1426EC7B0
extern const __m128i xmmword_1426EC7C0;                                                        // 0x1426EC7C0
extern const __m128i xmmword_1426EC7D0;                                                        // 0x1426EC7D0
extern const __m128i xmmword_1426EC7E0;                                                        // 0x1426EC7E0
extern const __m128i xmmword_1426EC7F0;                                                        // 0x1426EC7F0
extern const __m128i xmmword_1426EC800;                                                        // 0x1426EC800
extern const __m128i xmmword_1426EC810;                                                        // 0x1426EC810
extern const __m128i xmmword_1426EC820;                                                        // 0x1426EC820
extern const __m128i xmmword_1426EC830;                                                        // 0x1426EC830
extern const __m128i xmmword_1426EC840;                                                        // 0x1426EC840
extern const __m128i xmmword_1426EC850;                                                        // 0x1426EC850
extern const __m128i xmmword_1426EC860;                                                        // 0x1426EC860
extern const __m128i xmmword_1426EC870;                                                        // 0x1426EC870
extern const __m128i xmmword_1426EC880;                                                        // 0x1426EC880
extern const __m128i xmmword_1426EC890;                                                        // 0x1426EC890
extern const __m128i xmmword_1426EC8A0;                                                        // 0x1426EC8A0
extern const __m128i xmmword_1426EC8B0;                                                        // 0x1426EC8B0
extern const __m128i xmmword_1426EC8C0;                                                        // 0x1426EC8C0
extern const __m128i xmmword_1426EC8D0;                                                        // 0x1426EC8D0
extern const __m128i xmmword_1426EC8E0;                                                        // 0x1426EC8E0
extern const __m128i xmmword_1426EC8F0;                                                        // 0x1426EC8F0
extern const __m128i xmmword_1426EC900;                                                        // 0x1426EC900
extern const __m128i xmmword_1426EC910;                                                        // 0x1426EC910
extern const __m128i xmmword_1426EC920;                                                        // 0x1426EC920
extern const __m128i xmmword_1426EC930;                                                        // 0x1426EC930
extern const __m128i xmmword_1426EC940;                                                        // 0x1426EC940
extern const __m128i xmmword_1426EC950;                                                        // 0x1426EC950
extern const __m128i xmmword_1426EC960;                                                        // 0x1426EC960
extern const __m128i xmmword_1426EC970;                                                        // 0x1426EC970
extern const __m128i xmmword_1426EC980;                                                        // 0x1426EC980
extern const __m128i xmmword_1426EC990;                                                        // 0x1426EC990

u32 sub_1406C2EA0(const void* tex);                                                            // 0x1406C2EA0
void sub_1406C2A50(const void* tex, BlpTexSliceStride16W18* outStride,
                   const BlpScaledRegionStateW18* region, i32 slotIdx, u8 mip);                // 0x1406C2A50
u8* blp_get_tex_data(void* tex, u8 mip);                                                       // 0x1406C2E60
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190

void sub_1409D2360(void* positioner);                                                          // 0x1409D2360
void* sub_1409CDE00(void* positioner, char* outMatrixBuf);                                     // 0x1409CDE00
void sub_141A57510(void* modelTarget, void* transformBuf);                                     // 0x141A57510
void sub_140611970();                                                                          // 0x140611970
void sub_1406153D0(u32 id08, u32 id10, i32 flag0, void* owner, u64 payload,
                   void (*cb)(), i32 flag1, i32 flag2, void* ctx);                             // 0x1406153D0
void sub_1406113D0(void* compObj);                                                             // 0x1406113D0
u64 sub_1404B87E0(void* model);                                                                // 0x1404B87E0
void sub_141A55910(void* model, u8 flag);                                                      // 0x141A55910
void sub_14131A730(void* secondaryObj, u64 a2, u64 a3, u64* a4);                               // 0x14131A730
void sub_141317C30(void* secondaryObj);                                                        // 0x141317C30
void sub_141319E10(void* animObj, u64 a2, u32* flagPtr);                                       // 0x141319E10
void sub_141310C70(void* animObj);                                                             // 0x141310C70
void sub_140611710(void* compObj, void* modelKey);                                             // 0x140611710
}

static void InitScaledRegionForMipW18(
    BlpScaledRegionStateW18& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrBlp18(aAutexopareaTex);
            state.areasPtr = static_cast<BlpTexOpArea32*>(
                sub_14020B0A0(static_cast<i32>(n * sizeof(BlpTexOpArea32)), 11, aAutexopareaTex, h, -6, 0));
            state.capFlags = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFULL);
        }
        std::memcpy(state.areasPtr, src->areas, static_cast<std::size_t>(n * sizeof(BlpTexOpArea32)));
        state.areaCount = n;
    }

    for (u64 k = 0; k < state.areaCount; ++k) {
        BlpTexOpArea32& a = state.areasPtr[k];
        i32 w = a.width >> mip;
        i32 h = a.height >> mip;
        a.width = (w > 1) ? w : 1;
        a.height = (h > 1) ? h : 1;
        a.src0X >>= mip;
        a.src0Y >>= mip;
        a.src1X >>= mip;
        a.src1Y >>= mip;
        a.dstX >>= mip;
        a.dstY >>= mip;
    }
}

static void FreeScaledRegionW18(BlpScaledRegionStateW18& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

static __m128i StageAddAbW18(__m128i a, __m128i b) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i aLo = _mm_shuffle_epi8(a, xmmword_1426EC610);
    __m128i aHi = _mm_shuffle_epi8(a, xmmword_1426EC620);
    __m128i bLo = _mm_shuffle_epi8(b, xmmword_1426EC610);
    __m128i bHi = _mm_shuffle_epi8(b, xmmword_1426EC620);
    __m128i alpLo = _mm_shuffle_epi8(b, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(b, xmmword_1426EC5C0);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(bLo, aLo), alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), aLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(bHi, aHi), alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), aHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i StageAlphaBlendMaskedW18(__m128i a, __m128i b) noexcept {
    __m128i bm = _mm_and_si128(xmmword_1426EC860, b);
    __m128i alpLo = _mm_shuffle_epi8(bm, xmmword_1426EC840);
    __m128i alpHi = _mm_shuffle_epi8(bm, xmmword_1426EC830);
    __m128i lo = _mm_adds_epi16(
        _mm_mulhi_epu16(_mm_xor_si128(alpLo, xmmword_1426EC850), _mm_shuffle_epi8(a, xmmword_1426EC810)),
        _mm_mulhi_epu16(_mm_shuffle_epi8(bm, xmmword_1426EC810), alpLo));
    __m128i hi = _mm_adds_epi16(
        _mm_mulhi_epu16(_mm_xor_si128(alpHi, xmmword_1426EC850), _mm_shuffle_epi8(a, xmmword_1426EC820)),
        _mm_mulhi_epu16(_mm_shuffle_epi8(bm, xmmword_1426EC820), alpHi));
    return _mm_packus_epi16(lo, hi);
}

static __m128i StagePremulOverW18(__m128i dst, __m128i src) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i zero = _mm_setzero_si128();
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, xmmword_1426EC5D0), _mm_unpacklo_epi8(dst, zero)), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(src, zero), alpLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, xmmword_1426EC5D0), _mm_unpackhi_epi8(dst, zero)), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(src, zero), alpHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i StageMod1xKeepAlphaW18(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8A0), _mm_shuffle_epi8(dst, xmmword_1426EC880)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8B0), _mm_shuffle_epi8(dst, xmmword_1426EC890))),
        _mm_and_si128(src, xmmword_1426EC870));
}

static __m128i StageMod1xSrcAlphaW18(__m128i dst, __m128i src) noexcept {
    return _mm_or_si128(
        _mm_packus_epi16(
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC8F0), _mm_shuffle_epi8(dst, xmmword_1426EC8D0)),
            _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC900), _mm_shuffle_epi8(dst, xmmword_1426EC8E0))),
        _mm_slli_epi32(_mm_and_si128(src, xmmword_1426EC8C0), 24));
}

static __m128i StageMod1xAlphaW18(__m128i dst, __m128i src) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC630);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC640);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC650), dLo), alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC660), dHi), alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i StageMod2xAlphaW18(__m128i dst, __m128i src) noexcept {
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC670);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC680);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i sLo = _mm_min_epi16(
        _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, xmmword_1426EC670), dLo), xmmword_1426EC6A0), 7),
        xmmword_1426EC690);
    __m128i sHi = _mm_min_epi16(
        _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(src, xmmword_1426EC680), dHi), xmmword_1426EC6A0), 7),
        xmmword_1426EC690);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sHi, alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i StageScreenW18(__m128i dst, __m128i src) noexcept {
    const __m128i mask77 = _mm_load_si128(&xmmword_1426EC770);
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC730);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC740);
    __m128i sLo = _mm_xor_si128(
        _mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(src, xmmword_1426EC750), xmmword_1426EC780),
                        _mm_xor_si128(dLo, mask77)),
        mask77);
    __m128i sHi = _mm_xor_si128(
        _mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(src, xmmword_1426EC760), xmmword_1426EC780),
                        _mm_xor_si128(dHi, mask77)),
        mask77);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sHi, alpHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), xmmword_1426EC5A0);
}

static __m128i StageHardLightStage1W18(__m128i base, __m128i top) noexcept {
    const __m128i mask7F = _mm_load_si128(&xmmword_1426EC7F0);
    const __m128i thresh7D = _mm_load_si128(&xmmword_1426EC7D0);
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i bLo = _mm_shuffle_epi8(base, xmmword_1426EC7B0);
    __m128i bHi = _mm_shuffle_epi8(base, xmmword_1426EC7C0);
    __m128i tLo = _mm_shuffle_epi8(top, xmmword_1426EC790);
    __m128i tHi = _mm_shuffle_epi8(top, xmmword_1426EC7A0);
    __m128i alpLo = _mm_shuffle_epi8(top, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(top, xmmword_1426EC5C0);

    __m128i ltLo = _mm_cmpgt_epi16(thresh7D, tLo);
    __m128i hiTermLo = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(bLo, xmmword_1426EC800), _mm_xor_si128(tLo, mask7F)), 1), mask7F),
        mask7F);
    __m128i hlLo = _mm_or_si128(
        _mm_and_si128(hiTermLo, _mm_xor_si128(ltLo, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bLo, tLo), 1), ltLo));

    __m128i ltHi = _mm_cmpgt_epi16(thresh7D, tHi);
    __m128i hiTermHi = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(bHi, xmmword_1426EC800), _mm_xor_si128(tHi, mask7F)), 1), mask7F),
        mask7F);
    __m128i hlHi = _mm_or_si128(
        _mm_and_si128(hiTermHi, _mm_xor_si128(ltHi, xmmword_1426EC7E0)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(bHi, tHi), 1), ltHi));

    __m128i outLo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(hlLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), _mm_srli_epi16(bLo, 8)), half), 8));
    __m128i outHi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), _mm_srli_epi16(bHi, 8)), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(alpHi, hlHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(outLo, outHi), xmmword_1426EC5A0);
}

static __m128i StageOverlayStage2W18(__m128i dst, __m128i src) noexcept {
    const __m128i mask71 = _mm_load_si128(&xmmword_1426EC710);
    const __m128i thresh6F = _mm_load_si128(&xmmword_1426EC6F0);
    const __m128i half = _mm_load_si128(&xmmword_1426EC5E0);
    const __m128i ff = _mm_load_si128(&xmmword_1426EC5D0);
    __m128i dLo = _mm_shuffle_epi8(dst, xmmword_1426EC6B0);
    __m128i dHi = _mm_shuffle_epi8(dst, xmmword_1426EC6C0);
    __m128i sLo = _mm_shuffle_epi8(src, xmmword_1426EC6D0);
    __m128i sHi = _mm_shuffle_epi8(src, xmmword_1426EC6E0);
    __m128i alpLo = _mm_shuffle_epi8(src, xmmword_1426EC5B0);
    __m128i alpHi = _mm_shuffle_epi8(src, xmmword_1426EC5C0);

    __m128i ltLo = _mm_cmpgt_epi16(thresh6F, dLo);
    __m128i hiTermLo = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sLo, xmmword_1426EC720), _mm_xor_si128(dLo, mask71)), 1), mask71),
        mask71);
    __m128i ovLo = _mm_or_si128(
        _mm_and_si128(hiTermLo, _mm_xor_si128(ltLo, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sLo, dLo), 1), ltLo));

    __m128i ltHi = _mm_cmpgt_epi16(thresh6F, dHi);
    __m128i hiTermHi = _mm_xor_si128(
        _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sHi, xmmword_1426EC720), _mm_xor_si128(dHi, mask71)), 1), mask71),
        mask71);
    __m128i ovHi = _mm_or_si128(
        _mm_and_si128(hiTermHi, _mm_xor_si128(ltHi, xmmword_1426EC700)),
        _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sHi, dHi), 1), ltHi));

    __m128i outLo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovLo, alpLo), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpLo, ff), dLo), half), 8));
    __m128i outHi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alpHi, ff), dHi), half), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(alpHi, ovHi), half), 8));
    return _mm_or_si128(_mm_packus_epi16(outLo, outHi), xmmword_1426EC5A0);
}

static __m128i StageAlphaTestW18(__m128i dst, __m128i src) noexcept {
    __m128i mask = _mm_cmpgt_epi32(_mm_srli_epi32(src, 24), xmmword_1426EC5F0);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(mask, xmmword_1426EC600), dst), _mm_and_si128(mask, src));
}

static __m128i StageDesaturateW18(__m128i src) noexcept {
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC920), xmmword_1426EC930);
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC910), xmmword_1426EC930);
    __m128i luma = _mm_shuffle_epi8(_mm_hadd_epi16(_mm_hadd_epi16(lo, hi), hi), xmmword_1426EC950);
    return _mm_or_si128(luma, _mm_and_si128(src, xmmword_1426EC940));
}

static __m128i StagePaletteLutW18(__m128i src, const u8* palBase) noexcept {
    __m128i off = _mm_mullo_epi16(_mm_and_si128(src, xmmword_1426EC960), xmmword_1426EC990);
    alignas(16) u32 gathered[4];
    u32 o0 = static_cast<u32>(_mm_cvtsi128_si32(off));
    u32 o1 = static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 4)));
    u32 o2 = static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 8)));
    u32 o3 = static_cast<u32>(_mm_cvtsi128_si32(_mm_srli_si128(off, 12)));
    std::memcpy(&gathered[0], palBase + o0, 4);
    std::memcpy(&gathered[1], palBase + o1, 4);
    std::memcpy(&gathered[2], palBase + o2, 4);
    std::memcpy(&gathered[3], palBase + o3, 4);
    __m128i lutPx = _mm_lddqu_si128(reinterpret_cast<const __m128i*>(gathered));
    return _mm_or_si128(_mm_and_si128(lutPx, xmmword_1426EC970), _mm_and_si128(src, xmmword_1426EC980));
}

template <typename KernelFn>
static void RunBlpSimd3TexW18(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateW18 state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionForMipW18(state, region, mip);

        BlpTexSliceStride16W18 stA{}, stB{}, stD{};
        sub_1406C2A50(texA, &stA, &state, 0, mip);
        sub_1406C2A50(texB, &stB, &state, 1, mip);
        sub_1406C2A50(texDst, &stD, &state, 2, mip);

        u8* pA = blp_get_tex_data(texA, mip) + stA.baseOff;
        u8* pB = blp_get_tex_data(texB, mip) + stB.baseOff;
        u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;

        u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
        for (u32 y = 0; y < rows; ++y) {
            u8* rowA = pA + stA.rowPrefix;
            u8* rowB = pB + stB.rowPrefix;
            u8* rowD = pD + stD.rowPrefix;
            u32 quads = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width) >> 2;
            for (u32 x = 0; x < quads; ++x) {
                kernel(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionW18(state);
    }
}

} // namespace

// 0x140647B30 (1516B) - Composite BLP textures: Mod1X src-alpha stage 1 followed by Overlay stage 2
void BlpCompMod1xSrcAlphaThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xSrcAlphaW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayStage2W18(d, s1));
    });
}

// 0x1406675F0 (1484B) - Composite BLP textures: Overlay stage 1 followed by AlphaTest stage 2
void BlpCompOverlayThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageOverlayStage2W18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaTestW18(d, s1));
    });
}

// 0x140651AB0 (1461B) - Composite BLP textures: single-stage Hard-Light write to destination
void BlpCompHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageHardLightStage1W18(a, b));
    });
}

// 0x140616780 (1457B) - Update ComponentSpellVisuals positioners, pending timers, expired hash nodes, and children
u64 ComponentSpellVisualsUpdate(void* compObj, u32 nowMs, u64 unusedA3, u64* scratchArg) {
    (void)unusedA3;
    auto* self = static_cast<ComponentSpellVisualsObj*>(compObj);

    if (self->posBuckets) {
        for (u64 bi = 0; bi < self->posBucketCount; ++bi) {
            for (SpellVisualPosNode* node = self->posBuckets[bi]; node != nullptr; node = node->next) {
                char xformBuf[64];
                sub_1409D2360(node->positioner);
                void* xform = sub_1409CDE00(node->positioner, xformBuf);
                sub_141A57510(node->modelTarget, xform);
            }
        }
    }

    u64 idx = 0;
    while (idx < self->pendingCount) {
        SpellVisualPendingItem32& item = self->pendingItems[idx];
        if (static_cast<i32>(nowMs - item.expireMs) < 0) {
            ++idx;
            continue;
        }
        sub_1406153D0(
            item.id08,
            item.id10,
            0,
            self->visualOwner,
            item.payload18,
            sub_140611970,
            1,
            0,
            self);
        u64 remaining = self->pendingCount - (idx + 1);
        if (remaining > 0) {
            std::memmove(
                &self->pendingItems[idx],
                &self->pendingItems[idx + 1],
                static_cast<std::size_t>(remaining * sizeof(SpellVisualPendingItem32)));
        }
        --self->pendingCount;
    }

    if (self->clearAllFlag) {
        sub_1406113D0(self);
    } else {
        if (self->animBuckets) {
            for (u64 bi = 0; bi < self->animBucketCount; ++bi) {
                SpellVisualAnimNode** prevLink = &self->animBuckets[bi];
                SpellVisualAnimNode* cur = *prevLink;
                while (cur) {
                    if (!cur->pendingRemove) {
                        prevLink = &cur->next;
                        cur = cur->next;
                        continue;
                    }
                    if (cur->notifyModel && sub_1404B87E0(cur->model)) {
                        sub_141A55910(cur->model, 1);
                    }
                    if (cur->secondaryObj) {
                        sub_14131A730(cur->secondaryObj, 1ULL, 0ULL, scratchArg);
                        sub_141317C30(cur->secondaryObj);
                    }
                    u32 one = 1;
                    sub_141319E10(cur->animObj, 0ULL, &one);
                    sub_141310C70(cur->animObj);

                    SpellVisualAnimNode* nextNode = cur->next;
                    *prevLink = nextNode;
                    sub_14020B190(cur, aAuChainedHashN_39, 4294967290ULL);
                    --self->animNodeCount;
                    cur = nextNode;
                }
            }
        }

        if (self->posBuckets) {
            for (u64 bi = 0; bi < self->posBucketCount; ++bi) {
                SpellVisualPosNode** prevLink = &self->posBuckets[bi];
                SpellVisualPosNode* cur = *prevLink;
                while (cur) {
                    if (!cur->pendingRemove) {
                        prevLink = &cur->next;
                        cur = cur->next;
                        continue;
                    }
                    sub_140611710(self, cur->modelKey);
                    SpellVisualPosNode* nextNode = cur->next;
                    *prevLink = nextNode;
                    sub_14020B190(cur, aAuChainedHashN_40, 4294967290ULL);
                    --self->posNodeCount;
                    cur = nextNode;
                }
            }
        }
    }

    u64 result = self->childCount;
    for (u64 ci = 0; ci < self->childCount; ++ci) {
        result = ComponentSpellVisualsUpdate(self->children[ci], nowMs, 0ULL, scratchArg);
    }
    return result;
}

// 0x14066E1A0 (1446B) - Composite BLP textures: Screen stage 1 followed by masked AlphaBlend stage 2
void BlpCompScreenThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageScreenW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaBlendMaskedW18(d, s1));
    });
}

// 0x140667050 (1434B) - Composite BLP textures: single-stage Overlay write to destination
void BlpCompOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageOverlayStage2W18(a, b));
    });
}

// 0x1406244A0 (1434B) - Composite BLP textures: AddAB stage 1 followed by Mod1X stage 2
void BlpCompAddAbThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAddAbW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlphaW18(d, s1));
    });
}

// 0x140634F80 (1416B) - Composite BLP textures: AlphaBlend stage 1 followed by Screen stage 2
void BlpCompAlphaBlendThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAlphaBlendMaskedW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageScreenW18(d, s1));
    });
}

// 0x14066E750 (1401B) - Composite BLP textures: Screen stage 1 followed by local palette gather
void BlpCompScreenThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        alignas(16) u8 screenBuf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(screenBuf), StageScreenW18(a, b));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePaletteLutW18(d, screenBuf));
    });
}

// 0x14066F880 (1391B) - Composite BLP textures: Screen stage 1 followed by Mod1X src-alpha stage 2
void BlpCompScreenThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageScreenW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xSrcAlphaW18(d, s1));
    });
}

// 0x1406335E0 (1389B) - Composite BLP textures: AlphaBlend stage 1 followed by Mod2X stage 2
void BlpCompAlphaBlendThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAlphaBlendMaskedW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod2xAlphaW18(d, s1));
    });
}

// 0x14066F310 (1385B) - Composite BLP textures: Screen stage 1 followed by Mod1X keeping alpha
void BlpCompScreenThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageScreenW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlphaW18(d, s1));
    });
}

// 0x140655DC0 (1380B) - Composite BLP textures: Mod2X stage 1 followed by Mod1X keeping alpha
void BlpCompMod2xThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod2xAlphaW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlphaW18(d, s1));
    });
}

// 0x140638210 (1372B) - Composite BLP textures: Palette LUT stage 1 followed by Mod2X stage 2
void BlpCompPaletteLutThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePaletteLutW18(a, pPal);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod2xAlphaW18(d, s1));
    });
}

// 0x140671C90 (1319B) - Composite BLP textures: Screen stage 1 followed by AlphaTest stage 2
void BlpCompScreenThenAlphaTest(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageScreenW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaTestW18(d, s1));
    });
}

// 0x14064CD00 (1316B) - Composite BLP textures: Luma desaturate stage 1 followed by Screen stage 2
void BlpCompDesaturateThenScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageDesaturateW18(a);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageScreenW18(d, s1));
    });
}

// 0x140633B50 (1303B) - Composite BLP textures: AlphaBlend stage 1 followed by Mod1X stage 2
void BlpCompAlphaBlendThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAlphaBlendMaskedW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlphaW18(d, s1));
    });
}

// 0x1406710D0 (1277B) - Composite BLP textures: single-stage Screen write to destination
void BlpCompScreen(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageScreenW18(a, b));
    });
}

// 0x1406280C0 (1265B) - Composite BLP textures: PremulOver stage 1 followed by Mod1X keeping alpha
void BlpCompPremulOverThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePremulOverW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlphaW18(d, s1));
    });
}

// 0x140638770 (1257B) - Composite BLP textures: Palette LUT stage 1 followed by Mod1X stage 2
void BlpCompPaletteLutThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StagePaletteLutW18(a, pPal);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlphaW18(d, s1));
    });
}

// 0x14065B2A0 (1243B) - Composite BLP textures: Mod1X stage 1 followed by Mod1X keeping alpha
void BlpCompMod1xThenMod1xKeepAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xAlphaW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xKeepAlphaW18(d, s1));
    });
}

// 0x140647250 (1226B) - Composite BLP textures: Mod1X src-alpha stage 1 followed by Mod1X stage 2
void BlpCompMod1xSrcAlphaThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xSrcAlphaW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlphaW18(d, s1));
    });
}

// 0x140642830 (1221B) - Composite BLP textures: Mod1X keep-alpha stage 1 followed by Mod1X stage 2
void BlpCompMod1xKeepAlphaThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xKeepAlphaW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xAlphaW18(d, s1));
    });
}

// 0x140632AF0 (1201B) - Composite BLP textures: AlphaBlend stage 1 followed by Mod1X src-alpha stage 2
void BlpCompAlphaBlendThenMod1xSrcAlpha(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageAlphaBlendMaskedW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageMod1xSrcAlphaW18(d, s1));
    });
}

// 0x140645430 (1182B) - Composite BLP textures: Mod1X src-alpha stage 1 followed by AlphaBlend stage 2
void BlpCompMod1xSrcAlphaThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xSrcAlphaW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaBlendMaskedW18(d, s1));
    });
}

// 0x140640A10 (1177B) - Composite BLP textures: Mod1X keep-alpha stage 1 followed by AlphaBlend stage 2
void BlpCompMod1xKeepAlphaThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageMod1xKeepAlphaW18(a, b);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaBlendMaskedW18(d, s1));
    });
}

// 0x140635510 (1175B) - Composite BLP textures: Palette LUT stage 1 followed by local palette gather
void BlpCompPaletteLutThenLocalPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        alignas(16) u8 palBuf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(palBuf), StagePaletteLutW18(a, pPal));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePaletteLutW18(d, palBuf));
    });
}

// 0x140649940 (1148B) - Composite BLP textures: Luma desaturate stage 1 followed by AlphaBlend stage 2
void BlpCompDesaturateThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW18(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pD));
        __m128i s1 = StageDesaturateW18(a);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StageAlphaBlendMaskedW18(d, s1));
    });
}

} // namespace wow
