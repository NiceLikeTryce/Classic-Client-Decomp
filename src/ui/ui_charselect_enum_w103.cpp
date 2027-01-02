#include "wow/ui.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace {
using VoidFn = void(__fastcall*)();
using VoidFn1 = void(__fastcall*)(std::int64_t);
using VoidFn2 = void(__fastcall*)(std::int64_t, std::int64_t);
using VoidFn3 = void(__fastcall*)(std::int64_t, std::int64_t, std::uint8_t);
using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
using AllocFn = std::int64_t(__fastcall*)(std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t, std::int32_t);
using FreeFn = void(__fastcall*)(void*, const char*, std::uint32_t);
using MemCpyFn = void(__fastcall*)(void*, const void*, std::uint64_t);
using InitCharFn = std::int64_t(__fastcall*)(std::int64_t);
using CopyEntryFn = void(__fastcall*)(std::int64_t, std::int64_t);
using LookupRaceFn = std::int64_t(__fastcall*)(std::uint8_t, std::uint8_t, std::uint8_t);
using GetU32Fn = std::uint32_t(__fastcall*)(std::int64_t);
using GetU8Fn = std::uint8_t(__fastcall*)(std::int64_t);
using ParseGuidFn = std::uint64_t*(__fastcall*)(std::uint64_t*, const char*, std::int64_t);
using ApplyCvarFn = void(__fastcall*)(std::int64_t, const void*, std::int64_t);
using RelayU8Fn = std::int64_t(__fastcall*)(std::uint8_t);

inline std::int32_t Fnv1a(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 16777619u;
    }
    return static_cast<std::int32_t>(h);
}

struct CharListSlot {
    std::uint64_t obj;
    std::uint64_t pad[4];
    std::uint32_t alpha;
    std::uint32_t pad2;
};

struct EquipItem {
    std::uint32_t displayId;
    std::uint32_t invType;
    std::uint32_t enchantAura;
    std::uint32_t unk[2];
};

struct CharInfoLocal {
    std::uint8_t hdr[72];
    std::int16_t flags;
    std::uint8_t pad74[2];
    std::int64_t field74;
    std::uint8_t guid16[16];
    std::int64_t guildGuid;
    std::int32_t flagsA;
    std::int32_t customFlag;
    EquipItem items[23];
    std::int64_t lastLogin;
    std::int64_t extraA;
    std::int64_t extraB;
    std::int32_t extraC;
    std::uint32_t faction;
    std::int64_t petDisplay;
    std::int64_t petFamily;
    std::int16_t classFlags;
    std::uint8_t pad2ba[2];
    std::int64_t boostFlags;
    std::int16_t raceSex;
    std::uint8_t classId;
    std::uint8_t pad2c7;
    std::uint64_t* custPtr;
    std::uint64_t custLen;
    std::uint64_t custCap;
    std::uint64_t inlineCust[35];
    std::int16_t tailFlag;
    std::uint8_t mailFlag;
    std::uint8_t pad3fb;
    std::int32_t realmFlags;
};

inline int __cdecl SortCharPtrs(const void* a, const void* b) {
    return reinterpret_cast<int(__cdecl*)(const void*, const void*)>(0x1409F47D0ULL)(a, b);
}
} // namespace

