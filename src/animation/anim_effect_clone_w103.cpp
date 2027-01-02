#include "wow/animation.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {
struct EffectCloneFrameTable {
    std::uint64_t data;
    std::uint64_t count;
    std::uint64_t cap;
    std::uint64_t initCount;
    std::uint64_t mask;
    std::uint64_t reserved0;
    std::uint64_t reserved1;
};

struct EffectActorInit {
    std::uint64_t words[6];
    std::uint8_t pad0[16];
    std::uint32_t field40;
    std::uint64_t field48;
    std::uint32_t field50;
    std::uint8_t matrix[80];
    std::uint8_t pad1[16];
    std::uint64_t tail0[3];
    std::uint8_t guid[16];
    std::uint32_t tail1;
    std::uint16_t tail2;
    std::uint8_t flag;
    std::uint32_t tail3;
    std::uint8_t tail4;
    std::uint32_t tail5;
};

struct EffectCustState {
    std::uint32_t words[10];
    std::uint64_t buf;
    std::uint64_t pad;
    std::int64_t cap;
    std::uint8_t rest[136];
};
} // namespace

// 0x14133DFB0 (1517B) - Effect_C_InitCloneEffect
double Effect_C_InitCloneEffect(std::uint8_t* self, const std::uint8_t* params) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const std::uint8_t*, std::uint64_t, const char*, std::uint64_t);
    using VoidNoArgFn = std::uint64_t(__fastcall*)();
    using GetTimeFn = void(__fastcall*)(std::int32_t*, std::uint64_t);
    using AllocFn = EffectCloneFrameTable*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using TableReserveFn = void(__fastcall*)(EffectCloneFrameTable*, std::uint64_t);
    using TableAllocBufFn = std::uint64_t(__fastcall*)(EffectCloneFrameTable*);
    using TableCopyFn = void(__fastcall*)(EffectCloneFrameTable*, std::uint64_t);
    using FreeFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using InitCustFn = void(__fastcall*)(void*);
    using SetupActorFn = void(__fastcall*)(void*, void*, std::int32_t, void*);
    using ModelQueryBoolFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using ModelQueryU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using CopyXformFn = std::uint8_t*(__fastcall*)(std::uint8_t*, void*);
    using CreateActorFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t);
    using ActorFlagFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using SetModelStateFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using RefreshModelFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using TrailFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using PostEffectFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using SetFlagFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);

    static constexpr const char* kSrcPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";
    static constexpr const char* kCloneType = ".?AUCloneEffectFrameData@@";
    static constexpr const char* kCustType = ".?AUChrCustomizationOptionChoice@@";

    auto getObj = reinterpret_cast<GetObjFn>(0x141485370ULL);
    std::uint8_t* obj = getObj(params, 8ULL, kSrcPath, 2758ULL);
    if (!obj) {
        return 0.0;
    }

    std::uint64_t visualObj = *reinterpret_cast<const std::uint64_t*>(obj + 8);
    std::uint32_t spellId = *reinterpret_cast<const std::uint32_t*>(params + 16);
    *reinterpret_cast<std::uint32_t*>(self + 112) = spellId;
    *reinterpret_cast<std::uint32_t*>(self + 108) |= 0x80u;
    std::memcpy(self + 8, params, 16);

    std::uint64_t timeMgr = reinterpret_cast<VoidNoArgFn>(0x140213FE0ULL)();
    std::int32_t nowMs = 0;
    reinterpret_cast<GetTimeFn>(0x141A4E5B0ULL)(&nowMs, timeMgr);

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    auto* table = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(56ULL, 3ULL, kSrcPath, hash, 2769, 0);
    std::memset(table, 0, sizeof(EffectCloneFrameTable));
    *reinterpret_cast<EffectCloneFrameTable**>(self + 208) = table;

    std::uint32_t dur = *reinterpret_cast<const std::uint32_t*>(params + 24);
    std::uint32_t initCount = dur / 5u + 5u;
    std::uint64_t cap = initCount;
    if ((initCount & (initCount - 1u)) != 0u) {
        unsigned long idx = 0;
        std::uint8_t shift = _BitScanReverse64(&idx, initCount) ? static_cast<std::uint8_t>(idx + 1ul) : 0u;
        cap = 1ULL << shift;
    }

    reinterpret_cast<TableReserveFn>(0x14134AC70ULL)(table, cap);
    if (table->count < (table->cap & 0x7FFFFFFFFFFFFFFFULL) && static_cast<std::int64_t>(table->cap) >= 0) {
        if (table->count != 0) {
            std::uint64_t nextBuf = reinterpret_cast<TableAllocBufFn>(0x14134A9B0ULL)(table);
            reinterpret_cast<TableCopyFn>(0x14134A8A0ULL)(table, nextBuf);
            table->data = nextBuf;
            table->cap = table->count & 0x7FFFFFFFFFFFFFFFULL;
        } else {
            reinterpret_cast<FreeFn>(0x14020BD90ULL)(table->data, kCloneType, 0xFFFFFFFAULL);
            table->data = 0;
            table->cap &= 0x8000000000000000ULL;
        }
    }
    table->initCount = initCount;
    table->mask = cap - 1ULL;

    std::uint32_t startDelay = *reinterpret_cast<const std::uint32_t*>(params + 20);
    std::uint32_t fadeIn = *reinterpret_cast<const std::uint32_t*>(params + 32);
    std::uint32_t fadeOut = *reinterpret_cast<const std::uint32_t*>(params + 28);
    *reinterpret_cast<std::int32_t*>(self + 140) = startDelay ? (nowMs + static_cast<std::int32_t>(startDelay + fadeIn)) : 0;
    *reinterpret_cast<std::uint32_t*>(self + 144) = dur;
    *reinterpret_cast<std::int32_t*>(self + 136) = nowMs;
    *reinterpret_cast<std::uint64_t*>(self + 200) = 0;
    *reinterpret_cast<std::int32_t*>(self + 160) = nowMs + static_cast<std::int32_t>(dur);
    *reinterpret_cast<std::int32_t*>(self + 152) = nowMs + static_cast<std::int32_t>(dur + fadeOut);
    *reinterpret_cast<std::int32_t*>(self + 156) = startDelay ? (nowMs + static_cast<std::int32_t>(startDelay)) : 0;
    self[180] = 0;
    self[181] = params[48];
    *reinterpret_cast<std::uint32_t*>(self + 176) = *reinterpret_cast<const std::uint32_t*>(params + 44);
    *reinterpret_cast<std::uint32_t*>(self + 172) = *reinterpret_cast<const std::uint32_t*>(params + 40);
    *reinterpret_cast<std::uint32_t*>(self + 164) = fadeIn;

    EffectActorInit init{};
    init.flag = 1;
    std::memcpy(init.matrix, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);

    EffectCustState cust{};
    reinterpret_cast<InitCustFn>(0x1405F64F0ULL)(&cust);
    cust.rest[128] = 0;
    cust.rest[129] = 0;
    *reinterpret_cast<std::int32_t*>(cust.rest + 124) = -1;
    *reinterpret_cast<std::uint64_t*>(cust.rest + 132) = 1672ULL;
    reinterpret_cast<InitCustFn>(0x1405FBBF0ULL)(&cust);

    auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    if ((typeFlags[obj[32]] & 0x10u) != 0u) {
        reinterpret_cast<SetupActorFn>(0x141415A10ULL)(&init, obj, 0, &cust);
    }

    std::uint64_t srcDisplay = *reinterpret_cast<const std::uint64_t*>(obj + 8);
    std::uint64_t srcModelMgr = *reinterpret_cast<const std::uint64_t*>(srcDisplay + 512);
    std::uint64_t* const* srcVtbl = *reinterpret_cast<std::uint64_t* const* const*>(srcModelMgr);
    std::uint64_t srcModelData = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t)>(srcVtbl[4])(srcModelMgr, 0ULL);

    bool isHidden = reinterpret_cast<ModelQueryBoolFn>(0x1413EAF70ULL)(srcDisplay) != 0 ||
                    reinterpret_cast<ModelQueryBoolFn>(0x1413EAF50ULL)(srcDisplay) != 0;
    bool hasFlag = reinterpret_cast<ModelQueryU32Fn>(0x14118B320ULL)(srcDisplay) != 0 &&
                   srcModelData != 0 &&
                   (reinterpret_cast<ModelQueryU32Fn>(0x140248DF0ULL)(srcModelData + 24) & 4u) != 0u;
    cust.rest[128] = (isHidden || hasFlag) ? 0u : 1u;

    auto displayId = static_cast<std::uint32_t>(reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t)>(srcVtbl[6])(srcModelMgr));
    init.words[0] = 8ULL;
    init.field40 = displayId;

    std::uint8_t xformBuf[64]{};
    const std::uint8_t* xform = reinterpret_cast<CopyXformFn>(0x1412A4CB0ULL)(obj, xformBuf);
    std::memcpy(init.matrix, xform, 64);
    init.tail0[0] = 0ULL;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(init.tail0) + 4) = 7ULL;
    std::uint64_t guidPtr = *reinterpret_cast<const std::uint64_t*>(obj + 16);
    std::memcpy(init.guid, reinterpret_cast<const void*>(guidPtr), 16);

    double retVal = 0.0;
    std::memcpy(&retVal, init.guid, sizeof(retVal));

    std::uint8_t* actor = reinterpret_cast<CreateActorFn>(0x1414101E0ULL)(&init, 0ULL);
    std::int32_t linkOffset = *reinterpret_cast<const std::int32_t*>(0x142BA8AB8ULL);
    auto** headSlot = reinterpret_cast<std::uint8_t***>(0x142BA8AC0ULL);
    std::uint8_t** link = actor ? reinterpret_cast<std::uint8_t**>(actor + linkOffset) : reinterpret_cast<std::uint8_t**>(headSlot);

    if (link[0]) {
        std::uint64_t prevVal = reinterpret_cast<std::uint64_t>(link[1]);
        std::uint8_t** prevPtr = ((prevVal & 1ULL) != 0ULL || prevVal == 0ULL)
            ? reinterpret_cast<std::uint8_t**>(prevVal & ~1ULL)
            : reinterpret_cast<std::uint8_t**>(prevVal + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link))) - *reinterpret_cast<const std::int32_t*>(link[0] + 8));
        *prevPtr = link[0];
        *reinterpret_cast<std::uint8_t**>(link[0] + 8) = link[1];
        link[0] = nullptr;
        link[1] = nullptr;
    }

    auto** oldHead = *headSlot;
    link[0] = reinterpret_cast<std::uint8_t*>(oldHead);
    link[1] = oldHead[1];
    oldHead[1] = actor;
    *headSlot = link;
    *reinterpret_cast<std::uint8_t**>(self + 184) = actor;

    if (actor) {
        reinterpret_cast<ActorFlagFn>(0x141416820ULL)(actor, 1ULL);
        std::uint64_t actorDisplay = *reinterpret_cast<const std::uint64_t*>(actor + 8);
        std::uint64_t actorModelMgr = *reinterpret_cast<const std::uint64_t*>(actorDisplay + 512);
        std::uint64_t* const* actorVtbl = *reinterpret_cast<std::uint64_t* const* const*>(actorModelMgr);
        std::uint64_t actorState = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t)>(actorVtbl[4])(actorModelMgr);
        reinterpret_cast<SetModelStateFn>(0x1413118A0ULL)(actorState, 0xFFFFFFFFULL);

        std::uint32_t tint = *reinterpret_cast<const std::uint32_t*>(params + 36);
        if (tint != 0u) {
            *reinterpret_cast<std::uint32_t*>(actorDisplay + 604) = tint;
            reinterpret_cast<RefreshModelFn>(0x1413F6C70ULL)(actorDisplay, 0ULL);
        }

        reinterpret_cast<TrailFn>(0x141341400ULL)(self, visualObj);
        reinterpret_cast<PostEffectFn>(0x141346AA0ULL)(self, visualObj);
        reinterpret_cast<SetFlagFn>(0x14024F0A0ULL)(self + 440, 1ULL);
    }

    if (cust.cap >= 0) {
        std::uint64_t freed = reinterpret_cast<FreeFn>(0x14020BD90ULL)(cust.buf, kCustType, 0xFFFFFFFAULL);
        std::memcpy(&retVal, &freed, sizeof(retVal));
    }

    return retVal;
}
