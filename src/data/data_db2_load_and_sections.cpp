#include "wow/data.h"

#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Db2FileHeader {
    u32 magic;
    u32 recordCount;
    u32 fieldCount;
    u32 recordSize;
    u32 stringTableSize;
    u8 pad14[0x18];
    u32 sectionDataSize;
    u32 totalFieldCount;
    u8 pad34[0x04];
    u32 palletSize;
    u8 pad3C[0x08];
    u32 sectionCount;
};

struct Db2SectionEntry {
    u64 tactKeyId;
    u32 fileOffset;
    u32 recordCount;
    u32 stringTableSize;
    u32 copyTableSize;
    u32 idOffset;
    u32 offsetMapSize;
    u32 relationshipSize;
    u32 palletCount;
};

struct Db2FieldMetaVec {
    u32 pad00;
    u32 byteSize;
    u32 storageType;
    u8 pad0C[0x0C];
};

struct Db2U32Array {
    u32* data;
    u64 count;
    u64 capAndFlags;
};

struct Db2ByteArray {
    u8* data;
    u64 count;
    u64 capAndFlags;
};

struct Db2MetaDesc {
    u8 pad00[0x08];
    u32 fileDataId;
    u8 pad0C[0x0C];
    i32 tableId;
    u8 isEncryptedFlag;
    u8 pad1D[0x3F];
    u32 tableHash;
};

struct Db2RuntimeVtbl {
    u8 pad00[0x28];
    void (*closeAndClear)(void* self, u8 flag);
    u8 pad30[0x68];
    void** (*getFileSlot)(void* self);
    void* slotA0;
    u8 (*loadSection)(void* self, void* info, void* file, u32 sectionIdx, u8 strict);
};

struct Db2ClientLoader {
    Db2RuntimeVtbl* vtbl;
    Db2MetaDesc* meta;
    Db2FieldMetaVec* fieldMetas;
    u64 fieldMetaCount;
    u64 pad20;
    Db2U32Array* palletVecs;
    u64 palletVecCount;
    u64 pad38;
    u8** commonBuffers;
    u64 commonBufCount;
    u64 commonBufCap;
    u8 pad58[0x18];
    u32 tableFlags;
    u8 pad74[0xAC];
    Db2FileHeader* header;
    Db2SectionEntry* sections;
    u8* recordData;
    u8 pad138[0x40];
    u32* fieldOffsets;
    u8 sectionFlags[0x30];
    u32 recordSizeCopy;
};

static u32 HashDb2FileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

static void ResizeDb2U32Array(Db2U32Array& arr, u64 newCount, const char* fileTag, u32 hash, void* (*allocFn)(u64, u32, const char*, u32, i32, u64), void (*freeFn)(void*, const char*, i32)) {
    if (newCount <= arr.count) {
        arr.count = newCount;
        return;
    }
    const u64 cap = arr.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (newCount > cap) {
        const u64 grown = cap + ((arr.capAndFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        const u64 targetCap = (grown >= newCount) ? grown : newCount;
        auto* newBuf = reinterpret_cast<u32*>(
            allocFn(targetCap * sizeof(u32), 0x24, fileTag, hash, 0xFB, 0));
        for (u64 i = 0; i < arr.count; ++i) {
            newBuf[i] = arr.data[i];
        }
        if ((arr.capAndFlags & 0x8000000000000000ULL) == 0) {
            freeFn(arr.data, fileTag, 0xFF);
        }
        arr.data = newBuf;
        arr.capAndFlags = targetCap;
    }
    for (u64 i = arr.count; i < newCount; ++i) {
        arr.data[i] = 0;
    }
    arr.count = newCount;
}

} // namespace

extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg);                                         // 0x1402050D0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                        // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                       // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                                        // 0x1404FFE30
extern std::uint32_t w97am_sf_size_1405ac060(void* f);                                                                  // 0x1405AC060
extern void w97am_sf_seek_1405af3c0(void* f, std::uint32_t off, std::int32_t mode);                                     // 0x1405AFFC0
struct W93eDataStore;
extern void w93e_ds_close_1405b9b60(W93eDataStore* ds, u8** p, i32* pos, i32* fl);                                      // 0x1405B9B60
struct WowClientDB2;
extern u8 Db2ReadExact(WowClientDB2* db2, void* fileHandle, void* dst, u32 bytes, u8 strict);                           // 0x140866920
extern void w95k_cas_name_1423891d0(u32 id, char* out, u64 cap);                                                       // 0x1423891D0

