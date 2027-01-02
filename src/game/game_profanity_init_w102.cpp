#include "wow/game.h"
#include <cstdint>
#include <intrin.h>

struct ProfanityFilterCtx {
    void** vtbl;
    int32_t* outIndex;
};

static inline void ClearCallbackList(uintptr_t headAddr, uintptr_t countAddr, uintptr_t arrAddr, uintptr_t totalAddr, uintptr_t mgrAddr) {
    reinterpret_cast<void(__fastcall*)(void*)>(0x140270D80ULL)(reinterpret_cast<void*>(headAddr));
    uint32_t count = *reinterpret_cast<uint32_t*>(countAddr);
    uint8_t* arr = *reinterpret_cast<uint8_t**>(arrAddr);
    for (uint32_t i = 0; i < count; ++i) {
        while (true) {
            uintptr_t link = *reinterpret_cast<uintptr_t*>(arr + 24ULL * i + 16);
            if ((link & 1u) || !link) break;
            void** vtbl = *reinterpret_cast<void***>(mgrAddr);
            reinterpret_cast<void(__fastcall*)(void*)>(vtbl[0])(reinterpret_cast<void*>(mgrAddr));
            count = *reinterpret_cast<uint32_t*>(countAddr);
        }
    }
    *reinterpret_cast<uint32_t*>(totalAddr) = 0;
}

static inline void PopulateProfanityTable(void* vtbl, char* table, uint64_t dbAddr, void* iterBuf, int32_t* outIdx) {
    ProfanityFilterCtx ctx{ reinterpret_cast<void**>(vtbl), outIdx };
    int32_t it = -2;
    uint64_t db = *reinterpret_cast<uint64_t*>(dbAddr);
    if (db) {
        it = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t*(__fastcall*)(uint64_t, void*)>(0x1408830F0ULL)(db, iterBuf));
        void** dbVtbl = *reinterpret_cast<void***>(db);
        while (it != -2) {
            int32_t* rec = reinterpret_cast<int32_t*(__fastcall*)(uint64_t, int32_t*)>(dbVtbl[11])(db, &it);
            void** ctxVtbl = (reinterpret_cast<uintptr_t>(ctx.vtbl) & 1u)
                ? *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(ctx.vtbl) & ~uintptr_t(1))
                : reinterpret_cast<void**>(&ctx);
            void** fn = *reinterpret_cast<void***>(ctxVtbl);
            int32_t* arg = rec;
            if (!reinterpret_cast<uint8_t(__fastcall*)(void*, int32_t**)>(fn[1])(ctxVtbl, &arg)) {
                int32_t off = *rec;
                const char* str = off ? (reinterpret_cast<const char*>(rec) + off) : reinterpret_cast<const char*>(0x1425E2615ULL);
                reinterpret_cast<void(__fastcall*)(char*, const char*)>(0x14248A5F0ULL)(table, str);
            }
            reinterpret_cast<void(__fastcall*)(uint64_t, int32_t*)>(dbVtbl[10])(db, &it);
        }
    }
    reinterpret_cast<void(__fastcall*)(char*, uint8_t)>(0x14248BB00ULL)(table, 1);
    if (reinterpret_cast<uintptr_t>(ctx.vtbl) & 1u) {
        void* obj = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ctx.vtbl) & ~uintptr_t(1));
        if (obj) {
            void** fn = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(__fastcall*)(void*, uint32_t)>(fn[0])(obj, 0);
            if (reinterpret_cast<uintptr_t>(ctx.vtbl) & 1u) {
                reinterpret_cast<void(__fastcall*)(void*, void*, int64_t)>(0x14020BD90ULL)(obj, nullptr, -6);
            }
        }
    } else {
        void** fn = ctx.vtbl;
        reinterpret_cast<void(__fastcall*)(void*, uint32_t)>(fn[0])(&ctx, 0);
    }
}

