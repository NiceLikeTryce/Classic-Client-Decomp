#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

__forceinline u32 w47a_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct ComRefVtable {
    u64 (*QueryInterface)(void* self, const void* iid, void** out);
    u32 (*AddRef)(void* self);
    u32 (*Release)(void* self);
};
struct ComObj {
    const ComRefVtable* vtable;
};

struct Dx11Desc32 {
    u8 bytes[32];
};
static_assert(sizeof(Dx11Desc32) == 32, "Dx11Desc32 size");

struct Dx11AlignedVec {
    Dx11Desc32* data;           // +0x00
    u64 count;                  // +0x08
    std::int64_t cap;           // +0x10
};
static_assert(sizeof(Dx11AlignedVec) == 24, "Dx11AlignedVec size");

struct Dx11PassEntry248 {
    Dx11Desc32 headerDesc;      // +0x00..+0x1F (32)
    Dx11AlignedVec vecA;        // +0x20..+0x37 (32..55)
    Dx11Desc32 inlineA;         // +0x38..+0x57 (56..87)
    Dx11AlignedVec vecB;        // +0x58..+0x6F (88..111)
    Dx11Desc32 inlineB[4];      // +0x70..+0xEF (112..239)
    ComObj* shaderObj;          // +0xF0 (240)
};
static_assert(sizeof(Dx11PassEntry248) == 248, "Dx11PassEntry248 size");
static_assert(offsetof(Dx11PassEntry248, vecA) == 32, "Dx11PassEntry248::vecA");
static_assert(offsetof(Dx11PassEntry248, vecB) == 88, "Dx11PassEntry248::vecB");
static_assert(offsetof(Dx11PassEntry248, shaderObj) == 240, "Dx11PassEntry248::shaderObj");

struct Dx11StateBlob {
    ComObj* rootObj;            // +0x00 (qword[0])
    u32* slotIndices;           // +0x08 (qword[1])
    u64 slotCount;              // +0x10 (qword[2])
    u64 pad18[3];               // +0x18..+0x2F
    u8 primaryEntry[208];       // +0x30..+0xFF (qword[6])
    u8* entries208;             // +0x100 (qword[32])
    u64 entryCount;             // +0x108 (qword[33])
    std::int64_t entryCap;      // +0x110 (qword[34])
    u64 pad118[26];             // +0x118..+0x1E7
    Dx11PassEntry248* passes;   // +0x1E8 (qword[61])
    u64 passCount;              // +0x1F0 (qword[62])
    std::int64_t passCap;       // +0x1F8 (qword[63])
};
static_assert(offsetof(Dx11StateBlob, primaryEntry) == 48, "Dx11StateBlob::primaryEntry");
static_assert(offsetof(Dx11StateBlob, entries208) == 256, "Dx11StateBlob::entries208");
static_assert(offsetof(Dx11StateBlob, passes) == 488, "Dx11StateBlob::passes");

struct Dx11StageRec48 {
    u32 kind;                   // +0x00
    u32 pad04[3];               // +0x04..+0x0F
    void* factory;              // +0x10
    const void* desc;           // +0x18
    u8 pad20[16];               // +0x20..+0x2F
};
static_assert(sizeof(Dx11StageRec48) == 48, "Dx11StageRec48 size");

struct Dx11BindGroup24 {
    const u32* targetSlot;      // +0x00
    u32 count;                  // +0x08
    u32 pad0C;                  // +0x0C
    const wchar_t* const* names;// +0x10
};
static_assert(sizeof(Dx11BindGroup24) == 24, "Dx11BindGroup24 size");

struct Dx11NamedSym40 {
    const wchar_t* name;        // +0x00
    u8 pad08[32];               // +0x08..+0x27
};
static_assert(sizeof(Dx11NamedSym40) == 40, "Dx11NamedSym40 size");

struct Dx11Pair16 {
    u64 key;                    // +0x00
    u64 extra;                  // +0x08
};
static_assert(sizeof(Dx11Pair16) == 16, "Dx11Pair16 size");

