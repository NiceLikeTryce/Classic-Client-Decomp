#include "wow/voice_callback_table_move.h"

namespace wow {

struct VoiceCallableInfo {
    uint64_t byteSize;
    uint64_t alignment;
    uint8_t isRelocatable;
    uint8_t pad11[7];
};

struct VoiceCallableVtbl {
    uint64_t slot00;
    uint64_t slot08;
    void (*queryLayout)(void* self, VoiceCallableInfo* outInfo); // +16
    void (*moveConstructInto)(void* self, void* dstStorage);     // +24
};

extern void* VoiceCallbackAllocMem(uint64_t size, int32_t category, uint32_t tag, int32_t hash, int32_t line, int32_t flags);
extern void VoiceCallbackResetSlot(VoiceCallbackSlot* slot);
extern void VoiceCallbackMoveSlotHelperA(VoiceCallbackSlot* dst, VoiceCallbackSlot* src);
extern void VoiceCallbackMoveSlotHelperB(VoiceCallbackSlot* dst, VoiceCallbackSlot* src);

namespace {

inline void MoveInlineOrHeapSlot(VoiceCallbackSlot* dst, VoiceCallbackSlot* src) {
    dst->words[0] = 1;
    bool srcHeap = (src->words[0] & 1u) != 0;
    uintptr_t srcObjAddr = srcHeap
        ? (src->words[0] & ~uintptr_t(1))
        : reinterpret_cast<uintptr_t>(src);
    if (srcObjAddr == 0) {
        return;
    }

    auto* srcObj = reinterpret_cast<void*>(srcObjAddr);
    auto* vtbl = *reinterpret_cast<VoiceCallableVtbl**>(srcObj);
    VoiceCallableInfo info{};
    vtbl->queryLayout(srcObj, &info);

    if (info.isRelocatable == 0) {
        dst->words[0] = srcObjAddr | 1u;
        src->words[0] = 1;
        return;
    }

    bool needsHeap = (info.byteSize > 40 || info.alignment > 8);
    if (needsHeap && srcHeap) {
        dst->words[0] = srcObjAddr | 1u;
        src->words[0] = 1;
        return;
    }

    void* targetBuf = dst;
    if (needsHeap) {
        targetBuf = VoiceCallbackAllocMem(info.byteSize, 11, 0, 0, -6, 0);
        if (targetBuf != dst) {
            dst->words[0] = reinterpret_cast<uintptr_t>(targetBuf) | 1u;
        }
    }

    vtbl->moveConstructInto(srcObj, targetBuf);
    VoiceCallbackResetSlot(src);
}

} // namespace

VoiceCallbackTable* VoiceChatCallbackTableMoveCtor(VoiceCallbackTable* dst, VoiceCallbackTable* src) {
    MoveInlineOrHeapSlot(&dst->slots[0], &src->slots[0]);
    MoveInlineOrHeapSlot(&dst->slots[1], &src->slots[1]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[2], &src->slots[2]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[3], &src->slots[3]);
    MoveInlineOrHeapSlot(&dst->slots[4], &src->slots[4]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[5], &src->slots[5]);
    MoveInlineOrHeapSlot(&dst->slots[6], &src->slots[6]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[7], &src->slots[7]);
    MoveInlineOrHeapSlot(&dst->slots[8], &src->slots[8]);
    MoveInlineOrHeapSlot(&dst->slots[9], &src->slots[9]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[10], &src->slots[10]);
    MoveInlineOrHeapSlot(&dst->slots[11], &src->slots[11]);
    MoveInlineOrHeapSlot(&dst->slots[12], &src->slots[12]);
    MoveInlineOrHeapSlot(&dst->slots[13], &src->slots[13]);
    MoveInlineOrHeapSlot(&dst->slots[14], &src->slots[14]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[15], &src->slots[15]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[16], &src->slots[16]);
    MoveInlineOrHeapSlot(&dst->slots[17], &src->slots[17]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[18], &src->slots[18]);
    dst->slots[19].words[0] = 1;
    VoiceCallbackMoveSlotHelperB(&dst->slots[19], &src->slots[19]);
    MoveInlineOrHeapSlot(&dst->slots[20], &src->slots[20]);
    MoveInlineOrHeapSlot(&dst->slots[21], &src->slots[21]);
    MoveInlineOrHeapSlot(&dst->slots[22], &src->slots[22]);
    MoveInlineOrHeapSlot(&dst->slots[23], &src->slots[23]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[24], &src->slots[24]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[25], &src->slots[25]);
    VoiceCallbackMoveSlotHelperA(&dst->slots[26], &src->slots[26]);
    return dst;
}

} // namespace wow
