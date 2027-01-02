#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct CDataStore {
    std::uint8_t* buffer;
    std::uint32_t base;
    std::uint32_t alloc;
    std::uint32_t size;
    std::uint32_t read;
};

struct DataPacketListHeader {
    std::uint8_t pad00[0x20];
    std::uint32_t headerId;
    std::uint32_t pad24;
    std::uint32_t* items;
    std::int32_t itemCount;
    std::uint8_t pad34[0x0C];
    std::uint8_t subRecord[0x20];
    std::uint64_t optLow;
    std::uint8_t hasOptLow;
    std::uint8_t pad69[0x07];
    std::uint64_t optHigh;
    std::uint8_t hasOptHigh;
};

struct BitflagPacketHeader {
    std::uint8_t guidA[0x10];
    std::uint8_t guidB[0x10];
    std::uint32_t flags;
    std::uint32_t val24;
    std::uint32_t val28;
    std::uint32_t val2C;
    std::uint8_t pad30[0x14];
    std::uint32_t arr44[15];
    std::uint32_t arr80[5];
    std::uint32_t arr94[10];
    std::uint32_t arrBC[10];
    std::uint32_t arrE4[10];
    std::uint32_t tailCount;
    std::uint32_t val110;
    std::uint32_t val114;
    std::uint32_t optVal118;
    std::uint32_t optVal11C;
};

struct FloatScaleEntry20 {
    std::uint8_t pad00[0x0C];
    float factor;
    std::uint32_t tail;
};

struct FloatScaleEntry16 {
    std::uint8_t pad00[0x08];
    float factor;
    std::uint32_t tail;
};

struct ValidatedGuidRecord {
    std::uint64_t guidLow;
    std::uint64_t guidHigh;
    std::uint8_t pad10[0x28];
    FloatScaleEntry20* listA;
    std::int32_t countA;
    std::uint8_t pad44[0x0C];
    FloatScaleEntry16* listB;
    std::int32_t countB;
};

struct GuidTransformPacket {
    std::uint64_t guidLow;
    std::uint64_t guidHigh;
    float x;
    float y;
    float z;
    float w;
    std::uint32_t flags;
    std::uint8_t active;
};

struct MutexVecEntry16 {
    std::uint32_t mask;
    std::uint32_t pad04;
    void* key;
};

