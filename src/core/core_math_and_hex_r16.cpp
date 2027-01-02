#include "wow/core.h"
#include <cstdint>
#include <cmath>
#include <cstring>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

struct CoreBlzVec { std::uint8_t* data; std::uint64_t count; std::uint64_t capFlags; };
struct CoreMat3x3Pad { float r0[4]; float r1[4]; float r2[4]; };
struct CoreU128 { std::uint64_t lo, hi; };

struct CoreAngleTrackObj {
    std::uint8_t pad0[0xA8];
    std::uint32_t flags;
    std::uint8_t padAC[0xA0];
    float currentAngle;
    std::uint8_t pad150[0x100];
    std::uint32_t tag;
    float param;
    float targetAngle;
    float wrappedAngle;
};

struct CoreMatchLeaf {
    std::uint64_t prev;
    std::uintptr_t next;
    const void* keyA;
    const void* owner;
    std::uint16_t keyB;
    std::uint8_t flagBits;
};

struct CoreMatchOuter {
    std::uint64_t prev;
    std::uintptr_t next;
    std::uint8_t pad10[0x28];
    std::uintptr_t innerHead;
};

struct CoreMatchSub {
    std::uint8_t pad0[0x170];
    std::uintptr_t outerHead;
};

struct CoreMatchOwner {
    std::uint8_t pad0[0x38];
    CoreMatchSub* sub;
};

struct CoreEventMsgInit {
    void* vtable;
    std::uint8_t pad8[0x10];
    std::uint32_t state;
    std::uint32_t pad1C;
    std::uint8_t flag0;
    std::uint8_t pad21[0x07];
    std::uint8_t guid0[16];
    std::uint8_t guid1[16];
    std::uint32_t v0;
    char text[0x201];
    std::uint8_t flag1;
    std::uint8_t pad24E[2];
    std::uint32_t v1;
    std::uint32_t v2;
    std::uint32_t v3;
    std::uint8_t flag2;
};

static inline std::uint32_t CoreFnv1a32(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (; *s != '\0'; ++s) {
        h = (h ^ static_cast<std::uint8_t>(*s)) * 0x01000193u;
    }
    return h;
}

static inline void CoreVec_AssignCopyBytes(CoreBlzVec* dst, const CoreBlzVec* src, std::size_t elemSize, const char* tag) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if (static_cast<std::int64_t>(src->capFlags) >= 0) {
        dst->capFlags &= kCapMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capFlags = src->capFlags & kCapMask;
        auto* mutSrc = const_cast<CoreBlzVec*>(src);
        mutSrc->capFlags &= kInlineBit;
        mutSrc->data = nullptr;
        mutSrc->count = 0;
        return;
    }
    dst->count = 0;
    std::uint64_t n = src->count;
    std::uint64_t cap = dst->capFlags & kCapMask;
    if (n > cap || static_cast<std::int64_t>(dst->capFlags) >= 0) {
        dst->data = static_cast<std::uint8_t*>(sub_14020B0A0(n * elemSize, 0xB, tag, CoreFnv1a32(tag), -6, 0));
        dst->capFlags = n & kCapMask;
    }
    if (n != 0) {
        std::memcpy(dst->data, src->data, n * elemSize);
    }
    dst->count = n;
}

// 0x140C0D520 (343B)
void CoreVec_CopyAssign_JamQuestPOIBlobPoint_140C0D520(CoreBlzVec* dst, const CoreBlzVec* src) {
    CoreVec_AssignCopyBytes(dst, src, 6u, ".?AUJamQuestPOIBlobPoint@@");
}

// 0x140B617C0 (316B)
void CoreVec_CopyAssign_ClientChallengeModeMember_140B617C0(CoreBlzVec* dst, const CoreBlzVec* src) {
    CoreVec_AssignCopyBytes(dst, src, 0x20u, ".?AUClientChallengeModeMember@@");
}

// 0x140E73940 (303B)
void CoreVec_CopyAssign_ByteBuf_140E73940(CoreBlzVec* dst, const CoreBlzVec* src) {
    CoreVec_AssignCopyBytes(dst, src, 1u, "._N");
}

// 0x141596AD0 (203B)
void CoreMat3x3_NormByRow0_141596AD0(CoreMat3x3Pad* m) {
    float lenSq = m->r0[0] * m->r0[0] + m->r0[1] * m->r0[1] + m->r0[2] * m->r0[2];
    if (std::fabs(lenSq - 1.0f) < 1e-4f) return;
    float inv = 1.0f / std::sqrt(lenSq);
    for (int i = 0; i < 3; ++i) {
        m->r0[i] *= inv;
        m->r1[i] *= inv;
        m->r2[i] *= inv;
    }
}

