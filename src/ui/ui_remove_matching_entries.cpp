// 0x1416E8EA0 (319B) - Ui_RemoveMatchingEntries  [real=0x1416E9AA0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1416E80B0(void* dst, const void* src); // 0x1416E80B0
extern void sub_1416E8000(void* entry); // 0x1416E8000
}

namespace {

struct SmallBufEntry {
    uint8_t  pad00[0x10];
    uint64_t guid[2];
    uint32_t pad20;
    uint32_t flag24;
    uint8_t  pad28[0x18];
    uint32_t state40;
    uint8_t  pad44[0x2C];
    int32_t  token70;
    uint32_t pad74;
    uint32_t extra78;
    uint8_t  pad7C[0x24];
};
static_assert(sizeof(SmallBufEntry) == 0xA0, "SmallBufEntry size");

struct SmallBufVec {
    union {
        struct {
            uint32_t       heapCount;
            uint32_t       pad04;
            SmallBufEntry* heapData;
        };
        SmallBufEntry inlineData[16];
    };
    int32_t inlineCount;
};

} // namespace

// 0x1416E8EA0 (319B) - Ui_RemoveMatchingEntries
extern "C" void Ui_RemoveMatchingEntries(SmallBufVec* vec, const uint64_t* targetGuid) {
    for (uint32_t i = 0; ; ++i) {
        bool isHeap = (vec->inlineCount == -1);
        uint32_t count = isHeap ? vec->heapCount : static_cast<uint32_t>(vec->inlineCount);
        if (i >= count) {
            break;
        }
        SmallBufEntry* base = isHeap ? vec->heapData : vec->inlineData;
        SmallBufEntry* entry = &base[i];
        if (entry->guid[0] == targetGuid[0] &&
            entry->guid[1] == targetGuid[1] &&
            entry->flag24 == 0 &&
            (entry->token70 != -1 || (entry->state40 == 0 && entry->extra78 == 0))) {
            if (isHeap) {
                uint32_t last = vec->heapCount - 1u;
                if (i != last) {
                    sub_1416E80B0(&vec->heapData[i], &vec->heapData[last]);
                }
                sub_1416E8000(&vec->heapData[last]);
                --vec->heapCount;
            } else {
                uint32_t last = static_cast<uint32_t>(vec->inlineCount) - 1u;
                if (i != last) {
                    sub_1416E80B0(&vec->inlineData[i], &vec->inlineData[last]);
                }
                sub_1416E8000(&vec->inlineData[last]);
                --vec->inlineCount;
            }
        }
    }
}
