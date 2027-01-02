#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct PbExtLookupResult {
    void* ext;
    std::uint8_t inserted;
};
struct PbExtKey;

struct RpcIntVec;
struct PbSmallStr;
struct PbStr;

struct PresenceNode {
    PresenceNode* next;
    std::uint32_t key;
};

struct PresenceCache {
    std::uint64_t bucket_count;
    PresenceNode** buckets;
};

struct PresenceMapEntry {
    void* vtbl;
    std::uint64_t size;
    void* data;
    std::uint64_t count;
    float load_factor;
};

struct RpcHeaderMsg {
    struct SmallStr {
        char* data;
        std::uint64_t len;
        std::int64_t cap;
        char inline_buf[0x10];
    };
    std::uint8_t pad0[0x10];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    std::uint64_t pad18;
    void* payload;
    std::uint32_t method_id;
    std::uint8_t pad2C[0x44];
    SmallStr* service_name;
};

struct PbRepeatedI32 {
    std::int32_t* data;
    std::int32_t count;
    std::int32_t cap;
};

struct PbExtEntry {
    std::uint8_t pad0[0x28];
    PbRepeatedI32* vec;
    std::uint8_t type;
    std::uint8_t is_repeated;
    std::uint8_t pad32;
    std::uint8_t is_packed;
    std::uint32_t pad34;
    const void* descriptor;
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern int MemCmpBytes(const void* a, const void* b, u64 len); // 0x140500C70
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* v, std::int32_t cap); // 0x1403D1C20
extern void pb_ext_find_or_insert_14221deb0(void* set, PbExtLookupResult* out, PbExtKey* key); // 0x14221EAB0
extern void presence_cache_insert_141c079e0(PresenceCache* cache, void* out_it, const void* kv); // 0x141C079E0
extern void w47c_ClubCacheFind(void* cache, void** outRange, const void* keyPair); // 0x14168CFD0
extern void w47c_ClubCacheInsert(void* cache, void** range, const void* pair); // 0x141E99070
extern void routing_desc_register_141f677a0(); // 0x141F677A0
extern void* pb_generated_pool_14220aba0(); // 0x14220B7A0
extern std::uint8_t* w97g_find_file_1421fe410(void* pool, PbSmallStr* name); // 0x1421FF010
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670

