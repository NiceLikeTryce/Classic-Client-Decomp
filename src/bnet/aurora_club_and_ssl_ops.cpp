#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {
namespace {

struct AuroraSlice {
    const char* ptr;
    std::uint64_t len;
};

struct AuroraEmbedSubA {
    std::uint8_t pad00[0x08];
    void* unknown;
    std::uint32_t has_bits;
    std::int32_t cached_size;
    AuroraSlice* str0;
    std::uint32_t u0;
    std::uint32_t u1;
};
static_assert(offsetof(AuroraEmbedSubA, unknown) == 0x08, "AuroraEmbedSubA::unknown");
static_assert(offsetof(AuroraEmbedSubA, has_bits) == 0x10, "AuroraEmbedSubA::has_bits");
static_assert(offsetof(AuroraEmbedSubA, cached_size) == 0x14, "AuroraEmbedSubA::cached_size");
static_assert(offsetof(AuroraEmbedSubA, str0) == 0x18, "AuroraEmbedSubA::str0");
static_assert(offsetof(AuroraEmbedSubA, u0) == 0x20, "AuroraEmbedSubA::u0");
static_assert(offsetof(AuroraEmbedSubA, u1) == 0x24, "AuroraEmbedSubA::u1");

struct AuroraEmbedSubB {
    std::uint8_t pad00[0x08];
    void* unknown;
    std::uint32_t has_bits;
    std::int32_t cached_size;
    AuroraSlice* str0;
};
static_assert(offsetof(AuroraEmbedSubB, str0) == 0x18, "AuroraEmbedSubB::str0");

struct AuroraEmbedMsg {
    std::uint8_t pad00[0x08];
    void* unknown;
    std::uint32_t has_bits;
    std::int32_t cached_size;
    AuroraSlice* s1;
    AuroraSlice* s2;
    AuroraSlice* s3;
    AuroraEmbedSubA* sub_a;
    AuroraEmbedSubB* sub_b;
    AuroraSlice* s4;
    AuroraEmbedSubA* sub_c;
};
static_assert(offsetof(AuroraEmbedMsg, has_bits) == 0x10, "AuroraEmbedMsg::has_bits");
static_assert(offsetof(AuroraEmbedMsg, cached_size) == 0x14, "AuroraEmbedMsg::cached_size");
static_assert(offsetof(AuroraEmbedMsg, sub_a) == 0x30, "AuroraEmbedMsg::sub_a");
static_assert(offsetof(AuroraEmbedMsg, sub_b) == 0x38, "AuroraEmbedMsg::sub_b");
static_assert(offsetof(AuroraEmbedMsg, s4) == 0x40, "AuroraEmbedMsg::s4");
static_assert(offsetof(AuroraEmbedMsg, sub_c) == 0x48, "AuroraEmbedMsg::sub_c");

struct AuroraClubStreamNode {
    AuroraClubStreamNode* next;
    std::uint64_t key;
    std::uint8_t stream[0x68];
};
static_assert(sizeof(AuroraClubStreamNode) == 120, "AuroraClubStreamNode size");

struct AuroraClubStreamMap {
    std::uint64_t bucket_count;
    AuroraClubStreamNode** buckets;
    std::uint64_t count;
};

struct AuroraClubStreamItem {
    std::uint8_t pad00[0x20];
    std::uint64_t stream_id;
    std::uint8_t pad28[0x40];
    std::uint8_t is_upsert;
    std::uint8_t pad69[0x07];
    std::uint8_t remove_id[0x08];
    std::uint8_t has_remove;
    std::uint8_t pad79[0x07];
};
static_assert(offsetof(AuroraClubStreamItem, stream_id) == 0x20, "AuroraClubStreamItem::stream_id");
static_assert(offsetof(AuroraClubStreamItem, is_upsert) == 0x68, "AuroraClubStreamItem::is_upsert");
static_assert(offsetof(AuroraClubStreamItem, remove_id) == 0x70, "AuroraClubStreamItem::remove_id");
static_assert(offsetof(AuroraClubStreamItem, has_remove) == 0x78, "AuroraClubStreamItem::has_remove");
static_assert(sizeof(AuroraClubStreamItem) == 128, "AuroraClubStreamItem size");

struct AuroraClubStreamVec {
    AuroraClubStreamItem* data;
    std::uint64_t count;
};

struct AuroraMemberRolePtr {
    std::uint8_t pad00[0x18];
    std::uint32_t role_id;
};

struct AuroraMemberHashNode {
    AuroraMemberHashNode* next;
    std::uint64_t pad08[3];
    AuroraMemberRolePtr* role;
    std::uint64_t account_id;
};
static_assert(offsetof(AuroraMemberHashNode, role) == 0x20, "AuroraMemberHashNode::role");
static_assert(offsetof(AuroraMemberHashNode, account_id) == 0x28, "AuroraMemberHashNode::account_id");

struct AuroraMemberHashMap {
    std::uint64_t bucket_count;
    AuroraMemberHashNode** buckets;
    std::uint64_t count;
    float max_load;
};

struct AuroraSslKeyNode {
    AuroraSslKeyNode* next;
    std::uint32_t u0;
    std::uint32_t u1;
    const char* s1_ptr;
    std::uint64_t s1_len;
    std::uint8_t pad20[0x18];
    const char* s2_ptr;
    std::uint64_t s2_len;
};
static_assert(offsetof(AuroraSslKeyNode, u0) == 0x08, "AuroraSslKeyNode::u0");
static_assert(offsetof(AuroraSslKeyNode, u1) == 0x0C, "AuroraSslKeyNode::u1");
static_assert(offsetof(AuroraSslKeyNode, s1_ptr) == 0x10, "AuroraSslKeyNode::s1_ptr");
static_assert(offsetof(AuroraSslKeyNode, s1_len) == 0x18, "AuroraSslKeyNode::s1_len");
static_assert(offsetof(AuroraSslKeyNode, s2_ptr) == 0x38, "AuroraSslKeyNode::s2_ptr");
static_assert(offsetof(AuroraSslKeyNode, s2_len) == 0x40, "AuroraSslKeyNode::s2_len");

struct AuroraSslKey {
    std::uint32_t u0;
    std::uint32_t u1;
    const char* s1_ptr;
    std::uint64_t s1_len;
    std::uint8_t pad18[0x18];
    const char* s2_ptr;
    std::uint64_t s2_len;
};
static_assert(offsetof(AuroraSslKey, s1_ptr) == 0x08, "AuroraSslKey::s1_ptr");
static_assert(offsetof(AuroraSslKey, s1_len) == 0x10, "AuroraSslKey::s1_len");
static_assert(offsetof(AuroraSslKey, s2_ptr) == 0x30, "AuroraSslKey::s2_ptr");
static_assert(offsetof(AuroraSslKey, s2_len) == 0x38, "AuroraSslKey::s2_len");

struct AuroraMethodOptStreamVtbl {
    void* fn00[9];
    std::uint8_t* (*get_buf)(void* self);
    std::uint64_t (*get_avail)(void* self);
    void (*advance)(void* self, std::uint64_t n);
};

struct AuroraMethodOptStream {
    AuroraMethodOptStreamVtbl* vtbl;
};

struct AuroraMethodOptWriter {
    std::uint8_t pad00[0x20];
    AuroraMethodOptStream* stream;
};
static_assert(offsetof(AuroraMethodOptWriter, stream) == 0x20, "AuroraMethodOptWriter::stream");

struct AuroraStreamVtbl2 {
    void* fn00[10];
    std::int64_t (*xsputn)(void* self, const void* s, std::int64_t n);
};

struct AuroraIosBase2 {
    const std::int32_t* vbptr;
    void* streambuf;
    std::uint32_t rdstate;
};

struct AuroraLogKv2 {
    const char* key;
    const void* value;
};

struct AuroraNetConnBuf {
    std::uint8_t pad00[0x28];
    std::uint8_t* data;
    std::uint8_t pad30[0x10];
    std::uint64_t size;
};
static_assert(offsetof(AuroraNetConnBuf, data) == 0x28, "AuroraNetConnBuf::data");
static_assert(offsetof(AuroraNetConnBuf, size) == 0x40, "AuroraNetConnBuf::size");

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern bool aurora_ssl_ready_14022a910(void* obj); // 0x14022A910
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::int32_t pb_varint_size32_1403d0720(std::uint32_t v); // 0x1403D1320
extern void aurora_club_stream_remove_141bdeb10(AuroraClubStreamMap* map, const void* id); // 0x141BDF710
extern void aurora_club_stream_grow_141be5540(AuroraClubStreamMap* map); // 0x141BE6140
extern void aurora_club_stream_rehash_141be7320(AuroraClubStreamMap* map, std::uint64_t buckets); // 0x141BE7F20
extern void aurora_club_stream_ctor_141dc6760(void* stream); // 0x141DC7360
extern void aurora_club_stream_merge_141dca220(void* dst, const void* src); // 0x141DCAE20
extern void* aurora_fs_log_kv_141e4d630(void* buf, const void* kv); // 0x141E4E230
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern bool aurora_ssl_check_bundle_141f45ea0(void* sys, const void* a, const void* b); // 0x141F46AA0
extern void aurora_net_on_err_141f67c20(AuroraNetConnBuf* conn, std::uint32_t err); // 0x141F68820
extern std::uint32_t aurora_net_fill_buf_141f69430(AuroraNetConnBuf* conn, std::uint64_t need); // 0x141F6A030
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern std::int32_t pb_unknown_size_14221a060(void* unknown); // 0x14221AC60

} // namespace

