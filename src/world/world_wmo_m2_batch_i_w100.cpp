#include "wow/world.h"
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

template <typename T>
static inline T& w100i_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnM2BuildMat = uintptr_t (*)(uintptr_t, uint32_t, int, uintptr_t, int);
using FnMatUpdate = void (*)(uintptr_t);
using FnM2Refresh = int64_t (*)(uintptr_t);
using FnReleaseObj = void (*)(uintptr_t, int64_t);
using FnPoolFree = void (*)(uint32_t, uint32_t);
using FnTxfmPre = void (*)(uintptr_t, void*, uintptr_t);
using FnTxfmPost = void (*)(void*, void*);
using FnHullCorners = void (*)(uintptr_t, void*);
using FnM2CheckReady = uint8_t (*)(uintptr_t);
using FnM2Invalidate = void (*)(uintptr_t, int64_t);
using FnJpegAlloc = uintptr_t (*)(uintptr_t, int64_t, int64_t);
using FnJpegAlloc2d = int64_t (*)(uintptr_t, int64_t, uint32_t, uint32_t);
using FnJpegError = int64_t (*)(uintptr_t);

} // namespace

// 0x14119CEC0 (736B) - IntrusiveListUnlinkAndPushFront
uintptr_t IntrusiveListUnlinkAndPushFront(uintptr_t list_hdr, uintptr_t* node) {
    uintptr_t* cur = node ? node : reinterpret_cast<uintptr_t*>(list_hdr + 8);
    uintptr_t next = cur[0];
    if (next != 0) {
        uintptr_t prev = cur[1];
        uintptr_t* prev_slot = ((prev & 1ULL) != 0 || prev == 0)
            ? reinterpret_cast<uintptr_t*>(prev & ~1ULL)
            : reinterpret_cast<uintptr_t*>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur)) - w100i_at<int32_t>(next, 8));
        *prev_slot = next;
        w100i_at<uintptr_t>(next, 8) = cur[1];
        cur[0] = 0;
        cur[1] = 0;
    }
    uintptr_t head = w100i_at<uintptr_t>(list_hdr, 8);
    cur[0] = head;
    uintptr_t head_prev = w100i_at<uintptr_t>(head, 8);
    cur[1] = head_prev;
    w100i_at<uintptr_t>(head, 8) = reinterpret_cast<uintptr_t>(node);
    w100i_at<uintptr_t>(list_hdr, 8) = reinterpret_cast<uintptr_t>(cur);
    return head_prev;
}

// 0x14114E680 (735B) - M2ModelSetWorldTransformAndRefresh
int64_t M2ModelSetWorldTransformAndRefresh(
    uintptr_t model,
    uintptr_t pos,
    int flags,
    uintptr_t /*unused*/,
    uintptr_t parent,
    int extra) {
    uint8_t tmp_mat[64];
    uintptr_t mat_ptr = reinterpret_cast<FnM2BuildMat>(0x141134D10ULL)(
        model, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp_mat)), flags, parent, extra);
    std::memcpy(reinterpret_cast<void*>(model + 256), reinterpret_cast<const void*>(mat_ptr), 64);
    w100i_at<uint64_t>(model, 304) = w100i_at<uint64_t>(pos, 0);
    w100i_at<uint32_t>(model, 312) = w100i_at<uint32_t>(pos, 8);
    reinterpret_cast<FnMatUpdate>(0x141597510ULL)(model + 256);
    return reinterpret_cast<FnM2Refresh>(0x14116B930ULL)(model);
}

