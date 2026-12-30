#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSsoDefaultCap = 0x800000000000000FULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kM2SceneFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Scene.cpp";

struct SmallStr40 {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 size mismatch");

struct StrVec24 {
    SmallStr40* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(StrVec24) == 24, "StrVec24 size mismatch");

struct BnetStateVtbl {
    i32 pad00;
    i32 vbaseOff;
};

struct BnetCaptchaClient {
    u8 pad00[760];
    const char* siteKeyPtr;
    u64 siteKeyLen;
    u8 pad308[24];
    const char* webIdPtr;
    u64 webIdLen;
    u8 pad330[336];
    const BnetStateVtbl* stateVtbl;
    u8 stateObj[208];
    u32* reqIds;
    u64 reqIdCount;
    u64 reqIdCap;
};
static_assert(offsetof(BnetCaptchaClient, siteKeyPtr) == 760, "BnetCaptchaClient::siteKeyPtr offset mismatch");
static_assert(offsetof(BnetCaptchaClient, webIdPtr) == 800, "BnetCaptchaClient::webIdPtr offset mismatch");
static_assert(offsetof(BnetCaptchaClient, stateVtbl) == 1152, "BnetCaptchaClient::stateVtbl offset mismatch");
static_assert(offsetof(BnetCaptchaClient, reqIds) == 1368, "BnetCaptchaClient::reqIds offset mismatch");
static_assert(offsetof(BnetCaptchaClient, reqIdCount) == 1376, "BnetCaptchaClient::reqIdCount offset mismatch");
static_assert(offsetof(BnetCaptchaClient, reqIdCap) == 1384, "BnetCaptchaClient::reqIdCap offset mismatch");

struct BnetCaptchaReqBuf {
    u8 pad00[40];
    u32 reqMode;
    u8 pad2C[100];
    u8 flag90;
    u8 pad91[23];
    StrVec24 headers;
    u8 tail[200];
};
static_assert(sizeof(BnetCaptchaReqBuf) == 392, "BnetCaptchaReqBuf size mismatch");
static_assert(offsetof(BnetCaptchaReqBuf, reqMode) == 40, "BnetCaptchaReqBuf::reqMode offset mismatch");
static_assert(offsetof(BnetCaptchaReqBuf, flag90) == 144, "BnetCaptchaReqBuf::flag90 offset mismatch");
static_assert(offsetof(BnetCaptchaReqBuf, headers) == 168, "BnetCaptchaReqBuf::headers offset mismatch");

struct BnetCaptchaCbPack {
    void* fn;
    u64 cbSlot[5];
    u8 pad30[16];
    void* client;
};
static_assert(offsetof(BnetCaptchaCbPack, client) == 64, "BnetCaptchaCbPack::client offset mismatch");

struct ScopeEntry32 {
    u8 head[16];
    const char* fmt;
    i32 value;
    u32 pad1C;
};
static_assert(sizeof(ScopeEntry32) == 32, "ScopeEntry32 size mismatch");

struct PackedPtr6 {
    u16 hi;
    u16 lo0;
    u16 lo1;
    u64 unpack() const {
        return static_cast<u64>(lo0) | (static_cast<u64>(lo1) << 16) | (static_cast<u64>(hi) << 32);
    }
};
static_assert(sizeof(PackedPtr6) == 6, "PackedPtr6 size mismatch");

struct M2BoneRec88 {
    u32 keyId;
    u32 flags;
    u8 body[80];
};
static_assert(sizeof(M2BoneRec88) == 88, "M2BoneRec88 size mismatch");

struct M2BoneTable {
    u16 countHi;
    PackedPtr6 recsPtr;
};

struct M2BoneCount {
    u32 count;
};

struct M2MatEntry4 {
    u8 flags;
    u8 pad01;
    u16 blendMode;
};
static_assert(sizeof(M2MatEntry4) == 4, "M2MatEntry4 size mismatch");

struct M2Batch24 {
    u8 flags;
    u8 pad01[3];
    u16 geoIdx;
    u16 pad06;
    u16 pad08;
    u16 matIdx;
    u16 layer;
    u8 pad0E[10];
};
static_assert(sizeof(M2Batch24) == 24, "M2Batch24 size mismatch");
static_assert(offsetof(M2Batch24, geoIdx) == 4, "M2Batch24::geoIdx offset mismatch");
static_assert(offsetof(M2Batch24, matIdx) == 10, "M2Batch24::matIdx offset mismatch");
static_assert(offsetof(M2Batch24, layer) == 12, "M2Batch24::layer offset mismatch");

struct M2GeoSet48 {
    u16 pad00;
    u16 startIdxHi;
    u16 vStart;
    u16 vCount;
    u16 startIdxLo;
    u16 idxCountLo;
    u8 pad0C[4];
    u8 skinWeights;
    u8 idxCountHi;
    u8 pad12[30];
};
static_assert(sizeof(M2GeoSet48) == 48, "M2GeoSet48 size mismatch");
static_assert(offsetof(M2GeoSet48, startIdxHi) == 2, "M2GeoSet48::startIdxHi offset mismatch");
static_assert(offsetof(M2GeoSet48, vStart) == 4, "M2GeoSet48::vStart offset mismatch");
static_assert(offsetof(M2GeoSet48, vCount) == 6, "M2GeoSet48::vCount offset mismatch");
static_assert(offsetof(M2GeoSet48, startIdxLo) == 8, "M2GeoSet48::startIdxLo offset mismatch");
static_assert(offsetof(M2GeoSet48, idxCountLo) == 10, "M2GeoSet48::idxCountLo offset mismatch");
static_assert(offsetof(M2GeoSet48, skinWeights) == 16, "M2GeoSet48::skinWeights offset mismatch");
static_assert(offsetof(M2GeoSet48, idxCountHi) == 17, "M2GeoSet48::idxCountHi offset mismatch");

struct M2SkinView {
    u32 pad00;
    u32 idxCount;
    u32 idxRelOff;
    u32 triCount;
    u32 triRelOff;
    u8 pad14[10];
    PackedPtr6 geosetsPtr;
    u16 batchCount;
    PackedPtr6 batchesPtr;
    u32 vertOffset;
};
static_assert(offsetof(M2SkinView, idxCount) == 4, "M2SkinView::idxCount offset mismatch");
static_assert(offsetof(M2SkinView, triCount) == 12, "M2SkinView::triCount offset mismatch");
static_assert(offsetof(M2SkinView, geosetsPtr) == 30, "M2SkinView::geosetsPtr offset mismatch");
static_assert(offsetof(M2SkinView, batchCount) == 36, "M2SkinView::batchCount offset mismatch");
static_assert(offsetof(M2SkinView, batchesPtr) == 38, "M2SkinView::batchesPtr offset mismatch");
static_assert(offsetof(M2SkinView, vertOffset) == 44, "M2SkinView::vertOffset offset mismatch");

struct M2Header {
    u8 pad00[16];
    u32 flags;
    u8 pad14[40];
    u32 vertCount;
    u32 vertRelOff;
    u8 pad44[46];
    PackedPtr6 matsPtr;
};
static_assert(offsetof(M2Header, vertCount) == 60, "M2Header::vertCount offset mismatch");
static_assert(offsetof(M2Header, matsPtr) == 114, "M2Header::matsPtr offset mismatch");

struct M2SkinSlot72 {
    M2SkinView* view;
    u8 pad08[64];
};
static_assert(sizeof(M2SkinSlot72) == 72, "M2SkinSlot72 size mismatch");

struct M2ModelData {
    u8 pad00[16];
    u32 flags;
    u8 pad14[452];
    M2Header* header;
    u8 pad1E0[136];
    M2SkinSlot72 skins[4];
    u8 pad388[8];
    const u32* boneRemap;
};
static_assert(offsetof(M2ModelData, header) == 472, "M2ModelData::header offset mismatch");
static_assert(offsetof(M2ModelData, skins) == 616, "M2ModelData::skins offset mismatch");
static_assert(offsetof(M2ModelData, boneRemap) == 912, "M2ModelData::boneRemap offset mismatch");

struct M2SkinBundle {
    const M2BoneCount* boneCountPtr;
    const void* pad08[9];
    const float* invBindMats;
};

struct M2ModelInst {
    u8 pad00[128];
    __m128 worldRows[4];
    u8 padC0[641];
    u8 lod;
    u8 pad342[102];
    u32 texAnimFlags;
    u8 pad3A4[36];
    M2ModelData* modelData;
    u8 pad3D8[152];
    const u8* visBits[4];
    u8 pad490[368];
    const M2SkinBundle* skinBundle;
};
static_assert(offsetof(M2ModelInst, worldRows) == 128, "M2ModelInst::worldRows offset mismatch");
static_assert(offsetof(M2ModelInst, lod) == 833, "M2ModelInst::lod offset mismatch");
static_assert(offsetof(M2ModelInst, texAnimFlags) == 936, "M2ModelInst::texAnimFlags offset mismatch");
static_assert(offsetof(M2ModelInst, modelData) == 976, "M2ModelInst::modelData offset mismatch");
static_assert(offsetof(M2ModelInst, visBits) == 1136, "M2ModelInst::visBits offset mismatch");
static_assert(offsetof(M2ModelInst, skinBundle) == 1536, "M2ModelInst::skinBundle offset mismatch");

struct M2HitCtx {
    M2ModelInst* modelInst;
    u8 pad08[8];
    i32 filterMode;
};
static_assert(offsetof(M2HitCtx, filterMode) == 16, "M2HitCtx::filterMode offset mismatch");

struct M2SceneObj {
    u8 pad00[54976];
    void* scratchGeom;
    void* boneMats;
    u32 maxVerts;
    u32 boneMatCap;
};
static_assert(offsetof(M2SceneObj, scratchGeom) == 54976, "M2SceneObj::scratchGeom offset mismatch");
static_assert(offsetof(M2SceneObj, boneMats) == 54984, "M2SceneObj::boneMats offset mismatch");
static_assert(offsetof(M2SceneObj, maxVerts) == 54992, "M2SceneObj::maxVerts offset mismatch");
static_assert(offsetof(M2SceneObj, boneMatCap) == 54996, "M2SceneObj::boneMatCap offset mismatch");

struct D3dSlotDesc16 {
    i32 kind;
    i32 param1;
    i32 param2;
    i32 param3;
};
static_assert(sizeof(D3dSlotDesc16) == 16, "D3dSlotDesc16 size mismatch");

struct D3dSlot184 {
    void* vtbl;
    u8 pad08[24];
    void* owner;
    wchar_t nameBuf[4];
    void* innerObj;
    u32 stateFlag;
    u32 pad3C;
    u8 zeroed[104];
    u32 tailFlag;
    u32 padAC;
    u64 tailPtr;
};
static_assert(sizeof(D3dSlot184) == 184, "D3dSlot184 size mismatch");
static_assert(offsetof(D3dSlot184, owner) == 32, "D3dSlot184::owner offset mismatch");
static_assert(offsetof(D3dSlot184, nameBuf) == 40, "D3dSlot184::nameBuf offset mismatch");
static_assert(offsetof(D3dSlot184, innerObj) == 48, "D3dSlot184::innerObj offset mismatch");
static_assert(offsetof(D3dSlot184, stateFlag) == 56, "D3dSlot184::stateFlag offset mismatch");
static_assert(offsetof(D3dSlot184, tailFlag) == 168, "D3dSlot184::tailFlag offset mismatch");
static_assert(offsetof(D3dSlot184, tailPtr) == 176, "D3dSlot184::tailPtr offset mismatch");

struct D3dSlot192 {
    D3dSlot184 base;
    u64 extraTag;
};
static_assert(sizeof(D3dSlot192) == 192, "D3dSlot192 size mismatch");

struct D3dSlotAllocator {
    u8 pad00[16];
    void* allocObj;
    u8 pad18[728];
    D3dSlot192* slotsA;
    D3dSlot184* slotsB;
    D3dSlot184* slotsC;
    u8 countA;
    u8 countB;
    u8 countC;
};
static_assert(offsetof(D3dSlotAllocator, allocObj) == 16, "D3dSlotAllocator::allocObj offset mismatch");
static_assert(offsetof(D3dSlotAllocator, slotsA) == 752, "D3dSlotAllocator::slotsA offset mismatch");
static_assert(offsetof(D3dSlotAllocator, slotsB) == 760, "D3dSlotAllocator::slotsB offset mismatch");
static_assert(offsetof(D3dSlotAllocator, slotsC) == 768, "D3dSlotAllocator::slotsC offset mismatch");
static_assert(offsetof(D3dSlotAllocator, countA) == 776, "D3dSlotAllocator::countA offset mismatch");
static_assert(offsetof(D3dSlotAllocator, countB) == 777, "D3dSlotAllocator::countB offset mismatch");
static_assert(offsetof(D3dSlotAllocator, countC) == 778, "D3dSlotAllocator::countC offset mismatch");

struct D3dSlotErrOut {
    u16 code;
    u16 pad02;
    u32 detail;
};
static_assert(sizeof(D3dSlotErrOut) == 8, "D3dSlotErrOut size mismatch");

} // namespace

