#include "wow/bnet.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbFieldDesc;
struct PbExtensionSlot;

namespace {

struct BnetOwnedStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct BnetByteBuf {
    u8* data;
    u32 size;
    u32 cap;
};

struct BnetParserState {
    u8 pad0[0x7C];
    u32 errCode;
    char errMsg[0x400];
    u32 errState;
    u8 pad484[0x4C];
    u8 parsedField[8];
    const char* tailPtr;
    u32 tailLen;
};

struct BnetClubReq {
    u8 pad0[0x10];
    u32 hasBits;
    u32 pad14;
    void* clubId;
    u64 memberId;
    void* inviteMsg;
};

struct BnetHashNode {
    BnetHashNode* next;
    u8 payload[8];
};

struct BnetHashNodeAlt {
    BnetHashNodeAlt* next;
    u64 pad8;
    u8 payload[8];
};

struct BnetClosureSlot {
    void* vtbl;
};

struct BnetCallbackTarget {
    void (**vtbl)(BnetCallbackTarget* self, const u32* code, const void* ctx);
};

struct BnetCompoundObj {
    BnetOwnedStr name;
    u8 sub28[0x168];
    u8 sub190[0x28];
    u8 sub1B8[0x28];
    u8 sub1E0[0x28];
    u8 sub208[0x28];
    u8 sub230[0x20];
    u8 sub250[0x80];
    u8 sub2D0[0x28];
    u8 sub2F8[0x260];
    BnetOwnedStr extraStr;
    BnetClosureSlot* closurePtr;
    u8 pad578[0x80];
    u8 hasClosure;
    u8 pad5F9[0x07];
    u8 tailSub[8];
};

struct BnetDispatchObj {
    u8 pad0[0x10];
    u32 id;
    u8 pad14[4];
    u32 state;
    u8 pad1C[0xB4];
    BnetCallbackTarget* cb;
};

struct BnetXmlSinkVtbl {
    void* pad0;
    void (*writeChar)(void* self, char ch);
    void* pad10;
    void (*writeBytes)(void* self, const char* s, u32 len);
};

struct BnetXmlSink {
    BnetXmlSinkVtbl* vtbl;
};

struct BnetXmlWriter {
    BnetXmlSink* sink;
    u64 attrCount;
    u8 pad10[0x29];
    u8 isOpen;
    u8 hasAttrSpace;
    u8 inlineContent;
    u32 depth;
};

struct BnetExtDesc {
    u8 pad0[0x28];
    i32 fieldNum;
    u8 wireType;
    u8 pad2D[0x2B];
    const void* defaultVal;
};

struct BnetPbMsgVtbl {
    void* pad0[2];
    void* (*newInstance)(const void* prototype);
    void (*copyFrom)(void* dst, const void* src);
};

struct BnetPbFactory {
    void* (*pad0[1]);
};

struct BnetPbProtoVtbl {
    void* pad0;
    void* (*getPrototype)(void* factory, const void* desc);
};

struct BnetPbProto {
    BnetPbProtoVtbl* vtbl;
};

struct BnetPbSlot {
    void* msgPtr;
    u8 wireType;
    u8 pad9;
    u8 flags;
    u8 padB;
};

struct BnetIdHashEntry {
    BnetIdHashEntry* next;
    u32 id;
};

struct BnetIdHashTable {
    u64 bucketCount;
    BnetIdHashEntry** buckets;
    u64 entryCount;
};

static inline u32 bnet_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static inline void bnet_str_init_empty(BnetOwnedStr* s) {
    s->data = s->inlineBuf;
    s->size = 0;
    s->cap = static_cast<i64>(0x800000000000000FULL);
    s->inlineBuf[0] = '\0';
}

static inline BnetCallbackTarget* bnet_unwrap_cb(BnetCallbackTarget* slot) {
    u64 raw = reinterpret_cast<u64>(slot);
    if ((raw & 1u) != 0) {
        return reinterpret_cast<BnetCallbackTarget*>(raw & ~1ULL);
    }
    return slot;
}

static inline void bnet_copy_err_msg(char* dst, const char* src) {
    for (u32 i = 0; i < 0x3FFu; ++i) {
        char c = src[i];
        dst[i] = c;
        if (c == '\0') return;
    }
    dst[0x3FF] = '\0';
}

static inline u8 bnet_hex_nibble(u8 ch) {
    if (static_cast<u8>(ch - '0') <= 9u) return static_cast<u8>(ch - '0');
    if (static_cast<u8>(ch - 'a') <= 5u) return static_cast<u8>(ch - 'a' + 10);
    if (static_cast<u8>(ch - 'A') <= 5u) return static_cast<u8>(ch - 'A' + 10);
    return 0;
}

} // namespace

