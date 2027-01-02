#include "wow/bnet.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetLoginErrArgs {
    u32 code;
    u32 pad04;
    char* msgPtr;
    u64 msgLen;
    i64 msgCap;
    char msgInline[16];
    char* extraPtr;
    u64 extraLen;
    i64 extraCap;
    char extraInline[16];
};

struct PbRbNodeLookup {
    PbRbNodeLookup* parent;
    PbRbNodeLookup* left;
    PbRbNodeLookup* right;
    u8 color;
    u8 pad19[7];
    const char* keyData;
    u64 keyLen;
};

namespace {

struct BnetIntrusiveLink {
    BnetIntrusiveLink* next;
    u64 prevTagged;
};

struct BnetPoolInfo {
    u8 pad0[0x08];
    u32 baseOffset;
    u32 pad0C;
    volatile i64 refCount;
    u8 pad18[0x10];
    u32 poolId;
};

struct BnetHttpProtoObj {
    u8 pad0[0x30];
    void* innerVtbl;
    void* fallbackPtr;
    u8 pad40[0x08];
    u8* poolSlotPtr;
    BnetIntrusiveLink link;
    void* auxSlot0;
    void* auxSlot1;
    void* auxSlot2;
    void* extraSlots[22];
};

struct BnetBufEncoder {
    u8 pad0[0x30];
    u8* bufBase;
    u8* bufCur;
    u8 pad40[0x08];
    u32 totalWritten;
    u32 pad4C;
    u8* bufEndMark;
    u8 pad58[0xC8];
    void* sink;
    u8 pad128[0xF0];
    i32 (*writeFn)(void* self, u8* base, u8* cur, u8** outBuf);
    i32 lastErr;
    void* errCtx;
    void* savedErrCtx;
    u8* flushBase;
    u8 pad240[0x208];
    u8 sinkArg;
};

struct BnetEncSinkVtbl {
    u8 pad0[0x68];
    void (*commit)(void* sink, u8* oldBase, u8* newBase, u8* arg);
};

struct BnetStrView {
    const char* data;
    u64 len;
};

struct BnetRbTree {
    PbRbNodeLookup* root;
    PbRbNodeLookup* leftmost;
};

struct BnetRbInsertPos {
    PbRbNodeLookup* node;
    void* slot;
};

struct BnetCallableInfo {
    u64 size;
    u64 align;
    u8 isTrivial;
};

struct BnetCallableVtbl {
    void (*destroy)(void* self, i32 freeFlag);
    void* pad08;
    void (*getInfo)(void* self, BnetCallableInfo* out);
    void* pad18;
    void (*cloneInto)(void* self, void* dst);
};

struct BnetClosureNode {
    void* vtbl;
    const u64* key;
    u64 inlineOrPtr;
};

struct BnetLocalSysTime {
    u16 year;
    u16 month;
    u16 dayOfWeek;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u16 milliseconds;
};

struct BnetCrtTm {
    i32 tm_sec;
    i32 tm_min;
    i32 tm_hour;
    i32 tm_mday;
    i32 tm_mon;
    i32 tm_year;
    i32 tm_wday;
    i32 tm_yday;
    i32 tm_isdst;
};

struct BnetRepField {
    u8 pad0[0x20];
    void* repPtr;
    i32 repCount;
};

struct BnetRichPresenceMsg {
    u8 pad0[0x10];
    u32 hasBits;
    u32 pad14;
    u8 pad18[0x08];
    u8 repArea[0x18];
    BnetStrView* strA;
    BnetStrView* strC;
    void* subA;
    void* subB;
    void* subC;
    BnetStrView* strB;
    u32 scalarVal;
};

struct BnetRichPresenceDst {
    u8 pad0[0x30];
    u8 repArea[0x18];
    u8 strA[0x28];
    u8 strB[0x28];
    u8 strC[0x28];
    u8 subA[0x30];
    u8 subB[0x20];
    u32 scalarVal;
    u8 pad114[0x14];
    u8 subC[0x10];
};

struct BnetRpcCtx {
    u8 pad0[0x40];
    void* cbTarget;
    void* cbMeta;
};

struct BnetRpcHandlerVtbl {
    u8 pad0[0x90];
    void** (*getHandle)(void* self, void* outBuf);
};

struct BnetRpcWrapper {
    void* vtbl;
    void* cbTarget;
    void* cbMeta;
    void* handle;
};

struct BnetEntryQuery {
    u8 pad0[0x104];
    u8 mode;
    u8 pad105[0x2B];
    u8* rowsBase;
    u64 rowCount;
};

static inline i32 bnet_cmp_view_to_node(const BnetStrView* key, const PbRbNodeLookup* node,
                                        i32 (*cmp)(const void*, const void*, u64)) {
    u64 minLen = (node->keyLen < key->len) ? node->keyLen : key->len;
    if (minLen != 0) {
        i32 r = cmp(key->data, node->keyData, minLen);
        if (r != 0) return r;
    }
    return static_cast<i32>(static_cast<u32>(key->len) - static_cast<u32>(node->keyLen));
}

} // namespace