extern "C" {
extern const u8 g_w55h_xmmWebHeader[];                                              // 0x142836418
extern const u8 g_w55h_xmmAcceptHdr[];                                              // 0x1428362D0
extern void* g_w55h_reqCtxVtblA;                                                    // 0x1426A4FC8
extern void* g_w55h_reqCtxVtblB;                                                    // 0x1426A4FD0
extern void* g_w55h_reqStreamVtbl;                                                  // 0x1425F2AC8

extern void (*g_w55h_hitTestFnSkin)(void*, u64, u16, u16, void*, void*, i32, u64, float); // 0x14316E4A8
extern void (*g_w55h_hitTestFnRigid)(void*, u64, u16, u16, void*, void*, i32, u64, float); // 0x14316E4B0

extern void* g_w55h_slotVtblA0;                                                     // 0x1426C3E68
extern void* g_w55h_slotVtblA1;                                                     // 0x1426C3EC8
extern void* g_w55h_slotVtblB;                                                      // 0x1426C3E18
extern void* g_w55h_slotVtblC;                                                      // 0x1426C3DC8
extern u8 g_w55h_slotInitTag[];                                                     // 0x1426BB8D0

void* w55h_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w55h_FreeTagged(void* ptr, const char* file, u32 line);                        // 0x14020BD90
void w55h_StrReserve(SmallStr40* s, u64 len);                                       // 0x140200310
SmallStr40* w55h_StrAppend(SmallStr40* s, const char* ptr, u64 len);                // 0x140200E90
void w55h_StrMoveCtor(SmallStr40* dst, SmallStr40* src);                            // 0x14027DD60
void w55h_StrVecReserve(StrVec24* vec);                                             // 0x140214550
void w55h_InitCaptchaReq(BnetCaptchaReqBuf* buf);                                   // 0x141E4D660
void w55h_ApplyCaptchaState(void* state, void* ctx);                                // 0x141BF7960
void w55h_DestroyCaptchaCtx(void* ctx);                                             // 0x140A04050
void w55h_CaptchaCbTrampoline();                                                    // 0x141BFB360
void w55h_MoveFnSlot(u64* dst, u64 src);                                            // 0x140371970
void w55h_BuildCaptchaCb(void* dst, const void* src);                               // 0x141BF5910
i32 w55h_SendCaptchaReq(void* conn, BnetCaptchaReqBuf* req, void* state, u64* cbSlot); // 0x141E4D720
void w55h_U32VecGrow(void* vec, u64 minCap, u64 a, u64 b);                          // 0x140299540
void w55h_DestroyCaptchaReq(BnetCaptchaReqBuf* buf);                                // 0x141BF7770

void w55h_ScopePushA(ScopeEntry32* s, void* fn);                                    // 0x14020FA60
void w55h_ScopeTagA();                                                              // 0x1411524A0
void w55h_ScopePushB(ScopeEntry32* s, void* fn);                                    // 0x14020FA30
void w55h_ScopeTagB();                                                              // 0x14112BFE0
void w55h_ScopePopB(ScopeEntry32* s);                                               // 0x14020FA90
void w55h_ScopePopA(ScopeEntry32* s);                                               // 0x14020FAC0
void w55h_M2FreeAligned(void* ptr);                                                 // 0x14150CC90
void* w55h_M2AllocAligned(u32 size, const char* file, i32 line, i32 tag, i32 flags); // 0x14150CA60
u32 w55h_M2ComputeBoneMask(u64 modelData, u8 lod);                                  // 0x1411270E0
float w55h_M2GetBatchAlpha(const M2ModelInst* modelInst, const M2Batch24* batch);   // 0x141139630
void w55h_M2GrowScratchVerts(M2SceneObj* scene);                                    // 0x141154C10
u64 w55h_M2TestBatchTris(M2SceneObj* scene, u64 idxBegin, u64 idxEnd, u16 vStart, u64 a5, i32 a2, M2HitCtx* hitCtx, u64 a7, u64 a8); // 0x141161770

void w55h_SlotBaseInitA(D3dSlot184* slot, D3dSlotAllocator* owner);                 // 0x140475150
void w55h_SlotBaseInitB(D3dSlot184* slot, D3dSlotAllocator* owner);                 // 0x1404751C0
void w55h_EnvStrClose(wchar_t* str);                                                // 0x1404E1920
void w55h_SlotInitA(D3dSlot184* slot, u64* errOut, const D3dSlotDesc16* desc);      // 0x1404B9800
void w55h_SlotInitB(D3dSlot184* slot, u64* errOut, const D3dSlotDesc16* desc, u32 idx); // 0x1404C36D0
void w55h_SlotInitC(D3dSlot184* slot, u64* errOut, const D3dSlotDesc16* desc, u32 idx); // 0x1404C36F0
}

