#include "wow/sound.h"

#include <cmath>
#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101sa_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static inline void unlinkIntrusiveNode(uintptr_t node) {
    uintptr_t prev = w101sa_at<uintptr_t>(node);
    if (!prev) {
        return;
    }
    uintptr_t next = w101sa_at<uintptr_t>(node + 8);
    uintptr_t* slot;
    if ((next & 1u) != 0 || !next) {
        slot = reinterpret_cast<uintptr_t*>(next & ~1ULL);
    } else {
        slot = reinterpret_cast<uintptr_t*>(next + static_cast<int32_t>(node) - w101sa_at<int32_t>(prev + 8));
    }
    *slot = prev;
    w101sa_at<uintptr_t>(prev + 8) = next;
    w101sa_at<uintptr_t>(node) = 0;
    w101sa_at<uintptr_t>(node + 8) = 0;
}

using LockMutexFn = void (__fastcall*)(uintptr_t mtx);
using UnlockMutexFn = void (__fastcall*)(uintptr_t mtx);
using StopEmitterFn = void (__fastcall*)(uintptr_t emitter, uint64_t arg);
using PoolFreeFn = void (__fastcall*)(uintptr_t pool, uintptr_t obj, uint64_t a3, uint64_t a4);
using SMemFreeFn = void (__fastcall*)(uintptr_t ptr, const char* tag, uint64_t line);
using SMemFreeSizedFn = void (__fastcall*)(uintptr_t ptr, uint64_t size);
using ClearTableFn = void (__fastcall*)(uintptr_t table);
using ClearPendingFn = void (__fastcall*)(uintptr_t list);
using LogSoundFn = void (__fastcall*)(int32_t line, const char* file, int32_t level, const char* msg, uintptr_t a5, uintptr_t a6);

using InitThreadHeaderFn = void (__fastcall*)(int32_t* epoch);
using InitThreadFooterFn = void (__fastcall*)(int32_t* epoch);
using GetTimeMsFn = int32_t (__fastcall*)();
using FallbackTimeFn = int32_t (__fastcall*)(uintptr_t ctx);
using VoidFn = void (__fastcall*)();
using UpdateTimeFn = void (__fastcall*)(uint32_t dt, uint64_t flag);
using ClearFpFn = void (__fastcall*)();
using Control87Fn = int32_t (__fastcall*)(uint32_t newVal, uint32_t mask);
using FmodUpdateFn = void (__fastcall*)(uintptr_t fmodSys, uint32_t arg);
using LookupChannelFn = uintptr_t (__fastcall*)(uint32_t id);
using DtorGroupFn = void (__fastcall*)(uintptr_t grp);
using GetDb2RecFn = uintptr_t (__fastcall*)(uintptr_t db2, uint32_t id, uint64_t a3, uint8_t* outFlag);
using TouchSoundKitFn = void (__fastcall*)(uintptr_t rec);
using CheckOutOfRangeFn = uint8_t (__fastcall*)(uintptr_t posPtr);
using StopSoundVoiceFn = void (__fastcall*)(uintptr_t voice, uint64_t reason, uint64_t a3, const char* tag);
using UpdateEmittersFn = void (__fastcall*)(uint32_t dt);
using GetVoiceTimeFn = double (__fastcall*)();
using StartPendingVoicesFn = void (__fastcall*)(double t);
using UpdateChannelFn = void (__fastcall*)(uintptr_t ch, uint32_t dt, uint64_t flag);
using VoiceStepFn = void (__fastcall*)(uintptr_t ch);
using GetDb2U16Fn = uint16_t (__fastcall*)(uintptr_t rec);
using CheckCategoryMuteFn = uint8_t (__fastcall*)(uint8_t cat);
using UpdateSlotFn = void (__fastcall*)(uintptr_t slot, uint8_t muted, int32_t param);
using FmodIsPlayingFn = void (__fastcall*)(uintptr_t fmodCh, uint8_t* outPlaying);
using CheckVoiceStalledFn = uint8_t (__fastcall*)(uintptr_t ch);
using StopByHandleFn = uint64_t (__fastcall*)(uint32_t handle, uint64_t reason, uint64_t a3);

} // namespace

