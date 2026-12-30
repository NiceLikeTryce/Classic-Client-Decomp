#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

__forceinline u32 w46c_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

__forceinline u64 w46c_mix64(u64 x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDuLL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53uLL;
    x ^= x >> 33;
    return x;
}

struct StemRule116 {
    std::int16_t suffixes[9][5]; // +0x00..+0x59 (90B)
    char gender;                 // +0x5A (90)
    u8 pad5B[5];                 // +0x5B..+0x5F
    std::int16_t strip[5];       // +0x60..+0x69 (offset 96..105; strip tail at 100)
    u8 pad6A[10];                // +0x6A..+0x73
};
static_assert(sizeof(StemRule116) == 116, "StemRule116 size");
static_assert(offsetof(StemRule116, gender) == 90, "StemRule116::gender");

struct StemOutput {
    u32 ruleIdx;                // +0x00
    i32 stemEnd;                // +0x04
    std::int16_t chars[1024];   // +0x08..+0x807
    u32 flags;                  // +0x808 (dword[514])
    i32 markPos;                // +0x80C (dword[515])
};
static_assert(offsetof(StemOutput, flags) == 2056, "StemOutput::flags");

struct AreaTriggerHit24 {
    u8 guid[16];                // +0x00..+0x0F
    float dist;                 // +0x10 (16)
    u32 pad14;                  // +0x14
};
static_assert(sizeof(AreaTriggerHit24) == 24, "AreaTriggerHit24 size");

struct AreaTriggerNode {
    u8 pad00[8];                // +0x00..+0x07
    u64 next;                   // +0x08
    u8 pad10[32];               // +0x10..+0x2F
    u8 triggerData[16];         // +0x30 (48)
};
struct AreaTriggerBucket {
    u8 pad00[16];               // +0x00..+0x0F
    u64 head;                   // +0x10 (16)
};
struct AreaTriggerMover {
    u8 pad00[56];               // +0x00..+0x37
    u64 owner;                  // +0x38 (qword[7])
    u8 pad40[160];              // +0x40..+0xDF
    void* bucketMgr;            // +0xE0 (qword[28])
    u64 specialTrigger;         // +0xE8 (qword[29])
};
static_assert(offsetof(AreaTriggerMover, bucketMgr) == 224, "AreaTriggerMover::bucketMgr");
static_assert(offsetof(AreaTriggerMover, specialTrigger) == 232, "AreaTriggerMover::specialTrigger");

struct TriggerHitVec {
    AreaTriggerHit24* data;
    u64 count;
    std::int64_t cap;
};

struct OutTriggerVec16 {
    u8* data;
    u64 count;
    std::int64_t cap;
};

struct BatchResolveReq {
    u8 pad00[32];               // +0x00..+0x1F
    const u8* items;            // +0x20 (32)
    u32 count;                  // +0x28 (40)
    u32 pad2C[3];               // +0x2C..+0x37
    u32 field56;                // +0x38 (56)
    u32 pad3C;                  // +0x3C
    u32 field64;                // +0x40 (64)
};
static_assert(offsetof(BatchResolveReq, count) == 40, "BatchResolveReq::count");
static_assert(offsetof(BatchResolveReq, field56) == 56, "BatchResolveReq::field56");
static_assert(offsetof(BatchResolveReq, field64) == 64, "BatchResolveReq::field64");

struct ResolveMapNode {
    ResolveMapNode* next;       // +0x00
    u32 key;                    // +0x08
    u32 pad0C;                  // +0x0C
    u8 fnBuf[40];               // +0x10..+0x37
    void* callback;             // +0x38 (56)
};
static_assert(offsetof(ResolveMapNode, callback) == 56, "ResolveMapNode::callback");

struct ResolveFnSlot {
    u64 tagged;
    u64 body[4];
};
struct ResolveFnVtable {
    void (*Destroy)(void* self, i32 flag);
    void (*Invoke)(void* self, u32* id, void** obj, i32* notFound);
};

struct TexOpArea32 {
    i32 width;                  // +0x00
    i32 height;                 // +0x04
    i32 srcAX;                  // +0x08
    i32 srcAY;                  // +0x0C
    i32 srcBX;                  // +0x10
    i32 srcBY;                  // +0x14
    i32 dstX;                   // +0x18
    i32 dstY;                   // +0x1C
};
static_assert(sizeof(TexOpArea32) == 32, "TexOpArea32 size");

struct TexOpDesc {
    u8 minMip;                  // +0x00
    u8 maxMip;                  // +0x01
    u8 areaIdx;                 // +0x02
    u8 pad03[5];                // +0x03..+0x07
    const TexOpArea32* areas;   // +0x08
    u64 count;                  // +0x10
};

