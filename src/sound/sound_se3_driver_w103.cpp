#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

using GetNumDriversFn = int32_t (*)(void*, int32_t*);
using IsDriverValidFn = uint8_t (*)(void*, int32_t);
using GetDriverInfoFn = int32_t (*)(void*, int32_t, char*, int32_t, void*);
using SetDriverFn = int32_t (*)(void*, int32_t);
using LogFn = void (*)(uint32_t, const char*, int32_t, const char*, ...);
using GetCountFn = int32_t (*)(void*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using Db2GetRecordFn = void* (*)(void*, uint32_t, int32_t, int32_t*);
using Db2GetU16Fn = uint16_t (*)(void*);
using Db2GetU32Fn = uint32_t (*)(void*);
using MapSoundCatFn = uint8_t (*)(uint32_t);
using MemsetFn = void (*)(void*, int32_t, uint64_t);

struct Se3DriverCfg {
    uint8_t pad00[0x30];
    int32_t driver_index;
    uint32_t pad34[3];
    void* driver_validator;
};
static_assert(offsetof(Se3DriverCfg, driver_index) == 0x30, "Se3DriverCfg::driver_index mismatch");
static_assert(offsetof(Se3DriverCfg, driver_validator) == 0x40, "Se3DriverCfg::driver_validator mismatch");

struct Se3KitDef {
    uint8_t pad00[0x28];
    int32_t variation_count; // +0x28
    uint32_t kit_id;         // +0x2C
    uint32_t sub_id;         // +0x30
    uint8_t pad34[5];        // +0x34
    uint8_t has_alt_flag;    // +0x39
    uint8_t pad3a[0xA];      // +0x3A
    uint8_t category_slot;   // +0x44
    uint8_t pad45[0x5B];     // +0x45
    void* played_mask;       // +0xA0
};
static_assert(offsetof(Se3KitDef, variation_count) == 0x28, "Se3KitDef::variation_count mismatch");
static_assert(offsetof(Se3KitDef, played_mask) == 0xA0, "Se3KitDef::played_mask mismatch");

const auto fn_get_num_drivers = reinterpret_cast<GetNumDriversFn>(0x141C74820ULL);
const auto fn_is_driver_ok = reinterpret_cast<IsDriverValidFn>(0x141525280ULL);
const auto fn_get_driver_info = reinterpret_cast<GetDriverInfoFn>(0x141C74530ULL);
const auto fn_set_driver = reinterpret_cast<SetDriverFn>(0x141C754C0ULL);
const auto fn_log = reinterpret_cast<LogFn>(0x14153F530ULL);
const auto fn_get_var_count = reinterpret_cast<GetCountFn>(0x140864410ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_memset = reinterpret_cast<MemsetFn>(0x140500610ULL);
const auto fn_db2_rec = reinterpret_cast<Db2GetRecordFn>(0x1408644B0ULL);
const auto fn_db2_u16 = reinterpret_cast<Db2GetU16Fn>(0x14151D4D0ULL);
const auto fn_map_cat = reinterpret_cast<MapSoundCatFn>(0x141537940ULL);
const auto fn_db2_f0 = reinterpret_cast<Db2GetU32Fn>(0x14151ED20ULL);
const auto fn_db2_f1 = reinterpret_cast<Db2GetU32Fn>(0x14151EEF0ULL);
const auto fn_db2_f2 = reinterpret_cast<Db2GetU32Fn>(0x14151F0D0ULL);
const auto fn_db2_f3 = reinterpret_cast<Db2GetU32Fn>(0x14151F2C0ULL);

static const char* const kSe3File =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";

static uint32_t fnv1a_path(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141531090 (367B) - SE3SelectOutputDriver
int32_t __fastcall SE3SelectOutputDriver(Se3DriverCfg* cfg) {
    int32_t req = cfg->driver_index;
    void* validator = cfg->driver_validator;
    void* sys = *reinterpret_cast<void**>(0x143170150ULL);
    int32_t num = 0;
    if (sys) {
        fn_get_num_drivers(sys, &num);
        if (num > 0) {
            ++num;
        }
    }

    int32_t chosen = 0;
    if (req >= 0 && req < num && fn_is_driver_ok(validator, req)) {
        chosen = req;
    } else {
        for (int32_t i = 0; i < num; ++i) {
            if (i != req && fn_is_driver_ok(validator, i)) {
                chosen = i;
                break;
            }
        }
    }

    int32_t fmod_idx = (chosen != 0) ? (chosen - 1) : 0;
    char* name_buf = reinterpret_cast<char*>(0x143170550ULL);
    int32_t err = fn_get_driver_info(sys, fmod_idx, name_buf, 0x104, nullptr);
    if (err != 0) {
        fn_log(0x13DA, kSe3File, err, "Failed to get driver name for driver index %d", fmod_idx);
        if (fmod_idx != 0) {
            fn_log(0x13DF, kSe3File, err, "Falling back to default sound driver");
            err = fn_get_driver_info(sys, 0, name_buf, 0x104, nullptr);
            fmod_idx = 0;
        }
        if (err != 0) {
            return err;
        }
    }

    if (chosen != 0) {
        fn_log(0x13F1, kSe3File, 0, "** Using User Specified Driver [%d] %s", chosen, name_buf);
    } else {
        fn_log(0x13ED, kSe3File, 0, "** Using Driver [%d] System Default (%s)", chosen, name_buf);
    }
    return fn_set_driver(sys, fmod_idx);
}

// 0x141531D70 (352B) - SE3InitSoundKitDef
void __fastcall SE3InitSoundKitDef(Se3KitDef* def, uint32_t kit_id, uint32_t sub_id) {
    def->kit_id = kit_id;
    def->sub_id = sub_id;
    def->variation_count = fn_get_var_count(reinterpret_cast<void*>(0x142D19FC0ULL));
    if (def->played_mask) {
        fn_free(def->played_mask, kSe3File, 0x691, 0);
        def->played_mask = nullptr;
    }
    if (def->variation_count > 1) {
        void* buf = fn_alloc(
            static_cast<uint64_t>(def->variation_count), 0x16, kSe3File, fnv1a_path(kSe3File), 0x698, 0);
        def->played_mask = buf;
        if (buf) {
            fn_memset(buf, 0, static_cast<uint64_t>(def->variation_count));
        }
    }

    int32_t unused = 0;
    void* rec = fn_db2_rec(reinterpret_cast<void*>(0x142D1A780ULL), kit_id, 0, &unused);
    if (rec) {
        uint16_t raw = fn_db2_u16(rec);
        def->category_slot = raw ? fn_map_cat(raw) : static_cast<uint8_t>(kSoundKitSlotCount);
    }

    void* sub_rec = fn_db2_rec(reinterpret_cast<void*>(0x142D199F0ULL), def->sub_id, 0, &unused);
    if (sub_rec) {
        if (fn_db2_f0(sub_rec) || fn_db2_f1(sub_rec) || fn_db2_f2(sub_rec) || fn_db2_f3(sub_rec)) {
            def->has_alt_flag = 1;
        }
    }
}

} // namespace wow
