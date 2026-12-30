#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

extern "C" {
void w43b_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
}

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Db2Status43B {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status43B) == 16, "Db2Status43B size");

struct AreaTriggerObj43B {
    u8 pad00[72];
    u32 kind48;     // +0x48 (72 = dword[18])
    u32 dbId4C;     // +0x4C (76 = dword[19])
    u8 pad50[144];
    u32 hasXformE0; // +0xE0 (224 = dword[56])
};
static_assert(offsetof(AreaTriggerObj43B, kind48) == 72, "AreaTriggerObj43B::kind48");
static_assert(offsetof(AreaTriggerObj43B, dbId4C) == 76, "AreaTriggerObj43B::dbId4C");
static_assert(offsetof(AreaTriggerObj43B, hasXformE0) == 224, "AreaTriggerObj43B::hasXformE0");

struct EffectDesc43B {
    u32 a0;           // +0x00
    u32 a4;           // +0x04
    float delay;      // +0x08
    u32 p0C;          // +0x0C
    u32 p10;          // +0x10
    float duration;   // +0x14
    float scaleTime;  // +0x18
    u32 field1C;      // +0x1C
    u32 srcId20;      // +0x20
    u32 field24;      // +0x24
    u8 guid28[16];    // +0x28
    u8 extra38[16];   // +0x38
    u8 flag48;        // +0x48 (72)
    u8 pad49[3];
    u32 flags4C;      // +0x4C (76)
    u32 flags50;      // +0x50 (80)
    i32 count54;      // +0x54 (84)
    u8 bit58;         // +0x58 (88)
    u8 bit59;         // +0x59 (89)
    u8 useScale5A;    // +0x5A (90)
    u8 pad5B;
    u32 tail5C;       // +0x5C (92)
    u8 mat60[112];    // +0x60..+0xCF (96..207)
};
static_assert(offsetof(EffectDesc43B, guid28) == 40, "EffectDesc43B::guid28");
static_assert(offsetof(EffectDesc43B, flag48) == 72, "EffectDesc43B::flag48");
static_assert(offsetof(EffectDesc43B, useScale5A) == 90, "EffectDesc43B::useScale5A");
static_assert(offsetof(EffectDesc43B, mat60) == 96, "EffectDesc43B::mat60");

struct EffectObj43B {
    u8 pad00[8];
    u8 guid08[16];     // +0x08
    u8 extra18[16];    // +0x18
    u8 guid28[16];     // +0x28
    u32 field38;       // +0x38 (56)
    u32 srcId3C;       // +0x3C (60)
    u8 pad40[36];
    u32 flags64;       // +0x64 (100)
    u32 flags68;       // +0x68 (104)
    u32 pad6C;
    u32 field70;       // +0x70 (112)
    u8 pad74[20];
    u64 zero88;        // +0x88 (136)
    u32 zero90;        // +0x90 (144)
    u32 f94;           // +0x94 (148)
    i32 count98;       // +0x98 (152)
    u32 zero9C;        // +0x9C (156)
    float timeA0;      // +0xA0 (160)
    float timeA4;      // +0xA4 (164)
    u64 zeroA8;        // +0xA8 (168)
    u8 flagB0;         // +0xB0 (176)
    u8 padB1[3];
    u32 fB4;           // +0xB4 (180)
    u8 matB8[112];     // +0xB8..+0x127 (184..295)
    u32 tail128;       // +0x128 (296)
    u8 bits12C;        // +0x12C (300)
    u8 pad12D[51];
    u32 startTime160;  // +0x160 (352)
    u32 endTime164;    // +0x164 (356)
    u32 pad168;
    i32 durMs16C;      // +0x16C (364)
    u8 pad170[52];
    float scale1A4;    // +0x1A4 (420)
    u8 hasScale1A8;    // +0x1A8 (424)
    u8 pad1A9[15];
    u8 readyFlag1B8;   // +0x1B8 (440)
};
static_assert(offsetof(EffectObj43B, flags64) == 100, "EffectObj43B::flags64");
static_assert(offsetof(EffectObj43B, bits12C) == 300, "EffectObj43B::bits12C");
static_assert(offsetof(EffectObj43B, startTime160) == 352, "EffectObj43B::startTime160");
static_assert(offsetof(EffectObj43B, scale1A4) == 420, "EffectObj43B::scale1A4");
static_assert(offsetof(EffectObj43B, readyFlag1B8) == 440, "EffectObj43B::readyFlag1B8");

