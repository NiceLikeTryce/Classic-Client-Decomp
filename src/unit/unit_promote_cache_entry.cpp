// 0x1413BB930 (334B) - Unit_PromoteCacheEntry  [real=0x1413BC530]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1413AA540(void* owner, void* copyBuf); // 0x1413AA540
extern void* sub_14147C0A0(void* owner); // 0x14147C0A0
extern uint8_t* sub_1414101E0(const void* copy, void* ctx); // 0x1414101E0
extern void sub_1413BB0F0(void* owner, void* entry); // 0x1413BB0F0
}

namespace {

struct CacheLink {
    CacheLink* next;
    uint64_t   prevRaw;
};

struct CacheLinkMeta {
    uint64_t pad00;
    int32_t  linkOffset;
};

struct CacheOwner {
    uint8_t    pad00[0x38];
    int32_t    linkOffset;
    uint32_t   pad3C;
    CacheLink* head;
    uint8_t    pad48[0x190];
    void*      sub;
};

} // namespace

// 0x1413BB930 (334B) - Unit_PromoteCacheEntry
extern "C" uint8_t* Unit_PromoteCacheEntry(CacheOwner* owner, const uint8_t* src) {
    uint8_t copy[0xF0];
    std::memcpy(copy, src, sizeof(copy));

    sub_1413AA540(owner, copy);
    uint64_t tag = owner->sub ? reinterpret_cast<uint64_t>(sub_14147C0A0(owner->sub)) : 0;

    uint8_t* entry = sub_1414101E0(copy, reinterpret_cast<void*>(tag));
    if (!entry) {
        return nullptr;
    }

    auto* link = reinterpret_cast<CacheLink*>(entry + static_cast<intptr_t>(owner->linkOffset));
    CacheLink* next = link->next;
    if (next) {
        uint64_t prevRaw = link->prevRaw;
        CacheLink** backPtr;
        if ((prevRaw & 1ULL) == 0 && prevRaw != 0) {
            auto* prevObj = reinterpret_cast<uint8_t*>(prevRaw);
            auto* meta = reinterpret_cast<const CacheLinkMeta*>(next);
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - meta->linkOffset;
            backPtr = reinterpret_cast<CacheLink**>(prevObj + rel);
        } else {
            backPtr = reinterpret_cast<CacheLink**>(prevRaw & ~1ULL);
        }
        *backPtr = next;
        next->prevRaw = link->prevRaw;
        link->next = nullptr;
        link->prevRaw = 0;

        CacheLink* oldHead = owner->head;
        link->next = oldHead;
        link->prevRaw = oldHead->prevRaw;
        oldHead->prevRaw = reinterpret_cast<uint64_t>(entry);
        owner->head = link;
        sub_1413BB0F0(owner, entry);
    }

    return entry;
}
