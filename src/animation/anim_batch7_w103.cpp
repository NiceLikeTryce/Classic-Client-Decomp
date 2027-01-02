#include "wow/animation.h"

#include <cstdint>
#include <cstring>

namespace wow {

// 0x141180A80 (396B) - M2SharedProcedural_BuildModel
std::uint64_t Anim_M2SharedProcedural_BuildModel(std::uint64_t model, const char* name, std::uint32_t vertCount, const void* verts, const std::uint8_t* bounds) {
    using FreeFn = void(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, const char*, int, int, int);
    using ZeroFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using CopyFn = void(__fastcall*)(std::uint64_t, const void*, std::uint32_t);
    using LoadFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, void*);
    using LogHdrFn = void(__fastcall*)(const char*, std::uint64_t);
    using GetNameFn = const char*(__fastcall*)(std::uint64_t);
    using LogMsgFn = void(__fastcall*)(const char*, const char*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SharedProcedural.cpp";
    std::uint32_t nameLen = static_cast<std::uint32_t>(std::strlen(name)) + 1u;
    std::uint32_t vertBytes = 48u * vertCount;
    std::uint32_t totalBytes = nameLen + vertBytes + 549u;
    std::uint32_t dataBytes = totalBytes - 8u;

    std::uint64_t oldBuf = *reinterpret_cast<const std::uint64_t*>(model + 456);
    if (oldBuf) reinterpret_cast<FreeFn>(0x14150C090ULL)(oldBuf);

    std::uint64_t buf = reinterpret_cast<AllocFn>(0x14150BE60ULL)(totalBytes, kSrc, 107, 18, 0);
    *reinterpret_cast<std::uint64_t*>(model + 456) = buf;
    reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(buf, 0, totalBytes);

    std::uint64_t hdr = buf + 8ULL;
    *reinterpret_cast<std::uint64_t*>(model + 472) = hdr;
    *reinterpret_cast<std::uint32_t*>(hdr + 0) = 808600653u; // 'MD20'
    *reinterpret_cast<std::uint32_t*>(hdr + 4) = 274u;
    *reinterpret_cast<std::uint32_t*>(hdr + 8) = nameLen;
    *reinterpret_cast<std::uint32_t*>(hdr + 12) = 304u;

    if (nameLen) {
        auto* dst = reinterpret_cast<char*>(hdr + 304);
        std::memcpy(dst, name, nameLen - 1u);
        dst[nameLen - 1u] = '\0';
    }

    std::uint32_t vertOff = nameLen + 304u;
    std::memcpy(reinterpret_cast<void*>(hdr + 160), bounds, 28);
    *reinterpret_cast<std::uint32_t*>(hdr + 64) = vertOff;
    *reinterpret_cast<std::uint32_t*>(hdr + 60) = vertCount;
    reinterpret_cast<CopyFn>(0x1404FF230ULL)(hdr + vertOff, verts, vertBytes);

    std::uint32_t base = vertBytes + nameLen;
    *reinterpret_cast<std::uint32_t*>(hdr + 28) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + 32) = base + 304u;
    std::uint64_t seq = hdr + base + 304u;
    *reinterpret_cast<std::uint32_t*>(seq + 4) = 1u;
    *reinterpret_cast<std::uint32_t*>(seq + 12) = 32u;
    *reinterpret_cast<std::uint32_t*>(seq + 16) = 1u;
    std::memcpy(reinterpret_cast<void*>(seq + 32), bounds, 28);
    *reinterpret_cast<std::int16_t*>(seq + 60) = -1;

    *reinterpret_cast<std::uint32_t*>(hdr + 48) = base + 368u;
    *reinterpret_cast<std::uint32_t*>(hdr + 44) = 1u;
    std::uint64_t bone = hdr + base + 368u;
    *reinterpret_cast<std::int32_t*>(bone + 0) = -1;
    *reinterpret_cast<std::uint32_t*>(bone + 4) = 0x100000u;
    *reinterpret_cast<std::int16_t*>(bone + 8) = -1;
    *reinterpret_cast<std::int32_t*>(bone + 12) = -136300657;
    *reinterpret_cast<std::uint32_t*>(bone + 84) = *reinterpret_cast<const std::uint32_t*>(bounds + 8);