struct TexOpPitch {
    i32 baseOff;
    i32 rowOff;
    i32 rowStride;
    i32 pad;
};

struct BindKeyEntry56 {
    char* ptr;                  // +0x00
    u64 len;                    // +0x08
    std::int64_t cap;           // +0x10
    char inlineBuf[32];         // +0x18..+0x37
};
static_assert(sizeof(BindKeyEntry56) == 56, "BindKeyEntry56 size");

struct BindMapNode {
    BindMapNode* next;          // +0x00
    const char* key;            // +0x08
    u64 keyLen;                 // +0x10
    u8 pad18[40];               // +0x18..+0x3F
    BindKeyEntry56* keys;       // +0x40 (64)
    u64 keyCount;               // +0x48 (72)
    u64 pad50;                  // +0x50
    u32 layoutMode;             // +0x58 (88)
};
static_assert(offsetof(BindMapNode, keys) == 64, "BindMapNode::keys");
static_assert(offsetof(BindMapNode, layoutMode) == 88, "BindMapNode::layoutMode");

struct ClientGossip6056 {
    u32 field0;                 // +0x00
    u8 field4;                  // +0x04
    u8 field5;                  // +0x05
    u8 pad06[2];                // +0x06..+0x07
    u32 field8;                 // +0x08
    u32 field12;                // +0x0C
    u8 bufA[3000];              // +0x10..+0xBC7
    u8 bufB[3000];              // +0xBC8..+0x177F
    u32 field6016;              // +0x1780 (6016)
    u32 pad1784;                // +0x1784
    void* itemPtr;              // +0x1788 (6024)
    u64 itemLen;                // +0x1790 (6032)
    std::int64_t itemCap;       // +0x1798 (6040)
    u64 tail6048;               // +0x17A0 (6048)
};
static_assert(sizeof(ClientGossip6056) == 6056, "ClientGossip6056 size");
static_assert(offsetof(ClientGossip6056, itemPtr) == 6024, "ClientGossip6056::itemPtr");

struct ClientGossipVec {
    ClientGossip6056* data;
    u64 count;
    std::int64_t capFlags;
};

struct PartyAura40 {
    u32 field0;
    u16 field4;
    u16 pad06;
    u32 field8;
    u32 pad0C;
    u64 sub[3];                 // +0x10..+0x27
};
static_assert(sizeof(PartyAura40) == 40, "PartyAura40 size");

struct PartyMemberAuraState {
    u8 head[16];                // +0x00..+0x0F
    u8 name[129];               // +0x10..+0x90
    u8 pad91[3];                // +0x91..+0x93
    u32 field148;               // +0x94 (148)
    u32 field152;               // +0x98 (152)
    u32 field156;               // +0x9C (156)
    PartyAura40* auras;         // +0xA0 (160)
    u64 auraCount;              // +0xA8 (168)
    std::int64_t auraCap;       // +0xB0 (176)
};
static_assert(offsetof(PartyMemberAuraState, field148) == 148, "PartyMemberAuraState::field148");
static_assert(offsetof(PartyMemberAuraState, auras) == 160, "PartyMemberAuraState::auras");

struct NameOverrideEntry80 {
    u8 strA[40];
    u8 strB[40];
};
static_assert(sizeof(NameOverrideEntry80) == 80, "NameOverrideEntry80 size");

struct NameOverrideVec {
    NameOverrideEntry80* data;
    u64 count;
    std::int64_t cap;
};

} // namespace

