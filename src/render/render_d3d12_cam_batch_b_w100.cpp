#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace {

template <typename T>
inline T& w100r_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline uint32_t w100r_fnv1a_cstr(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return h;
}

inline void w100r_atomic_or64(volatile int64_t* ptr, int64_t mask) {
#if defined(_MSC_VER)
    _InterlockedOr64(ptr, mask);
#else
    __atomic_fetch_or(ptr, mask, __ATOMIC_SEQ_CST);
#endif
}

inline void w100r_atomic_inc64(volatile int64_t* ptr) {
#if defined(_MSC_VER)
    _InterlockedExchangeAdd64(ptr, 1);
#else
    __atomic_fetch_add(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

struct W100Mat44 {
    __m128 rows[4];
};

struct W100BlzStr {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

} // namespace

extern "C" {

extern const W100Mat44 ymmword_1425E76E0;
extern uintptr_t qword_14316B1D8;

extern uintptr_t qword_142CCC230;
extern uintptr_t qword_142BA5708;
extern void* off_142BA5710[1];
extern void* off_142BA5718;
extern uint64_t qword_142BA5728;
extern int32_t dword_142BA5730;
extern uintptr_t qword_142F40700;
extern uintptr_t qword_142F40708;
extern uint64_t qword_142CCA140;
extern const char asc_142BE7068[];
extern const char aAuRbNodeUPairC_16[];
extern const char aD_9[];

extern __m128i xmmword_14329D178;
extern float dword_142BC16F0;
extern float dword_142BC16F4;
extern uintptr_t qword_142F41C88;

void sub_141596170(W100Mat44* mat);
void sub_1404FF230(void* dst, const void* src, uint64_t len);
void* sub_14020B0A0(uint64_t size, int align, uint32_t tag, uint32_t hash, int flags, int extra);
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
void sub_14020A260(void* ptr, uint64_t size);
void* sub_14020A0E0(uint64_t size, int align, uint32_t tag, uint32_t hash, int line);
void sub_14020A400(void* ptr);
void sv_push_unique_1401ff710(void* str, uint64_t newLen);

void WowClientDB2_remove_cb_1408634E0(uintptr_t db, void (*cb)());
void sub_140862810(uintptr_t db, void (*cb)());
void sub_141106750();
void sub_141106960();
void sub_141107400(uintptr_t* tree, uintptr_t child);
void sub_141105790(void* nodePayload);
void sub_142526290(uintptr_t pool);
uintptr_t sub_142526090(void* mem, uint64_t chunkSz, uint64_t maxCount);
void* sub_141105500(void* outCache, uintptr_t* poolPtr, int32_t mapId, uint64_t* dbRef, uint32_t cap);
void sub_141105410(void* dst, void* src);
uintptr_t* sub_141105070(uintptr_t* tree, void* outIter, int32_t* key);
void sub_1408608B0(uintptr_t db, void (*cb)());
uintptr_t sub_140860A60(uintptr_t db, void (*cb)(), int flags);

double sub_14085A9C0(uint32_t splineId, float* outPos, uintptr_t ctx);

uintptr_t sub_1402874F0(const uint32_t* jsonObj, const void* keyVal);
void sub_1403DF830(void* logCtx, const char* file, int64_t line);
void sub_1403DFB00(void* logCtx);
void strbuf_flush(void* logCtx);

void sub_1409CC1D0();
void sub_141596910(W100Mat44* mat);

double sub_14195E530();
double sub_14195E570(uintptr_t cam);
uintptr_t sub_141484770(uintptr_t guidPtr, int64_t typeMask, const char* file, int64_t line);
uint8_t cfgrt_141192f00(uintptr_t moveInfo, int64_t flag);
double sub_1411910C0();
double sub_141192760();
uintptr_t sub_1402133E0();
void sub_141A4EAA0(uintptr_t world, const float* startPos, const float* endPos, void* hitPos, float* hitFrac, int64_t flags);

void tsg32_grow2_141318fb0(uint32_t* vec, uint32_t count, void* caller);
uintptr_t sub_1411F6DE0(uint32_t poolIdx, int32_t* outTag, int64_t flags);

int32_t sub_14058F200(uintptr_t luaState);
void sub_14058E890(uintptr_t luaState, int64_t idx);
void lua_pushfstring_1405906b0(uintptr_t luaState, const char* fmt, ...);
void w100r_lua_error();
uint32_t sub_1413A72F0(uintptr_t luaState, int64_t argIdx, int64_t* outHandle);
uintptr_t sub_141471360();
const char* w100r_type_name(uintptr_t typeInfo);
void sub_1414396F0(W100Mat44* mat);
int32_t lua_type_1405916d0(uintptr_t luaState, int64_t argIdx);
uintptr_t sub_141438C70(W100Mat44* mat);
uint32_t sub_141437C00(uintptr_t typeInfo, uintptr_t luaState, int64_t argIdx, W100Mat44* outMat);

} // extern "C"

// 0x1414D15C0 (895B) - GxComputeDispatchWaterWaveFFT
int64_t GxComputeDispatchWaterWaveFFT(uintptr_t waterCtx, uintptr_t cmdList, uintptr_t waveDesc, const uint64_t* itemsSlice) {
    const uintptr_t vtbl = w100r_at<uintptr_t>(cmdList, 0);
    using VoidFn = int64_t (*)(uintptr_t);
    using BindUavFn = void (*)(uintptr_t, uint8_t, uint32_t, uintptr_t, uint8_t);
    using MapCbFn = uintptr_t (*)(uintptr_t, uint8_t, int64_t, uint32_t);
    using UnmapCbFn = void (*)(uintptr_t, uint8_t, int64_t);
    using SetShaderFn = void (*)(uintptr_t, uintptr_t);
    using DispatchFn = void (*)(uintptr_t, uint32_t, int64_t);

    reinterpret_cast<VoidFn>(w100r_at<uintptr_t>(vtbl, 440))(cmdList);
    reinterpret_cast<BindUavFn>(w100r_at<uintptr_t>(vtbl, 96))(cmdList, 3, 0, w100r_at<uintptr_t>(waveDesc, 224), 1);

    const uint32_t itemCount = static_cast<uint32_t>(itemsSlice[1]);
    const uintptr_t cbPtr = reinterpret_cast<MapCbFn>(w100r_at<uintptr_t>(vtbl, 344))(cmdList, 3, 1, 16u * (itemCount + 5u));

    W100Mat44 mat = ymmword_1425E76E0;
    sub_141596170(&mat);
    std::memcpy(reinterpret_cast<void*>(cbPtr + 16), &mat, sizeof(mat));

    const uint32_t lodIdx = w100r_at<uint32_t>(waterCtx, 2204);
    const int32_t gridDim = w100r_at<int32_t>(waveDesc, 264 + 4 * static_cast<intptr_t>(lodIdx));
    w100r_at<float>(cbPtr, 0) = static_cast<float>(itemsSlice[1]);
    w100r_at<float>(cbPtr, 4) = w100r_at<float>(waveDesc, 8) * 0.5f;
    w100r_at<float>(cbPtr, 8) = 6.2830801f / static_cast<float>(gridDim);
    w100r_at<float>(cbPtr, 12) = static_cast<float>(gridDim);

    sub_1404FF230(reinterpret_cast<void*>(cbPtr + 80), reinterpret_cast<const void*>(itemsSlice[0]), 16uLL * itemCount);
    reinterpret_cast<UnmapCbFn>(w100r_at<uintptr_t>(vtbl, 352))(cmdList, 3, 1);
    reinterpret_cast<SetShaderFn>(w100r_at<uintptr_t>(vtbl, 456))(cmdList, qword_14316B1D8);

    const float groupsF = static_cast<float>(itemsSlice[1]) * 0.03125f;
    const uint32_t groups = static_cast<uint32_t>(std::ceil(groupsF));
    reinterpret_cast<DispatchFn>(w100r_at<uintptr_t>(vtbl, 464))(cmdList, groups, 1);

    reinterpret_cast<BindUavFn>(w100r_at<uintptr_t>(vtbl, 96))(cmdList, 3, 0, 0, 1);
    return reinterpret_cast<VoidFn>(w100r_at<uintptr_t>(vtbl, 448))(cmdList);
}

// 0x141107C40 (862B) - SpellEffectLookupCacheInitForMap
uintptr_t SpellEffectLookupCacheInitForMap(int32_t mapId) {
    static const char kSrcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellLookupTypes.cpp";

    if (mapId == dword_142BA5730) {
        return 0;
    }

    WowClientDB2_remove_cb_1408634E0(qword_142CCC230, &sub_141106750);
    sub_140862810(qword_142CCC230, &sub_141106960);

    uintptr_t* node = reinterpret_cast<uintptr_t*>(qword_142BA5708);
    while (node != nullptr) {
        sub_141107400(&qword_142BA5708, node[1]);
        uintptr_t* next = reinterpret_cast<uintptr_t*>(node[2]);
        sub_141105790(node + 8);
        if (static_cast<int64_t>(node[7]) >= 0) {
            sub_14020B190(reinterpret_cast<void*>(node[5]), asc_142BE7068, static_cast<std::int32_t>(4294967290LL), 0);
            node[5] = 0;
        }
        sub_14020B190(node, aAuRbNodeUPairC_16, static_cast<std::int32_t>(4294967290LL), 0);
        node = next;
    }

    const uintptr_t oldPool = qword_142F40708;
    qword_142BA5708 = 0;
    off_142BA5710[0] = &qword_142BA5708;
    off_142BA5718 = &qword_142BA5708;
    qword_142BA5728 = 0;
    dword_142BA5730 = -1;
    qword_142F40700 = reinterpret_cast<uintptr_t>(&qword_142BA5708);
    if (oldPool != 0) {
        sub_142526290(oldPool);
        sub_14020A260(reinterpret_cast<void*>(oldPool), 8);
    }

    const uint32_t hash = w100r_fnv1a_cstr(kSrcFile);
    void* poolMem = sub_14020B0A0(8, 48, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kSrcFile)), hash, 212, 0);
    qword_142F40708 = sub_142526090(poolMem, 0x40000, 2048);
    dword_142BA5730 = mapId;

    uintptr_t poolHandle = qword_142F40708;
    uint64_t cacheTmp[9]{};
    uint64_t cacheCopy[9]{};
    void* constructed = sub_141105500(cacheTmp, &poolHandle, mapId, &qword_142CCA140, 0x2000);
    int32_t keyCopy = mapId;
    sub_141105410(cacheCopy, constructed);

    uint8_t iterBuf[16]{};
    qword_142F40700 = *sub_141105070(&qword_142BA5708, iterBuf, &keyCopy);

    sub_141105790(cacheCopy + 3);
    if (static_cast<int64_t>(cacheCopy[2]) >= 0) {
        sub_14020B190(reinterpret_cast<void*>(cacheCopy[0]), asc_142BE7068, static_cast<std::int32_t>(4294967290LL), 0);
    }
    sub_141105790(cacheTmp + 3);
    if (static_cast<int64_t>(cacheTmp[2]) >= 0) {
        sub_14020B190(reinterpret_cast<void*>(cacheTmp[0]), asc_142BE7068, static_cast<std::int32_t>(4294967290LL), 0);
    }

    sub_1408608B0(qword_142CCC230, &sub_141106960);
    return sub_140860A60(qword_142CCC230, &sub_141106750, 0);
}

