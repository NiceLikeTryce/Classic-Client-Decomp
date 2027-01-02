#include "wow/animation.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = uint64_t* (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using CheckFn = uint8_t (*)(uint64_t);
using RegisterFn = uint64_t (*)(uint64_t, uint64_t*);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_hasA = reinterpret_cast<CheckFn>(0x140941AB0ULL);
const auto fn_curA = reinterpret_cast<CheckFn>(0x1408F6ED0ULL);
const auto fn_hasB = reinterpret_cast<CheckFn>(0x140941B70ULL);
const auto fn_curB = reinterpret_cast<CheckFn>(0x1408F7070ULL);
const auto fn_hasC = reinterpret_cast<CheckFn>(0x140941CF0ULL);
const auto fn_curC = reinterpret_cast<CheckFn>(0x1408F7110ULL);
const auto fn_register = reinterpret_cast<RegisterFn>(0x1408C1280ULL);

static uint64_t* const g_animMgr = reinterpret_cast<uint64_t*>(0x142D1F320ULL);
static const char* const kAnimSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\CAnimatableObject.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

} // namespace

// 0x1408F72B0 (510B) - AnimatableObjAttachGroup
uint64_t __fastcall AnimatableObjAttachGroup(uint64_t* self, uint64_t group) {
    uint32_t hash = fnv1a(kAnimSrc);
    auto* holder = reinterpret_cast<uint64_t*>(self[1]);
    if (!holder) {
        holder = fn_alloc(16, 31, kAnimSrc, hash, 139, 0);
        holder[0] = 0; holder[1] = 0;
        self[1] = reinterpret_cast<uint64_t>(holder);
    }
    if (!holder[1]) {
        uint64_t* list = fn_alloc(24, 31, kAnimSrc, hash, 143, 0);
        *reinterpret_cast<uint32_t*>(list) = 56;
        list[1] = reinterpret_cast<uint64_t>(list + 1);
        list[2] = reinterpret_cast<uint64_t>(list + 1) | 1ULL;
        holder[1] = reinterpret_cast<uint64_t>(list);
    }

    uint8_t fA = (fn_hasA(group) && !fn_curA(reinterpret_cast<uint64_t>(self))) ? 1u : 0u;
    uint8_t fB = (fn_hasB(group) && !fn_curB(reinterpret_cast<uint64_t>(self))) ? 1u : 0u;
    uint8_t fC = (fn_hasC(group) && !fn_curC(reinterpret_cast<uint64_t>(self))) ? 1u : 0u;

    auto fn_onAttach = *reinterpret_cast<void (* const*)(uint64_t*, uint8_t, uint8_t, uint8_t)>(self[0] + 48);
    fn_onAttach(self, fA, fB, fC);

    auto* list = reinterpret_cast<uint64_t*>(holder[1]);
    int32_t linkOff = *reinterpret_cast<const int32_t*>(list);
    auto* node = group ? reinterpret_cast<uint64_t*>(group + linkOff) : (list + 2);
    uint64_t next = node[0];
    if (next) {
        uint64_t prev = node[1];
        uint64_t* prevLink = ((prev & 1u) || !prev)
            ? reinterpret_cast<uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<uint64_t*>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - *reinterpret_cast<const int32_t*>(next + 8));
        *prevLink = next;
        *reinterpret_cast<uint64_t*>(next + 8) = prev;
        node[0] = 0; node[1] = 0;
    }
    uint64_t head = list[1];
    node[0] = head;
    node[1] = *reinterpret_cast<const uint64_t*>(head + 8);
    *reinterpret_cast<uint64_t*>(head + 8) = group;
    list[1] = reinterpret_cast<uint64_t>(node);
    return fn_register(*g_animMgr, self);
}

} // namespace wow
