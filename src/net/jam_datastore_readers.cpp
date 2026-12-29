#include "wow/net.h"

namespace wow {

extern "C" {
CDataStore* jds_get_u8(CDataStore* ds, u8* out);                  // 0x1405B9080
CDataStore* jds_get_u16(CDataStore* ds, u16* out);                // 0x1405B90D0
CDataStore* jds_get_u32(CDataStore* ds, u32* out);                // 0x1405B9120
CDataStore* jds_get_f32(CDataStore* ds, f32* out);                // 0x1405B9120
CDataStore* jds_get_u64(CDataStore* ds, u64* out);                // 0x1405B9170
CDataStore* jds_get_bytes(CDataStore* ds, void* dst, u32 len);    // 0x1405B97B0
CDataStore* jds_get_raw_ptr(CDataStore* ds, void** out, u32 len); // 0x1405B98B0
void jds_get_guid(CDataStore* ds, void* outGuid);                 // 0x1402AB370
}

namespace {

__forceinline u32 ReadU32(CDataStore* ds) {
    u32 v = 0;
    jds_get_u32(ds, &v);
    return v;
}

__forceinline f32 ReadF32(CDataStore* ds) {
    f32 v = 0.0f;
    jds_get_f32(ds, &v);
    return v;
}

__forceinline u8 ReadU8(CDataStore* ds) {
    u8 v = 0;
    jds_get_u8(ds, &v);
    return v;
}

__forceinline u16 ReadU16(CDataStore* ds) {
    u16 v = 0;
    jds_get_u16(ds, &v);
    return v;
}

__forceinline u64 ReadU64(CDataStore* ds) {
    u64 v = 0;
    jds_get_u64(ds, &v);
    return v;
}

} // namespace

template <int N>
__declspec(noinline) bool JamReadNU32Bool(u32* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU32(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) void JamReadNU32Void(u32* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU32(ds);
    }
}

template <int N>
__declspec(noinline) bool JamReadNGuidsBool(u8* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        jds_get_guid(ds, out + 16 * i);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) bool JamReadNU64Bool(u64* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU64(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) bool JamReadNU8Bool(u8* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU8(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) bool JamReadNU16Bool(u16* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU16(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

// 0x140C0A140 (361B)
bool JamReadPacketU8_12U32_Bit(JamStatsPacketPayload* out, CDataStore* ds) {
    out->modeByte = ReadU8(ds);
    for (int i = 0; i < 10; ++i) {
        out->primaryValues[i] = ReadU32(ds);
    }
    out->trailingValues[0] = ReadU32(ds);
    out->trailingValues[1] = ReadU32(ds);
    out->highBitFlag = ReadU8(ds) >> 7;
    return ds->readOffset <= ds->writeSize;
}

// 0x140B2DA60 (337B)
void* JamReadMirrorBlock8Fields(JamMirrorHolder* holder, CDataStore* ds, u8 rawCopy) {
    if (rawCopy != 0) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return rawPtr;
    }
    auto* blk = static_cast<JamMirrorBlock8*>(holder->dataPtr);
    blk->idA = ReadU32(ds);
    blk = static_cast<JamMirrorBlock8*>(holder->dataPtr);
    blk->idB = ReadU32(ds);
    for (int i = 0; i < 4; ++i) {
        blk = static_cast<JamMirrorBlock8*>(holder->dataPtr);
        blk->floats[i] = ReadF32(ds);
    }
    blk = static_cast<JamMirrorBlock8*>(holder->dataPtr);
    blk->flagsA = ReadU32(ds);
    u32 lastVal = ReadU32(ds);
    blk = static_cast<JamMirrorBlock8*>(holder->dataPtr);
    blk->flagsB = lastVal;
    return blk;
}

// 0x140B2C710 (469B)
void* JamReadMirrorBlock12Fields(JamMirrorHolder* holder, CDataStore* ds, u8 rawCopy) {
    if (rawCopy != 0) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return rawPtr;
    }
    auto* blk = static_cast<JamMirrorBlock12*>(holder->dataPtr);
    blk->idA = ReadU32(ds);
    blk = static_cast<JamMirrorBlock12*>(holder->dataPtr);
    blk->idB = ReadU32(ds);
    for (int i = 0; i < 7; ++i) {
        blk = static_cast<JamMirrorBlock12*>(holder->dataPtr);
        blk->floatsA[i] = ReadF32(ds);
    }
    blk = static_cast<JamMirrorBlock12*>(holder->dataPtr);
    blk->flagsA = ReadU32(ds);
    blk = static_cast<JamMirrorBlock12*>(holder->dataPtr);
    blk->floatB = ReadF32(ds);
    u32 lastVal = ReadU32(ds);
    blk = static_cast<JamMirrorBlock12*>(holder->dataPtr);
    blk->flagsB = lastVal;
    return blk;
}

// 0x140B2D0C0 (634B)
void* JamReadMirrorBlock17Fields(JamMirrorHolder* holder, CDataStore* ds, u8 rawCopy) {
    if (rawCopy != 0) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return rawPtr;
    }
    auto* blk = static_cast<JamMirrorBlock17*>(holder->dataPtr);
    blk->idA = ReadU32(ds);
    blk = static_cast<JamMirrorBlock17*>(holder->dataPtr);
    blk->idB = ReadU32(ds);
    for (int i = 0; i < 9; ++i) {
        blk = static_cast<JamMirrorBlock17*>(holder->dataPtr);
        blk->floatsA[i] = ReadF32(ds);
    }
    blk = static_cast<JamMirrorBlock17*>(holder->dataPtr);
    blk->flagsA = ReadU32(ds);
    for (int i = 0; i < 3; ++i) {
        blk = static_cast<JamMirrorBlock17*>(holder->dataPtr);
        blk->floatsB[i] = ReadF32(ds);
    }
    blk = static_cast<JamMirrorBlock17*>(holder->dataPtr);
    blk->flagsB = ReadU32(ds);
    u32 lastVal = ReadU32(ds);
    blk = static_cast<JamMirrorBlock17*>(holder->dataPtr);
    blk->flagsC = lastVal;
    return blk;
}

#define INST_JAM_TYPED(N) \
    template bool JamReadNU32Bool<N>(u32*, CDataStore*); \
    template void JamReadNU32Void<N>(u32*, CDataStore*);

INST_JAM_TYPED(1)
INST_JAM_TYPED(2)
INST_JAM_TYPED(3)
INST_JAM_TYPED(4)
INST_JAM_TYPED(5)
INST_JAM_TYPED(6)
INST_JAM_TYPED(7)
INST_JAM_TYPED(8)
INST_JAM_TYPED(9)
INST_JAM_TYPED(10)
INST_JAM_TYPED(11)
INST_JAM_TYPED(12)

template bool JamReadNGuidsBool<1>(u8*, CDataStore*);
template bool JamReadNGuidsBool<2>(u8*, CDataStore*);
template bool JamReadNGuidsBool<3>(u8*, CDataStore*);
template bool JamReadNGuidsBool<4>(u8*, CDataStore*);
template bool JamReadNU64Bool<1>(u64*, CDataStore*);
template bool JamReadNU64Bool<2>(u64*, CDataStore*);
template bool JamReadNU64Bool<3>(u64*, CDataStore*);
template bool JamReadNU64Bool<4>(u64*, CDataStore*);
template bool JamReadNU8Bool<2>(u8*, CDataStore*);
template bool JamReadNU8Bool<3>(u8*, CDataStore*);
template bool JamReadNU8Bool<4>(u8*, CDataStore*);
template bool JamReadNU16Bool<2>(u16*, CDataStore*);
template bool JamReadNU16Bool<3>(u16*, CDataStore*);
template bool JamReadNU16Bool<4>(u16*, CDataStore*);

} // namespace wow
