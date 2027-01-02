#include "wow/sound.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::i32;
using wow::f32;
using wow::f64;

extern u32 sub_141D2F8F0(void* reader, i32 bits); // 0x141D2F8F0
extern u32 sub_141D2F980(void* reader, i32 bits); // 0x141D2F980
extern float sub_140546330(float value); // 0x140546330
extern f64 sub_140544720(f64 base, f64 exp); // 0x140544720
extern void sub_141C939A0(void* channelCtrl, f32 volume); // 0x141C939A0
extern void sub_141D2C4C0(f32* outBuf, f32* overlapA, f32* overlapB, const f32* window, const f32* inBuf); // 0x141D2C4C0
extern void sub_141D2BF40(f32* outBuf, f32* overlapA, f32* overlapB, const f32* window, const f32* inBuf); // 0x141D2BF40
extern void sub_141CA01D0(char* dst, const char* src, u32 maxLen); // 0x141CA01D0
extern void sub_141C8A3A0(void* member); // 0x141C8A3A0
extern void sub_141C8F510(void* member); // 0x141C8F510
extern void sub_141CA1CB0(void* member); // 0x141CA1CB0
extern void sub_141CDDCA0(void* member); // 0x141CDDCA0
extern void sub_141CDDCE0(void* member); // 0x141CDDCE0
extern void sub_141CDE030(void* member); // 0x141CDE030
extern void sub_141CDE4D0(void* member); // 0x141CDE4D0
extern void sub_141CA1180(void* member); // 0x141CA1180
extern void sub_141CDFF60(void* member); // 0x141CDFF60

extern f32 g_sndEnvScaleA_14285EAB4; // 0x14285EAB4
extern f32 g_sndEnvScaleB_14276E40C; // 0x14276E40C
extern f32 g_sndEnvScaleC_1425E485C; // 0x1425E485C
extern f32 g_sndEnvScaleD_1427C6A3C; // 0x1427C6A3C
extern f64 g_sndEnvPowBase_1426D8C50; // 0x1426D8C50
extern f32 g_sndEnvDbScale_14285EAB8; // 0x14285EAB8
extern f32 g_sndMsPerSec_1425E6D84; // 0x1425E6D84
extern const char g_sndEmptyStr_1425E1A15[]; // 0x1425E1A15
extern u32 g_sndMp3ScaleTable_14328CA70[]; // 0x14328CA70
extern i32 g_sndMp3RegionTable_142BD42F0[]; // 0x142BD42F0
extern f32 g_sndImdctWinA_14328C1F0[]; // 0x14328C1F0
extern f32 g_sndImdctWinB_14328C430[]; // 0x14328C430
extern f32 g_sndImdctWinC_14328C310[]; // 0x14328C310
extern f32 g_sndImdctWinD_14328C550[]; // 0x14328C550
extern void* g_sndSystemVtbl_142859120[]; // 0x142859120
extern void* g_sndSubObjVtbl_142859110[]; // 0x142859110
extern void* g_sndMixGroupVtbl_1428590F0[]; // 0x1428590F0