extern "C" {
extern const char g_bnet_http_file[];
extern void* g_bnet_http_proto_vtbl;
extern BnetPoolInfo* g_bnet_http_pool_info;
extern const char g_bnet_digit_triples[];
extern void* g_bnet_enc_error_fn;
extern const char g_bnet_closure_tag[];
extern void* g_bnet_closure_vtbl;
extern BnetRichPresenceMsg* g_bnet_rich_presence_default;
extern u8 g_bnet_log_sink;
extern const char g_bnet_shut_file[];
extern void* g_bnet_svc_a;
extern void* g_bnet_svc_b;
extern u8 g_bnet_initialized_flag;
extern void* g_bnet_rpc_vtbl_a;
extern void* g_bnet_rpc_vtbl_b;
extern void* g_bnet_rpc_vtbl_c;
extern u8 g_bnet_item_db2_tbl;
extern u8 g_bnet_realm_skip_flag;
extern u8 g_bnet_realm_ready_a;
extern u8 g_bnet_realm_ready_b;

void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void pool_free_slot_1411f7040(u32 poolId, u32 idx); // 0x1411F7C40
void http_proto_inner_dtor_141c52c10(void* inner); // 0x141C52C10
void http_proto_base_dtor_141c3fde0(void* obj); // 0x141C3FDE0
void bnet_str_assign_141c576e0(void* dst, const char* src, u32 len); // 0x141C576E0
u8* bnet_enc_reserve_141c5bd20(BnetBufEncoder* enc, i32 len); // 0x141C5BD20
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
int MemCmpBytes(const void* a, const void* b, u64 len); // 0x140500C70
PbRbNodeLookup* pb_rb_prev_1403818c0(PbRbNodeLookup* node); // 0x1403824C0
void*** w96a_disp_get_141bd4540(u64 mgr, const u64* key); // 0x141BD4540
void bnet_get_local_systime_1411cdfc0(BnetLocalSysTime* out); // 0x1411CDFC0
i64 bnet_mktime64_14234b394(BnetCrtTm* tm); // 0x14234B394
BnetCrtTm* bnet_localtime64_1405501f0(const i64* t); // 0x1405501F0
void bnet_rep_merge_141f760e0(void* srcRep, void* dstRep, u32 zero); // 0x141F760E0
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void bnet_sub_merge_a_141ddc090(void* dst, const void* src); // 0x141DDC090
void bnet_sub_merge_b_141ddc050(void* dst, const void* src); // 0x141DDC050
void bnet_sub_merge_c_141dcb020(void* dst, const void* src); // 0x141DCB020
bool aurora_log_enabled_141c5ab10(void* sink, i32 a, i32 b); // 0x141C5B710
void aurora_log_kv_start_141c48630(void* buf, void* sink, i32 a, i32 b, const char* file, i32 line, i32 c); // 0x141C49230
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
void aurora_svc_a_dtor_141c03470(void* obj); // 0x141C03470
void aurora_svc_b_dtor_141c19480(void* obj); // 0x141C19480
void aurora_shut_hook_b_141e65140(); // 0x141E65140
void aurora_shut_hook_a_141e531e0(); // 0x141E531E0
void aurora_reset_sessions_141e4d8c0(); // 0x141E4D8C0
void aurora_shut_hook_c_141f74690(); // 0x141F74690
void w96c_bgs_shut_a_141c392e0(void (*fn)()); // 0x141C392E0
void w96c_bgs_shut_b_141c392d0(void (*fn)()); // 0x141C392D0
bool bnet_rpc_invoke_1422233e0(void* self, u32 code, BnetRpcCtx* ctx, BnetRpcWrapper* wrap, void* outArg); // 0x1422233E0
void bnet_rpc_wrap_dtor_1402ca160(void* wrap); // 0x1402CA160
u32 bnet_get_expansion_level_1409bceb0(); // 0x1409BCEB0
void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
i8 bnet_entry_check_class_1409c3350(void* recField); // 0x1409C3350
void BnetLogText(const char* fmt); // 0x141BB3340
bool bnet_is_logged_in_141c5a820(); // 0x141C5A820
void w55d_NotifyLoginError(const BnetLoginErrArgs* args); // 0x141BB3B70
}

