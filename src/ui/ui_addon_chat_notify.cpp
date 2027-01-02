#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_141095B50(const void*, const void*); // 0x141095B50
extern void* sub_14176DC10(); // 0x14176DC10
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}


namespace {

struct AddonNotifyItem {
    uint64_t id;
    const void* payload;
};
static_assert(sizeof(AddonNotifyItem) == 0x10, "AddonNotifyItem size");

struct AddonNotifyPacket {
    uint8_t pad00[0x20];
    const AddonNotifyItem* items;
    uint64_t count;
};
static_assert(offsetof(AddonNotifyPacket, items) == 0x20, "AddonNotifyPacket::items");
static_assert(offsetof(AddonNotifyPacket, count) == 0x28, "AddonNotifyPacket::count");

struct AddonMapNode {
    AddonMapNode* next;
    uint64_t key;
    const char* name;
};
static_assert(offsetof(AddonMapNode, key) == 0x08, "AddonMapNode::key");
static_assert(offsetof(AddonMapNode, name) == 0x10, "AddonMapNode::name");

struct AddonHashMap {
    uint64_t bucketCount;
    AddonMapNode** buckets;
};

struct AddonSmallStr {
    char* ptr;
    char inlineBuf[0x10];
    uint64_t len;
    uint64_t cap;
};
static_assert(offsetof(AddonSmallStr, inlineBuf) == 0x08, "AddonSmallStr::inlineBuf");
static_assert(offsetof(AddonSmallStr, len) == 0x18, "AddonSmallStr::len");
static_assert(offsetof(AddonSmallStr, cap) == 0x20, "AddonSmallStr::cap");

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x14176D960 (675B) - Addon_DispatchNotifications
extern "C" void __cdecl Addon_DispatchNotifications(const AddonNotifyPacket* pkt) {
    using GetMapFn = AddonHashMap*(__cdecl*)();
    using SMemAllocFn = char*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using DispatchFn = void(__cdecl*)(const AddonSmallStr*, const void*);

    const auto getMap = reinterpret_cast<GetMapFn>(&sub_14176DC10);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto dispatchFn = reinterpret_cast<DispatchFn>(&sub_141095B50);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142BE55A0);

    constexpr uint64_t kSsoFlag = 0x8000000000000000ULL;
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

    for (uint64_t i = 0U; i < pkt->count; ++i) {
        const AddonNotifyItem& item = pkt->items[i];
        AddonHashMap* map = getMap();
        if (map->buckets == nullptr) {
            continue;
        }
        uint64_t h = item.id ^ (item.id >> 33);
        h *= 0xFF51AFD7ED558CCDULL;
        h ^= h >> 33;
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        AddonMapNode* node = map->buckets[h & (map->bucketCount - 1ULL)];
        while (node != nullptr && node->key != item.id) {
            node = node->next;
        }
        if (node == nullptr) {
            continue;
        }
        const char* name = node->name;
        if (name[0] == '\0') {
            continue;
        }

        const size_t len = std::strlen(name);
        AddonSmallStr str{};
        str.ptr = str.inlineBuf;
        str.inlineBuf[0] = '\0';
        str.len = 0ULL;
        str.cap = kSsoFlag | 0x0FULL;

        if (len > 0x0FULL) {
            const size_t allocCap = (len > 0x16ULL) ? len : 0x16ULL;
            (void)HashTag(allocTag);
            char* buf = smemAlloc(allocCap + 1ULL, 0x0BU, allocTag, -6, 0U);
            str.ptr = buf;
            str.cap = allocCap;
            std::memmove(buf, name, len);
            buf[len] = '\0';
            str.len = len;
        } else {
            if (len != 0ULL) {
                std::memmove(str.inlineBuf, name, len);
            }
            str.inlineBuf[len] = '\0';
            str.len = len;
        }

        dispatchFn(&str, item.payload);

        if ((str.cap & kSsoFlag) == 0ULL) {
            smemFree(str.ptr, allocTag, -6, 0U);
        }
        (void)kCapMask;
    }
}