namespace {

void InitEmptyStr(SmallStr40* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = kSsoDefaultCap;
    s->inlineBuf[0] = '\0';
}

void FreeStr(SmallStr40* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        w55h_FreeTagged(s->data, kSmallStrTag, kAllocLineFree);
    }
}

void AppendStr(SmallStr40* s, const char* text, u64 len) {
    const u64 oldLen = s->len;
    const u64 newLen = oldLen + len;
    const u64 diff = static_cast<u64>(text - s->data);
    w55h_StrReserve(s, newLen);
    if (len != 0) {
        const char* src = (diff >= oldLen) ? text : (s->data + diff);
        std::memmove(s->data + oldLen, src, static_cast<size_t>(len));
    }
    s->data[newLen] = '\0';
    s->len = newLen;
}

void PushBackStr(StrVec24* vec, SmallStr40* s) {
    if (vec->count == (vec->cap & kSsoCapMask)) {
        w55h_StrVecReserve(vec);
    }
    const u64 idx = static_cast<u64>(s - vec->data);
    SmallStr40* dst = vec->data + vec->count;
    SmallStr40* src = (idx < vec->count) ? (vec->data + idx) : s;
    w55h_StrMoveCtor(dst, src);
    ++vec->count;
}

void DestroyFnSlot(u64* slot) {
    void* obj = (slot[0] & 1ULL) != 0 ? reinterpret_cast<void*>(slot[0] & ~1ULL) : slot;
    if (obj != nullptr) {
        using DtorFn = void (*)(void*, u64);
        (*reinterpret_cast<DtorFn* const*>(obj))[0](obj, 0);
        if ((slot[0] & 1ULL) != 0) {
            w55h_FreeTagged(reinterpret_cast<void*>(slot[0] & ~1ULL), nullptr, kAllocLineFree);
        }
        slot[0] = 1;
    }
}

