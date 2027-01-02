#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
void SMemFree(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void SizedFree(void* ptr, std::size_t size);                                        // 0x14020A260
std::uint32_t OsGetAsyncTimeMs();                                                   // 0x14097AA80
void lua_pushnumber(void* luaState, double value);                                  // 0x14058FBF0
void lua_pushboolean(void* luaState, std::int32_t value);                           // 0x14058F940
void* GetActivePlayerObj();                                                         // 0x141268AF0
void* DB2_GetRecord(void* table, std::int32_t id, std::int32_t flag, void* out);    // 0x1408638B0
std::int32_t CDataStore_CanRead(void* ds, std::uint32_t pos, std::uint32_t size);   // 0x1405B82D0
void CDataStore_PutUInt16(void* ds, std::uint16_t value);                           // 0x1405B9110
void CDataStore_PutUInt32(void* ds, std::uint32_t value);                           // 0x1405B91B0
void CDataStore_PutBytes(void* ds, const void* data, std::uint64_t size);           // 0x1405B9B30

extern std::uint32_t gTimerEndA;                 // 0x143171670
extern std::uint32_t gTimerEndB;                 // 0x143171680
extern std::uint32_t gTimerEndC;                 // 0x14317167C
extern std::uint32_t gElapsedStartMs;            // 0x1431AD134
extern const char kTagChrCustomization[];        // 0x142BE6FE0
extern const char kTagSmallVec[];                // 0x142BE49A0
extern const char kTagCondFree[];                // 0x1426EFF70
extern const char kTagTaggedBuf[];               // 0x1425E1BB0
extern const char kTagMobileQuestItem[];         // 0x142C1DF08
extern void* kVtblPairDtor;                      // 0x14290B360
extern void* gPairStatePrimary;                  // 0x1431A6BA0
extern void* gPairStateSecondary;                // 0x1431A6B98
extern void* gClientModeState;                   // 0x143171AF8
extern std::uint8_t gFlagReadyA;                 // 0x1431EE210
extern std::uint8_t gFlagReadyB;                 // 0x1431EE211
extern std::uint32_t gActiveCheckGate;           // 0x1431DEBF8
extern std::uint8_t gGlobalByteFlags[];          // 0x142BBC560
extern std::uint8_t gFeatureByteA;               // 0x1431C1521
extern std::uint8_t gFeatureByteB;               // 0x1431C1522
extern std::uint8_t gModeCodeByte;               // 0x143170A50
extern std::uint64_t gFlagGuidHi;                // 0x142D287E8
extern std::uint8_t gBitFlagByte;                // 0x143171B80
extern std::uint8_t gQuestLookupDb2[];           // 0x142CCDD00
}

struct GlobalTaggedBuffer {
    void* ptr;
    std::uint64_t extra;
    std::uint32_t kind;
    std::uint32_t reserved;
};
extern "C" GlobalTaggedBuffer gGlobalTaggedBuf;  // 0x142F879F0

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataStoreView {
    void* vtable;
    u8* buffer;
    u32 base;
    u32 alloc;
    u32 size;
    u32 readPos;
};

struct ActivePlayerFlags {
    u8 pad0[0x30];
    u32 flags30;
    u32 flags34;
};

struct ActivePlayerStats {
    u8 pad0[0x1F2C];
    u32 combatFlags;
    u8 pad1[0x258];
    u32 slotCountA;
    u32 slotCountB;
};

struct ActivePlayerSub188 {
    u8 pad0[0x284];
    u8 tierIndex;
};

struct ActivePlayerObj {
    u8 pad0[0x188];
    ActivePlayerSub188* sub188;
    u8 pad1[0xE810];
    ActivePlayerFlags* flags;
    u8 pad2[0x3510];
    ActivePlayerStats* stats;
};

struct GlobalPairObj {
    u8 pad0[0x190];
    u32 stateFlags;
};

struct ClientModeObj {
    u8 pad0[0x5C];
    u32 active;
};

