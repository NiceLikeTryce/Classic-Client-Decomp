#include "wow/core.h"

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern const char g_blzDequeMapType[];                                                         // 0x142C535C0
extern const char g_blzDequeElemType[];                                                        // 0x142C53610

void* dq_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero);       // 0x14020BCA0
i64 dq_smem_free(void* ptr, const char* file, i32 line, i32 flags);                            // 0x14020BD90
void* dq_memmove(void* dst, const void* src, u64 len);                                         // 0x1404FFE30
void* dq_memset(void* dst, i32 val, u64 len);                                                  // 0x140500610
}

namespace {

constexpr char kTransXmlHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\TransXML.h";
constexpr char kTransXmlCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\TransXML.cpp";

__forceinline i32 Fnv1aTypeName(const char* name) {
    u32 hash = 2166136261u;
    for (const char* p = name; *p != '\0'; ++p) {
        hash = (static_cast<u8>(*p) ^ hash) * 16777619u;
    }
    return static_cast<i32>(hash);
}

__forceinline i32 Fnv1aLiteralPath(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

} // namespace

// 0x141C56980 (113B)
void* TransXmlBufferAssign(TransXmlBuffer* buf, const void* src, u32 len) {
    if (len > buf->capacity) {
        dq_smem_free(buf->data, kTransXmlHeaderPath, 159, 0);
        buf->data = nullptr;
        buf->length = 0;
        buf->capacity = 0;
        buf->data = static_cast<u8*>(dq_smem_alloc(
            len, 3,
            static_cast<u32>(reinterpret_cast<uintptr_t>(kTransXmlCppPath)),
            Fnv1aLiteralPath(kTransXmlCppPath), 66, 0));
    }
    buf->capacity = len;
    buf->length = len;
    return dq_memmove(buf->data, src, len);
}

template <u32 kElemSize, u32 kBlockShift>
u8* BlzDequeEmplaceBack(BlzDequeBase* dq) {
    constexpr u64 kBlockCount = 1ULL << kBlockShift;
    constexpr u64 kBlockMask = kBlockCount - 1ULL;

    const u64 curSize = dq->size;
    u64 curOff = dq->offset;
    if (((curSize + curOff) & kBlockMask) == 0) {
        u64 newMapSize = dq->mapSize;
        if (newMapSize <= ((curSize + kBlockCount) >> kBlockShift)) {
            if (newMapSize != 0) {
                const u64 target = newMapSize + 1ULL;
                while (newMapSize < target) {
                    newMapSize *= 2ULL;
                }
            } else {
                newMapSize = 8ULL;
            }
            u8** newMap = static_cast<u8**>(dq_smem_alloc(
                8ULL * newMapSize, 11,
                static_cast<u32>(reinterpret_cast<uintptr_t>(g_blzDequeMapType)),
                Fnv1aTypeName(g_blzDequeMapType), -6, 0));
            const u64 oldMapSize = dq->mapSize;
            const u64 headBlock = (oldMapSize - 1ULL) & (dq->offset >> kBlockShift);
            dq_memmove(newMap, dq->map + headBlock, 8ULL * (oldMapSize - headBlock));
            dq_memmove(newMap + (dq->mapSize - headBlock), dq->map, 8ULL * headBlock);
            dq_memset(newMap + dq->mapSize, 0, 8ULL * (newMapSize - dq->mapSize));
            dq_smem_free(dq->map, g_blzDequeMapType, -6, 0);
            dq->offset &= kBlockMask;
            curOff = dq->offset;
            dq->map = newMap;
            dq->mapSize = newMapSize;
        }
    }

    const u64 idx = dq->size + curOff;
    dq->size = dq->size + 1ULL;
    const u64 blockIdx = (idx >> kBlockShift) & (dq->mapSize - 1ULL);
    if (dq->map[blockIdx] == nullptr) {
        dq->map[blockIdx] = static_cast<u8*>(dq_smem_alloc(
            kElemSize * kBlockCount, 11,
            static_cast<u32>(reinterpret_cast<uintptr_t>(g_blzDequeElemType)),
            Fnv1aTypeName(g_blzDequeElemType), -6, 0));
    }
    return dq->map[blockIdx] + kElemSize * (idx & kBlockMask);
}

#define INST_BLZ_DEQUE(SZ) \
    template u8* BlzDequeEmplaceBack<SZ, 2>(BlzDequeBase*); \
    template u8* BlzDequeEmplaceBack<SZ, 3>(BlzDequeBase*); \
    template u8* BlzDequeEmplaceBack<SZ, 4>(BlzDequeBase*); \
    template u8* BlzDequeEmplaceBack<SZ, 5>(BlzDequeBase*);

INST_BLZ_DEQUE(4)
INST_BLZ_DEQUE(8)
INST_BLZ_DEQUE(12)
INST_BLZ_DEQUE(16)
INST_BLZ_DEQUE(20)
INST_BLZ_DEQUE(24)
INST_BLZ_DEQUE(32)
INST_BLZ_DEQUE(40)
INST_BLZ_DEQUE(48)
INST_BLZ_DEQUE(56)
INST_BLZ_DEQUE(64)
INST_BLZ_DEQUE(72)
INST_BLZ_DEQUE(80)
INST_BLZ_DEQUE(96)
INST_BLZ_DEQUE(112)
INST_BLZ_DEQUE(128)
INST_BLZ_DEQUE(160)
INST_BLZ_DEQUE(192)
INST_BLZ_DEQUE(256)

} // namespace wow
