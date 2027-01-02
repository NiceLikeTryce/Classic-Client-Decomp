#include "wow/sound.h"

#include <cstdint>
#include <malloc.h>

extern "C" {

extern int32_t* sub_140536B54(); // 0x140536b54
extern int32_t sub_141CE0A40(int32_t err); // 0x141ce0a40
extern int32_t sub_141CE26F0(void* reader, uint32_t* sizeOut, void* stream, uint8_t* outDone); // 0x141ce26f0
extern int32_t sub_141D4C4D0(void* stream); // 0x141d4c4d0
extern int32_t sub_141D4C640(void* stream); // 0x141d4c640
extern int32_t sub_141D4C830(void* stream); // 0x141d4c830
extern int32_t sub_141D4C900(void* stream, const void* src); // 0x141d4c900
extern uint64_t sub_141D4C980(void* stream, void* outBuf, uint32_t elemSize, uint32_t count); // 0x141d4c980
extern int32_t sub_141D4CBF0(void* stream, uint32_t targetOffset); // 0x141d4cbf0
extern int32_t sub_141D53C00(const void* info, int32_t flag); // 0x141d53c00
extern void sub_141D553C0(void* ctx, void* dsp, void* info, void* opb, float** pcm, int32_t samples); // 0x141d553c0
extern int32_t sub_141D55720(void* ctx, void* dsp); // 0x141d55720
extern int32_t sub_141D55AE0(void* ctx, void* dsp, void* packet); // 0x141d55ae0
extern void sub_141D578C0(float* out, float** pcm, int32_t prevLen, int32_t curLen,
                          int32_t channels, int32_t nextLen, const void* winA, const void* winB); // 0x141d578c0
extern int64_t sub_141D59030(void* ctx, void* vf, void* page, int64_t bytes); // 0x141d59030
extern int32_t sub_141D70980(const void* page); // 0x141d70980
extern int64_t sub_141D70A80(const void* page); // 0x141d70a80
extern int32_t sub_141D70B50(const void* page); // 0x141d70b50
extern int32_t sub_141D70DA0(void* os, void* packet); // 0x141d70da0
extern void sub_141D70EC0(void* ctx, void* os, void* page); // 0x141d70ec0
extern void* sub_141D71390(void* ctx, void* oy, uint32_t size); // 0x141d71390
extern int32_t sub_141D71710(void* oy, void* page); // 0x141d71710
extern void sub_141D71900(void* oy); // 0x141d71900
extern void sub_141D71920(void* oy, int32_t bytes); // 0x141d71920
extern void sub_141D728B0(void* opb, float** outPtr); // 0x141d728b0
extern float* sub_141D72DB0(void* opb, int32_t mode); // 0x141d72db0
extern int32_t sub_141D73330(void* info, void* packet); // 0x141d73330
extern int32_t sub_141D73580(void* info); // 0x141d73580

namespace {

struct SoundOggPage {
    uint8_t headerData[0x20];
};

struct SoundOggPacket {
    uint8_t packetData[0x30];
};

struct SoundVorbisInfoSlot {
    int32_t version;
    int32_t channels;
    uint8_t rest[0x20];
};

struct SoundVorbisDsp {
    uint8_t pad0[8];
    int32_t isAlt;
    uint8_t pad0C[0x5C];
    SoundVorbisInfoSlot* infos;
    uint8_t pad70[0x10];
    int32_t stage;
    int32_t pad84;
    int32_t altIndex;
    uint8_t pad8C[0x184];
    uint8_t opbState[0x20];
};

struct SoundRiffReaderVtbl {
    uint8_t pad0[8];
    int32_t (*readChunks)(void* reader, uint32_t* sizeOut, void* stream, uint8_t* outDone);
};

struct SoundRiffStream {
    void* memA;
    uint32_t stateA;
    uint8_t pad0C[4];
    void* memB;
    uint32_t stateB;
    uint8_t pad1C[4];
    void* memC;
    uint32_t stateC;
    uint8_t pad2C[4];
    void* memD;
    uint32_t stateD;
    uint8_t pad3C[4];
    void* memE;
    uint32_t stateE;
    uint8_t pad4C[4];
    void* memF;
    uint32_t stateF;
    uint8_t pad5C[4];
    uint8_t flag60;
    uint8_t pad61[0x0B];
    void* ptr6C;
    uint8_t rest[0x40];
};

struct SoundRiffReader {
    SoundRiffReaderVtbl* vtbl;
    void* target;
    uint32_t curOffset;
    uint32_t pad14;
    SoundRiffStream stream;
};

struct SoundRiffTarget {
    uint8_t pad0[0x14];
    uint32_t formatTag;
    void* ptr18;
    void* ptr20;
    uint32_t expectedFormatTag;
    uint8_t pad2C[4];
    void* expected18;
    void* expected20;
    void* chunks[8];
    uint8_t pad80[0x18];
    void* extraChunk;
};

struct SoundChParent {
    uint8_t pad0[0x30];
    uint8_t flags;
    uint8_t pad31[0xC3F];
    void* tokenC70;
};

struct SoundChOwner {
    uint8_t pad0[0x914];
    uint32_t lastErr;
};

struct SoundChSubState {
    uint8_t pad0[0x190];
    uint32_t subCount;
    uint32_t subStatus;
    uint8_t pad198[0x10];
    uint32_t subFlags;
};

struct SoundChData {
    uint8_t pad0[0x1E0];
    SoundChSubState* subState;
};

struct SoundChVtbl {
    uint8_t pad0[0x10];
    uint8_t (*isVirtual)(void* self);
};

struct SoundChObj {
    SoundChVtbl* vtbl;
    uint8_t pad08[0x48];
    uint32_t flags;
    uint8_t pad54[4];
    SoundChData* data;
    uint8_t pad60[0x128];
    SoundChParent* parent;
    uint8_t pad190[0x20];
    SoundChOwner* owner;
    int32_t state;
    uint8_t pad1BC[0x24];
    int32_t errCode;
    uint8_t pad1E4[4];
    void* token1E8;
};

struct SoundOggVf {
    void* datasource;
    uint8_t pad08[8];
    int64_t offset;
    uint8_t pad18[8];
    uint8_t syncState[0x78];
    uint8_t streamState[0x160];
    int32_t currentSerialNo;
    uint8_t pad1FC[0x114];
    int32_t (*readFunc)(void* ptr, uint32_t size, uint32_t nmemb, void* datasource);
    int32_t (*seekFunc)(void* datasource, int64_t offset, int32_t whence);
};

} // namespace

// 0x141D547E0 (506B) - sub_141D547E0
int32_t sub_141D547E0(void* ctx, void* rawDsp, void* packet,
                      int32_t (*decodeCb)(void*, void*, void*)) {
    auto* dsp = static_cast<SoundVorbisDsp*>(rawDsp);
    if (dsp->stage < 2) {
        return -131;
    }
    int32_t err = sub_141D55AE0(ctx, dsp, packet);
    if (err != 0) {
        return err;
    }

    SoundVorbisInfoSlot* info = (dsp->isAlt != 0 && dsp->stage >= 3)
        ? &dsp->infos[dsp->altIndex]
        : &dsp->infos[0];
    int32_t shift = ((info != nullptr) ? sub_141D73580(info) : -131) + 1;
    int32_t channels = info->channels;
    int32_t prevLen = sub_141D53C00(info, 0) >> shift;
    float* winA = sub_141D72DB0(dsp->opbState, 0);

    auto** pcm = static_cast<float**>(_alloca(static_cast<size_t>(channels) * sizeof(float*)));
    for (int32_t ch = 0; ch < channels; ++ch) {
        pcm[ch] = static_cast<float*>(_alloca(static_cast<size_t>(prevLen) * sizeof(float)));
    }

    sub_141D553C0(ctx, dsp, info, dsp->opbState, pcm, prevLen);
    err = decodeCb(ctx, dsp, packet);
    if (err != 0) {
        return err;
    }
    err = sub_141D55720(ctx, dsp);
    if (err != 0) {
        return err;
    }

    SoundVorbisInfoSlot* nextInfo = (dsp->isAlt != 0 && dsp->stage >= 3)
        ? &dsp->infos[dsp->altIndex]
        : &dsp->infos[0];
    int32_t nextChannels = nextInfo->channels;
    int32_t nextLen = sub_141D53C00(nextInfo, 0) >> shift;
    float* winB = sub_141D72DB0(dsp->opbState, 0);
    float* outBuf = nullptr;
    sub_141D728B0(dsp->opbState, &outBuf);
    sub_141D578C0(outBuf, pcm, prevLen, nextLen, channels, nextChannels, winA, winB);
    return 0;
}

// 0x141CE2350 (487B) - sub_141CE2350
int32_t sub_141CE2350(void* rawTarget, const void* srcData) {
    auto* target = static_cast<SoundRiffTarget*>(rawTarget);
    SoundRiffReader reader{};
    reader.target = target;
    reader.vtbl = nullptr;
    int32_t err = sub_141CE0A40(sub_141D4C830(&reader.stream));
    if (err != 0) {
        sub_141D4C4D0(&reader.stream);
        return err;
    }
    err = sub_141CE0A40(sub_141D4C900(&reader.stream, srcData));
    if (err != 0) {
        sub_141D4C4D0(&reader.stream);
        return err;
    }

    uint32_t magic = 0;
    uint32_t chunkSize = 0;
    if (sub_141D4C980(&reader.stream, &magic, 4, 1) != 1 ||
        sub_141D4C980(&reader.stream, &chunkSize, 4, 1) != 1 ||
        magic != 0x46464952U) {
        sub_141D4C4D0(&reader.stream);
        return 5;
    }

    uint32_t endPos = chunkSize + reader.stream.stateA;
    uint8_t done = 0;
    err = sub_141CE26F0(&reader, &chunkSize, &reader.stream, &done);
    if (err != 0) {
        sub_141D4C4D0(&reader.stream);
        return err;
    }
    if (done) {
        if (reader.stream.stateA != endPos) {
            sub_141D4C4D0(&reader.stream);
            return 5;
        }
    } else if (sub_141D4CBF0(&reader.stream, endPos) != 0) {
        sub_141D4C4D0(&reader.stream);
        return 5;
    }

    err = sub_141CE0A40(sub_141D4C640(&reader.stream));
    if (err != 0) {
        sub_141D4C4D0(&reader.stream);
        return err;
    }

    if (target->ptr20 != target->expected20 ||
        target->ptr18 != target->expected18 ||
        target->formatTag != target->expectedFormatTag) {
        sub_141D4C4D0(&reader.stream);
        return 7;
    }

    for (int32_t i = 0; i < 8; ++i) {
        if (i == 3) {
            if (target->chunks[i] != nullptr || target->extraChunk != nullptr) {
                sub_141D4C4D0(&reader.stream);
                return 5;
            }
        } else if (target->chunks[i] == nullptr) {
            sub_141D4C4D0(&reader.stream);
            return 5;
        }
    }

    sub_141D4C4D0(&reader.stream);
    return 0;
}

// 0x141C8BCA0 (464B) - sub_141C8BCA0
uint32_t sub_141C8BCA0(void* rawCh, int32_t* outState, uint32_t* outSubCount,
                       uint8_t* outFlag5, uint8_t* outFlag4) {
    auto* ch = static_cast<SoundChObj*>(rawCh);
    uint32_t result = 0;

    if (outState != nullptr) {
        int32_t st = ch->state;
        *outState = st;
        if (st == 0 && (ch->flags & 0x1U)) {
            *outState = 4;
        }
        if (ch->flags & 0x4U) {
            if (ch->vtbl->isVirtual(ch)) {
                if (*outState == 0 && ch->data != nullptr && !(ch->parent->flags & 0x1U)) {
                    SoundChSubState* sub = ch->data->subState;
                    uint8_t bit4 = 0;
                    if (sub != nullptr) {
                        bit4 = static_cast<uint8_t>((sub->subFlags >> 4) & 1U);
                        uint32_t status = sub->subStatus;
                        if (status != 0 && status != 0x16U) {
                            *outState = 2;
                            result = status;
                            if (ch->owner != nullptr) {
                                ch->owner->lastErr = status;
                            }
                            goto fill_extra;
                        }
                    }
                    if (!(ch->flags & 0x40U) || bit4 != 0) {
                        *outState = 6;
                    }
                }
            } else {
                if (ch->errCode != 0 || ch->token1E8 == ch->parent->tokenC70) {
                    *outState = 6;
                }
            }
        }
    }

fill_extra:
    if (outSubCount != nullptr) {
        if (ch->data != nullptr && ch->data->subState != nullptr && (ch->state & ~4) == 0) {
            *outSubCount = ch->data->subState->subCount;
        } else {
            *outSubCount = 0;
        }
    }
    if (outFlag5 != nullptr) {
        *outFlag5 = 0;
        if (ch->data != nullptr && ch->data->subState != nullptr) {
            *outFlag5 = static_cast<uint8_t>((ch->data->subState->subFlags >> 5) & 1U);
        }
    }
    if (outFlag4 != nullptr) {
        if (ch->data != nullptr && ch->data->subState != nullptr) {
            *outFlag4 = static_cast<uint8_t>((ch->data->subState->subFlags >> 4) & 1U);
        }
    }
    return (ch->owner != nullptr) ? ch->owner->lastErr : result;
}

// 0x141D59330 (454B) - sub_141D59330
int64_t sub_141D59330(void* ctx, void* rawVf, void* info) {
    auto* vf = static_cast<SoundOggVf*>(rawVf);
    int32_t curSerial = vf->currentSerialNo;
    int64_t pcmTotal = 0;
    int32_t prevBlockSize = -1;

    for (;;) {
        SoundOggPage page{};
        int32_t ret = sub_141D71710(vf->syncState, &page);
        if (ret < 0) {
            vf->offset -= ret;
            continue;
        }
        if (ret == 0) {
            *sub_140536B54() = 0;
            if (vf->readFunc == nullptr || vf->datasource == nullptr) {
                break;
            }
            void* dst = sub_141D71390(ctx, vf->syncState, 8500);
            if (dst == nullptr) {
                break;
            }
            int32_t got = vf->readFunc(dst, 1, 8500, vf->datasource);
            if (got > 0) {
                sub_141D71920(vf->syncState, got);
                continue;
            }
            if (got == 0) {
                sub_140536B54();
                break;
            }
            break;
        }

        int64_t prevOff = vf->offset;
        vf->offset = prevOff + ret;
        if (prevOff < 0) {
            break;
        }
        if (sub_141D70980(&page) != 0) {
            break;
        }
        if (sub_141D70B50(&page) != curSerial) {
            continue;
        }

        sub_141D70EC0(ctx, vf->streamState, &page);
        SoundOggPacket pkt{};
        while ((ret = sub_141D70DA0(vf->streamState, &pkt)) != 0) {
            if (ret > 0) {
                int32_t bs = sub_141D73330(info, &pkt);
                if (prevBlockSize != -1) {
                    pcmTotal += (bs + prevBlockSize) >> 2;
                }
                prevBlockSize = bs;
            }
        }

        int64_t granule = sub_141D70A80(&page);
        if (granule != -1) {
            pcmTotal = granule - pcmTotal;
            break;
        }
    }

    return (pcmTotal >= 0) ? pcmTotal : 0;
}

// 0x141D59160 (449B) - sub_141D59160
int64_t sub_141D59160(void* ctx, void* rawVf, const int32_t* serialList,
                      int32_t serialCount, int32_t* outSerial, int64_t* outGranule) {
    auto* vf = static_cast<SoundOggVf*>(rawVf);
    int64_t searchEnd = vf->offset;
    int64_t matchOff = -1;
    int64_t lastOff = -1;
    int32_t lastSerial = -1;
    int64_t lastGranule = -1;

    for (;;) {
        int64_t seekPos = (searchEnd - 8500 >= 0) ? (searchEnd - 8500) : 0;
        if (vf->datasource == nullptr) {
            return -129;
        }
        if (vf->seekFunc == nullptr || vf->seekFunc(vf->datasource, seekPos, 0) == -1) {
            return -128;
        }
        vf->offset = seekPos;
        sub_141D71900(vf->syncState);

        while (vf->offset < searchEnd) {
            SoundOggPage page{};
            int64_t pOff = sub_141D59030(ctx, vf, &page, searchEnd - vf->offset);
            if (pOff == -128) {
                return -128;
            }
            if (pOff == -139) {
                return -139;
            }
            if (pOff < 0) {
                break;
            }
            lastOff = pOff;
            lastSerial = sub_141D70B50(&page);
            lastGranule = sub_141D70A80(&page);
            if (lastSerial == *outSerial) {
                matchOff = pOff;
                *outGranule = lastGranule;
            }
            int32_t hit = 0;
            if (serialList != nullptr && serialCount != 0) {
                for (int32_t i = 0; i < serialCount; ++i) {
                    if (serialList[i] == lastSerial) {
                        hit = 1;
                        break;
                    }
                }
            }
            if (!hit) {
                matchOff = -1;
            }
        }

        if (lastOff != -1) {
            break;
        }
        searchEnd = seekPos;
    }

    if (matchOff >= 0) {
        return matchOff;
    }
    *outSerial = lastSerial;
    *outGranule = lastGranule;
    return lastOff;
}

} // extern "C"
