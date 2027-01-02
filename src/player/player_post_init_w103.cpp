// 0x141251BD0 (450B) - Player_CollectActiveGuidSlots
// 0x141251D94 (954B) - Player_C_PostInit
// Reconstructed from orig/wow_world_module.exe

#include "wow/player.h"
#include <cstdint>

namespace wow {

namespace {

using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnSMemFree = void (*)(void* ptr, const char* file, int32_t line, uint32_t tag);
using FnPlayerGetFieldHash = uint32_t (*)(void* sub);
using FnUnitPostInit = void (*)(void* self, void* a, void* b, bool c);
using FnPlayerPostInitStep = void (*)(void* self, uint32_t a, uint32_t b, uint32_t c);
using FnGetLocalPlayer = void* (*)();
using FnPlayerCheckTarget = bool (*)(void* self, void* localPlayer);
using FnGetGuid = void* (*)(void* obj);
using FnFindCacheObj = void* (*)(void* table, const void* guid, void* cb, uint32_t flag);
using FnReadCacheData = void* (*)(void* obj, void* buf, uint32_t size, uint32_t flag);
using FnRegisterPlayerObj = void (*)(void* guid, uint32_t typeId, uint32_t a, void* data, uint32_t b);
using FnPlayerSelfCb = void (*)(void* self);
using FnPlayerBool = bool (*)(void* self);
using FnGetObjMgr = void* (*)(void* self);
using FnGetParentObj = void* (*)(void* mgr);
using FnObjBool = int32_t (*)(void* obj);
using FnSetPlayerFlag = void (*)(void* self, bool flag);
using FnCheckZoneFlag = int32_t (*)(const void* guid);
using FnIsWorldLoaded = int32_t (*)();
using FnGetPlayerClass = uint32_t (*)(void* self);
using FnGetDefaultClass = uint8_t (*)();
using FnObjFlagCheck = bool (*)(void* sub);
using FnUpdatePlayerAura = void (*)(void* guid);
using FnUpdatePlayerState = void (*)(void* guid, uint32_t flag);
using FnUnitStateSync = void (*)(void* self);
using FnGetEntryId = uint32_t (*)(void* obj);
using FnUnitNotifySpawn = void (*)(void* self, uint32_t entryId, bool flag);
using FnGetPlayerSub = void* (*)(void* self);
using FnSubSync = void (*)(void* sub);
using FnPacketInit = void (*)(void* pkt);
using FnPacketSend = void (*)(void* pkt);
using FnNotifyWorldReady = void (*)(bool a, bool b, uint32_t c);
using FnPacketDestroy = void (*)(void* pkt);

struct GuidVec {
    uint64_t* data;
    uint64_t count;
    uint64_t capAndOwned;
};

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

} // namespace

void Player_CollectActiveGuidSlots(void** playerHolder, GuidVec* outVec) {
    const auto smemAlloc = reinterpret_cast<FnSMemAlloc>(0x14020BCA0);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);
    const char* file = reinterpret_cast<const char*>(0x142BE7BE0);

