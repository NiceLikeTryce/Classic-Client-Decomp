#include "wow/animation.h"

#include <windows.h>
#include <malloc.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct W92bDb2PoolEntry;

namespace {

struct AnimRiffChunkHdr {
    char fourcc[4];
    u32 size;
};

struct AnimRiffHeader {
    char riff[4];
    u32 fileSize;
    char form[4];
};

struct AnimAviStreamHdr {
    char fccType[4];
    u8 pad4[0x10];
    u32 scale;
    u32 rate;
    u8 pad1C[4];
    u32 length;
};

struct AnimAviBitmapInfo {
    u8 pad0[4];
    u32 width;
    u32 height;
    u8 padC[4];
    u32 compression;
};

struct AnimRiffParser {
    u8 pad0[8];
    void* audioData;
    void* videoData;
    u32 bitDepth;
    u8 pad1C[4];
    u64 idxOffset;
    void* idxBuf;
    u8 pad30[0x28];
    float frameRate;
    u32 width;
    u32 height;
    u32 frameCount;
    u8 pad68[0x10];
    void* fileHandle;
};

struct AnimPoolObj {
    void* vtbl;
    u32 elemSize;
    u32 padC;
    void* pad10;
    void* pad18;
    const char* name;
    i32 poolHandle;
    u32 pad2C;
    void* extra;
};

struct AnimModelDataHolder {
    u8 pad0[0x1D8];
    u8* base;
};

struct AnimAltDataHolder {
    u8 pad0[0x1A8];
    u8** ptrs;
};

struct AnimAltSource {
    u8 pad0[0x2C];
    u8 boneFlags;
    u8 pad2D[0x0B];
    AnimAltDataHolder* fallback;
    u8 pad40[8];
    AnimAltDataHolder* primary;
    u8 pad50[8];
    void* bone58;
    u8 pad60[8];
    void* bone68;
    u8 pad70[0x18];
    void* bone88;
    void* bone90;
};

struct AnimBoneBindings {
    void* posBase;
    void* posAlt;
    void* scaleBase;
    void* scaleAlt;
    void* rotBase;
    void* rotAlt;
    void* trackA;
    void* matB;
    void* matA;
    void* flagsPtr;
    void* trackB;
    u8 pad58[0x10];
    void* extraHook;
    u8 pad70[0x20];
    u32 bindFlags;
};

struct AnimActorBindCtx {
    u8 pad0[0x3BC];
    u8 actorFlags;
    u8 pad3BD[0x13];
    AnimModelDataHolder* modelHolder;
    u8 pad3D8[0x10];
    void* skelMatA;
    void* skelMatB;
    u8 pad3F8[0x58];
    void* animTrackA;
    void* animTrackB;
    u8 pad460[0x198];
    AnimAltSource* altSource;
    AnimBoneBindings* bindings;
};

static inline u32 anim_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

extern "C" {
extern i32 g_anim_m2_init_done;
extern const char g_anim_m2_reinit_msg[];
extern const char g_anim_m2_shadow_fmt[];
extern const char g_anim_m2_shadow_tag[];
extern const char g_anim_m2_seq_tag[];
extern const char g_anim_riff_tag[];
extern void* g_anim_pool_vtbl_init;
extern void* g_anim_pool_vtbl_mid;
extern void* g_anim_pool_vtbl_final;
extern AnimPoolObj* g_anim_shadow_pools[2];
extern AnimPoolObj* g_anim_seq_pool;

u32 w97am_sf_size_1405ac060(void* f); // 0x1405ACC60
u8 w97am_sf_read_1405aefc0(void* f, void* buf, u32 n, i32* rd, i32 z, i32 m); // 0x1405AFBC0
void w97am_sf_seek_1405af3c0(void* f, u32 off, i32 mode); // 0x1405AFFC0
u32 anim_sf_tell_1405affc0(void* f, u32 off, i32 mode); // 0x1405AFFC0
i32 core_memcmp_ci_14051e3e8(const char* a, const char* b, std::size_t len); // 0x14051E3E8
void w98d_idx_res_1411bfe20(void* v, u64 cnt); // 0x1411C0A20
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w97j_printf_140211450(const char* fmt, ...); // 0x140212050
void w97am_fmt_1402006b0(char* dst, const char* fmt, u32 idx); // 0x1402012B0
void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
i32 w92b_pool_create_1411f7a50(i32 elemSz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
void w97am_skel_cache_init_141179e00(); // 0x14117AA00
void guard_check_icall_nop_1401fe520(); // 0x1401FF120
void w97am_m2_dbg_141137110(i32 z); // 0x141137D10
void anim_alt_bind_apply_14118abb0(AnimAltSource* src, AnimBoneBindings* dst); // 0x14118ABB0
}

// 0x1411BE850 (real 0x1411BF450, 1281B)
bool anim_parse_riff_avi(AnimRiffParser* parser) {
    u32 totalSize = w97am_sf_size_1405ac060(parser->fileHandle);
    AnimRiffHeader hdr = {};
    i32 bytesRead = 0;
    if (!w97am_sf_read_1405aefc0(parser->fileHandle, &hdr, 12, &bytesRead, 0, -1) || bytesRead != 12) {
        return false;
    }
    if (core_memcmp_ci_14051e3e8(hdr.riff, "RIFF", 4) != 0 ||
        core_memcmp_ci_14051e3e8(hdr.form, "AVI ", 4) != 0) {
        return false;
    }
    u32 curPos = 0;
    w97am_sf_seek_1405af3c0(parser->fileHandle, 0, 1);
    if (curPos >= totalSize) return false;

    u8* hdrlBuf = nullptr;
    u32 hdrlSize = 0;
    i32 streamIdx = 0;
    i32 videoStream = -1;
    i32 audioStream = -1;

    while (curPos < totalSize) {
        AnimRiffChunkHdr chunk = {};
        if (!w97am_sf_read_1405aefc0(parser->fileHandle, &chunk, 8, &bytesRead, 0, -1) || bytesRead != 8) {
            break;
        }
        if (core_memcmp_ci_14051e3e8(chunk.fourcc, "LIST", 4) == 0) {
            char listType[4] = {};
            if (!w97am_sf_read_1405aefc0(parser->fileHandle, listType, 4, &bytesRead, 0, -1) || bytesRead != 4) {
                break;
            }
            u32 payloadSize = chunk.size - 4;
            if (core_memcmp_ci_14051e3e8(listType, "hdrl", 4) == 0) {
                hdrlSize = payloadSize;
                hdrlBuf = static_cast<u8*>(_alloca(payloadSize));
                if (!w97am_sf_read_1405aefc0(parser->fileHandle, hdrlBuf, payloadSize, &bytesRead, 0, -1) ||
                    static_cast<u32>(bytesRead) != payloadSize) {
                    break;
                }
            } else if (core_memcmp_ci_14051e3e8(listType, "movi", 4) == 0) {
                parser->idxOffset = 0;
                w97am_sf_seek_1405af3c0(parser->fileHandle, payloadSize, 1);
            } else {
                w97am_sf_seek_1405af3c0(parser->fileHandle, payloadSize, 1);
            }
        } else if (core_memcmp_ci_14051e3e8(chunk.fourcc, "idx1", 4) == 0) {
            w98d_idx_res_1411bfe20(&parser->idxBuf, chunk.size >> 4);
            if (!w97am_sf_read_1405aefc0(parser->fileHandle, parser->idxBuf, chunk.size, &bytesRead, 0, -1) ||
                static_cast<u32>(bytesRead) != chunk.size) {
                break;
            }
        } else if (core_memcmp_ci_14051e3e8(chunk.fourcc, "AUDI", 4) == 0) {
            u32 tag = anim_fnv1a(g_anim_riff_tag);
            void* mem = w57a_AllocTagged(chunk.size, 1, g_anim_riff_tag, tag, 0x13A, 0);
            parser->audioData = mem;
            if (!w97am_sf_read_1405aefc0(parser->fileHandle, mem, chunk.size, &bytesRead, 0, -1) ||
                static_cast<u32>(bytesRead) != chunk.size) {
                break;
            }
        } else if (core_memcmp_ci_14051e3e8(chunk.fourcc, "VIDE", 4) == 0) {
            u32 tag = anim_fnv1a(g_anim_riff_tag);
            void* mem = w57a_AllocTagged(chunk.size, 1, g_anim_riff_tag, tag, 0x13F, 0);
            parser->videoData = mem;
            if (!w97am_sf_read_1405aefc0(parser->fileHandle, mem, chunk.size, &bytesRead, 0, -1) ||
                static_cast<u32>(bytesRead) != chunk.size) {
                break;
            }
        } else {
            w97am_sf_seek_1405af3c0(parser->fileHandle, chunk.size, 1);
        }
        curPos += 8 + chunk.size;
    }

    if (hdrlBuf == nullptr) return false;
    u32 pos = 0;
    while (pos < hdrlSize) {
        auto* sub = reinterpret_cast<AnimRiffChunkHdr*>(hdrlBuf + pos);
        if (core_memcmp_ci_14051e3e8(sub->fourcc, "LIST", 4) == 0) {
            pos += 12;
            continue;
        }
        u8* body = hdrlBuf + pos + 8;
        if (core_memcmp_ci_14051e3e8(sub->fourcc, "strh", 4) == 0) {
            auto* sh = reinterpret_cast<AnimAviStreamHdr*>(body);
            if (core_memcmp_ci_14051e3e8(sh->fccType, "vids", 4) == 0) {
                videoStream = streamIdx;
                parser->frameRate = static_cast<float>(sh->rate) / static_cast<float>(sh->scale);
                parser->frameCount = sh->length;
            }
            if (core_memcmp_ci_14051e3e8(sh->fccType, "auds", 4) == 0) {
                audioStream = streamIdx;
            }
            ++streamIdx;
        } else if (core_memcmp_ci_14051e3e8(sub->fourcc, "strf", 4) == 0 &&
                   videoStream >= 0 && audioStream < 0) {
            auto* bi = reinterpret_cast<AnimAviBitmapInfo*>(body);
            parser->width = bi->width;
            parser->height = bi->height;
            parser->bitDepth = bi->compression;
        }
        pos += 8 + sub->size;
    }
    return true;
}

// 0x14117FB50 (real 0x141180750, 587B)
void anim_init_m2_shadow_pools(u32 flags, u32 count) {
    if (g_anim_m2_init_done != 0) {
        w97j_printf_140211450(g_anim_m2_reinit_msg);
    } else {
        g_anim_m2_init_done = 1;
    }
    u32 poolCount = (count != 0) ? count : 0x80u;
    for (u32 i = 0; i < 2; ++i) {
        char nameBuf[0x100] = {};
        w97am_fmt_1402006b0(nameBuf, g_anim_m2_shadow_fmt, i);
        u32 hash = anim_fnv1a(g_anim_m2_shadow_tag);
        auto* pool = static_cast<AnimPoolObj*>(
            w57a_AllocTagged(0x38, 0x12, g_anim_m2_shadow_tag, hash, 0x2AF, 0));
        pool->vtbl = g_anim_pool_vtbl_init;
        pool->elemSize = 0;
        pool->pad10 = nullptr;
        pool->pad18 = nullptr;
        pool->name = nullptr;
        w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(pool));
        pool->poolHandle = -1;
        pool->vtbl = g_anim_pool_vtbl_mid;
        pool->extra = nullptr;
        pool->name = nameBuf;
        pool->elemSize = 0xB0;
        pool->poolHandle = w92b_pool_create_1411f7a50(0xB0, static_cast<i32>(poolCount), nameBuf, 0x12, 0);
        pool->extra = nullptr;
        pool->vtbl = g_anim_pool_vtbl_final;
        g_anim_shadow_pools[i] = pool;
    }

    u32 seqHash = anim_fnv1a(g_anim_m2_shadow_tag);
    auto* seqPool = static_cast<AnimPoolObj*>(
        w57a_AllocTagged(0x38, 0x12, g_anim_m2_shadow_tag, seqHash, 0x2B3, 0));
    seqPool->vtbl = g_anim_pool_vtbl_init;
    seqPool->elemSize = 0;
    seqPool->pad10 = nullptr;
    seqPool->pad18 = nullptr;
    seqPool->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(seqPool));
    seqPool->poolHandle = -1;
    seqPool->vtbl = g_anim_pool_vtbl_mid;
    seqPool->name = g_anim_m2_seq_tag;
    seqPool->extra = nullptr;
    seqPool->elemSize = 0x250;
    seqPool->poolHandle = w92b_pool_create_1411f7a50(0x250, 0x80, g_anim_m2_seq_tag, 0x12, 0);
    seqPool->vtbl = g_anim_pool_vtbl_final;
    seqPool->extra = nullptr;
    g_anim_seq_pool = seqPool;

