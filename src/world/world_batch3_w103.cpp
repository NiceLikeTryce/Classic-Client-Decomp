#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {
struct BnlLogBuf {
    std::uint64_t a;
    const char* fmt;
    void* buf;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t sev;
    std::int32_t pad;
    const char* tag;
};
} // namespace

// 0x14227DE40 (400B) - BnlScene_HandleImeFinishEvent
std::uint64_t __fastcall BnlScene_HandleImeFinishEvent(std::uint8_t* self, const std::uint32_t* msg) {
    using FindFieldFn = std::uint64_t(__fastcall*)(const std::uint32_t*, void*);
    using LogInitFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogEndFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";

    std::uint64_t base = *reinterpret_cast<const std::uint64_t*>(msg + 2) & 0xFFFFFFFFFFFFULL;
    std::uint64_t end = base + 32ULL * msg[0];
    struct FieldKey { std::uint32_t len; std::uint16_t pad; std::uint16_t type; std::uint64_t ptr; };
    FieldKey key{ 14u, 0u, 1029u, reinterpret_cast<std::uint64_t>("keep_selection") };
    auto findField = reinterpret_cast<FindFieldFn>(0x1402880F0ULL);
    if (findField(msg, &key) == end) {
        char text[512]{};
        BnlLogBuf lb{ 0ULL, "Received scene ime finish event with missing fields.", text, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
        reinterpret_cast<LogInitFn>(0x1403E0430ULL)(&lb, kSrcPath, 649);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&lb);
        return reinterpret_cast<std::uint64_t(__fastcall*)(void*)>(0x1403DEBD0ULL)(&lb);
    }

    std::uint64_t found = findField(msg, &key);
    std::int16_t tag = (found == end) ? 0 : *reinterpret_cast<const std::int16_t*>(found + 30);
    bool keepSel = (tag == 10);
    auto* slot = reinterpret_cast<std::uint64_t*>(self + 488);
    void* handler = (*slot & 1ULL) ? reinterpret_cast<void*>(*slot & ~1ULL) : static_cast<void*>(slot);
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(handler);
    return reinterpret_cast<std::uint64_t(__fastcall*)(void*, bool*)>(vtbl[1])(handler, &keepSel);
}

// 0x1413C3980 (393B) - Vehicle_RecomputeMaxPassengerRadius
std::uint64_t __fastcall Vehicle_RecomputeMaxPassengerRadius(float* vehicle) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::int32_t);
    using HasModelFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetBoundsFn = const float*(__fastcall*)(void*, std::uint64_t);
    using HasParentVehFn = std::uint8_t(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp";

    std::uint64_t res = 0ULL;
    while (true) {
        float prev = vehicle[38];
        vehicle[38] = 0.0f;
        std::uint64_t head = *reinterpret_cast<const std::uint64_t*>(vehicle + 98);
        std::uint64_t cur = ((head & 1ULL) || !head) ? 0ULL : head;
        std::int32_t nextOff = *reinterpret_cast<const std::int32_t*>(vehicle + 192);
        while ((cur & 1ULL) == 0ULL && cur) {
            std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(cur + nextOff + 8);
            std::uint8_t* pass = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(
                *reinterpret_cast<const std::uint64_t*>(cur + 56), 8ULL, kSrcPath, 241);
            std::uint64_t* const* pVtbl = *reinterpret_cast<std::uint64_t* const* const*>(pass);
            std::uint64_t model = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(pVtbl[95])(pass);
            if (model && reinterpret_cast<HasModelFn>(0x141A574E0ULL)(model)) {
                void* disp = *reinterpret_cast<void**>(pass + 8);
                std::uint8_t bBuf[16]{};
                const float* bounds = reinterpret_cast<GetBoundsFn>(0x141A56D90ULL)(bBuf, model);
                std::uint64_t* const* dVtbl = *reinterpret_cast<std::uint64_t* const* const*>(disp);
                float scale = reinterpret_cast<float(__fastcall*)(void*)>(dVtbl[11])(disp);
                float radius = scale * bounds[3];
                std::uint64_t subVeh = *reinterpret_cast<const std::uint64_t*>(pass + 59408);
                if (subVeh) {
                    radius += *reinterpret_cast<const float*>(subVeh + 152) * 2.0f;
                }
                if (radius > vehicle[38]) {
                    vehicle[38] = radius;
                }
            }
            cur = next;
        }
        if (prev == vehicle[38]) {
            break;
        }
        std::uint64_t owner = *reinterpret_cast<const std::uint64_t*>(vehicle);
        if (!reinterpret_cast<HasParentVehFn>(0x1413BECC0ULL)(owner)) {
            break;
        }
        std::uint64_t* const* oVtbl = *reinterpret_cast<std::uint64_t* const* const*>(reinterpret_cast<void*>(owner));
        std::uint64_t pGuid = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t)>(oVtbl[66])(owner);
        std::uint8_t* parent = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(pGuid, 8ULL, kSrcPath, 258);
        if (!parent) {
            break;
        }
        vehicle = *reinterpret_cast<float**>(parent + 59408);
        if (!vehicle) {
            break;
        }
    }
    return res;
}

