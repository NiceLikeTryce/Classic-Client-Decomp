#include "wow/player.h"

namespace {

struct HandleRecord {
    uint8_t bytes[0x18];
};

struct HandleList {
    uint32_t count;
    uint32_t pad04;
    HandleRecord* data;
};

} // namespace

// 0x1401FEC30
extern "C" uint32_t sub_1401FEC30(const void* valuePtr);
// 0x141253B88
extern "C" void sub_141253B88(HandleList* list, uint32_t addCount, const void* allocCtx);
// 0x140415040
extern "C" void* sub_140415040(size_t elemSize, void* elem);

// 0x141254cfc (212B) - player_resize_handle_list_alt
extern "C" void sub_141254CFC(HandleList* list, uint32_t targetCount, const void* allocCtx) {
    uint32_t newCount = sub_1401FEC30(&targetCount);
    if (newCount > list->count) {
        sub_141253B88(list, newCount - list->count, allocCtx);
        for (uint32_t i = list->count; i < newCount; ++i) {
            sub_140415040(sizeof(HandleRecord), &list->data[i]);
        }
    } else if (newCount < list->count) {
        for (uint32_t i = newCount; i < list->count; ++i) {
            // Elements are trivially destructible.
        }
    }
    list->count = newCount;
}