namespace {

struct FmodMp3BitCursor {
    u8 pad00[0x2448];          // +0x0000
    f32 overlapBuf[2][2][576]; // +0x2448 (stride 0x900 per pair)
    u8 pad4848[0x60];          // +0x4848
    i32 bitPos;                // +0x48A8
    i32 pad48ac;               // +0x48AC
    const u8* bytePtr;         // +0x48B0
    i32 flipIdx[4];            // +0x48B8
};

struct FmodMp3DecoderCtx {
    u8 pad00[0x1F0];           // +0x000
    FmodMp3BitCursor* cursor;  // +0x1F0
};

struct FmodMp3ChannelGranule {
    i32 pad00[3];              // +0x00
    i32 part23Len;             // +0x0C
    i32 bigValues;             // +0x10
    i32 globalGain;            // +0x14
    i32 scalefacCompress;      // +0x18
    i32 windowSwitching;       // +0x1C
    i32 blockType;             // +0x20
    i32 mixedBlockFlag;        // +0x24
    i32 tableSelect[3];        // +0x28
    i32 subblockGain[3];       // +0x34 -> Wait: at +0x50-0x28=+0x28
    i32 region0Count;          // +0x40
    i32 region1Count;          // +0x44
    i32 regionEnd;             // +0x48
    i32 preflag;               // +0x4C
    i32 scalefacScale;         // +0x50
    i32 count1TableSelect;     // +0x54
    i32 scfsi;                 // +0x58
    i32 pad5c;                 // +0x5C
    u32* tablePtrs[3];         // +0x60
    u32* gainTablePtr;         // +0x78
    u8 pad80[0x70];            // +0x80
};
static_assert(sizeof(FmodMp3ChannelGranule) == 0xF0, "FmodMp3ChannelGranule must be 0xF0 bytes");

struct FmodMp3SideInfo {
    i32 mainDataBegin;         // +0x00
    i32 privateBits;           // +0x04
    FmodMp3ChannelGranule gr[2]; // +0x08
};

static inline i32 mp3_read_bit(FmodMp3BitCursor* cur) {
    const u8 rawByte = *cur->bytePtr;
    const i32 shift = cur->bitPos;
    const u8 shifted = static_cast<u8>(rawByte << shift);
    cur->bitPos = shift + 1;
    cur->bytePtr += cur->bitPos >> 3;
    cur->bitPos &= 7;
    return static_cast<i32>(shifted >> 7);
}

struct FmodImdctParams {
    u8 pad00[0x10];            // +0x00
    i32 blockType;             // +0x10
    i32 mixedBlockFlag;        // +0x14
    u8 pad18[0x28];            // +0x18
    i32 numBands;              // +0x40
};

struct FmodEnvSegment {
    f32 duration;              // +0x00
    f32 startVal;              // +0x04
    f32 endVal;                // +0x08
};

struct FmodVoiceParent {
    u8 pad00[0x3CC];           // +0x000
    i32 baseVol;               // +0x3CC
    i32 modVol;                // +0x3D0
    u8 sustainRelease;         // +0x3D4
};

struct FmodVoiceChannelIface {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9();
    virtual void get_volume(f32* outVol, i32 a, i32 b, void* extra); // +0x50
};

struct FmodEnvVoice {
    u8 pad00[0x20];            // +0x000
    u8 channelCtrl[0x2A8];     // +0x020
    f32 fadeStart;             // +0x2C8
    f32 fadeCurrent;           // +0x2CC
    f32 fadeRate;              // +0x2D0
    u8 pad2d4[0x38];           // +0x2D4
    FmodEnvSegment segs[3];    // +0x30C (index 0x41 * 12 = 0x30C)
    i32 stageIdx;              // +0x330
    f32 stagePos;              // +0x334
    f32 sustainLevel;          // +0x338
    f32 envScale;              // +0x33C
    u8 envActive;              // +0x340
    u8 pad341[0x07];           // +0x341
    FmodVoiceChannelIface* iface; // +0x348
    u8 flagA;                  // +0x350
    u8 flagB;                  // +0x351
    u8 pad352[0x02];           // +0x352
    i32 extraGain;             // +0x354
    u8 pad358[0x14];           // +0x358
    f32 fadeScale;             // +0x36C
    u8 pad370[0x04];           // +0x370
    u8 hasRelease;             // +0x374
    u8 pad375[0x03];           // +0x375
    i32 noteGain;              // +0x378
    u8 pad37c[0x0C];           // +0x37C
    FmodVoiceParent* parent;   // +0x388
};

struct FmodSoundTagInfo {
    u8 pad00[0x20];            // +0x00
    const char* name;          // +0x20
    u8 pad28[0x08];            // +0x28
    u32 length;                // +0x30
};

struct FmodSoundFormatInfo {
    u8 pad00[0x28];            // +0x00
    i32 format;                // +0x28
    u8 pad2c[0x34];            // +0x2C
    i32 channels;              // +0x60
    u32 pad64;                 // +0x64
    f32 sampleRate;            // +0x68
};

struct FmodListHead {
    FmodListHead* next;        // +0x00
    FmodListHead* prev;        // +0x08
    u64 count;                 // +0x10
};

struct FmodListHeadExt {
    FmodListHead head;         // +0x00
    i32 tagId;                 // +0x18
    u32 pad1c;                 // +0x1C
};

struct FmodSystemInitState {
    void* vtbl;                // +0x0000
    FmodListHead mainList;     // +0x0008
    u8 pad0020[0x0018];        // +0x0020
    u8 member38[0x0218];       // +0x0038
    u8 member250[0x02A0];      // +0x0250
    u8 member4f0[0x02A0];      // +0x04F0
    FmodListHeadExt taggedList;// +0x0790
    u8 pad07b0[0x0488];        // +0x07B0
    u8 memberC38[0x0040];      // +0x0C38
    void* subVtbl;             // +0x0C78
    u8 pad0c80[0x0C20];        // +0x0C80
    FmodListHead list18A0;     // +0x18A0
    FmodListHead list18B8;     // +0x18B8
    u8 pad18d0[0x0808];        // +0x18D0
    u8 hashBuckets[0x200 * 0x38]; // +0x20D8
    FmodListHead list90D8;     // +0x90D8
    u8 pad90f0[0x0020];        // +0x90F0
    FmodListHead list9110;     // +0x9110
    u8 pad9128[0x0028];        // +0x9128
    FmodListHead list9150;     // +0x9150
    u8 pad9168[0x0010];        // +0x9168
    u8 slotGroup[5][0x70];     // +0x9178
    u8 pad93a8[0x01B8];        // +0x93A8
    u8 member9560[0x0058];     // +0x9560
    void* mixVtbl;             // +0x95B8
    FmodListHead mixListA;     // +0x95C0
    u8 pad95d8[0x0038];        // +0x95D8
    FmodListHead mixListB;     // +0x9610
    u8 pad9628[0x0010];        // +0x9628
    f32 gain0;                 // +0x9638
    f32 gain1;                 // +0x963C
    u64 mixPtr;                // +0x9640
    f32 gain2;                 // +0x9648
    f32 gain3;                 // +0x964C
    f32 gain4;                 // +0x9650
    f32 gain5;                 // +0x9654
    u8 pad9658[0x0010];        // +0x9658
    FmodListHead mixListC;     // +0x9668
    FmodListHead mixListD;     // +0x9680
    u8 pad9698[0x0008];        // +0x9698
    u64 mixOwner;              // +0x96A0
    i32 mixFlags;              // +0x96A8
    u8 pad96ac[0x006C];        // +0x96AC
    u8 member9718[0x0020];     // +0x9718
    u8 member9738[0x01D8];     // +0x9738
    u8 member9910[0x0268];     // +0x9910
    FmodListHead tailListA;    // +0x9B78
    u8 pad9b90[0x0010];        // +0x9B90
    FmodListHead tailListB;    // +0x9BA0
    u8 member9bb8[0x0170];     // +0x9BB8
    u8 member9d28[0x0520];     // +0x9D28
    u8 memberA248[0x01D0];     // +0xA248
    u8 memberA418[0x0038];     // +0xA418
    u8 memberA450[0x0260];     // +0xA450
    u8 memberA6B0[0x0040];     // +0xA6B0
};

static inline void init_empty_list(FmodListHead* list) {
    list->next = list;
    list->prev = list;
    list->count = 0u;
}

} // namespace

