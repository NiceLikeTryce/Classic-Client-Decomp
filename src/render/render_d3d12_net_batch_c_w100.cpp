#include "wow/render.h"

#include <cstdint>
#include <cstring>

namespace {

template <typename T>
inline T& w100rc_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline uint32_t w100rc_fnv1a_cstr(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return h;
}

inline uint64_t w100rc_murmur64_mix(uint64_t k) {
    k *= 0xFF51AFD7ED558CCDuLL;
    k ^= (k >> 33);
    k *= 0xC4CEB9FE1A85EC53uLL;
    k ^= (k >> 33);
    return k;
}

} // namespace

extern "C" {

extern const char aAujamcliinspec[];
extern const char aAujamcliazerit[];
extern const char aAvwowguid[];
extern const char aN_19[];

extern const float xmmword_1426B5530[4];
extern const uint32_t dword_1426B51D8[];

extern const uint32_t dword_1427BD3C0[];
extern uint64_t unk_142D24720;
extern const uint64_t unk_1431AD860[30];
extern uint64_t qword_1431A5EC0;

extern uint8_t byte_142CB2509;
extern uint16_t word_142CB7700;
extern uint64_t qword_142CB2500[];
extern uintptr_t qword_142CB29C0;
extern uint64_t unk_1426BA000;

void* sub_14020B0A0(uint64_t size, int align, uint32_t tag, uint32_t hash, int flags, int extra);
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
void sub_1404E0D10(void* lockPtr);
void sub_1404E0D40(void* lockPtr);
void sub_1404E1320(void* lockPtr);
void sub_1404E1360(void* lockPtr);

void sub_140AEAA00(void* dst, void* src);
void sub_140B64710(void* dst, void* src);
void sub_1409C03D0(void* dst, void* src);

void sub_1403EF760(uintptr_t dev, uint32_t hr, const char* msg);
void svres_140403c70(void* vec, uint64_t newCap);

uintptr_t rj_Realloc_141F98FC0(uintptr_t alloc, uintptr_t ptr, uint64_t oldSz, uint64_t newSz);
void sub_14226E450(uintptr_t doc, uintptr_t outStr);

uintptr_t sub_141268AF0(uintptr_t unit, uintptr_t ctx);
uintptr_t sub_1416B4720();
uint8_t sub_1416B5420(uintptr_t party, const void* guid);
uintptr_t sub_1416B4470(uintptr_t party, const void* guid, int64_t flag);
uint8_t sub_1416B52E0(uintptr_t party, const void* guid);
uint8_t sub_1416B5490(uintptr_t party, const void* guid);
const uint64_t* sub_1409C5650(void* mgr);
const uint64_t* sub_1409C55C0(void* mgr);
uint8_t cfgrt_1418114f0(const void* guid, uint64_t guidHi);
uint8_t sub_1416867B0(void* table, const void* guid);
uint32_t sub_1419E2550(uintptr_t unit);
uint32_t sub_1419E2370(uintptr_t unit);

void sub_1402AAB90(uintptr_t store, uintptr_t msg);
void cdatastore_1405b9c70(uintptr_t store, uint8_t v);
void cdatastore_1405b9db0(uintptr_t store, uint32_t v);
void BitWriter_PutBits6_140A3F8F0(void* bw, uint64_t bits);
void BitWriter_FlushBits_140A3E480(void* bw);
void sub_1405B9B30(uintptr_t store, uintptr_t strPtr);
void sub_1405B9250(uintptr_t store, float val);

void sub_140447120(void* vec, uint64_t newCap);
uint64_t* sub_140423950(uintptr_t listPtr);

} // extern "C"