// 0x141C3F2A0 (real 0x141C3FEA0, 333B)
void bnet_http_proto_destroy(BnetHttpProtoObj* self) {
    for (i32 i = 0; i < 22; ++i) {
        w57a_SMemFree(self->extraSlots[i], g_bnet_http_file, 0x496);
    }
    w57a_SMemFree(self->auxSlot0, g_bnet_http_file, 0x497);
    w57a_SMemFree(self->auxSlot1, g_bnet_http_file, 0x498);
    w57a_SMemFree(self->auxSlot2, g_bnet_http_file, 0x499);

    self->innerVtbl = &g_bnet_http_proto_vtbl;
    if (self->poolSlotPtr != nullptr) {
        BnetPoolInfo* pool = g_bnet_http_pool_info;
        u8* adjusted = self->poolSlotPtr + pool->baseOffset;
        InterlockedDecrement64(&pool->refCount);
        u32 idx = *reinterpret_cast<u32*>(adjusted - 4);
        pool_free_slot_1411f7040(pool->poolId, idx);
    } else if (self->fallbackPtr != nullptr) {
        w57a_SMemFree(self->fallbackPtr, g_bnet_http_file, 0xA6);
    }

    BnetIntrusiveLink* next = self->link.next;
    if (next != nullptr) {
        u64 prevTag = self->link.prevTagged;
        BnetIntrusiveLink** prevNextSlot;
        if ((prevTag & 1ULL) == 0 && prevTag != 0) {
            i32 linkOff = static_cast<i32>(reinterpret_cast<u64>(&self->link)) -
                          static_cast<i32>(next->prevTagged);
            prevNextSlot = reinterpret_cast<BnetIntrusiveLink**>(reinterpret_cast<u8*>(prevTag) + linkOff);
        } else {
            prevNextSlot = reinterpret_cast<BnetIntrusiveLink**>(prevTag & ~1ULL);
        }
        *prevNextSlot = next;
        next->prevTagged = self->link.prevTagged;
        self->link.next = nullptr;
        self->link.prevTagged = 0;
    }

    http_proto_inner_dtor_141c52c10(&self->innerVtbl);
    http_proto_base_dtor_141c3fde0(self);
}

