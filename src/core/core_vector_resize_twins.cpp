// Tier 1 core vector resize template instantiations for Jam/Client structs.
// Covers FAM[0] (sizeof(T)==24, 7 functions) and FAM[2] (sizeof(T)==20, 4 functions).
#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

extern "C" void* sub_14020B0A0(std::uint64_t bytes, std::int32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern "C" void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020B190
extern "C" void sub_1404FF230(void* dst, const void* src, u64 count); // 0x1404FF230

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kExternalFlag = 0x8000000000000000ULL;
constexpr uint32_t kVectorAllocTag = 0x0B;
constexpr int kVectorAllocLine = -6;

__forceinline uint32_t fnv1a_32(const char* str) noexcept {
    uint32_t h = 0x811C9DC5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x01000193u;
    }
    return h;
}

template <size_t N>
struct FixedPod {
    uint8_t bytes[N];
};

template <typename T, const char* AllocName>
struct BlzPodVector {
    T* data;
    size_t size;
    size_t capAndFlag;

    __forceinline void copyElem(T& dst, const T& src) noexcept {
        std::memcpy(&dst, &src, sizeof(T));
    }

    __forceinline void zeroElem(T& dst) noexcept {
        std::memset(&dst, 0, sizeof(T));
    }

    __declspec(noinline) void resize(size_t newSize) noexcept {
        if (newSize < size) {
            T* first = data + newSize;
            T* last = data + size;
            if (first != last) {
                const size_t tailCount = static_cast<size_t>(last - last);
                if (tailCount != 0) {
                    sub_1404FF230(first, last, tailCount * sizeof(T));
                }
                size = static_cast<size_t>(first - data) + tailCount;
            }
            return;
        }
        if (newSize <= size) {
            return;
        }

        const size_t oldCap = capAndFlag & kCapMask;
        T* buf = data;
        if (newSize > oldCap) {
            const size_t grown = oldCap + (oldCap >> 1);
            const size_t newCap = (grown < newSize) ? newSize : grown;
            capAndFlag = (capAndFlag & kExternalFlag) | newCap;

            const uint32_t hash = fnv1a_32(AllocName);
            T* next = static_cast<T*>(sub_14020B0A0(
                newCap * sizeof(T), kVectorAllocTag, AllocName, hash, kVectorAllocLine, 0));

            T* oldPtr = data;
            T* endPtr = oldPtr + size;
            T* dst = next;
            while (oldPtr != endPtr) {
                copyElem(*dst, *oldPtr);
                ++dst;
                ++oldPtr;
            }

            if (static_cast<int64_t>(capAndFlag) >= 0) {
                sub_14020B190(data, AllocName, kVectorAllocLine, 0);
            }
            data = next;
            capAndFlag &= kCapMask;
            buf = next;
        }

        T* fill = buf + size;
        T* fillEnd = buf + newSize;
        while (fill != fillEnd) {
            zeroElem(*fill);
            ++fill;
        }
        size = newSize;
    }
};

// FAM[0]: sizeof(T) == 24 (7 functions, 531B each)
extern const char kNameMailAttachment[] = ".?AUJamStructMailAttachment@@";
extern const char kNameCalendarInvite[] = ".?AUCalendarCommunityInviteInfo@@";
extern const char kNameOpponentSpec[] = ".?AUJamClientOpponentSpecData@@";
extern const char kNamePetitionSig[] = ".?AUJamPetitionSignature@@";
extern const char kNameChannelPlayer[] = ".?AUJamChannelPlayer@@";
extern const char kNameAuraInfo[] = ".?AUJamAuraInfo@@";
extern const char kNameAreaPoiUpdate[] = ".?AUJamAreaPOIClientUpdate@@";

// FAM[2]: sizeof(T) == 20 (4 functions, 530B each)
extern const char kNamePetitionList[] = ".?AUJamPetitionList@@";
extern const char kNameFollowerXp[] = ".?AUMobileFollowerXPItem@@";
extern const char kNameSpellPpmCalc[] = ".?AUJamSpellProcsPerMinuteCalc@@";
extern const char kNameSpellChargeCd[] = ".?AUClientSpellServerChargeCooldownStruct@@";

} // namespace

// 0x140A7E810 (531B)
void JamMailAttachmentVector_Resize(BlzPodVector<FixedPod<24>, kNameMailAttachment>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140B71030 (531B)
void CalendarCommunityInviteInfoVector_Resize(BlzPodVector<FixedPod<24>, kNameCalendarInvite>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140B77FE0 (531B)
void JamClientOpponentSpecDataVector_Resize(BlzPodVector<FixedPod<24>, kNameOpponentSpec>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140B7BCD0 (531B)
void JamPetitionSignatureVector_Resize(BlzPodVector<FixedPod<24>, kNamePetitionSig>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140BD65A0 (531B)
void JamChannelPlayerVector_Resize(BlzPodVector<FixedPod<24>, kNameChannelPlayer>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140C0F4E0 (531B)
void JamAuraInfoVector_Resize(BlzPodVector<FixedPod<24>, kNameAuraInfo>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140C84E00 (531B)
void JamAreaPOIClientUpdateVector_Resize(BlzPodVector<FixedPod<24>, kNameAreaPoiUpdate>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140B7BAB0 (530B)
void JamPetitionListVector_Resize(BlzPodVector<FixedPod<20>, kNamePetitionList>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140B7EB60 (530B)
void MobileFollowerXPItemVector_Resize(BlzPodVector<FixedPod<20>, kNameFollowerXp>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x140C6E4D0 (530B)
void JamSpellProcsPerMinuteCalcVector_Resize(BlzPodVector<FixedPod<20>, kNameSpellPpmCalc>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

// 0x1424BF860 (530B)
void ClientSpellServerChargeCooldownVector_Resize(BlzPodVector<FixedPod<20>, kNameSpellChargeCd>* vec, size_t newSize) noexcept {
    vec->resize(newSize);
}

} // namespace wow
