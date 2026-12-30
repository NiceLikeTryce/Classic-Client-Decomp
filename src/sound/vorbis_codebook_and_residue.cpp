#include "wow/sound.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

struct VorbisCodebookLite {
    std::uint8_t pad00[52];
    std::int8_t dim;
    std::uint8_t pad35[11];
};
static_assert(sizeof(VorbisCodebookLite) == 64, "VorbisCodebookLite size");

struct VorbisCodecSetup {
    std::int32_t blockSizes[2];
    std::uint8_t pad08[24];
    std::int32_t bookCount;
    std::uint8_t pad24[36];
    VorbisCodebookLite* books;
};
static_assert(offsetof(VorbisCodecSetup, books) == 72, "books offset");

struct VorbisInfoLite {
    std::uint8_t pad00[32];
    VorbisCodecSetup* setup;
};
static_assert(offsetof(VorbisInfoLite, setup) == 32, "setup offset");

struct VorbisDspStateLite {
    VorbisInfoLite* vi;
    std::uint8_t pad08[32];
    std::int32_t mode;
};
static_assert(offsetof(VorbisDspStateLite, mode) == 40, "mode offset");

struct VorbisBlockLite {
    std::uint8_t pad00[8];
    std::uint8_t opb[40];
    std::uint8_t pad30[4];
    std::int32_t pcmEnd;
};
static_assert(offsetof(VorbisBlockLite, pcmEnd) == 52, "pcmEnd offset");

struct VorbisResidueInfo {
    std::int32_t type;
    std::int8_t* secondStages;
    std::uint8_t* partBooks;
    std::int32_t begin;
    std::int32_t end;
    std::int32_t grouping;
    std::uint8_t partitions;
    std::uint8_t groupBook;
    std::int8_t stages;
};
static_assert(offsetof(VorbisResidueInfo, begin) == 24, "begin offset");
static_assert(offsetof(VorbisResidueInfo, stages) == 38, "stages offset");

struct VorbisResidue2Look {
    std::int32_t* info;
    std::uint8_t pad08[4];
    std::int32_t stages;
    std::uint8_t pad10[8];
    std::int32_t* phraseBook;
    std::uint64_t** partBooks;
    std::uint8_t pad28[8];
    std::int32_t** decodemap;
};
static_assert(offsetof(VorbisResidue2Look, phraseBook) == 24, "phraseBook offset");
static_assert(offsetof(VorbisResidue2Look, decodemap) == 48, "decodemap offset");

extern "C" {
std::int32_t sub_141D5A270(void* buf, std::int32_t bits);
void sub_141D5A060(void* buf, std::int32_t bits);
std::uint32_t sub_141D5A0B0(void* buf);

std::int32_t cfg2_141d74e70(const VorbisCodebookLite* book, VorbisBlockLite* vb);
std::int32_t sub_141D745B0(std::uint64_t book, std::uint64_t* in, std::int32_t offset, std::int32_t ch, VorbisBlockLite* vb, std::int32_t n);
std::int32_t sub_141D742B0(const VorbisCodebookLite* book, std::uint64_t out, VorbisBlockLite* vb, std::int32_t n);
std::int32_t sub_141D744B0(const VorbisCodebookLite* book, std::uint64_t out, VorbisBlockLite* vb, std::int32_t n);

void* sub_141D72DE0(void* dsp, VorbisBlockLite* vb, std::uint32_t bytes);
std::int32_t sub_141D6F750(const std::int32_t* phraseBook, void* opb);
std::int32_t vorbis_book_decodevv_add(std::uint64_t book, std::uint64_t in, std::int32_t offset, std::int32_t ch, void* opb, std::int32_t n);
}

static inline std::int32_t BitWidthU32(std::uint32_t v) noexcept {
    std::int32_t bits = 0;
    while (v != 0u) {
        ++bits;
        v >>= 1;
    }
    return bits;
}

} // namespace