// 0x1409A1E80 (1913B) - ProfanityFilterInitLocales
void* __fastcall ProfanityFilterInitLocales(int32_t localeMask, int32_t region, int32_t flags) {
    *reinterpret_cast<void**>(0x142BDE540ULL) = reinterpret_cast<void*>(0x1409A0380ULL);
    *reinterpret_cast<void**>(0x142BDE530ULL) = reinterpret_cast<void*>(0x1409A0380ULL);
    void* freeFn = reinterpret_cast<void*>(0x1409A03E0ULL);
    *reinterpret_cast<void**>(0x142BDE548ULL) = freeFn;
    *reinterpret_cast<void**>(0x142BDE538ULL) = freeFn;

    auto& inited = *reinterpret_cast<uint8_t*>(0x142D22A58ULL);
    auto& gMask = *reinterpret_cast<int32_t*>(0x142D23078ULL);
    auto& gRegion = *reinterpret_cast<int32_t*>(0x142D230F8ULL);
    auto& gFlags = *reinterpret_cast<int32_t*>(0x142D230FCULL);

    if (inited) {
        if (localeMask == gMask && region == gRegion && flags == gFlags) {
            return freeFn;
        }
        ClearCallbackList(0x142BA36E8ULL, 0x142BA3708ULL, 0x142BA3710ULL, 0x142BA3700ULL, 0x142BA36E0ULL);
        ClearCallbackList(0x142BA3738ULL, 0x142BA3758ULL, 0x142BA3760ULL, 0x142BA3750ULL, 0x142BA3730ULL);
        auto destroyTbl = reinterpret_cast<void(__fastcall*)(void*)>(0x14248ACE0ULL);
        for (int i = 0; i < 12; ++i) {
            destroyTbl(reinterpret_cast<uint8_t*>(0x142D21EA0ULL) + 120 * i);
            destroyTbl(reinterpret_cast<uint8_t*>(0x142D22440ULL) + 120 * i);
            destroyTbl(reinterpret_cast<uint8_t*>(0x142D22A60ULL) + 120 * i);
        }
        destroyTbl(reinterpret_cast<void*>(0x142D229E0ULL));
        destroyTbl(reinterpret_cast<void*>(0x142D23000ULL));
        destroyTbl(reinterpret_cast<void*>(0x142D23080ULL));
    }

    inited = 1;
    reinterpret_cast<void(__fastcall*)(const char*, int32_t, int32_t, const char*, void*, int32_t, int32_t, void*, int32_t)>(0x1406CDE40ULL)(
        reinterpret_cast<const char*>(0x14277AD48ULL), 0, 0,
        reinterpret_cast<const char*>(0x1425E62CCULL), nullptr, 5, 0, nullptr, 0);
    gMask = localeMask;
    gRegion = region;
    gFlags = flags;

    ClearCallbackList(0x142BA36E8ULL, 0x142BA3708ULL, 0x142BA3710ULL, 0x142BA3700ULL, 0x142BA36E0ULL);
    ClearCallbackList(0x142BA3738ULL, 0x142BA3758ULL, 0x142BA3760ULL, 0x142BA3750ULL, 0x142BA3730ULL);

    uint8_t iterBuf[64]{};
    int32_t idx = 0;
    for (; idx < 12; ++idx) {
        if (!localeMask || (localeMask & (1 << idx))) {
            PopulateProfanityTable(reinterpret_cast<void*>(0x14277AD60ULL),
                reinterpret_cast<char*>(0x142D21EA0ULL) + 120 * idx, 0x14335FD60ULL, iterBuf, &idx);
            PopulateProfanityTable(reinterpret_cast<void*>(0x14277AD90ULL),
                reinterpret_cast<char*>(0x142D22A60ULL) + 120 * idx, 0x14335FB70ULL, iterBuf, &idx);
            PopulateProfanityTable(reinterpret_cast<void*>(0x14277ADC0ULL),
                reinterpret_cast<char*>(0x142D22440ULL) + 120 * idx, 0x14335FF50ULL, iterBuf, &idx);
        }
    }

    PopulateProfanityTable(*reinterpret_cast<void**>(0x14277ADF0ULL),
        reinterpret_cast<char*>(0x142D229E0ULL), 0x143360140ULL, iterBuf, &idx);

    uint64_t extraDb = *reinterpret_cast<uint64_t*>(0x142CE8500ULL);
    if (extraDb) {
        int32_t it = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t*(__fastcall*)(uint64_t, void*)>(0x1408830F0ULL)(extraDb, iterBuf));
        void** dbVtbl = *reinterpret_cast<void***>(extraDb);
        while (it != -2) {
            int32_t* rec = reinterpret_cast<int32_t*(__fastcall*)(uint64_t, int32_t*)>(dbVtbl[11])(extraDb, &it);
            int32_t off = *rec;
            const char* str = off ? (reinterpret_cast<const char*>(rec) + off) : reinterpret_cast<const char*>(0x1425E2615ULL);
            reinterpret_cast<void(__fastcall*)(void*, const char*)>(0x14248A5F0ULL)(reinterpret_cast<void*>(0x142D23000ULL), str);
            reinterpret_cast<void(__fastcall*)(uint64_t, int32_t*)>(dbVtbl[10])(extraDb, &it);
        }
    }
    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t(__fastcall*)(void*, uint8_t)>(0x14248BB00ULL)(
        reinterpret_cast<void*>(0x142D23000ULL), 1));
}
