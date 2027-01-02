#include "wow/render.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct RenTexEntry {
    u32 key;
    u32 pad4;
    void* tex;
};
static_assert(sizeof(RenTexEntry) == 0x10, "RenTexEntry size");

struct RenTexCache {
    u64 tableCap;
    RenTexEntry* table;
    u8 pad10[0x18];
    RenTexEntry* vecData;
    u64 vecCount;
    i64 vecCap;
    u8 mutex[8];
};

struct RenD3d11DevVtbl {
    void* pad0[22];
    i32 (*createTex2D)(void* self, const void* desc, const void* initData, void** outTex);
};

struct RenComObjVtbl {
    void* pad0[2];
    u32 (*release)(void* self);
};

struct RenD3d12DevVtbl {
    void* pad0[3];
    i32 (*createBuf)(void* self, const void* desc, const void* initData, void** outBuf);
    void* pad20[3];
    i32 (*createSrv)(void* self, void* buf, const void* desc, void** outSrv);
    i32 (*createUav)(void* self, void* buf, const void* desc, void** outUav);
};

struct RenGxDevice {
    u8 pad0[0x440];
    volatile LONG nextResId;
    u32 pad444;
    void* nativeDev;
};

struct RenBufSpec {
    u8 fmt;
    u8 pad1[3];
    u32 count;
    u8 isRaw;
    u8 pad9[3];
    u32 rawStride;
    u8 isUav;
};

struct RenBufObj {
    u32 id;
    u32 altId;
    u64 pad8;
    void* buffer;
    void* srv;
    void* uav;
    u32 state;
    u32 pad2C;
};

struct RenTex2dDesc {
    u32 width;
    u32 height;
    u32 mipLevels;
    u32 arraySize;
    u32 format;
    u32 sampleCount;
    u32 sampleQuality;
    u32 usage;
    u32 bindFlags;
    u32 cpuAccessFlags;
    u32 miscFlags;
};

struct RenD3dBufDesc {
    u32 byteWidth;
    u32 usage;
    u32 bindFlags;
    u32 cpuAccessFlags;
    u32 miscFlags;
    u32 stride;
};

struct RenViewDesc {
    u32 format;
    u32 dimension;
    u32 firstElem;
    u32 numElems;
    u32 flags;
};