// 0x141483F10 (382B) - ObjectMgr_FindDynamicObjectByOwnerGuid
std::uint8_t* __fastcall ObjectMgr_FindDynamicObjectByOwnerGuid(const std::uint64_t* ownerGuid) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using SetGuidFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\ObjectMgrClient\\ObjectMgrClient.cpp";

    std::uint8_t* mgr = *reinterpret_cast<std::uint8_t* const*>(0x142FD42A8ULL);
    if (!mgr) {
        return nullptr;
    }

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint8_t* unit = resolve(ownerGuid, 16ULL, kSrcPath, 3202);
    if (unit) {
        std::uint64_t dynGuid[2]{
            *reinterpret_cast<const std::uint64_t*>(unit + 73272),
            *reinterpret_cast<const std::uint64_t*>(unit + 73280)
        };
        std::uint8_t* dyn = resolve(dynGuid, 256ULL, kSrcPath, 3204);
        if (dyn) {
            const auto* stored = *reinterpret_cast<const std::uint64_t* const*>(dyn + 384);
            if (stored[0] == ownerGuid[0] && stored[1] == ownerGuid[1] &&
                (reinterpret_cast<const std::uint8_t*>(stored)[132] & 1u) == 0u) {
                return dyn;
            }
        }
    }

    std::uint64_t first = *reinterpret_cast<const std::uint64_t*>(mgr + 24);
    std::uint64_t cur = ((first & 1ULL) || !first) ? 0ULL : first;
    std::int32_t nextOff = *reinterpret_cast<const std::int32_t*>(mgr + 8);
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    while ((cur & 1ULL) == 0ULL && cur) {
        std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(cur + nextOff + 8);
        if ((typeFlags[*reinterpret_cast<const std::uint8_t*>(cur + 32)] & 0x100u) != 0u) {
            const auto* stored = *reinterpret_cast<const std::uint64_t* const*>(cur + 384);
            if (stored[0] == ownerGuid[0] && stored[1] == ownerGuid[1] &&
                (reinterpret_cast<const std::uint8_t*>(stored)[132] & 1u) == 0u) {
                if (unit) {
                    reinterpret_cast<SetGuidFn>(0x1412562D0ULL)(unit, *reinterpret_cast<const std::uint64_t*>(cur + 16));
                }
                return reinterpret_cast<std::uint8_t*>(cur);
            }
        }
        cur = ((next & 1ULL) || !next) ? 0ULL : next;
    }
    return nullptr;
}

