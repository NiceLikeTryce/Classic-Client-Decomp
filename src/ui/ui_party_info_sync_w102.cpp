#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void __fastcall fn_14167ABA0(uint64_t eventId);
void __fastcall fn_1401FF710(void* str, size_t len);
void __fastcall fn_1404FFE30(void* dst, const void* src, size_t len);
void __fastcall fn_1417F0B20(void* nameStr, const void* guid, void* realmStr);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void __fastcall fn_1417EFDB0(const void* guid, uint8_t flags);
void* __fastcall fn_14020BCA0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t zero);
void __fastcall fn_141860070(const void* guid);
void __fastcall fn_140500610(void* dst, int val, size_t len);
void __fastcall fn_14166B110(const void* guid, uint64_t flags);
void __fastcall fn_141668420(const void* guid, int flags);
void* __fastcall fn_141485370(const void* guid, uint64_t mask, const char* file, uint64_t line);
void __fastcall fn_1412E8B70(void* obj, uint64_t flags);
void __fastcall fn_1412F9570(void* obj);
void __fastcall fn_140A5A380(void* pkt);
void __fastcall fn_140A5A340(void* pkt);
void __fastcall fn_1402BD910(void* pkt);
void __fastcall fn_1416B6EF0(void* party, void* member, uint8_t notify);
void __fastcall fn_1416B70D0(void* party, void* member, uint64_t zero);
void __fastcall fn_14020AE60(void* ptr, uint64_t size);
void __fastcall fn_1415D9A00(uint64_t eventId, uint64_t arg);
void __fastcall fn_14162B5A0(void* mgr);
void __fastcall fn_14109BE20();
extern uint8_t* g_activeRaidInfo;
extern uint8_t g_uiPartyMgr[];
}

struct SmallStr {
    char* data;
    uint64_t len;
    int64_t cap;
};

static uint32_t Fnv1aHashPath(const char* s) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

