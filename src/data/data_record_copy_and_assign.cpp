// Clean Tier 1 data reconstruction: large composite record assignment and range uninitialized-copy helpers.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataOwnedVec {
    void* data;
    u64 size;
    u64 capFlags;
};

struct DataComposite2C0 {
    u8 headerA[0x3C];
    u32 valueWord3C;
    u8 block40[0x28];
    u8 block68[0x60];
    u8 vecC8[0x24];
    u32 tailEC[6];
    u8 pad104[4];
    u8 block108[0x6C];
    u8 pad174[4];
    u8 subA178[0x18];
    u8 subB190[0x18];
    u8 mid1A8[0xE0];
    u8 subC288[0x18];
    u8 flag2A0;
    u8 pad2A1[7];
    u8 tail2A8[0x18];
};
static_assert(offsetof(DataComposite2C0, subA178) == 0x178, "subA178");
static_assert(offsetof(DataComposite2C0, subB190) == 0x190, "subB190");
static_assert(offsetof(DataComposite2C0, subC288) == 0x288, "subC288");
static_assert(offsetof(DataComposite2C0, flag2A0) == 0x2A0, "flag2A0");
static_assert(sizeof(DataComposite2C0) == 0x2C0, "DataComposite2C0");

struct DataProfile278 {
    u8 idBlock[0x18];
    char name[0x31];
    u8 flags49[4];
    u8 pad4D[3];
    DataOwnedVec vec50;
    u8 flag68;
    u8 pad69[3];
    u8 block6C[0x41];
    u8 flagAD;
    u8 padAE[2];
    u64 ptrB0;
    u16 wordB8;
    u8 padBA[2];
    u32 valBC;
    u32 valC0;
    u32 valC4;
    u8 treeC8[0x18];
    DataOwnedVec vecE0;
    u32 valF8;
    u32 valFC;
    u8 tail100[0x178];
};
static_assert(offsetof(DataProfile278, vec50) == 0x50, "vec50");
static_assert(offsetof(DataProfile278, treeC8) == 0xC8, "treeC8");
static_assert(offsetof(DataProfile278, vecE0) == 0xE0, "vecE0");
static_assert(offsetof(DataProfile278, tail100) == 0x100, "tail100");
static_assert(sizeof(DataProfile278) == 0x278, "DataProfile278");

struct DataBulkEntry55B0 {
    u64 id00;
    u32 val08;
    u32 val0C;
    u64 handleA[2];
    u64 handleB[2];
    u32 val30;
    u32 val34;
    u64 val38;
    u8 payload[0x5560];
    u8 flag55A0;
    u8 pad55A1[7];
    u8 flag55A8;
    u8 pad55A9[3];
    u32 val55AC;
};
static_assert(sizeof(DataBulkEntry55B0) == 0x55B0, "DataBulkEntry55B0");

struct DataSmallEntry128 {
    u32 id00;
    u8 body[0x100];
    u32 val104;
    u8 flag108;
    u8 pad109[3];
    u32 val10C;
    u64 strPtr;
    u32 strLen;
    u8 strInline;
    u8 pad11D[3];
    u32 tail120;
    u32 pad124;
};
static_assert(sizeof(DataSmallEntry128) == 0x128, "DataSmallEntry128");

extern char g_dataProfileTagA;                                  // 0x142BE7BE0
extern char g_dataProfileTagB;                                  // 0x142BE7368

extern "C" void DataCopySub178(void* dst, const void* src);     // 0x140A87C80
extern "C" void DataCopySub190(void* dst, const void* src);     // 0x140A87AC0
extern "C" void DataCopySub288(void* dst, const void* src);     // 0x140B88F40
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void DataCopyProfileVec50(DataOwnedVec* dst, const DataOwnedVec* src);  // 0x140B63AC0
extern "C" void DataClearProfileTreeC8(void* tree);                                // 0x140A430E0
extern "C" void DataCopyProfileTreeC8(void* dst, const void* src);                 // 0x140B673C0
extern "C" void DataCopyProfileVecE0(DataOwnedVec* dst, const DataOwnedVec* src);  // 0x140444350
extern "C" void CloneDataHandle170(u64 dst[2], const u64 src[2]);                     // 0x1409DE190
extern "C" void CloneDataTaggedHandle(u64 dst[2], const u64 src[2]);                     // 0x1402250A0
extern "C" void DataCopyBulkPayload(void* dst, const void* src);                   // 0x140AEA640
struct W97jDynStr;
extern "C" void w97j_dyn_clear_1423639c0(W97jDynStr* _p0); // 0x1423645C0
static inline void Call_w97j_dyn_clear_1423639c0(void* a0) { w97j_dyn_clear_1423639c0(reinterpret_cast<W97jDynStr*>(a0)); }

