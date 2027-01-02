#include "wow/bnet.h"

#include <cstdint>

namespace {

struct BnetTimeRecord {
    std::uint8_t pad00[0x3D0];
    std::uint64_t fallback3D0; // 0x3D0
    std::uint64_t primary3D8;  // 0x3D8
};

inline std::uint64_t GetEffectiveTime(const BnetTimeRecord* rec) {
    return (rec->primary3D8 != 0) ? rec->primary3D8 : rec->fallback3D0;
}

} // namespace

// 0x141AD3A80 (262B)
const void* BnetSort_Med3TimePtr_141AD3A80(
    const void* ptrAPtr,
    const void* ptrBPtr,
    const void* ptrCPtr) {
    const auto* a = reinterpret_cast<const BnetTimeRecord* const*>(ptrAPtr);
    const auto* b = reinterpret_cast<const BnetTimeRecord* const*>(ptrBPtr);
    const auto* c = reinterpret_cast<const BnetTimeRecord* const*>(ptrCPtr);

    const std::uint64_t ta = GetEffectiveTime(*a);
    const std::uint64_t tb = GetEffectiveTime(*b);
    const std::uint64_t tc = GetEffectiveTime(*c);

    if (ta < tb) {
        if (tb < tc) return b;
        return (ta < tc) ? c : a;
    }
    if (ta < tc) return a;
    return (tb < tc) ? c : b;
}