void ResetSlotCommon(D3dSlot184* slot, D3dSlotAllocator* owner) {
    slot->owner = owner;
    slot->stateFlag = 3;
    slot->innerObj = nullptr;
    std::memset(slot->zeroed, 0, sizeof(slot->zeroed));
    slot->tailFlag = 0;
    slot->tailPtr = 0;
    w55h_EnvStrClose(slot->nameBuf);
}

} // namespace

// 0x141BF94B0 (2123B)
void BnetCaptchaBuildRequest(void* rawClient, void* rawReq, u8 bypassCaptcha, u64 rawCbSlot) {
    auto* client = static_cast<BnetCaptchaClient*>(rawClient);
    BnetCaptchaReqBuf reqBuf{};
    w55h_InitCaptchaReq(&reqBuf);
    reqBuf.flag90 = 1;
    reqBuf.reqMode = 0;

    SmallStr40 tmp{};
    InitEmptyStr(&tmp);
    w55h_StrReserve(&tmp, 19);
    std::memcpy(tmp.data, g_w55h_xmmWebHeader, 16);
    tmp.data[16] = 'I';
    tmp.data[17] = 'D';
    tmp.data[18] = '=';
    tmp.data[19] = '\0';
    tmp.len = 19;
    SmallStr40* appended = w55h_StrAppend(&tmp, client->siteKeyPtr, client->siteKeyLen);

    SmallStr40 hdrStr{};
    InitEmptyStr(&hdrStr);
    w55h_StrReserve(&hdrStr, appended->len);
    if (appended->len != 0) {
        std::memmove(hdrStr.data, appended->data, static_cast<size_t>(appended->len));
    }
    hdrStr.data[appended->len] = '\0';
    hdrStr.len = appended->len;
    FreeStr(&tmp);

    AppendStr(&hdrStr, "; web.id=", 9);
    AppendStr(&hdrStr, client->webIdPtr, client->webIdLen);
    if (bypassCaptcha != 0) {
        AppendStr(&hdrStr, "; captcha.bypass=true", 21);
    }
    PushBackStr(&reqBuf.headers, &hdrStr);
    FreeStr(&hdrStr);

    InitEmptyStr(&hdrStr);
    w55h_StrReserve(&hdrStr, 23);
    std::memcpy(hdrStr.data, g_w55h_xmmAcceptHdr, 16);
    std::memcpy(hdrStr.data + 16, "l/2.4.0", 7);
    hdrStr.data[23] = '\0';
    hdrStr.len = 23;
    PushBackStr(&reqBuf.headers, &hdrStr);
    FreeStr(&hdrStr);

    struct StreamCtx {
        void* vtbl;
        void* baseVtbl;
        u64 z[6];
        void* self;
        u64 cap;
        char inlineBuf[16];
        i32 mode;
        void* ctxVtbl;
        StreamCtx* selfPtr;
        i32 state;
    } stream{};
    stream.vtbl = &g_w55h_reqCtxVtblA;
    stream.baseVtbl = &g_w55h_reqStreamVtbl;
    stream.self = &stream.inlineBuf[0];
    stream.cap = kSsoDefaultCap;
    stream.inlineBuf[0] = '\0';
    stream.mode = 16;
    stream.ctxVtbl = &g_w55h_reqCtxVtblB;
    stream.selfPtr = &stream;

    auto* stateFlagPtr = reinterpret_cast<i32*>(reinterpret_cast<u8*>(client) + client->stateVtbl->vbaseOff + 1168);
    stream.state = *stateFlagPtr;
    *stateFlagPtr = 0;

    w55h_ApplyCaptchaState(client->stateObj, &stream.baseVtbl);
    w55h_DestroyCaptchaCtx(&stream.ctxVtbl);

    BnetCaptchaCbPack pack{};
    pack.fn = reinterpret_cast<void*>(&w55h_CaptchaCbTrampoline);
    w55h_MoveFnSlot(pack.cbSlot, rawCbSlot);
    pack.client = client;

    u64 cbSlot[5]{};
    cbSlot[0] = 1;
    void* cbHeap = w55h_SMemAlloc(88, 11, nullptr, 0, -6, 0);
    if (cbHeap != cbSlot) {
        cbSlot[0] = reinterpret_cast<u64>(cbHeap) | 1ULL;
    }
    if (cbHeap != nullptr) {
        w55h_BuildCaptchaCb(cbHeap, &pack);
    }
    DestroyFnSlot(pack.cbSlot);

    const i32 reqId = w55h_SendCaptchaReq(rawReq, &reqBuf, &client->stateVtbl, cbSlot);
    DestroyFnSlot(cbSlot);

    if (client->reqIdCount == (client->reqIdCap & kSsoCapMask)) {
        w55h_U32VecGrow(&client->reqIds, (client->reqIdCap & kSsoCapMask) + 1, 0, 0);
    }
    client->reqIds[client->reqIdCount++] = static_cast<u32>(reqId);
    w55h_DestroyCaptchaReq(&reqBuf);
}

