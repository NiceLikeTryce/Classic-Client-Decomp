#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint8_t* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, uint8_t* outFound);
uint16_t __fastcall fn_1416C5990(uint8_t* rec, int idx);
uint8_t* __fastcall fn_1407B6B70();
void __fastcall fn_141C465E0(int32_t* date);
uint32_t __fastcall fn_1416C5A60(uint8_t* rec, int slot);
void __fastcall fn_141C476B0(uint32_t packed, int32_t* date);
void __fastcall fn_141C46BB0(int32_t* date, uint32_t minutes);
int32_t __fastcall fn_140864340(void* meta, uint8_t* rec);
uint8_t __fastcall fn_141C468B0(const int32_t* now, const int32_t* target);
int32_t __fastcall fn_141C46F90(const int32_t* date);
int32_t __fastcall fn_141C47060(const int32_t* date);
extern void* g_holidaysDb2;
extern const uint32_t g_holidayFieldOffs[];
extern int32_t g_currentGameTime[6];
}

static uint16_t ReadHolidayDuration(uint8_t* rec, int idx) {
    uint8_t* meta = fn_1407B6B70();
    uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 320);
    if (sec &&
        (reinterpret_cast<uintptr_t>(rec) - *reinterpret_cast<uintptr_t*>(sec + 8)) <
            static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(sec + 48) *
                                  *reinterpret_cast<const uint32_t*>(sec + 64))) {
        uint8_t* col = *reinterpret_cast<uint8_t**>(meta + 16);
        if (*reinterpret_cast<const uint32_t*>(col + 224) != 4) {
            return 0;
        }
        uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 228);
        uint8_t bits = col[232];
        uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
        uint32_t pIdx = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
        uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(meta + 64) + 72);
        return *reinterpret_cast<const uint16_t*>(pal + 4ULL * (idx + 10ULL * pIdx));
    }
    return *reinterpret_cast<const uint16_t*>(rec + g_holidayFieldOffs[9] + 2ULL * idx);
}

static uint8_t ReadHolidayLooping(uint8_t* rec) {
    uint8_t* meta = fn_1407B6B70();
    uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 320);
    if (sec &&
        (reinterpret_cast<uintptr_t>(rec) - *reinterpret_cast<uintptr_t*>(sec + 8)) <
            static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(sec + 48) *
                                  *reinterpret_cast<const uint32_t*>(sec + 64))) {
        uint8_t* col = *reinterpret_cast<uint8_t**>(meta + 16);
        uint32_t kind = *reinterpret_cast<const uint32_t*>(col + 56);
        uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 60);
        uint8_t bits = col[64];
        switch (kind) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                return static_cast<uint8_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
            }
            case 2: {
                uint64_t key = static_cast<uint64_t>(fn_140864340(meta, rec));
                uint64_t h = key ^ (key >> 33);
                h = 0xFF51AFD7ED558CCDULL * h;
                h = h ^ (h >> 33);
                h = 0xC4CEB9FE1A85EC53ULL * h;
                h = h ^ (h >> 33);

                uint64_t* ht = *reinterpret_cast<uint64_t**>(meta + 88);
                uint64_t cap = ht[10];
                uint8_t* buckets = reinterpret_cast<uint8_t*>(ht[11]);
                uint64_t mask = cap - 1;
                uint64_t idx = h & mask;
                uint64_t probe = 0;
                uint64_t hasTomb = ht[13];
                for (;;) {
                    uint8_t* slot = buckets + 8 * idx;
                    int32_t k = *reinterpret_cast<const int32_t*>(slot);
                    if (k == -2) {
                        return *reinterpret_cast<const uint8_t*>(col + 60);
                    }
                    if (!(hasTomb && k == -3) && k == static_cast<int32_t>(key)) {
                        return slot[4];
                    }
                    idx = mask & (idx + (++probe));
                }
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t pIdx = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(meta + 40) + 48);
                return pal[4ULL * pIdx];
            }
            case 5: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t v = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                uint32_t signBit = 1u << (bits - 1);
                return static_cast<uint8_t>((v ^ signBit) - signBit);
            }
            default:
                return 0;
        }
    }
    uint32_t* sparse = *reinterpret_cast<uint32_t**>(*reinterpret_cast<uint8_t**>(meta + 8) + 32);
    return rec[sparse[2]];
}

// 0x1416C4840 (1820B) - CalendarNextRecurrenceMinutes
int32_t __fastcall CalendarNextRecurrenceMinutes(uint32_t holidayId, int32_t stage) {
    uint8_t found = 0;
    uint8_t* rec = WowClientDB2_GetRecord(&g_holidaysDb2, holidayId, nullptr, &found);
    if (!rec) {
        return 0;
    }
    uint16_t stageDur = fn_1416C5990(rec, stage);
    if (stage > 0 && !stageDur) {
        return 0;
    }
    uint32_t stageMins = 60u * (stageDur ? stageDur : 24u);

    for (uint32_t slot = 0; slot < 16; ++slot) {
        uint8_t* meta = fn_1407B6B70();
        uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 320);
        uint32_t dateVal = 0;
        if (sec &&
            (reinterpret_cast<uintptr_t>(rec) - *reinterpret_cast<uintptr_t*>(sec + 8)) <
                static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(sec + 48) *
                                      *reinterpret_cast<const uint32_t*>(sec + 64))) {
            uint8_t* col = *reinterpret_cast<uint8_t**>(meta + 16);
            if (*reinterpret_cast<const uint32_t*>(col + 248) == 4) {
                uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 252);
                uint8_t bits = col[256];
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t pIdx = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(meta + 64) + 80);
                dateVal = *reinterpret_cast<const uint32_t*>(pal + 4ULL * (slot + 16ULL * pIdx));
            }
        } else {
            dateVal = *reinterpret_cast<const uint32_t*>(rec + g_holidayFieldOffs[10] + 4ULL * slot);
        }
        if (!dateVal) {
            continue;
        }

        int32_t dt[6] = {};
        fn_141C465E0(dt);
        fn_141C476B0(fn_1416C5A60(rec, static_cast<int>(slot)), dt);
        for (int k = 0; k < 5; ++k) {
            if (dt[k] < 0) {
                dt[k] = g_currentGameTime[k];
            }
        }
        for (int i = 0; i < stage; ++i) {
            uint16_t d = ReadHolidayDuration(rec, i);
            fn_141C46BB0(dt, 60u * (d ? d : 24u));
        }

        if (ReadHolidayLooping(rec)) {
            int32_t cycleHours = 0;
            for (int i = 0; i < 10; ++i) {
                if (i != stage) {
                    cycleHours += ReadHolidayDuration(rec, i);
                }
                if (i == 0 && !ReadHolidayDuration(rec, 0)) {
                    cycleHours += 24;
                }
            }
            while (!fn_141C468B0(g_currentGameTime, dt)) {
                fn_141C46BB0(dt, stageMins);
                fn_141C46BB0(dt, 60u * static_cast<uint32_t>(cycleHours));
            }
        } else if (!fn_141C468B0(g_currentGameTime, dt)) {
            continue;
        }

        int32_t dayDiff = fn_141C46F90(dt) - fn_141C46F90(g_currentGameTime);
        return dayDiff * 1440 - fn_141C47060(g_currentGameTime) + fn_141C47060(dt);
    }
    return 0;
}
