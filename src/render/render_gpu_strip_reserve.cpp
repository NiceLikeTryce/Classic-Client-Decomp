// Engine/Source/Services/GpuStripEmitter.h
// Rebuilt 1-to-1 from 0x1414E7070 (342B)

#include "wow/render.h"
#include <cstdint>
#include <intrin.h>

namespace wow {

static inline u32 fnv1a_strip_path(const char* path) {
    u32 hash = 0x811C9DC5u;
    u32 ch = static_cast<u8>(*path);
    while (ch != 0) {
        hash = (ch ^ hash) * 0x01000193u;
        ++path;
        ch = static_cast<u8>(*path);
    }
    return hash;
}

struct GpuStripEmitter {
    void* bucketData;      // +0x00
    u64 bucketTargetCap;   // +0x08
    u64 bucketCapAndFlag;  // +0x10
    u64 slotCount;         // +0x18
    u64 bucketMask;        // +0x20
    u8 pad28[0x10];
    u8 vertexBuffer[0x38]; // +0x38
    void* indexScratch;    // +0x70
};

extern "C" void gpu_strip_prepare_buckets_1414e82f0(GpuStripEmitter* emitter, u64 bucketCount); // 0x1414E82F0
extern "C" void* w97m_obj_alloc_14150be60(std::uint32_t, const char*, std::int32_t, std::int32_t, std::int32_t); // 0x14150CA60
extern "C" void gpu_strip_rehash_1414e8050(GpuStripEmitter* emitter, void* newBuckets); // 0x1414E8050
extern "C" void w97m_obj_free_14150c090(void* ptr); // 0x14150CC90
extern "C" void gpu_strip_reserve_verts_1414e80b0(void* vertBuf, u64 count); // 0x1414E80B0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0

// 0x1414E7070 (342B) — GpuStripEmitter buffer reserve and init
void gpu_strip_emitter_init_1414e7070(GpuStripEmitter* emitter, u32 vertexCount, u8 allocScratch) {
    static constexpr const char kSourceFile[] = "Engine/Source/Services/GpuStripEmitter.h";
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr u64 kInlineFlag = 0x8000000000000000ULL;

    const u64 minSlots = 3;
    unsigned long bitIdx = 0;
    _BitScanReverse64(&bitIdx, minSlots);
    const u64 bucketCount = 1ULL << (bitIdx + 1);
    gpu_strip_prepare_buckets_1414e82f0(emitter, bucketCount);

    const u64 capWord = emitter->bucketCapAndFlag;
    const u64 targetCap = emitter->bucketTargetCap;
    const u64 currentCap = capWord & kCapMask;
    if (targetCap < currentCap && (capWord & kInlineFlag) == 0) {
        if (targetCap != 0) {
            const u32 allocBytes = static_cast<u32>(targetCap) << 5;
            void* newMem = w97m_obj_alloc_14150be60(allocBytes, kSourceFile, 0x54, 0x12, 0);
            gpu_strip_rehash_1414e8050(emitter, newMem);
            emitter->bucketData = newMem;
            emitter->bucketCapAndFlag = emitter->bucketTargetCap & kCapMask;
        } else {
            w97m_obj_free_14150c090(emitter->bucketData);
            emitter->bucketData = nullptr;
            emitter->bucketCapAndFlag &= kInlineFlag;
        }
    }

    emitter->slotCount = minSlots;
    emitter->bucketMask = bucketCount - 1;
    gpu_strip_reserve_verts_1414e80b0(emitter->vertexBuffer, vertexCount);

    if (allocScratch != 0) {
        const u64 scratchBytes = static_cast<u64>(vertexCount) * 12ULL;
        emitter->indexScratch = w57a_AllocTagged(
            scratchBytes, 0x12u, kSourceFile, fnv1a_strip_path(kSourceFile), 0x104, 0);
    }
}

} // namespace wow
