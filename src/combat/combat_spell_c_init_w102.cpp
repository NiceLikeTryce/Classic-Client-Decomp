#include "wow/combat.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using AllocFn = int64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using InitMgrFn = int64_t (*)(int64_t);
using MemsetFn = void (*)(void*, int32_t, uint64_t);
using GetCVarFn = int64_t (*)(const char*);
using VoidFn = void (*)();
using RegEvtFn = void (*)(void*, uint64_t, int32_t);
using PostInitFn = int64_t (*)(int64_t);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_initMgr = reinterpret_cast<InitMgrFn>(0x1411103F0ULL);
const auto fn_memset = reinterpret_cast<MemsetFn>(0x140500610ULL);
const auto fn_getCVar = reinterpret_cast<GetCVarFn>(0x1406CDB60ULL);
const auto fn_initSubA = reinterpret_cast<VoidFn>(0x141104030ULL);
const auto fn_initSubB = reinterpret_cast<VoidFn>(0x141102950ULL);
const auto fn_regEvt = reinterpret_cast<RegEvtFn>(0x140861660ULL);
const auto fn_postInit = reinterpret_cast<PostInitFn>(0x141107940ULL);

static const char* const kSpellSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

static inline void setSlot(uint64_t addr, uint64_t val) {
    *reinterpret_cast<uint64_t*>(addr) = val;
}

} // namespace

// 0x1410D98C0 (1024B) - CombatSpellClientInit
int64_t __fastcall CombatSpellClientInit() {
    setSlot(0x14337E3A8ULL, 0x1410BC880ULL);
    setSlot(0x14337E3B8ULL, 0x1410BE2C0ULL);
    setSlot(0x14337E3B0ULL, 0x1410BE0E0ULL);
    setSlot(0x14337E2C8ULL, 0x1410BC8C0ULL);
    setSlot(0x14337E2F0ULL, 0x1410BD440ULL);
    setSlot(0x14337E288ULL, 0x1410BDEF0ULL);
    setSlot(0x14337E2A8ULL, 0x1410BDE60ULL);
    setSlot(0x14337E2D8ULL, 0x1410BCF10ULL);
    setSlot(0x142F305B8ULL, 0x1410BCC20ULL);
    setSlot(0x142F2F5B8ULL, 0x1410BCCD0ULL);
    setSlot(0x142F2F5F8ULL, 0x1410BE430ULL);
    setSlot(0x142F2F638ULL, 0x1410BE3E0ULL);
    setSlot(0x142F2FBA8ULL, 0x1410BCA70ULL);
    setSlot(0x142F2F590ULL, 0x1410BD090ULL);
    setSlot(0x14337E3E0ULL, 0x1410BDD40ULL);
    setSlot(0x14337E388ULL, 0x1410BD9D0ULL);
    setSlot(0x14337E390ULL, 0x1410BDC00ULL);
    setSlot(0x142F309E0ULL, 0x1410BCB40ULL);
    setSlot(0x142F2FF28ULL, 0x1410BCB30ULL);
    setSlot(0x142F2FF08ULL, 0x1410BE3D0ULL);
    setSlot(0x14337E1C8ULL, 0x1410BCD40ULL);
    setSlot(0x142F308D0ULL, 0x1410BCEE0ULL);
    setSlot(0x14337E3D8ULL, 0x1410BD250ULL);
    setSlot(0x14337E1F8ULL, 0x1410C0BA0ULL);
    setSlot(0x14337E208ULL, 0x1410C0EF0ULL);
    setSlot(0x14337E1A8ULL, 0x1410C11B0ULL);
    setSlot(0x14337E1B8ULL, 0x1410C10F0ULL);
    setSlot(0x14337E2D0ULL, 0x1410C0C20ULL);
    setSlot(0x14337E2E0ULL, 0x1410C0CB0ULL);
    setSlot(0x14337E2F8ULL, 0x1410C0D00ULL);
    setSlot(0x14337E300ULL, 0x1410C0D50ULL);
    setSlot(0x142F2F738ULL, 0x1410BCAC0ULL);
    setSlot(0x142F2F780ULL, 0x1410BCA10ULL);
    setSlot(0x14337E3A0ULL, 0x1410C0E50ULL);
    setSlot(0x14337E398ULL, 0x1410C0DB0ULL);
    setSlot(0x142F30B40ULL, 0x1410BCE50ULL);
    setSlot(0x14337E0F8ULL, 0x1410BD100ULL);
    setSlot(0x14337E3C0ULL, 0x1410BCB80ULL);
    setSlot(0x142F31060ULL, 0x1401FF120ULL);

    auto* mgr = reinterpret_cast<int64_t*>(0x142F36130ULL);
    if (!*mgr) {
        int64_t mem = fn_alloc(40, 3, kSpellSrc, fnv1a(kSpellSrc), 11754, 0);
        *mgr = fn_initMgr(mem);
    }

    std::memset(reinterpret_cast<void*>(0x142F360F0ULL), 0, 16);
    *reinterpret_cast<int32_t*>(0x142F35A4CULL) = 0;
    std::memset(reinterpret_cast<void*>(0x142F36100ULL), 0, 16);
    fn_memset(reinterpret_cast<void*>(0x142F36150ULL), 0, 20480);
    fn_memset(reinterpret_cast<void*>(0x142F3B150ULL), 0, 20480);
    *reinterpret_cast<int32_t*>(0x142F36144ULL) = 0;
    *reinterpret_cast<int32_t*>(0x142F36148ULL) = 0;
    std::memset(reinterpret_cast<void*>(0x142F36110ULL), 0, 16);
    *reinterpret_cast<int32_t*>(0x142F3614CULL) = 297;
    *reinterpret_cast<int32_t*>(0x142F40150ULL) = 0;
    *reinterpret_cast<int32_t*>(0x142F4015CULL) = 0;
    *reinterpret_cast<int32_t*>(0x142F40160ULL) = 0;
    setSlot(0x142F40168ULL, static_cast<uint64_t>(fn_getCVar("Sound_EnableErrorSpeech")));

    fn_initSubA();
    fn_initSubB();
    std::memset(reinterpret_cast<void*>(0x142F36020ULL), 0, 16);
    *reinterpret_cast<uint8_t*>(0x142F36030ULL) = 0;
    *reinterpret_cast<uint8_t*>(0x142F360E8ULL) = 1;
    std::memset(reinterpret_cast<void*>(0x142F360D8ULL), 0, 16);

    fn_regEvt(reinterpret_cast<void*>(0x142D082A0ULL), 0x1410C0FE0ULL, 0);
    fn_regEvt(*reinterpret_cast<void* const*>(0x142CE7250ULL), 0x1410C1050ULL, 0);
    fn_regEvt(reinterpret_cast<void*>(0x142CD4FB0ULL), 0x1410C10E0ULL, 0);
    fn_regEvt(*reinterpret_cast<void* const*>(0x142CD4BD0ULL), 0x1410C10C0ULL, 0);
    fn_regEvt(*reinterpret_cast<void* const*>(0x142CD4600ULL), 0x1410C10D0ULL, 0);
    return fn_postInit(0);
}

} // namespace wow
