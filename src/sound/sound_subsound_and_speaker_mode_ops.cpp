#include "wow/sound.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct SoundSubBlock {
    u8 pad0[0x1A8];
    u32 flags1A8;       // +0x1A8
};

struct SoundDecodeSrc {
    u8 pad0[0x38];
    u8 inner[0x1A8];
    SoundSubBlock* sub; // +0x1E0
};

struct SoundDesc {
    u8 raw[0x100];      // +0x000
    u32 format;         // +0x100
    u32 channels;       // +0x104
    i32 freq;           // +0x108
    u32 pad10C;
    u32 priority;       // +0x110
    u32 pad114;
    u32 loopStart;      // +0x118
    u32 loopEnd;        // +0x11C
    u32 pad120;
    u32 length;         // +0x124
};

struct SoundGroupList {
    u8 pad0[0x74];
    u32 length;         // +0x74
    u8 pad78[0x50];
    i32 subIndex;       // +0xC8
    u8 padCC[0x1C];
    i32 childCount;     // +0xE8
    u32 padEC;
    SoundGroupList* children[1]; // +0xF0
};

struct SoundChannelObj {
    void** vtable;      // +0x00
    u8 pad8[0x20];
    u32 format;         // +0x28
    u32 mode;           // +0x2C
    char* nameBuf;      // +0x30
    u32 pad38;
    u32 priority;       // +0x3C
    u32 pad40;
    u32 loopStart;      // +0x44
    u32 loopLength;     // +0x48
    u32 pad4C;
    u32 openState;      // +0x50
    u32 pad54;
    SoundDecodeSrc* src; // +0x58
    u32 channels;       // +0x60
    u32 pad64;
    float defaultFreq;  // +0x68
    u8 pad6C[8];
    u32 length;         // +0x74
    u8 pad78[0x48];
    SoundChannelObj* parent; // +0xC0
    i32 subIndex;       // +0xC8
    u8 padCC[0xBC];
    u8* ownerSys;       // +0x188
    u8 pad190[0x98];
    u8* streamState;    // +0x228
    SoundGroupList* group; // +0x230
};

struct SpeakerModeState {
    u8 pad0[0x4848];
    const void* matrix; // +0x4848
    i32 modeA;          // +0x4850
    u32 pad4854;
    i32 weight;         // +0x4858
    i32 overrideFlag;   // +0x485C
    u8 pad4860[0x10];
    i32 modeB;          // +0x4870
    i32 modeC;          // +0x4874
};

struct SpeakerModeOwner {
    u8 pad0[0x1F0];
    SpeakerModeState* state; // +0x1F0
};

extern "C" {
void sub_141CA09D0(u64* outId); // 0x141CA09D0
void sub_141C88B20(void* sys, SoundChannelObj* snd); // 0x141C88B20
void sub_141CA04F0(void* lock); // 0x141CA04F0
void sub_141CA0570(void* lock); // 0x141CA0570
void sub_141CA0A70(uint32_t ms); // 0x141CA0A70
void sub_141C9FFE0(char* dst, const char* src); // 0x141C9FFE0

extern const u8 g_speakerMat0_142BD33B0[]; // 0x142BD33B0
extern const u8 g_speakerMat1_142BD3830[]; // 0x142BD3830
extern const u8 g_speakerMat2_142BD3CE0[]; // 0x142BD3CE0
extern const u8 g_speakerMat3_142BD3E20[]; // 0x142BD3E20
extern const u8 g_speakerMat4_142BD3FE0[]; // 0x142BD3FE0
}

