#include "wow/ui.h"

namespace {

struct ItemSubrecordIter {
    uint64_t reserved;
    uint32_t kind;
    uint32_t itemId;
    ItemSubrecordIter* selfPtr;
    void* current;
};

} // namespace

// 0x141111A90
extern "C" void* sub_141111A90(void* iter, uint32_t* outIdx);
// 0x1410B12E0
extern "C" int16_t sub_1410B12E0(void* recField);
// 0x141111C10
extern "C" void* sub_141111C10(void* iter, uint32_t* nextIdx);
// 0x141110C70
extern "C" void* sub_141110C70(void* recField);

// 0x141913910 (189B) - ui_find_item_subrecord
extern "C" void* sub_141913910(int32_t targetKey, uint32_t itemId) {
    if (itemId == 0) {
        return nullptr;
    }
    ItemSubrecordIter iter{};
    iter.kind = 2u;
    iter.itemId = itemId;
    uint32_t idx = 0;
    uint8_t* node = static_cast<uint8_t*>(sub_141111A90(&iter, &idx));
    iter.selfPtr = &iter;
    iter.current = node;
    while (node != nullptr) {
        if (targetKey == static_cast<int32_t>(sub_1410B12E0(node + 8))) {
            return sub_141110C70(node + 8);
        }
        uint32_t nextIdx = idx + 1u;
        node = static_cast<uint8_t*>(sub_141111C10(&iter, &nextIdx));
        iter.current = node;
        idx = nextIdx;
    }
    return nullptr;
}