extern void* g_embed_default_14329b4b8; // 0x14329C0B8
extern void* g_aurora_default_role_143299ba0; // 0x14329A7A0
extern std::uint8_t* g_ssl_system_14329ccb0; // 0x14329D8B0

namespace {

std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

std::uint64_t fmix64(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

std::uint32_t varint_len(std::uint32_t v) {
    return (v >= 0x80u) ? static_cast<std::uint32_t>(pb_varint_size32_1403d0720(v)) : 1u;
}

std::uint32_t embed_sub_a_size(AuroraEmbedSubA* sub) {
    std::uint32_t total = 0;
    if ((sub->has_bits & 0xFFu) != 0) {
        if ((sub->has_bits & 1u) != 0) {
            const std::uint32_t sl = static_cast<std::uint32_t>(sub->str0->len);
            total += sl + varint_len(sl) + 1u;
        }
        if ((sub->has_bits & 2u) != 0) {
            total += varint_len(sub->u0) + 1u;
        }
        if ((sub->has_bits & 4u) != 0) {
            total += varint_len(sub->u1) + 1u;
        }
    }
    if (sub->unknown != nullptr) {
        const auto* u = static_cast<const std::uint64_t*>(sub->unknown);
        if (u[1] != 0) {
            total += static_cast<std::uint32_t>(pb_unknown_size_14221a060(&sub->unknown));
        }
    }
    sub->cached_size = static_cast<std::int32_t>(total);
    return total;
}

void write_streambuf2(void* os, const char* data, std::int64_t len) {
    if (len <= 0) {
        return;
    }
    auto* ios = reinterpret_cast<AuroraIosBase2*>(
        reinterpret_cast<std::uint8_t*>(os) + reinterpret_cast<const AuroraIosBase2*>(os)->vbptr[1]);
    if (ios->rdstate != 0) {
        ios->rdstate |= 1u;
    } else if ((*static_cast<AuroraStreamVtbl2**>(ios->streambuf))->xsputn(ios->streambuf, data, len) != len) {
        ios->rdstate |= 1u;
    }
}

} // namespace

// 0x141E6771D (262B)
std::int32_t EmbedMsgByteSize(AuroraEmbedMsg* msg) {
    std::uint32_t total = 0;
    const auto* def = static_cast<const AuroraEmbedMsg*>(g_embed_default_14329b4b8);
    if ((msg->has_bits & 0xFFu) != 0) {
        if ((msg->has_bits & 1u) != 0) {
            const std::uint32_t sl = static_cast<std::uint32_t>(msg->s1->len);
            total += sl + varint_len(sl) + 1u;
        }
        if ((msg->has_bits & 2u) != 0) {
            const std::uint32_t sl = static_cast<std::uint32_t>(msg->s2->len);
            total += sl + varint_len(sl) + 1u;
        }
        if ((msg->has_bits & 4u) != 0) {
            const std::uint32_t sl = static_cast<std::uint32_t>(msg->s3->len);
            total += sl + varint_len(sl) + 1u;
        }
        if ((msg->has_bits & 8u) != 0) {
            AuroraEmbedSubA* sub = msg->sub_a ? msg->sub_a : def->sub_a;
            const std::uint32_t sz = embed_sub_a_size(sub);
            total += sz + varint_len(sz) + 1u;
        }
        if ((msg->has_bits & 0x10u) != 0) {
            AuroraEmbedSubB* sub = msg->sub_b ? msg->sub_b : def->sub_b;
            std::uint32_t sz = 0;
            if ((sub->has_bits & 1u) != 0) {
                const std::uint32_t sl = static_cast<std::uint32_t>(sub->str0->len);
                sz = sl + varint_len(sl) + 1u;
            }
            if (sub->unknown != nullptr) {
                const auto* u = static_cast<const std::uint64_t*>(sub->unknown);
                if (u[1] != 0) {
                    sz += static_cast<std::uint32_t>(pb_unknown_size_14221a060(&sub->unknown));
                }
            }
            sub->cached_size = static_cast<std::int32_t>(sz);
            total += sz + varint_len(sz) + 1u;
        }
        if ((msg->has_bits & 0x20u) != 0) {
            const std::uint32_t sl = static_cast<std::uint32_t>(msg->s4->len);
            total += sl + varint_len(sl) + 1u;
        }
        if ((msg->has_bits & 0x40u) != 0) {
            AuroraEmbedSubA* sub = msg->sub_c ? msg->sub_c : def->sub_c;
            const std::uint32_t sz = embed_sub_a_size(sub);
            total += sz + varint_len(sz) + 1u;
        }
    }
    if (msg->unknown != nullptr) {
        const auto* u = static_cast<const std::uint64_t*>(msg->unknown);
        if (u[1] != 0) {
            total += static_cast<std::uint32_t>(pb_unknown_size_14221a060(&msg->unknown));
        }
    }
    msg->cached_size = static_cast<std::int32_t>(total);
    return static_cast<std::int32_t>(total);
}

// 0x141BC8070 (256B)
void AuroraDispatcherApplyStreamBatch(AuroraClubStreamMap* map, const AuroraClubStreamVec* batch) {
    static constexpr const char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CB_KVStream@v1@club@protocol@bgs@@@blz@@@blz@@";
    for (std::uint64_t i = 0; i < batch->count; ++i) {
        const AuroraClubStreamItem* item = &batch->data[i];
        if (item->is_upsert == 0) {
            if (item->has_remove != 0) {
                aurora_club_stream_remove_141bdeb10(map, item->remove_id);
            }
            continue;
        }
        const std::uint64_t id = item->stream_id;
        const std::uint64_t h = fmix64(id);
        if (map->buckets != nullptr) {
            bool exists = false;
            for (AuroraClubStreamNode* n = map->buckets[h & (map->bucket_count - 1)]; n != nullptr; n = n->next) {
                if (n->key == id) {
                    exists = true;
                    break;
                }
            }
            if (exists) {
                continue;
            }
        } else {
            aurora_club_stream_rehash_141be7320(map, map->bucket_count);
        }
        AuroraClubStreamNode** head = &map->buckets[h & (map->bucket_count - 1)];
        AuroraClubStreamNode* node = *head;
        while (node != nullptr && node->key != id) {
            node = node->next;
        }
        if (node == nullptr) {
            node = static_cast<AuroraClubStreamNode*>(
                w57a_AllocTagged(sizeof(AuroraClubStreamNode), 11, kTag, fnv1a_cstr(kTag),
                                 static_cast<std::int32_t>(0xFFFFFFFAu), 0));
            if (node != nullptr) {
                node->next = *head;
                node->key = id;
                aurora_club_stream_ctor_141dc6760(node->stream);
            }
            *head = node;
            ++map->count;
            aurora_club_stream_grow_141be5540(map);
        }
        aurora_club_stream_merge_141dca220(node->stream, item);
    }
}

// 0x141BC76B0 (254B)
void AuroraDispatcherRehashMemberMap(AuroraMemberHashMap* map, std::uint64_t min_buckets) {
    static constexpr const char kTag[] =
        ".PEAU?$chained_hash_node@U?$pair@$$CBVMemberId@v1@club@protocol@bgs@@I@blz@@@blz@@";
    const float count_f = static_cast<float>(map->count);
    std::uint64_t target = static_cast<std::uint64_t>(count_f / map->max_load);
    if (count_f > static_cast<float>(target) * map->max_load) {
        ++target;
    }
    if (target < min_buckets) {
        target = min_buckets;
    }
    std::uint64_t cap = 8;
    while (cap < target) {
        cap *= 2;
    }
    if (cap == map->bucket_count && map->buckets != nullptr) {
        return;
    }
    auto** next = static_cast<AuroraMemberHashNode**>(
        w57a_AllocTagged(static_cast<std::uint32_t>(cap) * 8u, 11, kTag, fnv1a_cstr(kTag),
                         static_cast<std::int32_t>(0xFFFFFFFAu), 0));
    std::memset(next, 0, cap * sizeof(AuroraMemberHashNode*));
    if (map->buckets != nullptr) {
        const auto* def = static_cast<const AuroraMemberHashNode*>(g_aurora_default_role_143299ba0);
        for (std::uint64_t i = 0; i < map->bucket_count; ++i) {
            for (AuroraMemberHashNode* n = map->buckets[i]; n != nullptr; ) {
                AuroraMemberHashNode* after = n->next;
                const AuroraMemberRolePtr* role = n->role ? n->role : def->role;
                const std::uint64_t h0 = fmix64(role->role_id) + 0x13C6EF372ULL;
                const std::uint64_t h1 = fmix64(n->account_id);
                const std::uint64_t slot = (cap - 1) & (h0 ^ ((h0 >> 2) + (h0 << 6) + h1 + 2654435769u));
                n->next = next[slot];
                next[slot] = n;
                n = after;
            }
        }
    }
    w57a_SMemFree(map->buckets, kTag, static_cast<std::int32_t>(0xFFFFFFFAu));
    map->buckets = next;
    map->bucket_count = cap;
}

// 0x141F37F10 (251B)
AuroraSslKeyNode** SslKeyListFindPrev(const void*, AuroraSslKeyNode** head, const AuroraSslKey* key) {
    AuroraSslKeyNode** prev = head;
    for (AuroraSslKeyNode* cur = *head; cur != nullptr; prev = &cur->next, cur = cur->next) {
        const std::uint64_t c2 = (cur->s2_len < key->s2_len) ? cur->s2_len : key->s2_len;
        if ((c2 != 0 && std::memcmp(key->s2_ptr, cur->s2_ptr, c2) != 0) ||
            static_cast<std::uint32_t>(key->s2_len) != static_cast<std::uint32_t>(cur->s2_len)) {
            continue;
        }
        const std::uint64_t c1 = (cur->s1_len < key->s1_len) ? cur->s1_len : key->s1_len;
        if ((c1 == 0 || std::memcmp(key->s1_ptr, cur->s1_ptr, c1) == 0) &&
            static_cast<std::uint32_t>(key->s1_len) == static_cast<std::uint32_t>(cur->s1_len) &&
            key->u1 == cur->u1 && key->u0 == cur->u0) {
            break;
        }
    }
    return prev;
}

// 0x141F49355 (251B)
std::int32_t MethodOptStreamWrite(AuroraMethodOptWriter* writer, const void* data, std::uint64_t len, std::uint64_t* out_written) {
    const std::uint64_t avail = writer->stream->vtbl->get_avail(writer->stream);
    const std::uint64_t n = (len < avail) ? len : avail;
    *out_written = n;
    if (n != 0) {
        std::uint8_t* dst = writer->stream->vtbl->get_buf(writer->stream);
        std::memmove(dst, data, n);
        writer->stream->vtbl->advance(writer->stream, *out_written);
    }
    return 0;
}

// 0x141F387A0 (247B)
void* SslStreamAppendKv(void* stream, const AuroraLogKv2* kv) {
    void* os = rpc_ostream_write_1402b0160(stream, "|", 1);
    if (kv->key != nullptr) {
        os = rpc_ostream_write_1402b0160(os, kv->key, std::strlen(kv->key));
    } else {
        write_streambuf2(os, "(null)", 6);
    }
    os = rpc_ostream_write_1402b0160(os, "=", 1);
    const auto* val = static_cast<const AuroraSlice*>(kv->value);
    if (val != nullptr && static_cast<std::int64_t>(val->len) > 0) {
        write_streambuf2(os, val->ptr, static_cast<std::int64_t>(val->len));
    }
    return os;
}

// 0x141F38A50 (247B)
bool SslCheckCertBundle(const void* a, const void* b) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_system.cpp";
    if (g_ssl_system_14329ccb0 != nullptr) {
        std::uint8_t* sys = g_ssl_system_14329ccb0 + 32;
        if (!aurora_ssl_ready_14022a910(sys)) {
            return true;
        }
        return aurora_ssl_check_bundle_141f45ea0(sys, a, b);
    }
    void* sink = aurora_log_sink_141e4fa70(nullptr);
    if (aurora_log_level_1403a9e90(sink) <= 3) {
        const std::uint32_t mgr = aurora_get_log_mgr_141f2a110();
        if (mgr != 0 && aurora_log_mgr_level_141f781e0(mgr) <= 3) {
            std::uint8_t buf[304]{};
            aurora_fs_log_begin_141f77780(buf, mgr, sink, 3, kFile, 118);
            const char* kv[2]{"event", "ssl_module_is_not_initialized"};
            auto* log_s = static_cast<std::uint8_t*>(aurora_fs_log_kv_141e4d630(buf, kv));
            void* os = rpc_ostream_write_1402b0160(log_s + 160, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "method", 6);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "ssl:CheckCertBundle", 19);
            aurora_fs_log_end_141f77960(buf);
        }
    }
    return false;
}

// 0x141F69FB7 (238B)
std::uint32_t NetworkConnReadBytes(AuroraNetConnBuf* conn, void* dst, std::uint64_t need) {
    std::uint32_t err = 0;
    if (conn->size < need) {
        err = aurora_net_fill_buf_141f69430(conn, need);
    }
    if (need > conn->size) {
        if (err == 0 || err == 1022) {
            return 1022;
        }
        aurora_net_on_err_141f67c20(conn, err);
        return err;
    }
    std::memmove(dst, conn->data, need);
    conn->size -= need;
    if (conn->size != 0) {
        std::memmove(conn->data, conn->data + need, conn->size);
    }
    return 0;
}

} // namespace wow::bnet