struct Dx11BuilderCtx {
    u8 pad00[424];              // +0x000..+0x1A7
    Dx11StageRec48* stages;     // +0x1A8 (424)
    u64 stageCount;             // +0x1B0 (432)
    u8 pad1B8[844];             // +0x1B8..+0x503
    u32 entryAllocHint;         // +0x504 (1284)
    u8 pad508[28];              // +0x508..+0x523
    u32 slotAllocHint;          // +0x524 (1316)
    u32 passAllocHint;          // +0x528 (1320)
    u8 pad52C[4];               // +0x52C..+0x52F
    u8 branchBuf[32];           // +0x530..+0x54F (1328)
    ComObj** rootHolder;        // +0x550 (1360)
    u8 pad558[24];              // +0x558..+0x56F
    u64 slotBaseAddr;           // +0x570 (1392)
    u8 pad578[24];              // +0x578..+0x58F
    Dx11BindGroup24* binds;     // +0x590 (1424)
    u64 bindCount;              // +0x598 (1432)
    u8 pad5A0[168];             // +0x5A0..+0x647
    Dx11NamedSym40* syms;       // +0x648 (1608)
    u64 symCount;               // +0x650 (1616)
    u8 pad658[168];             // +0x658..+0x6FF
    u32* passCmds;              // +0x700 (1792)
    u64 passCmdCount;           // +0x708 (1800)
    u8 pad710[304];             // +0x710..+0x83F
    u8 msvBuf[280];             // +0x840..+0x957 (2112)
    Dx11Pair16* pairsA;         // +0x958 (2392)
    u64 pairsACount;            // +0x960 (2400)
    u8 pad968[24];              // +0x968..+0x97F
    Dx11Pair16* pairsB;         // +0x980 (2432)
    u64 pairsBCount;            // +0x988 (2440)
    u8 pad990[24];              // +0x990..+0x9A7
    u64 passMeta;               // +0x9A8 (2472)
    i32 passVersion;            // +0x9B0 (2480)
    u8 pad9B4[1052];            // +0x9B4..+0xDCF
    u8* varItems;               // +0xDD0 (3536)
    u64 varCount;               // +0xDD8 (3544)
    std::int64_t varCap;        // +0xDE0 (3552)
};
static_assert(offsetof(Dx11BuilderCtx, stages) == 424, "Dx11BuilderCtx::stages");
static_assert(offsetof(Dx11BuilderCtx, binds) == 1424, "Dx11BuilderCtx::binds");
static_assert(offsetof(Dx11BuilderCtx, syms) == 1608, "Dx11BuilderCtx::syms");
static_assert(offsetof(Dx11BuilderCtx, passCmds) == 1792, "Dx11BuilderCtx::passCmds");
static_assert(offsetof(Dx11BuilderCtx, pairsA) == 2392, "Dx11BuilderCtx::pairsA");
static_assert(offsetof(Dx11BuilderCtx, pairsB) == 2432, "Dx11BuilderCtx::pairsB");
static_assert(offsetof(Dx11BuilderCtx, varItems) == 3536, "Dx11BuilderCtx::varItems");

struct Dx11PassParam {
    u64 keyLo;
    u64 keyHi;
    i32 version;
    i32 zero;
    u64 meta;
};
struct Dx11PassHeader {
    u32 kind;
    u32 count;
    u8* items;
};

struct Dx11PassObjVtable {
    u64 slots[3];
    const Dx11Desc32* (*GetDesc)(void* self, u64 key);
};
struct Dx11PassObj {
    const Dx11PassObjVtable* vtable;
};

struct Dx11StageReflectVtable {
    u64 slots[3];
    i32 (*GetData)(void* self, u32 kind, u32** outData);
};
struct Dx11StageReflect {
    const Dx11StageReflectVtable* vtable;
};

struct Dx11RootReflectVtable {
    u64 slots[62];
    i32 (*BuildPass)(void* self, const void* hdr, const void* iid, ComObj** outPass);
};
struct Dx11RootReflect {
    const Dx11RootReflectVtable* vtable;
};

struct PbStr24 {
    char* ptr;
    u64 len;
    std::int64_t cap;
};
static_assert(sizeof(PbStr24) == 24, "PbStr24 size");

