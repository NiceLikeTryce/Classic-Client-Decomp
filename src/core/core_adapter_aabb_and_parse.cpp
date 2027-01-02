#include "wow/core.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" {

// 0x1426C6B70
extern const std::uint8_t g_coreFmtClassMapB[9];
// 0x1426C6B80
extern const std::uint8_t g_coreFmtClassMapA[8];

struct CoreAdapterFmtEntry {
    std::int32_t blockSize; // 0x00
    std::int32_t pad04;
    std::int32_t param1;    // 0x08
    std::int32_t pad0C;
    std::int32_t param2;    // 0x10
    std::int32_t pad14;
    std::int32_t param3;    // 0x18
    std::int32_t pad1C;
    std::int32_t param4;    // 0x20
    std::int32_t pad24;
    std::int32_t param5;    // 0x28
    std::int32_t pad2C;
    std::int32_t width;     // 0x30
    std::int32_t pad34;
    std::int32_t height;    // 0x38
    std::int32_t pad3C;
    std::int32_t depth;     // 0x40
    std::int32_t pad44;
    std::uint8_t supported; // 0x48
    std::uint8_t pad49[0x07];
};
static_assert(sizeof(CoreAdapterFmtEntry) == 0x50, "CoreAdapterFmtEntry size");

struct CoreAdapterRule {
    std::int32_t fmtIndex;    // 0x00
    std::uint32_t pad04;
    std::uint64_t deviceId;   // 0x08
    std::uint64_t revision;   // 0x10
    std::int32_t classIndex;  // 0x18
    std::uint8_t pad1C[0x14];
};
static_assert(sizeof(CoreAdapterRule) == 0x30, "CoreAdapterRule size");

// 0x142B830D0
extern const CoreAdapterRule g_coreAdapterRules[];
// 0x142B89700
extern const CoreAdapterFmtEntry g_coreAdapterFormats[0x27];

// 0x1429684B0
extern const __m128 g_hkAabbZeroVec;
// 0x1429684D0
extern const __m128 g_hkAabbMaskXYZ;

} // extern "C"