// 0x140ABAFA0 (814B) - JamCliInspectItemRangeMoveCopy
uintptr_t JamCliInspectItemRangeMoveCopy(uint64_t* first, uint64_t* last, uintptr_t dst) {
    uint64_t* src = first;
    while (src != last) {
        if (dst != 0) {
            std::memcpy(reinterpret_cast<void*>(dst), src, 16);
            sub_140AEAA00(reinterpret_cast<void*>(dst + 16), src + 2);
            w100rc_at<uint8_t>(dst, 136) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<uintptr_t>(src) + 136);
            w100rc_at<uint8_t>(dst, 137) = *reinterpret_cast<const uint8_t*>(reinterpret_cast<uintptr_t>(src) + 137);

            w100rc_at<uint64_t>(dst, 144) = 0;
            w100rc_at<uint64_t>(dst, 152) = 0;
            w100rc_at<uint64_t>(dst, 160) = 0;
            const uint64_t* enchData = reinterpret_cast<const uint64_t*>(src[18]);
            if (static_cast<int64_t>(src[20]) < 0) {
                const uint64_t count = src[19];
                const uint32_t hash = w100rc_fnv1a_cstr(aAujamcliinspec);
                uint64_t* copy = static_cast<uint64_t*>(
                    sub_14020B0A0(8 * count, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAujamcliinspec)), hash, -6, 0));
                if (count != 0) {
                    std::memcpy(copy, enchData, 8 * count);
                }
                w100rc_at<uint64_t*>(dst, 144) = copy;
                w100rc_at<uint64_t>(dst, 152) = count;
                w100rc_at<uint64_t>(dst, 160) = count & 0x7FFFFFFFFFFFFFFFuLL;
            } else {
                w100rc_at<uint64_t>(dst, 144) = src[18];
                w100rc_at<uint64_t>(dst, 152) = src[19];
                w100rc_at<uint64_t>(dst, 160) = src[20] & 0x7FFFFFFFFFFFFFFFuLL;
                src[20] &= 0x8000000000000000uLL;
                src[18] = 0;
                src[19] = 0;
            }

            std::memset(reinterpret_cast<void*>(dst + 168), 0, 24);
            sub_140B64710(reinterpret_cast<void*>(dst + 168), src + 21);

            std::memset(reinterpret_cast<void*>(dst + 192), 0, 24);
            sub_1409C03D0(reinterpret_cast<void*>(dst + 192), src + 24);

            std::memset(reinterpret_cast<void*>(dst + 216), 0, 24);
            const void* azData = reinterpret_cast<const void*>(src[27]);
            if (static_cast<int64_t>(src[29]) < 0) {
                const uint64_t count = src[28];
                const uint32_t hash = w100rc_fnv1a_cstr(aAujamcliazerit);
                void* copy = sub_14020B0A0(16 * count, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAujamcliazerit)), hash, -6, 0);
                if (count != 0) {
                    std::memcpy(copy, azData, 16 * count);
                }
                w100rc_at<void*>(dst, 216) = copy;
                w100rc_at<uint64_t>(dst, 224) = count;
                w100rc_at<uint64_t>(dst, 232) = count & 0x7FFFFFFFFFFFFFFFuLL;
            } else {
                w100rc_at<uint64_t>(dst, 216) = src[27];
                w100rc_at<uint64_t>(dst, 224) = src[28];
                w100rc_at<uint64_t>(dst, 232) = src[29] & 0x7FFFFFFFFFFFFFFFuLL;
                src[29] &= 0x8000000000000000uLL;
                src[27] = 0;
                src[28] = 0;
            }
        }
        src += 30;
        dst += 240;
    }
    return dst;
}

// 0x1414373C0 (812B) - UnitDescriptorCopy456Bytes
void* UnitDescriptorCopy456Bytes(void* dst, const void* src) {
    std::memcpy(dst, src, 456);
    return dst;
}