// 0x141C547E0 (real 0x141C553E0, 333B)
void bnet_format_u32_decimal(void* outStr, u32 value) {
    char buf[11];
    char* start;
    if (value < 1000u) {
        const char* t = &g_bnet_digit_triples[value * 4];
        buf[7] = t[0];
        buf[8] = t[1];
        buf[9] = t[2];
        start = &buf[7];
    } else {
        u32 billions = value / 1000000000u;
        u32 rem = value - billions * 1000000000u;
        buf[0] = g_bnet_digit_triples[billions * 4 + 2];

        u32 millions = rem / 1000000u;
        rem -= millions * 1000000u;
        const char* tm = &g_bnet_digit_triples[millions * 4];
        buf[1] = tm[0];
        buf[2] = tm[1];
        buf[3] = tm[2];

        u32 thousands = rem / 1000u;
        rem -= thousands * 1000u;
        const char* tk = &g_bnet_digit_triples[thousands * 4];
        buf[4] = tk[0];
        buf[5] = tk[1];
        buf[6] = tk[2];

        const char* to = &g_bnet_digit_triples[rem * 4];
        buf[7] = to[0];
        buf[8] = to[1];
        buf[9] = to[2];
        start = &buf[0];
    }

    buf[10] = '\0';
    while (*start == '0') {
        ++start;
    }
    const char* emit = (*start != '\0') ? start : (start - 1);
    u32 len = static_cast<u32>(&buf[10] - emit);
    bnet_str_assign_141c576e0(outStr, emit, len);
}

// 0x141C5B3F0 (real 0x141C5BFF0, 333B)
i32 bnet_buf_encoder_write(BnetBufEncoder* self, const void* data, i32 size, i32 flushOnly) {
    auto errFn = reinterpret_cast<i32 (*)(void*, u8*, u8*, u8**)>(g_bnet_enc_error_fn);
    if (size == 0) {
        if (flushOnly == 0) {
            return 1;
        }
        self->flushBase = self->bufBase;
        self->bufEndMark = self->bufCur;
        i32 err = self->writeFn(self, self->bufBase, self->bufCur, nullptr);
        self->lastErr = err;
        if (err == 0) {
            return 1;
        }
        self->savedErrCtx = self->errCtx;
        self->writeFn = errFn;
        return 0;
    }

    u8* dst = bnet_enc_reserve_141c5bd20(self, size);
    if (dst == nullptr) {
        return 0;
    }
    w92_memmove_1404ffe30(dst, data, static_cast<std::size_t>(static_cast<i64>(size)));
    self->totalWritten += static_cast<u32>(size);
    u8* newCur = self->bufCur + size;
    self->flushBase = self->bufBase;
    self->bufCur = newCur;
    self->bufEndMark = newCur;

    i32 err;
    if (self->writeFn == errFn) {
        err = self->lastErr;
    } else {
        u8** outPtr = (flushOnly == 0) ? &self->bufBase : nullptr;
        err = self->writeFn(self, self->bufBase, newCur, outPtr);
    }
    self->lastErr = err;
    if (err != 0) {
        self->savedErrCtx = self->errCtx;
        self->writeFn = errFn;
        return 0;
    }
    if (flushOnly == 0) {
        (*static_cast<BnetEncSinkVtbl**>(self->sink))->commit(self->sink, self->flushBase, self->bufBase, &self->sinkArg);
    }
    return 1;
}