// 0x1420B0970 (734B) - JpegInitMainControllerBuffers
int64_t JpegInitMainControllerBuffers(uintptr_t cinfo, uint8_t need_full_buffer) {
    uintptr_t mem = w100i_at<uintptr_t>(cinfo, 8);
    auto alloc_small = w100i_at<FnJpegAlloc>(mem, 0);
    auto* main_ctrl = reinterpret_cast<uintptr_t*>(alloc_small(cinfo, 1, 136));
    w100i_at<uintptr_t*>(cinfo, 520) = main_ctrl;
    main_ctrl[0] = 0x1420B0EA0ULL;

    if (need_full_buffer) {
        uintptr_t err = w100i_at<uintptr_t>(cinfo, 0);
        w100i_at<int32_t>(err, 40) = 4;
        return w100i_at<FnJpegError>(err, 0)(cinfo);
    }

    int32_t max_v = w100i_at<int32_t>(cinfo, 384);
    int32_t num_comp = w100i_at<int32_t>(cinfo, 56);
    int64_t result = static_cast<uint32_t>(num_comp);

    if (w100i_at<uint8_t>(w100i_at<uintptr_t>(cinfo, 576), 16)) {
        if (max_v < 2) {
            uintptr_t err = w100i_at<uintptr_t>(cinfo, 0);
            w100i_at<int32_t>(err, 40) = 47;
            w100i_at<FnJpegError>(err, 0)(cinfo);
            max_v = w100i_at<int32_t>(cinfo, 384);
        }
        uintptr_t ctrl = w100i_at<uintptr_t>(cinfo, 520);
        uintptr_t ptr_table = alloc_small(cinfo, 1, 16LL * num_comp);
        w100i_at<uintptr_t>(ctrl, 104) = ptr_table;
        w100i_at<uintptr_t>(ctrl, 112) = ptr_table + 8LL * num_comp;
        int32_t rows_per_group = max_v + 4;
        for (int32_t ci = 0; ci < w100i_at<int32_t>(cinfo, 56); ++ci) {
            uintptr_t comp = w100i_at<uintptr_t>(cinfo, 288) + 96LL * ci;
            int32_t rgroup = (w100i_at<int32_t>(comp, 12) * w100i_at<int32_t>(comp, 36)) / w100i_at<int32_t>(cinfo, 384);
            int32_t stride = rgroup * rows_per_group;
            uintptr_t row_ptrs = alloc_small(cinfo, 1, 16LL * stride) + 8LL * rgroup;
            w100i_at<uintptr_t>(w100i_at<uintptr_t>(ctrl, 104), 8LL * ci) = row_ptrs;
            w100i_at<uintptr_t>(w100i_at<uintptr_t>(ctrl, 112), 8LL * ci) = row_ptrs + 8LL * stride;
        }
        max_v = w100i_at<int32_t>(cinfo, 384) + 2;
        result = static_cast<uint32_t>(w100i_at<int32_t>(cinfo, 56));
    }

    int32_t ncomp = w100i_at<int32_t>(cinfo, 56);
    if (ncomp > 0) {
        auto alloc_sarray = w100i_at<FnJpegAlloc2d>(w100i_at<uintptr_t>(cinfo, 8), 16);
        for (int32_t ci = 0; ci < ncomp; ++ci) {
            uintptr_t comp = w100i_at<uintptr_t>(cinfo, 288) + 96LL * ci;
            uint32_t width = static_cast<uint32_t>(w100i_at<int32_t>(comp, 28) * w100i_at<int32_t>(comp, 36));
            uint32_t height = static_cast<uint32_t>(max_v * ((w100i_at<int32_t>(comp, 12) * w100i_at<int32_t>(comp, 36)) / w100i_at<int32_t>(cinfo, 384)));
            result = alloc_sarray(cinfo, 1, width, height);
            main_ctrl[2 + ci] = static_cast<uintptr_t>(result);
        }
    }
    return result;
}

// 0x141392240 (734B) - FlushAllDeferredObjectReleaseQueues
uintptr_t FlushAllDeferredObjectReleaseQueues() {
    static constexpr uintptr_t kQueueHeads[6] = {
        0x142BAB038ULL, 0x142BAB050ULL, 0x142BAB068ULL,
        0x142BAB080ULL, 0x142BAB098ULL, 0x142BAB0B0ULL
    };
    auto release_obj = reinterpret_cast<FnReleaseObj>(0x141391280ULL);
    auto pool_free = reinterpret_cast<FnPoolFree>(0x1411F7C40ULL);

    uintptr_t result = 0;
    for (int i = 0; i < 6; ++i) {
        while (true) {
            uintptr_t node = w100i_at<uintptr_t>(kQueueHeads[i], 0);
            result = node;
            if ((node & 1ULL) != 0 || node == 0) {
                break;
            }
            release_obj(node, 0);
            w100i_at<int64_t>(0x142BAAFC8ULL, 0) -= 1;
            uint32_t pool_id = w100i_at<uint32_t>(0x142BAAFE0ULL, 0);
            uint32_t off = w100i_at<uint32_t>(0x142BAAFC0ULL, 0);
            pool_free(pool_id, w100i_at<uint32_t>(node + off, -4));
        }
    }
    return result;
}

// 0x142342660 (733B) - Dav1dInvTxfm16x16AdstStageSse
void Dav1dInvTxfm16x16AdstStageSse(uintptr_t in_coeffs, uintptr_t out_buf) {
    __m128i scratch[16];
    __m128i stage[16];
    reinterpret_cast<FnTxfmPre>(0x142342260ULL)(in_coeffs, stage, out_buf);

    const auto* src = reinterpret_cast<const __m128i*>(in_coeffs);
    __m128i r2 = _mm_loadu_si128(src + 2);
    __m128i r6 = _mm_loadu_si128(src + 6);
    __m128i r10 = _mm_loadu_si128(src + 10);
    __m128i r14 = _mm_loadu_si128(src + 14);

    __m128i t0 = _mm_mulhrs_epi16(r14, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C680ULL)));
    __m128i t1 = _mm_mulhrs_epi16(r6, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C6C0ULL)));
    __m128i t2 = _mm_mulhrs_epi16(r10, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C530ULL)));
    __m128i t3 = _mm_mulhrs_epi16(r6, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C600ULL)));
    __m128i t4 = _mm_mulhrs_epi16(r10, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C5C0ULL)));
    __m128i t5 = _mm_mulhrs_epi16(r2, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C4D0ULL)));
    __m128i t6 = _mm_mulhrs_epi16(r2, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C650ULL)));
    __m128i t7 = _mm_mulhrs_epi16(r14, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C570ULL)));

    scratch[8] = _mm_add_epi16(t0, t5);
    scratch[9] = _mm_sub_epi16(t5, t0);
    scratch[10] = _mm_sub_epi16(t1, t2);
    scratch[11] = _mm_add_epi16(t1, t2);
    scratch[12] = _mm_add_epi16(t3, t4);
    scratch[13] = _mm_sub_epi16(t3, t4);
    scratch[14] = _mm_sub_epi16(t6, t7);
    scratch[15] = _mm_add_epi16(t7, t6);

    reinterpret_cast<FnTxfmPost>(0x1423264B0ULL)(scratch, stage);

    auto* dst = reinterpret_cast<__m128i*>(out_buf);
    for (int i = 0; i < 8; ++i) {
        __m128i a = _mm_loadu_si128(&stage[i]);
        __m128i b = _mm_loadu_si128(&stage[15 - i]);
        dst[i] = _mm_add_epi16(a, b);
        dst[15 - i] = _mm_sub_epi16(a, b);
    }
}

