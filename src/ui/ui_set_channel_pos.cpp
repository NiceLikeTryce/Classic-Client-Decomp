// 0x141629930 (331B) - UiSetChannelPos
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern bool sub_14189FF40(void* obj, int32_t idx); // 0x14189FF40
extern void sub_14162A6E0(void* iter, void* outRange); // 0x14162A6E0
extern uint8_t g_uiChannelPos_1431A5680[]; // 0x1431A5680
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

struct ObjPosVtbl {
    uint8_t pad00[0x58];
    void (*SetPos)(void* self, float x, float y);
};

} // namespace

// 0x141629930 (331B) - UiSetChannelPos
extern "C" void UiSetChannelPos(int32_t idx, float x, float y) {
    float* pos = reinterpret_cast<float*>(g_uiChannelPos_1431A5680 + static_cast<int64_t>(idx) * 0x1C);
    if (x == pos[0] && y == pos[1]) {
        return;
    }
    pos[0] = x;
    pos[1] = y;
    uint8_t iter[0x10]{};
    NodeRange range{};
    sub_14162A6E0(iter, &range);
    Node* cur = range.cur;
    Node** b = range.bucket;
    Node** end = range.endBucket;
    while (cur) {
        if (sub_14189FF40(cur->obj, idx)) {
            void* sub = cur->obj + 0x28;
            (*reinterpret_cast<ObjPosVtbl**>(sub))->SetPos(sub, x, y);
        }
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
}