// 0x140C6B110 (974B)
bool AssignDataComposite2C0(DataComposite2C0* dst, const DataComposite2C0* src) {
    dst->valueWord3C = src->valueWord3C;
    std::memcpy(dst->vecC8, src->vecC8, sizeof(dst->vecC8));
    if (dst->flag2A0 != src->flag2A0) {
        dst->flag2A0 = src->flag2A0;
    }
    std::memcpy(dst->headerA, src->headerA, sizeof(dst->headerA));
    std::memcpy(dst->block40, src->block40, sizeof(dst->block40));
    std::memcpy(dst->block68, src->block68, sizeof(dst->block68));
    std::memcpy(dst->tailEC, src->tailEC, sizeof(dst->tailEC));
    std::memcpy(dst->block108, src->block108, sizeof(dst->block108));
    DataCopySub178(dst->subA178, src->subA178);
    DataCopySub190(dst->subB190, src->subB190);
    std::memcpy(dst->mid1A8, src->mid1A8, sizeof(dst->mid1A8));
    DataCopySub288(dst->subC288, src->subC288);
    dst->flag2A0 = src->flag2A0;
    std::memcpy(dst->tail2A8, src->tail2A8, sizeof(dst->tail2A8));
    return true;
}

// 0x140B52EB0 (926B)
bool AssignDataProfile278(DataProfile278* dst, const DataProfile278* src) {
    if (dst == src) {
        return false;
    }
    std::memcpy(dst->idBlock, src->idBlock, sizeof(dst->idBlock));
    std::memcpy(dst->flags49, src->flags49, sizeof(dst->flags49));
    dst->flag68 = src->flag68;
    std::memcpy(dst->block6C, src->block6C, sizeof(dst->block6C));
    dst->ptrB0 = src->ptrB0;
    dst->wordB8 = src->wordB8;
    dst->valBC = src->valBC;
    dst->valFC = src->valFC;

    for (std::size_t i = 0; i < 0x30u; ++i) {
        const char ch = src->name[i];
        dst->name[i] = ch;
        if (ch == '\0') {
            break;
        }
        if (i == 0x2Fu) {
            dst->name[0x30] = '\0';
        }
    }

    if (&dst->vec50 != &src->vec50) {
        if (static_cast<std::int64_t>(dst->vec50.capFlags) >= 0) {
            Adapt_w57a_SMemFree(dst->vec50.data, &g_dataProfileTagA, -6, 0);
            dst->vec50.data = nullptr;
        }
        DataCopyProfileVec50(&dst->vec50, &src->vec50);
    }

    dst->flagAD = src->flagAD;
    dst->valC0 = src->valC0;
    dst->valC4 = src->valC4;
    if (&dst->treeC8 != &src->treeC8) {
        DataClearProfileTreeC8(dst->treeC8);
        DataCopyProfileTreeC8(dst->treeC8, src->treeC8);
    }

    if (&dst->vecE0 != &src->vecE0) {
        if (static_cast<std::int64_t>(dst->vecE0.capFlags) >= 0) {
            Adapt_w57a_SMemFree(dst->vecE0.data, &g_dataProfileTagB, -6, 0);
            dst->vecE0.data = nullptr;
        }
        DataCopyProfileVecE0(&dst->vecE0, &src->vecE0);
    }

    dst->valF8 = src->valF8;
    std::memcpy(dst->tail100, src->tail100, sizeof(dst->tail100));
    return true;
}

// 0x140ABA650 (313B)
DataBulkEntry55B0* CopyRangeBulkEntry55B0(const DataBulkEntry55B0* first, const DataBulkEntry55B0* last, DataBulkEntry55B0* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->id00 = first->id00;
            dst->val08 = first->val08;
            dst->val0C = first->val0C;
            dst->handleA[0] = first->handleA[0];
            dst->handleA[1] = first->handleA[1];
            const u64 tagA = dst->handleA[1] >> 58;
            if (tagA != 0 && tagA != 0x1Du) {
                const u64 zero[2] = {0, 0};
                CloneDataHandle170(dst->handleA, zero);
            }
            dst->handleB[0] = first->handleB[0];
            dst->handleB[1] = first->handleB[1];
            if (((dst->handleB[1] >> 58) & 0xFDu) != 0) {
                const u64 zero[2] = {0, 0};
                CloneDataTaggedHandle(dst->handleB, zero);
            }
            dst->val30 = first->val30;
            dst->val34 = first->val34;
            dst->val38 = first->val38;
            DataCopyBulkPayload(dst->payload, first->payload);
            dst->flag55A0 = first->flag55A0;
            dst->flag55A8 = first->flag55A8;
            dst->val55AC = first->val55AC;
        }
        ++first;
        ++dst;
    }
    return dst;
}

// 0x140ABA890 (335B)
DataSmallEntry128* MoveRangeSmallEntry128(DataSmallEntry128* first, DataSmallEntry128* last, DataSmallEntry128* dst) {
    while (first != last) {
        if (dst != nullptr) {
            dst->id00 = first->id00;
            std::memcpy(dst->body, first->body, sizeof(dst->body));
            dst->val104 = first->val104;
            dst->flag108 = first->flag108;
            dst->val10C = first->val10C;
            dst->strPtr = 0;
            dst->strLen = 0;
            dst->strInline = 0;
            if (&first->strPtr != &dst->strPtr) {
                Call_w97j_dyn_clear_1423639c0(&dst->strPtr);
                dst->strPtr = first->strPtr;
                dst->strLen = first->strLen;
                dst->strInline = first->strInline;
                first->strInline = 0;
            }
            dst->tail120 = first->tail120;
        }
        ++first;
        ++dst;
    }
    return dst;
}