extern "C" {
extern const char g_bnet_parse_sep[];
extern const char g_bnet_parse_err[];
extern const char g_bnet_club_file[];
extern const char g_bnet_hex_file[];
extern const char g_bnet_hex_free_file[];
extern BnetHashNode** g_bnet_tbl_a_buckets;
extern u64 g_bnet_tbl_a_count;
extern u64 g_bnet_tbl_a_size;
extern BnetHashNodeAlt** g_bnet_tbl_b_buckets;
extern u64 g_bnet_tbl_b_count;
extern u64 g_bnet_tbl_b_size;
extern const char g_bnet_tbl_free_tag[];
extern const char g_bnet_xml_spaces[];
extern const char g_bnet_xml_close_pfx[];
extern u32 g_bnet_next_id;

void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line); // 0x14020ACE0
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
i32 core_memcmp_ci_14051e3e8(const char* a, const char* b, std::size_t len); // 0x14051E3E8
void bnet_obj_dtor_tail_141bf6b40(void* p); // 0x141BF6B40
void bnet_obj_dtor_230_141bf6c00(void* p); // 0x141BF6C00
void bnet_obj_dtor_208_141bf6da0(void* p); // 0x141BF6DA0
void bnet_obj_dtor_190_141bf6f40(void* p); // 0x141BF6F40
void bnet_obj_dtor_1e0_141bf70e0(void* p); // 0x141BF70E0
void bnet_obj_dtor_1b8_141bf7280(void* p); // 0x141BF7280
void bnet_obj_dtor_2f8_141bf7520(void* p); // 0x141BF7520
void bnet_obj_dtor_28_141bf7830(void* p); // 0x141BF7830
bool bnet_parse_field_141c41fa0(BnetParserState* p, const char** cur, u32* rem, void* outField); // 0x141C41FA0
bool bnet_parse_prefix_141c432e0(BnetParserState* p, const char** cur, u32* rem); // 0x141C432E0
void bnet_xml_close_tag_141c53b20(void* w); // 0x141C53B20
void bnet_xml_write_name_141c57760(BnetXmlWriter* w, const char* name); // 0x141C57760
void* club_id_ctor_141d8fdc0(void* mem); // 0x141D909C0
void club_id_dtor_141d8fe00(void* tmp); // 0x141D90A00
void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
void bnet_obj_dtor_2d0_141da3440(void* p); // 0x141DA3440
void club_invite_init_141de92f0(void* msg); // 0x141DE92F0
void club_invite_copy_141dead00(void* dst, const void* src); // 0x141DEAD00
void bnet_club_req_ctor_141e03d30(BnetClubReq* req); // 0x141E03D30
void bnet_club_req_dtor_141e05e80(BnetClubReq* req); // 0x141E05E80
void bnet_obj_dtor_250_141e3f1e0(void* p); // 0x141E3F1E0
bool PbExtFindOrCreateSlot(void* extSet, i32 fieldNum, const PbFieldDesc* desc, PbExtensionSlot** outSlot); // 0x142221D80
}

// 0x141C41C10 (real 0x141C42810, 338B)
bool bnet_parse_delimited_entry(BnetParserState* state, const char** cursor, u32* remaining) {
    if (!bnet_parse_prefix_141c432e0(state, cursor, remaining)) {
        return false;
    }
    if (*remaining < 1u || core_memcmp_ci_14051e3e8(*cursor, g_bnet_parse_sep, 1) != 0) {
        state->errState = 3;
        state->errCode = 0x1F5u;
        bnet_copy_err_msg(state->errMsg, g_bnet_parse_err);
        return false;
    }
    ++(*cursor);
    --(*remaining);
    if (!bnet_parse_field_141c41fa0(state, cursor, remaining, state->parsedField)) {
        return false;
    }
    if (*remaining < 1u || core_memcmp_ci_14051e3e8(*cursor, g_bnet_parse_sep, 1) != 0) {
        state->errState = 3;
        state->errCode = 0x1F5u;
        bnet_copy_err_msg(state->errMsg, g_bnet_parse_err);
        return false;
    }
    ++(*cursor);
    --(*remaining);
    state->tailPtr = *cursor;
    state->tailLen = *remaining;
    return true;
}