extern "C" {
i32 w46c_Utf8CharCount(const char* s);                                        // 0x14020C310
void w46c_Utf8ToUtf16(std::int16_t* dst, i32 cap, const char* src, i32 lim, u64 a5, u64 a6); // 0x140205B50
std::int16_t w46c_ToLowerU16(std::int16_t ch);                                // 0x140992BA0

AreaTriggerBucket* w46c_TriggerGetBucket(void* mgr, u8 side);                 // 0x141196FE0
u8 w46c_TriggerTestHit(void* mover, const void* data, i32 a2, i32 a3, const float* rad); // 0x1411B0790
u8 w46c_TriggerCheckSpecial(void* mover);                                     // 0x141192C10
void w46c_TriggerPushSpecial(void* ctx, u64 special);                         // 0x1411ADCA0
void w46c_OutVecReserve(void* vec, u64 newCount);                             // 0x1410EDBE0
void* w46c_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w46c_BlzFree(void* ptr, const char* tag, u32 line);                      // 0x14020BD90
void w46c_BlzFreeSized(void* ptr, u64 size);                                  // 0x14020AE60

u32 w46c_GetServerTimeMs(const void* a1);                                     // 0x14097B680
void w46c_BatchReset();                                                       // 0x141897EB0
void w46c_BatchResize(void* arr, u32 count);                                  // 0x14189E660
void w46c_BatchFillEntry(void* dst, const void* src, u32 stamp);              // 0x1418983D0
void* w46c_CacheFind(void* cache, u32 id, u8 flag, u8* outMissing);           // 0x140885B80
void w46c_FnCopyCtor(void* dst, const void* src);                             // 0x140229450
void w46c_ResolveMapRehash(void* map, u64 newBuckets);                        // 0x1409ACDD0
ResolveMapNode* w46c_AllocResolveNode();                                      // 0x140861B20
void w46c_ObjAddRef(void* obj);                                               // 0x1407E5860
void w46c_ObjRelease(void* obj);                                              // 0x1407E5A60
void w46c_BatchSort(void* begin, void* end, u64 count, void* cmp);            // 0x141894DB0
void w46c_BatchCmp();                                                         // 0x14189DC90
u64 w46c_BatchNotifyComplete();                                               // 0x141095790

u32 w46c_TexGetBpp(const void* tex);                                          // 0x1406C3AA0
void w46c_TexCalcPitch(const void* tex, TexOpPitch* out, const void* desc, i32 slot, u8 mip); // 0x1406C3650
u8* w46c_TexGetData(const void* tex, u8 mip);                                 // 0x1406C3A60

u32 w46c_LuaIsString(void* L, i32 idx);                                       // 0x140590130
const char* w46c_LuaToString(void* L, i32 idx, u64* outLen);                  // 0x140591520
void w46c_LuaUsageError(void* L, const char* msg);                            // 0x140591520
void w46c_LuaPushString(void* L, const char* s);                              // 0x140590810
void w46c_BlzStrReserve(void* str, u64 len);                                  // 0x1401FF710
void w46c_HashKey(u64* outHash, const char* s, u64 len, u64 seed);            // 0x1404EA310
void w46c_BindReorderKeys(void* begin, void* end, void* tmp, u8 macFlag);     // 0x14027D820

void w46c_GossipItemCopy(void* dst, const void* src);                         // 0x140C2ABA0
void w46c_PartyAuraVecDtor(void* vec);                                        // 0x140A42410
void w46c_PartyAuraSubCopy(void* dst, const void* src);                       // 0x140B622D0
void w46c_NameOverrideVecDtor(void* vec);                                     // 0x140DE38B0
void w46c_BlzStrCopyCtor(void* dst, const void* src);                         // 0x14027DD60

void* w46c_ClubGetInstance();                                                 // 0x1419349F0
u8* w46c_CalendarGetActiveId(void* club, u64* outId);                         // 0x141927410
void w46c_CalendarDtor(void* cal);                                            // 0x141947AD0
void* w46c_CalendarCtor(void* cal, u64* optId, u32 a3, u32 a4);               // 0x1419478F0
void w46c_CalendarBind(void* cal, u64 id);                                    // 0x141949A30

extern StemRule116 w46c_stemRules[55];  // 0x142BA1160
extern u32 w46c_batchDepth;             // 0x1431EE710
extern u32 w46c_batchStamp;             // 0x1431EE720
extern u32 w46c_batchCount;             // 0x1431EFA98
extern u8* w46c_batchData;              // 0x1431EFAA0
extern const void* w46c_batchCbVtbl;    // 0x142811308
extern u8 w46c_batchCache[];            // 0x142CFC4B0
extern u64 w46c_resolveBucketCount;     // 0x142CFC810
extern ResolveMapNode** w46c_resolveBuckets; // 0x142CFC818
extern u64 w46c_resolveCount;           // 0x142CFC820
extern float w46c_resolveMaxLoad;       // 0x142CFC828
extern u32 w46c_batchPending;           // 0x1431EE734
extern u32 w46c_batchParam56;           // 0x1431EE528
extern u32 w46c_batchParam64;           // 0x142BBD810
extern u64 w46c_bindBucketCount;        // 0x142CA86D0
extern BindMapNode** w46c_bindBuckets;  // 0x142CA86D8
extern u64 w46c_inputModeFlags;         // 0x142B78DE4
extern void* w46c_calendarObj;          // 0x1431F0A50
extern u8 w46c_calendarDirty;           // 0x1431F0A5B
extern u8 w46c_calendarState[24];       // 0x1431F1930
} // extern "C"