// 0x1411619E0 (1621B)
u64 M2SceneHitTestGeometry(void* rawScene, i32 a2, u64 a3, float a4, u64 a5, void* rawHitCtx, u64 a7, u64 a8) {
    auto* scene = static_cast<M2SceneObj*>(rawScene);
    auto* hitCtx = static_cast<M2HitCtx*>(rawHitCtx);
    M2ModelInst* modelInst = hitCtx->modelInst;
    using GetModelIdFn = i32 (*)(const void*);
    const i32 modelId = (*reinterpret_cast<GetModelIdFn* const*>(modelInst))[16](modelInst);

    ScopeEntry32 scopeA{};
    ScopeEntry32 scopeB{};
    w55h_ScopePushA(&scopeA, reinterpret_cast<void*>(&w55h_ScopeTagA));
    scopeA.fmt = "HitTestGeometry: model=%d";
    scopeA.value = modelId;
    w55h_ScopePushB(&scopeB, reinterpret_cast<void*>(&w55h_ScopeTagB));

    M2ModelData* modelData = modelInst->modelData;
    M2Header* header = modelData->header;
    const M2SkinBundle* bundle = modelInst->skinBundle;
    const u32 boneCount = bundle->boneCountPtr->count;
    const auto* boneTbl = reinterpret_cast<const M2BoneTable*>(bundle->boneCountPtr);
    const auto* boneRecords = reinterpret_cast<const M2BoneRec88*>(boneTbl->recsPtr.unpack());
    const float* invBindMats = bundle->invBindMats;

    if (boneCount > scene->boneMatCap) {
        if (scene->boneMats != nullptr) {
            w55h_M2FreeAligned(scene->boneMats);
        } else {
            scene->boneMatCap = 64;
        }
        while (scene->boneMatCap < boneCount) {
            scene->boneMatCap += 64;
        }
        scene->boneMats = w55h_M2AllocAligned(scene->boneMatCap << 6, kM2SceneFile, 4710, 18, 0);
    }

    const u8 lod = modelInst->lod;
    const u32 boneMask = w55h_M2ComputeBoneMask(reinterpret_cast<u64>(modelData), lod);
    const bool singleBone = (modelData->flags & 0x8000u) != 0;
    const u32 loopCount = singleBone ? 1u : boneCount;
    const u32* boneRemap = modelData->boneRemap;

    for (u32 i = 0; i < loopCount; ++i) {
        const u32 bi = (boneRemap != nullptr) ? boneRemap[i] : i;
        const u32 flags = boneRecords[bi].flags;
        if ((flags & boneMask) != 0) {
            break;
        }
        if ((flags & 0x100000u) != 0) {
            const float* src = invBindMats + (bi << 4);
            auto* dst = static_cast<__m128*>(scene->boneMats) + (bi << 2);
            for (u32 r = 0; r < 4; ++r) {
                dst[r] = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(src[r * 4 + 0]), modelInst->worldRows[0]),
                               _mm_mul_ps(_mm_set1_ps(src[r * 4 + 1]), modelInst->worldRows[1])),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(src[r * 4 + 2]), modelInst->worldRows[2]),
                               _mm_mul_ps(_mm_set1_ps(src[r * 4 + 3]), modelInst->worldRows[3])));
            }
        }
    }

    if (singleBone && boneCount > 1) {
        const auto* first = static_cast<const __m128*>(scene->boneMats);
        for (u32 i = 1; i < boneCount; ++i) {
            const u32 bi = (boneRemap != nullptr) ? boneRemap[i] : i;
            auto* dst = static_cast<__m128*>(scene->boneMats) + (bi << 2);
            dst[0] = first[0];
            dst[1] = first[1];
            dst[2] = first[2];
            dst[3] = first[3];
        }
    }

    M2SkinView* skin = modelData->skins[lod].view;
    const u64 vertBase = (header->vertCount != 0)
        ? (reinterpret_cast<u64>(&header->vertCount) + header->vertRelOff +
           (((header->flags & 0x2000u) != 0) ? 48ULL * skin->vertOffset : 0ULL))
        : 0;
    const u32 texAnimFlags = modelInst->texAnimFlags & 0x3000000u;
    const auto* batches = reinterpret_cast<const M2Batch24*>(skin->batchesPtr.unpack());
    const auto* mats = reinterpret_cast<const M2MatEntry4*>(header->matsPtr.unpack());
    const auto* geosets = reinterpret_cast<const M2GeoSet48*>(skin->geosetsPtr.unpack());
    const u8* visBits = modelInst->visBits[lod];

    for (u16 i = 0; i < skin->batchCount; ++i) {
        const M2Batch24& batch = batches[i];
        if (batch.layer != 0) {
            continue;
        }
        const M2MatEntry4& mat = mats[batch.matIdx];
        if (texAnimFlags != 0x1000000u && (batch.flags & 8) != 0) {
            continue;
        }
        if (hitCtx->filterMode == 2 && mat.blendMode == 0) {
            continue;
        }
        if (hitCtx->filterMode == 1 && mat.blendMode != 0 && (mat.flags & 0x20) == 0) {
            continue;
        }
        const u16 geoIdx = batch.geoIdx;
        if ((visBits[geoIdx >> 3] & (1u << (geoIdx & 7))) == 0) {
            continue;
        }
        if (w55h_M2GetBatchAlpha(modelInst, &batch) <= 0.0f) {
            continue;
        }
        const M2GeoSet48& geo = geosets[geoIdx];
        if (geo.vCount > scene->maxVerts) {
            w55h_M2GrowScratchVerts(scene);
        }
        void* idxPtr = (skin->idxCount != 0)
            ? reinterpret_cast<u8*>(&skin->idxCount) + skin->idxRelOff
            : nullptr;
        auto fn = (geo.skinWeights > 1) ? g_w55h_hitTestFnSkin : g_w55h_hitTestFnRigid;
        fn(scene->scratchGeom, vertBase, geo.vStart, geo.vCount, idxPtr, scene->boneMats, a2, a3, a4);
        const u64 triBase = (skin->triCount != 0)
            ? reinterpret_cast<u64>(&skin->triCount) + skin->triRelOff
            : 0;
        const u32 startIdx = geo.startIdxLo | (static_cast<u32>(geo.startIdxHi) << 16);
        const u32 idxCount = geo.idxCountLo | (static_cast<u32>(geo.idxCountHi) << 16);
        a8 = w55h_M2TestBatchTris(scene, triBase + 2ULL * startIdx, triBase + 2ULL * (startIdx + idxCount),
                                  geo.vStart, a5, a2, hitCtx, a7, a8);
    }

    w55h_ScopePopB(&scopeB);
    w55h_ScopePopA(&scopeA);
    return a8;
}

