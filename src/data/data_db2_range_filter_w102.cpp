#include "wow/data.h"

#include <cstdint>

extern "C" {
uint8_t* __fastcall fn_140885B80(void* db2, uint32_t id, void* unused, uint8_t* outFound);
void __fastcall fn_1407E5860(void* rec);
void __fastcall fn_1407E5A60(void* rec);
void __fastcall fn_140239250(void* src, void* dst);
uint8_t* __fastcall fn_14078D260();
int32_t __fastcall fn_140864340(void* db2, uint8_t* row);
uint8_t* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, uint8_t* outFound);
uint8_t __fastcall fn_1409C3350(void* field);
void* __fastcall fn_14020BCA0(size_t size, uint32_t align, const void* caller, uint32_t zero, int32_t tag, uint32_t zero2);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
extern void* g_db2ParentTable;
extern uint64_t g_db2RangeStore;
extern void* g_db2ChildTable;
}

static uint16_t ReadDb2U16Field(uint8_t* row) {
    uint8_t* meta = fn_14078D260();
    uint8_t* section = *reinterpret_cast<uint8_t**>(meta + 320);
    if (section &&
        (reinterpret_cast<uintptr_t>(row) - *reinterpret_cast<uintptr_t*>(section + 8)) <
            static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(section + 48) *
                                  *reinterpret_cast<const uint32_t*>(section + 64))) {
        uint8_t* col = *reinterpret_cast<uint8_t**>(meta + 16);
        uint32_t kind = *reinterpret_cast<const uint32_t*>(col + 8);
        uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 12);
        uint8_t bits = col[16];
        switch (kind) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
                return static_cast<uint16_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
            }
            case 2: {
                uint64_t key = static_cast<uint64_t>(fn_140864340(meta, row));
                uint64_t h = key ^ (key >> 33);
                h = 0xFF51AFD7ED558CCDULL * h;
                h = h ^ (h >> 33);
                h = 0xC4CEB9FE1A85EC53ULL * h;
                h = h ^ (h >> 33);

                uint64_t* ht = *reinterpret_cast<uint64_t**>(meta + 88);
                uint64_t cap = ht[0];
                uint8_t* buckets = reinterpret_cast<uint8_t*>(ht[1]);
                uint64_t mask = cap - 1;
                uint64_t idx = h & mask;
                uint64_t probe = 0;
                uint64_t hasTomb = ht[3];
                for (;;) {
                    uint8_t* slot = buckets + 8 * idx;
                    int32_t k = *reinterpret_cast<const int32_t*>(slot);
                    if (k == -2) {
                        return *reinterpret_cast<const uint16_t*>(col + 12);
                    }
                    if (!(hasTomb && k == -3) && k == static_cast<int32_t>(key)) {
                        return *reinterpret_cast<const uint16_t*>(slot + 4);
                    }
                    idx = mask & (idx + (++probe));
                }
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
                uint32_t pIdx = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                uint8_t* pal = **reinterpret_cast<uint8_t***>(meta + 40);
                return *reinterpret_cast<const uint16_t*>(pal + 4ULL * pIdx);
            }
            case 5: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
                uint32_t v = static_cast<uint32_t>((raw << (64 - bits - (bitOff & 7u))) >> (64 - bits));
                uint32_t signBit = 1u << (bits - 1);
                return static_cast<uint16_t>((v ^ signBit) - signBit);
            }
            default:
                return 0;
        }
    }
    uint32_t* sparse = **reinterpret_cast<uint32_t***>(*reinterpret_cast<uint8_t**>(meta + 8) + 32);
    return *reinterpret_cast<const uint16_t*>(row + *sparse);
}