// 0x1409965D0 (1781B)
u64 StemMatchWordSuffix(u32* outResult, const char* word, char genderMode) {
    auto* out = reinterpret_cast<StemOutput*>(outResult);
    i32 charLen = w46c_Utf8CharCount(word);
    std::memset(out->chars, 0, sizeof(out->chars));
    w46c_Utf8ToUtf16(out->chars, 1024, word, 0x7FFFFFFF, 0, 0);
    for (i32 i = 0; i < 1024 && out->chars[i] != 0; ++i) {
        out->chars[i] = w46c_ToLowerU16(out->chars[i]);
    }

    i32 bestMatch = 0;
    out->ruleIdx = (genderMode == 1) ? 36u : 35u;
    out->flags = 0;
    out->stemEnd = charLen;

    for (u32 r = 0; r < 55u; ++r) {
        const StemRule116& rule = w46c_stemRules[r];
        if (rule.gender != 2 && genderMode != 2 && genderMode != rule.gender) continue;

        for (i32 s = 0; s < 9; ++s) {
            i32 matched = 0;
            i32 pos = charLen - 1;
            i32 k = 4;
            for (; k >= 0; --k) {
                if (pos < 0) break;
                std::int16_t ch = rule.suffixes[s][k];
                if (ch != 0) {
                    if (ch != out->chars[pos]) break;
                    --pos;
                    ++matched;
                }
            }
            if (matched > 0 && k < 0) {
                if (matched > bestMatch) {
                    bestMatch = matched;
                    out->ruleIdx = r;
                    i32 endPos = charLen - 1;
                    i32 scan = charLen - 1;
                    for (i32 j = 4; j >= 0 && scan >= 0; --j) {
                        std::int16_t sc = rule.strip[j];
                        if (sc != 0) {
                            if (sc != out->chars[scan]) break;
                            --scan;
                            --endPos;
                        }
                    }
                    out->stemEnd = endPos + 1;
                }
                break;
            }
        }
    }

    if (charLen > 2) {
        i32 markIdx = 0;
        u32 rIdx = out->ruleIdx;
        if (rIdx == 35u || rIdx == 36u) {
            markIdx = charLen - 2;
        } else if (charLen > 3 && out->chars[charLen - 1] == 1100) {
            const StemRule116& rule = w46c_stemRules[rIdx];
            bool foundSoft = false;
            for (i32 s = 0; s < 9 && !foundSoft; ++s) {
                for (i32 k = 4; k >= 0; --k) {
                    std::int16_t ch = rule.suffixes[s][k];
                    if (ch != 0 && k == 0 && ch == 1100) {
                        markIdx = charLen - 3;
                        foundSoft = true;
                        break;
                    }
                }
            }
            if (!foundSoft) return 0;
        } else {
            return 0;
        }
        if (markIdx > 0) {
            std::int16_t mc = out->chars[markIdx];
            if (mc == 1077 || mc == 1086 || mc == 1105) {
                out->flags |= 1u;
                out->markPos = markIdx;
            }
        }
    }
    return 0;
}

static void w46c_RecordTriggerHit(TriggerHitVec* hits, const u8* data16, float dist) {
    constexpr char kTag[] = ".?AUCollideMovementAreaTriggerResult@@";
    u64 i = 0;
    while (i < hits->count) {
        if (dist < hits->data[i].dist) {
            u64 last = hits->count - 1;
            if (i != last) hits->data[i] = hits->data[last];
            --hits->count;
            continue;
        }
        ++i;
    }
    u64 curCap = static_cast<u64>(hits->cap & 0x7FFFFFFFFFFFFFFFull);
    if (hits->count == curCap && curCap + 1 >= curCap) {
        u64 grow = (static_cast<u64>(hits->cap) >> 1) & 0x3FFFFFFFFFFFFFFFull;
        if (grow == 0) grow = 1;
        u64 newCap = curCap + grow;
        hits->cap ^= (hits->cap ^ newCap) & 0x7FFFFFFFFFFFFFFFull;
        auto* newBuf = static_cast<AreaTriggerHit24*>(
            w46c_BlzAlloc(newCap * sizeof(AreaTriggerHit24), 11u, kTag, w46c_fnv1a(kTag), -6, 0));
        if (hits->count != 0) {
            std::memcpy(newBuf, hits->data, hits->count * sizeof(AreaTriggerHit24));
        }
        if (hits->cap >= 0) w46c_BlzFree(hits->data, kTag, 0xFFFFFFFAu);
        hits->data = newBuf;
        hits->cap &= 0x7FFFFFFFFFFFFFFFull;
    }
    AreaTriggerHit24* dst = &hits->data[hits->count++];
    std::memcpy(dst->guid, data16, 16);
    dst->dist = dist;
    dst->pad14 = 0;
}

