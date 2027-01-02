// 0x14166b020 (450B) - ui_shutdown_autocomplete_state  [real=0x14166b020]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct AutoCompleteEntryLink {
    AutoCompleteEntryLink* prev;
    AutoCompleteEntryLink* next;
};

struct AutoCompleteBucketSlot {
    uint64_t pad00[2];
    AutoCompleteEntryLink* head;
};

struct AutoCompleteHashArray {
    void* vtbl;
    uint32_t listTag;
    uint32_t pad0C;
    uint64_t pad10[2];
    uint32_t count;
    uint32_t pad24;
    uint32_t capacity;
    uint32_t pad2C;
    AutoCompleteBucketSlot* slots;
};

struct AutoCompleteNode {
    AutoCompleteEntryLink link;
    char* text;
    uint64_t length;
    int64_t capacityAndFlags;
};

extern AutoCompleteHashArray g_autoCompleteHashA;
extern AutoCompleteHashArray g_autoCompleteHashB;
extern AutoCompleteEntryLink g_autoCompleteActiveHead;
extern uint32_t g_autoCompleteTotalCount;

void sub_141C38530(uint32_t arg);
void sub_140270180(void* listNode);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(sizeof(AutoCompleteBucketSlot) == 0x18, "bucket slot size");
static_assert(offsetof(AutoCompleteHashArray, count) == 0x20, "count offset");
static_assert(offsetof(AutoCompleteHashArray, capacity) == 0x28, "capacity offset");
static_assert(offsetof(AutoCompleteHashArray, slots) == 0x30, "slots offset");
static_assert(offsetof(AutoCompleteNode, text) == 0x10, "text offset");
static_assert(offsetof(AutoCompleteNode, capacityAndFlags) == 0x20, "cap offset");

using ClearHashFn = void (*)(AutoCompleteHashArray*);

static void clear_hash_array(AutoCompleteHashArray* arr) {
    sub_140270180(&arr->listTag);
    uint32_t idx = 0;
    while (idx < arr->capacity) {
        AutoCompleteEntryLink* head = arr->slots[idx].head;
        if (head != nullptr && (reinterpret_cast<uintptr_t>(head) & 1u) == 0) {
            auto clearFn = *reinterpret_cast<ClearHashFn*>(arr->vtbl);
            clearFn(arr);
        } else {
            ++idx;
        }
    }
    arr->count = 0;
}

static void unlink_entry(AutoCompleteEntryLink* link) {
    if (!link->prev) {
        return;
    }
    const uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    AutoCompleteEntryLink** slot = nullptr;
    if ((rawNext & 1u) == 0 && link->next != nullptr) {
        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link))
                            - static_cast<int32_t>(reinterpret_cast<uintptr_t>(link->prev->next));
        slot = reinterpret_cast<AutoCompleteEntryLink**>(
            reinterpret_cast<uint8_t*>(link->next) + delta);
    } else {
        slot = reinterpret_cast<AutoCompleteEntryLink**>(rawNext & ~uintptr_t(1));
    }
    *slot = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

void ui_shutdown_autocomplete_state() {
    sub_141C38530(0);
    clear_hash_array(&g_autoCompleteHashA);
    clear_hash_array(&g_autoCompleteHashB);

    static const char kStrTag[] = ".D";
    static const char kNodeTag[] =
        ".?AV?$TSList@UAUTOCOMPLETE_NAMENODE@CGAutoCompleteName@@V?$TSGetLink@UAUTOCOMPLETE_NAMENODE@CGAutoCompleteName@@@@$07@@";

    for (;;) {
        auto* node = reinterpret_cast<AutoCompleteNode*>(g_autoCompleteActiveHead.prev);
        if (node == nullptr || (reinterpret_cast<uintptr_t>(node) & 1u) != 0) {
            break;
        }
        if (node->capacityAndFlags >= 0) {
            sub_14020B190(node->text, kStrTag, -6, 0);
        }
        unlink_entry(&node->link);
        unlink_entry(&node->link);
        sub_14020B190(node, kNodeTag, -2, 0);
    }

    g_autoCompleteTotalCount = 0;
}
