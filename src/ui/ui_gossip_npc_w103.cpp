// 0x1416C3E50 (152B) - Gossip_SetNpcGuid
// 0x1416C3EF0 (975B) - Gossip_PopulateFromNpc
// Reconstructed from orig/wow_world_module.exe (GossipInfo.cpp)

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct GossipOptPair {
    uint32_t value;
    uint32_t id;
};

using FnClearGossip = void (*)(const Guid16* guid, uint32_t flag);
using FnFireUiEvent = void (*)();
using FnResetGossipState = void (*)();
using FnGetLocalPlayer = uint8_t* (*)();
using FnGetObjByGuid = uint8_t* (*)(const Guid16* guid, uint32_t typeMask, const char* file, int32_t line);
using FnGetDb2Meta = uint8_t* (*)();
using FnUnitApplyGossipOpts = void (*)(uint8_t* unit, void* optList);
using FnGetGossipTextRec = uint8_t* (*)(uint8_t* player, uint8_t gender, bool flag);
using FnGetPlayerGuid = const Guid16* (*)();
using FnFormatNpcText = void (*)(
    uint8_t* rec, char* buf, uint32_t bufSize, const Guid16* guid,
    uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec);
using FnGetQuestGiverStatus = void (*)(uint8_t* player, uint32_t textId, uint32_t* outCount);
using FnAddGossipEvent = void (*)(uint32_t textId, uint32_t count, const char* text, bool flag, uint32_t maxLen, const void* dest);

inline uint16_t ReadPackedU16Field(const uint8_t* rec, const uint8_t* body, uint32_t bitFieldOff, uint32_t secArrOff, uint32_t fallbackFieldOff, uint32_t idx) {
    const auto getMeta = reinterpret_cast<FnGetDb2Meta>(0x140804590);
    uint8_t* meta = getMeta();
    uint8_t* tbl = *reinterpret_cast<uint8_t**>(meta + 0x140);
    if (tbl) {
        uint32_t span = *reinterpret_cast<const uint32_t*>(tbl + 0x40) *
                        *reinterpret_cast<const uint32_t*>(tbl + 0x30);
        uintptr_t diff = reinterpret_cast<uintptr_t>(rec) - *reinterpret_cast<const uintptr_t*>(tbl + 8);
        if (diff < span) {
            uint8_t* info = *reinterpret_cast<uint8_t**>(getMeta() + 0x10);
            if (*reinterpret_cast<const uint32_t*>(info + bitFieldOff) != 4) {
                return 0;
            }
            uint32_t bitOff = *reinterpret_cast<const uint32_t*>(info + bitFieldOff + 4);
            uint32_t rshift = 64 - *reinterpret_cast<const uint32_t*>(info + bitFieldOff + 8);
            uint32_t lshift = rshift - (bitOff & 7);
            uint64_t row = (*reinterpret_cast<const uint64_t*>(body + (bitOff >> 3)) << lshift) >> rshift;
            uint8_t* sec = *reinterpret_cast<uint8_t**>(getMeta() + 0x40);
            const uint16_t* arr = *reinterpret_cast<const uint16_t* const*>(sec + secArrOff);
            return arr[(row * 3 + idx) * 2];
        }
    }
    const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(0x142745660);
    int32_t foff = *reinterpret_cast<const int32_t*>(desc + fallbackFieldOff);
    return *reinterpret_cast<const uint16_t*>(rec + foff + idx * 2);
}

} // namespace

void Gossip_SetNpcGuid(const Guid16* guid) {
    auto* cur = reinterpret_cast<Guid16*>(0x1431ADC00);
    if (cur->lo == guid->lo && cur->hi == guid->hi) {
        return;
    }

    if ((guid->hi >> 0x3A) == 0) {
        if ((*reinterpret_cast<const uint64_t*>(0x1431EE448) >> 0x3A) == 0) {
            Guid16 prev = *cur;
            reinterpret_cast<FnClearGossip>(0x1415D88E0)(&prev, 0);
        }
        *reinterpret_cast<uint32_t*>(0x1431A7B90) = 0;
        *reinterpret_cast<uint32_t*>(0x1431A7B94) = 0;
        cur->lo = 0;
        cur->hi = 0;
        reinterpret_cast<FnFireUiEvent>(0x14109AB90)();
        return;
    }

    reinterpret_cast<FnResetGossipState>(0x1415E9270)();
    *cur = *guid;
}

void Gossip_PopulateFromNpc(const Guid16* guid, const uint8_t* gossipRec) {
    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GossipInfo.cpp";
    uint8_t* npc = reinterpret_cast<FnGetObjByGuid>(0x141485370)(guid, 1, file, 0xEE);
    if (!player || !npc) {
        return;
    }

    const uint8_t* body = gossipRec + 8;
    uint32_t optCount = 0;
    for (uint32_t i = 0; i < 3; ++i) {
        if (ReadPackedU16Field(gossipRec, body, 0xF8, 0x50, 0x28, i) != 0) {
            ++optCount;
        }
    }

    const uint32_t* typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0);
    uint8_t gender = 0;
    if (((typeFlags[npc[0x20]] >> 3) & 1) != 0) {
        if (optCount > 0) {
            GossipOptPair pairs[3] = {};
            for (uint32_t i = 0; i < optCount; ++i) {
                pairs[i].id = ReadPackedU16Field(gossipRec, body, 0xF8, 0x50, 0x28, i);
                pairs[i].value = ReadPackedU16Field(gossipRec, body, 0x110, 0x58, 0x2C, i);
            }
            struct OptList {
                uint32_t count;
                uint32_t pad;
                GossipOptPair* data;
            } optList{optCount, 0, pairs};
            reinterpret_cast<FnUnitApplyGossipOpts>(0x1412EB8B0)(npc, &optList);
        }
        const uint8_t* npcData = *reinterpret_cast<const uint8_t* const*>(npc + 0x188);
        gender = npcData[0xB7];
    }

    uint8_t* textRec = reinterpret_cast<FnGetGossipTextRec>(0x14237C090)(player, gender, true);
    char textBuf[0xBB8];
    textBuf[0] = '\0';
    if (textRec) {
        const Guid16* pGuid = reinterpret_cast<FnGetPlayerGuid>(0x141269370)();
        reinterpret_cast<FnFormatNpcText>(0x141637870)(
            textRec, textBuf, sizeof(textBuf), pGuid, 0, 0, 0, 0, 0, 0);
    }

    uint32_t textId = reinterpret_cast<FnDb2GetU32>(0x14125FDB0)(body);
    uint32_t questCount = 0;
    reinterpret_cast<FnGetQuestGiverStatus>(0x14126B2D0)(player, textId, &questCount);
    reinterpret_cast<FnAddGossipEvent>(0x14249FFE0)(
        textId, questCount, textBuf, false, 0x800, reinterpret_cast<const void*>(0x1431A7BA0));
    reinterpret_cast<FnFireUiEvent>(0x14109ABD0)();
}

} // namespace wow