// 0x141322FE0 (853B) - LightSplineEvaluatePosition
float* LightSplineEvaluatePosition(uintptr_t lightObj, float* outPos, uintptr_t ctx, float defaultT) {
    if ((w100r_at<uint8_t>(lightObj, 2205) & 1u) != 0) {
        float t = defaultT;
        const uint32_t splineId = w100r_at<uint32_t>(lightObj, 2180);
        if (splineId != 0) {
            const double eval = sub_14085A9C0(splineId, outPos, ctx);
            std::memcpy(&t, &eval, sizeof(float));
        }
        const float x0 = w100r_at<float>(lightObj, 2024);
        const float y0 = w100r_at<float>(lightObj, 2028);
        const float z0 = w100r_at<float>(lightObj, 2032);
        const float x1 = w100r_at<float>(lightObj, 2036);
        const float y1 = w100r_at<float>(lightObj, 2040);
        const float z1 = w100r_at<float>(lightObj, 2044);
        outPos[0] = (x1 - x0) * t + x0;
        outPos[1] = (y1 - y0) * t + y0;
        outPos[2] = (z1 - z0) * t + z0;
        return outPos;
    }

    outPos[0] = w100r_at<float>(lightObj, 2024);
    outPos[1] = w100r_at<float>(lightObj, 2028);
    outPos[2] = w100r_at<float>(lightObj, 2032);
    return outPos;
}

