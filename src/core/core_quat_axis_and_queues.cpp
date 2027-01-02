#include "wow/core.h"

#include <cmath>
#include <cstdint>
#include <intrin.h>
#include <xmmintrin.h>

extern "C" {

// 0x1429676D0
extern const __m128 g_hkInvMatEps;

} // extern "C"

namespace {

struct CoreLockfreePool;

struct CoreLockfreeTask {
    CoreLockfreeTask* next;       // 0x00
    CoreLockfreePool* ownerPool;  // 0x08
    std::uint8_t pad10[0x20];
    void* arg30;                  // 0x30
    void* arg38;                  // 0x38
    std::uint8_t pad40[0x08];
    std::int32_t routeFlag48;     // 0x48
};

struct CoreLockfreePool {
    std::uint8_t pad00[0xE8];
    CoreLockfreeTask* freeHead; // 0xE8
};

struct CoreTaskBatchQueue {
    std::uint8_t pad00[0x90];
    CoreLockfreeTask** targetHeadA; // 0x90
    std::uint8_t pad98[0x10];
    CoreLockfreeTask* pendingHeadA; // 0xA8
    CoreLockfreeTask* pendingTailA; // 0xB0
    std::uint8_t padB8[0x08];
    CoreLockfreeTask** targetHeadB; // 0xC0
    std::uint8_t padC8[0x10];
    CoreLockfreeTask* pendingHeadB; // 0xD8
    CoreLockfreeTask* pendingTailB; // 0xE0
};

inline void PushInterlocked(CoreLockfreeTask** headPtr, CoreLockfreeTask* node) {
    CoreLockfreeTask* oldHead;
    do {
        oldHead = *headPtr;
        node->next = oldHead;
    } while (_InterlockedCompareExchangePointer(
                 reinterpret_cast<void* volatile*>(headPtr), node, oldHead) != oldHead);
}

inline void FlushTaskList(
    CoreLockfreeTask*& head,
    CoreLockfreeTask*& tail,
    CoreLockfreeTask** targetHead,
    void* arg30,
    void* arg38) {
    if (tail != nullptr) {
        tail->next = head;
        head = tail;
        tail = nullptr;
    }
    while (head != nullptr) {
        CoreLockfreeTask* node = head;
        head = node->next;
        node->next = nullptr;
        node->arg30 = arg30;
        node->arg38 = arg38;
        if (node->routeFlag48 != 0 && arg30 != nullptr) {
            PushInterlocked(targetHead, node);
        } else {
            node->arg30 = nullptr;
            PushInterlocked(&node->ownerPool->freeHead, node);
        }
    }
}

struct TsListLink {
    TsListLink* prev;    // 0x00
    std::uintptr_t next; // 0x08
};

struct TsListHead {
    std::int32_t linkOffset; // 0x00
    std::uint32_t pad04;
    TsListLink sentinel;     // 0x08
};

inline TsListLink* GetRealNext(const TsListLink* link) {
    if ((link->next & 1u) != 0 || link->next == 0) {
        return nullptr;
    }
    return reinterpret_cast<TsListLink*>(link->next);
}

inline TsListLink* GetRawNextLink(const TsListLink* link) {
    if ((link->next & 1u) != 0 || link->next == 0) {
        return reinterpret_cast<TsListLink*>(link->next & ~static_cast<std::uintptr_t>(1u));
    }
    const std::int32_t off =
        static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) -
        static_cast<std::int32_t>(link->prev->next);
    return reinterpret_cast<TsListLink*>(link->next + static_cast<std::int64_t>(off));
}

inline void UnlinkTsNode(TsListLink* link) {
    if (link->prev == nullptr) {
        return;
    }
    TsListLink* nextLink = GetRawNextLink(link);
    nextLink->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = 0;
}

} // namespace

