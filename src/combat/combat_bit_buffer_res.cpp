#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_1403E39B0(void*); // 0x1403E39B0
extern void sub_1403EA110(void*); // 0x1403EA110
extern void* sub_1403E2D50(void*); // 0x1403E2D50
extern void sub_1404E1F60(void*); // 0x1404E1F60
extern void sub_14112BF40(); // 0x14112BF40
extern uint8_t g_data_142CB30C8[]; // 0x142CB30C8
}

namespace wow {

struct BitListDesc {
    uint8_t  pad00[0x1C];
    uint16_t count1C;
    uint16_t hiAddr1E;
    uint32_t loAddr20;
};

struct BitListSub {
    uint8_t      pad00[0x268];
    BitListDesc* desc268;
};
static_assert(offsetof(BitListSub, desc268) == 0x268, "desc268");

struct BitListResInfo {
    uint8_t  pad00[0x08];
    uint32_t size08;
    uint8_t  pad0C[0x24];
    uint8_t* res30;
};
static_assert(offsetof(BitListResInfo, size08) == 0x08, "size08");
static_assert(offsetof(BitListResInfo, res30) == 0x30, "res30");

struct BitListCreateDesc {
    uint16_t kind;
    uint16_t pad02;
    uint32_t pad04;
    uint64_t byteSize;
    uint8_t  flag10;
    uint8_t  pad11[3];
    uint32_t flags14;
    void*    data18;
};
static_assert(sizeof(BitListCreateDesc) == 0x20, "BitListCreateDesc");

struct BitListLockBuf {
    void*   handle;
    uint8_t locked;
    uint8_t pad09[7];
};

struct BitListOwner {
    void**          vtbl;
    uint8_t         pad008[0x3C8];
    BitListSub*     sub3D0;
    uint8_t         pad3D8[0x98];
    uint8_t*        bits470;
    uint8_t         pad478[0x158];
    BitListResInfo* res5D0;
};
static_assert(offsetof(BitListOwner, sub3D0) == 0x3D0, "sub3D0");
static_assert(offsetof(BitListOwner, bits470) == 0x470, "bits470");
static_assert(offsetof(BitListOwner, res5D0) == 0x5D0, "res5D0");

// 0x14113D890 (154B) - Combat_CollectSetBitIds
void Combat_CollectSetBitIds(
    const BitListOwner* owner, uint16_t* outIds, uint32_t* outCount, uint32_t maxOut) {
    const BitListDesc* desc = owner->sub3D0->desc268;
    for (uint32_t i = 0; i < desc->count1C; ++i) {
        uint8_t byteVal = owner->bits470[i >> 3];
        if ((byteVal & (1U << (i & 7))) == 0) {
            continue;
        }
        if (*outCount >= maxOut) {
            break;
        }
        uint64_t baseAddr = (static_cast<uint64_t>(desc->hiAddr1E) << 32) | desc->loAddr20;
        const uint8_t* elem = reinterpret_cast<const uint8_t*>(baseAddr) + i * 0x30;
        outIds[(*outCount)++] = *reinterpret_cast<const uint16_t*>(elem);
    }
}

// 0x14113D930 (270B) - Combat_EnsureBufferResource
uint8_t* Combat_EnsureBufferResource(BitListOwner* owner) {
    BitListResInfo* info = owner->res5D0;
    uint8_t* res = info->res30;
    if (res && sub_1403E39B0(res) && res[6] != 0 && res[7] == 0) {
        return res;
    }

    BitListLockBuf lockBuf{};
    sub_1403EA110(&lockBuf);
    if (info->res30 == nullptr) {
        BitListCreateDesc desc{};
        desc.kind = 1;
        desc.byteSize = static_cast<uint64_t>(info->size08) * 2;
        desc.flag10 = 1;
        desc.flags14 = 0;
        using GetDataFn = void*(__fastcall*)(BitListOwner*);
        desc.data18 = reinterpret_cast<GetDataFn>(owner->vtbl[0x190 / 8])(owner);
        info->res30 = static_cast<uint8_t*>(sub_1403E2D50(&desc));
        res = info->res30;
        if (sub_1403E39B0(res) && res[6] != 0 && res[7] == 0) {
            void* mgr = *reinterpret_cast<void**>(g_data_142CB30C8);
            auto* mvt = *reinterpret_cast<uintptr_t**>(mgr);
            using EnqueueFn = void(__fastcall*)(void*, void*, uint32_t, void*, void*);
            BitListOwner* selfArg = owner;
            reinterpret_cast<EnqueueFn>(mvt[0])(
                mgr, info->res30,
                0, reinterpret_cast<void*>(&sub_14112BF40), &selfArg);
        }
    }
    if (lockBuf.locked != 0) {
        sub_1404E1F60(lockBuf.handle);
    }
    return info->res30;
}

} // namespace wow
