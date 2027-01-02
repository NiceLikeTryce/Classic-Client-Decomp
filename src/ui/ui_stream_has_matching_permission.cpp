// 0x1419298f0 (266B) - ui_stream_has_matching_permission  [real=0x1419298f0]
// Matches 0x1419298f0: looks up a club member entry in the open-addressed hash table and checks whether any permission id matches.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiPermList {
    uint8_t pad00[0x18];
    const uint32_t* ids;
    int32_t count;
};
static_assert(offsetof(UiPermList, ids) == 0x18, "ids offset");
static_assert(offsetof(UiPermList, count) == 0x20, "count offset");

struct UiClubMemberData {
    uint8_t pad00[0x30];
    const uint32_t* ids;
    int32_t count;
};
static_assert(offsetof(UiClubMemberData, ids) == 0x30, "ids offset");
static_assert(offsetof(UiClubMemberData, count) == 0x38, "count offset");

struct UiClubMemberNode {
    UiClubMemberNode* next;
    uint32_t key;
    uint32_t pad0C;
    UiClubMemberData data;
};
static_assert(offsetof(UiClubMemberNode, key) == 0x08, "key offset");
static_assert(offsetof(UiClubMemberNode, data) == 0x10, "data offset");

struct UiClubManager {
    uint8_t pad00[0x220];
    uint64_t bucketCount;
    UiClubMemberNode** buckets;
};
static_assert(offsetof(UiClubManager, bucketCount) == 0x220, "bucketCount offset");
static_assert(offsetof(UiClubManager, buckets) == 0x228, "buckets offset");

} // namespace

extern "C" void* sub_141926120(void* ctx, uint64_t a);
extern "C" void* sub_141BB2730();
extern "C" void sub_141BD8BC0(void* a, void* b, uint64_t c);
extern "C" uint32_t sub_1401FEC30(const void* keyPtr);

extern "C" uint8_t ui_stream_has_matching_permission(
    void* mgr,
    void* clubId,
    const UiPermList* required) {
    UiClubManager* club = static_cast<UiClubManager*>(sub_141926120(mgr, reinterpret_cast<uint64_t>(clubId)));
    if (club == nullptr) {
        return 0u;
    }

    uint32_t memberBuf[4]{};
    sub_141BD8BC0(sub_141BB2730(), memberBuf, reinterpret_cast<uint64_t>(clubId));
    uint32_t memberKey = memberBuf[0];

    UiClubMemberNode** buckets = club->buckets;
    if (buckets == nullptr) {
        return 0u;
    }

    uint64_t idx = sub_1401FEC30(&memberKey) & (club->bucketCount - 1u);
    UiClubMemberNode* node = buckets[idx];
    while (node != nullptr && node->key != memberKey) {
        node = node->next;
    }
    if (node == nullptr) {
        return 0u;
    }

    const uint32_t* reqBegin = required->ids;
    const uint32_t* reqEnd = reqBegin + required->count;
    const uint32_t* memBegin = node->data.ids;
    const uint32_t* memEnd = memBegin + node->data.count;

    for (const uint32_t* r = reqBegin; r < reqEnd; ++r) {
        for (const uint32_t* m = memBegin; m < memEnd; ++m) {
            if (*r == *m) {
                return 1u;
            }
        }
    }
    return 0u;
}
