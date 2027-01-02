#include "wow/sound.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u32;
using wow::u64;
using wow::i32;
using wow::f32;

extern void* sub_141C97500(void* memPool, u32 size, const char* file, i32 line, i32 flags, u8 zero); // 0x141C97500
extern f32 sub_1405471D0(f32 val); // 0x1405471D0
extern i32 sub_141CE1440(void* outState, u32 bufSize, void* ctx); // 0x141CE1440
extern i32 sub_141CE2350(void* decoder, void* initState); // 0x141CE2350
extern void sub_141CDEBA0(void* bus, i32 idx, i32 groupId, i32 flags, void** outDsp); // 0x141CDEBA0
extern i32 sub_141C9B140(void* dsp, const void* data, i32 a, i32 b, void** outPtr); // 0x141C9B140
extern void sub_141CDF410(void* bus, i32 idx, i32 groupId, i32 flags, void* dspPtr); // 0x141CDF410
extern void sub_141CDF560(void* bus, i32 idx, i32 groupId, f32 gain); // 0x141CDF560

extern u32 g_sndCodecErr_142BD110C; // 0x142BD110C
extern void* g_sndMemSys_142BCD7B0; // 0x142BCD7B0
extern const char g_sndCodecTag_14285DC50[]; // 0x14285DC50
extern f32 g_sndFilterScale_14285DD14; // 0x14285DD14
extern f32 g_sndFilterOne_1425E4858; // 0x1425E4858
extern f32 g_sndFilterQ_1427BADE0; // 0x1427BADE0

namespace {

struct FmodMemSystem {
    u8 pad00[0x08];        // +0x00
    void* pool;            // +0x08
};

struct FmodBiquadState {
    f32 gain0;             // +0x00
    f32 cutoffHz;          // +0x04
    f32 b0;                // +0x08
    f32 a1;                // +0x0C
    f32 a2;                // +0x10
    f32 smoothA;           // +0x14
    f32 smoothB;           // +0x18
    f32 smoothC;           // +0x1C
    f32 smoothD;           // +0x20
    u32 pad24;             // +0x24
    f32 wetMix;            // +0x28
    f32 c0;                // +0x2C
    f32 c1;                // +0x30
    f32 c2;                // +0x34
    f32 c3;                // +0x38
    f32 c4;                // +0x3C
    u64 hist;              // +0x40
};
static_assert(sizeof(FmodBiquadState) == 0x48, "FmodBiquadState must be 0x48 bytes");

struct FmodDownmixState {
    u8 pad00[0x08];        // +0x00
    i32 maxChannels;       // +0x08
    i32 outChannels;       // +0x0C
    u8 initialized;        // +0x10
    u8 pad11[0x03];        // +0x11
    i32 frameOffset;       // +0x14
    u8 pad18[0x10];        // +0x18
    u8 configBuf[0x18];    // +0x28
    u64 slots[16];         // +0x40
    FmodBiquadState* bq;   // +0xC0
};

static inline i32 map_downmix_error(i32 err) {
    switch (err) {
    case 0:  return 0;
    case 4:  return 0x17;
    case 5:  return 0x19;
    case 8:  return 0x4F;
    case 11: return 0x2B;
    default: return 0x21;
    }
}

struct FmodChannelSlot {
    u8 pad00[0x18];        // +0x00
    i32 slotIndex;         // +0x18
    u8 pad1c[0x0C];        // +0x1C
    void* owner;           // +0x28
    u8 pad30[0x08];        // +0x30
    u64 userPtr;           // +0x38
    void* soundRef;        // +0x40
    i32 priority;          // +0x48
    u32 flags;             // +0x4C
    u8 pad50[0x0C];        // +0x50
    i32 prevIdx;           // +0x5C
    i32 currIdx;           // +0x60
    i32 nextIdx;           // +0x64
};

struct FmodChannelOwnerSys {
    u8 pad00[0xC70];       // +0x0000
    i32 defaultLow;        // +0x0C70
    i32 defaultHigh;       // +0x0C74
    u8 pad0c78[0x88D0];    // +0x0C78
    i32 defaultMode;       // +0x9548
    u8 pad954c[0x64];      // +0x954C
    u64 defaultHandle;     // +0x95B0
    u8 pad95b8[0x1B0];     // +0x95B8
    i32 defaultTag;        // +0x9768
};

struct FmodChannelGroup {
    u8 pad00[0x80];        // +0x000
    FmodChannelOwnerSys* sys; // +0x080
    i32 numChannels;       // +0x088
    u32 pad8c;             // +0x08C
    FmodChannelSlot* slots[16]; // +0x090
    u8 pad110[0x04];       // +0x110
    u32 stateFlags;        // +0x114
    u8 pad118[0x20];       // +0x118
    u64 ownerHandle;       // +0x138
    u8 pad140[0x20];       // +0x140
    i32 activeCount;       // +0x160
    u32 pad164;            // +0x164
    i32 rangeLow;          // +0x168
    i32 rangeHigh;         // +0x16C
    u8 pad170[0x10];       // +0x170
    f32 masterGain;        // +0x180
    u8 pad184[0x0C];       // +0x184
    i32 groupTag;          // +0x190
    u8 pad194[0x2C];       // +0x194
    f32 panMatrix[16];     // +0x1C0
    u8 pad200[0x08];       // +0x200
    f32 level208;          // +0x208
    f32 level20c;          // +0x20C
    f32 level210;          // +0x210
    u8 pad214[0x18];       // +0x214
    i32 counter22c;        // +0x22C
    f32 scale230;          // +0x230
    f32 cutoffHz;          // +0x234
    f32 level238;          // +0x238
    f32 coneInside;        // +0x23C
    f32 coneOutside;       // +0x240
    u64 coneGainPair;      // +0x244
    i32 extra24c;          // +0x24C
    u64 dopplerPair;       // +0x250
    u8 pad258[0x20];       // +0x258
    u64 userData278;       // +0x278
    i32 userInt280;        // +0x280
    u32 pad284;            // +0x284
    f32 level288;          // +0x288
    u64 pitchPair;         // +0x28C
    i32 groupMode;         // +0x294
};

struct FmodDspNode {
    u8 pad00[0x08];        // +0x00
    FmodDspNode* next;     // +0x08
    u8 pad10[0x18];        // +0x10
    void* dsp;             // +0x28
};

struct FmodDspBankSlot {
    u8 pad00[0x28];        // +0x00
    void* dsp;             // +0x28
    u8 pad30[0x50];        // +0x30
};
static_assert(sizeof(FmodDspBankSlot) == 0x80, "FmodDspBankSlot must be 0x80 bytes");

struct FmodChannelDspSys {
    u8 pad00[0x9910];      // +0x0000
    FmodDspBankSlot primary[4]; // +0x9910
    u8 pad9b10[0x940];     // +0x9B10
    FmodDspBankSlot secondary; // +0xA450
    u8 pada4d0[0x1E0];     // +0xA4D0
    FmodDspNode listHead;  // +0xA6B0
};

struct FmodChannelGroupInfo {
    u8 pad00[0x68];        // +0x00
    i32 groupId;           // +0x68
};

struct FmodDspApplyCtx {
    u8 pad00[0x10];        // +0x00
    FmodChannelDspSys* sys; // +0x10
    u8 pad18[0x10];        // +0x18
    FmodChannelGroupInfo* info; // +0x28
};

} // namespace