struct SoundFn43B {
    u64 slots[4];
};
static_assert(sizeof(SoundFn43B) == 32, "SoundFn43B size");

static inline void snd_fn_destroy_43b(SoundFn43B* fn) noexcept {
    using DestroyFn = void (__fastcall*)(void*, u32);
    bool isHeap = (fn->slots[0] & 1u) != 0;
    void* obj = isHeap ? reinterpret_cast<void*>(fn->slots[0] & ~u64{1}) : fn;
    if (obj) {
        auto* vt = *reinterpret_cast<DestroyFn**>(obj);
        vt[0](obj, 0);
        if (isHeap) {
            w43b_SMemFree(obj, nullptr, -6);
        }
        fn->slots[0] = 1u;
    }
}

struct SoundEmitterState43B {
    u8 pad00[12];
    i32 negC;           // +0x0C (12)
    u32 pad10;
    i32 flag14;         // +0x14 (20)
    u8 pad18[32];
    i32 flag38;         // +0x38 (56)
    u8 pad3C[12];
    SoundFn43B fn0;     // +0x48 (72)
    u8 pad68[40];
    SoundFn43B fn1;     // +0x90 (144)
    u8 padB0[32];
    SoundFn43B fn2;     // +0xD0 (208)
    SoundFn43B fn3;     // +0xF0 (240)
    u8 pad110[24];
    i32 val128;         // +0x128 (296)
    u8 pad12C[8];
    i32 val134;         // +0x134 (308)
};
static_assert(offsetof(SoundEmitterState43B, fn0) == 72, "SoundEmitterState43B::fn0");
static_assert(offsetof(SoundEmitterState43B, fn1) == 144, "SoundEmitterState43B::fn1");
static_assert(offsetof(SoundEmitterState43B, fn2) == 208, "SoundEmitterState43B::fn2");
static_assert(offsetof(SoundEmitterState43B, fn3) == 240, "SoundEmitterState43B::fn3");
static_assert(offsetof(SoundEmitterState43B, val134) == 308, "SoundEmitterState43B::val134");

struct GuildIterVtbl43B {
    u8 pad00[80];
    void (__fastcall* advance)(void* self, i32* cursor);         // +0x50
    const void* (__fastcall* getCurrent)(void* self, i32* cursor); // +0x58
    u32 (__fastcall* getKey)(void* self, i32* cursor);             // +0x60
};

struct GuildIter43B {
    GuildIterVtbl43B* vtbl;
};

struct GuildProfNode43B {
    GuildProfNode43B* next;
    GuildProfNode43B* prev;
    u32 key;          // +0x10 (16)
    u8 flag14;        // +0x14 (20)
    u8 pad15[3];
    u32 val18;        // +0x18 (24)
    u32 pad1C;
    u32 z20;          // +0x20 (32)
    u32 pad24;
    u64 z28;          // +0x28 (40)
    u32 z30;          // +0x30 (48)
    u32 pad34;
    u32 z38;          // +0x38 (56)
    u32 pad3C;
};
static_assert(sizeof(GuildProfNode43B) == 64, "GuildProfNode43B size");

} // namespace