// 0x141D75300 (3278B) VorbisCodebookHeaderSizeEstimate
std::int32_t VorbisCodebookHeaderSizeEstimate(void* opb) {
    if (sub_141D5A270(opb, 24) != 0x564342) {
        return -1;
    }

    const std::int32_t dim = sub_141D5A270(opb, 16);
    const std::int32_t entries = sub_141D5A270(opb, 24);
    if (entries == -1) {
        return -1;
    }

    std::int32_t used = 0;
    std::int32_t maxLen = 0;
    const std::int32_t ordered = sub_141D5A270(opb, 1);

    if (ordered == 1) {
        std::int32_t curLen = sub_141D5A270(opb, 5) + 1;
        std::int32_t pos = 0;
        while (pos < entries) {
            const std::int32_t num = sub_141D5A270(opb, BitWidthU32(static_cast<std::uint32_t>(entries - pos)));
            if (num == -1) {
                return -1;
            }
            for (std::int32_t i = 0; i < num && pos < entries; ++i) {
                ++pos;
            }
            maxLen = curLen++;
        }
        used = entries;
    } else if (ordered == 0) {
        if (sub_141D5A270(opb, 1) != 0) {
            for (std::int32_t i = 0; i < entries; ++i) {
                if (sub_141D5A270(opb, 1) != 0) {
                    const std::int32_t len = sub_141D5A270(opb, 5);
                    if (len == -1) {
                        return -1;
                    }
                    ++used;
                    if (len + 1 > maxLen) {
                        maxLen = len + 1;
                    }
                }
            }
        } else {
            used = entries;
            for (std::int32_t i = 0; i < entries; ++i) {
                const std::int32_t len = sub_141D5A270(opb, 5);
                if (len == -1) {
                    return -1;
                }
                if (len + 1 > maxLen) {
                    maxLen = len + 1;
                }
            }
        }
    } else {
        return -1;
    }

    const std::int32_t mapType = sub_141D5A270(opb, 4);
    std::int32_t quantBits = 0;
    if (mapType > 0) {
        sub_141D5A060(opb, 32);
        sub_141D5A060(opb, 32);
        quantBits = sub_141D5A270(opb, 4) + 1;
        sub_141D5A060(opb, 1);
    }

    if (mapType == 1) {
        const std::int32_t bits = BitWidthU32(static_cast<std::uint32_t>(entries));
        std::uint32_t r = static_cast<std::uint32_t>(entries) >> ((dim - 1) * (bits - 1) / dim);
        while (true) {
            std::int32_t lo = 1;
            std::int32_t hi = 1;
            for (std::int32_t d = 0; d < dim; ++d) {
                lo *= static_cast<std::int32_t>(r);
                hi *= static_cast<std::int32_t>(r + 1u);
            }
            if (lo > entries) {
                --r;
            } else if (hi > entries) {
                break;
            } else {
                ++r;
            }
        }
        for (std::uint32_t i = 0; i < r; ++i) {
            sub_141D5A060(opb, quantBits);
        }
    } else if (mapType == 2) {
        const std::int32_t count = dim * entries;
        for (std::int32_t i = 0; i < count; ++i) {
            sub_141D5A060(opb, quantBits);
        }
    }

    const std::uint32_t codeBytes = static_cast<std::uint32_t>((maxLen > 16) ? (4 * used + 19) : (2 * used + 17)) & 0xFFFFFFF0u;
    const std::uint32_t valBytes = (mapType != 0 && dim * quantBits <= 8)
        ? static_cast<std::uint32_t>(used)
        : static_cast<std::uint32_t>(2 * used);
    const std::uint32_t base = (((codeBytes + valBytes + 3u) & 0xFFFFFFFCu) + static_cast<std::uint32_t>(used) + 3u) & 0xFFFFFFFCu;

    std::int32_t shift = BitWidthU32(static_cast<std::uint32_t>(used)) - 4;
    if (shift < 5) {
        shift = 5;
    } else if (shift > 8) {
        shift = 8;
    }

    if (sub_141D5A0B0(opb) != 0u) {
        return -1;
    }
    return static_cast<std::int32_t>((base + (2u << shift) + 3u) & 0xFFFFFFFCu);
}

