#include "wow/player.h"

namespace {

struct BucketIterState {
    uint8_t* owner;
    uintptr_t cur;
    uintptr_t next;
    uint8_t pad18[0x08];
    int32_t bucketIdx;
};

struct IterBucketEntry {
    int32_t nextOffset;
    uint32_t pad04;
    uint8_t pad08[0x08];
    uintptr_t headTagged;
};

} // namespace

// 0x1404E1360
extern "C" void sub_1404E1360(void* lockObj);
// 0x1404E1320
extern "C" void sub_1404E1320(void* lockObj);

// 0x1411d5200 (198B) - player_advance_bucket_iter
extern "C" void sub_1411D5200(void* rawIter) {
    auto* iter = static_cast<BucketIterState*>(rawIter);
    uintptr_t cur = iter->next;
    iter->cur = cur;
    if (cur == 0) {
        int32_t startIdx = iter->bucketIdx;
        int32_t idx = startIdx;
        uint8_t* owner = iter->owner;
        do {
            sub_1404E1360(owner + (static_cast<size_t>(idx) * 5 + 4) * 8);
            iter->bucketIdx = 0;
            sub_1404E1320(owner + 0x20);
            idx = iter->bucketIdx;
            auto* bucket = reinterpret_cast<IterBucketEntry*>(owner + static_cast<size_t>(idx) * 24 + 8);
            uintptr_t head = bucket->headTagged;
            if ((head & 1u) == 0 && head != 0) {
                iter->cur = head;
                cur = head;
                break;
            }
            iter->cur = 0;
            cur = 0;
        } while (idx != startIdx);
    }
    if (cur == 0) {
        return;
    }
    auto* bucket = reinterpret_cast<IterBucketEntry*>(iter->owner + static_cast<size_t>(iter->bucketIdx) * 24);
    uintptr_t nxt = *reinterpret_cast<uintptr_t*>(cur + bucket->nextOffset + 8);
    if ((nxt & 1u) != 0 || nxt == 0) {
        iter->next = 0;
    } else {
        iter->next = nxt;
    }
}