struct PbEnumVal40 {
    u8 pad00[8];
    PbStr24* name;              // +0x08 (8)
    i32 number;                 // +0x10 (16)
    u32 pad14[5];               // +0x14..+0x27
};
static_assert(sizeof(PbEnumVal40) == 40, "PbEnumVal40 size");

struct PbEnumOptions {
    u8 pad00[56];               // +0x00..+0x37
    u8 flags56;                 // +0x38 (56)
    u8 pad39[31];               // +0x39..+0x57
    u8 allowAlias;              // +0x58 (88)
};
static_assert(offsetof(PbEnumOptions, allowAlias) == 88, "PbEnumOptions::allowAlias");

struct PbEnumDesc {
    u8 pad00[8];                // +0x00..+0x07
    PbStr24* name;              // +0x08 (8)
    u8 pad10[16];               // +0x10..+0x1F
    PbEnumOptions* options;     // +0x20 (32)
    u32 pad28;                  // +0x28
    i32 valueCount;             // +0x2C (44)
    PbEnumVal40* values;        // +0x30 (48)
};
static_assert(offsetof(PbEnumDesc, options) == 32, "PbEnumDesc::options");
static_assert(offsetof(PbEnumDesc, valueCount) == 44, "PbEnumDesc::valueCount");
static_assert(offsetof(PbEnumDesc, values) == 48, "PbEnumDesc::values");

struct PbEnumRbNode {
    PbEnumRbNode* parent;       // +0x00
    PbEnumRbNode* left;         // +0x08
    PbEnumRbNode* right;        // +0x10
    u8 isBlack;                 // +0x18 (24)
    u8 pad19[7];                // +0x19..+0x1F
    i32 number;                 // +0x20 (32)
    u32 pad24;                  // +0x24
    char* namePtr;              // +0x28 (40)
    u64 nameLen;                // +0x30 (48)
    std::int64_t nameCap;       // +0x38 (56)
    char nameInline[16];        // +0x40..+0x4F
};
static_assert(sizeof(PbEnumRbNode) == 80, "PbEnumRbNode size");

struct PbEnumRbTree {
    PbEnumRbNode* root;
    PbEnumRbNode* begin;
    PbEnumRbNode* rbegin;
    u8 pad18[8];
    u64 count;
};

} // namespace

extern "C" {
void w47a_Dx11BuilderInit(void* ctx);                                         // 0x140469E70
i32 w47a_Dx11BuilderLoad(void* ctx, const void* keyA, const void* keyB);      // 0x14046DFE0
void w47a_Dx11EntryDtor(void* entry);                                         // 0x140463AB0
void w47a_Dx11EntryReserve(void* vec, u64 cap);                               // 0x140472450
void w47a_Dx11EntryInit(void* entry);                                         // 0x14046A280
void w47a_Dx11EntryLoad(void* entry, const void* data);                       // 0x14046DAB0
i32 w47a_Dx11BuilderBindRoot(void* ctx, ComObj* root);                        // 0x14046EFF0
void w47a_Dx11SlotReserve(void* vec, u64 cap);                                // 0x140472BA0
void w47a_Dx11PassDestroyAll(void* begin, void* end, u8 flag);                // 0x140462810
void w47a_Dx11PassReserve(void* vec, u64 cap);                                // 0x140472220
void w47a_Dx11PassPrepare(void* ctx, const u32* cmd);                         // 0x14046BD00
void w47a_Dx11VarReserve(void* vec, u64 cap);                                 // 0x140471FA0
void w47a_Dx11MsvDtor(void* buf);                                             // 0x14046A650
void w47a_Dx11BranchDtor(void* buf);                                          // 0x14046A970
void w47a_Dx11BuilderDtor(void* ctx);                                         // 0x14046A5C0

void* w47a_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w47a_BlzFree(void* ptr, const char* tag, u32 line);                      // 0x14020BD90
void w47a_RbRebalance(void* root, void* node);                                // 0x14036F320
void w47a_PbStrAssignRaw(void* str, const char* s, u64 len);                  // 0x140200F20
void w47a_PbStrReserve(void* str, u64 len);                                   // 0x1401FF710
void* w47a_PbStrAppend(void* str, const char* s, u64 len);                    // 0x140200E90
void* w47a_PbLogBegin(void* buf, i32 level, const char* file, i32 line);      // 0x1403CD540
void* w47a_PbLogStr(void* log, const void* str);                              // 0x1403CD7F0
void w47a_PbLogFinish(void* out, void* log);                                  // 0x1403CD730
void w47a_PbLogDtor(void* buf);                                               // 0x1403CD670
void w47a_PbAddError(void* builder, const void* name, void* proto, i32 type, const void* msg); // 0x1421EE700
void w47a_PbDestroyRbSubtree(PbEnumRbNode** root, PbEnumRbNode* node);        // 0x1417E9770

extern i32 (*w47a_d3dReflectFn)(void* src, const void* size, const void* iid, void** out); // 0x142CB78B0
extern ComObj* w47a_d3dRootDevice;      // 0x142CB29C0
extern u8 w47a_iidStageReflect[16];     // 0x1426BB8E8
extern u8 w47a_iidRootReflect[16];      // 0x1426BB450
extern u8 w47a_iidPassDesc[16];         // 0x1426BB8F8
extern u8 w47a_iidPassObj[16];          // 0x1426BB908
} // extern "C"

