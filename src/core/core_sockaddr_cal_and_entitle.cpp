#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <winsock2.h>

#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct W96eCalDate;
struct OsIpAddr {
    std::uint32_t words[4];
    std::uint32_t family;
};

struct DayNightLink {
    void* obj;
    std::uint32_t flags;
    std::uint32_t pad0C;
    DayNightLink* next;
    std::uint64_t prev_tag;
};

struct CalendarEventObj {
    std::uint8_t pad0[8];
    std::uint32_t item_count;
    std::uint32_t pad0C;
    void** items;
    std::uint32_t pad18;
    std::uint32_t pad1C;
    std::uint32_t pad20;
    std::uint32_t pad24;
    std::uint32_t has_creator;
    std::uint32_t pad2C;
    std::uint64_t pad30;
    std::uint64_t version;
    std::uint8_t pad40[0x4C8 - 0x40];
    std::uint8_t date_a[0x1C];
    std::uint8_t date_b[0x1C];
    std::uint32_t flags;
    std::uint8_t ready;
    std::uint8_t pad505[3];
    std::uint64_t self_guid[2];
};

struct OsSockAddrObj {
    void* vtbl;
    std::uint8_t pad08[0x408];
    void* sock_ext;
    std::uint8_t pad418[0x138];
    void* blob_a;
    std::uint64_t blob_a_len;
    std::uint32_t blob_a_type;
    std::uint32_t pad564;
    void* blob_b;
    std::uint64_t blob_b_len;
    std::uint32_t blob_b_type;
    std::uint32_t pad584;
    std::uint8_t pad588[8];
    std::uint8_t inner[0x1F0];
    void* str_a;
    std::uint64_t str_a_len;
    std::int64_t str_a_cap;
    void* str_b;
    std::uint64_t str_b_len;
    std::int64_t str_b_cap;
};

struct ObjectPoolNode {
    ObjectPoolNode* next;
    ObjectPoolNode* prev;
    void* pool;
};

struct ObjectPoolList {
    ObjectPoolNode* head;
    ObjectPoolNode* tail;
    std::uint64_t count;
};

struct CalendarCreatorEntry {
    std::uint64_t reserved;
    std::uint64_t creator_guid[2];
    std::uint32_t flags;
    std::uint8_t type_id;
    std::uint8_t role;
    std::uint8_t status;
    std::uint8_t invite_flag;
};

struct DynamicSlot;
struct CoreDynamicState {
    std::uint8_t head[0x19];
    std::uint8_t pad19[0x30];
    std::uint8_t flag49[4];
    std::uint8_t pad4D[0x0B];
    std::uint64_t state58;
    std::uint8_t pad60[8];
    std::uint8_t flag68;
    std::uint8_t pad69[3];
    std::uint8_t block6C[0x14];
    std::uint8_t block80[0x1D];
    std::uint8_t pad9D[3];
    std::uint8_t blockA0[0x28];
    DynamicSlot* slots;
    std::uint64_t slot_count;
    std::uint8_t padD8[0x10];
    std::uint64_t count_e8;
    std::uint64_t padF0;
    std::uint64_t count_f8;
    std::uint8_t tail[0x178];
};

struct DynamicSlot {
    void* data;
    std::uint32_t pad08;
    std::uint8_t owned;
    std::uint8_t pad0D[3];
};

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* daynight_ctor_1423ac250(void* mem, const void* cfg); // 0x1423AC250
extern std::uint8_t w97v_has_d3d_1403e2db0(); // 0x1403E39B0
extern void daynight_sub_init_1423a5800(void* sub); // 0x1423A5800
extern void MissileRegisterGlobalCallback(void* registry, void (*callback)(), u32 flags); // 0x140861660
extern void w96e_cal_date_init_141c465e0(W96eCalDate* d); // 0x141C465E0
extern void cal_event_reset_141948400(CalendarEventObj* ev); // 0x141948400
extern void w95k_guid_self_14194a700(std::uint64_t out[2]); // 0x14194A700
extern void w95k_cal_push_141948970(void* vec, void** item); // 0x141948970
extern void sock_ext_dtor_141c58090(void* ext); // 0x141C58090
extern void w96e_cs_log_write_14020f6a0(void* log, const char* fmt, ...); // 0x14020F6A0
extern void cs_log_flush_14020e3c0(void* log); // 0x14020E3C0
extern void sock_inner_dtor_1402b9fa0(void* inner); // 0x1402B9FA0
extern void sock_base_dtor_141c37db0(void* obj); // 0x141C37DB0
extern const char* w97ad_strdup_14020bcf0(const char* text, std::int32_t a, std::int32_t b); // 0x14020C8F0
extern void os_ip_normalize_1411d0650(OsIpAddr* addr); // 0x1411D0650
extern void os_ip6_format_1411d0ac0(const OsIpAddr* addr, char* out); // 0x1411D0AC0
extern std::uint32_t w97c_snprintf_140221700(char* out, const char* fmt, ...); // 0x140222300
extern void OsTcpGlobalLock(void* lock); // 0x1402115A0
extern void OsTcpGlobalUnlock(void* lock); // 0x140211680
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610