// 0x14153D0D0 (2026B) - SE3EmitterManagerShutdown
void __fastcall SE3EmitterManagerShutdown(
    uintptr_t a1,
    uintptr_t a2,
    uintptr_t a3,
    uintptr_t a4,
    uintptr_t a5,
    uintptr_t a6
) {
    (void)a1; (void)a2; (void)a3; (void)a4;
    if (!w101sa_at<uint8_t>(0x1431707F0ULL)) {
        return;
    }
    w101sa_at<uint8_t>(0x1431707F0ULL) = 0;

    auto lock = reinterpret_cast<LockMutexFn>(0x1404E1910ULL);
    auto unlock = reinterpret_cast<UnlockMutexFn>(0x1404E1940ULL);
    auto stopEmitter = reinterpret_cast<StopEmitterFn>(0x14153A4E0ULL);
    auto poolFree = reinterpret_cast<PoolFreeFn>(0x142363720ULL);
    auto sfree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

    lock(0x1431706E8ULL);
    while ((w101sa_at<uintptr_t>(0x142BAD928ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD928ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD928ULL);
        unlinkIntrusiveNode(node);
        stopEmitter(node, 0);
        poolFree(0x143170710ULL, node, 0, 0);
    }
    unlock(0x1431706E8ULL);

    lock(0x1431706F0ULL);
    while ((w101sa_at<uintptr_t>(0x142BAD940ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD940ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD940ULL);
        unlinkIntrusiveNode(node);
        unlinkIntrusiveNode(node);
        poolFree(0x143170738ULL, node, 0, 0);
    }
    unlock(0x1431706F0ULL);

    lock(0x1431706F8ULL);
    while ((w101sa_at<uintptr_t>(0x142BAD958ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD958ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD958ULL);
        unlinkIntrusiveNode(node);
        if (w101sa_at<int64_t>(node + 40) >= 0) {
            sfree(w101sa_at<uintptr_t>(node + 24), reinterpret_cast<const char*>(0x142BE5C30ULL), 0xFFFFFFFAULL);
            w101sa_at<uintptr_t>(node + 24) = 0;
        }
        unlinkIntrusiveNode(node);
        poolFree(0x143170760ULL, node, 0, 0);
    }
    unlock(0x1431706F8ULL);

    lock(0x143170700ULL);
    while ((w101sa_at<uintptr_t>(0x142BAD970ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD970ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD970ULL);
        unlinkIntrusiveNode(node);
        unlinkIntrusiveNode(node);
        poolFree(0x143170788ULL, node, 0, 0);
    }
    unlock(0x143170700ULL);

    lock(0x143170708ULL);
    while ((w101sa_at<uintptr_t>(0x142BAD988ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD988ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD988ULL);
        unlinkIntrusiveNode(node);
        unlinkIntrusiveNode(node);
        poolFree(0x1431707B0ULL, node, 0, 0);
    }
    unlock(0x143170708ULL);

    auto clearTable = reinterpret_cast<ClearTableFn>(0x140270D80ULL);
    using VtblDtorFn = void (__fastcall*)(uintptr_t);

    clearTable(0x142BAD868ULL);
    for (uint32_t i = 0; i < w101sa_at<uint32_t>(0x142BAD888ULL); ++i) {
        for (;;) {
            uintptr_t head = w101sa_at<uintptr_t>(w101sa_at<uintptr_t>(0x142BAD890ULL) + 24ULL * i + 16);
            if ((head & 1u) != 0 || !head) {
                break;
            }
            uintptr_t vtbl = w101sa_at<uintptr_t>(0x142BAD860ULL);
            reinterpret_cast<VtblDtorFn>(w101sa_at<uintptr_t>(vtbl))(0x142BAD860ULL);
        }
    }
    w101sa_at<uint32_t>(0x142BAD880ULL) = 0;

    clearTable(0x142BAD8B8ULL);
    for (uint32_t i = 0; i < w101sa_at<uint32_t>(0x142BAD8D8ULL); ++i) {
        for (;;) {
            uintptr_t head = w101sa_at<uintptr_t>(w101sa_at<uintptr_t>(0x142BAD8E0ULL) + 24ULL * i + 16);
            if ((head & 1u) != 0 || !head) {
                break;
            }
            uintptr_t vtbl = w101sa_at<uintptr_t>(0x142BAD8B0ULL);
            reinterpret_cast<VtblDtorFn>(w101sa_at<uintptr_t>(vtbl))(0x142BAD8B0ULL);
        }
    }
    w101sa_at<uint32_t>(0x142BAD8D0ULL) = 0;

    reinterpret_cast<ClearPendingFn>(0x14153A830ULL)(0x142BAD918ULL);

    while ((w101sa_at<uintptr_t>(0x142BAD940ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD940ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD940ULL);
        unlinkIntrusiveNode(node);
        unlinkIntrusiveNode(node);
        sfree(node, reinterpret_cast<const char*>(0x142C2DFF0ULL), 0xFFFFFFFEULL);
    }
    while ((w101sa_at<uintptr_t>(0x142BAD970ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD970ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD970ULL);
        unlinkIntrusiveNode(node);
        unlinkIntrusiveNode(node);
        sfree(node, reinterpret_cast<const char*>(0x142C2DF90ULL), 0xFFFFFFFEULL);
    }
    while ((w101sa_at<uintptr_t>(0x142BAD988ULL) & 1u) == 0 && w101sa_at<uintptr_t>(0x142BAD988ULL)) {
        uintptr_t node = w101sa_at<uintptr_t>(0x142BAD988ULL);
        unlinkIntrusiveNode(node);
        unlinkIntrusiveNode(node);
        sfree(node, reinterpret_cast<const char*>(0x142C2DF20ULL), 0xFFFFFFFEULL);
    }

    static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3Emitter.cpp";
    sfree(w101sa_at<uintptr_t>(0x1431706E0ULL), kFile, 333);
    reinterpret_cast<LogSoundFn>(0x14153F530ULL)(335, kFile, 0, " - SE3 EmitterManagerShutdown Success", a5, a6);
}

// 0x141527AE0 (2028B) - SE3UpdateSoundEngine
uint64_t __fastcall SE3UpdateSoundEngine() {
    if (w101sa_at<uint8_t>(0x142C9015CULL)) {
        return 1;
    }

    uint32_t tlsIdx = w101sa_at<uint32_t>(0x142CBB0E0ULL);
    uintptr_t* tlsSlots = reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
    uintptr_t tlsBlock = tlsSlots[tlsIdx];
    int32_t& initEpoch = w101sa_at<int32_t>(0x143170658ULL);
    if (initEpoch > w101sa_at<int32_t>(tlsBlock + 272)) {
        reinterpret_cast<InitThreadHeaderFn>(0x1404FEC3CULL)(&initEpoch);
        if (initEpoch == -1) {
            w101sa_at<int32_t>(0x143170654ULL) = reinterpret_cast<GetTimeMsFn>(0x1411CEFD0ULL)();
            reinterpret_cast<InitThreadFooterFn>(0x1404FEBDCULL)(&initEpoch);
        }
    }

    using ClockVFn = int32_t (__fastcall*)(uintptr_t*);
    uintptr_t clockRaw = w101sa_at<uintptr_t>(0x1431702C0ULL);
    int32_t nowMs;
    if ((clockRaw & 1u) != 0 && (clockRaw & ~1ULL) == 0) {
        nowMs = reinterpret_cast<FallbackTimeFn>(0x14097B680ULL)(tlsBlock);
    } else {
        uintptr_t* clockObj = (clockRaw & 1u) != 0
            ? reinterpret_cast<uintptr_t*>(clockRaw & ~1ULL)
            : reinterpret_cast<uintptr_t*>(0x1431702C0ULL);
        nowMs = reinterpret_cast<ClockVFn>(w101sa_at<uintptr_t>(*clockObj + 8))(clockObj);
    }

    int32_t& lastMs = w101sa_at<int32_t>(0x143170654ULL);
    int32_t diff = nowMs - lastMs;
    lastMs = nowMs;
    uint32_t dt = (diff >= 0) ? static_cast<uint32_t>(diff) : 0u;

    reinterpret_cast<VoidFn>(0x14152D700ULL)();
    reinterpret_cast<UpdateTimeFn>(0x141540FA0ULL)(dt, 0);

    uintptr_t fmodSys = w101sa_at<uintptr_t>(0x143170150ULL);
    if (fmodSys) {
        auto clrFp = reinterpret_cast<ClearFpFn>(0x14056F144ULL);
        auto ctrl87 = reinterpret_cast<Control87Fn>(0x14056F1B4ULL);
        clrFp();
        int32_t oldCw = ctrl87(0, 0);
        ctrl87(524319u, 524319u);
        reinterpret_cast<FmodUpdateFn>(0x141C758C0ULL)(fmodSys, 0xFFFFFFFFu);
        clrFp();
        ctrl87(static_cast<uint32_t>(oldCw) & 0x8001Fu, 524319u);
    }

    reinterpret_cast<VoidFn>(0x141540A20ULL)();
    reinterpret_cast<VoidFn>(0x141540B10ULL)();
    reinterpret_cast<VoidFn>(0x14152D2B0ULL)();

    int32_t& cleanupTimer = w101sa_at<int32_t>(0x143170660ULL);
    cleanupTimer -= static_cast<int32_t>(dt);
    if (cleanupTimer <= 0) {
        cleanupTimer = 10000;
        uintptr_t grp = w101sa_at<uintptr_t>(0x142BAD618ULL);
        if ((grp & 1u) != 0) grp = 0;
        int32_t linkOff = w101sa_at<int32_t>(0x142BAD608ULL);
        auto lookupCh = reinterpret_cast<LookupChannelFn>(0x141526B60ULL);
        auto sfree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
        auto dtorGrp = reinterpret_cast<DtorGroupFn>(0x140997090ULL);
        auto sfreeSized = reinterpret_cast<SMemFreeSizedFn>(0x14020AE60ULL);

        while ((grp & 1u) == 0 && grp != 0) {
            uintptr_t next = w101sa_at<uintptr_t>(grp + linkOff + 8);
            if ((next & 1u) != 0) next = 0;
            bool inUse = false;
            int32_t idCount = w101sa_at<int32_t>(grp + 56);
            const uint32_t* ids = w101sa_at<const uint32_t*>(grp + 64);
            for (int32_t i = 0; i < idCount; ++i) {
                uintptr_t ch = lookupCh(ids[i]);
                if (ch && (w101sa_at<uint64_t>(ch + 8) || w101sa_at<uint64_t>(ch + 888) ||
                           w101sa_at<uint64_t>(ch + 904) || w101sa_at<uint64_t>(ch + 968))) {
                    inUse = true;
                    break;
                }
            }
            if (!inUse) {
                uintptr_t buf = w101sa_at<uintptr_t>(grp + 64);
                if (buf) {
                    sfree(buf, reinterpret_cast<const char*>(0x142BE5E58ULL), 0xFFFFFFFEULL);
                }
                dtorGrp(grp);
                sfreeSized(grp, 88);
            }
            grp = next;
        }
    }

    uint8_t db2Flag = 0;
    auto getDb2 = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);

    int32_t& rangeTimer = w101sa_at<int32_t>(0x143170664ULL);
    rangeTimer -= static_cast<int32_t>(dt);
    if (rangeTimer <= 0) {
        rangeTimer = 2000;
        uintptr_t ch = w101sa_at<uintptr_t>(0x142BAD5A8ULL);
        if ((ch & 1u) != 0) ch = 0;
        auto checkRange = reinterpret_cast<CheckOutOfRangeFn>(0x14152AF80ULL);
        while ((ch & 1u) == 0 && ch != 0) {
            uintptr_t next = w101sa_at<uintptr_t>(ch + 8);
            float px = w101sa_at<float>(ch + 256);
            float py = w101sa_at<float>(ch + 260);
            float pz = w101sa_at<float>(ch + 264);
            if (std::fabs(px * px + py * py + pz * pz) >= 0.00000023841858f) {
                uint32_t kitId = w101sa_at<uint32_t>(w101sa_at<uintptr_t>(ch + 224) + 44);
                uintptr_t rec = getDb2(0x142D1A780ULL, kitId, 0, &db2Flag);
                if (rec) {
                    reinterpret_cast<TouchSoundKitFn>(0x141521150ULL)(rec);
                }
                if (w101sa_at<uint8_t>(ch + 771) && checkRange(ch + 256)) {
                    reinterpret_cast<StopSoundVoiceFn>(0x141533420ULL)(ch, 4, 0, "SE3::ManageOutOfRangeSounds");
                }
                w101sa_at<uint8_t>(ch + 16) = (checkRange(ch + 256) != 0) ? 1 : 0;
            }
            ch = next;
        }
    }

    reinterpret_cast<UpdateEmittersFn>(0x14153B180ULL)(dt);
    reinterpret_cast<VoidFn>(0x1415413A0ULL)();
    double voiceNow = reinterpret_cast<GetVoiceTimeFn>(0x14152D7D0ULL)();
    reinterpret_cast<StartPendingVoicesFn>(0x14152DF70ULL)(voiceNow);
    reinterpret_cast<UpdateEmittersFn>(0x14152DE20ULL)(dt);
    reinterpret_cast<VoidFn>(0x14152F600ULL)();

    uintptr_t listenerRaw = w101sa_at<uintptr_t>(0x143170338ULL);
    if (!((listenerRaw & 1u) != 0 && (listenerRaw & ~1ULL) == 0)) {
        uintptr_t* listenerObj = (listenerRaw & 1u) != 0
            ? reinterpret_cast<uintptr_t*>(listenerRaw & ~1ULL)
            : reinterpret_cast<uintptr_t*>(0x143170338ULL);
        w101sa_at<int32_t>(0x1431701CCULL) = reinterpret_cast<ClockVFn>(w101sa_at<uintptr_t>(*listenerObj + 8))(listenerObj);
    }

    reinterpret_cast<UpdateEmittersFn>(0x1415437A0ULL)(dt);

    uintptr_t ch = w101sa_at<uintptr_t>(0x142BAD5A8ULL);
    if ((ch & 1u) != 0) ch = 0;
    auto updateCh = reinterpret_cast<UpdateChannelFn>(0x1415337F0ULL);
    while ((ch & 1u) == 0 && ch != 0) {
        uintptr_t next = w101sa_at<uintptr_t>(ch + 8);
        updateCh(ch, dt, 1);
        ch = next;
    }

    w101sa_at<uint8_t>(0x143170164ULL) = 0;
    ch = w101sa_at<uintptr_t>(0x142BAD5A8ULL);
    if ((ch & 1u) != 0) ch = 0;
    auto stepA = reinterpret_cast<VoiceStepFn>(0x141535620ULL);
    auto stepB = reinterpret_cast<VoiceStepFn>(0x141535380ULL);
    auto getU16 = reinterpret_cast<GetDb2U16Fn>(0x14133C720ULL);
    auto checkMute = reinterpret_cast<CheckCategoryMuteFn>(0x141538330ULL);
    auto updateSlot = reinterpret_cast<UpdateSlotFn>(0x141534C50ULL);
    while ((ch & 1u) == 0 && ch != 0) {
        uintptr_t next = w101sa_at<uintptr_t>(ch + 8);
        stepA(ch);
        stepB(ch);
        uintptr_t kitPtr = w101sa_at<uintptr_t>(ch + 224);
        uint8_t forceFlag = 0;
        if (kitPtr) {
            uintptr_t rec = getDb2(0x142D1A780ULL, w101sa_at<uint32_t>(kitPtr + 44), 0, &db2Flag);
            if (rec) {
                forceFlag = static_cast<uint8_t>(getU16(rec) & 1u);
            }
        }
        for (uint32_t s = 0; s < 2; ++s) {
            int32_t param = w101sa_at<int32_t>(ch + 672);
            uint8_t muted = (forceFlag || checkMute(w101sa_at<uint8_t>(ch + 424))) ? 1 : 0;
            updateSlot(ch + 24 + 88ULL * s, muted, param);
        }
        ch = next;
    }

    uintptr_t fadeNode = w101sa_at<uintptr_t>(0x142BAD6F0ULL);
    if ((fadeNode & 1u) != 0) fadeNode = 0;
    int32_t fadeOff = w101sa_at<int32_t>(0x142BAD6E0ULL);
    while ((fadeNode & 1u) == 0 && fadeNode != 0) {
        uintptr_t next = w101sa_at<uintptr_t>(fadeNode + fadeOff + 8);
        int32_t rem = w101sa_at<int32_t>(fadeNode + 52);
        if (rem > 0) {
            rem -= static_cast<int32_t>(dt);
            w101sa_at<int32_t>(fadeNode + 52) = rem;
            if (rem <= 0) {
                w101sa_at<int32_t>(fadeNode + 52) = 0;
                unlinkIntrusiveNode(fadeNode + 96);
            }
        }
        fadeNode = next;
    }

    ch = w101sa_at<uintptr_t>(0x142BAD5A8ULL);
    if ((ch & 1u) != 0) ch = 0;
    auto isPlaying = reinterpret_cast<FmodIsPlayingFn>(0x141C77840ULL);
    auto checkStalled = reinterpret_cast<CheckVoiceStalledFn>(0x14152B360ULL);
    auto stopByHandle = reinterpret_cast<StopByHandleFn>(0x1415332C0ULL);
    while ((ch & 1u) == 0 && ch != 0) {
        uintptr_t next = w101sa_at<uintptr_t>(ch + 8);
        if (!w101sa_at<uint8_t>(ch + 765) && static_cast<uint8_t>(w101sa_at<uint8_t>(ch + 364) - 1) <= 1u) {
            db2Flag = 0;
            bool playing = false;
            for (uint32_t s = 0; s < 2; ++s) {
                uintptr_t fmodCh = w101sa_at<uintptr_t>(ch + 48 + 88ULL * s);
                if (fmodCh) {
                    isPlaying(fmodCh, &db2Flag);
                    if (db2Flag) {
                        playing = true;
                        break;
                    }
                }
            }
            if (playing && checkStalled(ch)) {
                w101sa_at<uint32_t>(ch + 804) += dt;
                if (w101sa_at<uint32_t>(ch + 804) > 400u) {
                    stopByHandle(w101sa_at<uint32_t>(ch + 232), 1, 0);
                }
            }
        }
        ch = next;
    }

    uintptr_t delayNode = w101sa_at<uintptr_t>(0x142BAD6C0ULL);
    uint64_t res = delayNode;
    if ((delayNode & 1u) != 0) delayNode = 0;
    while ((delayNode & 1u) == 0 && delayNode != 0) {
        int32_t dOff = w101sa_at<int32_t>(0x142BAD6B0ULL);
        res = static_cast<uint32_t>(dOff);
        uintptr_t next = w101sa_at<uintptr_t>(delayNode + dOff + 8);
        w101sa_at<int32_t>(delayNode + 808) -= static_cast<int32_t>(dt);
        if (w101sa_at<int32_t>(delayNode + 808) <= 0) {
            unlinkIntrusiveNode(delayNode + dOff);
            res = stopByHandle(w101sa_at<uint32_t>(delayNode + 232), 4, 0);
        }
        delayNode = next;
    }
    return res;
}

} // namespace wow
