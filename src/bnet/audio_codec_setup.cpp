// Real 1-to-1 C++ rebuild of Vorbis residue lookup table initializer:
//   0x141D7B060 (611B) - VorbisResidue_LookInit
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct VorbisCodebook {
    std::int32_t dim; // +0x00
    std::uint8_t pad04[0x44];
};
static_assert(sizeof(VorbisCodebook) == 0x48, "VorbisCodebook size");

struct VorbisCodecSetup {
    std::uint8_t    pad00[0x1320];
    VorbisCodebook* fullBooks; // +0x1320
};

struct VorbisDspState {
    std::uint8_t      pad00[0x20];
    VorbisCodecSetup* codecSetup; // +0x20
};

struct VorbisDspPtr {
    VorbisDspState* state;
};

struct VorbisResidueInfo {
    std::uint8_t  pad00[0x0C];
    std::int32_t  partitions;      // +0x0C
    std::int32_t  groupBook;       // +0x10
    std::uint32_t secondStages[64];// +0x14..+0x113
    std::int32_t  bookList[256];   // +0x114
};

struct VorbisResidueLook {
    const VorbisResidueInfo* info;       // +0x00
    std::int32_t             parts;      // +0x08
    std::int32_t             stages;     // +0x0C
    VorbisCodebook*          fullBooks;  // +0x10
    VorbisCodebook*          phraseBook; // +0x18
    VorbisCodebook***        partBooks;  // +0x20
    std::int32_t             partVals;   // +0x28
    std::uint32_t            pad2C;
    std::int32_t**           decodemap;  // +0x30
};
static_assert(sizeof(VorbisResidueLook) == 0x38, "VorbisResidueLook size");

extern "C" void* Vorbis_Calloc(void* ctx, std::int32_t count, std::int32_t elemSize); // 0x141D05610
extern "C" void* Vorbis_Malloc(void* ctx, std::int32_t bytes); // 0x141D05690

static inline int BitCountLength(std::uint32_t v) {
    int bits = 0;
    while (v != 0) {
        ++bits;
        v >>= 1;
    }
    return bits;
}

// 0x141D7B060 (611B)
VorbisResidueLook* VorbisResidue_LookInit(
    void* memCtx,
    VorbisDspPtr* dsp,
    const VorbisResidueInfo* info) {
    auto* look = static_cast<VorbisResidueLook*>(Vorbis_Calloc(memCtx, 1, 0x48));
    if (look == nullptr) {
        return nullptr;
    }
    VorbisCodecSetup* setup = dsp->state->codecSetup;
    look->info = info;
    look->parts = info->partitions;
    look->fullBooks = setup->fullBooks;
    look->phraseBook = &setup->fullBooks[info->groupBook];

    const std::int32_t dim = look->phraseBook->dim;
    look->partBooks = static_cast<VorbisCodebook***>(Vorbis_Calloc(memCtx, look->parts, 8));
    if (look->partBooks == nullptr) {
        return nullptr;
    }

    int maxStage = 0;
    int bookCursor = 0;
    for (int j = 0; j < look->parts; ++j) {
        int stages = BitCountLength(info->secondStages[j]);
        if (stages > 0) {
            if (stages > maxStage) {
                maxStage = stages;
            }
            look->partBooks[j] = static_cast<VorbisCodebook**>(Vorbis_Calloc(memCtx, stages, 8));
            if (look->partBooks[j] == nullptr) {
                return nullptr;
            }
            for (int k = 0; k < stages; ++k) {
                if (info->secondStages[j] & (1u << k)) {
                    look->partBooks[j][k] = &setup->fullBooks[info->bookList[bookCursor++]];
                }
            }
        }
    }

    std::int32_t partVals = 1;
    for (int i = 0; i < dim; ++i) {
        partVals *= look->parts;
    }
    look->partVals = partVals;
    look->stages = maxStage;

    look->decodemap = static_cast<std::int32_t**>(Vorbis_Malloc(memCtx, partVals * 8));
    if (look->decodemap == nullptr) {
        return nullptr;
    }
    for (int j = 0; j < partVals; ++j) {
        std::int32_t val = j;
        std::int32_t mult = partVals / look->parts;
        look->decodemap[j] = static_cast<std::int32_t*>(Vorbis_Malloc(memCtx, dim * 4));
        if (look->decodemap[j] == nullptr) {
            return nullptr;
        }
        for (int k = 0; k < dim; ++k) {
            std::int32_t deco = val / mult;
            val -= deco * mult;
            mult /= look->parts;
            look->decodemap[j][k] = deco;
        }
    }
    return look;
}

} // namespace wow
