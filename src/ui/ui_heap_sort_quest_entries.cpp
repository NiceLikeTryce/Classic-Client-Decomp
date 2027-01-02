// 0x1417b4e70 (335B) - ui_heap_sort_quest_entries  [real=0x1417b4e70]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct QuestSortEntry {
    uint32_t keyLo;
    uint32_t keyHi;
    uint32_t value;
};

void sub_1417B4B80(QuestSortEntry* base, int64_t holeIdx, int64_t count,
                   const QuestSortEntry* item, void* cmpCtx);
}

namespace {

static_assert(sizeof(QuestSortEntry) == 0x0c, "QuestSortEntry size");

} // namespace

void ui_heap_sort_quest_entries(QuestSortEntry* first, QuestSortEntry* last, void* cmpCtx) {
    int64_t count = last - first;
    if (count >= 2) {
        int64_t hole = count / 2;
        while (hole > 0) {
            --hole;
            const QuestSortEntry item = first[hole];
            sub_1417B4B80(first, hole, count, &item, cmpCtx);
        }
    }

    while (last - first > 1) {
        --last;
        const QuestSortEntry item = *last;
        *last = *first;
        sub_1417B4B80(first, 0, last - first, &item, cmpCtx);
    }
}