    std::uint32_t off456 = base + 456u;
    *reinterpret_cast<std::uint32_t*>(hdr + 56) = off456;
    *reinterpret_cast<std::uint32_t*>(hdr + 52) = 1u;
    *reinterpret_cast<std::int16_t*>(hdr + off456) = -1;

    std::uint32_t off458 = base + 458u;
    *reinterpret_cast<std::uint32_t*>(hdr + 84) = off458;
    *reinterpret_cast<std::uint32_t*>(hdr + 80) = 1u;
    *reinterpret_cast<std::int16_t*>(hdr + off458 + 4) = 3;
    *reinterpret_cast<std::uint32_t*>(hdr + off458 + 8) = 11u;
    *reinterpret_cast<std::uint32_t*>(hdr + off458 + 12) = base + 474u;
    std::memcpy(reinterpret_cast<void*>(hdr + base + 474u), "procedural", 10);
    *reinterpret_cast<std::uint8_t*>(hdr + base + 484u) = 0;

    *reinterpret_cast<std::uint32_t*>(hdr + 88) = 1u;
    std::uint32_t off485 = base + 485u;
    *reinterpret_cast<std::uint32_t*>(hdr + 92) = off485;
    std::uint32_t off505 = off485 + 20u;
    std::uint64_t mat = hdr + off485;
    *reinterpret_cast<std::int16_t*>(mat + 2) = -1;
    *reinterpret_cast<std::uint32_t*>(mat + 8) = off505;
    *reinterpret_cast<std::uint32_t*>(mat + 4) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + off505 + 4) = off505 + 8u;
    std::uint32_t off515 = off505 + 10u;
    *reinterpret_cast<std::uint32_t*>(hdr + off505) = 1u;
    *reinterpret_cast<std::uint32_t*>(mat + 16) = off515;
    *reinterpret_cast<std::uint32_t*>(mat + 12) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + off515) = 1u;
    std::uint32_t off523 = off505 + 18u;
    *reinterpret_cast<std::uint32_t*>(hdr + off515 + 4) = off523;
    *reinterpret_cast<std::uint16_t*>(hdr + off523) = 0x7FFFu;

    *reinterpret_cast<std::uint32_t*>(hdr + 108) = base + 527u;
    *reinterpret_cast<std::uint32_t*>(hdr + 104) = 1u;
    std::uint32_t off529 = base + 529u;
    *reinterpret_cast<std::uint32_t*>(hdr + 112) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + 116) = off529;
    *reinterpret_cast<std::uint16_t*>(hdr + off529) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + 120) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + 124) = base + 533u;
    *reinterpret_cast<std::uint32_t*>(hdr + 128) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + 132) = base + 535u;
    *reinterpret_cast<std::uint32_t*>(hdr + 144) = 1u;
    *reinterpret_cast<std::uint32_t*>(hdr + 148) = base + 537u;
    *reinterpret_cast<std::uint32_t*>(hdr + 152) = 1u;
    std::uint32_t off539 = base + 539u;
    *reinterpret_cast<std::uint32_t*>(hdr + 156) = off539;
    *reinterpret_cast<std::int16_t*>(hdr + off539) = -1;
    *reinterpret_cast<std::uint32_t*>(hdr + 68) = 1u;

    std::uint8_t ctx[72]{};
    *reinterpret_cast<std::int32_t*>(ctx + 0) = -1;
    *reinterpret_cast<std::uint64_t*>(ctx + 56) = hdr + 28;
    if (reinterpret_cast<LoadFn>(0x141129380ULL)(hdr, dataBytes, hdr, ctx)) {
        *reinterpret_cast<std::uint32_t*>(model + 16) |= 1u;
        return 1;
    }

    reinterpret_cast<LogHdrFn>(0x141137120ULL)(kSrc, 221);
    const char* mname = reinterpret_cast<GetNameFn>(0x141126280ULL)(model);
    reinterpret_cast<LogMsgFn>(0x141137070ULL)("Corrupt model data: %s", mname);
    return 0;
}