struct CustomizationChoice {
    u8 pad0[0x70];
    void* items;
    u64 count;
    i64 capacity;
};

struct SmallVec60 {
    void* vtable;
    void* data;
    u64 count;
    i64 capacity;
};

struct CondFreeObj {
    u8 pad0[0x40];
    void* owned;
    u32 tag;
    u8 ownsMemory;
};

struct TaggedBufResetObj {
    void* ptr;
    u64 extra;
    u32 kind;
    u32 reserved;
    u16 tail;
    u8 block[0x100];
};

struct SmallVec20 {
    u8 pad0[0x10];
    void* data;
    u64 count;
    i64 capacity;
};

struct SmallVec08 {
    void* vtable;
    void* data;
    u64 count;
    i64 capacity;
};

struct SmallVec00 {
    void* data;
    u64 count;
    i64 capacity;
};

struct MobileQuestItemObj {
    u8 pad0[0x28];
    void* data;
    u64 count;
    i64 capacity;
};

struct PacketPayloadU32Pair {
    u32 first;
    u32 second;
};

struct PacketPayloadU32U16 {
    u32 first;
    u16 second;
};

struct PacketPayloadU16 {
    u16 value;
};

struct PacketEnvelope {
    u8 pad0[0x20];
    void* payload;
};

struct BytesPacketObj {
    u8 pad0[0x20];
    u32 headerId;
    u8 pad1[0x0C];
    const void* data;
    u8 pad2[0x08];
    u32 dataSize;
};

struct DataStoreHolder {
    u8 pad0[0x08];
    void* stream;
};

struct FiveU32Packet {
    u32 values[5];
};

struct ThreeU32Packet {
    u32 values[3];
};

struct ThreeU16Packet {
    u16 values[3];
};

struct TwoU16Packet {
    u16 values[2];
};

struct OneU32Packet {
    u32 value;
};

inline i32 PushBool(void* luaState, i32 value) {
    lua_pushboolean(luaState, value);
    return 1;
}

inline i32 PushNum(void* luaState, double value) {
    lua_pushnumber(luaState, value);
    return 1;
}

} // namespace

// 0x1415C85E0 (90B)
extern "C" i32 Lua_GetTimerRemainingSecondsSigned(void* luaState) {
    i32 remainingMs = 0;
    if (gTimerEndA != 0) {
        const i32 diff = static_cast<i32>(gTimerEndA - OsGetAsyncTimeMs());
        remainingMs = (diff >= 0) ? diff : 0;
    }
    return PushNum(luaState, static_cast<double>(remainingMs / 1000));
}

// 0x140A5E7F0 (89B)
extern "C" void* JamChrCustomizationChoice_ScalarDeletingDtor(CustomizationChoice* self, u32 flags) {
    if (self->capacity >= 0) {
        SMemFree(self->items, kTagChrCustomization, -6, 0);
        self->items = nullptr;
    }
    if ((flags & 1u) != 0) {
        SizedFree(self, 0x88);
    }
    return self;
}

// 0x142139830 (88B)
extern "C" void* SmallVec60_ScalarDeletingDtor(SmallVec60* self, u32 flags) {
    self->vtable = &kVtblPairDtor;
    if (self->capacity >= 0) {
        SMemFree(self->data, kTagSmallVec, -6, 0);
    }
    if ((flags & 1u) != 0) {
        SizedFree(self, 0x60);
    }
    return self;
}

// 0x1421397D0 (88B)
extern "C" void* SmallVec48_ScalarDeletingDtor(SmallVec60* self, u32 flags) {
    self->vtable = &kVtblPairDtor;
    if (self->capacity >= 0) {
        SMemFree(self->data, kTagSmallVec, -6, 0);
    }
    if ((flags & 1u) != 0) {
        SizedFree(self, 0x48);
    }
    return self;
}