// 0x141CE1D40 (637B) - Sound_InitDownmixBiquad
i32 Sound_InitDownmixBiquad(FmodDownmixState* st, void* /*unused*/, u32 sampleRate) {
    st->frameOffset = 0;
    for (i32 i = 0; i < 16; ++i) {
        st->slots[i] = 0u;
    }
    st->bq = nullptr;
    st->initialized = 0;
    if (sampleRate != 48000u) {
        g_sndCodecErr_142BD110C = 0xAu;
        return 0x21;
    }
    st->maxChannels = 8;
    st->outChannels = 2;
    auto* memSys = static_cast<FmodMemSystem*>(g_sndMemSys_142BCD7B0);
    auto* bq = static_cast<FmodBiquadState*>(
        sub_141C97500(memSys->pool, sizeof(FmodBiquadState), g_sndCodecTag_14285DC50, 0x3B6, 0, 0));
    st->bq = bq;
    if (bq == nullptr) {
        g_sndCodecErr_142BD110C = 0xBu;
        return 0x2B;
    }
    bq->gain0 = 1.0f;
    bq->cutoffHz = 400.0f;
    bq->b0 = 1.0f;
    bq->a1 = -1.92616713f;
    bq->a2 = 0.92911541f;
    bq->smoothA = 0.00066078f;
    bq->smoothB = 0.00132156f;
    bq->smoothC = 0.00066078f;
    bq->smoothD = 0.0f;
    bq->pad24 = 0u;
    const f32 omega = sub_1405471D0(bq->cutoffHz * g_sndFilterScale_14285DD14);
    const f32 one = g_sndFilterOne_1425E4858;
    const f32 k = one / omega;
    const f32 k2 = k * k;
    const f32 kq = k * g_sndFilterQ_1427BADE0;
    const f32 norm = one / (one + kq + k2);
    bq->wetMix = 1.0f;
    bq->c2 = norm;
    bq->c4 = norm;
    bq->c3 = norm + norm;
    bq->c0 = (one - k2) * (norm + norm);
    bq->c1 = (one - kq + k2) * norm;
    bq->hist = 0u;

    u8 initBuf[0x100];
    g_sndCodecErr_142BD110C = 0u;
    i32 err = sub_141CE1440(initBuf, sizeof(initBuf), st->configBuf);
    g_sndCodecErr_142BD110C = static_cast<u32>(err);
    if (err != 0) {
        return map_downmix_error(err);
    }
    err = sub_141CE2350(st, initBuf);
    g_sndCodecErr_142BD110C = static_cast<u32>(err);
    if (err != 0) {
        return map_downmix_error(err);
    }
    g_sndCodecErr_142BD110C = 0u;
    return 0;
}