// 0x1409C5240 (1839B) - Db2RangeQueryFilterArray
char __fastcall Db2RangeQueryFilterArray(uint32_t id, uint8_t* outArr) {
    uint8_t found = 0;
    uint8_t* parentRec = fn_140885B80(&g_db2ParentTable, id, nullptr, &found);
    int32_t bitMask = 0;
    if (parentRec) {
        fn_1407E5860(parentRec);
        bitMask = *reinterpret_cast<const int16_t*>(parentRec + 282);
        fn_1407E5A60(parentRec);
    }

    outArr[83] = 0;
    struct RangeQuery {
        int32_t cur;
        uint32_t id;
        char* buf;
        uint64_t len;
        int64_t cap;
        char inlineBuf[0x2000];
        uint64_t store;
        uint32_t targetId;
        uint32_t pad;
    };
    RangeQuery src = {};
    RangeQuery it = {};
    src.cur = -1;
    src.id = id;
    src.buf = src.inlineBuf;
    src.cap = static_cast<int64_t>(0x8000000000000400ULL);
    src.store = g_db2RangeStore;
    src.targetId = id;
    fn_140239250(&src, &it);

    while (it.cur != -1) {
        void** vtbl = *reinterpret_cast<void***>(it.store);
        using GetRowFn = uint8_t* (__fastcall*)(uint64_t, int32_t*);
        uint8_t* row = reinterpret_cast<GetRowFn>(vtbl[5])(it.store, &it.cur);
        uint16_t val = ReadDb2U16Field(row);
        uint8_t* child = WowClientDB2_GetRecord(&g_db2ChildTable, val, nullptr, &found);
        uint8_t bit = child ? fn_1409C3350(child + 12) : 0;
        if (bit >= 1 && ((bitMask >> (bit - 1)) & 1) != 0) {
            uint32_t count = *reinterpret_cast<const uint32_t*>(outArr + 48);
            uint32_t cap = *reinterpret_cast<const uint32_t*>(outArr + 64);
            uint32_t needed = count + 1;
            if (needed > cap) {
                uint32_t gran = *reinterpret_cast<const uint32_t*>(outArr + 72);
                if (!gran) {
                    gran = needed;
                    if (needed >= 64) {
                        *reinterpret_cast<uint32_t*>(outArr + 72) = 64;
                        gran = 64;
                    } else {
                        uint32_t t = count & needed;
                        while (t) {
                            gran = t;
                            t &= (t - 1);
                        }
                        if (!gran) {
                            gran = 1;
                        }
                    }
                }
                if (needed % gran) {
                    needed += gran - (needed % gran);
                }
                uint32_t* oldBuf = *reinterpret_cast<uint32_t**>(outArr + 56);
                *reinterpret_cast<uint32_t**>(outArr + 56) = nullptr;
                *reinterpret_cast<uint32_t*>(outArr + 64) = needed;
                uint32_t* newBuf = needed ? reinterpret_cast<uint32_t*>(
                    fn_14020BCA0(4ULL * needed, 8, nullptr, 0, -7, 0)) : nullptr;
                *reinterpret_cast<uint32_t**>(outArr + 56) = newBuf;
                if (oldBuf) {
                    uint32_t copyN = (needed < count) ? needed : count;
                    for (uint32_t i = 0; i < copyN; ++i) {
                        newBuf[i] = oldBuf[i];
                    }
                    fn_14020BD90(oldBuf, ".?AV?$TSGrowableArray@H$07@@", 0xFFFFFFFEULL);
                }
            }
            uint32_t idx = *reinterpret_cast<const uint32_t*>(outArr + 48);
            (*reinterpret_cast<uint32_t**>(outArr + 56))[idx] = val;
            *reinterpret_cast<uint32_t*>(outArr + 48) = idx + 1;
        }
        using NextFn = void (__fastcall*)(uint64_t, int32_t*);
        reinterpret_cast<NextFn>(vtbl[7])(it.store, &it.cur);
    }

    const char* dbPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    if (it.cap >= 0) {
        fn_14020BD90(it.buf, dbPath, 255);
    }
    if (src.cap >= 0) {
        fn_14020BD90(src.buf, dbPath, 255);
    }
    outArr[83] = (*reinterpret_cast<const uint32_t*>(outArr + 48) != 0) ? 1 : 0;
    return 1;
}