// 0x141BA6740 (375B) - WorldFrame_FinishAreaSpellCast
std::uint64_t __fastcall WorldFrame_FinishAreaSpellCast(
    std::uint8_t* wf, std::uint64_t unused, const std::uint64_t* castInfo) {
    using FinishFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using TriggerFn = void(__fastcall*)(const std::uint64_t*);
    using GetCtxFn = std::uint8_t*(__fastcall*)();
    using SpawnTextFn = void(__fastcall*)(std::uint64_t, const std::uint8_t*, std::uint64_t);
    using PlaySoundFn = void(__fastcall*)(std::uint64_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using IsActiveFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using QueueFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using ResetFn = void(__fastcall*)(std::uint8_t*);
    using NeedRefreshFn = std::uint8_t(__fastcall*)();
    using GetGuidFn = const std::uint64_t*(__fastcall*)();
    using GetFlagFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(const std::uint64_t*, std::uint32_t, const char*, std::int32_t);
    using RefreshObjFn = void(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";

    if (*reinterpret_cast<const std::int32_t*>(0x142BCC330ULL) < 2) {
        reinterpret_cast<FinishFn>(0x141B9FAB0ULL)(196608ULL, castInfo[2]);
    }
    reinterpret_cast<TriggerFn>(0x1410E8400ULL)(castInfo);
    std::uint8_t* ctx = reinterpret_cast<GetCtxFn>(0x14194B840ULL)();
    reinterpret_cast<SpawnTextFn>(0x141397870ULL)(*reinterpret_cast<const std::uint64_t*>(0x142F9DD78ULL), ctx + 48, castInfo[2]);
    reinterpret_cast<PlaySoundFn>(0x1409B9550ULL)(castInfo[0]);
    reinterpret_cast<PlaySoundFn>(0x141300820ULL)(castInfo[2]);

    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    if (player && reinterpret_cast<IsActiveFn>(0x14124AA40ULL)(player) &&
        (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(player + 59808) + 48ULL) & 0x80080000u) != 0u) {
        std::uint64_t cvar = *reinterpret_cast<const std::uint64_t*>(0x143171550ULL);
        if (cvar && *reinterpret_cast<const std::uint32_t*>(cvar + 92) != 0u) {
            reinterpret_cast<QueueFn>(0x141481450ULL)(0x141BA6EF0ULL, 0ULL);
        }
    } else {
        reinterpret_cast<ResetFn>(0x141BA70D0ULL)(wf);
    }

    if (reinterpret_cast<NeedRefreshFn>(0x1415DE7C0ULL)()) {
        const std::uint64_t* pGuid = reinterpret_cast<GetGuidFn>(0x141269370ULL)();
        if (pGuid[0] != *reinterpret_cast<const std::uint64_t*>(wf + 1072) ||
            pGuid[1] != *reinterpret_cast<const std::uint64_t*>(wf + 1080)) {
            std::uint32_t mask = static_cast<std::int8_t>(
                reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(*reinterpret_cast<const std::uint64_t*>(wf + 1080)));
            std::uint8_t* obj = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(
                reinterpret_cast<GetGuidFn>(0x141269370ULL)(), mask, kSrcPath, 5087);
            if (obj) {
                reinterpret_cast<RefreshObjFn>(0x14129CDA0ULL)(obj);
            }
        }
    }
    std::memset(wf + 1072, 0, 48);
    return 0ULL;
}

// 0x142275CA0 (371B) - SceneWindowOut_LaunchService
std::uint8_t __fastcall SceneWindowOut_LaunchService(
    std::uint8_t* self, const void* baseDir, const std::uint64_t* serviceName) {
    using LockFn = void(__fastcall*)(void*);
    using LogInitFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogStrFn = void(__fastcall*)(void*, std::uint64_t);
    using LogEndFn = void(__fastcall*)(void*);
    using AssignFn = void(__fastcall*)(void*, const void*);
    using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
    using AppendFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using StartFn = std::uint8_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\SceneWindowOutImpl.cpp";

    reinterpret_cast<LockFn>(0x1404E1910ULL)(self + 2000);
    std::uint8_t ok = 0u;
    if (self[2072]) {
        char text[512]{};
        BnlLogBuf lb{ 0ULL, "Duplicate request to launch service. | ServiceName: '%s'", text, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
        reinterpret_cast<LogInitFn>(0x1403E0430ULL)(&lb, kSrcPath, 541);
        reinterpret_cast<LogStrFn>(0x1403DE9A0ULL)(&lb, serviceName[0]);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&lb);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&lb);
    } else {
        auto* pathObj = reinterpret_cast<std::uint64_t*>(self + 2080);
        reinterpret_cast<AssignFn>(0x140383140ULL)(pathObj, baseDir);
        std::uint64_t len = pathObj[1];
        char last = *reinterpret_cast<const char*>(pathObj[0] + len - 1);
        if (last != '/' && last != '\\') {
            std::uint64_t newLen = len + 1;
            reinterpret_cast<ReserveFn>(0x1401FF710ULL)(pathObj, newLen);
            char* buf = reinterpret_cast<char*>(pathObj[0]);
            buf[pathObj[1]] = '/';
            buf[newLen] = '\0';
            pathObj[1] = newLen;
        }
        auto append = reinterpret_cast<AppendFn>(0x140200E90ULL);
        append(pathObj, reinterpret_cast<const void*>(serviceName[0]), serviceName[1]);
        append(pathObj, ".exe", 4ULL);
        *reinterpret_cast<std::uint64_t*>(self + 2136) = 5000ULL;
        ok = reinterpret_cast<StartFn>(0x142275E20ULL)(self);
    }
    reinterpret_cast<LockFn>(0x1404E1940ULL)(self + 2000);
    return ok;
}