static inline u64 ren_murmur_mix64(u32 k) {
    u64 x = static_cast<u64>(k);
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static inline u32 ren_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

extern "C" {
extern const float g_ren_tex_alpha_lut[4];
extern const u32 g_ren_tex_fmt_lut[];
extern const float g_ren_tex_scale_255;
extern const char g_ren_tex_create_err[];
extern u8 g_ren_d3d12_enabled;
extern const char g_ren_buf_tag[];
extern const char g_ren_buf_err_create[];
extern const char g_ren_buf_err_srv[];
extern const char g_ren_buf_err_uav[];
extern const u32 g_ren_buf_fmt_lut[];

void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void gx_hr_error_1403ef760(void* ren, u32 hr, const char* msg); // 0x1403F0360
void ren_tex_vec_grow_140403c70(void* vec, u64 newCap); // 0x140403C70
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
i32 w97z_fmt_stride_1403f82a0(u8 fmt); // 0x1403F8EA0
}

// 0x1403F1B70 (real 0x1403F2770, 795B)
void** ren_get_or_create_cached_tex(RenTexCache* cache, const u32* keyPtr, RenGxDevice* dev) {
    u32 key = *keyPtr;
    u64 mask = cache->tableCap - 1;
    u64 idx = ren_murmur_mix64(key) & mask;
    u64 step = 0;
    RenTexEntry* found = cache->table + cache->tableCap;
    while (true) {
        RenTexEntry* slot = &cache->table[idx];
        if (slot->key == 0) break;
        if (slot->key == key) {
            found = slot;
            break;
        }
        ++step;
        idx = (idx + step) & mask;
    }
    if (found != cache->table + cache->tableCap) {
        return &found->tex;
    }

    tact_mutex_lock_1404e0d10(cache->mutex);
    u32 targetKey = *keyPtr;
    RenTexEntry* begin = cache->vecData;
    RenTexEntry* end = begin + cache->vecCount;
    RenTexEntry* cur = begin;
    while (cur != end && cur->key != targetKey) {
        ++cur;
    }

    if (cur == end) {
        u32 bits = (targetKey >> 16) & 0xFFu;
        RenTex2dDesc desc = {};
        desc.width = ((bits >> 1) & 1u) ? 2u : 3u;
        desc.height = g_ren_tex_fmt_lut[targetKey & 0xFFu];
        desc.mipLevels = 1;
        desc.arraySize = static_cast<u32>(g_ren_tex_alpha_lut[(targetKey >> 8) & 0xFFu] * g_ren_tex_scale_255);
        desc.format = 0;
        desc.sampleCount = ((bits >> 2) & 1u) ? 0u : 1u;
        desc.sampleQuality = bits & 1u;
        desc.usage = 1;
        desc.bindFlags = 0;
        desc.cpuAccessFlags = 0;
        desc.miscFlags = 0;

        void* created = nullptr;
        i32 hr = (*static_cast<RenD3d11DevVtbl**>(dev->nativeDev))->createTex2D(
            dev->nativeDev, &desc, nullptr, &created);
        if (hr < 0) {
            gx_hr_error_1403ef760(dev, static_cast<u32>(hr), g_ren_tex_create_err);
        }
        u64 cap = static_cast<u64>(cache->vecCap) & 0x7FFFFFFFFFFFFFFFULL;
        if (cache->vecCount == cap) {
            ren_tex_vec_grow_140403c70(&cache->vecData, cap + 1);
        }
        RenTexEntry* dst = &cache->vecData[cache->vecCount++];
        if (dst != nullptr) {
            dst->key = *keyPtr;
            dst->tex = created;
            created = nullptr;
        }
        if (created != nullptr) {
            (*static_cast<RenComObjVtbl**>(created))->release(created);
        }
        begin = cache->vecData;
        cur = begin + cache->vecCount - 1;
    }

    // Sift newly inserted entry upward toward root for heap-ordered cache.
    while (cur != begin) {
        i64 parentIdx = ((cur - begin) - 1) / 2;
        RenTexEntry* parent = begin + parentIdx;
        u32 tmpKey = cur->key;
        cur->key = parent->key;
        parent->key = tmpKey;
        void* tmpTex = cur->tex;
        cur->tex = parent->tex;
        parent->tex = tmpTex;
        cur = parent;
    }

    tact_mutex_unlock_1404e0d40(cache->mutex);
    return &cur->tex;
}

// 0x1403FD0D0 (real 0x1403FDCD0, 566B)
RenBufObj* ren_create_gpu_buffer(RenGxDevice* dev, const RenBufSpec* spec) {
    u32 hash = ren_fnv1a(g_ren_buf_tag);
    auto* obj = static_cast<RenBufObj*>(
        w57a_AllocTagged(0x30, 0x0D, g_ren_buf_tag, hash, 0x8C0, 0));
    LONG altId = InterlockedExchangeAdd(&dev->nextResId, 1);
    LONG id = InterlockedExchangeAdd(&dev->nextResId, 1);
    obj->id = static_cast<u32>(id);
    obj->altId = static_cast<u32>(altId);
    obj->buffer = nullptr;
    obj->srv = nullptr;
    obj->uav = nullptr;
    obj->state = 0;

    if (g_ren_d3d12_enabled == 0) {
        return obj;
    }

    u32 elemSize = (spec->isRaw != 0) ? spec->rawStride : static_cast<u32>(w97z_fmt_stride_1403f82a0(spec->fmt));
    RenD3dBufDesc bdesc = {};
    bdesc.byteWidth = elemSize * spec->count;
    bdesc.usage = 0;
    bdesc.bindFlags = 0x88;
    bdesc.cpuAccessFlags = 0;
    bdesc.miscFlags = 0;
    bdesc.stride = 0;
    if (spec->isRaw != 0) {
        bdesc.miscFlags = 0x40;
        bdesc.stride = spec->rawStride;
    }
    if (spec->isUav != 0) {
        bdesc.miscFlags |= 0x10;
    }

    i32 hr = (*static_cast<RenD3d12DevVtbl**>(dev->nativeDev))->createBuf(
        dev->nativeDev, &bdesc, nullptr, &obj->buffer);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), g_ren_buf_err_create);
        obj->buffer = nullptr;
        return obj;
    }

    RenViewDesc srvDesc = {};
    srvDesc.format = (spec->isRaw != 0) ? 0u : g_ren_buf_fmt_lut[spec->fmt];
    srvDesc.dimension = 1;
    srvDesc.firstElem = 0;
    srvDesc.numElems = spec->count;
    srvDesc.flags = 0;
    hr = (*static_cast<RenD3d12DevVtbl**>(dev->nativeDev))->createSrv(
        dev->nativeDev, obj->buffer, &srvDesc, &obj->srv);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), g_ren_buf_err_srv);
        obj->srv = nullptr;
        return obj;
    }

    RenViewDesc uavDesc = {};
    uavDesc.format = (spec->isRaw != 0) ? 0u : g_ren_buf_fmt_lut[spec->fmt];
    uavDesc.dimension = 1;
    uavDesc.firstElem = 0;
    uavDesc.numElems = spec->count;
    uavDesc.flags = 0;
    hr = (*static_cast<RenD3d12DevVtbl**>(dev->nativeDev))->createUav(
        dev->nativeDev, obj->buffer, &uavDesc, &obj->uav);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), g_ren_buf_err_uav);
        obj->uav = nullptr;
    }
    return obj;
}