extern "C" {
const void* w43b_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void* w43b_SMemAlloc(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0

u8 w43b_AreaRecGetFlags(const void* rec); // 0x1410E1A00
void w43b_Vec4ToVec3(float* out, const float* inVec); // 0x14159B130
void* w43b_GetCurrentWorld(); // 0x140213FF0
u8 w43b_WorldLineTrace(void* world, const float* start, const float* end, float* outHit, float* outFrac, u32 flags); // 0x141A4F6A0

u8 w43b_EffectGetFlag(); // 0x14020B5A0
void* w43b_EffectAttach(const void* guid, u32 flag, const char* file, i32 line); // 0x141485300
u32 w43b_SrcRecGetFlags(const void* rec, u32 idx); // 0x1406067F0
void w43b_EffectCalcScale(void* eff); // 0x1413461B0
const u32* w43b_GetWorldTime(u32* out, void* world); // 0x141A4E5B0
void w43b_EffectBindTarget(void* eff, void* target); // 0x141346AA0
void w43b_EffectActivate(void* target); // 0x14129FB10
void w43b_EffectSetReady(void* slot, u8 flag); // 0x14024F0A0

void w43b_SoundStop(u32 handle, u64 z); // 0x1415332A0
void w43b_SoundRelease(u32 handle); // 0x1415309C0
u8 w43b_SoundIsActive(u32 handle); // 0x14152AC80
void w43b_SoundStateInit(void* st); // 0x1415302A0
std::int8_t w43b_SoundGetChannel(u64 z); // 0x14157B4D0
void w43b_SoundEmit(u32 soundId, const float* pos, void* st, float* emitter, u32 z1, u32 z2, u64 z3); // 0x14152BE90

u32 w43b_GetCurrentZoneId(); // 0x141484AB0
std::int8_t w43b_ZoneRecGetPvpRule(const void* body); // 0x1402C1F00
u8 w43b_UnitHasPvpFlag(const void* slot, u32 flag); // 0x141249430
u8 w43b_IsPvpDisabledA(); // 0x1416DABC0
u8 w43b_IsPvpDisabledB(); // 0x1416DA9F0
void* w43b_GetGroupMgr(); // 0x1416B5320
const u8* w43b_GroupGetFlags(void* grp); // 0x141243910
u32 w43b_GroupIsCrossRealm(void* grp); // 0x141246270
std::int8_t w43b_FactionRecGetRule(const void* body); // 0x1412007EC
u32 w43b_GroupGetAreaKey(void* grp); // 0x141245CD0
u8 w43b_MapRecIsPvp(const void* rec); // 0x14237BC70
u32 w43b_FactionToMask(u8 rule); // 0x14124B650

const i32* w43b_Db2IterBegin(void* db, void* outIdx); // 0x1408830F0
u8 w43b_ProfIsValid(const void* rec); // 0x142382350
const void* w43b_ProfGetName(const void* rec); // 0x141245110
i32 w43b_StrCmpI(const void* a, const void* b, u32 maxLen); // 0x14020C4F0

extern u8 g_w43b_AreaDb_142D04C00[];          // 0x142D04C00
extern u8 g_w43b_SrcDb_142CD3A00[];           // 0x142CD3A00
extern u8 g_w43b_ZoneDb_142D16350[];          // 0x142D16350
extern u8 g_w43b_FactionDb_142CC9790[];       // 0x142CC9790
extern u8 g_w43b_MapDb_142CFB720[];           // 0x142CFB720
extern void* g_w43b_ProfDb_142CF5780;         // 0x142CF5780
extern u8 g_w43b_ProfMetaDb_142CF5640[];      // 0x142CF5640
extern u64 g_w43b_ProfHead_142BBEE70;         // 0x142BBEE70
extern GuildProfNode43B* g_w43b_ProfList_142BBEE68; // 0x142BBEE68
}

namespace wow {

static constexpr char kEffectSrcW43B[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";
static constexpr char kGuildProfRttiW43B[] =
    ".?AV?$TSList@VGuildProfessionHeader@CGGuildInfo@@V?$TSGetLink@VGuildProfessionHeader@CGGuildInfo@@@@$07@@";

// 0x1410E89F0 (859B)
float* AreaTriggerProjectGroundPosition(
    const void* rawObj, float* outPos, const float* basePos, const float* offset, const float* xformRows) {
    const auto* obj = static_cast<const AreaTriggerObj43B*>(rawObj);
    Db2Status43B st{};
    const void* rec = (obj->kind48 <= 1u)
                          ? w43b_Db2GetRecord(g_w43b_AreaDb_142D04C00, obj->dbId4C, nullptr, &st)
                          : nullptr;
    if (!rec) {
        outPos[0] = 0.0f;
        outPos[1] = 0.0f;
        outPos[2] = 0.0f;
        return outPos;
    }

    float pt[3] = { basePos[0] + offset[0], basePos[1] + offset[1], basePos[2] + offset[2] };
    bool useXform = (obj->hasXformE0 != 0 && xformRows != nullptr);
    auto applyXform = [&](float* dst) {
        __m128 r0 = _mm_loadu_ps(xformRows);
        __m128 r1 = _mm_loadu_ps(xformRows + 4);
        __m128 r2 = _mm_loadu_ps(xformRows + 8);
        __m128 r3 = _mm_loadu_ps(xformRows + 12);
        __m128 res = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(pt[1]), r1), _mm_mul_ps(_mm_set1_ps(pt[0]), r0)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(pt[2]), r2), r3));
        float arr[4];
        _mm_storeu_ps(arr, res);
        w43b_Vec4ToVec3(dst, arr);
    };

    u8 flags = w43b_AreaRecGetFlags(rec);
    if ((flags & 0x18u) != 0) {
        if (useXform) {
            applyXform(outPos);
        } else {
            outPos[0] = pt[0];
            outPos[1] = pt[1];
            outPos[2] = pt[2];
        }
        return outPos;
    }

    void* world = w43b_GetCurrentWorld();
    float hi[3] = { pt[0], pt[1], pt[2] + 16.666666f };
    float lo[3] = { pt[0], pt[1], pt[2] + 0.27777779f };
    float hit[3]{};
    float frac = 1.0f;
    if (w43b_WorldLineTrace(world, lo, hi, hit, &frac, 1704209u)) {
        float t = frac * 0.94999999f;
        hi[0] = (hi[0] - lo[0]) * t + lo[0];
        hi[1] = (hi[1] - lo[1]) * t + lo[1];
        hi[2] = (hi[2] - lo[2]) * t + lo[2];
    }
    float down[3] = { hi[0], hi[1], hi[2] - 33.333332f };
    float frac2 = 1.0f;
    w43b_WorldLineTrace(world, hi, down, pt, &frac2, 1704209u);
    if (useXform) {
        applyXform(outPos);
    } else {
        outPos[0] = pt[0];
        outPos[1] = pt[1];
        outPos[2] = pt[2];
    }
    return outPos;
}

