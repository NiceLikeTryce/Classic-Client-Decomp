#include "wow/animation.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

struct ParticlePoolEntry {
    void* vtable;
    u32 elemSize;
    u32 pad0C;
    u64 pad10;
    u64 pad18;
    const char* name;
    i32 poolHandle;
    u32 pad2C;
    void* extra;
};

struct ParticleVertexBuf {
    u32 capacity;
    u32 pad04;
    void* data;
    volatile long usedBytes;
    u32 pad14;
    u8 lock[0x10];
};

struct ParticleEmitter2 {
    u8 pad00[0xF0];
    u32 maxCount;
    u8 padF4[0x0C];
    u32 blendMode;
    u8 pad104[0x1EC];
    u32 vbOffset;
    u32 vbSize;
};

struct ShaderEffectEntry {
    u64 key;
    u64 bucket08;
    void* slot10;
    void* slot18;
    float scale20;
    u32 pad24;
    u64 bucket28;
    void* slot30;
    void* slot38;
    float scale40;
    u32 pad44;
    u8 lock[0x08];
    u8 ready;
};

struct ShaderHashNode {
    ShaderHashNode* next;
    u64 key;
    ShaderEffectEntry* value;
};

struct ShaderHashTable {
    ShaderHashNode** buckets;
    u64 bucketCount;
    u64 itemCount;
    float maxLoad;
};

struct ActorBoneNode {
    u8 pad00[0x70];
    float mat[16];
    u8 padB0[0x88];
    u8* parentPose;
};

struct EffectHashTable {
    void* buckets;
    u64 count;
    u64 cap;
    u64 maskSeed;
    u64 mask;
    u64 pad28;
    u64 pad30;
};

struct AnimaListVec {
    void** items;
    u64 count;
    u64 cap;
};

static bool g_psys3Initialized = false;
static ParticlePoolEntry* g_psys3PoolA = nullptr;
static ParticlePoolEntry* g_psys3PoolB = nullptr;
static u32 g_psys3PoolCount = 0;
static ShaderHashTable g_shaderEffects{};

static constexpr const char* kPsys3File = "Engine/Source/ParticleSystem/ParticleSystem3.cpp";
static constexpr const char* kPsys2File = "Engine/Source/ParticleSystem/ParticleSystem2.cpp";
static constexpr const char* kShaderEffFile = "Engine/Source/ShaderEffect/ShaderEffectManager.cpp";
static constexpr const char* kActorFile = "Classic/Source/Object/ObjectClient/Actor.cpp";
static constexpr const char* kEffectFile = "Classic/Source/Object/ObjectClient/Effect_C.cpp";
static constexpr const char* kTextEffFile = "Classic/Source/Object/ObjectClient/TextEffectManager.cpp";
static constexpr const char* kM2SharedFile = "Engine/Source/Model2/M2Shared.cpp";
static constexpr const char* kMapAnimaFile = "WoW/Source/WorldClient2/MapAnima.cpp";

static inline u64 hash_u64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static inline void mul_mat4x4_inplace(float* dst, const float* rhs) noexcept {
    float out[16]{};
    for (i32 row = 0; row < 4; ++row) {
        for (i32 col = 0; col < 4; ++col) {
            out[row * 4 + col] =
                dst[row * 4 + 0] * rhs[0 * 4 + col] +
                dst[row * 4 + 1] * rhs[1 * 4 + col] +
                dst[row * 4 + 2] * rhs[2 * 4 + col] +
                dst[row * 4 + 3] * rhs[3 * 4 + col];
        }
    }
    std::memcpy(dst, out, sizeof(out));
}

} // namespace

