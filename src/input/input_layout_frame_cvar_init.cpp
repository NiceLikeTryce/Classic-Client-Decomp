// Engine/Source/Frame/CLayoutFrame.cpp
// Rebuilt 1-to-1 from 0x1408C8100 (218B)

#include "wow/input.h"
#include <cstdint>

namespace wow {

struct LayoutFrameCVarDesc {
    const void* const* vtbl;     // +0x00
    u32 flags;                   // +0x08
    u32 pad0C;
    u64 slot10;                  // +0x10
    u64 slot18;                  // +0x18
    const char* name;            // +0x20
    i32 handle;                  // +0x28
    u32 pad2C;
    u64 slot30;                  // +0x30
};

extern const char g_layout_frame_alloc_tag[]; // 0x14276F860
extern const void* g_cvar_vtbl_base[];        // 0x1425EA890
extern const void* g_cvar_vtbl_derived[];     // 0x1425EA898
extern const char g_layout_frame_cvar_name[]; // 0x14276F8B4
extern void* g_layout_frame_cvar_ptr;         // 0x142D1F338

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* cvar); // 0x1411F8980
extern "C" i32 w92b_pool_create_1411f7a50(i32 id, i32 flags, const char* desc, i32 cat, i32 hidden); // 0x1411F7A50

static inline u32 input_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x1408C8100 (218B) — Register CLayoutFrame configuration CVar descriptor
void CLayoutFrame_InitCVar() {
    auto* cvar = static_cast<LayoutFrameCVarDesc*>(w57a_AllocTagged(
        sizeof(LayoutFrameCVarDesc), 0x1Fu, g_layout_frame_alloc_tag, input_fnv1a(g_layout_frame_alloc_tag), 0x62, 0u));
    cvar->vtbl = g_cvar_vtbl_base;
    cvar->flags = 0;
    cvar->slot10 = 0;
    cvar->slot18 = 0;
    cvar->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(cvar));
    cvar->vtbl = g_cvar_vtbl_derived;
    cvar->name = g_layout_frame_cvar_name;
    cvar->flags = 0x20u;
    cvar->slot30 = 0;
    cvar->handle = w92b_pool_create_1411f7a50(0x20, 0x400, g_layout_frame_cvar_name, 0x1F, 0);
    cvar->vtbl = g_cvar_vtbl_derived;
    cvar->slot30 = 0;
    g_layout_frame_cvar_ptr = cvar;
}

} // namespace wow