// 0x140A5E420 (84B)
extern "C" void* CondFree60_ScalarDeletingDtor(CondFreeObj* self, u32 flags) {
    if (self->owned != nullptr && self->ownsMemory != 0) {
        SMemFree(self->owned, kTagCondFree, 0x82, 0);
    }
    if ((flags & 1u) != 0) {
        SizedFree(self, 0x60);
    }
    return self;
}

// 0x1415C8470 (84B)
extern "C" i32 Lua_IsPlayerFlag34Bit8Clear(void* luaState) {
    const auto* player = static_cast<const ActivePlayerObj*>(GetActivePlayerObj());
    const i32 result = (player != nullptr && ((player->flags->flags34 >> 8) & 1u) == 0) ? 1 : 0;
    return PushBool(luaState, result);
}

// 0x1415C8410 (84B)
extern "C" i32 Lua_IsPlayerFlag34Bit7Clear(void* luaState) {
    const auto* player = static_cast<const ActivePlayerObj*>(GetActivePlayerObj());
    const i32 result = (player != nullptr && ((player->flags->flags34 >> 7) & 1u) == 0) ? 1 : 0;
    return PushBool(luaState, result);
}

// 0x141644000 (83B)
extern "C" i32 Lua_GetPlayerDualSlotCount(void* luaState) {
    const auto* player = static_cast<const ActivePlayerObj*>(GetActivePlayerObj());
    if (player == nullptr) {
        return 0;
    }
    const i32 count = (player->stats->slotCountA != 0 ? 1 : 0) +
                      (player->stats->slotCountB != 0 ? 1 : 0);
    return PushNum(luaState, static_cast<double>(count));
}

// 0x140B583C0 (83B)
extern "C" u8 Packet_WriteFiveU32(const FiveU32Packet* pkt, void* ds) {
    for (u32 value : pkt->values) {
        CDataStore_PutUInt32(ds, value);
    }
    return 1;
}

// 0x1415C2060 (82B)
extern "C" i32 Lua_IsPlayerFlag30Bit17Set(void* luaState) {
    const auto* player = static_cast<const ActivePlayerObj*>(GetActivePlayerObj());
    const i32 result = (player != nullptr && ((player->flags->flags30 >> 17) & 1u) != 0) ? 1 : 0;
    return PushBool(luaState, result);
}

// 0x140B8F2E0 (80B)
extern "C" void TaggedBuf_ResetAndZeroBlock(TaggedBufResetObj* self) {
    if (self->kind == 3 && self->ptr != nullptr) {
        SMemFree(self->ptr, kTagTaggedBuf, 0x25, 0);
    }
    self->ptr = nullptr;
    self->extra = 0;
    self->kind = 0;
    self->reserved = 0;
    self->tail = 0;
    std::memset(self->block, 0, sizeof(self->block));
}

// 0x142272250 (78B)
extern "C" void* SmallVec78_ScalarDeletingDtor(SmallVec20* self, u32 flags) {
    if (self->capacity >= 0) {
        SMemFree(self->data, kTagSmallVec, -6, 0);
    }
    if ((flags & 1u) != 0) {
        SizedFree(self, 0x78);
    }
    return self;
}

// 0x1406D1C10 (78B)
extern "C" void* SmallVec38_ScalarDeletingDtor(SmallVec08* self, u32 flags) {
    if (self->capacity >= 0) {
        SMemFree(self->data, kTagSmallVec, -6, 0);
    }
    if ((flags & 1u) != 0) {
        SizedFree(self, 0x38);
    }
    return self;
}

// 0x1416B2E20 (78B)
extern "C" i32 Lua_IsPairStateFlag6Set(void* luaState) {
    const auto* obj = static_cast<const GlobalPairObj*>(
        gPairStatePrimary != nullptr ? gPairStatePrimary : gPairStateSecondary);
    const i32 result = (obj != nullptr && ((obj->stateFlags >> 6) & 1u) != 0) ? 1 : 0;
    return PushBool(luaState, result);
}