// 0x141294F34 (391B) - ObjectDisplay_PlaySpellSound
void Anim_ObjectDisplay_PlaySpellSound(int kitId, std::uint64_t arg2, std::uint64_t arg3, int tableIdx, const std::uint32_t* optFlags, const std::uint64_t* casterGuid) {
    using LookupRecFn = std::uint64_t(__fastcall*)(int, int);
    using CtorFn = void(__fastcall*)(void*);
    using DtorFn = void(__fastcall*)(void*);
    using FindObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetModeFn = void(__fastcall*)(const std::uint64_t*, int*);
    using MapModeFn = char(__fastcall*)(std::uint64_t, std::uint64_t);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using BoolU32Fn = std::uint8_t(__fastcall*)(std::uint32_t);
    using BoolU32ObjFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint64_t);
    using PlayFn = void(__fastcall*)(std::uint32_t, std::uint64_t, void*, int, int, int, std::uint64_t);
    (void)arg3;

    if (kitId == -1) return;
    std::uint64_t rec = reinterpret_cast<LookupRecFn>(0x14076F220ULL)(tableIdx, kitId);
    if (!rec) return;

    std::uint8_t params[264]{};
    reinterpret_cast<CtorFn>(0x140A0A3F0ULL)(params);

    if (casterGuid[1] >> 58) {
        *reinterpret_cast<std::uint64_t*>(params + 144) = 0x1427C3858ULL;
        *reinterpret_cast<std::uint64_t*>(params + 152) = 0x1412D6DA0ULL;
        *reinterpret_cast<std::uint64_t*>(params + 184) = casterGuid[0];
        *reinterpret_cast<std::uint64_t*>(params + 192) = casterGuid[1];

        std::uint64_t obj = reinterpret_cast<FindObjFn>(0x141484770ULL)(
            casterGuid, 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectDisplay.cpp", 5398);
        if (obj) {
            params[255] = (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(obj + 16) + 20) & 2u) != 0 ? 1 : 0;
        }

        std::uint64_t gCopy[2]{casterGuid[0], casterGuid[1]};
        int mode = 7;
        reinterpret_cast<GetModeFn>(0x14157A5E0ULL)(gCopy, &mode);
        if (mode > 7) mode = 7;
        char mapped = reinterpret_cast<MapModeFn>(0x14157A9A0ULL)(4, static_cast<std::uint32_t>(mode));
        if (mapped == -1) mapped = 22;
        params[0] = static_cast<std::uint8_t>(mapped);

        std::uint32_t soundId = reinterpret_cast<GetU32Fn>(0x14128E150ULL)(rec);
        int extra = 0;
        if (reinterpret_cast<BoolU32Fn>(0x14152A200ULL)(soundId)) {
            if (!optFlags ||
                reinterpret_cast<BoolU32Fn>(0x14152A080ULL)(*optFlags) ||
                reinterpret_cast<BoolU32ObjFn>(0x14152A410ULL)(soundId, arg2)) {
                reinterpret_cast<DtorFn>(0x1409C4F40ULL)(params);
                return;
            }
            *reinterpret_cast<int*>(params + 20) = 1;
            extra = static_cast<int>(reinterpret_cast<std::uintptr_t>(optFlags));
            params[245] = 1;
            params[248] = 1;
        }
        *reinterpret_cast<int*>(params + 56) = 1;
        *reinterpret_cast<int*>(params + 36) = 128;
        reinterpret_cast<PlayFn>(0x14152B290ULL)(soundId, arg2, params, extra, 0, 0, 0);
        reinterpret_cast<DtorFn>(0x1409C4F40ULL)(params);
    }
}

} // namespace wow