// 0x1404A9A60 (1144B)
void* D3dInitShaderSlots(void* rawObj, void* rawOutErr, u32 count, const void* rawDescs) {
    auto* obj = static_cast<D3dSlotAllocator*>(rawObj);
    auto* outErr = static_cast<D3dSlotErrOut*>(rawOutErr);
    const auto* descs = static_cast<const D3dSlotDesc16*>(rawDescs);

    const D3dSlotDesc16* listA[8]{};
    const D3dSlotDesc16* listB[8]{};
    const D3dSlotDesc16* listC[8]{};
    u32 nA = 0;
    u32 nB = 0;
    u32 nC = 0;
    obj->countA = 0;
    obj->countB = 0;
    obj->countC = 0;

    for (u32 i = 0; i < count; ++i) {
        const D3dSlotDesc16* d = &descs[i];
        if (d->kind == 0) {
            listA[nA++] = d;
        } else if (d->kind == 1) {
            listB[nB++] = d;
        } else if (d->kind == 2) {
            listC[nC++] = d;
        }
    }

    const u64 bytesA = sizeof(D3dSlot192) * nA;
    const u64 totalBytes = bytesA + sizeof(D3dSlot184) * (nB + nC);
    using AllocFn = void* (*)(void*, u64, u64);
    auto* base = static_cast<u8*>(
        (*reinterpret_cast<AllocFn* const*>(obj->allocObj))[2](obj->allocObj, totalBytes, 16));
    obj->slotsA = reinterpret_cast<D3dSlot192*>(base);

    u64 errCode = 0;
    for (u32 i = 0; i < nA; ++i) {
        D3dSlot192* slot = &obj->slotsA[i];
        w55h_SlotBaseInitA(&slot->base, obj);
        slot->base.vtbl = &g_w55h_slotVtblA0;
        ResetSlotCommon(&slot->base, obj);
        slot->base.vtbl = &g_w55h_slotVtblA1;
        slot->extraTag = 0;
        ++obj->countA;
        w55h_SlotInitA(&slot->base, &errCode, listA[i]);
        if (static_cast<u8>(errCode) != 0) {
            std::memcpy(outErr, &errCode, sizeof(*outErr));
            return outErr;
        }
        using SetupFn = void (*)(void*, void*, u64*);
        (*reinterpret_cast<SetupFn* const*>(slot->base.innerObj))[0](slot->base.innerObj, g_w55h_slotInitTag, &slot->extraTag);
    }

    obj->slotsB = reinterpret_cast<D3dSlot184*>(base + bytesA);
    for (u32 i = 0; i < nB; ++i) {
        D3dSlot184* slot = &obj->slotsB[i];
        w55h_SlotBaseInitB(slot, obj);
        ResetSlotCommon(slot, obj);
        slot->vtbl = &g_w55h_slotVtblB;
        ++obj->countB;
        w55h_SlotInitB(slot, &errCode, listB[i], i);
        if (static_cast<u8>(errCode) != 0) {
            std::memcpy(outErr, &errCode, sizeof(*outErr));
            return outErr;
        }
    }

    obj->slotsC = obj->slotsB + nB;
    for (u32 i = 0; i < nC; ++i) {
        D3dSlot184* slot = &obj->slotsC[i];
        w55h_SlotBaseInitB(slot, obj);
        ResetSlotCommon(slot, obj);
        slot->vtbl = &g_w55h_slotVtblC;
        ++obj->countC;
        w55h_SlotInitC(slot, &errCode, listC[i], i);
        if (static_cast<u8>(errCode) != 0) {
            std::memcpy(outErr, &errCode, sizeof(*outErr));
            return outErr;
        }
    }

    outErr->code = 0;
    outErr->pad02 = 0;
    outErr->detail = 0;
    return outErr;
}

} // namespace wow