static void w47a_PushDx11Desc(Dx11AlignedVec* vec, const Dx11Desc32* desc) {
    constexpr char kTag[] = ".?ATtype@?$aligned_storage@$0CA@$07@blz@@";
    u64 curCap = static_cast<u64>(vec->cap & 0x7FFFFFFFFFFFFFFFull);
    if (vec->count == curCap && curCap + 1 >= curCap) {
        u64 grow = (static_cast<u64>(vec->cap) >> 1) & 0x3FFFFFFFFFFFFFFFull;
        if (grow == 0) grow = 1;
        u64 newCap = curCap + grow;
        vec->cap ^= (vec->cap ^ newCap) & 0x7FFFFFFFFFFFFFFFull;
        auto* newBuf = static_cast<Dx11Desc32*>(
            w47a_BlzAlloc(newCap * sizeof(Dx11Desc32), 11u, kTag, w47a_fnv1a(kTag), -6, 0));
        if (vec->count != 0) std::memcpy(newBuf, vec->data, vec->count * sizeof(Dx11Desc32));
        if (vec->cap >= 0) w47a_BlzFree(vec->data, kTag, 0xFFFFFFFAu);
        vec->data = newBuf;
        vec->cap &= 0x7FFFFFFFFFFFFFFFull;
    }
    vec->data[vec->count++] = *desc;
}

static i32 w47a_WcsCmp(const wchar_t* a, u64 lenA, const wchar_t* b, u64 lenB) {
    u64 n = (lenA < lenB) ? lenA : lenB;
    for (u64 i = 0; i < n; ++i) {
        if (a[i] != b[i]) return (a[i] < b[i]) ? -1 : 1;
    }
    return (lenA == lenB) ? 0 : (lenA < lenB ? -1 : 1);
}