// 0x141D2B0E0 (991B) - Sound_Mp3ReadSideInfo
i32 Sound_Mp3ReadSideInfo(FmodMp3DecoderCtx* ctx, FmodMp3SideInfo* outInfo, i32 channels, i32 isIntensity, i32 sampleRateIdx) {
    outInfo->mainDataBegin = static_cast<i32>(sub_141D2F8F0(ctx, 8));
    if (channels == 1) {
        outInfo->privateBits = mp3_read_bit(ctx->cursor);
    } else {
        outInfo->privateBits = static_cast<i32>(sub_141D2F980(ctx, 2));
    }
    const i32 srBase = sampleRateIdx * 9 * 8;
    for (i32 ch = 0; ch < channels; ++ch) {
        FmodMp3ChannelGranule* g = &outInfo->gr[ch];
        g->part23Len = static_cast<i32>(sub_141D2F8F0(ctx, 12));
        g->bigValues = static_cast<i32>(sub_141D2F980(ctx, 9));
        if (static_cast<u32>(g->bigValues) > 0x120u) {
            return 0x13;
        }
        const u32 gainIdx = sub_141D2F980(ctx, 8);
        u32* gainPtr = g_sndMp3ScaleTable_14328CA70 - gainIdx;
        if (isIntensity != 0) {
            gainPtr += 2;
        }
        g->gainTablePtr = gainPtr;
        g->globalGain = static_cast<i32>(sub_141D2F8F0(ctx, 9));
        if (mp3_read_bit(ctx->cursor) != 0) {
            g->windowSwitching = 1;
            g->blockType = static_cast<i32>(sub_141D2F980(ctx, 2));
            g->mixedBlockFlag = mp3_read_bit(ctx->cursor);
            g->tableSelect[0] = static_cast<i32>(sub_141D2F980(ctx, 5));
            g->tableSelect[1] = static_cast<i32>(sub_141D2F980(ctx, 5));
            g->tableSelect[2] = 0;
            for (i32 sb = 0; sb < 3; ++sb) {
                const u32 rawSub = sub_141D2F980(ctx, 3);
                g->tablePtrs[sb] = gainPtr + (rawSub << 3);
            }
            if (g->blockType == 0) {
                return 0x13;
            }
            if (g->blockType == 2) {
                g->region0Count = 0x12;
            } else {
                g->region0Count = (sampleRateIdx == 8) ? 0x36 : 0x1B;
            }
            g->region1Count = 0x120;
        } else {
            g->tableSelect[0] = static_cast<i32>(sub_141D2F980(ctx, 5));
            g->tableSelect[1] = static_cast<i32>(sub_141D2F980(ctx, 5));
            g->tableSelect[2] = static_cast<i32>(sub_141D2F980(ctx, 4));
            const i32 r0 = static_cast<i32>(sub_141D2F980(ctx, 4));
            const i32 r1 = static_cast<i32>(sub_141D2F980(ctx, 3));
            g->region0Count = g_sndMp3RegionTable_142BD42F0[srBase + r0 + 1] >> 1;
            g->region1Count = g_sndMp3RegionTable_142BD42F0[srBase + r0 + r1 + 2] >> 1;
            g->windowSwitching = 0;
            g->blockType = 0;
        }
        g->scalefacScale = mp3_read_bit(ctx->cursor);
        g->count1TableSelect = mp3_read_bit(ctx->cursor);
    }
    return 0;
}