namespace {

struct CoreDeviceKey {
    std::uint16_t vendorId; // 0x00
    std::uint16_t deviceId; // 0x02
    std::uint32_t pad04;
    std::uint8_t revision;  // 0x08
};

struct CoreOverrideEntry {
    std::uint64_t pad00;
    std::int32_t classIndex; // 0x08
    std::uint32_t pad0C;
    std::uint32_t vendorId;  // 0x10
    std::uint32_t deviceId;  // 0x14
    std::uint32_t revision;  // 0x18
    std::int32_t heightMul;  // 0x1C
    std::int32_t extra0;     // 0x20
    std::int32_t extra1;     // 0x24
    std::int32_t extra2;     // 0x28
    std::int32_t extra3;     // 0x2C
    std::int32_t extra4;     // 0x30
    std::int32_t extra5;     // 0x34
    std::uint8_t pad38[0x40];
};
static_assert(sizeof(CoreOverrideEntry) == 0x78, "CoreOverrideEntry size");

struct CoreAdapterDb {
    std::uint64_t pad00;
    const void* namePtr;          // 0x08
    const char* vendorName;       // 0x10
    const char* deviceName;       // 0x18
    std::int32_t overrideCount;   // 0x20
    std::uint32_t pad24;
    const CoreOverrideEntry* overrides; // 0x28
};

struct CoreAdapterCapsOut {
    std::int32_t totalBytes;    // 0x00
    std::int32_t rowBytes;      // 0x04
    std::int32_t sliceBytes;    // 0x08
    std::int32_t blockSize;     // 0x0C
    std::int32_t param1;        // 0x10
    std::int32_t param2;        // 0x14
    std::int32_t param3;        // 0x18
    std::int32_t param4;        // 0x1C
    std::int32_t param5;        // 0x20
    std::int32_t width;         // 0x24
    std::int32_t height;        // 0x28
    std::int32_t depth;         // 0x2C
    std::uint8_t classCode;     // 0x30
    std::uint8_t pad31[0x03];
    std::int32_t extra[6];      // 0x34..0x4B
    std::uint32_t pad4C;
    const void* namePtr;        // 0x50
    const char* vendorName;     // 0x58
    const char* deviceName;     // 0x60
};
static_assert(offsetof(CoreAdapterCapsOut, classCode) == 0x30, "classCode offset");
static_assert(offsetof(CoreAdapterCapsOut, vendorName) == 0x58, "vendorName offset");

struct CoreObb {
    float center[4]; // 0x00
    float extent[4]; // 0x10
};

struct CoreAabb {
    float minV[4]; // 0x00
    float maxV[4]; // 0x10
};

struct CoreXform {
    float pos[4]; // 0x00
    float rot[4]; // 0x10
};

inline __m128 QuatRotateCore(__m128 q, __m128 v) {
    const __m128 qyzx = _mm_shuffle_ps(q, q, 0xC9);
    const __m128 qwww = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 vyzx = _mm_shuffle_ps(v, v, 0xC9);
    __m128 t = _mm_sub_ps(_mm_mul_ps(qyzx, v), _mm_mul_ps(vyzx, q));
    t = _mm_add_ps(_mm_shuffle_ps(t, t, 0xC9), _mm_mul_ps(qwww, v));
    const __m128 tyzx = _mm_shuffle_ps(t, t, 0xC9);
    __m128 u = _mm_sub_ps(_mm_mul_ps(tyzx, q), _mm_mul_ps(t, qyzx));
    u = _mm_shuffle_ps(u, u, 0xC9);
    return _mm_add_ps(_mm_add_ps(u, u), v);
}

inline std::uint16_t ParseU16Wide(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    const wchar_t* p = text;
    while (*p == L' ' || (*p >= 9 && *p <= 13)) {
        ++p;
    }
    const wchar_t sign = *p;
    if (sign == L'+' || sign == L'-') {
        ++p;
    }
    if (base == 0) {
        if (*p == L'0') {
            if (p[1] == L'x' || p[1] == L'X') {
                base = 16;
                p += 2;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && p[0] == L'0' && (p[1] == L'x' || p[1] == L'X')) {
        p += 2;
    }

    const std::uint32_t ubase = static_cast<std::uint32_t>(base);
    const std::uint32_t cutoff = 0xFFFFu / ubase;
    const std::uint32_t cutlim = 0xFFFFu % ubase;
    std::uint16_t acc = 0u;
    bool overflow = false;

    for (;;) {
        const wchar_t ch = *p;
        std::uint32_t d = 0xFFFFFFFFu;
        if (ch >= L'0' && ch <= L'9') d = static_cast<std::uint32_t>(ch - L'0');
        else if (ch >= L'a' && ch <= L'z') d = static_cast<std::uint32_t>(ch - L'a' + 10);
        else if (ch >= L'A' && ch <= L'Z') d = static_cast<std::uint32_t>(ch - L'A' + 10);
        if (d >= ubase) break;
        if (acc > cutoff || (acc == cutoff && d > cutlim)) {
            overflow = true;
        } else {
            acc = static_cast<std::uint16_t>(acc * ubase + d);
        }
        ++p;
    }
    if (outEnd != nullptr) *outEnd = p;
    if (overflow) acc = 0xFFFFu;
    if (outOverflow != nullptr) *outOverflow = overflow;
    if (sign == L'-' && !overflow) acc = static_cast<std::uint16_t>(0u - acc);
    return acc;
}

inline std::uint8_t ParseU8Wide(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    const wchar_t* p = text;
    while (*p == L' ' || (*p >= 9 && *p <= 13)) {
        ++p;
    }
    const wchar_t sign = *p;
    if (sign == L'+' || sign == L'-') {
        ++p;
    }
    if (base == 0) {
        if (*p == L'0') {
            if (p[1] == L'x' || p[1] == L'X') {
                base = 16;
                p += 2;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && p[0] == L'0' && (p[1] == L'x' || p[1] == L'X')) {
        p += 2;
    }

    const std::uint32_t ubase = static_cast<std::uint32_t>(base);
    const std::uint32_t cutoff = 0xFFu / ubase;
    const std::uint32_t cutlim = 0xFFu % ubase;
    std::uint8_t acc = 0u;
    bool overflow = false;

    for (;;) {
        const wchar_t ch = *p;
        std::uint32_t d = 0xFFFFFFFFu;
        if (ch >= L'0' && ch <= L'9') d = static_cast<std::uint32_t>(ch - L'0');
        else if (ch >= L'a' && ch <= L'z') d = static_cast<std::uint32_t>(ch - L'a' + 10);
        else if (ch >= L'A' && ch <= L'Z') d = static_cast<std::uint32_t>(ch - L'A' + 10);
        if (d >= ubase) break;
        if (acc > cutoff || (acc == cutoff && d > cutlim)) {
            overflow = true;
        } else {
            acc = static_cast<std::uint8_t>(acc * ubase + d);
        }
        ++p;
    }
    if (outEnd != nullptr) *outEnd = p;
    if (overflow) acc = 0xFFu;
    if (outOverflow != nullptr) *outOverflow = overflow;
    if (sign == L'-' && !overflow) acc = static_cast<std::uint8_t>(0u - acc);
    return acc;
}

} // namespace

// 0x1404CF250 (425B)
void CoreAdapter_LookupCaps_1404CF250(
    const void* dbPtr,
    void* outCapsPtr,
    const void* keyPtr) {
    const auto* db = reinterpret_cast<const CoreAdapterDb*>(dbPtr);
    auto* out = reinterpret_cast<CoreAdapterCapsOut*>(outCapsPtr);
    const auto* key = reinterpret_cast<const CoreDeviceKey*>(keyPtr);

    out->vendorName = "Unknown";
    out->deviceName = "Unknown";

    const auto* ruleEnd = reinterpret_cast<const CoreAdapterRule*>(g_coreAdapterFormats);
    for (const CoreAdapterRule* rule = g_coreAdapterRules; rule != ruleEnd; ++rule) {
        if (rule->deviceId != key->deviceId || rule->revision != key->revision) {
            continue;
        }
        if (static_cast<std::uint32_t>(rule->fmtIndex) >= 0x27u) {
            continue;
        }
        const CoreAdapterFmtEntry& fmt = g_coreAdapterFormats[rule->fmtIndex];
        if (fmt.supported == 0u) {
            continue;
        }
        if (static_cast<std::uint32_t>(rule->classIndex) < 8u) {
            out->classCode = g_coreFmtClassMapA[rule->classIndex];
        }
        out->rowBytes = fmt.width * fmt.blockSize;
        out->sliceBytes = fmt.height * out->rowBytes;
        out->totalBytes = fmt.depth * out->sliceBytes;
        out->blockSize = fmt.blockSize;
        out->param1 = fmt.param1;
        out->param2 = fmt.param2;
        out->param3 = fmt.param3;
        out->param4 = fmt.param4;
        out->param5 = fmt.param5;
        out->width = fmt.width;
        out->height = fmt.height;
        out->depth = fmt.depth;
    }

    out->namePtr = db->namePtr;
    out->vendorName = db->vendorName;
    out->deviceName = db->deviceName;

    for (std::int32_t i = 0; i < db->overrideCount; ++i) {
        const CoreOverrideEntry& ov = db->overrides[i];
        if (ov.vendorId == key->vendorId && ov.deviceId == key->deviceId && ov.revision == key->revision) {
            if (static_cast<std::uint32_t>(ov.classIndex) < 9u) {
                out->classCode = g_coreFmtClassMapB[ov.classIndex];
            }
            out->sliceBytes = ov.heightMul;
            out->extra[0] = ov.extra0;
            out->extra[1] = ov.extra1;
            out->extra[2] = ov.extra2;
            out->extra[3] = ov.extra3;
            out->extra[4] = ov.extra4;
            out->extra[5] = ov.extra5;
            return;
        }
    }
}

// 0x1423DFF80 (425B)
CoreAabb* HkAabb_FromTransformedBox_1423DFF80(
    void* outAabbPtr,
    const void* xformPtr,
    const void* boxPtr) {
    auto* out = reinterpret_cast<CoreAabb*>(outAabbPtr);
    const auto* xform = reinterpret_cast<const CoreXform*>(xformPtr);
    const auto* box = reinterpret_cast<const CoreObb*>(boxPtr);

    const __m128 bMin = _mm_loadu_ps(box->center);
    const __m128 bMax = _mm_loadu_ps(box->extent);
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 localCenter = _mm_mul_ps(_mm_add_ps(bMin, bMax), half);
    const __m128 localHalf = _mm_mul_ps(_mm_sub_ps(bMax, bMin), half);

    const __m128 q = _mm_loadu_ps(xform->rot);
    const __m128 worldCenter = _mm_add_ps(QuatRotateCore(q, localCenter), _mm_loadu_ps(xform->pos));

    const __m128 col0 = _mm_and_ps(QuatRotateCore(q, _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f)), g_hkAabbMaskXYZ);
    const __m128 col1 = _mm_and_ps(QuatRotateCore(q, _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f)), g_hkAabbMaskXYZ);
    const __m128 col2 = _mm_and_ps(QuatRotateCore(q, _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f)), g_hkAabbMaskXYZ);

    const __m128 absC0 = _mm_max_ps(col0, _mm_sub_ps(g_hkAabbZeroVec, col0));
    const __m128 absC1 = _mm_max_ps(col1, _mm_sub_ps(g_hkAabbZeroVec, col1));
    const __m128 absC2 = _mm_max_ps(col2, _mm_sub_ps(g_hkAabbZeroVec, col2));

    const __m128 worldHalf = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(absC0, _mm_shuffle_ps(localHalf, localHalf, 0x00)),
                   _mm_mul_ps(absC1, _mm_shuffle_ps(localHalf, localHalf, 0x55))),
        _mm_mul_ps(absC2, _mm_shuffle_ps(localHalf, localHalf, 0xAA)));

    _mm_storeu_ps(out->minV, _mm_sub_ps(worldCenter, worldHalf));
    _mm_storeu_ps(out->maxV, _mm_add_ps(worldCenter, worldHalf));
    return out;
}

// 0x1404E70D0 (415B)
std::uint16_t CoreStr_ToU16_1404E70D0(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseU16Wide(text, outEnd, base, outOverflow);
}

// 0x1404E67C0 (409B)
std::uint8_t CoreStr_ToU8_1404E67C0(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseU8Wide(text, outEnd, base, outOverflow);
}
