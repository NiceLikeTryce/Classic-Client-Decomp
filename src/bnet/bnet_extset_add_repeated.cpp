// Clean Tier 1 bnet reconstruction: protobuf ExtensionSet repeated primitive appenders.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

template <typename T>
struct BnetPbRepeatedVec {
    T* data;
    i32 size;
    i32 capacity;
};

struct BnetPbExtension {
    u8 pad00[0x28];
    void* repeatedPtr;
    u8 type;
    u8 isRepeated;
    u8 isCleared;
    u8 isPacked;
    u32 pad34;
    const void* descriptor;
};
static_assert(offsetof(BnetPbExtension, repeatedPtr) == 0x28, "repeatedPtr");
static_assert(offsetof(BnetPbExtension, type) == 0x30, "type");
static_assert(offsetof(BnetPbExtension, isRepeated) == 0x31, "isRepeated");
static_assert(offsetof(BnetPbExtension, isPacked) == 0x33, "isPacked");
static_assert(offsetof(BnetPbExtension, descriptor) == 0x38, "descriptor");

struct BnetPbExtLookupResult {
    BnetPbExtension* ext;
    u8 wasInserted;
    u8 pad09[0x07];
};

extern const char g_bnetExtSetSource[];

extern "C" void BnetPbFindOrInsertExtension(
    void* extSet,
    BnetPbExtLookupResult* outResult,
    const i32* fieldNumber,
    const void* seedExt); // 0x14221EAB0

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

extern "C" void BnetPbRepeatedReserve64(BnetPbRepeatedVec<u64>* vec, i32 newSize); // 0x141BDFCE0
extern "C" void w95n_pb_bool_res_141db57f0(void* _p0, u32 _p1); // 0x141DB57F0
static inline void Call_w95n_pb_bool_res_141db57f0(BnetPbRepeatedVec<u8>* a0, i32 a1) { w95n_pb_bool_res_141db57f0(reinterpret_cast<void*>(a0), static_cast<u32>(a1)); }
struct RpcIntVec;
extern "C" void rpc_int_vec_reserve_1403d1020(RpcIntVec* _p0, std::int32_t _p1); // 0x1403D1C20
static inline void Call_rpc_int_vec_reserve_1403d1020(BnetPbRepeatedVec<u32>* a0, i32 a1) { rpc_int_vec_reserve_1403d1020(reinterpret_cast<RpcIntVec*>(a0), static_cast<std::int32_t>(a1)); }

static inline u32 HashExtSetSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

template <typename T>
static inline void AppendRepeatedExtension(
    void* extSet,
    i32 fieldNumber,
    u8 fieldType,
    u8 isPacked,
    T value,
    const void* descriptor,
    u32 allocLine,
    void (*reserveFn)(BnetPbRepeatedVec<T>*, i32)) {
    u8 seed[0x18]{};
    i32 key = fieldNumber;
    BnetPbExtLookupResult res{};
    BnetPbFindOrInsertExtension(extSet, &res, &key, seed);
    BnetPbExtension* ext = res.ext;
    ext->descriptor = descriptor;

    BnetPbRepeatedVec<T>* vec = nullptr;
    if (res.wasInserted != 0) {
        ext->type = fieldType;
        ext->isRepeated = 1u;
        ext->isPacked = isPacked;
        const u32 tagHash = HashExtSetSourceFnv1a(g_bnetExtSetSource);
        vec = static_cast<BnetPbRepeatedVec<T>*>(blz_alloc_tagged_14020a0e0(
            sizeof(BnetPbRepeatedVec<T>), 0xBu, g_bnetExtSetSource, allocLine, tagHash));
        if (vec != nullptr) {
            vec->data = nullptr;
            vec->size = 0;
            vec->capacity = 0;
        }
        ext->repeatedPtr = vec;
    } else {
        vec = static_cast<BnetPbRepeatedVec<T>*>(ext->repeatedPtr);
    }

    if (vec->size == vec->capacity) {
        reserveFn(vec, vec->capacity + 1);
    }
    vec->data[vec->size++] = value;
}

// 0x14221F050 (276B)
void ExtensionSetAddDouble(
    void* extSet, i32 fieldNumber, u8 fieldType, u8 isPacked, double value, const void* descriptor) {
    u64 bits = 0;
    *reinterpret_cast<double*>(&bits) = value;
    AppendRepeatedExtension<u64>(
        extSet, fieldNumber, fieldType, isPacked, bits, descriptor, 0x13Eu, &BnetPbRepeatedReserve64);
}

// 0x14221F940 (274B)
void ExtensionSetAddUInt64(
    void* extSet, i32 fieldNumber, u8 fieldType, u8 isPacked, u64 value, const void* descriptor) {
    AppendRepeatedExtension<u64>(
        extSet, fieldNumber, fieldType, isPacked, value, descriptor, 0x13Cu, &BnetPbRepeatedReserve64);
}

// 0x14221EF30 (273B)
void ExtensionSetAddBool(
    void* extSet, i32 fieldNumber, u8 fieldType, u8 isPacked, u8 value, const void* descriptor) {
    AppendRepeatedExtension<u8>(
        extSet, fieldNumber, fieldType, isPacked, value, descriptor, 0x13Fu, &Call_w95n_pb_bool_res_141db57f0);
}

// 0x14221F170 (272B)
void ExtensionSetAddUInt32(
    void* extSet, i32 fieldNumber, u8 fieldType, u8 isPacked, u32 value, const void* descriptor) {
    AppendRepeatedExtension<u32>(
        extSet, fieldNumber, fieldType, isPacked, value, descriptor, 0x1C0u, &Call_rpc_int_vec_reserve_1403d1020);
}