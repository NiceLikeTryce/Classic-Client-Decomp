#include "wow/unit.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

// 0x1411ABE50 (958B) - Movement_SetTransport
std::uint8_t __fastcall Movement_SetTransport(std::uint64_t* mover, const std::uint64_t* newTransport, std::uint8_t seat, std::int32_t flags) {
    using GetXformFn = void(__fastcall*)(void*, __m128*);
    using InvMatFn = const __m128*(__fastcall*)(const __m128*, void*);
    using QuatFromVecFn = void(__fastcall*)(void*, const __m128*);
    using GetYawFn = float(__fastcall*)(void*, void*);
    using ClearFn = void(__fastcall*)(std::uint64_t*);
    using DetachEvtFn = void(__fastcall*)(std::uint64_t, void*);
    using UpdateFlagsFn = void(__fastcall*)();
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t*, std::uint64_t);
    using AttachFn = std::uint8_t(__fastcall*)(std::uint64_t*, const std::uint64_t*, std::uint8_t, std::int32_t, std::int32_t);

    auto* curTrans = mover + 2;
    auto* seatPtr = reinterpret_cast<std::uint8_t*>(mover) + 248;
    if (newTransport[0] == curTrans[0] && newTransport[1] == curTrans[1]) {
        if (*seatPtr == seat) {
            return 1u;
        }
        *seatPtr = seat;
        return 1u;
    }

    auto getXform = reinterpret_cast<GetXformFn>(0x141286BB0ULL);
    auto invMat = reinterpret_cast<InvMatFn>(0x1415952C0ULL);
    auto vecToOri = reinterpret_cast<QuatFromVecFn>(0x14159B130ULL);
    auto getYaw = reinterpret_cast<GetYawFn>(0x141286B70ULL);

    if ((curTrans[1] >> 58) != 0ULL) {
        __m128 mat[4]{};
        std::memcpy(mat, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);
        getXform(curTrans, mat);

        float yaw = 0.0f;
        if ((mover[11] & 0x800ULL) != 0ULL) {
            std::uint8_t invBuf[64]{};
            const __m128* inv = invMat(mat, invBuf);
            auto* f = reinterpret_cast<const float*>(mover);
            __m128 dir = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_set1_ps(f[32]), inv[1]),
                    _mm_mul_ps(_mm_set1_ps(f[31]), inv[0])),
                _mm_mul_ps(_mm_set1_ps(f[33]), inv[2]));
            std::uint8_t oriBuf[16]{};
            vecToOri(oriBuf, &dir);
            std::memcpy(reinterpret_cast<std::uint8_t*>(mover) + 124, oriBuf, 12);
            yaw = *reinterpret_cast<const float*>(oriBuf);
        }

        std::uint8_t zero[16]{};
        getYaw(curTrans, zero);

        if (mover[0]) {
            std::uint64_t next = mover[0];
            std::uint64_t prevVal = mover[1];
            std::uint64_t* prevPtr = ((prevVal & 1ULL) != 0ULL || prevVal == 0ULL)
                ? reinterpret_cast<std::uint64_t*>(prevVal & ~1ULL)
                : reinterpret_cast<std::uint64_t*>(prevVal + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(mover))) - *reinterpret_cast<const std::int32_t*>(next + 8));
            *prevPtr = next;
            *reinterpret_cast<std::uint64_t*>(next + 8) = prevVal;
            mover[0] = 0ULL;
            mover[1] = 0ULL;
        }

        void* listener = (mover[63] & 1ULL) ? reinterpret_cast<void*>(mover[63] & ~1ULL) : static_cast<void*>(mover + 63);
        std::uint64_t* const* lVtbl = *reinterpret_cast<std::uint64_t* const* const*>(listener);
        std::uint8_t isAttach = 0u;
        reinterpret_cast<void(__fastcall*)(void*, std::uint8_t*, std::uint64_t*, float*, __m128*)>(lVtbl[1])(
            listener, &isAttach, curTrans, &yaw, mat);

        *seatPtr = 0xFFu;
        curTrans[0] = 0ULL;
        curTrans[1] = 0ULL;
        reinterpret_cast<ClearFn>(0x1411962F0ULL)(mover);
    }

    if ((newTransport[1] >> 58) != 0ULL) {
        std::uint8_t alt = ((mover[8] & 0x10ULL) == 0ULL && (!mover[27] || reinterpret_cast<CheckFlagFn>(0x141192F00ULL)(mover, 128ULL) != 0u)) ? 1u : 0u;
        std::uint8_t ok = reinterpret_cast<AttachFn>(0x1412863B0ULL)(mover, newTransport, alt, 3, flags);
        if (!ok) {
            return 0u;
        }
        curTrans[0] = newTransport[0];
        curTrans[1] = newTransport[1];
        *seatPtr = seat;

        std::uint8_t zero[16]{};
        float yaw = -getYaw(curTrans, zero);
        __m128 mat[4]{};
        std::memcpy(mat, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);
        getXform(const_cast<std::uint64_t*>(newTransport), mat);
        if ((mover[11] & 0x800ULL) != 0ULL) {
            auto* f = reinterpret_cast<const float*>(mover);
            __m128 dir = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_set1_ps(f[32]), mat[1]),
                    _mm_mul_ps(_mm_set1_ps(f[31]), mat[0])),
                _mm_mul_ps(_mm_set1_ps(f[33]), mat[2]));
            std::uint8_t oriBuf[16]{};
            vecToOri(oriBuf, &dir);
            std::memcpy(reinterpret_cast<std::uint8_t*>(mover) + 124, oriBuf, 12);
        }

        void* listener = (mover[63] & 1ULL) ? reinterpret_cast<void*>(mover[63] & ~1ULL) : static_cast<void*>(mover + 63);
        std::uint64_t* const* lVtbl = *reinterpret_cast<std::uint64_t* const* const*>(listener);
        std::uint8_t isAttach = 1u;
        reinterpret_cast<void(__fastcall*)(void*, std::uint8_t*, const std::uint64_t*, float*, __m128*)>(lVtbl[1])(
            listener, &isAttach, newTransport, &yaw, mat);
    }

    reinterpret_cast<ClearFn>(0x1411964F0ULL)(mover);
    void* tmpPtr = curTrans;
    reinterpret_cast<DetachEvtFn>(0x1412870A0ULL)(mover[7], &tmpPtr);
    if ((mover[11] & 0x800ULL) != 0ULL) {
        auto* f = reinterpret_cast<std::uint32_t*>(mover);
        f[34] = f[31];
        f[35] = f[32];
        reinterpret_cast<UpdateFlagsFn>(0x1411A9080ULL)();
    }
    return 1u;
}