extern "C" {

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
struct W92bDb2PoolEntry;
extern void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern std::uint32_t w98b_vf_stride_1403e6110(std::uint8_t vf); // 0x1403E6D10
extern const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern std::int32_t w97x_mip_levels_140a3bc10(std::uint32_t w, std::uint32_t h, std::int32_t z); // 0x140A3C810
extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120

extern void shader_hash_rehash_1414f24f0(ShaderHashTable* tbl, u64 newBuckets); // 0x1414F24F0
extern bool shader_effect_load_1414fc470(ShaderEffectEntry* entry, u32 a, u32 b); // 0x1414FC470
extern void w96e_pool_free_142363720(void* pool, void* ptr, u64 a, u64 b); // 0x142363720
extern u8 psys2_get_vertex_fmt_141498450(ParticleEmitter2* em); // 0x141498450
extern void psys2_emit_quads_14149aa10(ParticleEmitter2* em, void* dst, const void* mat, const void* args); // 0x14149AA10
extern void rwlock_write_lock_1404de060(void* lock); // 0x1404DE060
extern void rwlock_write_unlock_1404de1f0(void* lock); // 0x1404DE1F0
extern void rwlock_read_lock_1404de0d0(void* lock); // 0x1404DE0D0
extern void effect_hash_reserve_14134ac70(EffectHashTable* tbl, u64 buckets); // 0x14134AC70
extern void* anima_entry_ctor_1414cb630(void* mem, u32 id); // 0x1414CB630
extern void anima_vec_grow_1414d3b70(AnimaListVec* vec, u64 need); // 0x1414D3B70
extern void anima_set_name_1414d20e0(void* obj, const void* src); // 0x1414D20E0
extern void anima_set_pts_1414d1d50(void* obj, const void* pts, u32 count); // 0x1414D1D50
extern void anima_set_extra_1414d2540(void* obj, const void* pts, u32 count); // 0x1414D2540
extern void anima_finalize_1414d0260(void* obj); // 0x1414D0260

// REAL_VA: 0x14149FE05 (541B) - Engine/Source/ParticleSystem/ParticleSystem3.cpp
void psys3_init_pools_14149fe05() {
    const u32 h = fnv1a_32(kPsys3File);
    if (!g_psys3Initialized) {
        g_psys3Initialized = true;
    }

    auto* poolA = static_cast<ParticlePoolEntry*>(
        w57a_AllocTagged(sizeof(ParticlePoolEntry), 0x15, kPsys3File, h, 0x6D, 0));
    std::memset(poolA, 0, sizeof(ParticlePoolEntry));
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(poolA));
    poolA->name = "ParticleSystem3_Small";
    poolA->elemSize = 0x198;
    poolA->poolHandle = w92b_pool_create_1411f7a50(0x198, 0x100, poolA->name, 0x15, 0);
    g_psys3PoolA = poolA;

    auto* poolB = static_cast<ParticlePoolEntry*>(
        w57a_AllocTagged(sizeof(ParticlePoolEntry), 0x15, kPsys3File, h, 0x6E, 0));
    std::memset(poolB, 0, sizeof(ParticlePoolEntry));
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(poolB));
    poolB->name = "ParticleSystem3_Large";
    poolB->elemSize = 0x518;
    poolB->poolHandle = w92b_pool_create_1411f7a50(0x518, 0x100, poolB->name, 0x15, 0);
    g_psys3PoolB = poolB;
    ++g_psys3PoolCount;
}

// REAL_VA: 0x1414F13D7 (533B) - Engine/Source/ShaderEffect/ShaderEffectManager.cpp
bool shader_effect_register_1414f13d7(u64 key, u32 a, u32 b) {
    auto* entry = static_cast<ShaderEffectEntry*>(
        w57a_AllocTagged(sizeof(ShaderEffectEntry), 1, kShaderEffFile, fnv1a_32(kShaderEffFile), 0xA7, 0));
    std::memset(entry, 0, sizeof(ShaderEffectEntry));
    entry->bucket08 = 8;
    entry->scale20 = 1.0f;
    entry->bucket28 = 8;
    entry->scale40 = 1.0f;
    tact_lock_init_1404e0d20(entry->lock);

    if (g_shaderEffects.buckets == nullptr) {
        shader_hash_rehash_1414f24f0(&g_shaderEffects, g_shaderEffects.bucketCount);
    }

    u64 idx = hash_u64(key) & (g_shaderEffects.bucketCount - 1);
    ShaderHashNode* node = g_shaderEffects.buckets[idx];
    while (node != nullptr && node->key != key) {
        node = node->next;
    }
    if (node == nullptr) {
        node = static_cast<ShaderHashNode*>(
            w57a_AllocTagged(sizeof(ShaderHashNode), 0x0B, kShaderEffFile, fnv1a_32(kShaderEffFile), -6, 0));
        node->next = g_shaderEffects.buckets[idx];
        node->key = key;
        node->value = nullptr;
        g_shaderEffects.buckets[idx] = node;
        ++g_shaderEffects.itemCount;
        if (static_cast<float>(g_shaderEffects.itemCount) / static_cast<float>(g_shaderEffects.bucketCount) > g_shaderEffects.maxLoad) {
            shader_hash_rehash_1414f24f0(&g_shaderEffects, g_shaderEffects.bucketCount * 2);
        }
    }

    node->value = entry;
    entry->key = key;
    return shader_effect_load_1414fc470(entry, a, b);
}