// 0x141D00D00 (868B) - Sound_UpdateEnvelopeVoice
i32 Sound_UpdateEnvelopeVoice(FmodEnvVoice* voice) {
    f32 envVal = 0.0f;
    if (voice->envActive != 0) {
        if (voice->hasRelease != 0 && voice->parent->sustainRelease == 0 && voice->stageIdx != 2) {
            const i32 st = voice->stageIdx;
            const FmodEnvSegment& seg = voice->segs[st];
            f32 level = seg.startVal;
            if (seg.duration > 0.0f && voice->stagePos <= seg.duration) {
                level = ((seg.endVal - seg.startVal) / seg.duration) * voice->stagePos + seg.startVal;
            }
            if (st == 1 && voice->sustainLevel > level) {
                level = voice->sustainLevel;
            }
            voice->stageIdx = 2;
            const f32 span = voice->segs[0].endVal - voice->segs[0].startVal;
            const f32 relDur = voice->segs[0].duration;
            if (span != 0.0f && relDur != 0.0f) {
                voice->stagePos = ((level - voice->segs[0].startVal) * relDur) / span;
            } else {
                voice->stagePos = 0.0f;
            }
        }
        i32 cur = voice->stageIdx;
        while (cur < 3 && voice->stagePos >= voice->segs[cur].duration) {
            if (cur == 1 && voice->sustainLevel > 0.0f &&
                (voice->hasRelease == 0 || voice->parent->sustainRelease != 0)) {
                voice->stagePos = voice->segs[0].duration;
                break;
            }
            voice->stagePos -= voice->segs[cur].duration;
            ++cur;
            voice->stageIdx = cur;
        }
        if (cur >= 3) {
            envVal = 0.0f;
            voice->envActive = 0;
        } else {
            const FmodEnvSegment& seg = voice->segs[cur];
            if (seg.duration > 0.0f) {
                envVal = ((seg.endVal - seg.startVal) / seg.duration) * voice->stagePos + seg.startVal;
            } else {
                envVal = seg.startVal;
            }
            if (cur == 1 && voice->sustainLevel > envVal) {
                envVal = voice->sustainLevel;
            }
            envVal *= voice->envScale;
        }
    }
    const f32 parentVol = static_cast<f32>(voice->parent->baseVol) *
                          static_cast<f32>(voice->parent->modVol) * g_sndEnvScaleA_14285EAB4;
    const f32 noteGain = static_cast<f32>(voice->noteGain) *
                         static_cast<f32>(voice->flagA) * g_sndEnvScaleB_14276E40C;
    const f32 attn = static_cast<f32>(voice->flagB) * g_sndEnvScaleC_1425E485C;
    const f32 extra = static_cast<f32>(voice->extraGain);
    f32 fadeGain = 0.0f;
    if (voice->fadeCurrent >= voice->fadeStart) {
        const f32 arg = (voice->fadeCurrent - voice->fadeStart) * g_sndEnvScaleD_1427C6A3C * voice->fadeRate;
        fadeGain = sub_140546330(arg) * voice->fadeScale;
    }
    f32 baseVol = 0.0f;
    voice->iface->get_volume(&baseVol, 0, 0, nullptr);
    const f32 totalDb = (parentVol + envVal + noteGain + extra - attn + fadeGain) * g_sndEnvDbScale_14285EAB8;
    const f32 lin = static_cast<f32>(sub_140544720(g_sndEnvPowBase_1426D8C50, static_cast<f64>(totalDb)));
    sub_141C939A0(voice->channelCtrl, lin * baseVol);
    return 0;
}

