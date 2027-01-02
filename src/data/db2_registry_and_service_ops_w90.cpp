#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern std::uint32_t g_ibaa_table_1427dfcb0[]; // 0x1427E08B0
extern std::uint32_t g_ibaa_state_142c8f634; // 0x142C90234
extern std::uint32_t g_ibaa_acc_142c8f630; // 0x142C90230
extern void* g_db2_tbl_vtbl_base_14275ed70; // 0x14275F970
extern void* g_db2_tbl_vtbl_14275f4c0; // 0x1427600C0
extern std::uint8_t g_db2_reg_lock_142d15ec8[]; // 0x142D16AC8
extern std::uint64_t g_db2_reg_buckets_142b8f960; // 0x142B90560
extern void* g_db2_reg_table_142b8f968; // 0x142B90568
extern std::uint64_t g_db2_reg_size_142b8f970; // 0x142B90570
extern std::uint32_t g_db2_reg_load_142b8f978; // 0x142B90578
extern void** g_db2_reg_hooks_142d15ed0; // 0x142D16AD0
extern std::uint64_t g_db2_reg_hook_n_142d15ed8; // 0x142D16AD8
extern std::uint8_t g_db2_spell_tbl_142d16350[]; // 0x142D16F50

namespace wow::data {
namespace {

using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct W90Vec40 {
    void* data;
    u64 len;
    u64 cap;
};

struct W90Elem40 {
    u64 a;
    u64 b;
    u64 c;
    u64 d;
    u32 e;
    u32 pad;
};
static_assert(sizeof(W90Elem40) == 40, "W90Elem40 size");

struct W90Vec168 {
    std::uint8_t pad00[0x10];
};

struct W90Str {
    char* data;
    u64 len;
    u64 cap;
};

struct W90Elem168 {
    W90Str s1;
    std::uint8_t pad18[0x10];
    W90Str s2;
    std::uint8_t pad48[0x38];
    void* tail_ptr;
    std::uint8_t pad80[0x28];
};
static_assert(offsetof(W90Elem168, s2) == 0x28, "W90Elem168::s2");
static_assert(offsetof(W90Elem168, tail_ptr) == 0x78, "W90Elem168::tail_ptr");
static_assert(sizeof(W90Elem168) == 0xA8, "W90Elem168 size");

struct W90TblCopy {
    void* vtbl;
    std::uint8_t body[0x70];
    std::uint8_t flag_ready;
    std::uint8_t pad71[3];
    u32 extra;
    int* vec_data;
    u64 vec_len;
    u64 vec_cap;
    std::uint8_t vec16[0x18];
};

struct W90RegNode {
    W90RegNode* next;
    void** obj;
};

struct W90TaxiCtx {
    std::uint8_t pad00[0x20];
    std::uint8_t sub[0x10];
    u32 value;
};
static_assert(offsetof(W90TaxiCtx, value) == 0x30, "W90TaxiCtx::value");

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline void* Adapt_w90_taxi_lookup_141484770(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern void* w90_player_get_1416b4720(); // 0x1416B5320
extern u32 w90_player_spell_id_141483eb0(); // 0x141484AB0
extern std::uint8_t w90_spell_kind_1406ffaf0(void* rec); // 0x1407006F0
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void w90_vec16_copy_1408814e0(void* dst, const void* src); // 0x1408820E0

std::uint32_t fnv1a_full_w90(const char* s) {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

std::uint64_t fmix_w90(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

// 0x14086F05D (192B)
std::uint64_t Db2ReserveIndexVec40(W90Vec40* v, std::uint64_t want) {
    static constexpr const char kTag[] = ".?AVIndexDataMap@WowClientDB2_Base@@";
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    const u64 mask = 0x7FFFFFFFFFFFFFFFULL;
    std::uint64_t result = v->cap & mask;
    if (want > result) {
        std::uint64_t n = result + ((v->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (n < want) {
            n = want;
        }
        v->cap ^= (n ^ v->cap) & mask;
        auto* fresh = static_cast<W90Elem40*>(
            sub_14020B0A0(static_cast<i32>(40 * n), 11, kTag, fnv1a_full_w90(kTag), -6, 0));
        auto* old = static_cast<W90Elem40*>(v->data);
        for (u64 i = 0; i < v->len; ++i) {
            if (fresh + i != nullptr) {
                fresh[i].a = old[i].a;
                fresh[i].b = old[i].b;
                fresh[i].c = old[i].c;
                fresh[i].d = old[i].d;
                fresh[i].e = old[i].e;
                old[i].a = 0;
                old[i].c = 0;
                old[i].b = 0;
            }
        }
        for (u64 i = 0; i < v->len; ++i) {
            sub_14020B190(reinterpret_cast<void*>(old[i].b), kFile, static_cast<std::int32_t>(259), 0);
        }
        if (static_cast<std::int64_t>(v->cap) >= 0) {
            sub_14020B190(v->data, kTag, -6, 0);
        }
        result = v->cap & mask;
        v->data = fresh;
        v->cap = result;
    }
    return result;
}

// 0x1411115A0 (153B)
bool Db2SpellVisualCheck() {
    void* player = w90_player_get_1416b4720();
    const u32 id = w90_player_spell_id_141483eb0();
    char scratch = 0;
    auto* rec = static_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(g_db2_spell_tbl_142d16350, id, 0, &scratch));
    if (rec == nullptr) {
        return false;
    }
    const std::uint8_t kind = w90_spell_kind_1406ffaf0(rec + 24);
    if (kind != 2 && w90_spell_kind_1406ffaf0(rec + 24) != 1) {
        return false;
    }
    return player != nullptr && (static_cast<std::uint8_t*>(player)[400] & 1u) == 0;
}

// 0x142148609 (136B)
std::int64_t ContainerHandlerEntryRangeDtor(std::uint8_t* first, std::uint8_t* last) {
    std::uint8_t* cur = first;
    if (first == last) {
        return reinterpret_cast<std::int64_t>(cur);
    }
    do {
        auto* e = reinterpret_cast<W90Elem168*>(cur);
        if (e->tail_ptr != nullptr) {
            sub_14020B190(e->tail_ptr, nullptr, static_cast<std::int32_t>(0), 0);
        }
        if (static_cast<std::int64_t>(e->s2.cap) >= 0) {
            sub_14020B190(e->s2.data, ".D", -6, 0);
        }
        if (static_cast<std::int64_t>(e->s1.cap) >= 0) {
            sub_14020B190(e->s1.data, ".D", -6, 0);
        }
        cur += sizeof(W90Elem168);
    } while (cur != last);
    return reinterpret_cast<std::int64_t>(cur);
}

// 0x1410FB214 (142B)
std::uint64_t IbaaRandomRange(std::uint32_t lo, std::uint32_t hi) {
    if (lo == 0 && hi == 0) {
        return 0;
    }
    if (hi <= lo) {
        return lo;
    }
    const u32 s = g_ibaa_state_142c8f634;
    const i32 i3 = static_cast<i32>((s >> 24) & 0xFFu) + (((s >> 24) & 0xFFu) >= 4u ? -4 : 184);
    const i32 i2 = static_cast<i32>((s >> 16) & 0xFFu) + (((s & 0xFF0000u) >= 0xC0000u) ? -12 : 200);
    const i32 i1 = static_cast<i32>((s >> 8) & 0xFFu) + (((s >> 8) & 0xFFu) >= 24u ? -24 : 212);
    const i32 i0 = static_cast<i32>(s & 0xFFu) + ((s & 0xFFu) >= 28u ? -28 : 216);
    const auto* tbl = reinterpret_cast<const std::uint8_t*>(g_ibaa_table_1427dfcb0);
    u32 w0 = 0, w1 = 0, w2 = 0, w3 = 0;
    std::memcpy(&w0, tbl + i0, 4);
    std::memcpy(&w1, tbl + i1, 4);
    std::memcpy(&w2, tbl + i2, 4);
    std::memcpy(&w3, tbl + i3, 4);
    g_ibaa_state_142c8f634 = static_cast<u32>(i0 | ((i1 | ((i2 | (i3 << 8)) << 8)) << 8));
    g_ibaa_acc_142c8f630 += w0 ^ _rotl(w3, 1) ^ (_rotl(w2, 2) ^ _rotl(w1, 3));
    return static_cast<u32>(lo + ((static_cast<u64>(g_ibaa_acc_142c8f630) * (hi - lo)) >> 32));
}

// 0x140881A50 (126B)
W90TblCopy* Db2TableCopyCtorI32(W90TblCopy* dst, const W90TblCopy* src) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    dst->vtbl = g_db2_tbl_vtbl_base_14275ed70;
    std::memcpy(dst->body, src->body, sizeof(dst->body));
    dst->flag_ready = 1;
    dst->extra = src->extra;
    dst->vtbl = g_db2_tbl_vtbl_14275f4c0;
    dst->vec_data = nullptr;
    dst->vec_len = 0;
    dst->vec_cap = 0;
    const int* from = src->vec_data;
    const u64 n = src->vec_len;
    auto* mem = static_cast<int*>(sub_14020B0A0(static_cast<i32>(4 * n), 36, kFile, fnv1a_full_w90(kFile), 251, 0));
    dst->vec_data = mem;
    dst->vec_cap = n & 0x7FFFFFFFFFFFFFFFULL;
    for (u64 i = 0; i < n; ++i) {
        mem[i] = from[i];
    }
    dst->vec_len = n;
    w90_vec16_copy_1408814e0(dst->vec16, src->vec16);
    return dst;
}

// 0x14086BCA0 (122B)
void Db2GlobalRegistryClearAndNotify() {
    static constexpr const char kNodeTag[] = ".?AU?$chained_hash_node@PEAVWowClientDB2_Base@@@blz@@";
    static constexpr const char kBucketTag[] = ".PEAU?$chained_hash_node@PEAVWowClientDB2_Base@@@blz@@";
    tact_mutex_lock_1404e0d10(g_db2_reg_lock_142d15ec8);
    const u64 count = g_db2_reg_buckets_142b8f960;
    auto** table = static_cast<W90RegNode**>(g_db2_reg_table_142b8f968);
    g_db2_reg_load_142b8f978 = 0x3F800000u;
    g_db2_reg_buckets_142b8f960 = 8;
    g_db2_reg_table_142b8f968 = nullptr;
    g_db2_reg_size_142b8f970 = 0;
    tact_mutex_unlock_1404e0d40(g_db2_reg_lock_142d15ec8);
    for (u64 i = 0; i < g_db2_reg_hook_n_142d15ed8; ++i) {
        reinterpret_cast<void (*)(i32)>(g_db2_reg_hooks_142d15ed0[i])(0);
    }
    if (table != nullptr) {
        for (u64 b = 0; b < count; ++b) {
            for (W90RegNode* n = table[b]; n != nullptr; n = n->next) {
                void** obj = n->obj;
                reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(obj))[4])(obj);
            }
        }
        for (u64 b = 0; b < count; ++b) {
            W90RegNode* n = table[b];
            while (n != nullptr) {
                W90RegNode* next = n->next;
                sub_14020B190(n, kNodeTag, -6, 0);
                n = next;
            }
            table[b] = nullptr;
        }
    }
    for (u64 i = 0; i < g_db2_reg_hook_n_142d15ed8; ++i) {
        reinterpret_cast<void (*)(i32)>(g_db2_reg_hooks_142d15ed0[i])(1);
    }
    if (table != nullptr) {
        sub_14020B190(table, kBucketTag, -6, 0);
    }
}

// 0x1417D896B (198B)
std::int64_t TaxiMapFrameApplyNode(W90TaxiCtx* ctx) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\TaxiMapFrame.cpp";
    auto* node = static_cast<std::uint8_t*>(Adapt_w90_taxi_lookup_141484770(ctx->sub, 8, kFile, 76));
    if (node != nullptr) {
        const std::uint8_t* info = *reinterpret_cast<std::uint8_t* const*>(node + 392);
        if ((*reinterpret_cast<const u32*>(info + 476) & 0x2000u) != 0) {
            void** vtbl = *reinterpret_cast<void***>(node);
            *reinterpret_cast<u32*>(node + 324) = ctx->value;
            return reinterpret_cast<std::int64_t (*)(void*)>(vtbl[72])(node);
        }
    }
    return reinterpret_cast<std::int64_t>(node);
}

} // namespace wow::data
