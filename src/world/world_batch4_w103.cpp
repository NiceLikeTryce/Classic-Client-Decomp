#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace wow {

// 0x14126143B (718B) - Conversation_C_PlayLine
void World_Conversation_PlayLine(std::uint64_t self, std::uint64_t a2, const std::uint32_t** linePtr, const int* eventPtr) {
    struct LineRef { std::uint32_t a, b, c, d; std::uint8_t isNpc; std::uint8_t pad[7]; };
    using GetLineRefFn = const LineRef*(__fastcall*)(std::uint64_t, std::uint32_t);
    using AllocNodeFn = std::uint64_t(__fastcall*)(std::uint64_t, const int*);
    using VoidFn = void(__fastcall*)();
    using GetCntFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetNextFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using PushEventFn = void(__fastcall*)(std::uint64_t, void*);
    using PktCtorFn = void(__fastcall*)(void*);
    using PktSendFn = void(__fastcall*)(void*);
    using GetActiveFn = const void*(__fastcall*)();
    using LookupFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetNameFn = const char*(__fastcall*)(std::uint64_t, void*, int, int);
    using LogFn = void(__fastcall*)(std::uint64_t, const char*, int, const char*);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, int, void*);
    using StartLineFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint8_t, std::uint64_t, std::uint64_t);
    using HasSoundFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using BuildVisFn = void(__fastcall*)(void*, int, int, std::uint32_t, int);
    using PlayVisFn = void(__fastcall*)(std::uint64_t, void*);
    using FreeVisFn = void(__fastcall*)(void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Conversation_C.cpp";
    const LineRef ref = *reinterpret_cast<GetLineRefFn>(0x1411F5AF0ULL)(self + 384, reinterpret_cast<const std::uint8_t*>(eventPtr)[12]);
    if (!*linePtr) return;

    auto& lineIdx = *reinterpret_cast<std::uint32_t*>(self + 488);
    if (ref.isNpc) {
        std::uint64_t npc = 0;
        int id = static_cast<int>(ref.a);
        if (id >= 1) {
            std::uint64_t tbl = *reinterpret_cast<const std::uint64_t*>(0x142B8DF30ULL);
            std::uint64_t node = 0;
            if (tbl) {
                std::uint64_t h = static_cast<std::uint64_t>(id);
                h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
                h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
                h ^= (h >> 33);
                std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(0x142B8DF28ULL);
                auto** slot = reinterpret_cast<std::uint64_t**>(tbl + 8ULL * (h & (cap - 1)));
                for (std::uint64_t* it = *slot; it; slot = reinterpret_cast<std::uint64_t**>(it), it = reinterpret_cast<std::uint64_t*>(*it)) {
                    if (*reinterpret_cast<const int*>(it + 1) == id) break;
                }
                node = *slot ? (reinterpret_cast<std::uint64_t>(*slot) + 16) : 0ULL;
            }
            if (!node) {
                node = reinterpret_cast<AllocNodeFn>(0x1406DB910ULL)(0x142B8DF28ULL, &id);
                *reinterpret_cast<int*>(node + 376) = id;
            }
            std::uint32_t st = *reinterpret_cast<const std::uint32_t*>(node + 432);
            if (st & 1u) {
                npc = node;
            } else if (!(st & 2u)) {
                reinterpret_cast<VoidFn>(*reinterpret_cast<void**>(0x142B8DF48ULL))();
                *reinterpret_cast<std::uint32_t*>(node + 432) |= 2u;
            }
        }
        const std::uint32_t* l = *linePtr;
        struct Ev {
            std::uint64_t npc;
            std::uint32_t b, l0;
            std::uint8_t l16, pad[3];
            int delay, l2, l14;
            std::uint32_t c0, c1, pad2, ev0, pad3;
            std::uint64_t z0, z1;
        } ev{};
        ev.npc = npc; ev.b = ref.b; ev.l0 = l[0];
        ev.l16 = reinterpret_cast<const std::uint8_t*>(l)[16];
        ev.c0 = reinterpret_cast<const std::uint8_t*>(l)[17];
        ev.c1 = reinterpret_cast<const std::uint8_t*>(l)[18];
        ev.l14 = reinterpret_cast<const std::uint16_t*>(l)[7];
        ev.l2 = eventPtr[2];
        if (lineIdx + 1u < reinterpret_cast<GetCntFn>(0x1411F5B50ULL)(self + 384)) {
            std::uint64_t next = reinterpret_cast<GetNextFn>(0x1411F5B40ULL)(self + 384);
            ev.delay = (next ? *reinterpret_cast<const int*>(next + 4) : **reinterpret_cast<const int* const*>(self + 384)) - eventPtr[1];
        } else {
            ev.delay = **reinterpret_cast<const int* const*>(self + 384) - eventPtr[1];
        }
        reinterpret_cast<PushEventFn>(0x141260F50ULL)(self, &ev);
    } else {
        struct Guid128 { std::uint64_t lo, hi; } g{ref.a | (static_cast<std::uint64_t>(ref.b) << 32), ref.c | (static_cast<std::uint64_t>(ref.d) << 32)};
        if ((g.hi >> 58) == 2) g = *reinterpret_cast<const Guid128*>(reinterpret_cast<GetActiveFn>(0x141268770ULL)());
        std::uint64_t unit = reinterpret_cast<LookupFn>(0x141484770ULL)(&g, 8, kSrc, 582);
        if (!unit) return;
        const char* nm = reinterpret_cast<GetNameFn>(0x1412CFB60ULL)(unit, nullptr, 0, 0);
        reinterpret_cast<LogFn>(0x1402134D0ULL)(self, "Running line %d from unit %s", static_cast<int>(lineIdx + 1), nm);
        int dummy = 0;
        std::uint64_t rec = reinterpret_cast<GetRecFn>(0x1408638B0ULL)(0x142D03A90ULL, (*linePtr)[0], 0, &dummy);
        if (rec) {
            reinterpret_cast<StartLineFn>(0x141261730ULL)(self, rec, reinterpret_cast<const std::uint8_t*>(*linePtr)[16], unit, a2);
        }
        if (reinterpret_cast<HasSoundFn>(0x140869B00ULL)(0x142CD3A00ULL, (*linePtr)[1])) {
            std::uint8_t vis[336]{};
            reinterpret_cast<BuildVisFn>(0x141288F80ULL)(vis, 0, 0, (*linePtr)[1], 0);
            reinterpret_cast<PlayVisFn>(0x14129AB00ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 8), vis);
            reinterpret_cast<FreeVisFn>(0x141289340ULL)(vis);
        }
    }

    if (reinterpret_cast<const std::uint8_t*>(eventPtr)[13] & 1u) {
        std::uint8_t pkt[80]{};
        reinterpret_cast<PktCtorFn>(0x140A991A0ULL)(pkt);
        *reinterpret_cast<std::uint64_t*>(pkt + 32) = (*reinterpret_cast<const std::uint64_t* const*>(self + 16))[0];
        *reinterpret_cast<std::uint64_t*>(pkt + 40) = (*reinterpret_cast<const std::uint64_t* const*>(self + 16))[1];
        *reinterpret_cast<int*>(pkt + 48) = *eventPtr;
        reinterpret_cast<PktSendFn>(0x1402BCD10ULL)(pkt);
    }
    ++lineIdx;
}

} // namespace wow