// 0x14133E5A0 (834B)
u64 EffectInitFromDb2Descriptor(void* rawEff, const void* rawDesc) {
    auto* eff = static_cast<EffectObj43B*>(rawEff);
    const auto* desc = static_cast<const EffectDesc43B*>(rawDesc);
    void* target = w43b_EffectAttach(desc->guid28, w43b_EffectGetFlag(), kEffectSrcW43B, 2631);
    if (!target) {
        return 0;
    }

    eff->field38 = desc->field1C;
    eff->srcId3C = desc->srcId20;
    std::memcpy(eff->extra18, desc->extra38, 16);
    eff->field70 = desc->field24;
    eff->startTime160 = 0;
    eff->endTime164 = 0;
    eff->durMs16C = static_cast<i32>(desc->scaleTime * 1000.0f);
    std::memcpy(eff->guid08, desc->guid28, 16);
    std::memcpy(eff->guid28, desc->guid28, 16);
    eff->flags64 |= desc->flags4C | 0x8000000u;
    eff->flags68 |= desc->flags50;
    eff->flags64 &= ~0x20u;

    Db2Status43B st{};
    const void* srec = w43b_Db2GetRecord(g_w43b_SrcDb_142CD3A00, desc->srcId20, nullptr, &st);
    if (srec) {
        u32 sf = w43b_SrcRecGetFlags(srec, 0);
        if (sf & 0x1000000u) {
            eff->flags68 |= 0x10000u;
        }
        if (sf & 0x40000000u) {
            eff->flags68 |= 0x2000u;
        }
    }

    eff->zero88 = 0;
    eff->zero90 = 0;
    eff->f94 = desc->a4;
    eff->count98 = desc->count54;
    eff->zero9C = 0;
    eff->timeA0 = static_cast<float>(desc->p0C);
    eff->timeA4 = static_cast<float>(desc->p10);
    std::memcpy(&eff->timeA0, &desc->p0C, 4);
    std::memcpy(&eff->timeA4, &desc->p10, 4);
    eff->zeroA8 = 0;
    eff->flagB0 = desc->flag48;
    eff->fB4 = desc->a0;
    eff->bits12C = static_cast<u8>((eff->bits12C & 0xFEu) | (desc->count54 > 0 ? 1u : 0u));
    eff->bits12C = static_cast<u8>((eff->bits12C & 0xFDu) | ((desc->bit58 & 1u) << 1));
    eff->bits12C &= 0x93u;
    std::memcpy(eff->matB8, desc->mat60, sizeof(eff->matB8));
    eff->tail128 = desc->tail5C;
    eff->bits12C = static_cast<u8>((eff->bits12C & 0xEFu) | ((desc->bit59 & 1u) << 4));
    eff->bits12C = static_cast<u8>((eff->bits12C & 0xFDu) | ((desc->bit58 & 1u) << 1));

    void* world = w43b_GetCurrentWorld();
    float delay = desc->delay;
    float dur = desc->duration;
    if (desc->useScale5A) {
        w43b_EffectCalcScale(eff);
        float inv = 1.0f / (eff->hasScale1A8 ? eff->scale1A4 : 1.0f);
        dur *= inv;
        eff->timeA0 *= inv;
        eff->timeA4 *= inv;
        delay *= inv;
    }
    float delayMs = delay * 1000.0f;
    u32 wt = 0;
    if (std::fabs(desc->delay) >= 0.00000023841858f) {
        eff->startTime160 = *w43b_GetWorldTime(&wt, world) + static_cast<u32>(static_cast<i32>(delayMs));
    }
    if (std::fabs(desc->duration) >= 0.00000023841858f) {
        eff->endTime164 = *w43b_GetWorldTime(&wt, world) + static_cast<u32>(static_cast<i32>(dur * 1000.0f + delayMs));
    }
    w43b_EffectBindTarget(eff, target);
    w43b_EffectActivate(target);
    w43b_EffectSetReady(&eff->readyFlag1B8, 1);
    return 1;
}