// 0x141D2B4C0 (808B) - Sound_Mp3ImdctOverlap
i32 Sound_Mp3ImdctOverlap(FmodMp3DecoderCtx* ctx, f32* inSpec, f32* outPcm, i32 chIdx, const FmodImdctParams* params) {
    FmodMp3BitCursor* cur = ctx->cursor;
    const i32 prevFlip = cur->flipIdx[chIdx];
    const i32 nextFlip = 1 - prevFlip;
    cur->flipIdx[chIdx] = nextFlip;
    f32* prevBuf = cur->overlapBuf[prevFlip][chIdx];
    f32* nextBuf = cur->overlapBuf[nextFlip][chIdx];
    i32 sb = 0;
    if (params->mixedBlockFlag != 0) {
        sub_141D2C4C0(inSpec, prevBuf, nextBuf, g_sndImdctWinA_14328C1F0, outPcm);
        sub_141D2C4C0(inSpec + 18, prevBuf + 18, nextBuf + 18, g_sndImdctWinB_14328C430, outPcm + 1);
        prevBuf += 36;
        nextBuf += 36;
        outPcm += 2;
        sb = 2;
    }
    if (params->blockType == 2) {
        while (sb < params->numBands) {
            sub_141D2BF40(inSpec + sb * 18, prevBuf, nextBuf, g_sndImdctWinC_14328C310, outPcm);
            sub_141D2BF40(inSpec + (sb + 1) * 18, prevBuf + 18, nextBuf + 18, g_sndImdctWinD_14328C550, outPcm + 1);
            sb += 2;
            outPcm += 2;
            prevBuf += 36;
            nextBuf += 36;
        }
    } else {
        const i32 winIdx = params->blockType * 36;
        const f32* winA = g_sndImdctWinA_14328C1F0 + winIdx;
        const f32* winB = g_sndImdctWinB_14328C430 + winIdx;
        while (sb < params->numBands) {
            sub_141D2C4C0(inSpec + sb * 18, prevBuf, nextBuf, winA, outPcm);
            sub_141D2C4C0(inSpec + (sb + 1) * 18, prevBuf + 18, nextBuf + 18, winB, outPcm + 1);
            sb += 2;
            outPcm += 2;
            prevBuf += 36;
            nextBuf += 36;
        }
    }
    for (; sb < 32; ++sb) {
        for (i32 k = 0; k < 18; ++k) {
            outPcm[k * 32] = prevBuf[k];
            nextBuf[k] = 0.0f;
        }
        prevBuf += 18;
        nextBuf += 18;
        ++outPcm;
    }
    return 0;
}

