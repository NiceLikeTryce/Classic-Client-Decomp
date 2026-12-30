// Tier 1 core module: TransXML element handler, XML context push, and ObjectAlloc slot alloc.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <malloc.h>

namespace wow {

struct CoreXmlToken63d {
    const char* name;
    u32         nameLen;
    u32         pad0C;
    const char* nsPtr;
    u32         nsLen;
    u32         pad1C;
    const char* valPtr;
    u32         valLen;
    u32         pad2C;
};
static_assert(sizeof(CoreXmlToken63d) == 48, "CoreXmlToken63d size mismatch");

struct CoreXmlNodeDesc63d {
    u32 id;         // +0x00
    u32 pad04[4];
    u32 flags;      // +0x14 (20)
    i32 parentIdx;  // +0x18 (24)
    i32 nextAttr;   // +0x1C (28)
    i32 attrHead;   // +0x20 (32)
    u32 pad24[7];
};
static_assert(sizeof(CoreXmlNodeDesc63d) == 64, "CoreXmlNodeDesc63d size mismatch");

struct CoreXmlCtxInfo63d {
    void*       prevUser;    // +0x00
    const void* name;        // +0x08
    void*       handler;     // +0x10
    u32*        countsPtr;   // +0x18
    void*       extra;       // +0x20
    u32         pad28[2];
    u8          hasUser;     // +0x30 (48)
    u8          pad31[7];
    u32         depthCount;  // +0x38 (56)
    u32         pad3C;
    i32*        seen;        // +0x40 (64)
    u32         seenCap;     // +0x48 (72)
    u32         pad4C;
    u32         seenGran;    // +0x50 (80)
    u32         pad54;
};
static_assert(sizeof(CoreXmlCtxInfo63d) == 88, "CoreXmlCtxInfo63d size mismatch");

struct CoreXmlHandlerTable63d {
    void* pad00;
    CoreXmlNodeDesc63d* nodes; // +0x08
};

struct CoreXmlCtx63d {
    u8                      pad00[8];
    void*                   cbObj;      // +0x08
    u8                      pad10[8];
    CoreXmlHandlerTable63d* table;      // +0x18 (24)
    u8                      pad20[8];
    void*                   curUser;    // +0x28 (40)
    u8                      hasUser;    // +0x30 (48)
    u8                      pad31[15];
    i32*                    seenMap;    // +0x40 (64)
};
static_assert(offsetof(CoreXmlCtx63d, seenMap) == 64, "seenMap offset");

struct CoreXmlParser63d {
    u8                  pad00[96];
    i32                 depth;       // +0x60 (96)
    u32                 pad64;
    u32                 closeFlag;   // +0x68 (104)
    u32                 emptyFlag;   // +0x6C (108)
    u8                  pad70[16];
    u32                 tokCount;    // +0x80 (128)
    u32                 pad84;
    CoreXmlToken63d*    toks;        // +0x88 (136)
    u8                  pad90[32];
    i32                 nsCount;     // +0xB0 (176)
    u32                 padB4;
    u8*                 nsEntries;   // +0xB8 (184)
    u8                  padC0[16];
    u32                 ctxCount;    // +0xD0 (208)
    u32                 padD4;
    CoreXmlCtxInfo63d*  ctxArr;      // +0xD8 (216)
    u8                  padE0[16];
    CoreXmlCtx63d*      curCtx;      // +0xF0 (240)
    CoreXmlNodeDesc63d* curNode;     // +0xF8 (248)
    u32                 skipDepth;   // +0x100 (256)
    u32                 pad104;
};
static_assert(offsetof(CoreXmlParser63d, depth) == 96, "depth offset");
static_assert(offsetof(CoreXmlParser63d, toks) == 136, "toks offset");
static_assert(offsetof(CoreXmlParser63d, ctxArr) == 216, "ctxArr offset");
static_assert(offsetof(CoreXmlParser63d, curCtx) == 240, "curCtx offset");
static_assert(offsetof(CoreXmlParser63d, skipDepth) == 256, "skipDepth offset");

struct CoreXmlParserCtxPush63d {
    u8                 pad00[208];
    u32                ctxCount; // +0xD0 (208)
    u32                padD4;
    CoreXmlCtxInfo63d* ctxArr;   // +0xD8 (216)
    u8                 padE0[16];
    CoreXmlCtxInfo63d* curCtx;   // +0xF0 (240)
    void*              curUser;  // +0xF8 (248)
};

struct CoreObjAllocPool63d {
    u8*  mem;    // +0x00
    i32* free;   // +0x08
    u32  used;   // +0x10 (16)
    u32  pad14;
};

extern "C" {
    void* w63d_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept; // 0x14020BCA0
    void  w63d_smem_free(void* p, const char* tag, u64 flags) noexcept;                                 // 0x14020BD90
    void  w63d_memset(void* p, i32 v, u64 n) noexcept;                                                  // 0x140500610

    void  w63d_xml_pop_ctx(CoreXmlParser63d* p) noexcept;                                               // 0x141C55930
    void  w63d_xml_err(CoreXmlParser63d* p, const char* msg, void* z) noexcept;                         // 0x141C56E20
    void  w63d_xml_reg_ns(CoreXmlParser63d* p, const void* a, const void* b) noexcept;                  // 0x141C53880
    CoreXmlNodeDesc63d* w63d_xml_find(CoreXmlParser63d* p, CoreXmlNodeDesc63d* cur, const CoreXmlToken63d* tok, u8 isAttr) noexcept; // 0x141C54360
    void  w63d_xml_reset_toks(void* p, void* z, u64 a3) noexcept;                                       // 0x141C56D60
    void  w63d_xml_ns_shrink(void* p, u32 newCnt) noexcept;                                             // 0x141C56B10

    void  w63d_xml_ctx_grow(void* p, u32 newCnt) noexcept;                                              // 0x141C56C20
    void  w63d_xml_ctx_changed(CoreXmlParserCtxPush63d* p) noexcept;                                    // 0x141C56480

    void  w63d_obj_alloc_grow(CoreObjAllocPool63d* p, u32 elemSz, u32 cap, i32 a4, u8 align) noexcept;  // 0x1411F70D0

    extern char w63d_xml_arr_tag[]; // 0x142C4BD18
}

// 0x141C55AF0 (1291B)
void TransXmlHandleTag(CoreXmlParser63d* p) noexcept {
    u32 closeFlag = p->closeFlag;
    bool isClose = (closeFlag != 0 || p->emptyFlag != 0);
    bool popped = false;

    if (p->skipDepth) {
        if (!closeFlag) {
            ++p->skipDepth;
            ++p->depth;
        }
        if (isClose) {
            --p->depth;
            --p->skipDepth;
        }
        return;
    }

    if (!closeFlag) {
        ++p->depth;
        popped = isClose;
    }

    u32 tokCount = p->tokCount;
    CoreXmlToken63d* attrs = nullptr;
    if (tokCount) {
        u64 sz = 48uLL * (tokCount - 1u);
        attrs = static_cast<CoreXmlToken63d*>(_alloca((sz + 15u) & ~15uLL));
    }

    CoreXmlNodeDesc63d* node = nullptr;
    u32 attrCount = 0;
    bool needPop = false;
    bool popAfter = false;

    if (closeFlag) {
        if (isClose) {
            node = p->curNode;
            if (node == reinterpret_cast<CoreXmlNodeDesc63d*>(p->curCtx->curUser)) {
                popAfter = p->curCtx->hasUser != 0;
                needPop = true;
                if (popAfter) {
                    w63d_xml_pop_ctx(p);
                    node = p->curNode;
                }
            }
        }
    } else {
        if (!tokCount) {
            w63d_xml_err(p, "empty open tag", nullptr);
            return;
        }
        for (u32 i = 1; i < tokCount; ++i) {
            CoreXmlToken63d* tk = &p->toks[i];
            if (tk->nameLen == 5 &&
                *reinterpret_cast<const u32*>(tk->name) == 0x6E6C6D78u &&
                tk->name[4] == 's') {
                w63d_xml_reg_ns(p, &tk->nsPtr, &tk->valPtr);
                *tk = {};
            }
        }
        node = w63d_xml_find(p, p->curNode, &p->toks[0], 0);
        if (node) {
            for (u32 i = 1; i < tokCount; ++i) {
                const CoreXmlToken63d* tk = &p->toks[i];
                if ((tk->nsPtr && tk->nsLen) || (tk->name && tk->nameLen)) {
                    attrs[attrCount++] = *tk;
                }
            }
        }
    }

    if (!needPop) popAfter = p->curCtx->hasUser != 0;

    w63d_xml_reset_toks(&p->tokCount, nullptr, 0);
    p->closeFlag = 0;
    p->emptyFlag = 0;

    if (p->curCtx) {
        if (!closeFlag) {
            if (node) {
                p->curNode = node;
                ++p->curCtx->seenMap[node->id];
                auto* cbVt = *reinterpret_cast<void (***)(void*, CoreXmlParser63d*, CoreXmlNodeDesc63d*, i32, u32, CoreXmlToken63d*)>(p->curCtx->cbObj);
                if (node->flags & 1u) {
                    cbVt[0](p->curCtx->cbObj, p, node, popped ? 1 : 0, attrCount, attrs);
                }
                if ((node->flags & 8u) == 0 && !p->skipDepth) {
                    for (u32 i = 0; i < attrCount; ++i) {
                        CoreXmlNodeDesc63d* an = w63d_xml_find(p, p->curNode, &attrs[i], 1);
                        if (an && (an->flags & 2u)) {
                            auto* aVt = *reinterpret_cast<void (***)(void*, CoreXmlParser63d*, CoreXmlNodeDesc63d*, const char**)>(p->curCtx->cbObj);
                            aVt[2](p->curCtx->cbObj, p, an, &attrs[i].valPtr);
                        }
                    }
                }
            } else {
                ++p->skipDepth;
            }
        }

        if (isClose) {
            if (node) {
                if (node->flags & 4u) {
                    auto* cbVt = *reinterpret_cast<void (***)(void*, CoreXmlParser63d*, CoreXmlNodeDesc63d*, void*)>(p->curCtx->cbObj);
                    cbVt[1](p->curCtx->cbObj, p, node, p->curCtx->curUser);
                }
                for (i32 a = node->attrHead; a >= 0; ) {
                    auto* an = &p->curCtx->table->nodes[a];
                    p->curCtx->seenMap[an->id] = -1;
                    a = an->nextAttr;
                }
                p->curNode = (node->parentIdx < 0) ? nullptr : &p->curCtx->table->nodes[node->parentIdx];
                p->curCtx->curUser = nullptr;
            } else {
                if (p->skipDepth) --p->skipDepth;
                else w63d_xml_err(p, "unexpected close tag", nullptr);
            }

            i32 nsCnt = p->nsCount;
            i32 newDepth = --p->depth;
            u32 keep = static_cast<u32>(nsCnt);
            for (i32 j = nsCnt - 1; j >= 0; --j) {
                if (*reinterpret_cast<const i32*>(p->nsEntries + 80 * j) <= newDepth) break;
                --keep;
            }
            if (keep < static_cast<u32>(nsCnt)) w63d_xml_ns_shrink(&p->nsCount, keep);
        }
    }

    if (needPop && !popAfter) w63d_xml_pop_ctx(p);
}

// 0x141C56070 (521B)
void TransXmlPushContext(CoreXmlParserCtxPush63d* p, const void* name, void* handler, const u32* counts, void* user, void* extra) noexcept {
    u32 idx = p->ctxCount;
    w63d_xml_ctx_grow(&p->ctxCount, idx + 1u);
    void* prevHandler = nullptr;
    if (idx) {
        CoreXmlCtxInfo63d* prev = &p->ctxArr[idx - 1u];
        prevHandler = prev->handler;
        prev->prevUser = p->curUser;
    }

    CoreXmlCtxInfo63d* cur = &p->ctxArr[idx];
    p->curCtx = cur;
    cur->name = name;
    cur->handler = handler;
    cur->countsPtr = const_cast<u32*>(counts);

    u32 want = *counts;
    if (want > cur->depthCount) {
        if (want > cur->seenCap) {
            u32 gran = cur->seenGran;
            if (!gran) {
                if (want >= 64u) {
                    gran = 64u;
                    cur->seenGran = 64u;
                } else {
                    gran = want;
                    for (u32 t = want & (want - 1u); t; t &= t - 1u) gran = t;
                    if (!gran) gran = 1u;
                }
            }
            u32 newCap = (want % gran) ? (want + gran - (want % gran)) : want;
            i32* oldBuf = cur->seen;
            cur->seen = nullptr;
            cur->seenCap = newCap;
            if (newCap) {
                cur->seen = static_cast<i32*>(w63d_smem_alloc25(4uLL * newCap, 8, nullptr, 0, -7, 0));
            }
            if (oldBuf) {
                u32 copyN = (newCap >= cur->depthCount) ? cur->depthCount : newCap;
                for (u32 i = 0; i < copyN; ++i) cur->seen[i] = oldBuf[i];
                w63d_smem_free(oldBuf, w63d_xml_arr_tag, 0xFFFFFFFEuLL);
            }
        }
        for (u32 i = cur->depthCount; i < want; ++i) cur->seen[i] = -1;
    }
    cur->depthCount = want;
    cur->extra = extra;
    cur->hasUser = (user != nullptr) ? 1u : 0u;
    p->curUser = user;
    if (cur->handler != prevHandler) w63d_xml_ctx_changed(p);
}

// 0x1411F7740 (192B)
void* ObjectAllocPoolAlloc(CoreObjAllocPool63d* pool, u32 elemSz, u32 cap, u32* outIdx, i32 a5, u8 zeroInit, u8 align16) noexcept {
    u32 used = pool->used;
    if (used >= cap) return nullptr;
    if (!pool->mem) {
        w63d_obj_alloc_grow(pool, elemSz, cap, a5, align16);
        used = pool->used;
    }
    i32 slot = pool->free[used];
    pool->used = used + 1u;
    *outIdx = static_cast<u32>(slot);
    u64 raw = reinterpret_cast<u64>(pool->mem) + static_cast<u32>(elemSz * slot) + 15uLL * slot * align16;
    u64 addr = raw + align16 * (((raw + 15u) & ~15uLL) - raw);
    if (zeroInit) w63d_memset(reinterpret_cast<void*>(addr), 0, elemSz);
    return reinterpret_cast<void*>(addr);
}

} // namespace wow
