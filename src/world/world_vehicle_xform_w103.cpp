#include "wow/world.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

// 0x1413C49B0 (753B) - Vehicle_C_UpdateTransform
void __fastcall Vehicle_C_UpdateTransform(std::uint8_t** vehicle) {
    using GetObjFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using ApplySeatFn = void(__fastcall*)(void*, const void*);
    using GetSeatInfoFn = std::uint8_t*(__fastcall*)(std::uint64_t);
    using InvMatFn = const __m128*(__fastcall*)(const void*);
    using InitMatFn = void(__fastcall*)(void*);
    using GetWorldMatFn = void(__fastcall*)(std::uint8_t*, void*);
    using GetHeightFn = float(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp";

    std::uint8_t* owner = vehicle[0];
    std::uint64_t* const* ownerVtbl = *reinterpret_cast<std::uint64_t* const* const*>(owner);
    std::uint64_t seatInfoPtr = *reinterpret_cast<const std::uint64_t*>(owner + 7427 * 8);
    std::uint64_t transportGuidPtr = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(ownerVtbl[66])(owner);
    std::uint64_t transportHi = *reinterpret_cast<const std::uint64_t*>(transportGuidPtr + 8);

    std::uint8_t posBuf[16]{};
    std::uint8_t seatMat[64]{};

    if ((transportHi >> 58) != 0ULL) {
        std::uint64_t tGuid = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(ownerVtbl[66])(owner);
        std::uint8_t* transport = reinterpret_cast<GetObjFn>(0x141485370ULL)(tGuid, 1ULL, kSrcPath, 182ULL);
        if (transport) {
            std::uint64_t* const* tVtbl = *reinterpret_cast<std::uint64_t* const* const*>(transport);
            reinterpret_cast<void(__fastcall*)(std::uint8_t*, std::uint8_t*)>(tVtbl[90])(transport, seatMat);
            reinterpret_cast<ApplySeatFn>(0x1413C2100ULL)(vehicle, seatMat);
        }

        float seatZ = 0.0f;
        const __m128* parentMat = nullptr;
        if (seatInfoPtr) {
            std::uint8_t* seatRec = reinterpret_cast<GetSeatInfoFn>(0x1413CB020ULL)(seatInfoPtr);
            if (seatRec) {
                seatZ = *reinterpret_cast<const float*>(seatRec + 148);
                parentMat = reinterpret_cast<const __m128*>(seatRec + 84);
            }
        }

        if (parentMat) {
            const __m128* inv = reinterpret_cast<InvMatFn>(0x141597080ULL)(seatMat);
            auto* dst = reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(vehicle) + 84);
            for (int i = 0; i < 4; ++i) {
                dst[i] = inv[i];
            }
            const std::uint8_t* localPos = reinterpret_cast<const std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint8_t*)>(ownerVtbl[57])(owner, posBuf);
            std::memcpy(reinterpret_cast<std::uint8_t*>(vehicle) + 132, localPos, 12);

            __m128 p0 = parentMat[0];
            __m128 p1 = parentMat[1];
            __m128 p2 = parentMat[2];
            __m128 p3 = parentMat[3];
            for (int i = 0; i < 4; ++i) {
                __m128 row = dst[i];
                dst[i] = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), p0),
                        _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), p1)),
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), p2),
                        _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), p3)));
            }
            *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(vehicle) + 148) =
                seatZ + *reinterpret_cast<const float*>(vehicle[0] + 6820);
            return;
        }
    } else {
        auto* baseMat = reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(vehicle) + 16);
        std::memset(baseMat, 0, 64);
        baseMat[0] = 1.0f;
        baseMat[5] = 1.0f;
        baseMat[10] = 1.0f;
        baseMat[15] = 1.0f;

        const std::uint8_t* localPos = reinterpret_cast<const std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint8_t*)>(ownerVtbl[57])(owner, posBuf);
        std::memcpy(reinterpret_cast<std::uint8_t*>(vehicle) + 64, localPos, 12);
        reinterpret_cast<void(__fastcall*)(std::uint8_t*)>(ownerVtbl[59])(owner);
        reinterpret_cast<InitMatFn>(0x141596D70ULL)(baseMat);
    }

    reinterpret_cast<GetWorldMatFn>(0x1412B7320ULL)(vehicle[0], reinterpret_cast<std::uint8_t*>(vehicle) + 84);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(vehicle) + 148) =
        reinterpret_cast<GetHeightFn>(0x1414000F0ULL)(vehicle[0]);
}