namespace {

std::uint32_t fnv1a_b(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

std::uint64_t fmix64_u32(std::uint32_t k) {
    std::uint64_t h = static_cast<std::uint64_t>(k) * 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

void* g_routing_desc = nullptr;

} // namespace

// 0x141C08560 (303B) - Ensure a presence cache bucket exists for a given uint32 key
bool AuroraPresenceCacheEnsure(PresenceCache* cache, const std::uint32_t* key_ptr) {
    const std::uint32_t key = *key_ptr;
    if (cache->buckets != nullptr) {
        const std::uint64_t idx = fmix64_u32(key) & (cache->bucket_count - 1);
        PresenceNode* cur = cache->buckets[idx];
        while (cur != nullptr && cur->key != key) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            return false;
        }
    }

    const char* kFile = "AuroraPresenceCache.cpp";
    auto* entry = static_cast<PresenceMapEntry*>(
        blz_alloc_tagged_14020a0e0(sizeof(PresenceMapEntry), 0x0B, kFile, fnv1a_b(kFile), 0x99));
    if (entry != nullptr) {
        entry->size = 8;
        entry->data = nullptr;
        entry->count = 0;
        entry->load_factor = 1.0f;
    }

    struct KvPair {
        std::uint32_t key;
        std::uint32_t pad04;
        PresenceMapEntry* val;
    } kv{key, 0, entry};
    std::uint8_t out_it[0x10]{};
    presence_cache_insert_141c079e0(cache, out_it, &kv);
    return true;
}

// 0x141F50D60 (297B) - Set RPC method id, service name, and optional payload pointer
void BnetRpcSetMethodAndService(
    std::uint32_t method_id,
    const RpcHeaderMsg::SmallStr* service,
    void* payload,
    RpcHeaderMsg* dst) {
    dst->has_bits |= 4u;
    dst->method_id = method_id;

    if (service->len != 0) {
        dst->has_bits |= (1u << 11);
        if (dst->service_name == nullptr || dst->service_name->cap == 0) {
            const char* kFile = "rpc_types.pb.h";
            auto* s = static_cast<RpcHeaderMsg::SmallStr*>(
                blz_alloc_tagged_14020a0e0(sizeof(RpcHeaderMsg::SmallStr), 0x0B, kFile, fnv1a_b(kFile), 0x7D0));
            if (s != nullptr) {
                s->len = 0;
                s->data = s->inline_buf;
                s->cap = static_cast<std::int64_t>(0x800000000000000FULL);
                s->inline_buf[0] = '\0';
            }
            dst->service_name = s;
        }
        if (dst->service_name != service) {
            tact_str_assign_140200320(dst->service_name, service->data, static_cast<std::size_t>(service->len));
        }
    }

    if (payload != nullptr) {
        dst->has_bits |= 8u;
        dst->payload = payload;
    }
}

// 0x14221F3A0 (272B) - Append a repeated int32 value to a protobuf ExtensionSet
void BnetExtSetAddRepeatedI32(
    void* ext_set,
    std::int32_t field_number,
    std::uint8_t wire_type,
    std::uint8_t is_packed,
    std::int32_t value,
    const void* descriptor) {
    PbExtLookupResult found{};
    i32 num = field_number;
    pb_ext_find_or_insert_14221deb0(ext_set, &found, reinterpret_cast<PbExtKey*>(&num));

    auto* entry = static_cast<PbExtEntry*>(found.ext);
    entry->descriptor = descriptor;

    PbRepeatedI32* vec = nullptr;
    if (found.inserted != 0) {
        entry->type = wire_type;
        entry->is_repeated = 1;
        entry->is_packed = is_packed;
        const char* kFile = "extension_set.cc";
        vec = static_cast<PbRepeatedI32*>(
            blz_alloc_tagged_14020a0e0(sizeof(PbRepeatedI32), 0x0B, kFile, fnv1a_b(kFile), 0x139));
        if (vec != nullptr) {
            vec->data = nullptr;
            vec->count = 0;
            vec->cap = 0;
        }
        entry->vec = vec;
    } else {
        vec = entry->vec;
    }

    if (vec->count == vec->cap) {
        rpc_int_vec_reserve_1403d1020(reinterpret_cast<RpcIntVec*>(vec), vec->cap + 1);
    }
    vec->data[vec->count++] = value;
}

// 0x141E9B190 (269B) - Look up or insert a club cache bucket by key string pair
void* ClubCacheGetOrCreate(void* cache, const RpcHeaderMsg::SmallStr* key) {
    void* range[2]{};
    w47c_ClubCacheFind(cache, range, key);
    if (range[0] != nullptr) {
        return static_cast<void**>(range[0])[6];
    }

    const char* kFile = "club_cache.cpp";
    auto* bucket = static_cast<std::uint64_t*>(
        blz_alloc_tagged_14020a0e0(0x18, 0x0B, kFile, fnv1a_b(kFile), 0x2B1));
    if (bucket != nullptr) {
        bucket[0] = 0;
        bucket[1] = 0;
        bucket[2] = 0;
    }

    RpcHeaderMsg::SmallStr copy{};
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&copy), key->data, static_cast<std::size_t>(key->len));
    w47c_ClubCacheInsert(cache, range, &copy);
    if (copy.cap >= 0) {
        w57a_SMemFree(copy.data, kFile, -6);
    }
    return bucket;
}

// 0x141F678C0 (314B) - Assign routing.proto descriptor pointer from generated pool
void BnetRoutingInitDesc() {
    std::int32_t sentinel = 0;
    routing_desc_register_141f677a0();
    void* pool = pb_generated_pool_14220aba0();

    RpcHeaderMsg::SmallStr name{};
    name.data = name.inline_buf;
    name.cap = static_cast<std::int64_t>(0x800000000000000FULL);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&name), 0x31);
    std::memcpy(name.data, "bgs/low/pb/client/global_extensions/routing.proto", 0x32);
    name.len = 0x31;

    std::uint8_t* desc = w97g_find_file_1421fe410(pool, reinterpret_cast<PbSmallStr*>(&name));
    if (name.cap >= 0) {
        w57a_SMemFree(name.data, "routing.pb.cc", -6);
    }

    if (desc == nullptr) {
        std::uint8_t log_buf[0x50]{};
        void* stream = pb_log_begin_1403cc940(log_buf, 3, "routing.pb.cc", 0x27);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(stream, "CHECK failed: file != NULL"));
        pb_log_dtor_1403cca70(log_buf);
    }

    g_routing_desc = *reinterpret_cast<void**>(desc + 0x60);
}

} // namespace wow