// 0x1411B08C0 (1628B)
u64 MoveCollideAreaTriggers(void* rawMover, i32 a2, i32 a3, const float* radiusPtr, void* rawOut) {
    auto* mover = static_cast<AreaTriggerMover*>(rawMover);
    auto* out = static_cast<OutTriggerVec16*>(rawOut);
    float radius = *radiusPtr;

    AreaTriggerHit24 inlineHits[16]{};
    TriggerHitVec hits{inlineHits, 0, static_cast<std::int64_t>(0x8000000000000010ull)};
    struct SpecialCtx { u64 owner; TriggerHitVec* hits; float radius; } sctx{mover->owner, &hits, radius};

    if (mover->bucketMgr) {
        for (u8 side = 1; ; side = 0) {
            AreaTriggerBucket* bucket = w46c_TriggerGetBucket(mover->bucketMgr, side);
            u64 cur = (bucket->head == 0 || (bucket->head & 1u) != 0) ? 0 : bucket->head;
            while (cur != 0 && (cur & 1u) == 0) {
                auto* node = reinterpret_cast<const AreaTriggerNode*>(cur);
                if (w46c_TriggerTestHit(mover, node->triggerData, a2, a3, radiusPtr)) {
                    w46c_RecordTriggerHit(&hits, node->triggerData, radius);
                }
                cur = node->next;
            }
            if (side == 0) break;
        }
    }

    if (w46c_TriggerCheckSpecial(mover) &&
        w46c_TriggerTestHit(mover, reinterpret_cast<const void*>(mover->specialTrigger + 8), a2, a3, radiusPtr)) {
        w46c_TriggerPushSpecial(&sctx, mover->specialTrigger + 8);
    }

    w46c_OutVecReserve(out, out->count + hits.count);
    for (u64 i = 0; i < hits.count; ++i) {
        u64 curCap = static_cast<u64>(out->cap & 0x7FFFFFFFFFFFFFFFull);
        if (out->count == curCap) w46c_OutVecReserve(out, curCap + 1);
        std::memcpy(out->data + out->count * 16, hits.data[i].guid, 16);
        ++out->count;
    }

    if (hits.cap >= 0) {
        w46c_BlzFree(hits.data, ".?AUCollideMovementAreaTriggerResult@@", 0xFFFFFFFAu);
    }
    return 0x8000000000000000ull;
}

static void w46c_DestroyResolveFn(ResolveFnSlot* slot) {
    if (slot->tagged & 1u) {
        auto* heap = reinterpret_cast<const ResolveFnVtable**>(slot->tagged & ~1ull);
        if (heap) {
            (*heap)->Destroy(heap, 0);
            w46c_BlzFree(heap, nullptr, 0xFFFFFFFAu);
        }
    } else {
        auto* inl = reinterpret_cast<const ResolveFnVtable**>(slot);
        (*inl)->Destroy(inl, 0);
    }
}

// 0x14189B330 (1060B)
u64 BatchResolveItemAppearances(const void* rawReq) {
    auto* req = static_cast<const BatchResolveReq*>(rawReq);
    i32 depth = static_cast<i32>(w46c_batchDepth) - 1;
    w46c_batchDepth = (depth < 0) ? 0u : static_cast<u32>(depth);
    w46c_batchStamp = w46c_GetServerTimeMs(rawReq);
    w46c_BatchReset();
    u32 count = req->count;
    w46c_BatchResize(&w46c_batchCount, count);
    u32 stamp = w46c_GetServerTimeMs(rawReq);

    for (u32 i = 0; i < count; ++i) {
        u8* dst = w46c_batchData + static_cast<u64>(i) * 648;
        w46c_BatchFillEntry(dst, req->items + static_cast<u64>(i) * 408, stamp);
        u32 itemId = 0;
        std::memcpy(&itemId, dst + 8, 4);
        ResolveFnSlot fnLocal{};
        fnLocal.tagged = reinterpret_cast<u64>(&w46c_batchCbVtbl);
        u8 missing = 0;
        void* obj = w46c_CacheFind(w46c_batchCache, itemId, 1, &missing);
        if (!missing) {
            ResolveFnSlot fnCopy{};
            w46c_FnCopyCtor(&fnCopy, &fnLocal);
            void* cb = reinterpret_cast<void*>(&BatchResolveItemAppearances);
            if (!w46c_resolveBuckets) w46c_ResolveMapRehash(&w46c_resolveBucketCount, w46c_resolveBucketCount);
            ResolveMapNode* node = w46c_AllocResolveNode();
            if (node) {
                node->next = nullptr;
                node->key = itemId;
                w46c_FnCopyCtor(node->fnBuf, &fnCopy);
                node->callback = cb;
            }
            u64 bidx = (w46c_resolveBucketCount - 1) & w46c_mix64(static_cast<u64>(static_cast<i32>(node->key)));
            ResolveMapNode** slot = &w46c_resolveBuckets[bidx];
            for (ResolveMapNode* walk = *slot; walk; walk = walk->next) {
                if (walk->key == node->key) break;
                slot = &walk->next;
            }
            node->next = *slot;
            *slot = node;
            ++w46c_resolveCount;
            float load = static_cast<float>(w46c_resolveCount) / static_cast<float>(w46c_resolveBucketCount);
            if (load > w46c_resolveMaxLoad) w46c_ResolveMapRehash(&w46c_resolveBucketCount, w46c_resolveBucketCount * 2);
            w46c_DestroyResolveFn(&fnCopy);
            w46c_DestroyResolveFn(&fnLocal);
            ++w46c_batchPending;
        } else {
            void* ref = obj;
            i32 notFound = obj ? 0 : 1;
            if (obj) w46c_ObjAddRef(obj);
            auto* vtbl = (fnLocal.tagged & 1u)
                ? reinterpret_cast<const ResolveFnVtable**>(fnLocal.tagged & ~1ull)
                : reinterpret_cast<const ResolveFnVtable**>(&fnLocal);
            (*vtbl)->Invoke(vtbl, &itemId, &ref, &notFound);
            if (ref) w46c_ObjRelease(ref);
            w46c_DestroyResolveFn(&fnLocal);
        }
    }

    w46c_batchParam56 = req->field56;
    w46c_batchParam64 = req->field64;
    if (w46c_batchPending == 0) {
        if (w46c_batchCount > 1u) {
            w46c_BatchSort(w46c_batchData, w46c_batchData + static_cast<u64>(w46c_batchCount) * 648,
                           w46c_batchCount, reinterpret_cast<void*>(&w46c_BatchCmp));
        }
        return w46c_BatchNotifyComplete();
    }
    return w46c_batchParam64;
}