// 0x1403F2A60 (812B) - D3d11RasterizerStateCacheLookupOrCreate
void* D3d11RasterizerStateCacheLookupOrCreate(int64_t* cache, const uint32_t* keyPtr, uintptr_t deviceCtx) {
    const uint32_t key = *keyPtr;
    const uint64_t tableCap = static_cast<uint64_t>(cache[0]);
    const uint64_t mask = tableCap - 1uLL;
    const uintptr_t tableBase = static_cast<uintptr_t>(cache[1]);

    uint64_t slot = mask & w100rc_murmur64_mix(key);
    uint64_t probe = 0;
    while (true) {
        uint32_t* entry = reinterpret_cast<uint32_t*>(tableBase + 16 * slot);
        if (*entry == 0) {
            break;
        }
        if (*entry == key) {
            return entry + 2;
        }
        slot = mask & (++probe + slot);
    }

    sub_1404E0D10(cache + 8);
    uint32_t* vecBase = reinterpret_cast<uint32_t*>(cache[5]);
    uint32_t* vecEnd = vecBase + 4 * cache[6];
    uint32_t* found = vecBase;
    while (found != vecEnd && *found != key) {
        found += 4;
    }

    if (found == vecEnd) {
        float biasTable[5] = {
            xmmword_1426B5530[0], xmmword_1426B5530[1], xmmword_1426B5530[2], xmmword_1426B5530[3],
            0.0001f
        };
        struct RasterDesc {
            uint32_t fillMode;
            uint32_t cullMode;
            uint32_t frontCCW;
            int32_t depthBias;
            uint64_t biasClampAndSlope;
            uint32_t depthClipEnable;
            uint32_t scissorEnable;
            uint64_t msaaAndAa;
        } desc{};
        desc.fillMode = ((key & 0x20000u) == 0 ? 1u : 0u) | 2u;
        desc.cullMode = dword_1426B51D8[key & 0xFFu];
        desc.frontCCW = 1;
        desc.depthBias = static_cast<int32_t>(biasTable[(key >> 8) & 0xFFu] * 16777216.0f);
        desc.depthClipEnable = (key & 0x40000u) == 0 ? 1u : 0u;
        desc.scissorEnable = (key >> 16) & 1u;
        desc.msaaAndAa = 1;

        uintptr_t stateObj = 0;
        const uintptr_t d3dDev = w100rc_at<uintptr_t>(deviceCtx, 1096);
        using CreateFn = int32_t (*)(uintptr_t, const RasterDesc*, uintptr_t*);
        const int32_t hr = reinterpret_cast<CreateFn>(w100rc_at<uintptr_t>(w100rc_at<uintptr_t>(d3dDev, 0), 176))(d3dDev, &desc, &stateObj);
        if (hr < 0) {
            sub_1403EF760(deviceCtx, static_cast<uint32_t>(hr), "CreateRasterizerState failed");
        }

        uint64_t curLen = static_cast<uint64_t>(cache[6]);
        const uint64_t curCap = static_cast<uint64_t>(cache[7]) & 0x7FFFFFFFFFFFFFFFuLL;
        if (curLen == curCap) {
            svres_140403c70(cache + 5, curCap + 1);
            curLen = static_cast<uint64_t>(cache[6]);
        }

        uint32_t* dstSlot = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cache[5]) + 16 * curLen);
        *dstSlot = key;
        *reinterpret_cast<uintptr_t*>(dstSlot + 2) = stateObj;
        ++cache[6];

        vecBase = reinterpret_cast<uint32_t*>(cache[5]);
        found = vecBase + 4 * (cache[6] - 1);
    }

    while (found != vecBase) {
        const ptrdiff_t idx = (found - vecBase) / 4;
        uint32_t* parent = vecBase + 4 * ((idx - 1) / 2);
        const uint32_t tmpKey = *parent;
        *parent = *found;
        *found = tmpKey;

        uintptr_t* pPtr = reinterpret_cast<uintptr_t*>(parent + 2);
        uintptr_t* fPtr = reinterpret_cast<uintptr_t*>(found + 2);
        const uintptr_t tmpObj = *pPtr;
        *pPtr = *fPtr;
        *fPtr = tmpObj;
        found = parent;
    }

    sub_1404E0D40(cache + 8);
    return found + 2;
}