// 0x141C8F630 (629B) - Sound_ResetChannelGroup
i32 Sound_ResetChannelGroup(FmodChannelGroup* grp, void* soundRef, u8 resetDefaults) {
    if (grp->slots[0] == nullptr) {
        return 0x24;
    }
    for (i32 i = 0; i < grp->numChannels; ++i) {
        FmodChannelSlot* slot = grp->slots[i];
        slot->slotIndex = i;
        slot->userPtr = 0u;
        slot->soundRef = soundRef;
        slot->currIdx = 0;
        slot->nextIdx = -1;
        slot->prevIdx = -1;
        slot->priority = 0x48;
        slot->owner = grp;
        slot->flags |= 0x2000u;
    }
    if (resetDefaults != 0) {
        FmodChannelOwnerSys* sys = grp->sys;
        if (sys != nullptr) {
            grp->ownerHandle = sys->defaultHandle;
            grp->groupTag = sys->defaultTag;
        }
        grp->stateFlags &= 0xFFFFFFB4u;
        for (i32 i = 0; i < 16; ++i) {
            grp->panMatrix[i] = 1.0f;
        }
        grp->activeCount = 0;
        grp->rangeHigh = sys->defaultHigh;
        grp->rangeLow = sys->defaultLow;
        grp->masterGain = 1.0f;
        grp->stateFlags &= 0xFFFFFFEFu;
        grp->level20c = 1.0f;
        grp->level238 = 1.0f;
        grp->level210 = 1.0f;
        grp->dopplerPair = 0x3F800000u;
        grp->level208 = 1.0f;
        grp->scale230 = 1.0f;
        grp->cutoffHz = 10000.0f;
        grp->counter22c = 0;
        grp->coneInside = 360.0f;
        grp->coneOutside = 360.0f;
        grp->coneGainPair = 0x3F800000u;
        grp->extra24c = 0;
        grp->userData278 = 0u;
        grp->userInt280 = 0;
        grp->level288 = 1.0f;
        grp->pitchPair = 0x3F800000u;
        grp->groupMode = sys->defaultMode;
    }
    return 0;
}

// 0x141D39000 (612B) - Sound_ApplyDspDataToSystem
i32 Sound_ApplyDspDataToSystem(FmodDspApplyCtx* ctx, const void* payload) {
    if (payload == nullptr) {
        return 0x25;
    }
    void* dspOut = nullptr;
    const f32 gainOne = g_sndFilterOne_1425E4858;
    for (i32 i = 0; i < 4; ++i) {
        FmodChannelDspSys* sys = ctx->sys;
        if (sys->primary[i].dsp == nullptr) {
            continue;
        }
        sub_141CDEBA0(sys->primary, i, ctx->info->groupId, 0, &dspOut);
        if (dspOut != nullptr) {
            continue;
        }
        const i32 err = sub_141C9B140(sys->primary[i].dsp, payload, 0, 0, &dspOut);
        if (err != 0) {
            return err;
        }
        sub_141CDF410(ctx->sys->primary, i, ctx->info->groupId, 0, dspOut);
        sub_141CDF560(ctx->sys->primary, i, ctx->info->groupId, gainOne);
    }
    if (ctx->sys->secondary.dsp != nullptr) {
        sub_141CDEBA0(&ctx->sys->secondary, 0, ctx->info->groupId, 0, &dspOut);
        if (dspOut == nullptr) {
            const i32 err = sub_141C9B140(ctx->sys->secondary.dsp, payload, 0, 0, &dspOut);
            if (err != 0) {
                return err;
            }
            sub_141CDF410(&ctx->sys->secondary, 0, ctx->info->groupId, 0, dspOut);
            sub_141CDF560(&ctx->sys->secondary, 0, ctx->info->groupId, gainOne);
        }
    }
    for (FmodDspNode* node = ctx->sys->listHead.next; node != nullptr && node != &ctx->sys->listHead; node = node->next) {
        if (node->dsp == nullptr) {
            continue;
        }
        const i32 err = sub_141C9B140(node->dsp, payload, 0, 0, &dspOut);
        if (err != 0) {
            return err;
        }
        sub_141CDF410(node, 0, ctx->info->groupId, 0, dspOut);
        sub_141CDF560(node, 0, ctx->info->groupId, gainOne);
    }
    return 0;
}