// 0x141AF3B00 (702B) - WmoConvexHullBuildSixBoundingPlanes
int64_t WmoConvexHullBuildSixBoundingPlanes(uintptr_t hull) {
    float corners[24] = {};
    reinterpret_cast<FnHullCorners>(0x1414B5060ULL)(hull + 156, corners);

    uintptr_t meta = w100i_at<uintptr_t>(hull, 752);
    w100i_at<uint32_t>(meta, 4) = 0;
    w100i_at<uint16_t>(meta, 0) = 0;
    w100i_at<uint16_t>(meta, 2) = 6;
    w100i_at<uint8_t>(meta, 8) = 0;

    uint32_t kind = w100i_at<uint32_t>(hull, 72);
    for (uint32_t i = 0; i < 3; ++i) {
        if (kind == w100i_at<uint32_t>(0x142BC5A08ULL, 8LL * i)) {
            w100i_at<uint8_t>(meta, 8) = w100i_at<uint8_t>(0x142BC5A08ULL, 8LL * i + 4);
            break;
        }
    }

    uintptr_t planes = w100i_at<uintptr_t>(hull, 760);
    w100i_at<uint64_t>(planes, 0) = 0xBF80000000000000ULL;
    w100i_at<uint32_t>(planes, 8) = 0;
    w100i_at<float>(planes, 12) = corners[1];

    w100i_at<uint64_t>(planes, 16) = 0;
    w100i_at<int32_t>(planes, 24) = -1082130432;
    w100i_at<float>(planes, 28) = corners[2];

    w100i_at<uint64_t>(planes, 32) = 1065353216ULL;
    w100i_at<uint32_t>(planes, 40) = 0;
    w100i_at<float>(planes, 44) = -corners[3];

    uint64_t hi = w100i_at<uint64_t>(0x1425E8320ULL, 4);
    w100i_at<uint64_t>(planes, 48) = hi;
    w100i_at<uint32_t>(planes, 56) = 1065353216u;
    w100i_at<float>(planes, 60) = -corners[11];

    w100i_at<uint64_t>(planes, 64) = 3212836864ULL;
    w100i_at<uint32_t>(planes, 72) = 0;
    w100i_at<float>(planes, 76) = corners[6];

    w100i_at<uint64_t>(planes, 80) = 0x3F80000000000000ULL;
    w100i_at<uint32_t>(planes, 88) = 0;
    w100i_at<float>(planes, 92) = -corners[13];
    return 12;
}

// 0x14114E960 (702B) - M2ModelMarkSkeletonDirtyIfLoaded
uint8_t M2ModelMarkSkeletonDirtyIfLoaded(uintptr_t model) {
    if (!reinterpret_cast<FnM2CheckReady>(0x14116C360ULL)(model)) {
        return 0;
    }
    uintptr_t ext = w100i_at<uintptr_t>(model, 1488);
    uint16_t bone_cnt = 0;
    if (ext) {
        bone_cnt = w100i_at<uint16_t>(ext, 2);
    } else {
        uintptr_t base = w100i_at<uintptr_t>(model, 976);
        uintptr_t skin = w100i_at<uintptr_t>(base, 72LL * w100i_at<uint8_t>(model, 833) + 616);
        bone_cnt = w100i_at<uint16_t>(skin, 48);
    }
    auto invalidate = reinterpret_cast<FnM2Invalidate>(0x14116C860ULL);
    if (!bone_cnt) {
        if ((w100i_at<uint32_t>(model, 8) & 0x20000u) != 0) {
            invalidate(model, 1);
        }
        return 0;
    }
    invalidate(model, 1);
    w100i_at<uint32_t>(model, 8) |= 0x200000u;
    w100i_at<uint32_t>(model, 936) |= 0x400u;
    return 1;
}

} // namespace wow