// 0x141BDF890 (real 0x141BE0490, 324B)
bool bnet_build_club_invite_req(void* unused, const void* clubId, u64 memberId, const void* inviteMsg) {
    (void)unused;
    BnetClubReq req;
    bnet_club_req_ctor_141e03d30(&req);
    req.hasBits |= 1u;
    if (req.clubId == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(0x28, 0x0B, g_bnet_club_file, bnet_fnv1a(g_bnet_club_file), 0x2877);
        if (mem != nullptr) {
            club_id_ctor_141d8fdc0(mem);
        }
        req.clubId = mem;
    }
    club_id_copy_141d8ffa0(req.clubId, clubId);
    req.hasBits |= 6u;
    req.memberId = memberId;
    if (req.inviteMsg == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(0x40, 0x0B, g_bnet_club_file, bnet_fnv1a(g_bnet_club_file), 0x28B8);
        if (mem != nullptr) {
            club_invite_init_141de92f0(mem);
        }
        req.inviteMsg = mem;
    }
    club_invite_copy_141dead00(req.inviteMsg, inviteMsg);
    bnet_club_req_dtor_141e05e80(&req);
    return false;
}

// 0x141C52880 (real 0x141C53480, 306B)
void bnet_hex_decode_to_buf(const BnetByteBuf* src, BnetByteBuf* dst) {
    u32 allocLen = (src->size >> 1) + 1u;
    auto* out = static_cast<u8*>(w57a_AllocTagged(allocLen, 3, g_bnet_hex_file, bnet_fnv1a(g_bnet_hex_file), 0x10F, 0));
    u32 outIdx = 0;
    u32 acc = 0;
    u32 nibbles = 0;
    for (u32 i = 0; i < src->size; ++i) {
        u8 ch = src->data[i];
        bool isHex = (static_cast<u8>(ch - '0') <= 9u) ||
                     (static_cast<u8>(ch - 'a') <= 5u) ||
                     (static_cast<u8>(ch - 'A') <= 5u);
        if (!isHex) {
            continue;
        }
        acc = (acc << 4) | bnet_hex_nibble(ch);
        if (++nibbles == 2u) {
            out[outIdx++] = static_cast<u8>(acc);
            acc = 0;
            nibbles = 0;
        }
    }
    w57a_SMemFree(dst->data, g_bnet_hex_free_file, 0x9F);
    dst->data = out;
    dst->size = outIdx;
    dst->cap = outIdx;
}

// 0x141BC4010 (real 0x141BC4C10, 294B)
void bnet_clear_club_hash_tables() {
    if (g_bnet_tbl_a_buckets != nullptr) {
        for (u64 i = 0; i < g_bnet_tbl_a_count; ++i) {
            BnetHashNode* node = g_bnet_tbl_a_buckets[i];
            while (node != nullptr) {
                BnetHashNode* next = node->next;
                club_id_dtor_141d8fe00(node->payload);
                w57a_SMemFree(node, g_bnet_tbl_free_tag, -6);
                node = next;
            }
            g_bnet_tbl_a_buckets[i] = nullptr;
        }
    }
    g_bnet_tbl_a_size = 0;

    if (g_bnet_tbl_b_buckets != nullptr) {
        for (u64 i = 0; i < g_bnet_tbl_b_count; ++i) {
            BnetHashNodeAlt* node = g_bnet_tbl_b_buckets[i];
            while (node != nullptr) {
                BnetHashNodeAlt* next = node->next;
                club_id_dtor_141d8fe00(node->payload);
                w57a_SMemFree(node, g_bnet_tbl_free_tag, -6);
                node = next;
            }
            g_bnet_tbl_b_buckets[i] = nullptr;
        }
    }
    g_bnet_tbl_b_size = 0;
}

// 0x141BF6820 (real 0x141BF7420, 251B)
void bnet_compound_obj_destroy(BnetCompoundObj* obj) {
    bnet_obj_dtor_tail_141bf6b40(obj->tailSub);
    if (obj->hasClosure != 0) {
        auto* fn = (*reinterpret_cast<void (**)(BnetClosureSlot**, i32)>(obj->closurePtr));
        fn(&obj->closurePtr, 0);
    }
    obj->hasClosure = 0;
    if (obj->extraStr.cap >= 0) {
        w57a_SMemFree(obj->extraStr.data, g_bnet_tbl_free_tag, -6);
        obj->extraStr.data = nullptr;
    }
    bnet_obj_dtor_2f8_141bf7520(obj->sub2F8);
    bnet_obj_dtor_2d0_141da3440(obj->sub2D0);
    bnet_obj_dtor_250_141e3f1e0(obj->sub250);
    bnet_obj_dtor_230_141bf6c00(obj->sub230);
    bnet_obj_dtor_208_141bf6da0(obj->sub208);
    bnet_obj_dtor_1e0_141bf70e0(obj->sub1E0);
    bnet_obj_dtor_1b8_141bf7280(obj->sub1B8);
    bnet_obj_dtor_190_141bf6f40(obj->sub190);
    bnet_obj_dtor_28_141bf7830(obj->sub28);
    if (obj->name.cap >= 0) {
        w57a_SMemFree(obj->name.data, g_bnet_tbl_free_tag, -6);
    }
}