// 0x1405B8CB0 (78B)
extern "C" DataStoreView* CDataStore_GetDataInPlace(DataStoreView* ds, u8** outPtr, u32 size) {
    *outPtr = nullptr;
    if (CDataStore_CanRead(ds, ds->readPos, size) != 0) {
        *outPtr = ds->buffer + (ds->readPos - ds->base);
        ds->readPos += size;
    }
    return ds;
}

// 0x1415BCDB0 (76B)
extern "C" i32 Lua_GetTimerRemainingSecondsB(void* luaState) {
    u32 remainingMs = 0;
    if (gTimerEndB != 0) {
        const i32 diff = static_cast<i32>(gTimerEndB - OsGetAsyncTimeMs());
        remainingMs = (diff > 0) ? static_cast<u32>(diff) : 0u;
    }
    return PushNum(luaState, static_cast<double>(remainingMs / 1000u));
}

// 0x1415BCD60 (76B)
extern "C" i32 Lua_GetTimerRemainingSecondsC(void* luaState) {
    u32 remainingMs = 0;
    if (gTimerEndC != 0) {
        const i32 diff = static_cast<i32>(gTimerEndC - OsGetAsyncTimeMs());
        remainingMs = (diff > 0) ? static_cast<u32>(diff) : 0u;
    }
    return PushNum(luaState, static_cast<double>(remainingMs / 1000u));
}

// 0x14186C5A0 (72B)
extern "C" i32 Lua_AreAllReadyFlagsSet(void* luaState) {
    const auto* mode = static_cast<const ClientModeObj*>(gClientModeState);
    const i32 result = (mode->active != 0 && gFlagReadyA != 0 && gFlagReadyB != 0) ? 1 : 0;
    return PushBool(luaState, result);
}

// 0x140AA5590 (72B)
extern "C" u8 Packet_WriteOp34FF_U32U16(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32U16*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x34FF);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt16(ds, payload->second);
    return 1;
}

// 0x140AA5660 (71B)
extern "C" u8 Packet_WriteOp3477_U32Pair(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32Pair*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x3477);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
    return 1;
}

// 0x140A947C0 (71B)
extern "C" u8 Packet_WriteOp31F6_U32Pair(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32Pair*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x31F6);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
    return 1;
}

// 0x140A93780 (71B)
extern "C" u8 Packet_WriteOp32D4_U32Pair(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32Pair*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x32D4);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
    return 1;
}

// 0x140A7A910 (71B)
extern "C" u8 Packet_WriteOp363C_U32Pair(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32Pair*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x363C);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
    return 1;
}

// 0x140A7A760 (71B)
extern "C" u8 Packet_WriteOp372D_U32Pair(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32Pair*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x372D);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
    return 1;
}

// 0x140A75B40 (71B)
extern "C" u8 Packet_WriteOp371B_U32Pair(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32Pair*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x371B);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
    return 1;
}

// 0x1405B85C0 (69B)
extern "C" DataStoreView* CDataStore_GetUInt64(DataStoreView* ds, u64* outValue) {
    if (CDataStore_CanRead(ds, ds->readPos, 8) != 0) {
        u64 value = 0;
        std::memcpy(&value, ds->buffer + (ds->readPos - ds->base), sizeof(value));
        *outValue = value;
        ds->readPos += 8;
    }
    return ds;
}

// 0x1425B9E00 (68B)
extern "C" void GlobalTaggedBuf_Reset() {
    if (gGlobalTaggedBuf.kind == 3 && gGlobalTaggedBuf.ptr != nullptr) {
        SMemFree(gGlobalTaggedBuf.ptr, kTagTaggedBuf, 0x25, 0);
    }
    gGlobalTaggedBuf.ptr = nullptr;
    gGlobalTaggedBuf.extra = 0;
    gGlobalTaggedBuf.kind = 0;
    gGlobalTaggedBuf.reserved = 0;
}

// 0x141865910 (68B)
extern "C" i32 Lua_HasActivePlayerWhenEnabled(void* luaState) {
    if (gActiveCheckGate == 0) {
        return PushBool(luaState, 0);
    }
    return PushBool(luaState, GetActivePlayerObj() != nullptr ? 1 : 0);
}