// 0x141c8f1d0 (606B) - sub_141C8F1D0
i32 sub_141C8F1D0(SoundChannelObj* snd, i32 subIdx, u8 force) {
    void* lock = *reinterpret_cast<void**>(snd->ownerSys + 0x9D18);
    u8 locked = 0;
    u64 tid = 0;
    sub_141CA09D0(&tid);

    using IsStreamFn = bool (*)(SoundChannelObj*);
    using SetLoopFn = void (*)(SoundChannelObj*, u32, u32, u32, u32);
    auto isStream = reinterpret_cast<IsStreamFn>(snd->vtable[2]);

    if (tid == *reinterpret_cast<const u64*>(snd->ownerSys + 0x28) && !force) {
        snd->subIndex = subIdx;
        sub_141C88B20(snd->ownerSys, snd);
        if ((snd->mode & 0x10000u) != 0 && isStream(snd)) {
            return 0;
        }
    }

    if (isStream(snd) && (snd->openState & 4u) != 0) {
        if ((snd->openState & 8u) == 0) {
            sub_141CA04F0(lock);
            locked = 1;
        }
        while (snd->src && snd->src->sub && ((snd->src->sub->flags1A8 >> 4) & 1u) != 0) {
            sub_141CA0A70(10);
        }
        snd->streamState[0x90] = 0;
    }

    snd->openState &= 0xFFFFFFB3u;
    if (snd->parent) {
        snd->parent->openState &= 0xFFFFFFB7u;
        snd->mode = (snd->mode & ~7u) | (snd->parent->mode & 7u);
    }

    snd->subIndex = subIdx;
    SoundDesc desc{};
    using SelectSubFn = i32 (*)(void*, i32, SoundDesc*);
    SelectSubFn selectFn = *reinterpret_cast<SelectSubFn*>(reinterpret_cast<u8*>(snd->src) + 0xE0);
    void* srcCtx = snd->src ? snd->src->inner : nullptr;
    i32 err = selectFn(srcCtx, subIdx, &desc);
    if (err == 0) {
        if (snd->nameBuf) {
            sub_141C9FFE0(snd->nameBuf, reinterpret_cast<const char*>(&desc));
        }
        snd->format = desc.format;
        snd->channels = desc.channels;
        snd->length = desc.length;
        snd->loopStart = desc.loopStart;
        snd->loopLength = desc.loopEnd - desc.loopStart + 1;
        snd->priority = desc.priority;
        snd->defaultFreq = static_cast<float>(desc.freq);
        reinterpret_cast<SetLoopFn>(snd->vtable[0x158 / 8])(snd, desc.loopStart, 2, desc.loopEnd, 2);

        if (isStream(snd)) {
            SoundGroupList* grp = snd->group;
            grp->length = desc.length;
            grp->subIndex = subIdx;
            for (i32 i = 0; i < grp->childCount; ++i) {
                grp->children[i]->subIndex = subIdx;
                grp->children[i]->length = desc.length;
            }
        }
    }

    if (locked) {
        sub_141CA0570(lock);
    }
    return err;
}

// 0x141d281b0 (508B) - sub_141D281B0
i32 sub_141D281B0(SpeakerModeOwner* owner) {
    static const i32 weights[5] = { 27, 30, 8, 12, 30 };
    static const void* const matrices[5] = {
        g_speakerMat0_142BD33B0,
        g_speakerMat1_142BD3830,
        g_speakerMat2_142BD3CE0,
        g_speakerMat3_142BD3E20,
        g_speakerMat4_142BD3FE0,
    };
    static const i32 lookup[3][2][4][4] = {
        {
            { { 0, 2, 2, 2 }, { 2, 2, 2, 0 }, { 0, 0, 1, 1 }, { 1, 1, 1, 0 } },
            { { 0, 2, 2, 0 }, { 0, 0, 1, 1 }, { 1, 1, 1, 1 }, { 1, 1, 1, 0 } },
        },
        {
            { { 0, 2, 2, 2 }, { 2, 2, 2, 0 }, { 0, 0, 0, 0 }, { 0, 0, 0, 0 } },
            { { 0, 2, 2, 0 }, { 0, 0, 0, 0 }, { 0, 0, 0, 0 }, { 0, 0, 0, 0 } },
        },
        {
            { { 0, 3, 3, 3 }, { 3, 3, 3, 0 }, { 0, 0, 1, 1 }, { 1, 1, 1, 0 } },
            { { 0, 3, 3, 0 }, { 0, 0, 1, 1 }, { 1, 1, 1, 1 }, { 1, 1, 1, 0 } },
        },
    };

    SpeakerModeState* st = owner->state;
    i32 idx = 4;
    if (st->overrideFlag == 0) {
        const i32 a = 2 - st->modeA;
        idx = lookup[st->modeC][a][0][st->modeB];
    }
    st->matrix = matrices[idx];
    owner->state->weight = weights[idx];
    return 0;
}

} // namespace