// 0x14020C240 (193B)
extern const std::uint8_t g_coreHexTbl_1425E3F70[256]; // 0x1425E3F70
void CoreHex_ParseU128_14020C240(const char* s, CoreU128* out) {
    out->lo = 0;
    out->hi = 0;
    while (*s != '\0' && g_coreHexTbl_1425E3F70[static_cast<std::uint8_t>(*s)] >= 16u) ++s;
    const char* end = s;
    while (*end != '\0' && g_coreHexTbl_1425E3F70[static_cast<std::uint8_t>(*end)] < 16u) ++end;
    std::int64_t len = end - s;
    if (len > 32) len = 32;
    else if (len <= 0) return;
    const char* p = end - 1;
    for (std::int32_t i = 0; i < len; ++i, --p) {
        std::uint64_t nib = g_coreHexTbl_1425E3F70[static_cast<std::uint8_t>(*p)];
        if (i < 16) out->lo |= nib << (i * 4);
        else out->hi |= nib << ((i - 16) * 4);
    }
}

// 0x141960790 (209B)
extern float g_coreAngMin_1426DA4C4; // 0x1426DA4C4
extern float g_coreAngMax_1425EB8C8; // 0x1425EB8C8
extern float g_coreTwoPi_1427BAC40; // 0x1427BAC40
extern float g_coreNegTwoPi_14276E440; // 0x14276E440
extern float g_coreAngEps_1425E4A54; // 0x1425E4A54
std::int32_t CoreAngle_WrapTrack_141960790(CoreAngleTrackObj* obj, float target, float param, std::uint32_t tag) {
    float cur = obj->currentAngle;
    while ((target - cur) < g_coreAngMin_1426DA4C4) cur += g_coreTwoPi_1427BAC40;
    while ((target - cur) > g_coreAngMax_1425EB8C8) cur += g_coreNegTwoPi_14276E440;
    obj->currentAngle = cur;
    if (std::fabs(cur - target) < g_coreAngEps_1425E4A54) return 0;
    obj->flags |= 0x08000000u;
    obj->param = param;
    obj->wrappedAngle = cur;
    obj->targetAngle = target;
    obj->tag = tag;
    return 1;
}

// 0x14118A090 (196B)
bool CoreList_HasMatch_14118A090(const CoreMatchOwner* owner, const void* keyA, std::uint16_t keyB, bool flag) {
    std::uintptr_t outer = owner->sub->outerHead;
    while (outer != 0 && (outer & 1u) == 0) {
        auto* oNode = reinterpret_cast<CoreMatchOuter*>(outer);
        std::uintptr_t inner = oNode->innerHead;
        while (inner != 0 && (inner & 1u) == 0) {
            auto* iNode = reinterpret_cast<CoreMatchLeaf*>(inner);
            if (iNode->owner == owner &&
                iNode->keyA == keyA &&
                iNode->keyB == keyB &&
                ((iNode->flagBits >> 1) & 1u) == (flag ? 1u : 0u)) {
                return true;
            }
            inner = iNode->next;
        }
        outer = oNode->next;
    }
    return false;
}

// 0x140AD7950 (193B)
extern void* g_coreEvtVt_14278EC70; // 0x14278EC70
CoreEventMsgInit* CoreEvent_InitMsg_140AD7950(CoreEventMsgInit* self, std::uint8_t flag0, const void* g0, const void* g1,
                                              std::uint32_t v0, const char* text, std::uint8_t flag1,
                                              std::uint32_t v1, std::uint32_t v2, std::uint32_t v3, std::uint8_t flag2) {
    self->vtable = &g_coreEvtVt_14278EC70;
    self->state = 0;
    self->flag0 = flag0;
    std::memcpy(self->guid0, g0, 16);
    std::memcpy(self->guid1, g1, 16);
    self->v0 = v0;
    char* dst = self->text;
    std::size_t rem = 0x200;
    while (rem != 0) {
        char c = *text++;
        *dst++ = c;
        if (c == '\0') break;
        --rem;
    }
    if (rem == 0) *dst = '\0';
    self->flag1 = flag1;
    self->v1 = v1;
    self->v2 = v2;
    self->v3 = v3;
    self->flag2 = flag2;
    return self;
}