// 0x141FB3C70 (848B) - BnlBrowserDeserializeRegisterJson
void BnlBrowserDeserializeRegisterJson(uintptr_t dispatcher, const uint32_t* jsonObj) {
    struct JsonKeyTag {
        uint32_t len;
        uint16_t pad;
        uint16_t flags;
        uint64_t ptr;
    };

    const uintptr_t endPtr = (*reinterpret_cast<const uint64_t*>(jsonObj + 2) & 0xFFFFFFFFFFFFuLL) + 32uLL * jsonObj[0];

    auto lookupField = [&](const char* name, uint32_t nameLen) -> uintptr_t {
        JsonKeyTag tag{};
        tag.len = nameLen;
        tag.flags = 1029;
        tag.ptr = reinterpret_cast<uintptr_t>(name) & 0xFFFFFFFFFFFFuLL;
        return sub_1402874F0(jsonObj, &tag);
    };

    if (lookupField("key", 3) == endPtr || lookupField("json", 4) == endPtr) {
        struct LogEntry {
            uint64_t zero0;
            const char* message;
            char* bufPtr;
            uint64_t bufCap;
            uint64_t zero4;
            int32_t level;
            const char* channel;
            char inlineBuf[512];
        } log{};
        log.message = "Received register JSON with missing fields.";
        log.bufPtr = log.inlineBuf;
        log.bufCap = 512;
        log.level = 4;
        log.channel = "BNL_Browser";
        sub_1403DF830(
            &log,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene_browser\\5.2.3\\source\\shared\\MessageSerializer.cpp",
            1122);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return;
    }

    auto extractString = [&](const char* fieldName, uint32_t fieldLen, W100BlzStr& outStr) {
        const uintptr_t found = lookupField(fieldName, fieldLen);
        const char* src = nullptr;
        if (found == endPtr) {
            xmmword_14329D178 = _mm_setzero_si128();
            src = reinterpret_cast<const char*>(&xmmword_14329D178);
        } else {
            const uintptr_t valPtr = found + 16;
            if ((w100r_at<uint16_t>(valPtr, 14) & 0x1000u) != 0) {
                src = reinterpret_cast<const char*>(valPtr);
            } else {
                src = reinterpret_cast<const char*>(w100r_at<uint64_t>(valPtr, 8) & 0xFFFFFFFFFFFFuLL);
            }
        }
        const uint64_t len = (src[0] != '\0') ? std::strlen(src) : 0uLL;
        outStr.data = outStr.inlineBuf;
        outStr.len = 0;
        outStr.cap = 0x800000000000000FuLL;
        outStr.inlineBuf[0] = '\0';
        sv_push_unique_1401ff710(&outStr, len);
        if (len != 0) {
            sub_1404FF230(outStr.data, src, len);
        }
        outStr.data[len] = '\0';
        outStr.len = len;
    };

    W100BlzStr jsonStr{};
    W100BlzStr keyStr{};
    extractString("json", 4, jsonStr);
    extractString("key", 3, keyStr);

    uintptr_t cbSlot = dispatcher + 128;
    if ((w100r_at<uint8_t>(cbSlot, 0) & 1u) != 0) {
        cbSlot = w100r_at<uintptr_t>(cbSlot, 0) & ~uintptr_t(1);
    }
    using OnRegisterFn = void (*)(uintptr_t, W100BlzStr*, W100BlzStr*);
    reinterpret_cast<OnRegisterFn>(w100r_at<uintptr_t>(w100r_at<uintptr_t>(cbSlot, 0), 8))(cbSlot, &keyStr, &jsonStr);

    if (static_cast<int64_t>(keyStr.cap) >= 0) {
        sub_14020B190(keyStr.data, aD_9, static_cast<std::int32_t>(4294967290LL), 0);
    }
    if ((jsonStr.cap & 0x8000000000000000uLL) == 0) {
        sub_14020B190(jsonStr.data, aD_9, static_cast<std::int32_t>(4294967290LL), 0);
    }
}