// 0x14046CFA0 (2830B)
u32 Dx11BuildPipelineState(void* rawState, const void* rawKeyA, const void* rawKeyB) {
    auto* state = static_cast<Dx11StateBlob*>(rawState);
    Dx11BuilderCtx ctx{};
    w47a_Dx11BuilderInit(&ctx);

    u8 keyA[16];
    u8 keyB[16];
    std::memcpy(keyA, rawKeyA, 16);
    std::memcpy(keyB, rawKeyB, 16);
    i32 hr = w47a_Dx11BuilderLoad(&ctx, keyA, keyB);
    ComObj* rootRef = nullptr;
    if (hr >= 0) {
        for (u64 i = 0; i < state->entryCount; ++i) {
            w47a_Dx11EntryDtor(state->entries208 + i * 208);
        }
        state->entryCount = 0;
        w47a_Dx11EntryReserve(&state->entries208, ctx.entryAllocHint);

        for (u64 i = 0; i < ctx.stageCount; ++i) {
            const Dx11StageRec48& st = ctx.stages[i];
            if (st.kind != 1 && st.kind != 2) continue;
            ComObj* refl = nullptr;
            hr = w47a_d3dReflectFn(st.factory, st.desc, w47a_iidStageReflect, reinterpret_cast<void**>(&refl));
            u32* data = nullptr;
            if (hr >= 0) {
                hr = reinterpret_cast<Dx11StageReflect*>(refl)->vtable->GetData(refl, 2, &data);
            }
            if (hr < 0) {
                if (refl) refl->vtable->Release(refl);
                goto cleanup_ctx;
            }
            void* dst = nullptr;
            if (st.kind == 1) {
                dst = state->primaryEntry;
            } else {
                u64 cap = static_cast<u64>(state->entryCap & 0x7FFFFFFFFFFFFFFFull);
                if (state->entryCount == cap) w47a_Dx11EntryReserve(&state->entries208, cap + 1);
                dst = state->entries208 + state->entryCount * 208;
                std::memset(dst, 0, 208);
                w47a_Dx11EntryInit(dst);
                ++state->entryCount;
            }
            w47a_Dx11EntryLoad(dst, data + 2);
            refl->vtable->Release(refl);
        }

        hr = static_cast<i32>(w47a_d3dRootDevice->vtable->QueryInterface(
            w47a_d3dRootDevice, w47a_iidRootReflect, reinterpret_cast<void**>(&rootRef)));
        if (hr < 0) goto cleanup_root;
        hr = w47a_Dx11BuilderBindRoot(&ctx, rootRef);
        if (hr < 0) goto cleanup_root;

        state->slotCount = 0;
        w47a_Dx11SlotReserve(&state->slotIndices, ctx.slotAllocHint);
        for (u64 i = 0; i < ctx.bindCount; ++i) {
            const Dx11BindGroup24& bg = ctx.binds[i];
            if (*bg.targetSlot != 2) continue;
            u32 slotIdx = static_cast<u32>((reinterpret_cast<u64>(bg.targetSlot + 2) - ctx.slotBaseAddr) >> 3);
            for (u32 j = 0; j < bg.count; ++j) {
                const wchar_t* name = bg.names[j];
                u64 nameLen = 0;
                while (name[nameLen]) ++nameLen;
                u64 symIdx = 0;
                for (; symIdx < ctx.symCount; ++symIdx) {
                    const wchar_t* sn = ctx.syms[symIdx].name;
                    u64 slen = 0;
                    while (sn[slen]) ++slen;
                    if (w47a_WcsCmp(name, nameLen, sn, slen) == 0) break;
                }
                state->slotIndices[symIdx] = slotIdx;
            }
        }

        w47a_Dx11PassDestroyAll(state->passes, state->passes + state->passCount, 0);
        state->passCount = 0;
        w47a_Dx11PassReserve(&state->passes, ctx.passAllocHint);

        for (u64 i = 0; i < ctx.passCmdCount; ++i) {
            if (ctx.passCmds[i] != 10) continue;
            w47a_Dx11PassPrepare(&ctx, &ctx.passCmds[i]);
            Dx11PassParam pp{};
            std::memcpy(&pp.keyLo, keyA, 8);
            std::memcpy(&pp.keyHi, keyA + 8, 8);
            pp.version = ctx.passVersion;
            pp.zero = 0;
            pp.meta = ctx.passMeta;
            u64 vcap = static_cast<u64>(ctx.varCap & 0x7FFFFFFFFFFFFFFFull);
            if (ctx.varCount == vcap) w47a_Dx11VarReserve(&ctx.varItems, vcap + 1);
            u8* varDst = ctx.varItems + ctx.varCount * 16;
            std::memset(varDst, 0, 16);
            u32 five = 5;
            Dx11PassParam* ppPtr = &pp;
            std::memcpy(varDst, &five, 4);
            std::memcpy(varDst + 8, &ppPtr, 8);
            ++ctx.varCount;

            Dx11PassHeader hdr{3, static_cast<u32>(ctx.varCount), ctx.varItems};
            ComObj* passRaw = nullptr;
            hr = reinterpret_cast<Dx11RootReflect*>(rootRef)->vtable->BuildPass(
                rootRef, &hdr, w47a_iidPassDesc, &passRaw);
            if (hr < 0) {
                if (passRaw) passRaw->vtable->Release(passRaw);
                goto cleanup_root;
            }
            u64 pcap = static_cast<u64>(state->passCap & 0x7FFFFFFFFFFFFFFFull);
            if (state->passCount == pcap) w47a_Dx11PassReserve(&state->passes, pcap + 1);
            Dx11PassEntry248* pe = &state->passes[state->passCount++];
            std::memset(pe, 0, sizeof(Dx11PassEntry248));
            pe->vecA.data = &pe->inlineA;
            pe->vecA.cap = static_cast<std::int64_t>(0x8000000000000001ull);
            pe->vecB.data = pe->inlineB;
            pe->vecB.cap = static_cast<std::int64_t>(0x8000000000000004ull);

            ComObj* passObj = nullptr;
            hr = static_cast<i32>(passRaw->vtable->QueryInterface(
                passRaw, w47a_iidPassObj, reinterpret_cast<void**>(&passObj)));
            if (hr < 0) {
                if (passObj) passObj->vtable->Release(passObj);
                passRaw->vtable->Release(passRaw);
                goto cleanup_root;
            }
            auto* pobj = reinterpret_cast<Dx11PassObj*>(passObj);
            for (u64 k = 0; k < ctx.pairsACount; ++k) {
                pe->headerDesc = *pobj->vtable->GetDesc(pobj, ctx.pairsA[k].key);
            }
            for (u64 k = 0; k < ctx.pairsBCount; ++k) {
                w47a_PushDx11Desc(&pe->vecA, pobj->vtable->GetDesc(pobj, ctx.pairsB[k].key));
            }
            for (u64 k = 0; k < ctx.symCount; ++k) {
                w47a_PushDx11Desc(&pe->vecB, pobj->vtable->GetDesc(pobj, reinterpret_cast<u64>(ctx.syms[k].name)));
            }
            if (pe->shaderObj) pe->shaderObj->vtable->Release(pe->shaderObj);
            pe->shaderObj = passRaw;
            passObj->vtable->Release(passObj);
        }

        ComObj* newRoot = *ctx.rootHolder;
        if (newRoot) newRoot->vtable->AddRef(newRoot);
        if (state->rootObj) state->rootObj->vtable->Release(state->rootObj);
        state->rootObj = newRoot;
        hr = 0;
    }

cleanup_root:
    if (rootRef) rootRef->vtable->Release(rootRef);
cleanup_ctx:
    w47a_Dx11MsvDtor(ctx.msvBuf);
    w47a_Dx11BranchDtor(ctx.branchBuf);
    w47a_Dx11BuilderDtor(&ctx);
    return static_cast<u32>(hr);
}

