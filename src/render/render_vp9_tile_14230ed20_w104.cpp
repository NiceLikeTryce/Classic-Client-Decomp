#include "wow/render.h"
#include <cstdint>
#include <cstring>

#include <cstddef>
template <typename T>
static inline T& FieldAt(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T& FieldAt(const void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(void* base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(uintptr_t base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(int64_t base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base)) + off);
}
template <typename T>
static inline const T* PtrAt(const void* base, std::ptrdiff_t off) {
    return reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}


// 0x14230ED20 (1405B) - Dav1d_Vp9TileWorker
uint32_t Dav1d_Vp9TileWorker(uint64_t* task, int64_t workerCtx) {
    uint8_t* frame = reinterpret_cast<uint8_t*>(task[0]);
    uint8_t* ctx = frame + 656;
    uint8_t* tileGroup = *PtrAt<uint8_t*>(frame, 20264);
    int32_t sbH = (*PtrAt<int32_t>(frame, 1528) + 7) & ~7;
    int32_t sbW = (*PtrAt<int32_t>(frame, 1520) + 7) & ~7;
    int32_t cols = sbW >> 3;
    int32_t shift = 1 << *PtrAt<int32_t>(frame, 18380);
    uint8_t* out = reinterpret_cast<uint8_t*>(task[1]);
    int64_t extra = static_cast<int64_t>(task[2]);
    int32_t err = 0;

    struct Job { int32_t row; uint32_t col; int32_t type; };
    alignas(16) uint8_t scratch0[32];
    alignas(16) uint8_t tileBuf[0x3F00];
    alignas(16) uint8_t errBuf[256];
    Job job{};
    while (!reinterpret_cast<uint32_t (*)(void*, void*, int64_t, int64_t)>(0x14231C640ULL)(
               tileGroup + 88, &job, 12, 1)) {
        switch (job.type) {
            case 2: {
                *PtrAt<int32_t>(out, 424) = job.row;
                *PtrAt<int32_t>(out, 428) = job.row + 8;
                if (*PtrAt<int32_t>(ctx, 4280) &&
                    !*PtrAt<int32_t>(ctx, 17736) &&
                    job.row < *PtrAt<int32_t>(ctx, 864)) {
                    reinterpret_cast<void (*)(void*, int64_t)>(0x14231A1C0ULL)(out, extra);
                }
                break;
            }
            case 1: {
                int32_t sbr = job.row >> 3;
                bool isLast = (cols - 1) == sbr;
                uint64_t fcopy[53 * 2]{};
                std::memcpy(fcopy, frame, 5 * 128 + 8);
                uint8_t* tc = tileBuf + 0x35A8 - 0x0F0;
                reinterpret_cast<void (*)(void*, void*, int64_t, int64_t)>(0x142316110ULL)(tc, ctx, 0, job.col);
                for (int32_t p = 0; p < 3; ++p) {
                    uint8_t* rowDst = reinterpret_cast<uint8_t*>(fcopy + 17 * p);
                    *reinterpret_cast<void**>(rowDst) = tileBuf + 0x3690;
                    *reinterpret_cast<int64_t*>(tc + 0x70 + p * 8) =
                        *PtrAt<int64_t>(ctx, 17800) +
                        static_cast<int64_t>(2 * p) * ((*PtrAt<int32_t>(ctx, 872) + 7) & ~7LL);
                    size_t srcOff = (p > 0) ? 932 : 900;
                    std::memcpy(rowDst + 80, ctx + srcOff, 32);
                }
                *PtrAt<int64_t>(tc, 0x50) = *PtrAt<int64_t>(ctx, 4456);
                *PtrAt<int64_t>(tc, 0xB8) = *PtrAt<int64_t>(ctx, 17792);
                *PtrAt<int32_t>(tc, 0x10) = *PtrAt<int32_t>(ctx, 876);
                *PtrAt<void*>(tc, 0xD0) = ctx;
                void* ref = (!*PtrAt<int32_t>(ctx, 828) || ctx[844])
                    ? reinterpret_cast<void*>(0x142945618ULL)
                    : PtrAt<void>(*reinterpret_cast<const uintptr_t*>(ctx + 4456), 126);
                *PtrAt<void*>(tc, 0x38) = ref;

                int32_t t0 = *PtrAt<int32_t>(tc, 8);
                int32_t t1 = *PtrAt<int32_t>(tc, 12);
                if (reinterpret_cast<uint32_t (*)(void*, void*)>(0x14258ED60ULL)(errBuf, scratch0)) {
                    *reinterpret_cast<int32_t*>(tileBuf + 4030 * 4) = 0;
                    err = 1;
                    int32_t sbCols = sbH >> 3;
                    for (int32_t c = t0; c < t1; c += 8) {
                        reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x14230C1C0ULL)(
                            tileGroup, static_cast<uint32_t>(sbr * sbCols + (c >> 3)), static_cast<uint32_t>(shift * sbr + job.col));
                    }
                } else {
                    *reinterpret_cast<int32_t*>(tileBuf + 4030 * 4) = 1;
                    uint8_t* errState = tileBuf + 16032 - 0xF0;
                    *reinterpret_cast<void**>(tileBuf + 1745 * 8) = errState;
                    reinterpret_cast<void (*)(void*, void*, int32_t, int32_t, int64_t, uint32_t)>(0x14230E780ULL)(
                        tileBuf, frame, job.row, isLast ? 1 : 0, extra, job.col);
                    if (err) {
                        reinterpret_cast<void (*)(void*, int64_t, const char*)>(0x1423075D0ULL)(
                            errState, 7, "Failed to decode tile data");
                    }
                }
                if (isLast) {
                    reinterpret_cast<void (*)(void*)>(0x142310DC0ULL)(frame);
                }
                break;
            }
            case 0: {
                uint8_t* td = *PtrAt<uint8_t*>(frame, 18552) + (static_cast<int64_t>(static_cast<int32_t>(job.col)) << 14);
                if (reinterpret_cast<uint32_t (*)(void*, void*)>(0x14258ED60ULL)(td + 16128, scratch0)) {
                    *PtrAt<int32_t>(td, 16120) = 0;
                    err = 1;
                    reinterpret_cast<void (*)(void*)>(0x142310DC0ULL)(frame);
                } else {
                    std::memcpy(td + 13328, frame, 5 * 128 + 8);
                    *PtrAt<void*>(td, 13744) = (*PtrAt<int32_t>(ctx, 17720)) ? nullptr : (td + 80);
                    *PtrAt<int32_t>(td, 16120) = 1;
                    reinterpret_cast<void (*)(void*, void*, int32_t, uint32_t, int64_t)>(0x14230C5F0ULL)(
                        td, frame, job.row, job.col, workerCtx);
                    err |= *PtrAt<int32_t>(td, 13956);
                    if (err) {
                        reinterpret_cast<void (*)(void*, int64_t, const char*)>(0x1423075D0ULL)(
                            td + 16032, 7, "Failed to decode tile data");
                    }
                    Job j1{job.row, job.col, 1};
                    reinterpret_cast<void (*)(void*, void*, int64_t)>(0x14231C800ULL)(tileGroup + 88, &j1, 12);
                    int32_t nextRow = job.row + 8;
                    if (nextRow < *PtrAt<int32_t>(ctx, 864)) {
                        Job j2{nextRow, job.col, 0};
                        reinterpret_cast<void (*)(void*, void*, int64_t)>(0x14231C800ULL)(tileGroup + 88, &j2, 12);
                    }
                }
                break;
            }
        }
    }
    return (err == 0) ? 1u : 0u;
}