// 0x141A671D0 (369B) - WorldScene_CreateSubScene
std::uint64_t __fastcall WorldScene_CreateSubScene(
    std::uint8_t* self, std::uint32_t slot, std::uint32_t mapId,
    std::uint8_t isOverlay, std::uint8_t flagA, std::int32_t argB, std::uint8_t flagC) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CtorFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint32_t);
    using SetCfgFn = void(__fastcall*)(std::uint64_t, std::uint8_t*);
    using InitOverlayFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint8_t, std::int32_t, std::uint8_t);
    using InitStdFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\WorldScene.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(1344ULL, 39, kSrcPath, hash, 887, 0);
    std::uint8_t* sub = reinterpret_cast<CtorFn>(0x141AAB090ULL)(mem, self, slot);
    *reinterpret_cast<std::uint8_t**>(self + 8ULL * slot + 16) = sub;

    std::int32_t linkOff = *reinterpret_cast<const std::int32_t*>(0x142BC5400ULL);
    auto* gHead = reinterpret_cast<std::uint64_t**>(0x142BC5408ULL);
    auto* link = sub ? reinterpret_cast<std::uint64_t*>(sub + linkOff) : reinterpret_cast<std::uint64_t*>(gHead);
    if (link[0]) {
        std::uint64_t prev = link[1];
        auto* prevSlot = ((prev & 1ULL) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) - *reinterpret_cast<const std::int32_t*>(link[0] + 8));
        *prevSlot = link[0];
        *reinterpret_cast<std::uint64_t*>(link[0] + 8) = link[1];
        link[0] = 0ULL;
        link[1] = 0ULL;
    }

    std::uint64_t* head = *gHead;
    link[0] = reinterpret_cast<std::uint64_t>(head);
    link[1] = head[1];
    head[1] = reinterpret_cast<std::uint64_t>(sub);
    *gHead = link;

    reinterpret_cast<SetCfgFn>(0x141AFEA60ULL)(*reinterpret_cast<const std::uint64_t*>(self + 8ULL * slot + 16), self + 1060);
    std::uint64_t cur = *reinterpret_cast<const std::uint64_t*>(self + 8ULL * slot + 16);
    if (isOverlay) {
        return reinterpret_cast<InitOverlayFn>(0x141AB1860ULL)(cur, mapId, flagA, argB, flagC);
    }
    return reinterpret_cast<InitStdFn>(0x141AAD9B0ULL)(cur, mapId, slot != 0u ? 1u : 0u);
}