// 0x141556020 (805B)
void SoundUpdateEmitterDirection(float* emitter, const float* origin) {
    auto* handles = reinterpret_cast<u32*>(emitter);
    float distSq = emitter[5];
    if (distSq >= 3.4028234e38f) {
        if (handles[0]) {
            w43b_SoundRelease(handles[0]);
            handles[0] = 0;
        }
        return;
    }
    float dx = emitter[2];
    float dy = emitter[3];
    float dz = emitter[4];
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq <= 0.00000023841858f) {
        emitter[2] = 0.0f;
        emitter[3] = 0.0f;
        emitter[4] = -1.0f;
    } else {
        float inv = 1.0f / std::sqrt(lenSq);
        emitter[2] = dx * inv;
        emitter[3] = dy * inv;
        emitter[4] = dz * inv;
    }
    float dist = std::sqrt(distSq);
    emitter[2] *= dist;
    emitter[3] *= dist;
    emitter[4] *= dist;
    float pos[3] = { origin[0] + emitter[2], origin[1] + emitter[3], origin[2] + emitter[4] };
    if (w43b_SoundIsActive(handles[0])) {
        w43b_SoundStop(handles[0], 0);
        return;
    }
    SoundEmitterState43B st{};
    st.negC = -1;
    st.fn0.slots[0] = 1u;
    st.fn1.slots[0] = 1u;
    st.fn2.slots[0] = 1u;
    st.fn3.slots[0] = 1u;
    w43b_SoundStateInit(&st);
    std::int8_t ch = w43b_SoundGetChannel(0);
    st.flag14 = 1;
    st.flag38 = 1;
    *reinterpret_cast<std::int8_t*>(&st) = (ch == -1) ? 22 : ch;
    st.val128 = 6;
    st.val134 = 4;
    w43b_SoundEmit(handles[1], pos, &st, emitter, 0, 0, 0);
    snd_fn_destroy_43b(&st.fn3);
    snd_fn_destroy_43b(&st.fn2);
    snd_fn_destroy_43b(&st.fn1);
    snd_fn_destroy_43b(&st.fn0);
}

