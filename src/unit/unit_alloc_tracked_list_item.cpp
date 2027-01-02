// 0x14147E230 (237B) - Unit_AllocTrackedListItem  [real=0x14147E230]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitTrackedItem {
    UnitTrackedItem* next;
    UnitTrackedItem** prev;
    uint64_t slot10;
    uint64_t slot18;
    void* owner;
    void* payload;
    void* aux;
    void* tagPtr;
    uint32_t pad40;
    uint32_t typeId;
    int32_t handleIndex;
    uint32_t flags;
    uint8_t stateBits;
    uint8_t pad51[7];
};
static_assert(sizeof(UnitTrackedItem) == 0x58, "UnitTrackedItem size");
static_assert(offsetof(UnitTrackedItem, owner) == 0x20, "owner offset");
static_assert(offsetof(UnitTrackedItem, typeId) == 0x44, "typeId offset");
static_assert(offsetof(UnitTrackedItem, handleIndex) == 0x48, "handleIndex offset");
static_assert(offsetof(UnitTrackedItem, flags) == 0x4C, "flags offset");
static_assert(offsetof(UnitTrackedItem, stateBits) == 0x50, "stateBits offset");

struct UnitTrackedItemList {
    UnitTrackedItem* head;
    UnitTrackedItem* tail;
};

extern "C" {
extern const char* g_unitTrackedItemSourceFile;
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
}

static uint32_t HashFnv1a(const char* text) {
    uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

}  // namespace

void Unit_AllocTrackedListItem(
    UnitTrackedItemList* list,
    void* owner,
    uint32_t typeId,
    uint32_t flags,
    void* payload,
    void* aux,
    void* tagPtr) {
    uint32_t hash = HashFnv1a(g_unitTrackedItemSourceFile);
    (void)hash;

    auto* item = static_cast<UnitTrackedItem*>(sub_14020B0A0(
        sizeof(UnitTrackedItem),
        0x2Bu,
        g_unitTrackedItemSourceFile,
        0x9C1,
        0u));
    item->stateBits &= 0xF8u;
    item->payload = payload;
    item->next = nullptr;
    item->prev = nullptr;
    item->flags = flags;
    item->owner = owner;
    item->typeId = typeId;
    item->aux = aux;
    item->slot10 = 0;
    item->slot18 = 0;
    item->handleIndex = -1;
    item->tagPtr = tagPtr;

    UnitTrackedItem* oldTail = list->tail;
    item->next = oldTail;
    item->prev = oldTail->prev;
    oldTail->prev = reinterpret_cast<UnitTrackedItem**>(item);
    list->tail = item;
}