static PbEnumRbNode* w47a_EnumMapGetOrInsert(PbEnumRbTree* tree, i32 number) {
    constexpr char kTag[] =
        ".?AU?$rb_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@";
    PbEnumRbNode* cur = tree->root;
    PbEnumRbNode* parent = reinterpret_cast<PbEnumRbNode*>(tree);
    bool goLeft = true;
    while (cur) {
        parent = cur;
        if (number < cur->number) {
            goLeft = true;
            cur = cur->left;
        } else {
            goLeft = false;
            cur = cur->right;
        }
    }
    PbEnumRbNode** link = nullptr;
    if (!goLeft) {
        if (number <= parent->number) return parent;
        link = &parent->right;
    } else {
        if (parent != tree->begin) {
            PbEnumRbNode* prev = parent->left;
            if (prev) {
                while (prev->right) prev = prev->right;
            } else {
                prev = parent->parent;
                PbEnumRbNode* walk = parent;
                while (walk == prev->left) {
                    walk = prev;
                    prev = prev->parent;
                }
            }
            if (prev->number >= number) return prev;
        }
        link = &parent->left;
    }
    auto* node = static_cast<PbEnumRbNode*>(
        w47a_BlzAlloc(sizeof(PbEnumRbNode), 11u, kTag, w47a_fnv1a(kTag), -6, 0));
    if (node) {
        node->number = number;
        node->namePtr = node->nameInline;
        node->nameLen = 0;
        node->nameCap = static_cast<std::int64_t>(0x800000000000000Full);
        node->nameInline[0] = '\0';
        node->left = nullptr;
        node->right = nullptr;
    }
    ++tree->count;
    node->parent = parent;
    node->isBlack = 0;
    if (parent == reinterpret_cast<PbEnumRbNode*>(tree)) {
        tree->root = node;
        tree->begin = node;
        tree->rbegin = node;
    } else {
        *link = node;
        if (parent == tree->begin && link == &parent->left) tree->begin = node;
        if (parent == tree->rbegin && link == &parent->right) tree->rbegin = node;
    }
    w47a_RbRebalance(tree, node);
    return node;
}

