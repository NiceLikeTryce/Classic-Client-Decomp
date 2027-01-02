#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern void sub_14109BF90(char*, const char*); // 0x14109BF90
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1416D4340(const void*, const void*, uint32_t, uint32_t); // 0x1416D4340
extern uint8_t g_data_142800120[]; // 0x142800120
extern uint8_t g_data_142800B10[]; // 0x142800B10
extern uint8_t g_data_142800B2C[]; // 0x142800B2C
extern uint8_t g_data_142800B74[]; // 0x142800B74
extern uint8_t g_data_1431AE460[]; // 0x1431AE460
extern uint8_t g_data_1431AE590[]; // 0x1431AE590
extern uint8_t g_data_1431AEBD0[]; // 0x1431AEBD0
extern uint8_t g_data_1431AEBD8[]; // 0x1431AEBD8
}

namespace wow {

struct Guid128_w390 {
    uint64_t lo;
    uint64_t hi;
};

struct PetEntry32_w390 {
    Guid128_w390 owner;
    Guid128_w390 pet;
};
static_assert(sizeof(PetEntry32_w390) == 0x20, "PetEntry32_w390");

struct SeenEntry24_w390 {
    uint64_t     pad00;
    Guid128_w390 guid;
};
static_assert(sizeof(SeenEntry24_w390) == 0x18, "SeenEntry24_w390");

// 0x1416D4170 (463B) - UI_PvpInfo_RegisterArenaPet
void UI_PvpInfo_RegisterArenaPet_w390(const Guid128_w390* ownerGuid, const Guid128_w390* petGuid) {
    using NotifyFn   = void(__fastcall*)(const Guid128_w390*, const Guid128_w390*, uint32_t, uint32_t);
    using FindUnitFn = void*(__fastcall*)(const Guid128_w390*, uint32_t, const char*, uint32_t);
    using SPrintfFn  = void(__fastcall*)(char*, size_t, const char*, int32_t);
    using LogFn      = void(__fastcall*)(char*, const char*);

    auto* owners = reinterpret_cast<Guid128_w390*>(g_data_1431AE460);
    auto* pets   = reinterpret_cast<PetEntry32_w390*>(g_data_1431AE590);

    uint32_t idx = 0;
    for (; idx < 0xF; ++idx) {
        if (owners[idx].lo == petGuid->lo && owners[idx].hi == petGuid->hi) {
            reinterpret_cast<NotifyFn>(&sub_1416D4340)(ownerGuid, petGuid, idx, 1);
            return;
        }
        if (pets[idx].pet.lo == petGuid->lo && pets[idx].pet.hi == petGuid->hi) {
            void* u = reinterpret_cast<FindUnitFn>(&w98a_obj_lookup_141484770)(
                ownerGuid, 8, reinterpret_cast<const char*>(g_data_142800120), 0x8A9);
            pets[idx].owner = *ownerGuid;
            pets[idx].pet = *petGuid;
            char name[0x20];
            reinterpret_cast<SPrintfFn>(&w98b_snprintf_14020c530)(
                name, 0x20, reinterpret_cast<const char*>(g_data_142800B10), static_cast<int32_t>(idx + 1));
            reinterpret_cast<LogFn>(&sub_14109BF90)(
                name, reinterpret_cast<const char*>(g_data_142800B74));
            if (!u) {
                reinterpret_cast<LogFn>(&sub_14109BF90)(
                    name, reinterpret_cast<const char*>(g_data_142800B2C));
            }
            return;
        }
    }

    uint64_t seenCount = *reinterpret_cast<const uint64_t*>(g_data_1431AEBD8);
    auto* seenArr = *reinterpret_cast<const SeenEntry24_w390* const*>(g_data_1431AEBD0);
    for (uint32_t i = 0; i < seenCount; ++i) {
        if (seenArr[i].guid.lo == petGuid->lo && seenArr[i].guid.hi == petGuid->hi) {
            reinterpret_cast<NotifyFn>(&sub_1416D4340)(ownerGuid, petGuid, i, 1);
        }
    }

    for (uint32_t i = 0; i < 0xF; ++i) {
        if (((owners[i].hi >> 0x3A) & 0xFF) == 0 && ((pets[i].owner.hi >> 0x3A) & 0xFF) == 0) {
            reinterpret_cast<NotifyFn>(&sub_1416D4340)(ownerGuid, petGuid, i, 1);
            return;
        }
    }
}

} // namespace wow