// 0x1406B0950 (1049B)
u64 TexCompositePaletteBlend(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const TexOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 bpp = w46c_TexGetBpp(texA);

    for (i32 i = 0; i <= mipRange; ++i) {
        TexOpArea32 inlineAreas[8]{};
        TexOpArea32* areas = inlineAreas;
        bool heapAlloc = false;
        if (desc->count > 8) {
            areas = static_cast<TexOpArea32*>(
                w46c_BlzAlloc(desc->count * sizeof(TexOpArea32), 11u, kTag, w46c_fnv1a(kTag), -6, 0));
            heapAlloc = true;
        }
        if (desc->count != 0) std::memcpy(areas, desc->areas, desc->count * sizeof(TexOpArea32));

        u8 mip = static_cast<u8>(desc->minMip + i);
        for (u64 k = 0; k < desc->count; ++k) {
            i32 w = areas[k].width >> mip;
            i32 h = areas[k].height >> mip;
            areas[k].width = (w > 1) ? w : 1;
            areas[k].height = (h > 1) ? h : 1;
            areas[k].srcAX >>= mip;
            areas[k].srcAY >>= mip;
            areas[k].srcBX >>= mip;
            areas[k].srcBY >>= mip;
            areas[k].dstX >>= mip;
            areas[k].dstY >>= mip;
        }

        struct LocalDesc { u8 lo, hi, idx; u8 pad[5]; TexOpArea32* ptr; u64 cnt; } ldesc{
            desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count
        };
        TexOpPitch pA{}, pB{}, pO{};
        w46c_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w46c_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w46c_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w46c_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w46c_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w46c_TexGetData(texOut, mip) + pO.baseOff;
        u8 pal[4]{};
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                if (sB[3] <= 0x80u) {
                    std::memcpy(pal, sA, 4);
                } else {
                    pal[0] = sB[0];
                    pal[1] = sB[1];
                    pal[2] = sB[2];
                    pal[3] = sB[3];
                }
                u8 idx = *dst;
                dst[0] = pal[idx];
                dst[1] = pal[idx];
                dst[2] = pal[idx];
                sA += bpp;
                sB += bpp;
                dst += bpp;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heapAlloc) w46c_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
    return 0;
}