// 0x1415CCB50 (68B)
extern "C" i32 Lua_GetActivePlayerTierIndex(void* luaState) {
    const auto* player = static_cast<const ActivePlayerObj*>(GetActivePlayerObj());
    if (player == nullptr) {
        return 0;
    }
    return PushNum(luaState, static_cast<double>(static_cast<i32>(player->sub188->tierIndex) + 1));
}

// 0x1416CBA10 (67B)
extern "C" i32 Lua_GetElapsedTimeSinceStartMs(void* luaState) {
    double elapsed = 0.0;
    if (gElapsedStartMs != 0) {
        const u32 delta = OsGetAsyncTimeMs() - gElapsedStartMs;
        elapsed = static_cast<double>(delta);
    }
    return PushNum(luaState, elapsed);
}

// 0x140A717C0 (67B)
extern "C" u8 Packet_WriteHeaderAndBytes(const BytesPacketObj* pkt, void* ds) {
    CDataStore_PutUInt32(ds, pkt->headerId);
    CDataStore_PutUInt32(ds, pkt->dataSize);
    CDataStore_PutBytes(ds, pkt->data, pkt->dataSize);
    return 1;
}

// 0x141265910 (65B)
extern "C" u8 Player_ValidateQuestLookup(i32 recordId) {
    if (GetActivePlayerObj() == nullptr) {
        return 0;
    }
    if (recordId > 0) {
        std::uint64_t outMeta = 0;
        if (DB2_GetRecord(gQuestLookupDb2, recordId, 0, &outMeta) == nullptr) {
            return 0;
        }
    }
    return 1;
}

// 0x140BAF6B0 (64B)
extern "C" u8 Packet_WriteThreeU16(const ThreeU16Packet* pkt, void* ds) {
    for (u16 value : pkt->values) {
        CDataStore_PutUInt16(ds, value);
    }
    return 1;
}

// 0x1415C9BE0 (63B)
extern "C" i32 Lua_IsPlayerCombatFlag1000Set(void* luaState) {
    const auto* player = static_cast<const ActivePlayerObj*>(GetActivePlayerObj());
    if (player == nullptr) {
        return 0;
    }
    return PushBool(luaState, static_cast<i32>(player->stats->combatFlags & 0x1000u));
}

// 0x141C4AB00 (63B)
extern "C" u8 CDataStore_PutOptionalU16IfSize2(const u16* valuePtr, void*, void* ds, u32 width) {
    if (width != 2u) {
        return 0;
    }
    const u16 value = (valuePtr != nullptr) ? *valuePtr : 0u;
    CDataStore_PutUInt16(ds, value);
    return 1;
}

// 0x1403CDEF0 (61B)
extern "C" void SmallVec28_Delete(SmallVec00* self) {
    if (self == nullptr) {
        return;
    }
    if (self->capacity >= 0) {
        SMemFree(self->data, kTagSmallVec, -6, 0);
    }
    SizedFree(self, 0x28);
}

// 0x140B55CE0 (61B)
extern "C" u8 Packet_WriteThreeU32(const ThreeU32Packet* pkt, void* ds) {
    for (u32 value : pkt->values) {
        CDataStore_PutUInt32(ds, value);
    }
    return 1;
}

// 0x1418393D0 (59B)
extern "C" i32 Lua_IsGlobalByteFlagPair3(void* luaState) {
    return PushBool(luaState, (gGlobalByteFlags[0] != 0 && gGlobalByteFlags[3] != 0) ? 1 : 0);
}

// 0x141839390 (59B)
extern "C" i32 Lua_IsGlobalByteFlagPair4(void* luaState) {
    return PushBool(luaState, (gGlobalByteFlags[0] != 0 && gGlobalByteFlags[4] != 0) ? 1 : 0);
}

