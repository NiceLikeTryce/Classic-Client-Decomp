// Clean Tier 1 core reconstruction: AES-256 CBC decrypt loop, multi-vector move assignment, and CDataStore transform validation.

#include "wow/core.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct MoveVecHeader {
    void* data;
    u64 count;
    std::int64_t capFlags;
};
static_assert(sizeof(MoveVecHeader) == 0x18, "MoveVecHeader size");

struct ThreeVecRecord {
    MoveVecHeader primaryVec;
    MoveVecHeader secondaryVec;
    MoveVecHeader tertiaryVec;
};
static_assert(sizeof(ThreeVecRecord) == 0x48, "ThreeVecRecord size");

struct WideElem120 {
    void* data;
    u64 count;
    std::int64_t capFlags;
    u8 inlineStorage[0x60];
};
static_assert(sizeof(WideElem120) == 0x78, "WideElem120 size");

struct PairElem80 {
    u8 first[0x28];
    u8 second[0x28];
};
static_assert(sizeof(PairElem80) == 0x50, "PairElem80 size");

struct CoreDataStore {
    u8 pad00[0x18];
    u32 writeSize;
    u32 readPos;
};
static_assert(offsetof(CoreDataStore, writeSize) == 0x18, "writeSize");
static_assert(offsetof(CoreDataStore, readPos) == 0x1C, "readPos");

struct CoreUnitNormal3 {
    float x;
    float y;
    float z;
};

struct CoreMovementState {
    u8 guidBytes[0x10];
    float posX;
    float posY;
    float posZ;
    float velX;
    float velY;
    float velZ;
    u32 timestampMs;
    u8 moveFlags;
    u8 pad2D[0x03];
    float facing;
    u32 extraParam;
    u8 hasExtraParam;
};
static_assert(offsetof(CoreMovementState, posX) == 0x10, "posX");
static_assert(offsetof(CoreMovementState, timestampMs) == 0x28, "timestampMs");
static_assert(offsetof(CoreMovementState, moveFlags) == 0x2C, "moveFlags");
static_assert(offsetof(CoreMovementState, facing) == 0x30, "facing");
static_assert(offsetof(CoreMovementState, extraParam) == 0x34, "extraParam");
static_assert(offsetof(CoreMovementState, hasExtraParam) == 0x38, "hasExtraParam");

extern u8 g_aesSbox[256];                                        // 0x142908400
extern u32 g_aesDecTables[4][256];                              // 0x142909500
extern char g_threeVecPoolTagA;                                 // 0x142C22548
extern char g_threeVecPoolTagB;                                 // 0x142C22510
extern char g_threeVecPoolTagC;                                 // 0x142C224D8

extern "C" void CoreTouchLookupTable(const void* table, u32 byteSize);                    // 0x140365930
extern "C" void CoreWideVecClearAndFree(MoveVecHeader* vec);                              // 0x140DE37B0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void CoreWideElemCopyAssign(WideElem120* dst, const WideElem120* src);         // 0x140DE3680
extern "C" void w94i_ws_hdr_dtor_140d923b0(void* begin, void* end, u8 flag);                 // 0x140D923B0
extern "C" void* CorePairVecAllocB(MoveVecHeader* vec, u64 count);                        // 0x140DE3A40
extern "C" void* CorePairVecAllocC(MoveVecHeader* vec, u64 count);                        // 0x140DE3960
struct PbSmallStr;
extern "C" void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
static inline void Adapt_bnl_cert_c_copy_14027d160(void* _a0, const void* _a1) { bnl_cert_c_copy_14027d160(reinterpret_cast<PbSmallStr*>(_a0), reinterpret_cast<PbSmallStr*>(const_cast<void*>(static_cast<const void*>(_a1)))); }
extern "C" void cdatastore_read_u32_1405b8520(void* ds, std::uint32_t* out); // 0x1405B9120
static inline void Call_cdatastore_read_u32_1405b8520(void* a0, void* a1) { cdatastore_read_u32_1405b8520(a0, reinterpret_cast<std::uint32_t*>(a1)); }
extern "C" void w97ac_read_u8_1405b8480(void* ds, std::uint8_t* out); // 0x1405B9080
static inline void Call_w97ac_read_u8_1405b8480(CoreDataStore* a0, u8* a1) { w97ac_read_u8_1405b8480(reinterpret_cast<void*>(a0), reinterpret_cast<std::uint8_t*>(a1)); }
extern "C" void w97ac_read_guid_1402aa770(void* _p0, void* _p1); // 0x1402AB370
static inline void Call_w97ac_read_guid_1402aa770(CoreDataStore* a0, void* a1) { w97ac_read_guid_1402aa770(reinterpret_cast<void*>(a0), reinterpret_cast<void*>(a1)); }
extern "C" std::int16_t CoreClassifyDouble(double val);                                            // 0x1405271E0
extern "C" bool CoreValidateMovementPostRead(CoreMovementState* state);                   // 0x140C61730