// 0x1409CDA20 (848B) - ModelTransformBuildWorldMatrixSse
__m128* ModelTransformBuildWorldMatrixSse(uintptr_t node, __m128* outMat) {
    W100Mat44 local{};
    local.rows[0] = _mm_set_ps(0.0f, w100r_at<float>(node, 264), w100r_at<float>(node, 260), w100r_at<float>(node, 256));
    local.rows[1] = _mm_set_ps(0.0f, w100r_at<float>(node, 276), w100r_at<float>(node, 272), w100r_at<float>(node, 268));
    local.rows[2] = _mm_set_ps(0.0f, w100r_at<float>(node, 288), w100r_at<float>(node, 284), w100r_at<float>(node, 280));
    local.rows[3] = _mm_set_ps(1.0f, w100r_at<float>(node, 252), w100r_at<float>(node, 248), w100r_at<float>(node, 244));

    if ((w100r_at<uint32_t>(node, 8) & 0x8000000u) != 0 && (w100r_at<uint32_t>(node, 216) & 0x400u) == 0) {
        sub_1409CC1D0();
    }

    auto mulRow = [](const __m128& r, const W100Mat44& m) -> __m128 {
        const __m128 rx = _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), m.rows[0]);
        const __m128 ry = _mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), m.rows[1]);
        const __m128 rz = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), m.rows[2]);
        const __m128 rw = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xFF), m.rows[3]);
        return _mm_add_ps(_mm_add_ps(rx, ry), _mm_add_ps(rz, rw));
    };

    const float* parentMat = w100r_at<const float*>(node, 232);
    if (parentMat != nullptr) {
        W100Mat44 combined{};
        for (int i = 0; i < 4; ++i) {
            const __m128 row = _mm_loadu_ps(parentMat + 4 * i);
            combined.rows[i] = mulRow(row, local);
        }
        local = combined;
    }

    if ((w100r_at<uint32_t>(node, 8) & 0x10000000u) != 0) {
        const __m128 r0 = w100r_at<__m128>(node, 88);
        const __m128 r1 = w100r_at<__m128>(node, 104);
        const __m128 r2 = w100r_at<__m128>(node, 120);
        const __m128 r3Raw = w100r_at<__m128>(node, 136);
        const float scale = w100r_at<float>(node, 292);
        const __m128 r3 = _mm_set_ps(
            r3Raw.m128_f32[3],
            r3Raw.m128_f32[2] * scale,
            r3Raw.m128_f32[1] * scale,
            r3Raw.m128_f32[0] * scale);

        W100Mat44 world{};
        world.rows[0] = mulRow(r0, local);
        world.rows[1] = mulRow(r1, local);
        world.rows[2] = mulRow(r2, local);
        world.rows[3] = mulRow(r3, local);
        sub_141596910(&world);
        for (int i = 0; i < 4; ++i) {
            outMat[i] = world.rows[i];
        }
        return outMat;
    }

    sub_141596910(&local);
    for (int i = 0; i < 4; ++i) {
        outMat[i] = local.rows[i];
    }
    return outMat;
}