// 0x140C26920 (805B) - JamWowGuidAndByteVecMoveAssign
char JamWowGuidAndByteVecMoveAssign(uintptr_t dst, uintptr_t src) {
    if (dst == src) {
        return 0;
    }

    std::memcpy(reinterpret_cast<void*>(dst + 32), reinterpret_cast<const void*>(src + 32), 16);

    if (dst + 48 != src + 48) {
        if (w100rc_at<int64_t>(dst, 64) >= 0) {
            sub_14020B190(w100rc_at<void*>(dst, 48), aAvwowguid, static_cast<std::int32_t>(4294967290LL), 0);
            w100rc_at<uintptr_t>(dst, 48) = 0;
        }
        if (w100rc_at<int64_t>(src, 64) < 0) {
            const uint64_t count = w100rc_at<uint64_t>(src, 56);
            const uint64_t dstCapRaw = w100rc_at<uint64_t>(dst, 64);
            w100rc_at<uint64_t>(dst, 56) = 0;
            if (count > (dstCapRaw & 0x7FFFFFFFFFFFFFFFuLL) || static_cast<int64_t>(dstCapRaw) >= 0) {
                const uint32_t hash = w100rc_fnv1a_cstr(aAvwowguid);
                w100rc_at<void*>(dst, 48) = sub_14020B0A0(16 * count, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAvwowguid)), hash, -6, 0);
                w100rc_at<uint64_t>(dst, 64) = count & 0x7FFFFFFFFFFFFFFFuLL;
            }
            if (count != 0) {
                std::memcpy(w100rc_at<void*>(dst, 48), w100rc_at<const void*>(src, 48), 16 * count);
            }
            w100rc_at<uint64_t>(dst, 56) = count;
        } else {
            w100rc_at<uintptr_t>(dst, 48) = w100rc_at<uintptr_t>(src, 48);
            w100rc_at<uint64_t>(dst, 56) = w100rc_at<uint64_t>(src, 56);
            w100rc_at<uint64_t>(dst, 64) = w100rc_at<uint64_t>(src, 64) & 0x7FFFFFFFFFFFFFFFuLL;
            w100rc_at<uint64_t>(src, 64) &= 0x8000000000000000uLL;
            w100rc_at<uintptr_t>(src, 48) = 0;
            w100rc_at<uint64_t>(src, 56) = 0;
        }
    }

    if (dst + 72 != src + 72) {
        if (w100rc_at<int64_t>(dst, 88) >= 0) {
            sub_14020B190(w100rc_at<void*>(dst, 72), aN_19, static_cast<std::int32_t>(4294967290LL), 0);
            w100rc_at<uintptr_t>(dst, 72) = 0;
        }
        if (w100rc_at<int64_t>(src, 88) < 0) {
            const uint64_t count = w100rc_at<uint64_t>(src, 80);
            const uint64_t dstCapRaw = w100rc_at<uint64_t>(dst, 88);
            w100rc_at<uint64_t>(dst, 80) = 0;
            if (count > (dstCapRaw & 0x7FFFFFFFFFFFFFFFuLL) || static_cast<int64_t>(dstCapRaw) >= 0) {
                const uint32_t hash = w100rc_fnv1a_cstr(aN_19);
                w100rc_at<void*>(dst, 72) = sub_14020B0A0(count, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aN_19)), hash, -6, 0);
                w100rc_at<uint64_t>(dst, 88) = count & 0x7FFFFFFFFFFFFFFFuLL;
            }
            if (count != 0) {
                std::memcpy(w100rc_at<void*>(dst, 72), w100rc_at<const void*>(src, 72), count);
            }
            w100rc_at<uint64_t>(dst, 80) = count;
        } else {
            w100rc_at<uintptr_t>(dst, 72) = w100rc_at<uintptr_t>(src, 72);
            w100rc_at<uint64_t>(dst, 80) = w100rc_at<uint64_t>(src, 80);
            w100rc_at<uint64_t>(dst, 88) = w100rc_at<uint64_t>(src, 88) & 0x7FFFFFFFFFFFFFFFuLL;
            w100rc_at<uint64_t>(src, 88) &= 0x8000000000000000uLL;
            w100rc_at<uintptr_t>(src, 72) = 0;
            w100rc_at<uint64_t>(src, 80) = 0;
        }
    }
    return 1;
}

