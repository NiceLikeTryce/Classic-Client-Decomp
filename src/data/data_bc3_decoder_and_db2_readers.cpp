// Clean Tier 1 data reconstruction: BC3/DXT5 decoder, SmallVec128/24 resizers, DB2 float column reader, and inline pointer spill.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct Bc3ImageDims {
    i32 width;
    i32 height;
};

struct SmallVecHeader128 {
    u8* data;
    u64 count;
    std::int64_t capFlags;
};

struct SmallVecHeader24 {
    u8* data;
    u64 count;
    std::int64_t capFlags;
};

struct Db2TableMeta {
    u8 pad00[0x10];
    u32* columnDesc;
    u8 pad18[0x28];
    u8* sparseTable;
    u8 pad48[0xF8];
    u8* copyTable;
};

struct InlinePtrArray {
    u64 inlineSlots[4];
    u8 pad20[0x60];
    u32 count;
};
static_assert(offsetof(InlinePtrArray, count) == 0x80, "count");

struct DynPtrArray {
    u32 count;
    u32 pad04;
    u64* data;
    u32 capacity;
    u32 pad14;
};

extern char g_smallVec128Tag;                                   // 0x142C215C8
extern u8 g_db2TableA[0x200];                                   // 0x142D0E330
extern u32 g_db2FallbackIdA;                                    // 0x142D0E4D8
extern u8 g_db2TableB[0x200];                                   // 0x142D0F2B0
extern u32 g_db2FallbackIdB;                                    // 0x142D0F458
extern u8* g_db2FallbackMetaA;                                  // 0x142752D10
extern u8* g_db2FallbackMetaB;                                  // 0x142754080

extern "C" void Bc3DecodeColorPalette(const u8* colorBlock, u8* outPalette);                // 0x14061C880
extern "C" void Bc3DecodeAlphaPalette(u8* alphaTable);                                      // 0x1406213C0
extern "C" void Bc3DecodeFallback(const Bc3ImageDims* dims, const u8* src, u32 srcStride, u8* dst, u32 dstStride); // 0x140A39D40
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void DataElem128Dtor(void* elem);                                                // 0x1406DB640
extern "C" void* w93c_dress_tmp_140c4a3e0(void* _p0); // 0x140C4A3E0
static inline void Call_w93c_dress_tmp_140c4a3e0(void* a0) { w93c_dress_tmp_140c4a3e0(reinterpret_cast<void*>(a0)); }
extern "C" void w90c_vec144_elem_copy_140aeaa00(void* dst, const void* src);                            // 0x140AEB600
extern "C" void DataSmallVec24Grow(SmallVecHeader24* vec, u64 newCount);                    // 0x14189F7E0
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 unk, char* out); // 0x1408644B0
static inline u8* Call_w90_spell_get_record_1408644b0(void* a0, u32 a1, u32 a2, u32* a3) { return reinterpret_cast<u8*>(w90_spell_get_record_1408644b0(a0, a1, static_cast<u64>(a2), reinterpret_cast<char*>(a3))); }
extern "C" Db2TableMeta* DataDb2MetaA();                                                    // 0x14082CB90
extern "C" Db2TableMeta* DataDb2MetaB();                                                    // 0x140830D10
extern "C" void DataDynPtrArrayGrow(DynPtrArray* arr, u32 addCount, void* retAddr);         // 0x141318C80

static constexpr std::int64_t kDataCapMask = 0x7FFFFFFFFFFFFFFFLL;

static inline u32 DataFnv1a32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