// 0x14226F750 (360B) - ShmemWriter_FinalizeAsset
std::uint8_t* __fastcall ShmemWriter_FinalizeAsset(
    std::uint64_t* tree, std::uint8_t* outErr, std::int32_t reqId, std::uint64_t dst, std::uint64_t size) {
    using LogInitFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogEndFn = void(__fastcall*)(void*);
    using LookupFn = std::uint64_t*(__fastcall*)(std::uint64_t*, std::int32_t*);
    using Step1Fn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using Step2Fn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    using Step3Fn = void(__fastcall*)(std::uint64_t, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\ShmemWriterUtil.cpp";

    auto* node = reinterpret_cast<std::uint64_t*>(tree[0]);
    std::uint64_t* best = tree;
    while (node) {
        if (*reinterpret_cast<const std::int32_t*>(node + 4) < reqId) {
            node = reinterpret_cast<std::uint64_t*>(node[2]);
        } else {
            best = node;
            node = reinterpret_cast<std::uint64_t*>(node[1]);
        }
    }

    if (best == tree || reqId < *reinterpret_cast<const std::int32_t*>(best + 4)) {
        char text[512]{};
        BnlLogBuf lb{ 0ULL, "asset request id found no prepared asset.", text, 512ULL, 0ULL, 5, 0, "BNL_Scene" };
        reinterpret_cast<LogInitFn>(0x1403E0430ULL)(&lb, kSrcPath, 49);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&lb);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&lb);
        *reinterpret_cast<std::uint64_t*>(outErr) = reinterpret_cast<std::uint64_t>(outErr + 24);
        *reinterpret_cast<std::uint64_t*>(outErr + 8) = 0ULL;
        *reinterpret_cast<std::uint64_t*>(outErr + 16) = 0x800000000000000FULL;
        outErr[24] = 0u;
    } else {
        auto lookup = reinterpret_cast<LookupFn>(0x14226FF80ULL);
        std::int32_t id = reqId;
        reinterpret_cast<Step1Fn>(0x1422789D0ULL)(*lookup(tree, &id), size);
        id = reqId;
        reinterpret_cast<Step2Fn>(0x142278A30ULL)(*lookup(tree, &id), dst, size, 0ULL);
        id = reqId;
        reinterpret_cast<Step3Fn>(0x142278880ULL)(*lookup(tree, &id), outErr);
    }
    return outErr;
}

// 0x1422799D0 (354B) - FrameReader_ReadDirtyRects
std::uint64_t __fastcall FrameReader_ReadDirtyRects(std::uint8_t* self, std::uint64_t rects, std::uint64_t count) {
    using ReadFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint8_t*, std::uint64_t, std::uint64_t);
    using LogInitFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogEndFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\FrameReader.cpp";

    std::uint64_t shmem = *reinterpret_cast<const std::uint64_t*>(self + 184);
    if (!shmem) {
        char text[512]{};
        BnlLogBuf lb{ 0ULL, "attempted to access image buffer before setting size", text, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
        reinterpret_cast<LogInitFn>(0x1403E0430ULL)(&lb, kSrcPath, 55);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&lb);
        return reinterpret_cast<std::uint64_t(__fastcall*)(void*)>(0x1403DEBD0ULL)(&lb);
    }

    std::uint64_t data = *reinterpret_cast<const std::uint64_t*>(shmem + 40);
    if (!data) {
        char text[512]{};
        BnlLogBuf lb{ 0ULL, "failed to get image buffer data from shmem", text, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
        reinterpret_cast<LogInitFn>(0x1403E0430ULL)(&lb, kSrcPath, 62);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&lb);
        std::uint64_t res = reinterpret_cast<std::uint64_t(__fastcall*)(void*)>(0x1403DEBD0ULL)(&lb);
        ++(*reinterpret_cast<std::uint32_t*>(self + 192));
        return res;
    }

    *reinterpret_cast<std::uint32_t*>(self + 192) = 0u;
    std::uint64_t res = 0ULL;
    auto readFn = reinterpret_cast<ReadFn>(0x14226FDE0ULL);
    for (std::uint64_t i = 0; i < count; ++i) {
        res = readFn(data, self, rects, *reinterpret_cast<const std::uint64_t*>(self + 200));
        rects += 16ULL;
    }
    return res;
}