// 0x141238174 (716B)
bool UnitCheckZonePvpFactionRule(const void* rawUnit, u32 factionId) {
    u32 zoneId = w43b_GetCurrentZoneId();
    Db2Status43B st{};
    const auto* zrec = static_cast<const u8*>(w43b_Db2GetRecord(g_w43b_ZoneDb_142D16350, zoneId, nullptr, &st));
    if (!zrec) {
        return true;
    }
    bool checkFlag = false;
    std::int8_t zrule = w43b_ZoneRecGetPvpRule(zrec + 24);
    if (!zrule || zrule == 5) {
        return true;
    }
    if (zrule == 4) {
        return false;
    }
    if (zrule == 3) {
        checkFlag = true;
        if (!w43b_UnitHasPvpFlag(static_cast<const u8*>(rawUnit) + 384, 20)) {
            return false;
        }
    }
    if (w43b_IsPvpDisabledA() || w43b_IsPvpDisabledB()) {
        return true;
    }
    void* grp = w43b_GetGroupMgr();
    const u8* gflags = grp ? w43b_GroupGetFlags(grp) : nullptr;
    if (!gflags || w43b_GroupIsCrossRealm(grp) == 1u) {
        return true;
    }
    const auto* frec = static_cast<const u8*>(w43b_Db2GetRecord(g_w43b_FactionDb_142CC9790, factionId, nullptr, &st));
    if (!frec) {
        return false;
    }
    std::int8_t frule = w43b_FactionRecGetRule(frec + 12);
    if (checkFlag) {
        return (gflags[2] & 4u) == 0 ? (frule != 1) : (frule == 1);
    }
    u32 areaKey = w43b_GroupGetAreaKey(grp) & 0xFFFFFu;
    const void* mrec = w43b_Db2GetRecord(g_w43b_MapDb_142CFB720, areaKey, nullptr, &st);
    bool restricted = (zrule == 1 || zrule == 2) && mrec && w43b_MapRecIsPvp(mrec);
    if (!restricted || !gflags[2]) {
        return true;
    }
    return (w43b_FactionToMask(static_cast<u8>(frule)) & gflags[2]) != 0;
}

// 0x141915960 (574B)
void GuildBuildProfessionHeaders() {
    if (!g_w43b_ProfDb_142CF5780) {
        return;
    }
    auto* it = static_cast<GuildIter43B*>(g_w43b_ProfDb_142CF5780);
    i32 cur = -2;
    Db2Status43B st{};
    for (cur = *w43b_Db2IterBegin(it, &st); cur != -2; it->vtbl->advance(it, &cur)) {
        const void* rec = it->vtbl->getCurrent(it, &cur);
        if (!w43b_ProfIsValid(rec)) {
            continue;
        }
        auto* node = static_cast<GuildProfNode43B*>(
            w43b_SMemAlloc(sizeof(GuildProfNode43B), 8, kGuildProfRttiW43B, 0, -2, 8));
        std::memset(node, 0, sizeof(*node));
        node->key = it->vtbl->getKey(it, &cur);
        node->flag14 = 1;
        const void* newName = w43b_ProfGetName(it->vtbl->getCurrent(it, &cur));
        bool inserted = false;
        for (u64 p = g_w43b_ProfHead_142BBEE70; (p & 1u) == 0 && p;) {
            auto* curNode = reinterpret_cast<GuildProfNode43B*>(p);
            GuildProfNode43B* next = curNode->prev;
            const void* curRec = w43b_Db2GetRecord(g_w43b_ProfMetaDb_142CF5640, curNode->key, nullptr, &st);
            if (w43b_StrCmpI(newName, w43b_ProfGetName(curRec), 0x7FFFFFFFu) < 0) {
                GuildProfNode43B* prevN = curNode->next;
                node->next = prevN;
                node->prev = prevN->prev;
                prevN->prev = node;
                curNode->next = node;
                inserted = true;
                break;
            }
            p = reinterpret_cast<u64>(next);
        }
        if (!inserted && !node->prev) {
            GuildProfNode43B* head = g_w43b_ProfList_142BBEE68;
            node->next = head;
            node->prev = head->prev;
            head->prev = node;
            g_w43b_ProfList_142BBEE68 = node;
        }
    }
}

} // namespace wow
