// Tier 1 core vector move/copy assignment template instantiations (FAM[SMemAlloc]).
#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

extern "C" void* sub_14020B0A0(std::uint64_t bytes, std::int32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kExternalFlag = 0x8000000000000000ULL;
constexpr int32_t kVectorTag = 0x0B;
constexpr int32_t kVectorLine = -6;

__forceinline uint32_t fnv1a_32(const char* str) noexcept {
    uint32_t h = 0x811C9DC5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x01000193u;
    }
    return h;
}

template <size_t N>
struct ElemBlob {
    uint8_t data[N];
};

template <typename T, const char* AllocName>
struct BlzOwnedVector {
    T* data;
    size_t size;
    size_t capAndFlag;

    __declspec(noinline) void moveOrCopyFrom(BlzOwnedVector& src) noexcept {
        if (static_cast<int64_t>(src.capAndFlag) >= 0) {
            capAndFlag &= kCapMask;
            data = src.data;
            size = src.size;
            capAndFlag = src.capAndFlag & kCapMask;
            src.capAndFlag &= kExternalFlag;
            src.data = nullptr;
            src.size = 0;
            return;
        }

        size = 0;
        const size_t count = src.size;
        const size_t oldCap = capAndFlag & kCapMask;
        if (count > oldCap || static_cast<int64_t>(capAndFlag) >= 0) {
            const uint32_t hash = fnv1a_32(AllocName);
            data = static_cast<T*>(sub_14020B0A0(
                count * sizeof(T), kVectorTag, AllocName, hash, kVectorLine, 0));
            capAndFlag = count & kCapMask;
        }

        const T* srcPtr = src.data;
        const T* srcEnd = srcPtr + count;
        T* dstPtr = data;
        while (srcPtr != srcEnd) {
            std::memcpy(dstPtr, srcPtr, sizeof(T));
            ++dstPtr;
            ++srcPtr;
        }
        size = count;
    }
};

extern const char kNameDisplayCard[] = ".?AUJamBattlepayDisplayCard@@";
extern const char kNameWorldQuestObj[] = ".?AUMobileWorldQuestObjective@@";
extern const char kNameServerCooldown[] = ".?AUClientSpellServerCooldownStruct@@";
extern const char kNameSpellHistory[] = ".?AUSpellHistoryEntry@@";
extern const char kNameAreaPoiInfo[] = ".?AUAreaPoiOnMapInfo@AreaPoiInfo@@";
extern const char kNameClassAvail[] = ".?AUJamClassAvailability@@";
extern const char kNameCommentator[] = ".?AUJamCommentatorPlayer@@";

} // namespace

// 0x140B62D00 (442B)
void JamBattlepayDisplayCardVec_MoveOrCopy(
    BlzOwnedVector<ElemBlob<0x210>, kNameDisplayCard>* dst,
    BlzOwnedVector<ElemBlob<0x210>, kNameDisplayCard>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140B65D90 (404B)
void MobileWorldQuestObjectiveVec_MoveOrCopy(
    BlzOwnedVector<ElemBlob<0x200>, kNameWorldQuestObj>* dst,
    BlzOwnedVector<ElemBlob<0x200>, kNameWorldQuestObj>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x1424BDBD0 (363B)
void ClientSpellServerCooldownVec_MoveOrCopy(
    BlzOwnedVector<ElemBlob<0x2C>, kNameServerCooldown>* dst,
    BlzOwnedVector<ElemBlob<0x2C>, kNameServerCooldown>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140B66490 (363B)
void SpellHistoryEntryVec_MoveOrCopy(
    BlzOwnedVector<ElemBlob<0x2C>, kNameSpellHistory>* dst,
    BlzOwnedVector<ElemBlob<0x2C>, kNameSpellHistory>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x1417A0860 (329B)
void AreaPoiOnMapInfoVec_MoveOrCopy(
    BlzOwnedVector<ElemBlob<0x10>, kNameAreaPoiInfo>* dst,
    BlzOwnedVector<ElemBlob<0x10>, kNameAreaPoiInfo>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140B62FC0 (328B)
void JamClassAvailabilityVec_MoveOrCopy(
    BlzOwnedVector<ElemBlob<0x03>, kNameClassAvail>* dst,
    BlzOwnedVector<ElemBlob<0x03>, kNameClassAvail>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

// 0x140B63AD0 (316B)
void JamCommentatorPlayerVec_MoveOrCopy(
    BlzOwnedVector<ElemBlob<0x20>, kNameCommentator>* dst,
    BlzOwnedVector<ElemBlob<0x20>, kNameCommentator>* src) noexcept {
    dst->moveOrCopyFrom(*src);
}

} // namespace wow