// 0x1416B96D0 (1847B) - PartyInfoSyncRoster
bool __fastcall PartyInfoSyncRoster(uint8_t* party, const uint8_t* msg, uint8_t notify) {
    uint64_t msgCount = *reinterpret_cast<const uint64_t*>(msg + 88);
    if (msgCount && (*reinterpret_cast<const uint32_t*>(party + 400) & 2u) != 0) {
        fn_14167ABA0(45);
        msgCount = *reinterpret_cast<const uint32_t*>(msg + 88);
    }

    uint64_t prevLeaderLo = *reinterpret_cast<const uint64_t*>(party + 384);
    uint64_t prevLeaderHi = *reinterpret_cast<const uint64_t*>(party + 392);
    int32_t mySubGroup = 0;
    int32_t myIdx = *reinterpret_cast<const int32_t*>(msg + 36);
    const uint8_t* entries = *reinterpret_cast<const uint8_t* const*>(msg + 80);
    if (myIdx >= 0) {
        mySubGroup = entries[96ULL * myIdx + 89];
    }

    uint8_t* oldSlots[40];
    std::memcpy(oldSlots, party, sizeof(oldSlots));
    uint8_t kept[40] = {};
    uint8_t groupChanged[40] = {};
    uint8_t* added[40] = {};
    uint32_t addedCount = 0;

    *reinterpret_cast<uint32_t*>(party + 376) = static_cast<uint32_t>(msgCount);
    *reinterpret_cast<uint64_t*>(party + 384) = *reinterpret_cast<const uint64_t*>(msg + 64);
    *reinterpret_cast<uint64_t*>(party + 392) = *reinterpret_cast<const uint64_t*>(msg + 72);
    bool isRaidFlag = (msg[32] & 0x40u) != 0;

    uint32_t subCount = 0;
    for (uint32_t i = 0; i < msgCount; ++i) {
        const uint8_t* ent = entries + 96ULL * i;
        uint32_t nameLen = *reinterpret_cast<const uint32_t*>(ent + 64);
        const char* namePtr = *reinterpret_cast<const char* const*>(ent + 56);

        char nameBuf[48] = {};
        SmallStr nameStr = {nameBuf, 0, static_cast<int64_t>(0x8000000000000027ULL)};
        fn_1401FF710(&nameStr, nameLen);
        if (nameLen) {
            fn_1404FFE30(nameStr.data, namePtr, nameLen);
        }
        nameStr.data[nameLen] = '\0';
        nameStr.len = nameLen;

        char realmBuf[24] = {};
        SmallStr realmStr = {realmBuf, 0, static_cast<int64_t>(0x800000000000000FULL)};
        size_t realmLen = ent[0] ? std::strlen(reinterpret_cast<const char*>(ent)) : 0;
        fn_1401FF710(&realmStr, realmLen);
        if (realmLen) {
            fn_1404FFE30(realmStr.data, ent, realmLen);
        }
        realmStr.data[realmLen] = '\0';
        realmStr.len = realmLen;

        fn_1417F0B20(&nameStr, ent + 72, &realmStr);
        if (realmStr.cap >= 0) {
            fn_14020BD90(realmStr.data, ".D", 0xFFFFFFFAULL);
        }
        fn_1417EFDB0(ent + 72, ent[94]);

        uint64_t eGuidLo = *reinterpret_cast<const uint64_t*>(ent + 72);
        uint64_t eGuidHi = *reinterpret_cast<const uint64_t*>(ent + 80);
        uint8_t* member = nullptr;
        for (uint32_t j = 0; j < 40; ++j) {
            uint8_t* cand = oldSlots[j];
            if (cand &&
                *reinterpret_cast<const uint64_t*>(cand + 16) == eGuidLo &&
                *reinterpret_cast<const uint64_t*>(cand + 24) == eGuidHi) {
                kept[j] = 1;
                member = cand;
                break;
            }
        }
        if (!member) {
            const char* srcPath = "Classic\\Source\\Ui\\PartyInfo.cpp";
            member = reinterpret_cast<uint8_t*>(
                fn_14020BCA0(32, 29, srcPath, Fnv1aHashPath(srcPath), 770, 0));
            member[3] = 0;
            *reinterpret_cast<uint32_t*>(member + 8) = 0;
            *reinterpret_cast<uint64_t*>(member + 16) = eGuidLo;
            *reinterpret_cast<uint64_t*>(member + 24) = eGuidHi;
            added[addedCount++] = member;
            fn_141860070(ent + 72);
        }

        bool isLeader = (*reinterpret_cast<const uint64_t*>(msg + 64) == eGuidLo &&
                         *reinterpret_cast<const uint64_t*>(msg + 72) == eGuidHi);
        int32_t rank = (isRaidFlag || (ent[90] & 1u) != 0) ? 1 : 0;
        if (isLeader) {
            rank = 2;
        }
        groupChanged[i] = (member[0] != ent[89]) ? 1 : 0;
        uint8_t flags = static_cast<uint8_t>(ent[90] & 0xFEu);
        if (ent[88]) {
            flags |= 1u;
        }
        member[1] = flags;
        member[2] = ent[91];
        member[0] = ent[89];
        *reinterpret_cast<int32_t*>(member + 4) = rank;
        member[3] = ent[92];

        if (member[0] == mySubGroup && i != static_cast<uint32_t>(myIdx)) {
            reinterpret_cast<uint8_t**>(party + 320)[subCount++] = member;
        }
        if (i == static_cast<uint32_t>(myIdx)) {
            *reinterpret_cast<uint8_t**>(party + 352) = member;
        }
        reinterpret_cast<uint8_t**>(party)[i] = member;

        if (nameStr.cap >= 0) {
            fn_14020BD90(nameStr.data, ".D", 0xFFFFFFFAULL);
        }
    }

    *reinterpret_cast<uint32_t*>(party + 380) = subCount;
    if (subCount < 4) {
        fn_140500610(party + 320 + 8ULL * subCount, 0, 8ULL * (4 - subCount));
    }
    if (msgCount < 40) {
        fn_140500610(party + 8ULL * msgCount, 0, 8ULL * (40 - msgCount));
    }

    for (uint32_t i = 0; i < 40; ++i) {
        uint8_t* m = reinterpret_cast<uint8_t**>(party)[i];
        if (!m) {
            continue;
        }
        if ((m[1] & 1u) == 0) {
            fn_14166B110(m + 16, 32);
        } else {
            fn_141668420(m + 16, 0);
        }
        uint8_t* unit = reinterpret_cast<uint8_t*>(
            fn_141485370(m + 16, 8, "Classic\\Source\\Ui\\PartyInfo.cpp", 402));
        if (unit) {
            fn_1412E8B70(unit, 16);
            uint8_t* petGuid = *reinterpret_cast<uint8_t**>(unit + 392);
            if ((*reinterpret_cast<const uint64_t*>(petGuid + 8) >> 58) == 0) {
                petGuid += 16;
            }
            void* pet = fn_141485370(petGuid, 8, "Classic\\Source\\Ui\\PartyInfo.cpp", 406);
            if (pet) {
                fn_1412E8B70(pet, 32);
            }
            if (groupChanged[i]) {
                fn_1412F9570(unit);
            }
        } else {
            uint8_t pkt[64] = {};
            fn_140A5A380(pkt);
            int32_t cat = *reinterpret_cast<const int32_t*>(party + 480);
            pkt[32] = (cat == 0) ? 0 : ((cat == 1) ? 1 : 127);
            std::memcpy(pkt + 40, m + 16, 16);
            fn_1402BD910(pkt);
        }
    }

    for (uint32_t i = 0; i < addedCount; ++i) {
        fn_1416B6EF0(party, added[i], notify);
    }

    uint32_t removedCount = 0;
    for (uint32_t i = 0; i < 40; ++i) {
        if (oldSlots[i] && !kept[i]) {
            fn_1416B70D0(party, oldSlots[i], 0);
            fn_14020AE60(oldSlots[i], 32);
            ++removedCount;
        }
    }

    int32_t cat = *reinterpret_cast<const int32_t*>(party + 480);
    if (notify) {
        bool fire = false;
        uint64_t evt = 0;
        if (cat == 1) {
            if (g_activeRaidInfo) {
                evt = ((*reinterpret_cast<const uint32_t*>(g_activeRaidInfo + 400) & 2u) != 0) ? 491 : 490;
                fire = true;
            }
        } else if ((*reinterpret_cast<const uint32_t*>(party + 400) & 2u) != 0 && msgCount) {
            evt = 488;
            fire = true;
        }
        if (fire) {
            fn_1415D9A00(evt, msgCount);
        }
        if (cat != 1 || !g_activeRaidInfo) {
            struct UpdatePkt {
                uint8_t pad[32];
                uint8_t* categoryOut;
            } up = {};
            fn_140A5A340(&up);
            if (up.categoryOut) {
                *up.categoryOut = (cat == 0) ? 0 : ((cat == 1) ? 1 : 127);
            }
            fn_1402BD910(&up);
            fn_14162B5A0(g_uiPartyMgr);
        }
    }

    if (prevLeaderLo != *reinterpret_cast<const uint64_t*>(party + 384) ||
        prevLeaderHi != *reinterpret_cast<const uint64_t*>(party + 392)) {
        fn_14109BE20();
    }
    return addedCount != 0 || removedCount != 0;
}