// 0x142208EE0 (2025B)
void PbValidateEnumAllowAlias(void* builder, const void* rawEnum, void* enumProto) {
    auto* desc = static_cast<const PbEnumDesc*>(rawEnum);
    if ((desc->options->flags56 & 1u) != 0 && desc->options->allowAlias) return;

    PbEnumRbTree seen{};
    seen.begin = reinterpret_cast<PbEnumRbNode*>(&seen);
    seen.rbegin = reinterpret_cast<PbEnumRbNode*>(&seen);

    for (i32 i = 0; i < desc->valueCount; ++i) {
        const PbEnumVal40& val = desc->values[i];
        PbEnumRbNode* found = seen.root;
        PbEnumRbNode* lb = reinterpret_cast<PbEnumRbNode*>(&seen);
        while (found) {
            if (found->number < val.number) {
                found = found->right;
            } else {
                lb = found;
                found = found->left;
            }
        }
        if (lb == reinterpret_cast<PbEnumRbNode*>(&seen) || val.number < lb->number) {
            PbEnumRbNode* n = w47a_EnumMapGetOrInsert(&seen, val.number);
            w47a_PbStrAssignRaw(&n->namePtr, val.name->ptr, val.name->len);
            continue;
        }
        PbEnumRbNode* prev = w47a_EnumMapGetOrInsert(&seen, val.number);

        char tmpBuf[16]{};
        PbStr24 tmp{tmpBuf, 0, static_cast<std::int64_t>(0x800000000000000Full)};
        w47a_PbStrReserve(&tmp, 1);
        tmp.ptr[0] = '"';
        tmp.ptr[1] = '\0';
        tmp.len = 1;
        auto* s1 = static_cast<PbStr24*>(w47a_PbStrAppend(&tmp, val.name->ptr, val.name->len));

        char msgBuf[16]{};
        PbStr24 msg{msgBuf, 0, static_cast<std::int64_t>(0x800000000000000Full)};
        w47a_PbStrReserve(&msg, s1->len);
        if (s1->len != 0) std::memcpy(msg.ptr, s1->ptr, s1->len);
        msg.ptr[s1->len] = '\0';
        msg.len = s1->len;
        if (tmp.cap >= 0) w47a_BlzFree(tmp.ptr, ".D", 0xFFFFFFFAu);

        static constexpr char kMid[] = "\" uses the same enum value as \"";
        static constexpr char kEnd[] =
            "\". If this is intended, set 'option allow_alias = true;' to the enum definition.";
        w47a_PbStrAppend(&msg, kMid, 31);
        w47a_PbStrAppend(&msg, prev->namePtr, prev->nameLen);
        w47a_PbStrAppend(&msg, kEnd, 80);

        if (desc->options->allowAlias) {
            u8 logBuf[64]{};
            u8 logOut = 0;
            void* log = w47a_PbLogBegin(logBuf, 2,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc",
                4601);
            w47a_PbLogFinish(&logOut, w47a_PbLogStr(log, &msg));
            w47a_PbLogDtor(logBuf);
        } else {
            w47a_PbAddError(builder, desc->name, enumProto, 1, &msg);
        }
        if (msg.cap >= 0) w47a_BlzFree(msg.ptr, ".D", 0xFFFFFFFAu);
    }

    for (PbEnumRbNode* n = seen.root; n; ) {
        w47a_PbDestroyRbSubtree(&seen.root, n->left);
        PbEnumRbNode* right = n->right;
        if (n->nameCap >= 0) w47a_BlzFree(n->namePtr, ".D", 0xFFFFFFFAu);
        w47a_BlzFree(n,
                     ".?AU?$rb_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@",
                     0xFFFFFFFAu);
        n = right;
    }
}

} // namespace wow