// 0x141C3E480 (real 0x141C3F080, 320B)
BnetRbInsertPos* bnet_rb_find_insert_pos(BnetRbTree* tree, BnetRbInsertPos* out, const BnetStrView* key) {
    PbRbNodeLookup* cur = tree->root;
    PbRbNodeLookup* parent = reinterpret_cast<PbRbNodeLookup*>(tree);
    bool goLeft = false;

    while (cur != nullptr) {
        parent = cur;
        u64 minLen = (cur->keyLen < key->len) ? cur->keyLen : key->len;
        i32 cmp = 0;
        if (minLen != 0) {
            cmp = MemCmpBytes(key->data, cur->keyData, minLen);
        }
        if (cmp == 0) {
            cmp = static_cast<i32>(static_cast<u32>(key->len) - static_cast<u32>(cur->keyLen));
        }
        goLeft = (cmp < 0);
        cur = goLeft ? cur->left : cur->right;
    }

    if (!goLeft) {
        if (parent != reinterpret_cast<PbRbNodeLookup*>(tree)) {
            u64 minLen = (key->len < parent->keyLen) ? key->len : parent->keyLen;
            i32 cmp = 0;
            if (minLen != 0) {
                cmp = MemCmpBytes(parent->keyData, key->data, minLen);
            }
            if (cmp == 0) {
                cmp = static_cast<i32>(static_cast<u32>(parent->keyLen) - static_cast<u32>(key->len));
            }
            out->node = parent;
            out->slot = (cmp < 0) ? &parent->right : nullptr;
            return out;
        }
    }

    if (parent == tree->leftmost) {
        out->node = parent;
        out->slot = &parent->left;
        return out;
    }

    PbRbNodeLookup* prev = pb_rb_prev_1403818c0(parent);
    u64 minLen = (key->len < prev->keyLen) ? key->len : prev->keyLen;
    i32 cmp = 0;
    if (minLen != 0) {
        cmp = MemCmpBytes(prev->keyData, key->data, minLen);
    }
    if (cmp == 0) {
        cmp = static_cast<i32>(static_cast<u32>(prev->keyLen) - static_cast<u32>(key->len));
    }
    if (cmp < 0) {
        out->node = parent;
        out->slot = &parent->left;
    } else {
        out->node = prev;
        out->slot = nullptr;
    }
    return out;
}

// 0x141BC7A70 (real 0x141BC8670, 318B)
void bnet_register_closure_handler(u64 mgr, const u64* key, u64* callableTagged) {
    u32 hash = 0x811C9DC5u;
    const char* p = g_bnet_closure_tag;
    while (*p != '\0') {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
        ++p;
    }

    auto* node = static_cast<BnetClosureNode*>(
        w57a_AllocTagged(0x38, 0x19, g_bnet_closure_tag, hash, 0x127, 0));
    node->vtbl = &g_bnet_closure_vtbl;
    node->key = key;
    node->inlineOrPtr = 1;

    u64 raw = *callableTagged;
    void* src = ((raw & 1ULL) != 0) ? reinterpret_cast<void*>(raw & ~1ULL) : callableTagged;
    if (src != nullptr) {
        BnetCallableInfo info = {};
        auto* vtbl = *static_cast<BnetCallableVtbl**>(src);
        vtbl->getInfo(src, &info);
        void* dst;
        if (info.isTrivial != 0 && info.size <= 0x28 && info.align <= 8) {
            dst = &node->inlineOrPtr;
        } else {
            dst = w57a_AllocTagged(info.size, 0x0B, nullptr, 0, -6, 0);
            if (dst != &node->inlineOrPtr) {
                node->inlineOrPtr = reinterpret_cast<u64>(dst) | 1ULL;
            }
        }
        vtbl->cloneInto(src, dst);
    }

    void*** slot = w96a_disp_get_141bd4540(mgr, reinterpret_cast<const u64*>(&node->key));
    void* old = *slot;
    *slot = reinterpret_cast<void**>(node);
    if (old != nullptr) {
        (*static_cast<BnetCallableVtbl**>(old))->destroy(old, 1);
    }
}