static constexpr std::int64_t kCapMask = 0x7FFFFFFFFFFFFFFFLL;
static constexpr u64 kInlineBit = 0x8000000000000000ULL;

static inline u32 CoreFnv1a32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline void StealVecHeader(MoveVecHeader& dst, MoveVecHeader& src) {
    dst.data = src.data;
    dst.count = src.count;
    dst.capFlags = src.capFlags & kCapMask;
    src.capFlags = static_cast<std::int64_t>(static_cast<u64>(src.capFlags) & kInlineBit);
    src.data = nullptr;
    src.count = 0;
}

// 0x14210E360 (861B)
void Aes256CbcDecryptBlocks(u8* outBlocks, u64 blockCount, const u32* roundKeys, u32* ivState) {
    CoreTouchLookupTable(g_aesSbox, 0x100u);
    CoreTouchLookupTable(g_aesDecTables, 0x1000u);
    if (blockCount == 0) {
        return;
    }

    u32 s0 = ivState[0];
    u32 s1 = ivState[1];
    u32 s2 = ivState[2];
    u32 s3 = ivState[3];

    for (u64 blk = 0; blk < blockCount; ++blk) {
        const u32* rk = roundKeys;
        for (int round = 0; round < 13; ++round) {
            s0 ^= rk[0];
            s1 ^= rk[1];
            s2 ^= rk[2];
            s3 ^= rk[3];
            rk += 4;

            u32 n0 = g_aesDecTables[0][s0 & 0xFFu]
                   ^ g_aesDecTables[1][(s3 >> 8) & 0xFFu]
                   ^ g_aesDecTables[2][(s2 >> 16) & 0xFFu]
                   ^ g_aesDecTables[3][(s1 >> 24) & 0xFFu];
            u32 n1 = g_aesDecTables[0][s1 & 0xFFu]
                   ^ g_aesDecTables[1][(s0 >> 8) & 0xFFu]
                   ^ g_aesDecTables[2][(s3 >> 16) & 0xFFu]
                   ^ g_aesDecTables[3][(s2 >> 24) & 0xFFu];
            u32 n2 = g_aesDecTables[0][s2 & 0xFFu]
                   ^ g_aesDecTables[1][(s1 >> 8) & 0xFFu]
                   ^ g_aesDecTables[2][(s0 >> 16) & 0xFFu]
                   ^ g_aesDecTables[3][(s3 >> 24) & 0xFFu];
            u32 n3 = g_aesDecTables[0][s3 & 0xFFu]
                   ^ g_aesDecTables[1][(s2 >> 8) & 0xFFu]
                   ^ g_aesDecTables[2][(s1 >> 16) & 0xFFu]
                   ^ g_aesDecTables[3][(s0 >> 24) & 0xFFu];

            s0 = n0;
            s1 = n1;
            s2 = n2;
            s3 = n3;
        }

        s0 ^= rk[0];
        s1 ^= rk[1];
        s2 ^= rk[2];
        s3 ^= rk[3];

        u8 finalBytes[16];
        finalBytes[0] = g_aesSbox[s0 & 0xFFu];
        finalBytes[1] = g_aesSbox[(s3 >> 8) & 0xFFu];
        finalBytes[2] = g_aesSbox[(s2 >> 16) & 0xFFu];
        finalBytes[3] = g_aesSbox[(s1 >> 24) & 0xFFu];
        finalBytes[4] = g_aesSbox[s1 & 0xFFu];
        finalBytes[5] = g_aesSbox[(s0 >> 8) & 0xFFu];
        finalBytes[6] = g_aesSbox[(s3 >> 16) & 0xFFu];
        finalBytes[7] = g_aesSbox[(s2 >> 24) & 0xFFu];
        finalBytes[8] = g_aesSbox[s2 & 0xFFu];
        finalBytes[9] = g_aesSbox[(s1 >> 8) & 0xFFu];
        finalBytes[10] = g_aesSbox[(s0 >> 16) & 0xFFu];
        finalBytes[11] = g_aesSbox[(s3 >> 24) & 0xFFu];
        finalBytes[12] = g_aesSbox[s3 & 0xFFu];
        finalBytes[13] = g_aesSbox[(s2 >> 8) & 0xFFu];
        finalBytes[14] = g_aesSbox[(s1 >> 16) & 0xFFu];
        finalBytes[15] = g_aesSbox[(s0 >> 24) & 0xFFu];

        u32 w[4];
        std::memcpy(w, finalBytes, sizeof(w));
        s0 = w[0] ^ rk[4];
        s1 = w[1] ^ rk[5];
        s2 = w[2] ^ rk[6];
        s3 = w[3] ^ rk[7];

        u32* blockOut = reinterpret_cast<u32*>(outBlocks + (blk << 4));
        blockOut[0] ^= s0;
        blockOut[1] ^= s1;
        blockOut[2] ^= s2;
        blockOut[3] ^= s3;

        ivState[0] = s0;
        ivState[1] = s1;
        ivState[2] = s2;
        ivState[3] = s3;
    }
}