// 0x140438EF0 (847B) - D3d12ResidencySetInsertResource
char D3d12ResidencySetInsertResource(uint32_t* residencySet, uintptr_t managedObject) {
    static const char kHeaderFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\d3dx12Residency.h";

    const uint64_t setId = residencySet[0];
    const uint32_t bitIdx = static_cast<uint32_t>(setId & 63u);
    const uint64_t wordIdx = setId >> 6;
    const uint64_t bitMask = uint64_t(1) << bitIdx;

    volatile int64_t* maskPtr = &w100r_at<volatile int64_t>(managedObject, 40 + 8 * static_cast<intptr_t>(wordIdx));
    if ((*maskPtr & static_cast<int64_t>(bitMask)) != 0) {
        return 0;
    }
    w100r_atomic_or64(maskPtr, static_cast<int64_t>(bitMask));

    uintptr_t arrPtr = *reinterpret_cast<uintptr_t*>(residencySet + 2);
    if (arrPtr == 0 || static_cast<int32_t>(residencySet[5]) >= static_cast<int32_t>(residencySet[4])) {
        const int32_t oldCap = static_cast<int32_t>(residencySet[4]);
        const int32_t newCap = (oldCap != 0) ? static_cast<int32_t>(static_cast<float>(oldCap) * 1.5f) : 4096;
        residencySet[4] = static_cast<uint32_t>(newCap);

        const uint32_t hash = w100r_fnv1a_cstr(kHeaderFile);
        const uint64_t allocBytes = (newCap >= 0) ? (8uLL * static_cast<uint64_t>(newCap)) : ~uint64_t(0);
        void* newArr = sub_14020A0E0(
            allocBytes,
            13,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kHeaderFile)),
            hash,
            133);

        void* oldArr = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(residencySet + 2));
        if (oldArr != nullptr && newArr != nullptr) {
            sub_1404FF230(newArr, oldArr, 8uLL * static_cast<int32_t>(residencySet[5]));
        }
        *reinterpret_cast<uintptr_t*>(residencySet + 2) = reinterpret_cast<uintptr_t>(newArr);
        if (oldArr != nullptr) {
            sub_14020A400(oldArr);
        }
        arrPtr = *reinterpret_cast<uintptr_t*>(residencySet + 2);
    }

    if (arrPtr != 0) {
        const int32_t idx = static_cast<int32_t>(residencySet[5]);
        residencySet[5] = static_cast<uint32_t>(idx + 1);
        w100r_at<uintptr_t>(arrPtr, 8 * static_cast<intptr_t>(idx)) = managedObject;
        return 1;
    }

    reinterpret_cast<uint8_t*>(residencySet)[25] = 1;
    return 0;
}