// 0x141C2FD30 (real 0x141C30930, 232B)
void bnet_dispatch_state_callback(BnetDispatchObj* obj, const u32* codePtr) {
    u32 code = *codePtr;
    BnetOwnedStr msgA;
    BnetOwnedStr msgB;
    bnet_str_init_empty(&msgA);
    bnet_str_init_empty(&msgB);

    obj->state = 3;
    BnetCallbackTarget* cb = bnet_unwrap_cb(obj->cb);
    if (cb != nullptr) {
        u32 idCopy = obj->id;
        cb->vtbl[1](cb, &idCopy, &code);
    }
    if (msgB.cap >= 0) {
        w57a_SMemFree(msgB.data, g_bnet_tbl_free_tag, -6);
    }
    if (msgA.cap >= 0) {
        w57a_SMemFree(msgA.data, g_bnet_tbl_free_tag, -6);
    }
}

// 0x141C52500 (real 0x141C53100, 213B)
void bnet_xml_end_element(BnetXmlWriter* w, const char* name) {
    if (w->isOpen != 0) {
        if (w->hasAttrSpace != 0) {
            w->sink->vtbl->writeBytes(w->sink, g_bnet_xml_spaces, 1);
            w->hasAttrSpace = 0;
        }
        if (w->attrCount != 0) {
            bnet_xml_close_tag_141c53b20(w);
        }
        w->sink->vtbl->writeChar(w->sink, '/');
        w->sink->vtbl->writeChar(w->sink, '>');
        --w->depth;
        w->isOpen = 0;
        return;
    }
    if (w->inlineContent != 0) {
        w->inlineContent = 0;
    } else {
        u32 indent = w->depth < 0x20u ? w->depth : 0x20u;
        w->sink->vtbl->writeBytes(w->sink, g_bnet_xml_spaces, indent);
    }
    w->sink->vtbl->writeBytes(w->sink, g_bnet_xml_close_pfx, 2);
    bnet_xml_write_name_141c57760(w, name);
    w->sink->vtbl->writeChar(w->sink, '>');
    --w->depth;
}

// 0x142230C20 (real 0x142231820, 213B)
void* bnet_pb_ext_mutable_message(void* extSet, const BnetExtDesc* desc, BnetPbProto* factory) {
    PbExtensionSlot* rawSlot = nullptr;
    bool created = PbExtFindOrCreateSlot(extSet, desc->fieldNum,
                                         reinterpret_cast<const PbFieldDesc*>(desc), &rawSlot);
    auto* slot = reinterpret_cast<BnetPbSlot*>(rawSlot);
    if (created) {
        slot->wireType = desc->wireType;
        slot->pad9 = 0;
        slot->padB = 0;
        void* proto = factory->vtbl->getPrototype(factory, desc->defaultVal);
        slot->flags &= 0x0Fu;
        auto* pvtbl = *static_cast<BnetPbMsgVtbl**>(proto);
        slot->msgPtr = pvtbl->newInstance(proto);
        slot->flags &= 0xF0u;
        return slot->msgPtr;
    }
    slot->flags &= 0xF0u;
    if ((slot->flags & 0xF0u) != 0) {
        void* proto = factory->vtbl->getPrototype(factory, desc->defaultVal);
        auto* mvtbl = *static_cast<BnetPbMsgVtbl**>(slot->msgPtr);
        mvtbl->copyFrom(slot->msgPtr, proto);
    }
    return slot->msgPtr;
}

// 0x141BF3B70 (real 0x141BF4770, 209B)
u32 bnet_alloc_unique_id(const BnetIdHashTable* tbl) {
    u64 maxAttempts = tbl->entryCount + 1u;
    for (u64 attempt = 0; attempt < maxAttempts; ++attempt) {
        u32 candidate = ++g_bnet_next_id;
        if (candidate == 0) {
            continue;
        }
        if (tbl->buckets == nullptr) {
            return candidate;
        }
        u64 h = static_cast<u64>(candidate) * 0xFF51AFD7ED558CCDULL;
        h ^= h >> 33;
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        u64 bucketIdx = h & (tbl->bucketCount - 1u);
        BnetIdHashEntry* node = tbl->buckets[bucketIdx];
        while (node != nullptr && node->id != candidate) {
            node = node->next;
        }
        if (node == nullptr) {
            return candidate;
        }
    }
    return 0;
}