namespace {

DayNightLink* g_daynight_head = nullptr;
void* g_daynight_registry = nullptr;
void* g_sock_log = nullptr;
std::uint8_t g_pool_lock[0x28]{};
ObjectPoolList* g_pool_list = nullptr;

std::uint32_t fnv1a_c2(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

void daynight_tick_cb() {}

void destroy_sock_addr_body(OsSockAddrObj* self) {
    if (self->sock_ext != nullptr) {
        sock_ext_dtor_141c58090(self->sock_ext);
        blz_free_sized_14020a260(self->sock_ext, 0x40);
    }
    if (g_sock_log != nullptr) {
        w96e_cs_log_write_14020f6a0(g_sock_log, "SockAddr destroyed");
        cs_log_flush_14020e3c0(g_sock_log);
    }
    if (self->str_b_cap >= 0) {
        w57a_SMemFree(self->str_b, "SockAddr.h", -6);
        self->str_b = nullptr;
    }
    if (self->str_a_cap >= 0) {
        w57a_SMemFree(self->str_a, "SockAddr.h", -6);
        self->str_a = nullptr;
    }
    sock_inner_dtor_1402b9fa0(self->inner);
    if (self->blob_b_type == 3 && self->blob_b != nullptr) {
        w57a_SMemFree(self->blob_b, "SockAddr.h", 0x25);
    }
    self->blob_b = nullptr;
    self->blob_b_len = 0;
    self->blob_b_type = 0;
    if (self->blob_a_type == 3 && self->blob_a != nullptr) {
        w57a_SMemFree(self->blob_a, "SockAddr.h", 0x25);
    }
    self->blob_a = nullptr;
    self->blob_a_len = 0;
    self->blob_a_type = 0;
    sock_base_dtor_141c37db0(self);
}

} // namespace

// 0x14238A800 (408B) - Create a DayNight runtime instance and link into global list
DayNightLink* DayNightCreateInstance(const void* cfg) {
    const char* kFile = "DayNight.cpp";
    const std::uint32_t hash = fnv1a_c2(kFile);
    auto* link = static_cast<DayNightLink*>(w57a_AllocTagged(sizeof(DayNightLink), 1, kFile, hash, 0x66, 0));
    link->next = nullptr;
    link->prev_tag = 0;

    void* mem = w57a_AllocTagged(0x1D68, 1, kFile, hash, 0xBA, 0);
    link->obj = daynight_ctor_1423ac250(mem, cfg);
    link->flags = 0;

    link->next = g_daynight_head;
    if (g_daynight_head != nullptr) {
        link->prev_tag = g_daynight_head->prev_tag;
        g_daynight_head->prev_tag = reinterpret_cast<std::uint64_t>(link);
    }
    g_daynight_head = link;

    if (w97v_has_d3d_1403e2db0() != 0) {
        auto* base = static_cast<std::uint8_t*>(link->obj);
        daynight_sub_init_1423a5800(base + 0x1450);
        daynight_sub_init_1423a5800(base + 0x1528);
        MissileRegisterGlobalCallback(g_daynight_registry, daynight_tick_cb, 0);
    }
    return link;
}

// 0x1419478F0 (397B) - Construct a calendar event with mode flags and optional creator GUID
CalendarEventObj* CalendarEventCtor(
    CalendarEventObj* self,
    const std::uint64_t creator_guid[2],
    std::uint8_t type_id,
    std::int32_t mode) {
    self->item_count = 0;
    self->items = nullptr;
    self->pad18 = 0;
    self->pad20 = 0;

    w96e_cal_date_init_141c465e0(reinterpret_cast<W96eCalDate*>(self->date_a));
    w96e_cal_date_init_141c465e0(reinterpret_cast<W96eCalDate*>(self->date_b));
    cal_event_reset_141948400(self);

    std::uint64_t local_guid[2]{};
    w95k_guid_self_14194a700(local_guid);
    self->self_guid[0] = local_guid[0];
    self->self_guid[1] = local_guid[1];

    std::uint8_t invite_flag = 0;
    switch (mode) {
        case 0:
            self->flags |= 0x001u;
            break;
        case 1:
            self->flags |= 0x040u;
            break;
        case 2:
            self->flags |= 0x400u;
            invite_flag = 1;
            break;
        case 3:
            self->flags |= 0xC00u;
            invite_flag = 1;
            break;
        default:
            break;
    }

    if (static_cast<std::uint8_t>(creator_guid[1] >> 0x3A) != 0) {
        self->has_creator = 1;
        if (self->item_count == 0) {
            const char* kFile = "CalendarEvent.cpp";
            void* item = w57a_AllocTagged(0xA8, 0x1D, kFile, fnv1a_c2(kFile), 0x9F, 0);
            std::memset(item, 0, 0x21);
            w95k_cal_push_141948970(&self->item_count, &item);
        }
        auto* slot = static_cast<CalendarCreatorEntry*>(*self->items);
        slot->reserved = 0;
        slot->creator_guid[0] = creator_guid[0];
        slot->creator_guid[1] = creator_guid[1];
        slot->flags = 0;
        slot->type_id = type_id;
        slot->role = 3;
        slot->status = 2;
        slot->invite_flag = invite_flag;
    }

    self->version = 1;
    self->ready = 1;
    return self;
}

// 0x1402BB240 (361B) - Scalar deleting destructor for OsSockAddr wrapper
OsSockAddrObj* OsSockAddrDeletingDtor(OsSockAddrObj* self, std::uint32_t flags) {
    destroy_sock_addr_body(self);
    if ((flags & 1u) != 0) {
        blz_free_sized_14020a260(self, 0x7B0);
    }
    return self;
}

// 0x1402B9E50 (326B) - Destructor for OsSockAddr wrapper
void OsSockAddrDtor(OsSockAddrObj* self) {
    destroy_sock_addr_body(self);
}

// 0x1411D0090 (341B) - Format IPv4, IPv6, or hostname OsIpAddr into output string buffer
char* OsIpAddrFormat(char* out, const OsIpAddr* addr) {
    OsIpAddr copy{};
    copy.family = addr->family;
    if (copy.family == 1) {
        copy.words[0] = addr->words[0];
    } else if (copy.family == 2) {
        std::memcpy(copy.words, addr->words, sizeof(copy.words));
    } else if (copy.family == 3) {
        const char* str = *reinterpret_cast<const char* const*>(addr->words);
        const char* dup = w97ad_strdup_14020bcf0(str, 0, 0);
        std::memcpy(copy.words, &dup, sizeof(dup));
    }

    os_ip_normalize_1411d0650(&copy);

    if (copy.family == 0) {
        std::memcpy(out, "0.0.0.0", 8);
    } else if (copy.family == 1) {
        const unsigned long host = ntohl(copy.words[0]);
        w97c_snprintf_140221700(
            out,
            "%u.%u.%u.%u",
            (host >> 24) & 0xFFu,
            (host >> 16) & 0xFFu,
            (host >> 8) & 0xFFu,
            host & 0xFFu);
    } else if (copy.family == 2) {
        os_ip6_format_1411d0ac0(&copy, out);
    } else if (copy.family == 3) {
        const char* name = *reinterpret_cast<const char* const*>(addr->words);
        w97c_snprintf_140221700(out, "%s", name);
        void* dup_ptr = nullptr;
        std::memcpy(&dup_ptr, copy.words, sizeof(dup_ptr));
        if (dup_ptr != nullptr) {
            w57a_SMemFree(dup_ptr, "SockAddr.h", 0x25);
        }
    }
    return out;
}

// 0x1411F8980 (284B) - Register an object allocator pool in the global locked list
void ObjectAllocRegisterPool(void* pool) {
    OsTcpGlobalLock(g_pool_lock);
    const char* kFile = "ObjectAllocBase.cpp";
    if (g_pool_list == nullptr) {
        auto* list = static_cast<ObjectPoolList*>(
            w57a_AllocTagged(sizeof(ObjectPoolList), 0x1A, kFile, fnv1a_c2(kFile), 0x14, 0));
        auto* sentinel = reinterpret_cast<ObjectPoolNode*>(list);
        list->head = sentinel;
        list->tail = sentinel;
        list->count = 0;
        g_pool_list = list;
    }

    auto* node = static_cast<ObjectPoolNode*>(
        w57a_AllocTagged(sizeof(ObjectPoolNode), 0x0B, kFile, fnv1a_c2(kFile), -6, 0));
    if (node != nullptr) {
        node->pool = pool;
    }

    ObjectPoolNode* tail = g_pool_list->tail;
    node->next = tail->next;
    node->prev = tail;
    tail->next = node;
    node->next->prev = node;
    ++g_pool_list->count;
    OsTcpGlobalUnlock(g_pool_lock);
}

// 0x140B1B240 (305B) - Reset dynamic state fields and free owned slot strings
void CoreDynamicStateReset(CoreDynamicState* self) {
    std::memset(self->head, 0, sizeof(self->head));
    std::memset(self->flag49, 0, sizeof(self->flag49));
    self->state58 = 0;
    self->flag68 = 0;
    std::memset(self->block6C, 0, sizeof(self->block6C));
    std::memset(self->block80, 0, sizeof(self->block80));
    std::memset(self->blockA0, 0, sizeof(self->blockA0));

    for (std::uint64_t i = 0; i < self->slot_count; ++i) {
        if (self->slots[i].data != nullptr && self->slots[i].owned != 0) {
            w57a_SMemFree(self->slots[i].data, "DynamicString.h", 0x82);
        }
    }
    self->slot_count = 0;
    self->count_e8 = 0;
    self->count_f8 = 0;
    w93_memset_140500610(self->tail, 0, sizeof(self->tail));
}

} // namespace wow