// 0x140A16520 (805B) - BlitNearestNeighborRgba32
uintptr_t BlitNearestNeighborRgba32(uintptr_t srcPixels, int32_t srcW, int32_t srcH, int32_t srcPitch, uintptr_t dstPixels, uint32_t dstW, uint32_t dstH, int32_t dstPitch) {
    const uint32_t stepX = (static_cast<uint32_t>(srcW) << 16) / dstW;
    const uint32_t stepY = (static_cast<uint32_t>(srcH) << 16) / dstH;
    uint32_t curY = 0;
    uintptr_t dstRow = dstPixels;
    for (uint32_t y = 0; y < dstH; ++y) {
        const uintptr_t srcRow = srcPixels + static_cast<intptr_t>(srcPitch) * (curY >> 16);
        dstRow = dstPixels + static_cast<uint32_t>(dstPitch * static_cast<int32_t>(y));
        uint32_t curX = 0;
        for (uint32_t x = 0; x < dstW; ++x) {
            *reinterpret_cast<uint32_t*>(dstRow) = *reinterpret_cast<const uint32_t*>(srcRow + 4uLL * (curX >> 16));
            dstRow += 4;
            curX += stepX;
        }
        curY += stepY;
    }
    return dstRow;
}

// 0x141FBC1E0 (800B) - BnlBrowserBuildZoomMessageJson
uintptr_t BnlBrowserBuildZoomMessageJson(uintptr_t serializer, uintptr_t outStr, double zoomLevel, int64_t guidVal) {
    struct RjVal {
        uint64_t lo;
        uint64_t hi;
    };

    auto pushMember = [&](const char* keyName, uint32_t keyLen, const RjVal& val) {
        uint32_t* obj = w100rc_at<uint32_t*>(serializer, 2008);
        uint32_t count = obj[0];
        const uint32_t cap = obj[1];
        if (count >= cap) {
            uint32_t nextCap = (cap != 0) ? (cap + ((cap + 1u) >> 1)) : 16u;
            if (nextCap > cap) {
                const uintptr_t oldPtr = *reinterpret_cast<uint64_t*>(obj + 2) & 0xFFFFFFFFFFFFuLL;
                const uintptr_t newPtr = rj_Realloc_141F98FC0(w100rc_at<uintptr_t>(serializer, 2000), oldPtr, 32uLL * cap, 32uLL * nextCap);
                obj[1] = nextCap;
                *reinterpret_cast<uint64_t*>(obj + 2) = (*reinterpret_cast<uint64_t*>(obj + 2) & 0xFFFF000000000000uLL) | newPtr;
                count = obj[0];
            }
        }
        const uintptr_t base = *reinterpret_cast<uint64_t*>(obj + 2) & 0xFFFFFFFFFFFFuLL;
        RjVal keyVal{};
        keyVal.lo = keyLen;
        keyVal.hi = (reinterpret_cast<uintptr_t>(keyName) & 0xFFFFFFFFFFFFuLL) | (uint64_t(1029) << 48);
        std::memcpy(reinterpret_cast<void*>(base + 32uLL * count), &keyVal, 16);
        std::memcpy(reinterpret_cast<void*>(base + 32uLL * count + 16), &val, 16);
        obj[0] = count + 1;
    };

    sub_1404E0D10(reinterpret_cast<void*>(serializer + 2024));

    RjVal typeVal{41uLL, 0x01F6000000000000uLL};
    pushMember("type", 4, typeVal);

    RjVal zoomVal{};
    std::memcpy(&zoomVal.lo, &zoomLevel, sizeof(double));
    zoomVal.hi = uint64_t(534) << 48;
    pushMember("zoom", 4, zoomVal);

    uint16_t guidFlags = (guidVal >= 0) ? 406u : 278u;
    if ((static_cast<uint64_t>(guidVal) & 0xFFFFFFFF00000000uLL) == 0) {
        guidFlags |= 0x40u;
    }
    if ((static_cast<uint64_t>(guidVal) & 0xFFFFFFFF80000000uLL) == 0) {
        guidFlags |= 0x20u;
    }
    RjVal guidObj{static_cast<uint64_t>(guidVal), static_cast<uint64_t>(guidFlags) << 48};
    pushMember("guid", 4, guidObj);

    sub_14226E450(serializer + 1968, outStr);
    sub_1404E0D40(reinterpret_cast<void*>(serializer + 2024));
    return outStr;
}