// 0x141A38E40 (846B) - CameraActionCamUpdatePitchScale
void CameraActionCamUpdatePitchScale(uintptr_t cam, uintptr_t targetObj) {
    if (targetObj == 0) {
        w100r_at<float>(cam, 848) = 1.0f;
        return;
    }

    const float baseScale = static_cast<float>(sub_14195E530());
    const float highScale = static_cast<float>(sub_14195E570(cam));
    const uintptr_t unit = sub_141484770(
        targetObj + 8,
        8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraActionCam.cpp",
        263);

    if (unit == 0) {
        w100r_at<float>(cam, 848) = baseScale;
        return;
    }

    const uintptr_t moveInfo = w100r_at<uintptr_t>(unit, 408);
    float desired = baseScale;
    const uint32_t moveFlags = w100r_at<uint32_t>(moveInfo, 88);
    if ((w100r_at<uintptr_t>(moveInfo, 216) != 0 && cfgrt_141192f00(moveInfo, 128) == 0 && cfgrt_141192f00(moveInfo, 512) != 0)
        || (moveFlags & 0x9100000u) != 0) {
        desired = highScale;
    } else if ((moveFlags & 0x800u) != 0) {
        desired = std::fmax(w100r_at<float>(cam, 860), baseScale);
        const float speed = static_cast<float>(sub_1411910C0());
        if (speed > 0.0f) {
            const float refSpeed = static_cast<float>(sub_141192760());
            const float excess = speed - refSpeed * dword_142BC16F0;
            if (excess > 0.0f) {
                float blend = excess / (refSpeed * dword_142BC16F4);
                if (blend < 0.0f) {
                    blend = 0.0f;
                } else if (blend > 1.0f) {
                    blend = 1.0f;
                }
                desired = std::fmax((1.0f - blend) * baseScale + blend * highScale, desired);
            }
        }
    }

    if (std::fabs(desired - baseScale) < 0.00000095367432f
        || std::fabs(desired - w100r_at<float>(cam, 848)) < 0.00000095367432f) {
        w100r_at<float>(cam, 848) = desired;
        return;
    }

    float startPos[4]{};
    using GetPosFn = void (*)(uintptr_t, float*);
    reinterpret_cast<GetPosFn>(w100r_at<uintptr_t>(w100r_at<uintptr_t>(unit, 0), 448))(unit, startPos);

    float endPos[4] = {startPos[0], startPos[1], startPos[2] - 10.0f, 0.0f};
    float hitPos[3]{};
    float hitFrac = 1.0f;

    const uintptr_t world = sub_1402133E0();
    if (world != 0) {
        sub_141A4EAA0(world, startPos, endPos, hitPos, &hitFrac, 337);
    }

    if (std::fabs(hitFrac - 1.0f) < 0.00000023841858f) {
        w100r_at<float>(cam, 848) = desired;
    } else {
        w100r_at<float>(cam, 848) = (1.0f - hitFrac) * baseScale + hitFrac * desired;
    }
}