// 0x141839350 (59B)
extern "C" i32 Lua_IsGlobalByteFlagPair2(void* luaState) {
    return PushBool(luaState, (gGlobalByteFlags[0] != 0 && gGlobalByteFlags[2] != 0) ? 1 : 0);
}

// 0x141839310 (59B)
extern "C" i32 Lua_IsGlobalByteFlagPair1(void* luaState) {
    return PushBool(luaState, (gGlobalByteFlags[0] != 0 && gGlobalByteFlags[1] != 0) ? 1 : 0);
}

// 0x14180EED0 (59B)
extern "C" i32 Lua_IsFeatureByteActive(void* luaState) {
    return PushBool(luaState, (gFeatureByteB != 0 && gFeatureByteA > 0) ? 1 : 0);
}

// 0x140A3E870 (58B)
extern "C" u8 Packet_WritePayloadU32Pair(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU32Pair*>(pkt->payload);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
    return 1;
}

// 0x1408689F0 (58B)
extern "C" void Packet_WriteU32AndU32U16(u32 tag, const PacketPayloadU32U16* payload, void* ds) {
    CDataStore_PutUInt32(ds, tag);
    CDataStore_PutUInt32(ds, payload->first);
    CDataStore_PutUInt32(ds, payload->second);
}

// 0x140A91A10 (57B)
extern "C" u8 Packet_WriteOp3220_U16(const PacketEnvelope* pkt, void* ds) {
    const auto* payload = static_cast<const PacketPayloadU16*>(pkt->payload);
    CDataStore_PutUInt16(ds, 0x3220);
    CDataStore_PutUInt16(ds, payload->value);
    return 1;
}

// 0x1415C6740 (56B)
extern "C" i32 Lua_IsModeCodeOneOrEight(void* luaState) {
    const u8 mode = gModeCodeByte;
    return PushBool(luaState, (mode == 1 || mode == 8) ? 1 : 0);
}

// 0x140A45690 (53B)
extern "C" void MobileQuestItem_FreeItems(MobileQuestItemObj* self) {
    if (self->capacity >= 0) {
        SMemFree(self->data, kTagMobileQuestItem, -6, 0);
        self->data = nullptr;
    }
}

// 0x140BB15F0 (52B)
extern "C" u8 Packet_WriteTwoU16(const TwoU16Packet* pkt, void* ds) {
    CDataStore_PutUInt16(ds, pkt->values[0]);
    CDataStore_PutUInt16(ds, pkt->values[1]);
    return 1;
}

// 0x1415B0C50 (38B)
extern "C" i32 Lua_ReturnFalseAndZero(void* luaState) {
    lua_pushboolean(luaState, 0);
    lua_pushnumber(luaState, 0.0);
    return 2;
}

// 0x140A072E0 (37B)
extern "C" i32 Lua_HasFlagGuidType(void* luaState) {
    return PushBool(luaState, ((gFlagGuidHi >> 58) != 0) ? 1 : 0);
}

// 0x141C4D400 (37B)
extern "C" u8 CDataStore_PutU32IfSize2(u32 value, void* ds, u32 width) {
    if (width != 2u) {
        return 0;
    }
    CDataStore_PutUInt32(ds, value);
    return 1;
}

// 0x142545B20 (35B)
extern "C" u8 DataStoreHolder_PutBytes(const DataStoreHolder* holder, const void* data, u32 size) {
    if (holder->stream == nullptr) {
        return 0;
    }
    CDataStore_PutBytes(holder->stream, data, size);
    return 1;
}

// 0x1405B7860 (34B)
extern "C" void Packet_WriteOneU32AndZero(const OneU32Packet* pkt, void* ds) {
    CDataStore_PutUInt32(ds, pkt->value);
    CDataStore_PutUInt32(ds, 0);
}

// 0x1415C76B0 (32B)
extern "C" i32 Lua_IsGlobalBitFlag2Set(void* luaState) {
    return PushBool(luaState, (gBitFlagByte >> 2) & 1);
}