// 0x140A3C000 (648B)
void DecodeBc3TextureBlocks(const Bc3ImageDims* dims, const u8* src, u32 srcStride, u8* dst, u32 dstStride) {
    if (dims->width < 4 || dims->height < 4 || (dims->width & 3) != 0 || (dims->height & 3) != 0) {
        Bc3DecodeFallback(dims, src, srcStride, dst, dstStride);
        return;
    }

    const u8* rowSrc = src;
    u8* rowDstBase = dst;
    for (i32 by = 0; by < dims->height; by += 4) {
        u8* dstRows[4] = {
            rowDstBase,
            rowDstBase + dstStride,
            rowDstBase + dstStride * 2u,
            rowDstBase + dstStride * 3u,
        };
        const u8* block = rowSrc;
        for (i32 bx = 0; bx < dims->width; bx += 4) {
            u8 colorPalette[16]{};
            Bc3DecodeColorPalette(block + 8, colorPalette);

            u8 alphaPalette[8]{};
            alphaPalette[0] = block[0];
            alphaPalette[1] = block[1];
            Bc3DecodeAlphaPalette(alphaPalette);

            i32 bitPos = 0;
            for (int y = 0; y < 4; ++y) {
                u8* outPx = dstRows[y];
                u8 colorIdxByte = block[12 + y];
                for (int x = 0; x < 4; ++x) {
                    u32 byteIdx = static_cast<u32>(bitPos) >> 3;
                    u32 shift = static_cast<u32>(bitPos) & 7u;
                    u32 alphaIdx = ((block[2 + byteIdx] >> shift) |
                                    (block[3 + byteIdx] << (8u - shift))) & 7u;
                    u32 colorIdx = colorIdxByte & 3u;
                    colorIdxByte >>= 2;
                    bitPos += 3;

                    const u8* rgb = &colorPalette[colorIdx * 4u];
                    outPx[0] = rgb[0];
                    outPx[1] = rgb[1];
                    outPx[2] = rgb[2];
                    outPx[3] = alphaPalette[alphaIdx];
                    outPx += 4;
                }
                dstRows[y] = outPx;
            }
            block += 16;
        }
        rowSrc += srcStride;
        rowDstBase += dstStride * 4u;
    }
}

// 0x140BCF900 (529B)
void ResizeSmallVec128(SmallVecHeader128* vec, u64 newCount) {
    u64 oldCount = vec->count;
    if (newCount < oldCount) {
        for (u64 i = newCount; i < oldCount; ++i) {
            DataElem128Dtor(vec->data + (i << 7));
        }
        vec->count = newCount;
        return;
    }
    if (newCount == oldCount) {
        return;
    }

    u64 curCap = static_cast<u64>(vec->capFlags & kDataCapMask);
    if (newCount > curCap) {
        u64 grown = curCap + (curCap >> 1);
        u64 targetCap = (grown < newCount) ? newCount : grown;
        vec->capFlags = static_cast<std::int64_t>((static_cast<u64>(vec->capFlags) & ~static_cast<u64>(kDataCapMask)) |
                                                  (targetCap & static_cast<u64>(kDataCapMask)));

        u32 hash = DataFnv1a32(&g_smallVec128Tag);
        u8* newBuf = static_cast<u8*>(Adapt_w57a_AllocTagged(targetCap << 7, 0xBu, &g_smallVec128Tag, -6, hash));
        for (u64 i = 0; i < oldCount; ++i) {
            u8* srcElem = vec->data + (i << 7);
            u8* dstElem = newBuf + (i << 7);
            w90c_vec144_elem_copy_140aeaa00(dstElem, srcElem);
            std::memcpy(dstElem + 0x78, srcElem + 0x78, 4u);
        }
        for (u64 i = 0; i < oldCount; ++i) {
            DataElem128Dtor(vec->data + (i << 7));
        }
        if (vec->capFlags >= 0) {
            Adapt_w57a_SMemFree(vec->data, &g_smallVec128Tag, -6, 0);
        }
        vec->data = newBuf;
        vec->capFlags &= kDataCapMask;
    }

    for (u64 i = oldCount; i < newCount; ++i) {
        u8* elem = vec->data + (i << 7);
        Call_w93c_dress_tmp_140c4a3e0(elem);
        std::memset(elem + 0x78, 0, 4u);
    }
    vec->count = newCount;
}

