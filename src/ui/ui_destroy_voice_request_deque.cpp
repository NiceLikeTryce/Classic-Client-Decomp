// 0x1418F66B0 (187B) - UI_DestroyVoiceRequestDeque  [real=0x1418F66B0]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UIVoiceRequestEntry {
    uint64_t slot00;
    void* textPtr;
    uint64_t len;
    int64_t capTagged;
    uint8_t pad20[0x20];
};
static_assert(sizeof(UIVoiceRequestEntry) == 0x40, "UIVoiceRequestEntry size");

struct UIVoiceRequestDeque {
    UIVoiceRequestEntry** map;
    uint64_t mapSize;
    uint64_t headOffset;
    uint64_t count;
};

extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

}  // namespace

void UI_DestroyVoiceRequestDeque(UIVoiceRequestDeque* deque) {
    uint64_t start = deque->headOffset;
    uint64_t end = start + deque->count;
    for (uint64_t i = start; i != end; ++i) {
        uint64_t blockIdx = (i >> 3) & (deque->mapSize - 1);
        UIVoiceRequestEntry* entry = &deque->map[blockIdx][i & 7];
        if (entry->capTagged >= 0) {
            sub_14020B190(entry->textPtr, ".D", -6, 0u);
        }
    }

    for (uint64_t b = 0; b < deque->mapSize; ++b) {
        sub_14020B190(deque->map[b], ".?AUVoiceSpeakRequest@@", -6, 0u);
    }
    sub_14020B190(deque->map, ".PEAUVoiceSpeakRequest@@", -6, 0u);
}
