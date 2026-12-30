// Wave 71 Tier 1 bnet protobuf attribute/substitute/user_manager helpers.
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetReqHandlerNode71 {
    BnetReqHandlerNode71* next;
    u64                   key;
    void*                 handler;
};
static_assert(sizeof(BnetReqHandlerNode71) == 24, "BnetReqHandlerNode71 size mismatch");

struct BnetReqHandlerMap71 {
    u64                    bucketCount;
    BnetReqHandlerNode71** buckets;
    u64                    size;
};

struct BnetUserStrNode71 {
    BnetUserStrNode71* next;
    u32                key;
    u32                pad0C;
    char*              ptr;
    u64                len;
    std::int64_t       capBits;
    char               sso[16];
};
static_assert(sizeof(BnetUserStrNode71) == 56, "BnetUserStrNode71 size mismatch");

struct BnetUserStrMap71 {
    u64                 bucketCount;
    BnetUserStrNode71** buckets;
    u64                 size;
    float               loadFactor;
};

struct BnetSmallStr71 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};

struct BnetPbUserMsg71 {
    u8              pad00[16];
    u32             hasBits;
    u32             pad14;
    void*           idMsg;
    BnetSmallStr71* value;
};

extern "C" {
    void* w71p_alloc(u64 sz, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
    void  w71p_free(void* ptr, const char* tag, std::int64_t line);
    void  w71p_sv_dtor(void* p);
    void  w71p_user_id_init(void* buf);
    void  w71p_user_id_dtor(void* buf);
    u8    w71p_user_id_parse(void* msg, void* out);
    void  w71p_umap_rehash(BnetUserStrMap71* map, u64 newCap);
    void  w71p_str_assign(char** dst, const char* src, u64 len);
    extern void* g_w71p_default_user_id;
}

static inline u32 BnetPbFnv1a71(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline u64 BnetPbHashU64_71(u64 k) noexcept {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return k ^ (k >> 33);
}

extern "C" {

// 0x142542A50 (332B) attribute_types erase RequestHandlerBase entry by u64 key
void __fastcall BnetReqHandlerErase71(BnetReqHandlerMap71* map, u64 key) {
    if (!map->buckets) return;
    const u64 slot = BnetPbHashU64_71(key) & (map->bucketCount - 1);
    BnetReqHandlerNode71** link = &map->buckets[slot];
    while (*link && (*link)->key != key)
        link = &(*link)->next;
    BnetReqHandlerNode71* victim = *link;
    if (!victim) return;
    *link = victim->next;
    if (victim->handler) {
        void** vtbl = *reinterpret_cast<void***>(victim->handler);
        reinterpret_cast<void (__fastcall*)(void*, i32, u64)>(vtbl[0])(victim->handler, 1, key);
    }
    w71p_free(victim, "chained_hash_node", -6);
    --map->size;
}

// 0x14225BC91 (332B) protobuf stubs/substitute C-string unescape
u32 __fastcall BnetUnescapeCString71(const char* src, char* dst) {
    const char* s = src;
    char* d = dst;
    if (src == dst) {
        while (*s && *s != '\\') {
            ++s;
            ++d;
        }
    }
    while (*s) {
        const char ch = *s++;
        if (ch != '\\') {
            *d++ = ch;
            continue;
        }
        switch (*s) {
        case '\0':
            *d = '\0';
            return static_cast<u32>(d - dst);
        case '"':  *d++ = '"';  break;
        case '\'': *d++ = '\''; break;
        case '?':  *d++ = '?';  break;
        case '\\': *d++ = '\\'; break;
        case 'a':  *d++ = '\a'; break;
        case 'b':  *d++ = '\b'; break;
        case 'f':  *d++ = '\f'; break;
        case 'n':  *d++ = '\n'; break;
        case 'r':  *d++ = '\r'; break;
        case 't':  *d++ = '\t'; break;
        case 'v':  *d++ = '\v'; break;
        case '0': case '1': case '2': case '3':
        case '4': case '5': case '6': case '7': {
            u8 val = static_cast<u8>(*s - '0');
            if (static_cast<u8>(s[1] - '0') <= 7u) { ++s; val = static_cast<u8>(val * 8 + (*s - '0')); }
            if (static_cast<u8>(s[1] - '0') <= 7u) { ++s; val = static_cast<u8>(val * 8 + (*s - '0')); }
            *d++ = static_cast<char>(val);
            break;
        }
        case 'x': case 'X': {
            const char n = s[1];
            if (static_cast<u8>(n - '0') <= 9u || static_cast<u8>(n - 'a') <= 5u || static_cast<u8>(n - 'A') <= 5u) {
                u32 val = 0;
                for (;;) {
                    const char c = s[1];
                    if (static_cast<u8>(c - '0') > 9u && static_cast<u8>(c - 'a') > 5u && static_cast<u8>(c - 'A') > 5u)
                        break;
                    ++s;
                    const u32 digit = (static_cast<u8>(c) <= '9') ? (static_cast<u32>(c) - '0') : ((static_cast<u32>(c) + 9u) & 0xFu);
                    val = (val << 4) + digit;
                }
                *d++ = static_cast<char>(val);
            }
            break;
        }
        default:
            break;
        }
        ++s;
    }
    *d = '\0';
    return static_cast<u32>(d - dst);
}

// 0x141C136E0 (330B) user_manager_service insert/update u32->string entry
void __fastcall BnetUserMgrSetNote71(BnetUserStrMap71* map, const BnetPbUserMsg71* msg) {
    u8 idBuf[32]{};
    w71p_user_id_init(idBuf);
    void* idSrc = msg->idMsg ? msg->idMsg : *reinterpret_cast<void**>(reinterpret_cast<u8*>(g_w71p_default_user_id) + 24);
    if (w71p_user_id_parse(idSrc, idBuf) && (msg->hasBits & 2u)) {
        u32 key = 0;
        std::memcpy(&key, idBuf + 24, sizeof(key));
        if (!map->buckets)
            w71p_umap_rehash(map, map->bucketCount);
        const u64 slot = BnetPbHashU64_71(key) & (map->bucketCount - 1);
        BnetUserStrNode71** link = &map->buckets[slot];
        while (*link && (*link)->key != key)
            link = &(*link)->next;
        BnetUserStrNode71* node = *link;
        if (!node) {
            node = static_cast<BnetUserStrNode71*>(
                w71p_alloc(sizeof(BnetUserStrNode71), 11, "chained_hash_node", BnetPbFnv1a71("chained_hash_node"), -6, 0));
            if (node) {
                node->next = map->buckets[slot];
                node->key = key;
                node->ptr = node->sso;
                node->len = 0;
                node->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
                node->sso[0] = '\0';
            }
            map->buckets[slot] = node;
            if (static_cast<float>(++map->size) / static_cast<float>(map->bucketCount) > map->loadFactor)
                w71p_umap_rehash(map, map->bucketCount * 2);
        }
        w71p_str_assign(&node->ptr, msg->value->ptr, msg->value->len);
    }
    w71p_user_id_dtor(idBuf);
}

} // extern "C"

} // namespace wow