// 0x141C46FA0 (real 0x141C47BA0, 316B)
void bnet_pack_offset_timestamp(u32* outPacked, i32 dayOffset) {
    BnetLocalSysTime st = {};
    bnet_get_local_systime_1411cdfc0(&st);

    i32 yearOff = static_cast<i32>(st.year) - 2000;
    i32 monthIdx = static_cast<i32>(st.month) - 1;
    i32 day = static_cast<i32>(st.day);
    i32 hour = static_cast<i32>(st.hour);
    i32 minute = static_cast<i32>(st.minute);
    i32 wday = 0;

    if (yearOff >= 0 && monthIdx >= 0 && day >= 1) {
        BnetCrtTm tm = {};
        tm.tm_mday = day;
        tm.tm_mon = monthIdx;
        tm.tm_year = yearOff + 100;
        tm.tm_isdst = -1;
        i64 sec = bnet_mktime64_14234b394(&tm) + static_cast<i64>(dayOffset) * 86400 + 3600;
        BnetCrtTm* loc = bnet_localtime64_1405501f0(&sec);
        if (loc != nullptr) {
            tm = *loc;
        } else {
            tm = {};
        }
        yearOff = tm.tm_year - 100;
        monthIdx = tm.tm_mon;
        day = tm.tm_mday - 1;
        wday = tm.tm_wday;
    }

    u32 packed = ((static_cast<u32>(yearOff) & 0x1Fu) << 24) |
                 ((static_cast<u32>(monthIdx) & 0x0Fu) << 20) |
                 ((static_cast<u32>(day) & 0x3Fu) << 14) |
                 ((static_cast<u32>(wday) & 0x07u) << 11) |
                 ((static_cast<u32>(hour) & 0x1Fu) << 6) |
                 (static_cast<u32>(minute) & 0x3Fu);
    *outPacked = packed;
}

// 0x141BED970 (real 0x141BEE570, 300B)
void bnet_merge_rich_presence(BnetRichPresenceDst* dst, BnetRichPresenceMsg* src) {
    if (*reinterpret_cast<i32*>(&src->repArea[8]) > 0) {
        bnet_rep_merge_141f760e0(src->repArea, dst->repArea, 0);
    }
    u32 bits = src->hasBits;
    if ((bits >> 2) & 1u) {
        tact_str_assign_140200320(dst->strA, src->strA->data, src->strA->len);
        bits = src->hasBits;
    }
    if ((bits >> 8) & 1u) {
        tact_str_assign_140200320(dst->strB, src->strB->data, src->strB->len);
        bits = src->hasBits;
    }
    if ((bits >> 3) & 1u) {
        tact_str_assign_140200320(dst->strC, src->strC->data, src->strC->len);
        bits = src->hasBits;
    }
    if ((bits >> 4) & 1u) {
        void* sub = (src->subA != nullptr) ? src->subA : g_bnet_rich_presence_default->subA;
        bnet_sub_merge_a_141ddc090(dst->subA, sub);
        bits = src->hasBits;
    }
    if ((bits >> 5) & 1u) {
        void* sub = (src->subB != nullptr) ? src->subB : g_bnet_rich_presence_default->subB;
        bnet_sub_merge_b_141ddc050(dst->subB, sub);
        bits = src->hasBits;
    }
    if ((bits >> 6) & 1u) {
        dst->scalarVal = src->scalarVal;
        bits = src->hasBits;
    }
    if ((bits >> 7) & 1u) {
        void* sub = (src->subC != nullptr) ? src->subC : g_bnet_rich_presence_default->subC;
        bnet_sub_merge_c_141dcb020(dst->subC, sub);
    }
}

// 0x141BBC0D0 (real 0x141BBCCD0, 232B)
void bnet_shutdown_all() {
    if (aurora_log_enabled_141c5ab10(&g_bnet_log_sink, 0, 0)) {
        u8 logBuf[0x140] = {};
        aurora_log_kv_start_141c48630(logBuf, &g_bnet_log_sink, 0, 0, g_bnet_shut_file, 0x199, 0);
        rpc_ostream_write_1402b0160(logBuf + 0xA8, "Shutting down", 13);
        aurora_log_kv_flush_141c5a6f0(logBuf);
    }
    if (g_bnet_svc_a != nullptr) {
        aurora_svc_a_dtor_141c03470(g_bnet_svc_a);
        blz_free_sized_14020a260(g_bnet_svc_a, 0x180);
    }
    if (g_bnet_svc_b != nullptr) {
        aurora_svc_b_dtor_141c19480(g_bnet_svc_b);
        blz_free_sized_14020a260(g_bnet_svc_b, 0x50);
    }
    aurora_shut_hook_b_141e65140();
    aurora_shut_hook_a_141e531e0();
    aurora_reset_sessions_141e4d8c0();
    aurora_shut_hook_c_141f74690();
    g_bnet_initialized_flag = 0;
    w96c_bgs_shut_a_141c392e0(nullptr);
    w96c_bgs_shut_b_141c392d0(nullptr);
}