// 0x1423B5D20 (323B)
void HkQuat_ToAxisAngle_1423B5D20(float* outAxis, float* outAngle, const float* quatPtr) {
    constexpr float kPi = 3.14159265358979323846f;
    constexpr float kHalfPi = 1.57079632679489661923f;

    const __m128 q = _mm_loadu_ps(quatPtr);
    const __m128 sq = _mm_mul_ps(q, q);
    const __m128 yz = _mm_shuffle_ps(sq, sq, 0x99);
    const __m128 lenSq = _mm_shuffle_ps(_mm_add_ss(_mm_add_ss(sq, yz), _mm_shuffle_ps(yz, yz, 0x55)), sq, 0x00);
    const __m128 lenSqB = _mm_shuffle_ps(lenSq, lenSq, 0x00);
    const float y = _mm_cvtss_f32(_mm_sqrt_ps(lenSqB));
    const float x = _mm_cvtss_f32(_mm_shuffle_ps(q, q, 0xFF));

    float halfAngle = 0.0f;
    if (x == 0.0f) {
        if (y > 0.0f) {
            halfAngle = kHalfPi;
        } else if (y != 0.0f) {
            halfAngle = -kHalfPi;
        }
    } else {
        const float z = y / x;
        if (std::fabs(z) < 1.0f) {
            const float approx = z / (1.0f + 0.28f * z * z);
            if (x < 0.0f) {
                halfAngle = (y < 0.0f) ? (approx - kPi) : (approx + kPi);
            } else {
                halfAngle = approx;
            }
        } else {
            const float approx = kHalfPi - (z / (z * z + 0.28f));
            halfAngle = (y < 0.0f) ? (approx - kPi) : approx;
        }
    }

    __m128 axis = q;
    if (_mm_movemask_ps(_mm_cmplt_ps(g_hkInvMatEps, lenSqB)) == 0xF) {
        const __m128 half = _mm_set1_ps(0.5f);
        const __m128 est = _mm_rsqrt_ps(lenSqB);
        const __m128 nr = _mm_add_ps(
            est,
            _mm_mul_ps(est, _mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(est, est), _mm_mul_ps(lenSqB, half)))));
        axis = _mm_mul_ps(q, nr);
    }

    _mm_storeu_ps(outAxis, axis);
    *outAngle = halfAngle + halfAngle;
}

// 0x1404B7140 (336B)
void CoreTaskQueue_FlushTwo_1404B7140(void* queuePtr, void* arg30, void* arg38) {
    auto* q = reinterpret_cast<CoreTaskBatchQueue*>(queuePtr);
    FlushTaskList(q->pendingHeadA, q->pendingTailA, q->targetHeadA, arg30, arg38);
    FlushTaskList(q->pendingHeadB, q->pendingTailB, q->targetHeadB, arg30, arg38);
}

// 0x14026C490 (344B)
void CoreTsList_SpliceAll_14026C490(void* dstListPtr, void* srcListPtr) {
    auto* dst = reinterpret_cast<TsListHead*>(dstListPtr);
    auto* src = reinterpret_cast<TsListHead*>(srcListPtr);

    TsListLink* cur = GetRealNext(reinterpret_cast<const TsListLink*>(src->sentinel.next)->prev);
    while (cur != nullptr) {
        auto* curBytes = reinterpret_cast<std::uint8_t*>(cur);
        auto* srcLink = reinterpret_cast<TsListLink*>(curBytes + src->linkOffset);
        TsListLink* next = GetRealNext(reinterpret_cast<const TsListLink*>(srcLink->prev)->prev);
        UnlinkTsNode(srcLink);

        auto* dstLink = reinterpret_cast<TsListLink*>(curBytes + dst->linkOffset);
        UnlinkTsNode(dstLink);

        dstLink->prev = &dst->sentinel;
        dstLink->next = dst->sentinel.next;
        const std::uintptr_t tailRaw = dst->sentinel.next;
        if ((tailRaw & 1u) != 0 || tailRaw == 0) {
            auto* tail = reinterpret_cast<TsListLink*>(tailRaw & ~static_cast<std::uintptr_t>(1u));
            tail->prev = dstLink;
        } else {
            std::int32_t off = dst->linkOffset;
            if (off < 0) {
                off = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&dst->sentinel)) -
                      static_cast<std::int32_t>(dst->sentinel.prev->next);
            }
            auto* tail = reinterpret_cast<TsListLink*>(tailRaw + static_cast<std::int64_t>(off));
            tail->prev = dstLink;
        }
        dst->sentinel.next = reinterpret_cast<std::uintptr_t>(cur);
        cur = next;
    }
}
