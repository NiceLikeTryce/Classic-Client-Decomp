#include "wow/core.h"
#include <cstdint>
#include <new>

using u64 = std::uint64_t;
using i32 = std::int32_t;
struct CoreR16DtorVtblObj { void* vtbl; };

extern void* PbLogCheckInit7(void* logBuf, u64 level, const char* file, u64 line); // 0x1403CC940
extern void* PbLogAppendStr7(void* logBuf, const char* msg); // 0x1403CD170
extern void PbLogFatalFinish7(i32* dummy, void* logBuf); // 0x1403CCB30
extern void PbLogDtor7(void* logBuf); // 0x1403CCA70
extern void* g_coreR16DtorVt_1429075B0; // 0x1429075B0
extern void* g_coreR16DtorVt_142980198; // 0x142980198
extern void CoreR16_InnerDtor_141C52010(void* self); // 0x141C52010

// 0x1421092A0 (95B)
void* CoreR16_ScalarDtor_1421092A0(std::uint8_t* raw, std::uint32_t flags) {
    reinterpret_cast<CoreR16DtorVtblObj*>(raw)->vtbl = &g_coreR16DtorVt_1429075B0;
    CoreR16_InnerDtor_141C52010(raw);
    if ((flags & 1u) != 0u) ::operator delete(raw, 0x30u);
    return raw;
}

// 0x14257EF70 (129B)
CoreR16DtorVtblObj* CoreR16_VtblDtor_14257EF70(CoreR16DtorVtblObj* self, std::uint32_t flags) {
    self->vtbl = &g_coreR16DtorVt_142980198;
    if ((flags & 1u) != 0u) ::operator delete(self, 0x20u);
    return self;
}