// 0x140279C90 (1001B)
u64 ScriptGetBindingKey(void* luaState) {
    constexpr char kStrTag[] =
        ".?AV?$basic_embedded_string@D$0CA@U?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
    if (!w46c_LuaIsString(luaState, 1)) {
        w46c_LuaUsageError(luaState, "Usage: GetBindingKey(\"COMMAND\")");
        return 0;
    }
    const char* cmd = w46c_LuaToString(luaState, 1, nullptr);
    u32 pushed = 0;
    for (;;) {
        char inlineBuf[32]{};
        struct LocalStr { char* ptr; u64 len; std::int64_t cap; char* buf; } lstr{
            inlineBuf, 0, static_cast<std::int64_t>(0x800000000000001Full), inlineBuf
        };
        u64 len = std::strlen(cmd);
        w46c_BlzStrReserve(&lstr, len);
        if (len != 0) std::memcpy(lstr.ptr, cmd, len);
        lstr.ptr[len] = '\0';
        lstr.len = len;

        BindMapNode* found = nullptr;
        if (w46c_bindBuckets) {
            u64 hash = 0;
            w46c_HashKey(&hash, lstr.ptr, len, 0);
            for (BindMapNode* n = w46c_bindBuckets[hash & (w46c_bindBucketCount - 1)]; n; n = n->next) {
                u64 cmpLen = (n->keyLen < len) ? n->keyLen : len;
                if ((cmpLen == 0 || std::memcmp(lstr.ptr, n->key, cmpLen) == 0) && len == n->keyLen) {
                    found = n;
                    break;
                }
            }
        }
        if (lstr.cap >= 0) w46c_BlzFree(lstr.ptr, ".D", 0xFFFFFFFAu);
        if (!found || pushed >= found->keyCount) break;

        u32 mode = static_cast<u32>((w46c_inputModeFlags & 0x2000000ull | 0x4000000ull) >> 25);
        if (mode != found->layoutMode) {
            found->layoutMode = mode;
            if (found->keyCount > 1) {
                auto* tmp = static_cast<BindKeyEntry56*>(
                    w46c_BlzAlloc(found->keyCount * sizeof(BindKeyEntry56), 11u, kStrTag, w46c_fnv1a(kStrTag), -6, 0));
                for (u64 k = 0; k < found->keyCount; ++k) {
                    tmp[k].ptr = tmp[k].inlineBuf;
                    tmp[k].len = 0;
                    tmp[k].cap = static_cast<std::int64_t>(0x800000000000001Full);
                    tmp[k].inlineBuf[0] = '\0';
                }
                w46c_BindReorderKeys(found->keys, found->keys + found->keyCount, tmp, mode == 3 ? 1u : 0u);
                for (u64 k = 0; k < found->keyCount; ++k) {
                    if (tmp[k].cap >= 0) w46c_BlzFree(tmp[k].ptr, ".D", 0xFFFFFFFAu);
                }
                w46c_BlzFree(tmp, kStrTag, 0xFFFFFFFAu);
            }
        }
        const char* keyStr = found->keys[pushed].ptr;
        if (!keyStr) break;
        ++pushed;
        w46c_LuaPushString(luaState, keyStr);
    }
    return pushed;
}

