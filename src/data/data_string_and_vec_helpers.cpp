// Clean Tier 1 data reconstruction: texture summary formatter, pointer-vector move-assign, and 0x48-byte handle-vector copy-assign.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataTextureDebugInfo {
    u8 pad00[0x220];
    void* resourceObj;
    u8 pad228[0x08];
    u32 fileDataId;
    char debugName[0x100];
};
static_assert(offsetof(DataTextureDebugInfo, resourceObj) == 0x220, "resourceObj");
static_assert(offsetof(DataTextureDebugInfo, fileDataId) == 0x230, "fileDataId");
static_assert(offsetof(DataTextureDebugInfo, debugName) == 0x234, "debugName");

struct DataPtrVecOwner {
    u64 pad00;
    void** data;
    u64 size;
    u64 capFlags;
};

struct DataHandleEntry48 {
    u64 handle[2];
    u8 payload[0x31];
    u8 pad41[7];
};
static_assert(sizeof(DataHandleEntry48) == 0x48, "DataHandleEntry48");

struct DataHandleVec48 {
    DataHandleEntry48* data;
    u64 size;
    u64 capFlags;
};

extern char g_dataPtrVecTag;                                    // 0x142C21428
extern char g_dataHandleVec48Tag;                               // 0x142C21CD8

extern "C" void FormatDataTextureDesc(const DataTextureDebugInfo* tex, char* buf, u32 cap, u32 flags); // 0x1408F2F30
extern "C" void AppendDataTextureFmt(char* dst, const char* fmt, ...);                                 // 0x1408F7AA0
extern "C" const char* GetDataTextureResourceName(void* resObj, char* buf, u32 cap);                   // 0x1414C43C0
extern "C" void* DataVecGrowPtrs(void* vec, u64 needed);                                               // 0x140AAD5B0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void CloneDataTaggedHandle(u64 dst[2], const u64 src[2]);                                        // 0x1402250A0

static inline u32 DataVec48Fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline void AppendBoundedCStr(char* dst, std::size_t maxLen, const char* src) {
    char* cur = dst;
    std::size_t rem = maxLen;
    while (rem > 0 && *cur != '\0') {
        ++cur;
        --rem;
    }
    std::size_t cap = maxLen - static_cast<std::size_t>(cur - dst);
    if (cap == 0) {
        return;
    }
    while (*src != '\0') {
        if (cap > 1) {
            *cur++ = *src;
            --cap;
        }
        ++src;
    }
    *cur = '\0';
}

// 0x1408F87D0 (716B)
void DumpDataTextureSummary(
    const DataTextureDebugInfo* tex,
    u32 indent,
    void (*emitFn)(const char* text, u64 len, void* userCtx),
    void* userCtx) {
    char lineBuf[0x100];
    char descBuf[0x400];
    if (indent != 0) {
        std::memset(lineBuf, '.', indent);
    }
    lineBuf[indent] = '\0';
    FormatDataTextureDesc(tex, descBuf, sizeof(descBuf), 0u);
    AppendDataTextureFmt(lineBuf, "Texture %s ", descBuf);

    if (tex->resourceObj != nullptr) {
        AppendBoundedCStr(lineBuf, sizeof(lineBuf), "+");
        char resNameBuf[0x104];
        const char* resName = GetDataTextureResourceName(tex->resourceObj, resNameBuf, sizeof(resNameBuf));
        AppendBoundedCStr(lineBuf, sizeof(lineBuf), resName);
    } else if (tex->debugName[0] != '\0') {
        AppendBoundedCStr(lineBuf, sizeof(lineBuf), "-");
        AppendBoundedCStr(lineBuf, sizeof(lineBuf), tex->debugName);
    } else if (tex->fileDataId != 0) {
        AppendDataTextureFmt(lineBuf, "-FileData ID %d", tex->fileDataId);
    } else {
        AppendBoundedCStr(lineBuf, sizeof(lineBuf), "?");
    }

    AppendBoundedCStr(lineBuf, sizeof(lineBuf), "\n");
    u64 len = 0;
    while (lineBuf[len] != '\0') {
        ++len;
    }
    emitFn(lineBuf, len, userCtx);
}

// 0x140AAB9C0 (295B)
bool MoveAssignDataPtrVec(DataPtrVecOwner* dst, DataPtrVecOwner* src) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    if (dst == src) {
        return false;
    }
    if (static_cast<std::int64_t>(dst->capFlags) >= 0) {
        Adapt_w57a_SMemFree(dst->data, &g_dataPtrVecTag, -6, 0);
        dst->data = nullptr;
    }
    if (static_cast<std::int64_t>(src->capFlags) >= 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->capFlags &= kInlineFlag;
        return true;
    }

    dst->size = 0;
    const u64 n = src->size;
    if (n > (dst->capFlags & kCapMask) || static_cast<std::int64_t>(dst->capFlags) >= 0) {
        dst->data = static_cast<void**>(DataVecGrowPtrs(&dst->data, n));
        dst->capFlags = n & kCapMask;
    }
    std::memcpy(dst->data, src->data, n * sizeof(void*));
    dst->size = n;
    return true;
}

// 0x140C35CA0 (734B)
DataHandleVec48* CopyAssignDataHandleVec48(DataHandleVec48* dst, const DataHandleVec48* src) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    if (dst == src) {
        return dst;
    }

    const u64 srcSize = src->size;
    const u64 dstSize = dst->size;
    if (srcSize <= dstSize) {
        std::memcpy(dst->data, src->data, srcSize * sizeof(DataHandleEntry48));
        dst->size = srcSize;
        return dst;
    }

    const u64 dstCap = dst->capFlags & kCapMask;
    if (srcSize <= dstCap) {
        std::memcpy(dst->data, src->data, dstSize * sizeof(DataHandleEntry48));
        for (u64 i = dstSize; i < srcSize; ++i) {
            const DataHandleEntry48& s = src->data[i];
            DataHandleEntry48& d = dst->data[i];
            d.handle[0] = s.handle[0];
            d.handle[1] = s.handle[1];
            if (((d.handle[1] >> 58) & 0xFDu) != 0) {
                const u64 zero[2] = {0, 0};
                CloneDataTaggedHandle(d.handle, zero);
            }
            std::memcpy(d.payload, s.payload, sizeof(d.payload));
        }
        dst->size = srcSize;
        return dst;
    }

    if (static_cast<std::int64_t>(dst->capFlags) >= 0) {
        Adapt_w57a_SMemFree(dst->data, &g_dataHandleVec48Tag, -6, 0);
        dst->data = nullptr;
    }
    auto* nextBuf = static_cast<DataHandleEntry48*>(
        Adapt_w57a_AllocTagged(srcSize * sizeof(DataHandleEntry48), 0xBu, &g_dataHandleVec48Tag, -6, DataVec48Fnv1a(&g_dataHandleVec48Tag)));
    for (u64 i = 0; i < srcSize; ++i) {
        const DataHandleEntry48& s = src->data[i];
        DataHandleEntry48& d = nextBuf[i];
        d.handle[0] = s.handle[0];
        d.handle[1] = s.handle[1];
        if (((d.handle[1] >> 58) & 0xFDu) != 0) {
            const u64 zero[2] = {0, 0};
            CloneDataTaggedHandle(d.handle, zero);
        }
        std::memcpy(d.payload, s.payload, sizeof(d.payload));
    }
    dst->data = nextBuf;
    dst->size = srcSize;
    dst->capFlags = srcSize & kCapMask;
    return dst;
}
