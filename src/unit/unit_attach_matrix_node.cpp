// 0x141417370 (1030B) - UnitAttachMatrixNode  [real=0x141417F70]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_140500C70(const void* a, const void* b, uint64_t n); // 0x140500C70
extern void sub_1415966E0(void* mat); // 0x1415966E0
extern void sub_142363720(void* pool, void* obj, uint32_t a, uint32_t b); // 0x142363720
extern int8_t sub_1413EA990(); // 0x1413EA990
extern void* sub_141485300(const uint8_t*, int32_t, const char*, uint32_t); // 0x141485300
extern void* sub_142363620(void* pool, uint32_t idx, const char* file, int32_t line, uint32_t count); // 0x142363620
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern bool sub_141A574E0(void* model); // 0x141A574E0
extern uint8_t sub_141A575B0(void* model); // 0x141A575B0
extern void sub_141410C90(void* node, void* outMat, void* attach, uint8_t flag, uint8_t a, uint8_t b, const void* extra); // 0x141410C90

extern uint8_t g_attachPool_142FA6A00[]; // 0x142FA6A00
extern uint8_t g_attachMeta_142C2B648[]; // 0x142C2B648
extern char g_attachFileA_1427D2DD0[]; // 0x1427D2DD0
extern char g_attachFileB_1427D2DD8[]; // 0x1427D2DD8
}

namespace {

struct Mat4 {
    float m[4][4];
};

struct AttachState {
    uint8_t  keyData[0x10];
    uint8_t  attachId;
    uint8_t  attachFlag;
    uint8_t  attachMode;
    uint8_t  hasExtra;
    uint8_t  extraData[0x44];
    uint8_t  dirty;
    uint8_t  pad59[0x03];
    Mat4     localMat;
    Mat4     worldMat;
    uint8_t  padDC[0x08];
};
static_assert(offsetof(AttachState, dirty) == 0x58, "dirty");
static_assert(offsetof(AttachState, worldMat) == 0x9C, "worldMat");

struct AttachOwner {
    uint8_t      pad00[0x70];
    Mat4         xform;
    uint8_t      padB0[0x80];
    void*        auxPtr;
    AttachState* attach;
};
static_assert(offsetof(AttachOwner, xform) == 0x70, "xform");
static_assert(offsetof(AttachOwner, attach) == 0x138, "attach");

static Mat4 MulMat4(const Mat4& a, const Mat4& b) {
    Mat4 r{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            r.m[i][j] =
                a.m[i][0] * b.m[0][j] +
                a.m[i][1] * b.m[1][j] +
                a.m[i][2] * b.m[2][j] +
                a.m[i][3] * b.m[3][j];
        }
    }
    return r;
}

static void SetIdentity(Mat4& m) {
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            m.m[i][j] = (i == j) ? 1.0f : 0.0f;
        }
    }
}

} // namespace

// 0x141417370 (1030B) - UnitAttachMatrixNode
extern "C" void UnitAttachMatrixNode(AttachOwner* owner, const uint8_t* desc) {
    if (AttachState* cur = owner->attach) {
        if (sub_140500C70(cur, desc, 0x58u) == 0) {
            return;
        }
        owner->xform = MulMat4(owner->xform, cur->worldMat);
        sub_1415966E0(&owner->xform);
        sub_142363720(g_attachPool_142FA6A00, owner->attach, 0, 0);
        owner->attach = nullptr;
    }

    int32_t mask = reinterpret_cast<int8_t (*)(void*)>(&sub_1413EA990)(owner);
    if (!sub_141485300(const_cast<uint8_t*>(desc), mask, g_attachFileA_1427D2DD0, 0xCC8)) {
        return;
    }

    auto* st = static_cast<AttachState*>(sub_142363620(g_attachPool_142FA6A00, 0, reinterpret_cast<const char*>(g_attachMeta_142C2B648), -2, 1));
    SetIdentity(st->localMat);
    SetIdentity(st->worldMat);
    auto* bytes = reinterpret_cast<uint8_t*>(st);
    for (int i = 0; i < 0x58; ++i) {
        bytes[i] = desc[i];
    }
    st->dirty = 1;
    owner->attach = st;

    if (!st->dirty) {
        return;
    }
    int32_t mask2 = reinterpret_cast<int8_t (*)(void*)>(&sub_1413EA990)(owner);
    auto* target = static_cast<uint8_t*>(sub_141485300(reinterpret_cast<const uint8_t*>(st), mask2, g_attachFileB_1427D2DD8, 0xC5A));
    if (!target) {
        return;
    }
    void* model = w98b_obj_model_141295540(target);
    if (!model || !sub_141A574E0(model) || !sub_141A575B0(model)) {
        return;
    }

    st->dirty = 0;
    const void* extraPtr = st->hasExtra ? st->extraData : nullptr;
    Mat4 resolved{};
    sub_141410C90(owner, &resolved, st, st->attachFlag, st->attachMode, st->attachId, extraPtr);
    if (st->hasExtra) {
        owner->xform = resolved;
    }
}