// 0x14189F920 (256B)
void ResizeSmallVec24(SmallVecHeader24* vec, u64 newCount) {
    u64 oldCount = vec->count;
    if (newCount < oldCount) {
        u64 moveBytes = (oldCount - newCount) * 24u;
        if (moveBytes != 0) {
            std::memmove(vec->data + newCount * 24u, vec->data + oldCount * 24u, moveBytes);
        }
        vec->count = newCount;
        return;
    }
    if (newCount > oldCount) {
        DataSmallVec24Grow(vec, newCount);
        for (u64 i = oldCount; i < newCount; ++i) {
            std::memset(vec->data + i * 24u, 0, 24u);
        }
        vec->count = newCount;
    }
}

// 0x1417F35A0 (463B)
float ReadDb2FloatArrayColumn(u32 flags, u32 recordId, i32 columnIdx) {
    u32 outIdx = 0;
    const bool useTableA = ((flags >> 9) & 1u) != 0;
    u8* tablePtr = useTableA ? g_db2TableA : g_db2TableB;
    u32 fallbackId = useTableA ? g_db2FallbackIdA : g_db2FallbackIdB;

    u8* rec = Call_w90_spell_get_record_1408644b0(tablePtr, recordId, 0u, &outIdx);
    if (rec == nullptr) {
        rec = Call_w90_spell_get_record_1408644b0(tablePtr, fallbackId, 0u, &outIdx);
        if (rec == nullptr) {
            return 0.0f;
        }
    }

    Db2TableMeta* meta = useTableA ? DataDb2MetaA() : DataDb2MetaB();
    u8* copyInfo = meta->copyTable;
    if (copyInfo != nullptr) {
        u32 rowCount = *reinterpret_cast<u32*>(copyInfo + 0x40);
        u32 rowSize = *reinterpret_cast<u32*>(copyInfo + 0x30);
        u8* basePtr = *reinterpret_cast<u8**>(copyInfo + 0x08);
        if (static_cast<u64>(rec - basePtr) < static_cast<u64>(rowCount) * rowSize) {
            u32* colDesc = meta->columnDesc;
            if (colDesc[8] != 4u) {
                return 0.0f;
            }
            u32 bitOffset = colDesc[9];
            u32 shift = 64u - colDesc[10];
            u64 rawBits = 0;
            std::memcpy(&rawBits, rec + (bitOffset >> 3), sizeof(rawBits));
            u32 rowIdx = static_cast<u32>((rawBits << (shift - (bitOffset & 7u))) >> shift);
            float* floatBase = *reinterpret_cast<float**>(meta->sparseTable + 0x08);
            return floatBase[static_cast<std::int64_t>(rowIdx) * 7 + columnIdx];
        }
    }

    u8* fallbackMeta = useTableA ? g_db2FallbackMetaA : g_db2FallbackMetaB;
    i32 colOff = *reinterpret_cast<i32*>(fallbackMeta + 4);
    float* floatVals = reinterpret_cast<float*>(rec + colOff);
    return floatVals[columnIdx];
}

// 0x14130FA50 (268B)
void SpillInlinePointerArray(InlinePtrArray* arr) {
    u32 inlineCount = (arr->count > 4u) ? 4u : arr->count;
    u64 savedInline[4]{};
    if (inlineCount != 0) {
        std::memmove(savedInline, arr->inlineSlots, static_cast<u64>(inlineCount) << 3);
    }

    u32 totalCount = arr->count;
    DynPtrArray* dyn = reinterpret_cast<DynPtrArray*>(arr);
    dyn->count = 0u;
    dyn->data = nullptr;
    dyn->capacity = 0u;
    dyn->pad14 = 0u;
    DataDynPtrArrayGrow(dyn, inlineCount, nullptr);
    for (u32 i = 0; i < inlineCount; ++i) {
        dyn->data[dyn->count + i] = savedInline[i];
    }
    dyn->count += inlineCount;

    u32 remain = totalCount - inlineCount;
    DataDynPtrArrayGrow(dyn, remain, nullptr);
    for (u32 i = 0; i < remain; ++i) {
        dyn->data[dyn->count + i] = arr->inlineSlots[inlineCount + i];
    }
    dyn->count += remain;
    arr->count = 0xFFFFFFFFu;
}