// REAL_VA: 0x14141AD3E (464B) - Classic/Source/Object/ObjectClient/Actor.cpp
void actor_detach_parent_pose_14141ad3e(ActorBoneNode* actor, const void* parentGuid) {
    u8* found = w90c_taxi_pick_141484700(parentGuid, static_cast<i32>(w91c_unit_kind_1413e9d90()), kActorFile, 0xCC8);
    u8* pose = actor->parentPose;
    if (found == nullptr && pose != nullptr) {
        const auto* rhs = reinterpret_cast<const float*>(pose + 0x9C);
        mul_mat4x4_inplace(actor->mat, rhs);
        w96e_pool_free_142363720(nullptr, pose, 0, 0);
        actor->parentPose = nullptr;
    }
}

// REAL_VA: 0x14149CA2A (414B) - Engine/Source/ParticleSystem/ParticleSystem2.cpp
void psys2_alloc_vertex_slice_14149ca2a(ParticleEmitter2* em, ParticleVertexBuf* vb, u32 particleCount, void* dst, const void* xform) {
    const u32 stride = w98b_vf_stride_1403e6110(psys2_get_vertex_fmt_141498450(em));
    const u32 bytes = stride * particleCount * em->maxCount;

    float invMat[16]{};
    w97l_mat_inv_1415946c0(xform, invMat);
    const void* args[3]{ invMat, invMat, invMat };
    psys2_emit_quads_14149aa10(em, dst, invMat, args);

    const u32 offset = static_cast<u32>(_InterlockedExchangeAdd(&vb->usedBytes, static_cast<long>(bytes)));
    const u32 end = offset + bytes;
    if (end >= vb->capacity) {
        rwlock_write_lock_1404de060(vb->lock);
        if (end > vb->capacity) {
            u32 newCap = vb->capacity * 2;
            if (newCap <= end) {
                newCap = end * 2;
            }
            void* newBuf = w57a_AllocTagged(newCap, 0x15, kPsys2File, fnv1a_32(kPsys2File), 0xE22, 0);
            if (newBuf != nullptr) {
                const u32 used = static_cast<u32>(vb->usedBytes);
                const u32 copyBytes = (used < vb->capacity) ? used : vb->capacity;
                w92_memmove_1404ffe30(newBuf, vb->data, copyBytes);
                w57a_SMemFree(vb->data, kPsys2File, 0xE27);
                vb->data = newBuf;
                vb->capacity = newCap;
            }
        }
        rwlock_write_unlock_1404de1f0(vb->lock);
    }

    em->vbOffset = offset;
    em->vbSize = bytes;
    rwlock_read_lock_1404de0d0(vb->lock);
}

// REAL_VA: 0x14133E018 (382B) - Classic/Source/Object/ObjectClient/Effect_C.cpp
void effect_init_hash_table_14133e018(u8* effectObj, const u32* spec) {
    auto* tbl = static_cast<EffectHashTable*>(
        w57a_AllocTagged(0x38, 3, kEffectFile, fnv1a_32(kEffectFile), 0xAD1, 0));
    std::memset(tbl, 0, 0x38);
    *reinterpret_cast<EffectHashTable**>(effectObj + 0xD0) = tbl;

    u64 want = static_cast<u64>(static_cast<u32>(spec[6] * 0.8f)) + 5u;
    u64 pow2 = want;
    if ((want & (want - 1)) != 0) {
        unsigned long idx = 0;
        _BitScanReverse64(&idx, want);
        pow2 = 1ULL << (idx + 1);
    }
    effect_hash_reserve_14134ac70(tbl, pow2);
    tbl->maskSeed = want;
    tbl->mask = pow2 - 1;
}

static void downsample_u16_mip_chain(u16** mips, i32 width, i32 height) noexcept {
    const i32 levels = w97x_mip_levels_140a3bc10(static_cast<u32>(width), static_cast<u32>(height), 0);
    if (levels <= 1) {
        return;
    }
    i32 curW = width;
    i32 curH = height;
    const u32 h = fnv1a_32(kTextEffFile);
    for (i32 lv = 1; lv < levels; ++lv) {
        i32 nextW = curW / 2;
        i32 nextH = curH / 2;
        if (nextW < 1) nextW = 1;
        if (nextH < 1) nextH = 1;
        if (mips[lv] == nullptr) {
            mips[lv] = static_cast<u16*>(
                w57a_AllocTagged(static_cast<u64>(nextW * nextH) * 2, 1, kTextEffFile, h, 0x184, 0));
        }
        const u16* src = mips[lv - 1];
        u16* dst = mips[lv];
        for (i32 x = 0; x < nextW; ++x) {
            for (i32 y = 0; y < nextH; ++y) {
                dst[y * nextW + x] = src[(y * 2) * curW + (x * 2)];
            }
        }
        curW = nextW;
        curH = nextH;
    }
}