// 0x142230D00 (real 0x142231900, 228B)
bool bnet_dispatch_rpc_closure(void* self, u32 code, BnetRpcCtx* ctx, void* handler, void* outArg) {
    bool ok;
    BnetRpcWrapper wrap = {};
    if (ctx->cbTarget == nullptr) {
        struct SimpleCb {
            void* vtbl;
            void* arg;
        } cb = { &g_bnet_rpc_vtbl_a, outArg };
        wrap.vtbl = &g_bnet_rpc_vtbl_b;
        wrap.cbTarget = handler;
        ok = bnet_rpc_invoke_1422233e0(self, code, ctx, &wrap, &cb);
        wrap.vtbl = &g_bnet_rpc_vtbl_b;
    } else {
        void* tmpHandle = nullptr;
        void** hPtr = (*static_cast<BnetRpcHandlerVtbl**>(handler))->getHandle(handler, &tmpHandle);
        wrap.vtbl = &g_bnet_rpc_vtbl_c;
        wrap.cbTarget = ctx->cbTarget;
        wrap.cbMeta = ctx->cbMeta;
        wrap.handle = *hPtr;
        ok = bnet_rpc_invoke_1422233e0(self, code, ctx, &wrap, outArg);
        wrap.vtbl = &g_bnet_rpc_vtbl_c;
    }
    bnet_rpc_wrap_dtor_1402ca160(&wrap);
    return ok;
}

// 0x141C57F20 (real 0x141C58B20, 222B)
bool bnet_validate_entry_id(void* unused, BnetEntryQuery* query, u32 entryId, i32 expectedClass, u32 extraMode) {
    (void)unused;
    if (query->mode == 1) {
        if (bnet_get_expansion_level_1409bceb0() > 2u) {
            char recOut = 0;
            u8* rec = static_cast<u8*>(
                w90_spell_get_record_1408644b0(&g_bnet_item_db2_tbl, entryId & 0x00FFFFFFu, 0, &recOut));
            if (rec == nullptr) {
                return false;
            }
            if (static_cast<i32>(bnet_entry_check_class_1409c3350(rec + 0x0C)) != expectedClass) {
                return false;
            }
        } else if ((extraMode - 10u) <= 1u) {
            return false;
        }
        return (entryId & 0xFF000000u) <= 0x01000000u;
    }
    if (query->mode == 10) {
        for (u64 i = 0; i < query->rowCount; ++i) {
            if (*reinterpret_cast<u32*>(query->rowsBase + i * 0x5430) == entryId) {
                return true;
            }
        }
        return false;
    }
    return entryId == 0;
}

// 0x141BB4D10 (real 0x141BB5910, 221B)
void bnet_on_realm_list_timeout() {
    BnetLogText("BattleNet Realm List Timeout");
    if (g_bnet_realm_skip_flag != 0 || g_bnet_realm_ready_a == 0 || g_bnet_realm_ready_b == 0) {
        return;
    }
    if (bnet_is_logged_in_141c5a820()) {
        return;
    }
    BnetLoginErrArgs args = {};
    args.code = 0x80000144u;
    args.msgPtr = args.msgInline;
    args.msgCap = static_cast<i64>(0x800000000000000FULL);
    args.msgInline[0] = '\0';
    args.extraPtr = args.extraInline;
    args.extraCap = static_cast<i64>(0x800000000000000FULL);
    args.extraInline[0] = '\0';
    w55d_NotifyLoginError(&args);
    if (args.extraCap >= 0) {
        w57a_SMemFree(args.extraPtr, nullptr, -6);
    }
    if (args.msgCap >= 0) {
        w57a_SMemFree(args.msgPtr, nullptr, -6);
    }
}
