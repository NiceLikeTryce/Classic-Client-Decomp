#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x141B46490 (507B) - ui_parse_adt_fog_chunk_141B46490

extern "C" {
void* sub_14115A990(void* mgr, uint32_t modelId, uint32_t a, uint8_t b, uint32_t c);
void sub_14116BF50(void* obj, const void* cb);
void sub_14116C280(void* obj, const void* mat);
void sub_141593590(void* outMat, const float* rot);
void sub_141596AA0(void* outMat, const float* pos);
void* sub_141B07E90(uint32_t byteSize, uint32_t align);
}

namespace {

constexpr uintptr_t kCallbackVa = 0x141B46430u;
constexpr uint32_t kChunkMver = 0x4D564552u;
constexpr uint32_t kChunkGofv = 0x56464F47u;

struct FogEntryData {
    uint8_t pad00[0x0C];
    uint8_t zeroBlock[0x10];
    float pos[3];
    float scale;
    float rot[3];
    uint8_t pad38[0x24];
    uint32_t disabledFlag;
    uint8_t pad60[0x08];
};
static_assert(sizeof(FogEntryData) == 0x68, "FogEntryData size");

struct FogRuntimeObj {
    void* modelObj;
    uint8_t pad08[0x10];
    uint32_t state;
    uint8_t pad1C[0x0C];
};
static_assert(sizeof(FogRuntimeObj) == 0x28, "FogRuntimeObj size");

struct ChunkHeader {
    uint32_t magic;
    uint32_t size;
};

struct AdtFogHost {
    uint8_t pad00[0x18];
    uint8_t* worldCtx;
    uint8_t pad20[0x548];
    uint8_t* rawData;
    int32_t rawSize;
    uint32_t fogCount;
    uint8_t loadedFlag;
    uint8_t pad579[0x07];
    FogEntryData* entries;
    FogRuntimeObj* runtimes;
};

}  // namespace

void ui_parse_adt_fog_chunk_141B46490(AdtFogHost* host) {
    uint8_t* cur = host->rawData;
    int32_t rem = host->rawSize;
    while (rem > 0) {
        auto* hdr = reinterpret_cast<const ChunkHeader*>(cur);
        cur += sizeof(ChunkHeader);
        rem -= static_cast<int32_t>(sizeof(ChunkHeader));

        if (hdr->magic == kChunkMver) {
            if (*reinterpret_cast<const uint32_t*>(cur) < 1u) {
                host->entries = nullptr;
                host->fogCount = 0;
                break;
            }
        } else if (hdr->magic == kChunkGofv) {
            host->entries = reinterpret_cast<FogEntryData*>(cur);
            host->fogCount = hdr->size / sizeof(FogEntryData);
            void* mgr = *reinterpret_cast<void**>(
                *reinterpret_cast<uint8_t**>(host->worldCtx + 0x10) + 0x50);
            host->runtimes = static_cast<FogRuntimeObj*>(
                sub_141B07E90(host->fogCount * 0x20u, 0u));

            for (uint32_t i = 0; i < host->fogCount; ++i) {
                FogEntryData* ent = &host->entries[i];
                auto* rt = reinterpret_cast<FogRuntimeObj*>(
                    reinterpret_cast<uint8_t*>(host->runtimes) + static_cast<size_t>(i) * 0x20u);
                ent->scale = 1.0f;
                rt->state = 0u;
                if (ent->disabledFlag == 0) {
                    std::memset(ent->zeroBlock, 0, sizeof(ent->zeroBlock));
                    rt->modelObj = sub_14115A990(mgr, 0x2889Eu, 0u, 1u, 0u);
                    if (rt->modelObj) {
                        sub_14116BF50(rt->modelObj, reinterpret_cast<const void*>(kCallbackVa));
                        uint8_t matBuf[0x40]{};
                        sub_141593590(matBuf, ent->rot);
                        sub_141596AA0(matBuf, ent->pos);
                        sub_14116C280(rt->modelObj, matBuf);
                    }
                }
            }
        }

        cur += hdr->size;
        rem -= static_cast<int32_t>(hdr->size);
    }
    host->loadedFlag = 1u;
}