// REAL_VA: 0x141395FFE (372B) - Classic/Source/Object/ObjectClient/TextEffectManager.cpp
void text_effect_build_mips_a_141395ffe(u16** mips, i32 width, i32 height) {
    downsample_u16_mip_chain(mips, width, height);
}

// REAL_VA: 0x1413958A8 (365B) - Classic/Source/Object/ObjectClient/TextEffectManager.cpp
void text_effect_build_mips_b_1413958a8(u16** mips, i32 width, i32 height) {
    downsample_u16_mip_chain(mips, width, height);
}

// REAL_VA: 0x1411247C0 (337B) - Engine/Source/Model2/M2Shared.cpp
void m2_shared_alloc_track_data_1411247c0(u8* model) {
    struct M2ModelHeader {
        u8 pad00[0x128];
        u16 numGroups;
        u16 baseHi;
        u32 baseLo;
    };
    struct M2ModelLayout {
        u8 pad00[0x1D8];
        const M2ModelHeader* header;
        u8 pad1E0[0x210];
        void* trackArena;
    };
    auto* m = reinterpret_cast<M2ModelLayout*>(model);
    const auto* hdr = m->header;
    const u8* hdrBytes = reinterpret_cast<const u8*>(hdr);
    const u16 numGroups = hdr->numGroups;
    u64 totalBytes = 0;

    if (numGroups != 0) {
        const u64 baseOff = static_cast<u64>(hdr->baseLo) | (static_cast<u64>(hdr->baseHi) << 32);
        const u8* grp = hdrBytes + baseOff + 0x94;
        for (u16 g = 0; g < numGroups; ++g) {
            const u16 subCount = *reinterpret_cast<const u16*>(grp - 4);
            totalBytes += 0x14;
            if (subCount != 0) {
                const u64 aLo = *reinterpret_cast<const u32*>(grp - 8);
                const u64 aHi = *reinterpret_cast<const u16*>(grp - 10);
                const u64 bLo = *reinterpret_cast<const u32*>(grp);
                const u64 bHi = *reinterpret_cast<const u16*>(grp - 2);
                const u8* p = hdrBytes + (aLo | (aHi << 32));
                const u64 delta = (bLo | (bHi << 32)) - (aLo | (aHi << 32));
                for (u16 s = 0; s < subCount; ++s) {
                    const u16 c0 = *reinterpret_cast<const u16*>(p + delta);
                    const u16 c1 = *reinterpret_cast<const u16*>(p);
                    totalBytes += (static_cast<u64>(c0) * 3 + c1) * 4 + 0x10;
                    p += 8;
                }
            }
            grp += 0x1EC;
        }
    }

    m->trackArena = w57a_AllocTagged(totalBytes, 0x12, kM2SharedFile, fnv1a_32(kM2SharedFile), 0xFD3, 0);
}

// REAL_VA: 0x141B6D8AC (337B) - WoW/Source/WorldClient2/MapAnima.cpp
void map_anima_build_list_141b6d8ac(AnimaListVec* outList, const u8* records, i32 count) {
    const u32 h = fnv1a_32(kMapAnimaFile);
    for (i32 i = 0; i < count; ++i) {
        const u8* rec = records + static_cast<std::size_t>(i) * 0x5E0;
        const i32 ptCount = *reinterpret_cast<const i32*>(rec + 0x5CC);
        const i32 extraCount = (ptCount == 3) ? 0 : (ptCount - 3);
        const u8* pts = rec + 0x5D0;
        const u8* extra = pts + static_cast<std::size_t>(ptCount) * 0x18;

        void* mem = w57a_AllocTagged(0xE80, 0x12, kMapAnimaFile, h, 0x2B, 0);
        void* obj = anima_entry_ctor_1414cb630(mem, *reinterpret_cast<const u32*>(rec));
        if (outList->count == (outList->cap & 0x7FFFFFFFFFFFFFFFULL)) {
            anima_vec_grow_1414d3b70(outList, outList->count + 1);
        }
        outList->items[outList->count++] = obj;
        anima_set_name_1414d20e0(obj, rec + 4);
        anima_set_pts_1414d1d50(obj, pts, static_cast<u32>(ptCount));
        anima_set_extra_1414d2540(obj, extra, static_cast<u32>(extraCount));
        anima_finalize_1414d0260(obj);
        guard_check_icall_nop_1401fe520();
    }
}

} // extern "C"