// 0x140D931E0 (1006B)
ThreeVecRecord* MoveAssignThreeVecRecord(ThreeVecRecord* dst, ThreeVecRecord* src, u8 destroyFlag) {
    if (&dst->primaryVec != &src->primaryVec) {
        CoreWideVecClearAndFree(&dst->primaryVec);
        if (src->primaryVec.capFlags >= 0) {
            StealVecHeader(dst->primaryVec, src->primaryVec);
        } else {
            dst->primaryVec.count = 0;
            u64 srcCount = src->primaryVec.count;
            std::int64_t dstCap = dst->primaryVec.capFlags & kCapMask;
            if (static_cast<std::int64_t>(srcCount) > dstCap || dst->primaryVec.capFlags < 0) {
                u32 hash = CoreFnv1a32(&g_threeVecPoolTagA);
                dst->primaryVec.data = Adapt_w57a_AllocTagged(srcCount * sizeof(WideElem120), 0xBu, &g_threeVecPoolTagA, -6, hash);
                dst->primaryVec.capFlags = static_cast<std::int64_t>(srcCount) & kCapMask;
            }
            WideElem120* outElem = static_cast<WideElem120*>(dst->primaryVec.data);
            const WideElem120* inElem = static_cast<const WideElem120*>(src->primaryVec.data);
            for (u64 i = 0; i < srcCount; ++i) {
                if (&outElem[i] != nullptr) {
                    outElem[i].data = outElem[i].inlineStorage;
                    outElem[i].count = 0;
                    outElem[i].capFlags = static_cast<std::int64_t>(0x8000000000000002ULL);
                    CoreWideElemCopyAssign(&outElem[i], &inElem[i]);
                }
            }
            dst->primaryVec.count = srcCount;
        }
    }

    auto assignPairVec = [destroyFlag](MoveVecHeader& target, MoveVecHeader& source, const char* freeTag, bool useAllocB) {
        if (&target == &source) {
            return;
        }
        PairElem80* begin = static_cast<PairElem80*>(target.data);
        w94i_ws_hdr_dtor_140d923b0(begin, begin + target.count, destroyFlag);
        if (target.capFlags >= 0) {
            Adapt_w57a_SMemFree(target.data, freeTag, -6, 0);
            target.data = nullptr;
        }
        if (source.capFlags >= 0) {
            StealVecHeader(target, source);
            return;
        }
        target.count = 0;
        u64 srcCount = source.count;
        std::int64_t targetCap = target.capFlags & kCapMask;
        if (static_cast<std::int64_t>(srcCount) > targetCap || target.capFlags < 0) {
            target.data = useAllocB
                ? CorePairVecAllocB(&target, srcCount)
                : CorePairVecAllocC(&target, srcCount);
            target.capFlags = static_cast<std::int64_t>(srcCount) & kCapMask;
        }
        PairElem80* dstItems = static_cast<PairElem80*>(target.data);
        const PairElem80* srcItems = static_cast<const PairElem80*>(source.data);
        for (u64 i = 0; i < srcCount; ++i) {
            Adapt_bnl_cert_c_copy_14027d160(dstItems[i].first, srcItems[i].first);
            Adapt_bnl_cert_c_copy_14027d160(dstItems[i].second, srcItems[i].second);
        }
        target.count = srcCount;
    };

    assignPairVec(dst->secondaryVec, src->secondaryVec, &g_threeVecPoolTagB, true);
    assignPairVec(dst->tertiaryVec, src->tertiaryVec, &g_threeVecPoolTagC, false);
    return dst;
}