// 0x141D76A80 (1600B) VorbisFloorResidueDecodePass
std::int32_t VorbisFloorResidueDecodePass(
    VorbisDspStateLite* dsp,
    VorbisBlockLite* vb,
    const VorbisResidueInfo* info,
    std::uint64_t* in,
    const std::int32_t* nonzero,
    std::int32_t ch) {
    VorbisCodecSetup* setup = dsp->vi->setup;
    const std::int32_t n = setup->blockSizes[dsp->mode];
    const VorbisCodebookLite* phraseBook = &setup->books[info->groupBook];
    const std::int32_t samplesPerPart = phraseBook->dim;
    const std::int32_t partSize = info->grouping;

    if (info->type < 2) {
        const std::int32_t end = (info->end < (n >> 1)) ? info->end : (n >> 1);
        const std::int32_t span = end - info->begin;
        if (span <= 0 || ch <= 0) {
            return 0;
        }
        std::int32_t usedCh = 0;
        for (std::int32_t i = 0; i < ch; ++i) {
            if (nonzero[i]) {
                in[usedCh++] = in[i];
            }
        }
        if (usedCh == 0) {
            return 0;
        }
        const std::int32_t partWords = (span / partSize + samplesPerPart - 1) / samplesPerPart;
        std::int8_t* partClass = static_cast<std::int8_t*>(
            sub_141D72DE0(dsp, vb, static_cast<std::uint32_t>(usedCh * partWords * samplesPerPart)));
        if (!partClass) {
            return 0;
        }
        for (std::int32_t s = 0; s < info->stages; ++s) {
            for (std::int32_t i = 0, l = 0; i < span / partSize; ++l) {
                if (s == 0) {
                    for (std::int32_t j = 0; j < usedCh; ++j) {
                        std::int32_t temp = cfg2_141d74e70(phraseBook, vb);
                        if (temp == -1) {
                            return 0;
                        }
                        std::int8_t* row = partClass + (j * partWords + l) * samplesPerPart;
                        for (std::int32_t k = samplesPerPart - 1; k >= 0; --k) {
                            row[k] = static_cast<std::int8_t>(temp % info->partitions);
                            temp /= info->partitions;
                        }
                    }
                }
                for (std::int32_t k = 0; k < samplesPerPart && i < span / partSize; ++k, ++i) {
                    for (std::int32_t j = 0; j < usedCh; ++j) {
                        const std::int32_t vqClass = partClass[(j * partWords + l) * samplesPerPart + k];
                        if ((info->secondStages[vqClass] & (1 << s)) != 0) {
                            const VorbisCodebookLite* stageBook = &setup->books[info->partBooks[vqClass * 8 + s]];
                            const std::uint64_t dst = in[j] + 4ull * static_cast<std::uint64_t>(i * partSize + info->begin);
                            const std::int32_t rc = info->type
                                ? sub_141D742B0(stageBook, dst, vb, partSize)
                                : sub_141D744B0(stageBook, dst, vb, partSize);
                            if (rc == -1) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    const std::int32_t maxEnd = (ch * n) >> 1;
    const std::int32_t end = (info->end < maxEnd) ? info->end : maxEnd;
    const std::int32_t span = end - info->begin;
    if (span <= 0) {
        return 0;
    }
    bool anyNonzero = false;
    for (std::int32_t i = 0; i < ch; ++i) {
        if (nonzero[i]) {
            anyNonzero = true;
            break;
        }
    }
    if (!anyNonzero) {
        return 0;
    }
    const std::int32_t partVals = span / partSize;
    const std::int32_t partWords = (partVals + samplesPerPart - 1) / samplesPerPart;
    std::int8_t* partClass = static_cast<std::int8_t*>(
        sub_141D72DE0(dsp, vb, static_cast<std::uint32_t>(partWords * samplesPerPart)));
    if (!partClass) {
        return 0;
    }
    const std::int32_t beginPerCh = info->begin / ch;
    const std::int32_t stepPerCh = partSize / ch;
    for (std::int32_t s = 0; s < info->stages; ++s) {
        for (std::int32_t i = 0, l = 0; i < partVals; ++l) {
            if (s == 0) {
                std::int32_t temp = cfg2_141d74e70(phraseBook, vb);
                if (temp == -1) {
                    return 0;
                }
                std::int8_t* row = partClass + l * samplesPerPart;
                for (std::int32_t k = samplesPerPart - 1; k >= 0; --k) {
                    row[k] = static_cast<std::int8_t>(temp % info->partitions);
                    temp /= info->partitions;
                }
            }
            for (std::int32_t k = 0; k < samplesPerPart && i < partVals; ++k, ++i) {
                const std::int32_t vqClass = partClass[l * samplesPerPart + k];
                if ((info->secondStages[vqClass] & (1 << s)) != 0) {
                    const std::uint64_t stageBook = reinterpret_cast<std::uint64_t>(&setup->books[info->partBooks[vqClass * 8 + s]]);
                    if (sub_141D745B0(stageBook, in, beginPerCh + i * stepPerCh, ch, vb, stepPerCh) == -1) {
                        return 0;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x141D7C0F0 (1578B) VorbisResidue2InverseDecode
std::int32_t VorbisResidue2InverseDecode(
    void* dsp,
    VorbisBlockLite* vb,
    const VorbisResidue2Look* look,
    std::uint64_t in,
    const std::int32_t* nonzero,
    std::int32_t ch) {
    const std::int32_t* info = look->info;
    const std::int32_t partSize = info[2];
    const std::int32_t samplesPerPart = *look->phraseBook;
    const std::int32_t maxEnd = (vb->pcmEnd * ch) >> 1;
    const std::int32_t end = (info[1] < maxEnd) ? info[1] : maxEnd;
    const std::int32_t span = end - info[0];
    if (span <= 0) {
        return 0;
    }

    const std::int32_t partVals = span / partSize;
    const std::int32_t partWords = (partVals + samplesPerPart - 1) / samplesPerPart;
    auto** partWord = static_cast<std::int32_t**>(
        sub_141D72DE0(dsp, vb, static_cast<std::uint32_t>(8 * partWords)));
    if (!partWord) {
        return -1;
    }

    bool anyNonzero = false;
    for (std::int32_t i = 0; i < ch; ++i) {
        if (nonzero[i]) {
            anyNonzero = true;
            break;
        }
    }
    if (!anyNonzero) {
        return 0;
    }

    for (std::int32_t s = 0; s < look->stages; ++s) {
        for (std::int32_t i = 0, l = 0; i < partVals; ++l) {
            if (s == 0) {
                const std::int32_t temp = sub_141D6F750(look->phraseBook, vb->opb);
                if (temp == -1 || !look->decodemap[temp]) {
                    return 0;
                }
                partWord[l] = look->decodemap[temp];
            }
            for (std::int32_t k = 0; k < samplesPerPart && i < partVals; ++k, ++i) {
                const std::int32_t vqClass = partWord[l][k];
                if (_bittest(reinterpret_cast<const long*>(&info[vqClass + 5]), s)) {
                    const std::uint64_t stageBook = look->partBooks[vqClass][s];
                    if (stageBook != 0) {
                        if (vorbis_book_decodevv_add(stageBook, in, i * partSize + info[0], ch, vb->opb, partSize) == -1) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

} // namespace wow