    size_t offset = 0x760;
    for (int i = 0; i < 0x23; ++i, offset += 8) {
        const auto* slot = reinterpret_cast<const uint64_t*>(static_cast<uint8_t*>(*playerHolder) + offset);
        if (*reinterpret_cast<const uint32_t*>(slot) == 0) {
            continue;
        }

        uint64_t* data = outVec->data;
        uint64_t rawCap = outVec->capAndOwned;
        uint64_t cap = rawCap & kCapMask;
        size_t aliasIdx = static_cast<size_t>(slot - data);

        if (outVec->count == cap && cap + 1 > cap) {
            uint64_t half = (rawCap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t grow = (cap + half >= cap + 1) ? half : 1;
            uint64_t newCap = cap + grow;
            outVec->capAndOwned = (newCap & kCapMask) | (rawCap & ~kCapMask);

            uint64_t* newBuf = static_cast<uint64_t*>(
                smemAlloc(newCap * sizeof(uint64_t), 0xB, file, -6, 0));
            for (uint64_t j = 0; j < outVec->count; ++j) {
                newBuf[j] = data[j];
            }
            if (static_cast<int64_t>(rawCap) >= 0) {
                smemFree(data, file, -6, 0);
            }
            outVec->data = newBuf;
            outVec->capAndOwned &= kCapMask;
            data = newBuf;
        }

        uint64_t val = (aliasIdx < outVec->count) ? data[aliasIdx] : *slot;
        data[outVec->count] = val;
        ++outVec->count;
    }
}

void Player_C_PostInit(void* self, void* initData, void* arg2, bool flag) {
    uint8_t* bytes = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(bytes + 0x11E64) =
        reinterpret_cast<FnPlayerGetFieldHash>(0x141247400)(bytes + 0x180);

    reinterpret_cast<FnUnitPostInit>(0x1412E6A30)(self, initData, arg2, flag);
    reinterpret_cast<FnPlayerPostInitStep>(0x1412D0760)(self, 0, 1, 0);

    const auto getGuid = reinterpret_cast<FnGetGuid>(0x1401FF190);
    const auto registerObj = reinterpret_cast<FnRegisterPlayerObj>(0x141668420);
    const auto isLocal = reinterpret_cast<FnPlayerBool>(0x14124A170);

    void* localPlayer = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (reinterpret_cast<FnPlayerCheckTarget>(0x1412D7DB0)(self, localPlayer)) {
        void* cacheObj = reinterpret_cast<FnFindCacheObj>(0x1409BD090)(
            reinterpret_cast<void*>(0x142B8EA90),
            getGuid(bytes + 0x10),
            reinterpret_cast<void*>(0x14123733C),
            0);
        if (cacheObj) {
            uint8_t buf[0x132] = {};
            void* data = reinterpret_cast<FnReadCacheData>(0x1409BCFA0)(cacheObj, buf, sizeof(buf), 1);
            registerObj(getGuid(bytes + 0x10), 0x60, 0, data, 0);
        } else {
            registerObj(getGuid(bytes + 0x10), 0x60, 0, nullptr, 0);
        }
    }

    reinterpret_cast<FnPlayerSelfCb>(0x14124E41C)(self);
    bool isActive = reinterpret_cast<FnPlayerBool>(0x14124B410)(self);
    void* parentObj = nullptr;
    if (isActive) {
        parentObj = reinterpret_cast<FnGetParentObj>(0x1413CB110)(
            reinterpret_cast<FnGetObjMgr>(0x141206010)(self));
    }

    bool skipVcall = isActive && parentObj != nullptr &&
                     reinterpret_cast<FnObjBool>(0x14124ADA0)(parentObj) == 0;
    if (!skipVcall) {
        auto vfn = *reinterpret_cast<void (**)(void*, float)>(*reinterpret_cast<uintptr_t*>(self) + 0x298);
        vfn(self, 0.0f);
    }

    reinterpret_cast<FnSetPlayerFlag>(0x1416B8730)(self, true);

    if (reinterpret_cast<FnCheckZoneFlag>(0x14124A1C0)(getGuid(bytes + 0x10)) == 0 &&
        reinterpret_cast<FnIsWorldLoaded>(0x1416DA2A0)() != 0 &&
        reinterpret_cast<FnGetPlayerClass>(0x141243AA8)(self) !=
            reinterpret_cast<FnGetDefaultClass>(0x141243AF0)() &&
        !reinterpret_cast<FnObjFlagCheck>(0x14124AD80)(bytes + 0xE9A0) &&
        !reinterpret_cast<FnObjFlagCheck>(0x14124AF20)(bytes + 0xE9A0)) {
        reinterpret_cast<FnUpdatePlayerAura>(0x1416D4000)(getGuid(bytes + 0x10));
        reinterpret_cast<FnUpdatePlayerState>(0x1412552F0)(getGuid(bytes + 0x10), 1);
    }

    if (!isLocal(self)) {
        reinterpret_cast<FnUnitStateSync>(0x14125BFA8)(self);
        reinterpret_cast<FnUnitStateSync>(0x141255ED0)(self);
    }

    reinterpret_cast<FnUnitStateSync>(0x1412F82A0)(self);
    uint32_t entryId = reinterpret_cast<FnGetEntryId>(0x1401FF830)(initData);
    reinterpret_cast<FnUnitNotifySpawn>(0x1412E30C0)(self, entryId, true);
    reinterpret_cast<FnSubSync>(0x1411B5D60)(reinterpret_cast<FnGetPlayerSub>(0x14124CA80)(self));

    if (isLocal(self)) {
        uint8_t pkt[0x38] = {};
        reinterpret_cast<FnPacketInit>(0x140A84120)(pkt);
        reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);
        reinterpret_cast<FnNotifyWorldReady>(0x14165BB90)(true, true, 0);
        reinterpret_cast<FnPacketDestroy>(0x1401FF120)(pkt);
    }
}

} // namespace wow
