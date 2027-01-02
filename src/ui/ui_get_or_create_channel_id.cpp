// 0x141923cf0 (262B) - ui_get_or_create_channel_id  [real=0x141923cf0]
// Matches 0x141923cf0: looks up a string key in the channel id map, otherwise queries the service and inserts a new id entry.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiStringView {
    const char* data;
    uint64_t length;
};
static_assert(sizeof(UiStringView) == 0x10, "UiStringView size");

struct UiChannelIdNode {
    uint8_t pad00[0x30];
    uint32_t channelId;
};
static_assert(offsetof(UiChannelIdNode, channelId) == 0x30, "channelId offset");

struct UiServiceIdHolder {
    uint8_t pad00[0x18];
    uint32_t nextId;
};
static_assert(offsetof(UiServiceIdHolder, nextId) == 0x18, "nextId offset");

struct UiServiceInfo {
    uint8_t pad00[0x18];
    UiServiceIdHolder* idHolder;
};
static_assert(offsetof(UiServiceInfo, idHolder) == 0x18, "idHolder offset");

struct UiChannelIdCache {
    uint8_t pad00[0xF0];
    uint8_t reverseMap[0x20];
    uint64_t bucketCount;
    UiChannelIdNode** buckets;
};
static_assert(offsetof(UiChannelIdCache, reverseMap) == 0xF0, "reverseMap offset");
static_assert(offsetof(UiChannelIdCache, bucketCount) == 0x110, "bucketCount offset");
static_assert(offsetof(UiChannelIdCache, buckets) == 0x118, "buckets offset");

} // namespace

extern "C" void sub_1404E9710(uint64_t* outHash, const char* data, uint64_t length, uint32_t seed);
extern "C" UiChannelIdNode** sub_140382960(void* map, UiChannelIdNode** bucket, const UiStringView* key);
extern "C" void* sub_141BB34E0();
extern "C" void* sub_141BEC630(void* svc, const UiStringView* key);
extern "C" void* sub_141BC5F00(void* handle);
extern "C" void* sub_14191E920(void* reverseMap, const uint32_t* idPtr);
extern "C" void sub_140200320(void* dstStr, const char* data, uint64_t length);
extern "C" uint32_t* sub_14191EAF0(void* map, const UiStringView* key);

extern "C" UiServiceInfo* g_ui_default_channel_service;

extern "C" uint32_t ui_get_or_create_channel_id(UiChannelIdCache* cache, const UiStringView* key) {
    if (cache->buckets != nullptr) {
        uint64_t hash = 0u;
        sub_1404E9710(&hash, key->data, key->length, 0u);
        uint64_t idx = hash & (cache->bucketCount - 1u);
        UiChannelIdNode** slot = sub_140382960(&cache->bucketCount, &cache->buckets[idx], key);
        if (*slot != nullptr) {
            return (*slot)->channelId;
        }
    }

    void* svc = sub_141BB34E0();
    void* handle = sub_141BEC630(svc, key);
    if (handle == nullptr) {
        return 0u;
    }

    UiServiceInfo* info = static_cast<UiServiceInfo*>(sub_141BC5F00(handle));
    UiServiceIdHolder* holder = info->idHolder;
    if (holder == nullptr) {
        holder = g_ui_default_channel_service->idHolder;
    }

    uint32_t id = holder->nextId;
    void* revSlot = sub_14191E920(cache->reverseMap, &id);
    sub_140200320(revSlot, key->data, key->length);
    uint32_t* entry = sub_14191EAF0(&cache->bucketCount, key);
    *entry = id;
    return id;
}
