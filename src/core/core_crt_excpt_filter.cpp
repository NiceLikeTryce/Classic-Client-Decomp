#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

using SignalHandlerFn = void (*)(i32);

struct SigActionEntry {
    u32 exceptionCode; // +0x00
    i32 signalNum; // +0x04
    SignalHandlerFn handler; // +0x08
}; // size 0x10

struct PtdSignalState {
    SigActionEntry* table; // +0x00
    void* savedPointers; // +0x08
    i32 fpeCode; // +0x10
};

extern "C" {
PtdSignalState* core_crt_getptd_noexit(void); // 0x14055479c
void core_guard_call_signal_handler(SignalHandlerFn fn, i32 sig); // 0x1425d14b8 (IAT)
}

static inline i32 mapFpeCode(u32 excCode, i32 fallback) {
    switch (excCode) {
        case 0xc000008du: return 0x82;
        case 0xc000008eu: return 0x83;
        case 0xc000008fu: return 0x86;
        case 0xc0000090u: return 0x81;
        case 0xc0000091u: return 0x84;
        case 0xc0000092u: return 0x8a;
        case 0xc0000093u: return 0x85;
        case 0xc00002b4u: return 0x8e;
        case 0xc00002b5u: return 0x8d;
        default: return fallback;
    }
}

} // namespace

// 0x14055018C (386B)
extern "C" i32 core_crt_excpt_filter(u32 excCode, void* excPointers) {
    PtdSignalState* ptd = core_crt_getptd_noexit();
    if (ptd == nullptr) {
        return 0;
    }

    SigActionEntry* found = nullptr;
    for (SigActionEntry* it = ptd->table; it != ptd->table + 12; ++it) {
        if (it->exceptionCode == excCode) {
            found = it;
            break;
        }
    }
    if (found == nullptr || found->handler == nullptr) {
        return 0;
    }

    const u64 rawHandler = reinterpret_cast<u64>(found->handler);
    if (rawHandler == 5ULL) {
        found->handler = nullptr;
        return 1;
    }
    if (rawHandler == 1ULL) {
        return -1;
    }

    void* prevPointers = ptd->savedPointers;
    ptd->savedPointers = excPointers;

    if (found->signalNum == 8) {
        for (SigActionEntry* it = ptd->table + 3; it != ptd->table + 12; ++it) {
            it->handler = nullptr;
        }
        const i32 prevFpe = ptd->fpeCode;
        ptd->fpeCode = mapFpeCode(found->exceptionCode, prevFpe);
        core_guard_call_signal_handler(found->handler, 8);
        ptd->fpeCode = prevFpe;
    } else {
        SignalHandlerFn fn = found->handler;
        found->handler = nullptr;
        core_guard_call_signal_handler(fn, found->signalNum);
    }

    ptd->savedPointers = prevPointers;
    return -1;
}

} // namespace core
} // namespace wow