// 0x1409FD1E7 (2479B) - CharSelectHandleEnumResponse
extern "C" std::int64_t __fastcall CharSelectHandleEnumResponse(std::int64_t a1) {
    std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(a1 + 48);
    bool ok = *reinterpret_cast<const std::uint8_t*>(a1 + 32) != 0;
    bool isGlue = *reinterpret_cast<const std::uint8_t*>(a1 + 64) != 0;
    std::uint32_t maxCount = isGlue ? 1000u : 200u;
    std::uint8_t result = 0;

    if (ok && count <= maxCount) {
        result = 1;
        *reinterpret_cast<std::uint8_t*>(0x142D276E1ULL) = 0;
        reinterpret_cast<VoidFn1>(0x14194EF70ULL)(0);
        reinterpret_cast<VoidFn2>(0x1409DE650ULL)(
            *reinterpret_cast<const std::int64_t*>(a1 + 96),
            *reinterpret_cast<const std::int64_t*>(a1 + 88));
        *reinterpret_cast<std::uint8_t*>(0x142D2596EULL) = *reinterpret_cast<const std::uint8_t*>(a1 + 80);

        auto* listPtr = reinterpret_cast<std::int64_t*>(0x142D27C08ULL);
        auto* listLen = reinterpret_cast<std::uint64_t*>(0x142D27C10ULL);
        auto* listCap = reinterpret_cast<std::uint64_t*>(0x142D27C18ULL);
        reinterpret_cast<VoidFn3>(0x1409F30A0ULL)(*listPtr, *listPtr + 48LL * (*listLen), 0);
        *listLen = 0;
        reinterpret_cast<ReserveFn>(0x1409FE390ULL)(listPtr, count);

        *reinterpret_cast<std::int32_t*>(0x142D276F0ULL) = 0;
        *reinterpret_cast<std::int32_t*>(0x142D276F4ULL) = 0;
        *reinterpret_cast<std::int32_t*>(0x142BA3810ULL) = -1;
        *reinterpret_cast<std::uint8_t*>(0x142D276E0ULL) = 0;
        reinterpret_cast<VoidFn>(0x140A11570ULL)();

        struct PtrVec {
            std::int64_t* data;
            std::uint64_t len;
            std::uint64_t cap;
            std::int64_t inlineBuf[32];
        } ptrs{};
        ptrs.data = ptrs.inlineBuf;
        ptrs.cap = 0x8000000000000020ULL;
        reinterpret_cast<ReserveFn>(0x1409FE530ULL)(&ptrs, count);

        std::int64_t rawBase = *reinterpret_cast<const std::int64_t*>(a1 + 40);
        for (std::uint32_t i = 0; i < count; ++i) {
            ptrs.data[i] = rawBase + 632LL * i;
        }
        std::qsort(ptrs.data, count, sizeof(std::int64_t), SortCharPtrs);

        const char* custTag = reinterpret_cast<const char*>(0x142BE6FE0ULL);
        const char* srcFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Glue\\CharacterSelection.cpp";
        auto allocFn = reinterpret_cast<AllocFn>(0x14020B0A0ULL);
        auto freeFn = reinterpret_cast<FreeFn>(0x14020B190ULL);
        auto memcpyFn = reinterpret_cast<MemCpyFn>(0x1404FF230ULL);

        for (std::uint32_t i = 0; i < count; ++i) {
            std::int64_t src = ptrs.data[i];
            CharInfoLocal info{};
            info.custPtr = info.inlineCust;
            info.custCap = 0x8000000000000023ULL;

            std::memcpy(info.hdr, reinterpret_cast<const void*>(src), 24);
            const char* nameSrc = reinterpret_cast<const char*>(src + 24);
            std::size_t n = 0;
            while (n < 48 && nameSrc[n]) {
                info.hdr[24 + n] = static_cast<std::uint8_t>(nameSrc[n]);
                ++n;
            }
            if (n < 48) info.hdr[24 + n] = 0;

            info.flags = static_cast<std::int16_t>((*reinterpret_cast<const std::uint8_t*>(src + 73)) << 8);
            info.raceSex = *reinterpret_cast<const std::int16_t*>(src + 74);
            info.classId = *reinterpret_cast<const std::uint8_t*>(src + 76);

            std::uint64_t cLen = *reinterpret_cast<const std::uint64_t*>(src + 88);
            std::uint64_t* cSrc = *reinterpret_cast<std::uint64_t* const*>(src + 80);
            if (cLen) {
                if (cLen > 0x23u) {
                    info.custPtr = reinterpret_cast<std::uint64_t*>(
                        allocFn(static_cast<std::int32_t>(8 * cLen), 11, custTag, Fnv1a(custTag), -6, 0));
                    info.custCap = cLen & 0x7FFFFFFFFFFFFFFFULL;
                }
                memcpyFn(info.custPtr, cSrc, 8 * cLen);
                info.custLen = cLen;
            }

            info.classFlags = *reinterpret_cast<const std::int16_t*>(src + 184);
            std::uint32_t boostLow = *reinterpret_cast<const std::uint32_t*>(src + 188);
            std::uint32_t boostHigh = *reinterpret_cast<const std::uint8_t*>(src + 173);
            info.boostFlags = static_cast<std::int64_t>(boostLow | (static_cast<std::uint64_t>(boostHigh) << 32));
            info.realmFlags = *reinterpret_cast<const std::int32_t*>(src + 192);
            info.tailFlag = static_cast<std::int16_t>(
                (*reinterpret_cast<const std::uint8_t*>(src + 104)) |
                ((*reinterpret_cast<const std::uint8_t*>(src + 156) != 0 ? 1 : 0) << 8));
            info.mailFlag = *reinterpret_cast<const std::uint8_t*>(src + 172);
            std::uint32_t hi = *reinterpret_cast<const std::uint32_t*>(src + 108);
            std::uint32_t lo = *reinterpret_cast<const std::uint32_t*>(src + 112);
            info.field74 = static_cast<std::int64_t>(lo | (static_cast<std::uint64_t>(hi) << 32));
            info.guildGuid = *reinterpret_cast<const std::int64_t*>(src + 116);
            info.flagsA = *reinterpret_cast<const std::int32_t*>(src + 124);
            std::memcpy(info.guid16, reinterpret_cast<const void*>(src + 128), 16);
            info.extraA = *reinterpret_cast<const std::int64_t*>(src + 160);
            info.extraB = (static_cast<std::int64_t>(*reinterpret_cast<const std::uint32_t*>(src + 144)) << 32) |
                          *reinterpret_cast<const std::uint32_t*>(src + 168);
            info.extraC = *reinterpret_cast<const std::int32_t*>(src + 196);
            info.petFamily = *reinterpret_cast<const std::int64_t*>(src + 256);
            info.petDisplay = *reinterpret_cast<const std::int64_t*>(src + 176);
            info.faction = *reinterpret_cast<const std::uint32_t*>(src + 252);
            if (info.faction < 2) ++(*reinterpret_cast<std::int32_t*>(0x142D276F0ULL));
            else if (info.faction == 2) ++(*reinterpret_cast<std::int32_t*>(0x142D276F4ULL));

            for (int e = 0; e < 23; ++e) {
                std::int64_t es = src + 264 + 16LL * e;
                info.items[e].displayId = *reinterpret_cast<const std::uint32_t*>(es);
                info.items[e].invType = *reinterpret_cast<const std::uint8_t*>(es + 12);
                info.items[e].enchantAura = *reinterpret_cast<const std::uint32_t*>(es + 4);
            }

            if (*listLen == (*listCap & 0x7FFFFFFFFFFFFFFFULL)) {
                reinterpret_cast<ReserveFn>(0x1409FE390ULL)(listPtr, (*listCap & 0x7FFFFFFFFFFFFFFFULL) + 1);
            }
            auto* slot = reinterpret_cast<CharListSlot*>(*listPtr + 48LL * (*listLen));
            if (slot) {
                std::int64_t mem = allocFn(1104, 3, srcFile, Fnv1a(srcFile), 2235, 0);
                slot->obj = static_cast<std::uint64_t>(reinterpret_cast<InitCharFn>(0x1402B8DF0ULL)(mem));
                slot->pad[0] = slot->pad[1] = slot->pad[2] = slot->pad[3] = 0;
                slot->alpha = 0x3F800000u;
            }
            ++(*listLen);
            reinterpret_cast<CopyEntryFn>(0x1402B9ED0ULL)(static_cast<std::int64_t>(slot->obj), reinterpret_cast<std::int64_t>(info.hdr));
            if ((info.tailFlag & 0xFF00) != 0) {
                std::int64_t rRec = reinterpret_cast<LookupRaceFn>(0x14076D4A0ULL)(
                    static_cast<std::uint8_t>(info.raceSex & 0xFF),
                    static_cast<std::uint8_t>((info.raceSex >> 8) & 0xFF),
                    info.classId);
                if (rRec) {
                    *reinterpret_cast<std::uint32_t*>(slot->obj + 576) = reinterpret_cast<GetU32Fn>(0x1409F3BB0ULL)(rRec);
                    *reinterpret_cast<std::uint32_t*>(slot->obj + 584) = reinterpret_cast<GetU8Fn>(0x1409F39E0ULL)(rRec);
                    *reinterpret_cast<std::uint32_t*>(slot->obj + 580) = 1;
                }
            }
            reinterpret_cast<VoidFn1>(0x141952270ULL)(reinterpret_cast<std::int64_t>(info.hdr + 24));
            if (static_cast<std::int64_t>(info.custCap) >= 0) {
                freeFn(info.custPtr, custTag, 0xFFFFFFFAu);
            }
        }

        reinterpret_cast<VoidFn>(0x140A09330ULL)();
        *reinterpret_cast<std::uint8_t*>(0x142D276E0ULL) = 1;
        std::uint32_t selIdx = 0;
        if (*listLen) {
            std::int64_t cvarLast = *reinterpret_cast<const std::int64_t*>(0x142C942F0ULL);
            const char* cur = *reinterpret_cast<const char* const*>(cvarLast + 80);
            const char* def = *reinterpret_cast<const char* const*>(cvarLast + 128);
            std::uint64_t target[2] = {0, 0};
            if (!def || std::strcmp(cur, def) != 0) {
                reinterpret_cast<ParseGuidFn>(0x1402AC160ULL)(target, cur, 0);
            }
            if ((target[1] >> 58) != 0) {
                bool found = false;
                for (std::uint64_t i = 0; i < *listLen; ++i) {
                    const auto* obj = *reinterpret_cast<const std::uint64_t* const*>(*listPtr + 48LL * i);
                    if (obj[0] == target[0] && obj[1] == target[1]) {
                        selIdx = static_cast<std::uint32_t>(i);
                        reinterpret_cast<ApplyCvarFn>(0x1406CAFB0ULL)(cvarLast, obj, *listPtr);
                        found = true;
                        break;
                    }
                }
                if (!found && static_cast<std::int32_t>(*listLen) - 1 > 0) {
                    selIdx = static_cast<std::uint32_t>(*listLen - 1);
                }
            } else {
                std::int32_t idx = *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::int64_t*>(0x142C942E8ULL) + 92);
                std::int32_t lim = static_cast<std::int32_t>(*listLen) - 1;
                if (idx >= lim) idx = lim;
                if (idx > 0) selIdx = static_cast<std::uint32_t>(idx);
            }
            ++selIdx;
        } else {
            std::int64_t ui = *reinterpret_cast<const std::int64_t*>(0x142D276D8ULL);
            if (ui && *reinterpret_cast<const std::int64_t*>(ui + 776)) {
                reinterpret_cast<VoidFn2>(0x141A55900ULL)(*reinterpret_cast<const std::int64_t*>(ui + 776), 0);
                reinterpret_cast<VoidFn2>(0x141A55900ULL)(*reinterpret_cast<const std::int64_t*>(ui + 776), 1);
            }
        }
        reinterpret_cast<RelayU8Fn>(0x141041330ULL)(static_cast<std::uint8_t>(selIdx));
        struct EvPayload { std::uint32_t count; std::uint8_t flag; } ev{static_cast<std::uint32_t>(*listLen), 1};
        reinterpret_cast<VoidFn1>(0x1410411F0ULL)(reinterpret_cast<std::int64_t>(&ev));
        if (static_cast<std::int64_t>(ptrs.cap) >= 0) {
            freeFn(ptrs.data, reinterpret_cast<const char*>(0x142C1CA98ULL), 0xFFFFFFFAu);
        }
    } else {
        *reinterpret_cast<std::uint8_t*>(0x142D276E1ULL) = 0;
    }

    if (isGlue) return reinterpret_cast<RelayU8Fn>(0x141041260ULL)(result);
    return reinterpret_cast<RelayU8Fn>(0x1410411E0ULL)(result);
}