// 0x1412F85A0 (800B) - UnitUpdateNameplateImportanceFlags
uint32_t UnitUpdateNameplateImportanceFlags(uintptr_t unit, uintptr_t ctx) {
    const uintptr_t activePlayer = sub_141268AF0(unit, ctx);
    const uintptr_t partyMgr = sub_1416B4720();
    const uint8_t objType = w100rc_at<uint8_t>(unit, 32);

    uint64_t guid[2];
    std::memcpy(guid, w100rc_at<const void*>(unit, 16), 16);

    uint32_t flags = (dword_1427BD3C0[objType] >> 5) & 1u;
    if (activePlayer != 0) {
        uintptr_t targetPtr = w100rc_at<uintptr_t>(activePlayer, 392);
        if ((w100rc_at<uint64_t>(targetPtr, 8) >> 58) == 0) {
            targetPtr += 16;
        }
        if (guid[0] == w100rc_at<uint64_t>(targetPtr, 0) && guid[1] == w100rc_at<uint64_t>(targetPtr, 8)) {
            flags |= 2u;
        }
    }

    if ((flags & 1u) == 0 && partyMgr != 0 && sub_1416B5420(partyMgr, guid) != 0) {
        flags |= 4u;
    }

    if (partyMgr != 0) {
        if ((flags & 2u) == 0 && sub_1416B5490(partyMgr, guid) != 0) {
            flags |= 8u;
        }
        if ((w100rc_at<uint32_t>(partyMgr, 400) & 2u) != 0) {
            if (sub_1416B4470(partyMgr, guid, 0) != 0) {
                flags |= 0x10u;
            }
            if (sub_1416B52E0(partyMgr, guid) != 0) {
                flags |= 0x20u;
            }
        }
    }

    const uint64_t* focusGuid = sub_1409C5650(&unk_142D24720);
    if (guid[0] == focusGuid[0] && guid[1] == focusGuid[1]) {
        flags |= 0x40u;
    }
    const uint64_t* mouseoverGuid = sub_1409C55C0(&unk_142D24720);
    if (guid[0] == mouseoverGuid[0] && guid[1] == mouseoverGuid[1]) {
        flags |= 0x80u;
    }

    for (uint32_t i = 0; i < 15u; ++i) {
        if (guid[0] == unk_1431AD860[2 * i] && guid[1] == unk_1431AD860[2 * i + 1]) {
            flags |= 0x100u;
            break;
        }
    }

    if (cfgrt_1418114f0(guid, guid[1]) != 0) {
        flags |= 0x200u;
    }
    if (sub_1416867B0(&qword_1431A5EC0, guid) != 0) {
        flags |= 0x400u;
    }

    uint32_t prev = w100rc_at<uint32_t>(unit, 6800);
    if (flags != prev) {
        if (prev != 0) {
            if (flags == 0) {
                prev = sub_1419E2550(unit);
            }
        } else {
            prev = sub_1419E2370(unit);
        }
        w100rc_at<uint32_t>(unit, 6800) = flags;
    }
    return prev;
}

// 0x14113DE00 (800B) - M2InstanceGetBoundingSphere
float* M2InstanceGetBoundingSphere(uintptr_t instance, float* outSphere) {
    const uintptr_t model = w100rc_at<uintptr_t>(instance, 976);
    if ((w100rc_at<uint8_t>(model, 16) & 1u) == 0) {
        using EnsureFn = void (*)(uintptr_t, int64_t);
        reinterpret_cast<EnsureFn>(w100rc_at<uintptr_t>(w100rc_at<uintptr_t>(instance, 0), 8))(instance, 0);
    }

    if ((w100rc_at<uint32_t>(instance, 936) & 0x800000u) != 0) {
        std::memcpy(outSphere, reinterpret_cast<const void*>(w100rc_at<uintptr_t>(instance, 1504) + 48), 16);
        return outSphere;
    }

    const uintptr_t header = w100rc_at<uintptr_t>(w100rc_at<uintptr_t>(instance, 976), 472);
    const float* bounds = reinterpret_cast<const float*>(header + 160);
    outSphere[0] = (bounds[0] + bounds[3]) * 0.5f;
    outSphere[1] = (bounds[4] + bounds[1]) * 0.5f;
    outSphere[2] = (bounds[5] + bounds[2]) * 0.5f;
    outSphere[3] = bounds[6];
    return outSphere;
}

