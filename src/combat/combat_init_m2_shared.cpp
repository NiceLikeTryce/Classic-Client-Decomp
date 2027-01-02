#include "wow/combat.h"

#include <cstdint>

namespace {

constexpr const char* kM2SharedFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

struct M2SeqHeader {
    uint16_t flags;
    uint16_t priority;
};

struct M2BoneEntry {
    uint8_t pad00[0x20];
    uint32_t data0;
    uint32_t data1;
    uint32_t data2;
    float f0;
    float f1;
    float f2;
    uint8_t pad38[0x08];
};

struct M2ModelData {
    uint8_t pad00[0x10];
    uint32_t flags;
    uint8_t pad14[0x08];
    uint16_t boneCount;
    uint16_t bonesHi;
    uint32_t bonesLo;
    uint8_t pad24[0x18];
    uint32_t boundsFlag;
    uint8_t pad40[0x10];
    uint16_t stateWord;
    uint8_t pad52[0x1E];
    uint16_t seqCount;
    uint16_t seqHi;
    uint32_t seqLo;
    uint8_t pad78[0x28];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint8_t padB8[0x68];
    uint16_t animFlagA;
    uint8_t pad122[0x06];
    uint16_t animFlagB;
};

struct M2SharedObj {
    uint8_t pad00[0x10];
    uint32_t flags;
    uint8_t pad14[0x38];
    uint8_t pathStr[0x18C];
    M2ModelData* modelData;
    uint32_t loadFlags;
    uint8_t pad1E4[0x24C];
    void* skinData;
};

struct M2InitState {
    uint32_t negOne;
    uint32_t zeroA;
    uint32_t zeroB;
    uint32_t zeroC;
    uint32_t zeroD;
    uint32_t pad14;
    uint64_t zeroE;
    uint8_t blockA[0x10];
    uint8_t blockB[0x10];
    uint16_t zeroF;
    uint8_t pad42[6];
    void* headerPtr;
};

}  // namespace

extern "C" {
int32_t sub_141129380(
    M2ModelData* dataA,
    uint32_t loadFlags,
    M2ModelData* dataB,
    M2InitState* state);
void sub_141137120(const char* file, uint32_t line);
const char* sub_1401FF3B0(void* strObj);
void sub_141137070(const char* fmt, const char* reason);
}

// 0x14112A170 (516B) - combat_init_m2_shared
bool combat_init_m2_shared(
    M2SharedObj* shared,
    M2ModelData* data,
    uint32_t loadFlags) {
    shared->loadFlags = loadFlags;
    shared->modelData = data;

    M2InitState state = {};
    state.negOne = 0xFFFFFFFFU;
    if ((data->flags & (1U << 20)) == 0) {
        state.headerPtr = reinterpret_cast<uint8_t*>(data) + 0x1C;
    }
    if ((data->flags & (1U << 23)) != 0) {
        shared->flags |= 0x40000U;
    }

    if (sub_141129380(data, loadFlags, data, &state) == 0) {
        sub_141137120(kM2SharedFile, 0x954);
        const char* name = ((shared->flags & 1U) != 0)
            ? sub_1401FF3B0(shared->pathStr)
            : "Model not loaded";
        sub_141137070("Failed to initialize model: %s", name);
        shared->flags |= 0x40U;
        return false;
    }

    if (data->animFlagA == 0 && data->animFlagB == 0 && data->boundsFlag != 0) {
        if (data->minX > data->maxX && data->minY > data->maxY && data->minZ > data->maxZ) {
            data->minX = 0.0f;
            data->minY = 0.0f;
            data->minZ = 0.0f;
            data->maxX = 0.0f;
            data->maxY = 0.0f;
            data->maxZ = 0.0f;
            const uint64_t boneAddr = (static_cast<uint64_t>(data->bonesHi) << 32) | data->bonesLo;
            M2BoneEntry* bones = reinterpret_cast<M2BoneEntry*>(boneAddr);
            for (uint32_t i = 0; i < data->boneCount; ++i) {
                bones[i].data0 = 0;
                bones[i].data1 = 0;
                bones[i].data2 = 0;
                bones[i].f0 = 0.0f;
                bones[i].f1 = 0.0f;
                bones[i].f2 = 0.0f;
            }
        }
    }

    const uint64_t seqAddr = (static_cast<uint64_t>(data->seqHi) << 32) | data->seqLo;
    M2SeqHeader* seqs = reinterpret_cast<M2SeqHeader*>(seqAddr);
    for (uint32_t i = 0; i < data->seqCount; ++i) {
        if (seqs[i].priority >= 5) {
            seqs[i].flags |= 1U;
        }
    }

    if (shared->skinData != nullptr) {
        data->stateWord = 4;
    }
    return true;
}