// 0x14130FE00 (844B) - SmallVec32PromoteInlineToHeap
uint32_t SmallVec32PromoteInlineToHeap(uint32_t* smallVec) {
    uint32_t firstCount = smallVec[16];
    if (firstCount > 1u) {
        firstCount = 1u;
    }

    uint8_t savedFirst[32]{};
    if (firstCount != 0) {
        sub_1404FF230(savedFirst, smallVec, 32uLL * firstCount);
    }

    smallVec[0] = 0;
    *reinterpret_cast<uintptr_t*>(smallVec + 2) = 0;
    smallVec[4] = 0;
    smallVec[6] = 0;

    tsg32_grow2_141318fb0(smallVec, firstCount, nullptr);
    const uint32_t baseCount = smallVec[0];
    uintptr_t dstPtr = *reinterpret_cast<uintptr_t*>(smallVec + 2) + 32uLL * baseCount;
    if (firstCount != 0) {
        std::memcpy(reinterpret_cast<void*>(dstPtr), savedFirst, 32uLL * firstCount);
    }
    smallVec[0] = baseCount + firstCount;

    const uint32_t restCount = smallVec[16] - firstCount;
    const uint8_t* restSrc = reinterpret_cast<const uint8_t*>(smallVec) + 32uLL * firstCount;
    tsg32_grow2_141318fb0(smallVec, restCount, nullptr);
    const uint32_t nextCount = smallVec[0];
    uintptr_t restDst = *reinterpret_cast<uintptr_t*>(smallVec + 2) + 32uLL * nextCount;
    if (restCount != 0) {
        std::memcpy(reinterpret_cast<void*>(restDst), restSrc, 32uLL * restCount);
    }

    const uint32_t total = nextCount + restCount;
    smallVec[0] = total;
    smallVec[16] = 0xFFFFFFFFu;
    return total;
}

// 0x14114B080 (838B) - M2InstanceAllocAndSetMatrix44
uintptr_t M2InstanceAllocAndSetMatrix44(uintptr_t instance, const __m128* srcMatrix) {
    uintptr_t matPtr = w100r_at<uintptr_t>(instance, 88);
    if (matPtr == 0) {
        const uintptr_t pool = qword_142F41C88;
        int32_t allocTag = 0;
        matPtr = sub_1411F6DE0(w100r_at<uint32_t>(pool, 40), &allocTag, 0);
        if (matPtr != 0) {
            w100r_at<int32_t>(matPtr, static_cast<intptr_t>(w100r_at<uint32_t>(pool, 8)) - 4) = allocTag;
            w100r_atomic_inc64(&w100r_at<volatile int64_t>(pool, 16));
            w100r_atomic_inc64(&w100r_at<volatile int64_t>(pool, 24));
        }

        float* f = reinterpret_cast<float*>(matPtr);
        std::memset(f, 0, 64);
        f[0] = 1.0f;
        f[5] = 1.0f;
        f[10] = 1.0f;
        f[15] = 1.0f;
        w100r_at<uintptr_t>(instance, 88) = matPtr;
    }

    std::memcpy(reinterpret_cast<void*>(matPtr), srcMatrix, 64);
    return matPtr;
}

// 0x141443A00 (832B) - LuaScriptInvokeTwoArgMatrixSetter
int64_t LuaScriptInvokeTwoArgMatrixSetter(uintptr_t luaState, uintptr_t methodInfo, void (*setter)(int64_t, W100Mat44*)) {
    W100Mat44 parsed = ymmword_1425E76E0;
    const char* ownerName = w100r_at<const char*>(w100r_at<uintptr_t>(methodInfo, 16), 8);
    const char* funcName = w100r_at<const char*>(methodInfo, 8);

    if (sub_14058F200(luaState) != 2) {
        sub_14058E890(luaState, 1);
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected 2 parameters", ownerName, funcName);
        w100r_lua_error();
        return 0;
    }

    int64_t targetHandle = 0;
    if (sub_1413A72F0(luaState, 1, &targetHandle) == 0) {
        sub_14058E890(luaState, 1);
        const char* expectedType = w100r_type_name(sub_141471360());
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", ownerName, funcName, expectedType);
        w100r_lua_error();
        return 0;
    }

    sub_1414396F0(&parsed);
    if (sub_14058F200(luaState) < 2
        || lua_type_1405916d0(luaState, 2) != 5
        || sub_141437C00(sub_141438C70(&parsed), luaState, 2, &parsed) == 0) {
        sub_14058E890(luaState, 1);
        const char* expectedType = w100r_type_name(sub_141438C70(&parsed));
        lua_pushfstring_1405906b0(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", ownerName, funcName, expectedType);
        w100r_lua_error();
        return 0;
    }

    W100Mat44 argCopy = parsed;
    setter(targetHandle, &argCopy);
    return 0;
}