extern bool Db2ValidateHeader(Db2ClientLoader* loader, Db2FileHeader* hdr, u8 strict);                                  // 0x140864C60
extern bool Db2LoadSectionMeta(Db2ClientLoader* loader, u8* dsInfo, u8 strict, void* a, void* b, void* c);              // 0x140868940
extern bool Db2FinalizeSections(Db2ClientLoader* loader, void* a, void* b, void* c, u8 strict);                         // 0x14086A2F0
extern void Db2ReserveSectionVec(void* slot, u32 count);                                                                // 0x14086F760
extern void Db2ReserveFieldVec(Db2FieldMetaVec** slot, u32 count);                                                      // 0x14086F990
extern void Db2ResizePalletVecs(Db2U32Array** slot, u64 count);                                                         // 0x14086EE40

bool Db2LoadPalletAndCommonData(Db2ClientLoader* loader, void* fileHandle, u8 strict);

// 0x140866D40 (1882B) - Open, validate, and load a WDC3/DB2 file header, section table, field metadata, and sections
bool Db2LoadFile(Db2ClientLoader* loader, void* fileHandle, u8 strict) {
    static const char kFileTag[] = "DBCTypes.h";
    const u32 hash = HashDb2FileTag(kFileTag);

    if (void** fileSlot = loader->vtbl->getFileSlot(loader)) {
        *fileSlot = fileHandle;
    }

    w97am_sf_seek_1405af3c0(fileHandle, 0, 0);
    auto* hdr = reinterpret_cast<Db2FileHeader*>(
        w57a_AllocTagged(sizeof(Db2FileHeader), 0x24, kFileTag, hash, 0x4D2, 0));
    loader->header = hdr;
    auto* db2 = reinterpret_cast<WowClientDB2*>(loader);
    if (!Db2ReadExact(db2, fileHandle, hdr, sizeof(Db2FileHeader), strict)) {
        return false;
    }

    if (!Db2ValidateHeader(loader, hdr, strict)) {
        loader->vtbl->closeAndClear(loader, 1);
        return false;
    }

    const u32 secBytes = hdr->sectionCount * sizeof(Db2SectionEntry);
    auto* secs = reinterpret_cast<Db2SectionEntry*>(
        w57a_AllocTagged(secBytes, 0x24, kFileTag, hash, 0x4DD, 0));
    loader->sections = secs;
    if (!Db2ReadExact(db2, fileHandle, secs, secBytes, strict)) {
        return false;
    }

    Db2ReserveSectionVec(loader->sectionFlags, hdr->sectionCount);
    const u32 offBytes = hdr->fieldCount * sizeof(u32);
    auto* offsets = reinterpret_cast<u32*>(
        w57a_AllocTagged(offBytes, 0x24, kFileTag, hash, 0x4E4, 0));
    loader->fieldOffsets = offsets;
    if (offsets == nullptr || !Db2ReadExact(db2, fileHandle, offsets, offBytes, strict)) {
        return false;
    }

    if (hdr->recordCount != 0 && hdr->palletSize == 0) {
        return false;
    }
    if (hdr->palletSize != 0) {
        Db2ReserveFieldVec(&loader->fieldMetas, hdr->totalFieldCount);
        const bool ok = Db2ReadExact(db2, fileHandle, loader->fieldMetas, hdr->palletSize, strict) != 0;
        w57a_SMemFree(nullptr, kFileTag, 0xFF);
        if (!ok) {
            return false;
        }
    }

    if (!Db2LoadPalletAndCommonData(loader, fileHandle, strict)) {
        return false;
    }

    u32 extraSectionBytes = 0;
    u32 extraPalletBytes = 0;
    for (u32 i = 0; i < hdr->sectionCount; ++i) {
        extraSectionBytes += secs[i].offsetMapSize;
        extraPalletBytes += secs[i].palletCount * 8u;
    }

    const u32 copyBytes = (loader->meta->tableId == -1) ? (hdr->recordCount * 4u) : 0u;
    w97am_sf_seek_1405af3c0(fileHandle, 0, 1);
    const u32 expectedSize = hdr->recordCount * hdr->recordSize + hdr->stringTableSize +
        copyBytes + extraSectionBytes + extraPalletBytes;
    const u32 fileSize = w97am_sf_size_1405ac060(fileHandle);
    if (loader->meta->isEncryptedFlag == 0 && fileSize != expectedSize) {
        if (strict != 0) {
            char nameBuf[0x104]{};
            w95k_cas_name_1423891d0(loader->meta->fileDataId, nameBuf, sizeof(nameBuf));
            w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, nameBuf);
        }
        loader->vtbl->closeAndClear(loader, 1);
        return false;
    }

    loader->tableFlags = hdr->sectionDataSize;
    if (hdr->recordCount != 0 && loader->meta->isEncryptedFlag == 0) {
        const u32 dataBytes = hdr->recordCount * hdr->recordSize + hdr->stringTableSize + 8u;
        loader->recordData = reinterpret_cast<u8*>(
            w57a_AllocTagged(dataBytes, 0x24, kFileTag, hash, 0x529, 0));
        loader->recordSizeCopy = hdr->recordSize;
        if (loader->recordData == nullptr) {
            return false;
        }
    }

    u8 vecA[0x20]{};
    u8 vecB[0x20]{};
    u8 vecC[0x20]{};
    bool ok = true;
    for (u32 i = 0; i < hdr->sectionCount; ++i) {
        if (secs[i].tactKeyId != 0) {
            continue;
        }
        u8 dsInfo[0x20]{};
        *reinterpret_cast<i32*>(dsInfo + 0x1C) = -1;
        if (!loader->vtbl->loadSection(loader, dsInfo, fileHandle, i, strict)) {
            ok = false;
            break;
        }
        if (!Db2LoadSectionMeta(loader, dsInfo, strict, vecA, vecB, vecC)) {
            ok = false;
            break;
        }
    }
    if (ok) {
        ok = Db2FinalizeSections(loader, vecB, vecA, vecC, strict);
    }
    return ok;
}