struct MutexVecTable {
    std::uint8_t pad00[0x20];
    void* mutex;
    MutexVecEntry16* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct IntVecGrowable {
    std::uint32_t* data;
    std::int32_t count;
    std::int32_t capacity;
};

struct PairU32 {
    std::uint32_t first;
    std::uint32_t second;
};

struct GlobalPairVec {
    PairU32* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct LuaTValue {
    union {
        double number;
        const std::uint8_t* strObj;
    };
    std::int32_t type;
    std::uint32_t pad0C;
    void* gcOwner;
};

} // namespace wow

extern "C" {
void CDataStore_GetU32_1405B9120(wow::CDataStore* store, std::uint32_t* out); // 0x1405B9120
void CDataStore_GetU8_1405B9080(wow::CDataStore* store, std::uint8_t* out); // 0x1405B9080
void CDataStore_GetU64_1405B91C0(wow::CDataStore* store, std::uint64_t* out); // 0x1405B91C0
void CDataStore_GetGuid_1402AB370(wow::CDataStore* store, void* outGuid); // 0x1402AB370
void Packet_ResizeU32Array_1402C9CF0(void* arr, std::uint32_t count); // 0x1402C9CF0
void Packet_ReadSubRecord_140BE9160(void* sub, wow::CDataStore* store, std::uint8_t flag); // 0x140BE9160
std::int16_t Crt_LdClass_1405271E0(double v); // 0x1405271E0
void Mutex_Lock_1404E1910(void* mutex); // 0x1404E1910
void Mutex_Unlock_1404E1940(void* mutex); // 0x1404E1940
void* SMemAlloc_14020BCA0(std::size_t size, std::int32_t flags, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t extra); // 0x14020BCA0
void* SMemAllocLine_14020ACE0(std::size_t size, std::int32_t flags, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
void SMemFreePtr_14020B000(void* ptr); // 0x14020B000
std::int32_t Lua_Str2D_14058EF60(const char* str, double* out); // 0x14058EF60
std::int32_t Lua_CheckDiv_140597110(void* L, double a, double b); // 0x140597110
std::int32_t Lua_CallBinTM_1405976E0(void* L, const wow::LuaTValue* lhs, const wow::LuaTValue* rhs, wow::LuaTValue* out, std::int32_t op); // 0x1405976E0
void Lua_ArithError_1405940A0(void* L, const wow::LuaTValue* lhs, const wow::LuaTValue* rhs); // 0x1405940A0

extern const char g_tagMutexVec_142C54C40[];      // 0x142C54C40
extern const char g_tagIntVec_1426A62A0[];        // 0x1426A62A0
extern const char g_tagGlobalPairs_142C32378[];   // 0x142C32378
extern wow::GlobalPairVec g_globalPairs_1431A78D8;// 0x1431A78D8
extern void* g_luaArithOwner_142CBDB40;           // 0x142CBDB40
}

namespace wow {

namespace {

inline std::uint32_t HashFnv1a(const char* s) noexcept {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

inline bool IsFiniteFloatNotOne(float v) noexcept {
    if (v == 1.0f) return true;
    return Crt_LdClass_1405271E0(static_cast<double>(v)) <= 0;
}

} // namespace

// 0x140B35860 (520B)
void ReadDataPacketListHeader(DataPacketListHeader* self, CDataStore* store, std::uint8_t flag) noexcept {
    std::uint32_t tmp32 = 0;
    CDataStore_GetU32_1405B9120(store, &tmp32);
    self->headerId = tmp32;
    tmp32 = 0;
    CDataStore_GetU32_1405B9120(store, &tmp32);
    Packet_ResizeU32Array_1402C9CF0(&self->items, tmp32);
    Packet_ReadSubRecord_140BE9160(self->subRecord, store, flag);
    for (std::int32_t i = 0; i < self->itemCount; ++i) {
        tmp32 = 0;
        CDataStore_GetU32_1405B9120(store, &tmp32);
        self->items[i] = tmp32;
    }
    std::uint8_t bits = 0;
    CDataStore_GetU8_1405B9080(store, &bits);
    const std::uint8_t hasLow = (bits >= 0x80u) ? 1u : 0u;
    const std::uint8_t hasHigh = static_cast<std::uint8_t>(static_cast<std::uint8_t>(bits << 1) >> 7);
    if (self->hasOptLow != hasLow) self->hasOptLow = hasLow;
    if (self->hasOptHigh != hasHigh) self->hasOptHigh = hasHigh;
    if (self->hasOptLow) {
        std::uint64_t val = 0;
        CDataStore_GetU64_1405B91C0(store, &val);
        self->optLow = val;
    }
    if (self->hasOptHigh) {
        std::uint64_t val = 0;
        CDataStore_GetU64_1405B91C0(store, &val);
        self->optHigh = val;
    }
}

// 0x1413A0610 (468B)
void ReadBitflagPacketHeader(BitflagPacketHeader* self, CDataStore* store) noexcept {
    CDataStore_GetU32_1405B9120(store, &self->flags);
    CDataStore_GetGuid_1402AB370(store, self->guidA);
    CDataStore_GetGuid_1402AB370(store, self->guidB);
    CDataStore_GetU32_1405B9120(store, &self->val24);
    CDataStore_GetU32_1405B9120(store, &self->val28);
    CDataStore_GetU32_1405B9120(store, &self->val2C);
    std::uint8_t count = 0;
    CDataStore_GetU8_1405B9080(store, &count);
    for (std::int32_t i = 0; i < count; ++i) {
        CDataStore_GetU32_1405B9120(store, &self->arr44[i]);
        CDataStore_GetU32_1405B9120(store, &self->arr80[i]);
        CDataStore_GetU32_1405B9120(store, &self->arr94[i]);
        if ((self->flags & 0x60u) != 0) {
            CDataStore_GetU32_1405B9120(store, &self->arrBC[i]);
        }
        if ((self->flags & 0x180u) != 0) {
            CDataStore_GetU32_1405B9120(store, &self->arrE4[i]);
        }
    }
    std::uint8_t tail = 0;
    CDataStore_GetU8_1405B9080(store, &tail);
    self->tailCount = tail;
    CDataStore_GetU32_1405B9120(store, &self->val110);
    CDataStore_GetU32_1405B9120(store, &self->val114);
    if ((self->flags & (1u << 13)) != 0) {
        CDataStore_GetU32_1405B9120(store, &self->optVal118);
    }
    if ((self->flags & (1u << 23)) != 0) {
        CDataStore_GetU32_1405B9120(store, &self->optVal11C);
    }
}

// 0x140C6B4E0 (205B)
bool ValidateGuidScaleRecord(const ValidatedGuidRecord* rec) noexcept {
    if (static_cast<std::uint8_t>(rec->guidHigh >> 58) >= 0x35u) {
        return false;
    }
    for (std::int32_t i = 0; i < rec->countA; ++i) {
        if (!IsFiniteFloatNotOne(rec->listA[i].factor)) return false;
    }
    for (std::int32_t i = 0; i < rec->countB; ++i) {
        if (!IsFiniteFloatNotOne(rec->listB[i].factor)) return false;
    }
    return true;
}

// 0x140BBECD0 (253B)
void ReadGuidTransformPacket(GuidTransformPacket* self, CDataStore* store) noexcept {
    CDataStore_GetGuid_1402AB370(store, &self->guidLow);
    if (static_cast<std::uint8_t>(self->guidHigh >> 58) >= 0x35u) {
        return;
    }
    std::uint32_t tmp = 0;
    CDataStore_GetU32_1405B9120(store, &tmp);
    std::memcpy(&self->x, &tmp, sizeof(float));
    tmp = 0;
    CDataStore_GetU32_1405B9120(store, &tmp);
    std::memcpy(&self->y, &tmp, sizeof(float));
    tmp = 0;
    CDataStore_GetU32_1405B9120(store, &tmp);
    std::memcpy(&self->z, &tmp, sizeof(float));
    tmp = 0;
    CDataStore_GetU32_1405B9120(store, &tmp);
    std::memcpy(&self->w, &tmp, sizeof(float));
    tmp = 0;
    CDataStore_GetU32_1405B9120(store, &tmp);
    self->flags = tmp;
    std::uint8_t flagByte = 0;
    CDataStore_GetU8_1405B9080(store, &flagByte);
    self->active = static_cast<std::uint8_t>(flagByte >> 7);
}

// 0x1425796B0 (474B)
std::int32_t OrMutexVecEntryMask(MutexVecTable* table, void* key, std::uint32_t mask) noexcept {
    if (mask == 0) return 0;
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    Mutex_Lock_1404E1910(&table->mutex);
    for (std::size_t i = 0; i < table->count; ++i) {
        if (table->data[i].key == key) {
            const std::uint32_t updated = table->data[i].mask | mask;
            if (updated != table->data[i].mask) {
                table->data[i].mask = updated;
            }
            Mutex_Unlock_1404E1940(&table->mutex);
            return 0;
        }
    }
    const std::uint64_t cap = table->capAndFlag & kCapMask;
    if (table->count == cap) {
        const std::uint64_t nextCap = cap + ((cap >> 1) >= 1 ? (cap >> 1) : 1);
        const std::uint32_t tagHash = HashFnv1a(g_tagMutexVec_142C54C40);
        MutexVecEntry16* grown = static_cast<MutexVecEntry16*>(
            SMemAlloc_14020BCA0(nextCap * sizeof(MutexVecEntry16), 0x0B, g_tagMutexVec_142C54C40, tagHash, -6, 0));
        for (std::size_t i = 0; i < table->count; ++i) {
            grown[i] = table->data[i];
        }
        if (static_cast<std::int64_t>(table->capAndFlag) >= 0) {
            SMemFree_14020BD90(table->data, g_tagMutexVec_142C54C40, -6, 0);
        }
        table->data = grown;
        table->capAndFlag = nextCap & kCapMask;
    }
    table->data[table->count].mask = mask;
    table->data[table->count].key = key;
    ++table->count;
    Mutex_Unlock_1404E1940(&table->mutex);
    return 0;
}

// 0x141C04D20 (236B)
void PushBackIntVecGrowable(IntVecGrowable* vec, const std::uint32_t* value) noexcept {
    if (vec->count == vec->capacity) {
        const std::int32_t minCap = vec->capacity + 1;
        if (vec->capacity < minCap) {
            std::int32_t nextCap = vec->capacity * 2;
            if (nextCap < minCap) nextCap = minCap;
            if (nextCap < 4) nextCap = 4;
            std::uint32_t* oldData = vec->data;
            vec->capacity = nextCap;
            const std::uint32_t tagHash = HashFnv1a(g_tagIntVec_1426A62A0);
            std::uint32_t* newData = static_cast<std::uint32_t*>(
                SMemAllocLine_14020ACE0(static_cast<std::size_t>(nextCap) * sizeof(std::uint32_t), 0x0B, g_tagIntVec_1426A62A0, tagHash, 0x330));
            vec->data = newData;
            if (oldData != nullptr) {
                std::memmove(newData, oldData, static_cast<std::size_t>(vec->count) * sizeof(std::uint32_t));
                SMemFreePtr_14020B000(oldData);
            }
        }
    }
    vec->data[vec->count++] = *value;
}

// 0x140596E50 (592B)
void LuaPerformBinaryArith(void* L, LuaTValue* out, const LuaTValue* lhs, const LuaTValue* rhs, std::int32_t op) noexcept {
    LuaTValue tmpL{};
    LuaTValue tmpR{};
    const LuaTValue* a = lhs;
    const LuaTValue* b = rhs;
    if (a->type != 3) {
        if (a->type != 4 || !Lua_Str2D_14058EF60(reinterpret_cast<const char*>(a->strObj + 0x20), &tmpL.number)) {
            if (!Lua_CallBinTM_1405976E0(L, lhs, rhs, out, op)) Lua_ArithError_1405940A0(L, lhs, rhs);
            return;
        }
        tmpL.type = 3;
        tmpL.gcOwner = g_luaArithOwner_142CBDB40;
        a = &tmpL;
    }
    if (b->type != 3) {
        if (b->type != 4 || !Lua_Str2D_14058EF60(reinterpret_cast<const char*>(b->strObj + 0x20), &tmpR.number)) {
            if (!Lua_CallBinTM_1405976E0(L, lhs, rhs, out, op)) Lua_ArithError_1405940A0(L, lhs, rhs);
            return;
        }
        tmpR.type = 3;
        tmpR.gcOwner = g_luaArithOwner_142CBDB40;
        b = &tmpR;
    }
    const double x = a->number;
    const double y = b->number;
    switch (op) {
        case 5: out->number = x + y; break;
        case 6: out->number = x - y; break;
        case 7: out->number = x * y; break;
        case 8:
            if (!Lua_CheckDiv_140597110(L, x, y)) return;
            out->number = x / y;
            break;
        case 9:
            if (!Lua_CheckDiv_140597110(L, x, y)) return;
            out->number = x - std::floor(x / y) * y;
            break;
        case 10: out->number = std::pow(x, y); break;
        case 11: out->number = -x; break;
        default: return;
    }
    out->gcOwner = g_luaArithOwner_142CBDB40;
    out->type = 3;
}

// 0x140703C00 (123B)
const std::uint32_t* MedianOfThreeU32(const std::uint32_t* a, const std::uint32_t* b, const std::uint32_t* c, bool (*less)(std::uint32_t, std::uint32_t)) noexcept {
    if (less(*a, *b)) {
        if (less(*b, *c)) return b;
        return less(*a, *c) ? c : a;
    }
    if (less(*a, *c)) return a;
    return less(*b, *c) ? c : b;
}

} // namespace wow