// 0x140C2B070 (587B)
u64 ClientGossipVecReserve(void* rawVec, u64 newCap) {
    constexpr char kTag[] = ".?AUClientGossipOptions@@";
    auto* vec = static_cast<ClientGossipVec*>(rawVec);
    u64 curCap = static_cast<u64>(vec->capFlags & 0x7FFFFFFFFFFFFFFFull);
    if (newCap <= curCap) return curCap;

    u64 grown = curCap + ((static_cast<u64>(vec->capFlags) >> 1) & 0x3FFFFFFFFFFFFFFFull);
    if (grown < newCap) grown = newCap;
    vec->capFlags ^= (grown ^ vec->capFlags) & 0x7FFFFFFFFFFFFFFFull;

    auto* newBuf = static_cast<ClientGossip6056*>(
        w46c_BlzAlloc(grown * sizeof(ClientGossip6056), 11u, kTag, w46c_fnv1a(kTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        const ClientGossip6056& src = vec->data[i];
        ClientGossip6056& dst = newBuf[i];
        dst.field0 = src.field0;
        dst.field4 = src.field4;
        dst.field5 = src.field5;
        dst.field8 = src.field8;
        dst.field12 = src.field12;
        std::memcpy(dst.bufA, src.bufA, sizeof(src.bufA));
        std::memcpy(dst.bufB, src.bufB, sizeof(src.bufB));
        dst.field6016 = src.field6016;
        dst.itemPtr = nullptr;
        dst.itemLen = 0;
        dst.itemCap = 0;
        w46c_GossipItemCopy(&dst.itemPtr, &src.itemPtr);
        dst.tail6048 = src.tail6048;
    }
    for (u64 i = 0; i < vec->count; ++i) {
        if (vec->data[i].itemCap >= 0) {
            w46c_BlzFree(vec->data[i].itemPtr, ".?AUJamTreasureItem@@", 0xFFFFFFFAu);
            vec->data[i].itemPtr = nullptr;
        }
    }
    if (vec->capFlags >= 0) w46c_BlzFree(vec->data, kTag, 0xFFFFFFFAu);
    vec->data = newBuf;
    vec->capFlags &= 0x7FFFFFFFFFFFFFFFull;
    return static_cast<u64>(vec->capFlags);
}

// 0x140B8C900 (569B)
void* PartyMemberAuraAssign(void* rawDst, const void* rawSrc) {
    constexpr char kTag[] = ".?AUJamPartyMemberAuraState@@";
    auto* dst = static_cast<PartyMemberAuraState*>(rawDst);
    auto* src = static_cast<const PartyMemberAuraState*>(rawSrc);
    std::memcpy(dst->head, src->head, 16);
    std::memcpy(dst->name, src->name, sizeof(src->name));
    dst->field148 = src->field148;
    dst->field152 = src->field152;
    dst->field156 = src->field156;
    if (&dst->auras == &src->auras) return dst;

    w46c_PartyAuraVecDtor(&dst->auras);
    if (src->auraCap < 0) {
        dst->auraCount = 0;
        u64 need = src->auraCount;
        if (need > static_cast<u64>(dst->auraCap & 0x7FFFFFFFFFFFFFFFull) || dst->auraCap >= 0) {
            dst->auras = static_cast<PartyAura40*>(
                w46c_BlzAlloc(need * sizeof(PartyAura40), 11u, kTag, w46c_fnv1a(kTag), -6, 0));
            dst->auraCap = static_cast<std::int64_t>(need & 0x7FFFFFFFFFFFFFFFull);
        }
        for (u64 i = 0; i < need; ++i) {
            dst->auras[i].field0 = src->auras[i].field0;
            dst->auras[i].field4 = src->auras[i].field4;
            dst->auras[i].field8 = src->auras[i].field8;
            dst->auras[i].sub[0] = 0;
            dst->auras[i].sub[1] = 0;
            dst->auras[i].sub[2] = 0;
            w46c_PartyAuraSubCopy(dst->auras[i].sub, src->auras[i].sub);
        }
        dst->auraCount = need;
    } else {
        auto* mutSrc = const_cast<PartyMemberAuraState*>(src);
        dst->auras = mutSrc->auras;
        dst->auraCount = mutSrc->auraCount;
        dst->auraCap = mutSrc->auraCap & 0x7FFFFFFFFFFFFFFFull;
        mutSrc->auraCap &= static_cast<std::int64_t>(0x8000000000000000ull);
        mutSrc->auras = nullptr;
        mutSrc->auraCount = 0;
    }
    return dst;
}

// 0x140D93040 (412B)
void* NameOverrideVecAssign(void* rawDst, void* rawSrc) {
    constexpr char kTag[] = ".?AUNameOverrideEntry@@";
    auto* dst = static_cast<NameOverrideVec*>(rawDst);
    auto* src = static_cast<NameOverrideVec*>(rawSrc);
    if (dst == src) return dst;

    w46c_NameOverrideVecDtor(dst);
    if (src->cap < 0) {
        dst->count = 0;
        u64 need = src->count;
        if (need > static_cast<u64>(dst->cap & 0x7FFFFFFFFFFFFFFFull) || dst->cap >= 0) {
            dst->data = static_cast<NameOverrideEntry80*>(
                w46c_BlzAlloc(need * sizeof(NameOverrideEntry80), 11u, kTag, w46c_fnv1a(kTag), -6, 0));
            dst->cap = static_cast<std::int64_t>(need & 0x7FFFFFFFFFFFFFFFull);
        }
        for (u64 i = 0; i < need; ++i) {
            w46c_BlzStrCopyCtor(dst->data[i].strA, src->data[i].strA);
            w46c_BlzStrCopyCtor(dst->data[i].strB, src->data[i].strB);
        }
        dst->count = need;
    } else {
        dst->data = src->data;
        dst->count = src->count;
        dst->cap = src->cap & 0x7FFFFFFFFFFFFFFFull;
        src->cap &= static_cast<std::int64_t>(0x8000000000000000ull);
        src->data = nullptr;
        src->count = 0;
    }
    return dst;
}

// 0x1418FEE80 (251B)
u64 CalendarRebuildSessionState() {
    constexpr char kCalPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";
    u64 id = 0;
    u8* res = w46c_CalendarGetActiveId(w46c_ClubGetInstance(), &id);
    if (!res[8]) {
        w46c_calendarDirty = 0;
        return 0;
    }
    if (w46c_calendarObj) {
        w46c_CalendarDtor(w46c_calendarObj);
        w46c_BlzFreeSized(w46c_calendarObj, 1344);
    }
    void* mem = w46c_BlzAlloc(1344, 29u, kCalPath, w46c_fnv1a(kCalPath), 2443, 0);
    u64 zeroId[2]{0, 0};
    w46c_calendarObj = w46c_CalendarCtor(mem, zeroId, 0, 1);
    u64 activeId = 0;
    std::memcpy(&activeId, w46c_CalendarGetActiveId(w46c_ClubGetInstance(), &id), 8);
    w46c_CalendarBind(w46c_calendarObj, activeId);
    std::memset(w46c_calendarState, 0, sizeof(w46c_calendarState));
    return 0;
}

} // namespace wow
