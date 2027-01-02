// 0x1417AD860 (80B) - Player_HasWeaponSlotType2
// 0x1417AD8B0 (1170B) - Item_MatchesPlayerClassAndSubclass
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>

namespace wow {

namespace {

using FnGetLocalPlayer = uint8_t* (*)();
using FnGetEquippedItem = void* (*)(void* inv, uint32_t slot);
using FnGetItemEquipClass = int32_t (*)(void* item);
using FnSpecIterInit = const int32_t* (*)(void* iter, uint64_t param);

struct Db2SpecIter {
    int32_t id;
    uint32_t pad04;
    void* db2;
};

struct ItemMatchDesc {
    uint64_t classMask;    // +0x00
    uint8_t pad08[0x11A - 0x08];
    int16_t subclassMask;  // +0x11A
};

inline bool ClassMatchesMask(int32_t classId, uint64_t mask) {
    if (mask == 0xFFFFFFFFFFFFFFFFULL) {
        return true;
    }
    if (classId == 0 || static_cast<uint32_t>(classId) > 0x25) {
        return false;
    }
    const uint32_t* bitTable = reinterpret_cast<const uint32_t*>(0x14276D410);
    uint32_t bit = bitTable[classId];
    if (bit >= 0x40) {
        return false;
    }
    return ((1ULL << bit) & mask) != 0;
}

inline uint8_t* IterGetRecord(Db2SpecIter* it) {
    auto fn = *reinterpret_cast<uint8_t* (**)(void*, int32_t*)>(*reinterpret_cast<uintptr_t*>(it->db2) + 0x58);
    return fn(it->db2, &it->id);
}

inline int32_t IterGetClassId(Db2SpecIter* it) {
    auto fn = *reinterpret_cast<int32_t (**)(void*, int32_t*)>(*reinterpret_cast<uintptr_t*>(it->db2) + 0x60);
    return fn(it->db2, &it->id);
}

inline void IterNext(Db2SpecIter* it) {
    auto fn = *reinterpret_cast<void (**)(void*, int32_t*)>(*reinterpret_cast<uintptr_t*>(it->db2) + 0x50);
    fn(it->db2, &it->id);
}

} // namespace

bool Player_HasWeaponSlotType2() {
    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (!player) {
        return false;
    }
    void* item = reinterpret_cast<FnGetEquippedItem>(0x1413D1030)(player + 0x28FE0, 0x10);
    if (!item) {
        return false;
    }
    return reinterpret_cast<FnGetItemEquipClass>(0x14132B710)(item) == 2;
}

bool Item_MatchesPlayerClassAndSubclass(const ItemMatchDesc* desc, uint64_t itemParam) {
    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (!player) {
        return false;
    }

    const auto iterInit = reinterpret_cast<FnSpecIterInit>(0x1408830F0);
    uint64_t classMask = desc->classMask;
    int16_t subclassMask = desc->subclassMask;
    bool singleClass = (classMask & (classMask - 1)) == 0;
    bool singleSubclass = (static_cast<int32_t>(subclassMask) & (static_cast<int32_t>(subclassMask) - 1)) == 0;

    if (singleClass && singleSubclass) {
        void* classDb = *reinterpret_cast<void**>(0x142CCA2E0);
        if (classDb) {
            Db2SpecIter it{-2, 0, classDb};
            it.id = *iterInit(&it, itemParam);
            while (it.id != -2) {
                uint32_t flags = *reinterpret_cast<const uint32_t*>(IterGetRecord(&it) + 0x3C);
                if ((flags & 0x1000001u) == 0 && ClassMatchesMask(IterGetClassId(&it), classMask)) {
                    uint8_t playerClass = (*reinterpret_cast<const uint8_t* const*>(player + 0x188))[0xB4];
                    return playerClass == static_cast<uint8_t>(IterGetClassId(&it));
                }
                IterNext(&it);
            }
        }

        void* raceDb = *reinterpret_cast<void**>(0x142CCA0F0);
        if (raceDb) {
            Db2SpecIter it{-2, 0, raceDb};
            it.id = *iterInit(&it, itemParam);
            while (it.id != -2) {
                int32_t raceId = *reinterpret_cast<const int32_t*>(IterGetRecord(&it) + 0x14);
                if (((subclassMask >> ((raceId - 1) & 0x1F)) & 1) != 0) {
                    uint8_t playerRace = (*reinterpret_cast<const uint8_t* const*>(player + 0x188))[0xB5];
                    return playerRace == static_cast<uint32_t>(raceId);
                }
                IterNext(&it);
            }
        }
        return true;
    }

    bool anyClassReq = false;
    void* classDb = *reinterpret_cast<void**>(0x142CCA2E0);
    if (classDb) {
        Db2SpecIter it{-2, 0, classDb};
        it.id = *iterInit(&it, itemParam);
        while (it.id != -2) {
            uint32_t flags = *reinterpret_cast<const uint32_t*>(IterGetRecord(&it) + 0x3C);
            if ((flags & 0x1000001u) == 0 && ClassMatchesMask(IterGetClassId(&it), classMask)) {
                anyClassReq = true;
                break;
            }
            IterNext(&it);
        }
    }

    bool anyRaceReq = false;
    void* raceDb = *reinterpret_cast<void**>(0x142CCA0F0);
    if (raceDb) {
        Db2SpecIter it{-2, 0, raceDb};
        it.id = *iterInit(&it, itemParam);
        while (it.id != -2) {
            int32_t raceId = *reinterpret_cast<const int32_t*>(IterGetRecord(&it) + 0x14);
            if (((subclassMask >> ((raceId - 1) & 0x1F)) & 1) != 0) {
                anyRaceReq = true;
                break;
            }
            IterNext(&it);
        }
    }

    if (anyClassReq && classDb) {
        Db2SpecIter it{-2, 0, classDb};
        it.id = *iterInit(&it, itemParam);
        while (it.id != -2) {
            uint32_t flags = *reinterpret_cast<const uint32_t*>(IterGetRecord(&it) + 0x3C);
            if ((flags & 0x1000001u) == 0 && ClassMatchesMask(IterGetClassId(&it), classMask)) {
                uint8_t playerClass = (*reinterpret_cast<const uint8_t* const*>(player + 0x188))[0xB4];
                if (playerClass == static_cast<uint8_t>(IterGetClassId(&it))) {
                    goto check_race;
                }
            }
            IterNext(&it);
        }
        return false;
    }

check_race:
    if (!anyRaceReq) {
        return true;
    }
    if (!raceDb) {
        return true;
    }

    Db2SpecIter it{-2, 0, raceDb};
    it.id = *iterInit(&it, itemParam);
    while (it.id != -2) {
        int32_t raceId = *reinterpret_cast<const int32_t*>(IterGetRecord(&it) + 0x14);
        if (((subclassMask >> ((raceId - 1) & 0x1F)) & 1) != 0) {
            uint8_t playerRace = (*reinterpret_cast<const uint8_t* const*>(player + 0x188))[0xB5];
            if (playerRace == static_cast<uint32_t>(raceId)) {
                return true;
            }
        }
        IterNext(&it);
    }
    return false;
}

} // namespace wow
