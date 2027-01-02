#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct UiMapRect {
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct UiMapAssignmentRow {
    float texMinY;
    float texMaxX;
    float texMaxY;
    float texMinX;
    float worldMinX;
    float worldMinY;
    u32 pad18;
    float worldMaxX;
    float worldMaxY;
    u8 regionTag[4];
};

struct Db2IterVtbl {
    void* pad0[5];
    UiMapAssignmentRow* (*getRow)(void* self, const i32* cursor); // +0x28
    void* pad1;
    void (*advance)(void* self, i32* cursor);                     // +0x38
};

struct Db2IterState {
    void* container;
    u8 pad08[8];
    i32 cursor;
    i32 mapId;
    void* heapBuf;
    u64 count;
    i64 cap;
    u8 inlineBuf[0x2000];
};

struct Db2RangeQuery {
    void* container;
    i32 key;
    i32 pad0C;
};

struct Db2RangeResult {
    i32 cursor;
    i32 pad04;
    void* heapBuf;
    u64 count;
    i64 cap;
    u8 inlineBuf[0x2000];
};

struct UiMapOverlayRef {
    u32 pad0;
    u8 idPayload[16];
};

} // namespace

extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                       // 0x14020BD90
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst);    // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);    // 0x1408644B0
extern u32 w94d_uimap_id_14165d1b0(const void* rec);                                    // 0x14165D1B0
extern u32 w94d_uimap_m2_14165d8f0(const void* rec);                                    // 0x14165D8F0
extern u32 w93d_uimap_flags_14165dad0(const void* rec);                                 // 0x14165DAD0
extern u32 w94d_uimap_link_a_14165e0a0(const void* rec);                                 // 0x14165E0A0

static u8 gUiMapTable[16]{};
static void* gUiMapAssignContainer = nullptr;
static const char kDb2TypesTag[] = "DBCTypes.h";
static const float kMinExtentEps = 0.0001f;

static inline void ReleaseRangeBuf(void** bufPtr, i64 cap) {
    if (cap >= 0 && *bufPtr != nullptr) {
        w57a_SMemFree(*bufPtr, kDb2TypesTag, 0xFF);
        *bufPtr = nullptr;
    }
}

// 0x14165EE00 (1524B) - Project a child UiMap assignment rect into parent UiMap UV bounds
bool UiMapProjectChildRectToParent(const UiMapOverlayRef* ref, UiMapRect* outRect) {
    const void* idPtr = ref->idPayload;
    const u32 uiMapId = w94d_uimap_m2_14165d8f0(idPtr);
    char recScratch[64]{};
    auto* uiMapRec = reinterpret_cast<const u8*>(
        w90_spell_get_record_1408644b0(gUiMapTable, uiMapId, 0, recScratch));
    if (uiMapRec == nullptr) {
        return false;
    }
    if (static_cast<std::int8_t>(w93d_uimap_flags_14165dad0(uiMapRec + 4)) < 0) {
        return false;
    }

    const u32 parentMapId = w94d_uimap_id_14165d1b0(idPtr);
    Db2RangeQuery parentQuery{ gUiMapAssignContainer, static_cast<i32>(parentMapId), 0 };
    Db2RangeResult parentRange{};
    parentRange.cursor = -1;
    parentRange.heapBuf = parentRange.inlineBuf;
    parentRange.cap = static_cast<i64>(0x8000000000000400ULL);
    db2_range_copy_140238650(&parentQuery, &parentRange);

    auto* parentVtbl = *reinterpret_cast<Db2IterVtbl**>(gUiMapAssignContainer);
    bool found = false;

    if (parentRange.cursor != -1) {
        for (i32 cur = parentRange.cursor; cur != -1; parentVtbl->advance(gUiMapAssignContainer, &cur)) {
            UiMapAssignmentRow* pRow = parentVtbl->getRow(gUiMapAssignContainer, &cur);
            if (static_cast<i32>(w94d_uimap_link_a_14165e0a0(pRow->regionTag)) < 0) {
                continue;
            }
            const float pWidth = pRow->worldMaxX - pRow->worldMinX;
            const float pHeight = pRow->worldMaxY - pRow->worldMinY;
            if (pWidth < kMinExtentEps || pHeight < kMinExtentEps) {
                continue;
            }

            Db2RangeQuery childQuery{ gUiMapAssignContainer, static_cast<i32>(uiMapId), 0 };
            Db2RangeResult childRange{};
            childRange.cursor = -1;
            childRange.heapBuf = childRange.inlineBuf;
            childRange.cap = static_cast<i64>(0x8000000000000400ULL);
            db2_range_copy_140238650(&childQuery, &childRange);

            const i32 parentArea = static_cast<i32>(w94d_uimap_link_a_14165e0a0(pRow->regionTag));
            UiMapAssignmentRow* matchedChild = nullptr;

            for (i32 cCur = childRange.cursor; cCur != -1; parentVtbl->advance(gUiMapAssignContainer, &cCur)) {
                UiMapAssignmentRow* cRow = parentVtbl->getRow(gUiMapAssignContainer, &cCur);
                const float cW = cRow->worldMaxX - cRow->worldMinX;
                const float cH = cRow->worldMaxY - cRow->worldMinY;
                if (cW < kMinExtentEps || cH < kMinExtentEps) {
                    continue;
                }
                if (static_cast<i32>(w94d_uimap_link_a_14165e0a0(cRow->regionTag)) == parentArea) {
                    matchedChild = cRow;
                    break;
                }
            }

            if (matchedChild != nullptr) {
                const float cW = matchedChild->worldMaxX - matchedChild->worldMinX;
                const float cH = matchedChild->worldMaxY - matchedChild->worldMinY;
                const float invW = 1.0f / cW;
                const float invH = 1.0f / cH;

                const float u0 = (pRow->worldMaxX - matchedChild->worldMinX) * invW;
                const float u1 = (pRow->worldMinX - matchedChild->worldMinX) * invW;
                const float v0 = (pRow->worldMaxY - matchedChild->worldMinY) * invH;
                const float v1 = (pRow->worldMinY - matchedChild->worldMinY) * invH;

                outRect->minX = (1.0f - u0) * matchedChild->texMinX + u0 * matchedChild->texMaxX;
                outRect->maxX = (1.0f - u1) * matchedChild->texMinX + u1 * matchedChild->texMaxX;
                outRect->minY = (1.0f - v0) * matchedChild->texMaxY + v0 * matchedChild->texMinY;
                outRect->maxY = (1.0f - v1) * matchedChild->texMaxY + v1 * matchedChild->texMinY;

                if ((outRect->maxY - outRect->minY) > kMinExtentEps &&
                    (outRect->maxX - outRect->minX) > kMinExtentEps) {
                    found = true;
                } else {
                    *outRect = {};
                }
            }

            ReleaseRangeBuf(&childRange.heapBuf, childRange.cap);
            if (found) {
                break;
            }
        }
    }

    ReleaseRangeBuf(&parentRange.heapBuf, parentRange.cap);
    return found;
}