// 0x140C62490 (292B)
bool ReadAndValidateUnitNormal3(CoreUnitNormal3* outNormal, CoreDataStore* ds) {
    float value = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &value);
    outNormal->x = value;
    value = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &value);
    outNormal->y = value;
    value = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &value);
    outNormal->z = value;

    if (ds->readPos > ds->writeSize) {
        return false;
    }
    if (CoreClassifyDouble(outNormal->y) > 0 ||
        CoreClassifyDouble(outNormal->x) > 0 ||
        CoreClassifyDouble(outNormal->z) > 0) {
        return false;
    }
    if (outNormal->z < 0.0f) {
        return false;
    }

    float xyLenSq = outNormal->x * outNormal->x + outNormal->y * outNormal->y;
    float diffOne = xyLenSq - 1.0f;
    if (diffOne < 0.0f) diffOne = -diffOne;
    float absLen = (xyLenSq < 0.0f) ? -xyLenSq : xyLenSq;
    return diffOne < 1.0e-6f || absLen < 1.0e-6f;
}

// 0x140C625C5 (408B)
bool ReadAndValidateMovementState(CoreMovementState* state, CoreDataStore* ds) {
    Call_w97ac_read_guid_1402aa770(ds, state->guidBytes);
    u64 guidHigh = 0;
    std::memcpy(&guidHigh, state->guidBytes + 8, sizeof(guidHigh));
    if (static_cast<u8>(guidHigh >> 58) >= 0x35u) {
        return false;
    }

    float tmpFloat = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpFloat);
    state->posX = tmpFloat;
    tmpFloat = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpFloat);
    state->posY = tmpFloat;
    tmpFloat = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpFloat);
    state->posZ = tmpFloat;
    tmpFloat = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpFloat);
    state->velX = tmpFloat;
    tmpFloat = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpFloat);
    state->velY = tmpFloat;
    tmpFloat = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpFloat);
    state->velZ = tmpFloat;

    u32 tmpU32 = 0;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpU32);
    state->timestampMs = tmpU32;
    tmpFloat = 0.0f;
    Call_cdatastore_read_u32_1405b8520(ds, &tmpFloat);
    state->facing = tmpFloat;

    u8 flagsByte = 0;
    Call_w97ac_read_u8_1405b8480(ds, &flagsByte);
    state->moveFlags = static_cast<u8>(flagsByte >> 6);
    u8 extraFlag = static_cast<u8>((static_cast<u8>(flagsByte << 2)) >> 7);
    if (state->hasExtraParam != extraFlag) {
        state->hasExtraParam = extraFlag;
    }
    if (state->hasExtraParam != 0) {
        tmpU32 = 0;
        Call_cdatastore_read_u32_1405b8520(ds, &tmpU32);
        state->extraParam = tmpU32;
    }

    if (ds->readPos > ds->writeSize) {
        return false;
    }
    return CoreValidateMovementPostRead(state);
}