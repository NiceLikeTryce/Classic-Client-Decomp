#include "wow/render.h"

#include <cstdint>
#include <cstring>

extern "C" {
void __fastcall fn_140500610(void* dst, int val, size_t len);
void __fastcall fn_140475510(void* dev, void* outErr, int sev, const char* func, uint64_t code, const char* msg);
extern const uint32_t g_dx12BlendMap[];
extern const uint32_t g_dx12BlendOpMap[];
extern const uint32_t g_dx12CullMap[];
extern const uint32_t g_dx12CmpMap[];
extern const uint32_t g_dx12StencilOpMap[];
extern const uint32_t g_dx12FmtMap[];
extern const uint8_t g_dx12DefaultRtBlend[40];
extern const uint8_t g_dx12PsoGuid[16];
}

// 0x1404AC610 (1809B) - Dx12CreateRenderPipeline
uint8_t* __fastcall Dx12CreateRenderPipeline(uint8_t* dev, uint8_t* outErr, const uint8_t* desc, void** outPso) {
    const uint8_t* layout = *reinterpret_cast<const uint8_t* const*>(desc);
    uint32_t bufCount = *reinterpret_cast<const uint32_t*>(layout + 16);

    void* alloc = *reinterpret_cast<void**>(dev + 16);
    using AllocFn = uint8_t* (__fastcall*)(void*, size_t, size_t);
    uint8_t* pso = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(alloc))[2])(alloc, 8ULL * bufCount + 32, 16);
    if (pso) {
        std::memset(pso, 0, 32);
    }

    uint32_t* ranges = reinterpret_cast<uint32_t*>(pso + 32);
    *reinterpret_cast<void**>(pso + 16) = ranges;
    *reinterpret_cast<uint32_t*>(pso + 24) = bufCount;

    const uint8_t* streams = *reinterpret_cast<const uint8_t* const*>(layout + 8);
    const uint8_t* shaders[3] = {
        *reinterpret_cast<const uint8_t* const*>(desc + 136),
        *reinterpret_cast<const uint8_t* const*>(desc + 144),
        *reinterpret_cast<const uint8_t* const*>(desc + 152)
    };
    fn_140500610(ranges, 0, 8ULL * bufCount);

    for (uint32_t i = 0; i < bufCount; ++i) {
        const uint8_t* st = streams + 24ULL * i;
        uint32_t attrCount = *reinterpret_cast<const uint32_t*>(st + 8);
        if (!attrCount) {
            continue;
        }
        uint32_t lo = 0xFFFFFFFFu;
        uint32_t hi = 0;
        const uint8_t* attrs = *reinterpret_cast<const uint8_t* const*>(st);
        for (uint32_t a = 0; a < attrCount; ++a) {
            const uint8_t* at = attrs + 16ULL * a;
            for (uint32_t s = 0; s < 3; ++s) {
                const uint8_t* sh = shaders[s];
                if (sh && sh[0] == at[0]) {
                    uint8_t slot = at[1];
                    uint32_t shCnt = *reinterpret_cast<const uint32_t*>(sh + 8ULL * slot + 8);
                    if (shCnt) {
                        uint32_t shFirst = *reinterpret_cast<const uint32_t*>(sh + 8ULL * slot + 4);
                        uint32_t atFirst = *reinterpret_cast<const uint32_t*>(at + 4);
                        uint32_t a0 = (atFirst > shFirst) ? atFirst : shFirst;
                        uint32_t sEnd = shFirst + shCnt - 1;
                        uint32_t aEnd = *reinterpret_cast<const uint32_t*>(at + 12) + atFirst - 1;
                        uint32_t a1 = (aEnd < sEnd) ? aEnd : sEnd;
                        if (a0 <= a1) {
                            uint32_t delta = *reinterpret_cast<const uint32_t*>(at + 8) - atFirst;
                            if (a0 + delta < lo) lo = a0 + delta;
                            if (a1 + delta > hi) hi = a1 + delta;
                        }
                    }
                    break;
                }
            }
        }
        if (lo <= hi) {
            ranges[2ULL * i] = lo;
            ranges[2ULL * i + 1] = hi - lo + 1;
        }
    }

    uint8_t psoStream[648] = {};
    auto putU32 = [&](size_t off, uint32_t v) { *reinterpret_cast<uint32_t*>(psoStream + off) = v; };
    auto putU64 = [&](size_t off, uint64_t v) { *reinterpret_cast<uint64_t*>(psoStream + off) = v; };
    putU32(0, 0);
    putU64(8, *reinterpret_cast<const uint64_t*>(layout));
    putU32(16, 24);
    if (shaders[0]) std::memcpy(psoStream + 24, shaders[0] + 40, 16);
    putU32(40, 25);
    if (shaders[1]) std::memcpy(psoStream + 48, shaders[1] + 40, 16);
    putU32(64, 2);
    if (shaders[2]) std::memcpy(psoStream + 72, shaders[2] + 40, 16);

    putU32(88, 8);
    putU32(92, desc[8]);
    putU32(96, desc[9]);
    uint32_t rtCount = *reinterpret_cast<const uint32_t*>(desc + 112);
    for (uint32_t i = 0; i < rtCount; ++i) {
        const uint8_t* b = desc + 11 + 8ULL * i;
        uint8_t* dst = psoStream + 100 + 40ULL * i;
        *reinterpret_cast<uint32_t*>(dst - 4) = b[0];
        *reinterpret_cast<uint32_t*>(dst + 0) = 0;
        *reinterpret_cast<uint32_t*>(dst + 4) = g_dx12BlendMap[b[1]];
        *reinterpret_cast<uint32_t*>(dst + 8) = g_dx12BlendMap[b[2]];
        *reinterpret_cast<uint32_t*>(dst + 12) = g_dx12BlendOpMap[b[3]];
        *reinterpret_cast<uint32_t*>(dst + 16) = g_dx12BlendMap[b[4]];
        *reinterpret_cast<uint32_t*>(dst + 20) = g_dx12BlendMap[b[5]];
        *reinterpret_cast<uint32_t*>(dst + 24) = g_dx12BlendOpMap[b[6]];
        *reinterpret_cast<uint32_t*>(dst + 28) = 4;
        dst[32] = b[7];
    }
    for (uint32_t i = rtCount; i < 8; ++i) {
        std::memcpy(psoStream + 100 + 40ULL * i, g_dx12DefaultRtBlend, 40);
    }

    putU32(424, 9);
    putU32(428, 0xFFFFFFFFu);
    putU32(432, 10);
    putU32(436, desc[76] ? 2u : 3u);
    putU32(440, g_dx12CullMap[desc[77]]);
    putU32(444, desc[78]);
    putU32(448, *reinterpret_cast<const uint32_t*>(desc + 80));
    putU32(452, *reinterpret_cast<const uint32_t*>(desc + 88));
    putU32(456, *reinterpret_cast<const uint32_t*>(desc + 84));
    putU32(460, desc[92] == 0 ? 1u : 0u);
    putU32(472, 21);
    putU32(476, desc[96]);
    putU32(480, desc[97] != 0 ? 1u : 0u);
    putU32(484, g_dx12CmpMap[desc[98]]);
    putU32(488, desc[100]);
    psoStream[492] = desc[101];
    psoStream[493] = desc[102];
    putU32(496, g_dx12StencilOpMap[desc[104]]);
    putU32(500, g_dx12StencilOpMap[desc[105]]);
    putU32(504, g_dx12StencilOpMap[desc[106]]);
    putU32(508, g_dx12CmpMap[desc[103]]);
    putU32(512, g_dx12StencilOpMap[desc[108]]);
    putU32(516, g_dx12StencilOpMap[desc[109]]);
    putU32(520, g_dx12StencilOpMap[desc[110]]);
    putU32(524, g_dx12CmpMap[desc[107]]);
    putU32(528, desc[99]);
    *reinterpret_cast<uint32_t*>(pso + 8) = 4;

    putU32(536, 15);
    putU32(572, rtCount);
    for (uint32_t i = 0; i < rtCount; ++i) {
        putU32(540 + 4ULL * i, g_dx12FmtMap[desc[116 + i]]);
    }
    putU32(576, 16);
    putU32(580, g_dx12FmtMap[desc[124]]);
    putU32(584, 17);
    putU32(588, 1u << desc[125]);
    putU32(600, 18);
    putU32(608, 19);
    putU32(632, 20);

    uint64_t subDesc[2] = {648, reinterpret_cast<uint64_t>(psoStream)};
    void* d3dDev = *reinterpret_cast<void**>(dev + 128);
    using CreatePsoFn = int32_t (__fastcall*)(void*, uint64_t*, const void*, void*);
    int32_t hr = reinterpret_cast<CreatePsoFn>((*reinterpret_cast<void***>(d3dDev))[47])(d3dDev, subDesc, g_dx12PsoGuid, pso);
    if (hr >= 0) {
        *outPso = pso;
        *reinterpret_cast<uint16_t*>(outErr) = 0;
        *reinterpret_cast<uint32_t*>(outErr + 4) = 0;
        return outErr;
    }

    if (hr == static_cast<int32_t>(0x887A0005u)) {
        void* adapter = *reinterpret_cast<void**>(dev + 104);
        using GetRemovedFn = int32_t (__fastcall*)(void*);
        hr = reinterpret_cast<GetRemovedFn>((*reinterpret_cast<void***>(adapter))[37])(adapter);
    }

    uint16_t errKind = 1025;
    if (hr == static_cast<int32_t>(0x8007000Eu)) {
        errKind = 1026;
    } else if (hr == static_cast<int32_t>(0x887A0006u) ||
               hr == static_cast<int32_t>(0x887A0001u) ||
               hr == static_cast<int32_t>(0x887A0005u) ||
               hr == static_cast<int32_t>(0x887A0007u) ||
               hr == static_cast<int32_t>(0x887A0020u)) {
        errKind = 1027;
    } else if (hr == 0) {
        errKind = 1024;
    }

    uint64_t packed = static_cast<uint64_t>(errKind) | (static_cast<uint64_t>(static_cast<uint32_t>(hr)) << 32);
    fn_140475510(dev, outErr, 2, "pm_dx12::Device::CreateRenderPipeline", packed, "CreatePipelineState Failed");

    if (pso) {
        void* inner = *reinterpret_cast<void**>(pso);
        if (inner) {
            using RelFn = void (__fastcall*)(void*);
            reinterpret_cast<RelFn>((*reinterpret_cast<void***>(inner))[2])(inner);
            *reinterpret_cast<void**>(pso) = nullptr;
        }
        using FreeFn = void (__fastcall*)(void*, void*);
        reinterpret_cast<FreeFn>((*reinterpret_cast<void***>(alloc))[6])(alloc, pso);
    }
    return outErr;
}