    w97am_skel_cache_init_141179e00();
    guard_check_icall_nop_1401fe520();
    if ((flags & 0x400u) != 0) {
        w97am_m2_dbg_141137110(0);
    }
}

// 0x1411371D0 (real 0x141137DD0, 581B)
void anim_bind_actor_bone_tables(AnimActorBindCtx* actor) {
    u8* base = actor->modelHolder->base;
    AnimBoneBindings* b = actor->bindings;
    b->posBase = base + 0x2C;
    b->scaleBase = base + 0x1C;
    b->posAlt = base + 0x34;
    b->scaleAlt = base + 0x24;
    b->rotBase = base + 0xF0;
    b->rotAlt = base + 0xF8;
    b->trackA = actor->animTrackA;
    b->matB = actor->skelMatB;
    b->matA = actor->skelMatA;
    b->trackB = actor->animTrackB;
    b->flagsPtr = &actor->actorFlags;

    AnimAltSource* alt = actor->altSource;
    if (alt == nullptr) return;
    AnimAltDataHolder* holder = (alt->primary != nullptr) ? alt->primary : alt->fallback;
    u8** ptrs = holder->ptrs;
    b->posBase = ptrs[2];
    b->scaleBase = ptrs[1] + 8;
    b->posAlt = ptrs[2] + 8;
    b->scaleAlt = ptrs[1] + 16;
    b->rotBase = ptrs[3];
    b->rotAlt = ptrs[3] + 8;
    b->trackA = alt->bone88;
    b->matB = alt->bone68;
    b->flagsPtr = &alt->boneFlags;
    b->matA = alt->bone58;
    b->trackB = alt->bone90;
    anim_alt_bind_apply_14118abb0(alt, b);
    if (b->extraHook != nullptr) {
        b->bindFlags |= 1u;
    }
}