// 0x140865E00 (1486B) - Resize and read DB2 pallet data and common data arrays from the open file stream
bool Db2LoadPalletAndCommonData(Db2ClientLoader* loader, void* fileHandle, u8 strict) {
    static const char kFileTag[] = "DBCTypes.h";
    const u32 hash = HashDb2FileTag(kFileTag);
    auto* db2 = reinterpret_cast<WowClientDB2*>(loader);

    for (u64 i = 0; i < loader->fieldMetaCount; ++i) {
        if (loader->fieldMetas[i].storageType != 3) {
            continue;
        }
        const u32 needed = loader->header->totalFieldCount;
        if (needed > loader->palletVecCount) {
            Db2ResizePalletVecs(&loader->palletVecs, needed);
            for (u64 k = loader->palletVecCount; k < needed; ++k) {
                loader->palletVecs[k] = {};
            }
            loader->palletVecCount = needed;
        }
        const u32 wordCount = loader->fieldMetas[i].byteSize >> 2;
        ResizeDb2U32Array(loader->palletVecs[i], wordCount, kFileTag, hash, w57a_AllocTagged, w57a_SMemFree);
        if (!Db2ReadExact(db2, fileHandle, loader->palletVecs[i].data, loader->fieldMetas[i].byteSize, strict)) {
            loader->vtbl->closeAndClear(loader, 1);
            return false;
        }
    }

    for (u64 i = 0; i < loader->fieldMetaCount; ++i) {
        if (loader->fieldMetas[i].storageType != 4) {
            continue;
        }
        const u32 needed = loader->header->totalFieldCount;
        if (needed > loader->commonBufCount) {
            const u64 cap = loader->commonBufCap & 0x7FFFFFFFFFFFFFFFULL;
            if (needed > cap) {
                const u64 grown = cap + ((loader->commonBufCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
                const u64 targetCap = (grown >= needed) ? grown : needed;
                auto** newBufs = reinterpret_cast<u8**>(
                    w57a_AllocTagged(targetCap * sizeof(u8*), 0x24, kFileTag, hash, 0xFB, 0));
                for (u64 k = 0; k < loader->commonBufCount; ++k) {
                    newBufs[k] = loader->commonBuffers[k];
                }
                if ((loader->commonBufCap & 0x8000000000000000ULL) == 0) {
                    w57a_SMemFree(loader->commonBuffers, kFileTag, 0xFF);
                }
                loader->commonBuffers = newBufs;
                loader->commonBufCap = targetCap;
            }
            for (u64 k = loader->commonBufCount; k < needed; ++k) {
                loader->commonBuffers[k] = nullptr;
            }
            loader->commonBufCount = needed;
        }
        const u32 byteSize = loader->fieldMetas[i].byteSize;
        loader->commonBuffers[i] = reinterpret_cast<u8*>(
            w57a_AllocTagged(byteSize, 0x24, kFileTag, hash, 0x406, 0));
        if (!Db2ReadExact(db2, fileHandle, loader->commonBuffers[i], byteSize, strict)) {
            loader->vtbl->closeAndClear(loader, 1);
            return false;
        }
    }

    (void)w92_memmove_1404ffe30;
    (void)w93e_ds_close_1405b9b60;
    return true;
}
