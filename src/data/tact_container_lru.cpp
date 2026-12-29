#include <wow/tact_container_lru.h>

namespace wow {

extern int64_t TactContainerLruPreInit(TactContainerLru* lru);
extern void TactContainerLruReserveSlots(TactContainerLruSlot** slotsVec, u64 newCap);
extern void TactInlineStringCtorPtrLen(TactInlineString* dst, const char* ptr, size_t len);
extern bool TactContainerCloseEnvHandle(wchar_t* handlePtr);
extern int64_t TactContainerSlotOpen(TactContainerLruSlot* slot);
extern void TactContainerSlotActivate(TactContainerLruSlot* slot);
extern void TactFreeRaw(void* ptr);

int64_t ContainerLruInitAndOpen(TactContainerLru* lru, u8 openAllSlots) {
    int64_t status = TactContainerLruPreInit(lru);
    if (static_cast<u32>(status) != 0) {
        return status;
    }

    TactContainerLruReserveSlots(&lru->slotsData, lru->slotCount);

    for (u64 idx = 0; idx < lru->slotCount; ++idx) {
        u64 curSize = lru->slotsSize;
        const u64 cap = lru->slotsCapFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (curSize == cap) {
            TactContainerLruReserveSlots(&lru->slotsData, cap + 1);
            curSize = lru->slotsSize;
        }
        TactContainerLruSlot* slot = &lru->slotsData[curSize];
        if (slot) {
            TactInlineStringCtorPtrLen(&slot->basePath, lru->basePath.data, lru->basePath.length);
            TactInlineStringCtorPtrLen(&slot->subPath, lru->subPath.data, lru->subPath.length);
            slot->slotCount = lru->slotCount;
            slot->maxBytes = lru->maxBytes;
            slot->param2 = lru->param2;
            slot->slotIndex = idx;
            slot->state = 1;
            slot->dataBuffer = nullptr;
            slot->field80 = 0;
            slot->field88 = 0;
            slot->field90 = 0;
            slot->activeHandle = 0;
            TactContainerCloseEnvHandle(reinterpret_cast<wchar_t*>(&slot->envHandle));
            curSize = lru->slotsSize;
        }
        lru->slotsSize = curSize + 1;
    }

    if (openAllSlots != 0) {
        for (u64 idx = 0; idx < lru->slotCount; ++idx) {
            status = TactContainerSlotOpen(&lru->slotsData[idx]);
            if (static_cast<u32>(status) != 0) {
                return status;
            }
        }
        return 0;
    }

    status = TactContainerSlotOpen(&lru->slotsData[lru->activeSlotIndex]);
    if (static_cast<u32>(status) != 0) {
        return status;
    }
    if (lru->slotCount <= 1) {
        return 0;
    }

    TactContainerLruSlot* activeSlot = &lru->slotsData[lru->activeSlotIndex];
    if (activeSlot->activeHandle == 0) {
        return 0;
    }

    void* oldBuf = activeSlot->dataBuffer;
    activeSlot->dataBuffer = nullptr;
    if (oldBuf != nullptr) {
        TactFreeRaw(oldBuf);
    }

    const u64 nextIdx = (lru->activeSlotIndex + 1) % lru->slotCount;
    lru->activeSlotIndex = nextIdx;
    status = TactContainerSlotOpen(&lru->slotsData[nextIdx]);
    if (static_cast<u32>(status) == 0) {
        TactContainerSlotActivate(&lru->slotsData[lru->activeSlotIndex]);
        return 0;
    }
    return status;
}

} // namespace wow
