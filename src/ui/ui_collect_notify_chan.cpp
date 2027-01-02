// 0x14162A100 (305B) - UiCollectAndNotifyChannels
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1408F09A0(void* obj, uint32_t code); // 0x1408F09A0
extern void sub_141626C80(void** first, void** last, uint32_t unused, uint32_t zero); // 0x141626C80
extern void sub_14162A6E0(void* iter, void* outRange); // 0x14162A6E0
}

namespace {

struct Node {
    Node* next;
    uint64_t pad08;
    uint64_t pad10;
    uint8_t* obj;
};

struct NodeRange {
    Node* cur;
    Node** bucket;
    Node** endBucket;
};

} // namespace

// 0x14162A100 (305B) - UiCollectAndNotifyChannels
extern "C" void UiCollectAndNotifyChannels() {
    uint8_t iter[0x10]{};
    NodeRange range{};
    sub_14162A6E0(iter, &range);
    uint8_t* collected[0x28]{};
    uint16_t count = 0;
    Node* cur = range.cur;
    Node** b = range.bucket;
    Node** end = range.endBucket;
    while (cur) {
        collected[count++] = cur->obj;
        Node* next = cur->next;
        while (next && cur->obj[0x326] == 0) {
            cur = next;
            next = cur->next;
        }
        if (next) {
            cur = next;
            continue;
        }
        cur = nullptr;
        while (++b < end) {
            if (*b) {
                cur = *b;
                break;
            }
        }
        while (cur && cur->obj[0x326] == 0) {
            Node* n = cur->next;
            if (n) {
                cur = n;
                continue;
            }
            cur = nullptr;
            while (++b < end) {
                if (*b) {
                    cur = *b;
                    break;
                }
            }
        }
    }
    sub_141626C80(reinterpret_cast<void**>(collected), reinterpret_cast<void**>(collected + count), count, 0);
    for (uint16_t i = 0; i < count; ++i) {
        sub_1408F09A0(collected[i], static_cast<uint32_t>(i) + 0x64u);
    }
}