// 0x140BF51C0 (800B) - JamClientChatMessageSerialize
char JamClientChatMessageSerialize(uintptr_t msg, uintptr_t store) {
    sub_1402AAB90(store, msg);
    cdatastore_1405b9c70(store, w100rc_at<uint8_t>(msg, 16));
    cdatastore_1405b9db0(store, w100rc_at<uint32_t>(msg, 68));
    cdatastore_1405b9c70(store, w100rc_at<uint8_t>(msg, 72));
    cdatastore_1405b9c70(store, w100rc_at<uint8_t>(msg, 73));
    cdatastore_1405b9db0(store, w100rc_at<uint32_t>(msg, 76));
    cdatastore_1405b9db0(store, w100rc_at<uint32_t>(msg, 80));
    cdatastore_1405b9db0(store, w100rc_at<uint32_t>(msg, 84));
    cdatastore_1405b9db0(store, w100rc_at<uint32_t>(msg, 88));
    cdatastore_1405b9db0(store, w100rc_at<uint32_t>(msg, 92));

    struct BitWriter {
        uintptr_t store;
        uint8_t byteVal;
        uint8_t bitPos;
    } bw{store, 0, 0};

    const uint64_t textLen = std::strlen(reinterpret_cast<const char*>(msg + 17));
    BitWriter_PutBits6_140A3F8F0(&bw, textLen);

    auto putBoolBit = [&](uint8_t flagByte) {
        if (flagByte == (flagByte & 1u)) {
            bw.byteVal = static_cast<uint8_t>(flagByte | (bw.byteVal << 1));
            ++bw.bitPos;
            if (bw.bitPos == 8u) {
                cdatastore_1405b9c70(bw.store, bw.byteVal);
                bw.byteVal = 0;
                bw.bitPos = 0;
            }
        }
    };

    putBoolBit(w100rc_at<uint8_t>(msg, 100));
    putBoolBit(w100rc_at<uint8_t>(msg, 108));
    BitWriter_FlushBits_140A3E480(&bw);

    sub_1405B9B30(store, msg + 17);
    if (w100rc_at<uint8_t>(msg, 100) != 0) {
        sub_1405B9250(store, w100rc_at<float>(msg, 96));
    }
    if (w100rc_at<uint8_t>(msg, 108) != 0) {
        sub_1405B9250(store, w100rc_at<float>(msg, 104));
    }
    return 1;
}

