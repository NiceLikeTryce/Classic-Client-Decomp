#include "wow/core.h"

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern void* g_prismBackendSingleton;                                                          // 0x142CB2950
extern const char g_typeGxBufPair[];                                                           // 0x142BEA2D0
extern const char g_typePmBufferState[];                                                       // 0x142BE9640
extern const char g_typePmTextureState[];                                                      // 0x142BE96C0

void* core_smem_alloc(i32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero);     // 0x14020BCA0
i64 core_smem_free(void* ptr, const char* file, i32 line, i32 flags);                          // 0x14020BD90
i64 core_prism_sub_dtor_a(void* subState);                                                     // 0x14040BD40
void core_prism_sub_dtor_b(void* subState);                                                    // 0x14040BC90
i64 core_prism_release_a(void* singleton, u64 token);                                          // 0x1404B1890
void core_prism_release_b(void* singleton, u64 token);                                         // 0x1404B1850
}

namespace {

constexpr char kSMemNewHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

__forceinline i32 Fnv1aSMemNewPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

} // namespace

template <u32 kElemSize, i32 kAllocFlags, i32 kLine>
void* SMemNewVectorGrow(CoreSmallVecHeader* vec, u64 minCap) {
    u64 grown = (vec->capFlags & 0x7FFFFFFFFFFFFFFFULL) +
                ((vec->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grown < minCap) {
        grown = minCap;
    }
    vec->capFlags ^= (grown ^ vec->capFlags) & 0x7FFFFFFFFFFFFFFFULL;
    return core_smem_alloc(
        static_cast<i32>(kElemSize * static_cast<u32>(grown)),
        kAllocFlags,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kSMemNewHeaderPath)),
        Fnv1aSMemNewPathHash(kSMemNewHeaderPath),
        kLine, 0);
}

// 0x14040AED0 (117B)
i64 PrismCmdListStateDtorA(CorePrismCmdListA* state) {
    if (state->ownedBlock != nullptr) {
        core_smem_free(state->ownedBlock, kSMemNewHeaderPath, 168, 0);
    }
    if (state->bufPairsCap >= 0) {
        core_smem_free(state->bufPairsData, g_typeGxBufPair, -6, 0);
        state->bufPairsData = nullptr;
    }
    i64 res = core_prism_sub_dtor_a(state->subState);
    if (state->activeToken != 0) {
        return core_prism_release_a(g_prismBackendSingleton, state->activeToken);
    }
    return res;
}

// 0x14040AE20 (175B)
void PrismCmdListStateDtorB(CorePrismCmdListB* state) {
    if (state->ownedBlock != nullptr) {
        core_smem_free(state->ownedBlock, kSMemNewHeaderPath, 168, 0);
    }
    if (state->bufPairsCap >= 0) {
        core_smem_free(state->bufPairsData, g_typeGxBufPair, -6, 0);
        state->bufPairsData = nullptr;
    }
    core_prism_sub_dtor_b(state->subState);
    core_smem_free(state->bufStateData, g_typePmBufferState, -6, 0);
    core_smem_free(state->texStateData, g_typePmTextureState, -6, 0);
    if (state->activeToken != 0) {
        core_prism_release_b(g_prismBackendSingleton, state->activeToken);
    }
}

#define INST_SMEMNEW_GROW(SZ) \
    template void* SMemNewVectorGrow<SZ, 18, 198>(CoreSmallVecHeader*, u64); \
    template void* SMemNewVectorGrow<SZ, 3, 198>(CoreSmallVecHeader*, u64);

INST_SMEMNEW_GROW(4)
INST_SMEMNEW_GROW(8)
INST_SMEMNEW_GROW(12)
INST_SMEMNEW_GROW(16)
INST_SMEMNEW_GROW(20)
INST_SMEMNEW_GROW(24)
INST_SMEMNEW_GROW(28)
INST_SMEMNEW_GROW(32)
INST_SMEMNEW_GROW(40)
INST_SMEMNEW_GROW(48)
INST_SMEMNEW_GROW(56)
INST_SMEMNEW_GROW(64)
INST_SMEMNEW_GROW(72)
INST_SMEMNEW_GROW(80)
INST_SMEMNEW_GROW(96)
INST_SMEMNEW_GROW(112)
INST_SMEMNEW_GROW(120)
INST_SMEMNEW_GROW(128)
INST_SMEMNEW_GROW(136)
INST_SMEMNEW_GROW(144)
INST_SMEMNEW_GROW(160)
INST_SMEMNEW_GROW(192)
INST_SMEMNEW_GROW(256)

} // namespace wow
