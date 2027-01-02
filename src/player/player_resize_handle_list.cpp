#include "wow/player.h"

namespace {

struct HandleListContainer {
    uint32_t count;
    uint32_t pad04;
    void** items;
};

} // namespace

// 0x1401FEC30
extern "C" uint32_t sub_1401FEC30(const void* source);
// 0x141253C4C
extern "C" void sub_141253C4C(HandleListContainer* list, uint32_t addCount, const void* source);
// 0x140415040
extern "C" void* sub_140415040(size_t size, void* slot);
// 0x1406D7CF0
extern "C" void sub_1406D7CF0(void* handle);

// 0x141254dd0 (222B) - player_resize_handle_list
extern "C" void sub_141254DD0(HandleListContainer* list, const void* source) {
    uint32_t newCount = sub_1401FEC30(source);
    if (newCount > list->count) {
        sub_141253C4C(list, newCount - list->count, source);
        for (uint32_t i = list->count; i < newCount; ++i) {
            void* obj = sub_140415040(8, &list->items[i]);
            sub_1406D7CF0(obj);
        }
    }
    list->count = newCount;
}