// 0x141C8C1A0 (656B) - Sound_GetSubsoundLength
i32 Sound_GetSubsoundLength(const FmodSoundFormatInfo* fmt, const FmodSoundTagInfo* tag, char* outName, u32 nameCap, u32* outLen, u32 lenType) {
    if (tag == nullptr || (outName == nullptr && outLen == nullptr)) {
        return 0x25;
    }
    if (outName != nullptr) {
        const char* src = (tag->name != nullptr) ? tag->name : g_sndEmptyStr_1425E1A15;
        sub_141CA01D0(outName, src, nameCap);
    }
    if (outLen == nullptr) {
        return 0;
    }
    if (lenType == 2) {
        *outLen = tag->length;
        return 0;
    }
    if (lenType == 4) {
        const u32 samples = tag->length;
        switch (fmt->format) {
        case 1: *outLen = static_cast<u32>(((static_cast<u64>(samples) * 8u) >> 3) * fmt->channels); break;
        case 2: *outLen = static_cast<u32>(((static_cast<u64>(samples) * 16u) >> 3) * fmt->channels); break;
        case 3: *outLen = static_cast<u32>(((static_cast<u64>(samples) * 24u) >> 3) * fmt->channels); break;
        case 4: *outLen = static_cast<u32>(((static_cast<u64>(samples) * 32u) >> 3) * fmt->channels); break;
        case 5: *outLen = ((((samples + 13u) / 7u)) & 0xFFFFFFF8u) * fmt->channels; break;
        case 6: *outLen = (((samples + 63u) >> 6) * 36u) * fmt->channels; break;
        case 7: *outLen = ((((samples + 27u) / 7u)) & 0xFFFFFFF0u) * fmt->channels; break;
        case 8: *outLen = samples; break;
        default: *outLen = 0u; break;
        }
        return 0;
    }
    if (lenType == 1) {
        *outLen = static_cast<u32>((static_cast<f32>(tag->length) * g_sndMsPerSec_1425E6D84) / fmt->sampleRate);
    }
    return 0;
}

// 0x141C98660 (641B) - Sound_ConstructFmodSystemState
FmodSystemInitState* Sound_ConstructFmodSystemState(FmodSystemInitState* sys) {
    init_empty_list(&sys->mainList);
    sys->vtbl = g_sndSystemVtbl_142859120;
    sub_141C8A3A0(sys->member38);
    sub_141C8F510(sys->member250);
    sub_141C8F510(sys->member4f0);
    sys->taggedList.tagId = -1;
    init_empty_list(&sys->taggedList.head);
    sub_141CA1CB0(sys->memberC38);
    sys->subVtbl = g_sndSubObjVtbl_142859110;
    init_empty_list(&sys->list18A0);
    init_empty_list(&sys->list18B8);
    for (u32 i = 0; i < 0x200u; ++i) {
        init_empty_list(reinterpret_cast<FmodListHead*>(sys->hashBuckets + i * 0x38u));
    }
    init_empty_list(&sys->list90D8);
    init_empty_list(&sys->list9110);
    init_empty_list(&sys->list9150);
    for (u32 i = 0; i < 5u; ++i) {
        sub_141CDDCA0(sys->slotGroup[i]);
    }
    sub_141CA1CB0(sys->member9560);
    sys->gain1 = 1.0f;
    init_empty_list(&sys->mixListA);
    sys->mixVtbl = g_sndMixGroupVtbl_1428590F0;
    init_empty_list(&sys->mixListB);
    init_empty_list(&sys->mixListC);
    init_empty_list(&sys->mixListD);
    sys->gain0 = 1.0f;
    sys->gain5 = 1.0f;
    sys->gain4 = 1.0f;
    sys->mixPtr = 0u;
    sys->gain3 = 1.0f;
    sys->gain2 = 1.0f;
    sys->mixOwner = 0u;
    sys->mixFlags = 0;
    sub_141CDDCE0(sys->member9718);
    sub_141CDE030(sys->member9738);
    sub_141CDE4D0(sys->member9910);
    init_empty_list(&sys->tailListA);
    init_empty_list(&sys->tailListB);
    sub_141CA1180(sys->member9bb8);
    sub_141CA1CB0(sys->member9d28);
    sub_141CDFF60(sys->memberA248);
    sub_141CA1CB0(sys->memberA418);
    sub_141CDE4D0(sys->memberA450);
    sub_141CDE4D0(sys->memberA6B0);
    return sys;
}