// 0x140436DF0 (800B) - D3d12DescriptorHeapAllocateRange
uint64_t* D3d12DescriptorHeapAllocateRange(uintptr_t ctx, int32_t heapType, uint32_t count, char noAlloc) {
    if (byte_142CB2509 == 0) {
        return nullptr;
    }

    const intptr_t curSlotOff = 8 * static_cast<intptr_t>(heapType) + 80;
    uintptr_t frameState = w100rc_at<uintptr_t>(ctx, 912);
    uint64_t* heap = w100rc_at<uint64_t*>(frameState, curSlotOff);

    uint32_t usedBytes = 0;
    bool needNewHeap = (heap == nullptr);
    if (!needNewHeap) {
        usedBytes = reinterpret_cast<uint32_t*>(heap)[9];
        const uint32_t stride = reinterpret_cast<uint32_t*>(heap)[7];
        const uint32_t limit = reinterpret_cast<uint32_t*>(heap)[10];
        needNewHeap = (usedBytes + stride * count > limit);
    }

    if (needNewHeap) {
        if (noAlloc != 0) {
            return nullptr;
        }
        heap = nullptr;
        uint32_t numDescriptors = 0;
        uintptr_t listPtr = 0;

        if (heapType == 1 || count <= 0x400u) {
            sub_1404E1320(&word_142CB7700);
            const size_t poolIdx = 3u * static_cast<size_t>(heapType);
            if (qword_142CB2500[poolIdx + 359] != 0) {
                uint64_t* dstVec = reinterpret_cast<uint64_t*>(frameState + 24 * static_cast<intptr_t>(heapType) + 112);
                const uint64_t srcCount = qword_142CB2500[poolIdx + 359];
                const uintptr_t srcLast = static_cast<uintptr_t>(qword_142CB2500[poolIdx + 358]) + 48 * (srcCount - 1);
                if (dstVec[1] == (dstVec[2] & 0x7FFFFFFFFFFFFFFFuLL)) {
                    sub_140447120(dstVec, (dstVec[2] & 0x7FFFFFFFFFFFFFFFuLL) + 1);
                }
                void* dstSlot = reinterpret_cast<void*>(static_cast<uintptr_t>(dstVec[0]) + 48 * dstVec[1]);
                std::memcpy(dstSlot, reinterpret_cast<const void*>(srcLast), 48);
                ++dstVec[1];
                --qword_142CB2500[poolIdx + 359];
                heap = reinterpret_cast<uint64_t*>(dstSlot);
            }
            sub_1404E1360(&word_142CB7700);

            if (heap == nullptr) {
                numDescriptors = 2048u;
                listPtr = frameState + 112 + 24 * static_cast<intptr_t>(heapType);
            }
        } else {
            numDescriptors = count + 2048u;
            listPtr = frameState + 208;
        }

        if (heap == nullptr) {
            struct HeapDesc {
                uint32_t type;
                uint32_t numDescriptors;
                uint64_t flags;
            } desc{static_cast<uint32_t>(heapType), numDescriptors, 1};

            heap = sub_140423950(listPtr);
            using CreateHeapFn = int32_t (*)(uintptr_t, const HeapDesc*, void*, uint64_t*);
            const int32_t hr = reinterpret_cast<CreateHeapFn>(w100rc_at<uintptr_t>(w100rc_at<uintptr_t>(qword_142CB29C0, 0), 112))(
                qword_142CB29C0, &desc, &unk_1426BA000, heap);
            if (hr < 0) {
                sub_1403EF760(reinterpret_cast<uintptr_t>(qword_142CB2500), static_cast<uint32_t>(hr), "CreateDescriptorHeap failed");
                return nullptr;
            }

            const uintptr_t d3dHeap = static_cast<uintptr_t>(heap[0]);
            const uintptr_t d3dVtbl = w100rc_at<uintptr_t>(d3dHeap, 0);
            reinterpret_cast<uint32_t*>(heap)[6] = static_cast<uint32_t>(heapType);
            uint64_t handleTmp = 0;
            using GetHandleFn = uint64_t* (*)(uintptr_t, uint64_t*);
            heap[1] = *reinterpret_cast<GetHandleFn>(w100rc_at<uintptr_t>(d3dVtbl, 72))(d3dHeap, &handleTmp);
            heap[2] = *reinterpret_cast<GetHandleFn>(w100rc_at<uintptr_t>(d3dVtbl, 80))(d3dHeap, &handleTmp);

            using GetIncFn = uint32_t (*)(uintptr_t, uint32_t);
            const uint32_t incSize = reinterpret_cast<GetIncFn>(w100rc_at<uintptr_t>(w100rc_at<uintptr_t>(qword_142CB29C0, 0), 120))(
                qword_142CB29C0, desc.type);
            reinterpret_cast<uint32_t*>(heap)[7] = incSize;
            reinterpret_cast<uint32_t*>(heap)[10] = numDescriptors * incSize;
        }

        reinterpret_cast<uint32_t*>(heap)[9] = 0;
        w100rc_at<uint64_t*>(frameState, curSlotOff) = heap;
        w100rc_at<uint8_t>(ctx, 4057) = 1;
        usedBytes = 0;
    }

    const uint32_t allocBytes = reinterpret_cast<uint32_t*>(heap)[7] * count;
    reinterpret_cast<uint32_t*>(heap)[8] = usedBytes;
    reinterpret_cast<uint32_t*>(heap)[9] = usedBytes + allocBytes;
    return heap;
}
