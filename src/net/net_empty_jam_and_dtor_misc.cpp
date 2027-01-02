#include "wow/net.h"
#include <cstdint>

struct NetEmptyJamMsg {
    void* vtbl;           // +0x00
    std::uint8_t pad08[0x10];
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint64_t a0;     // +0x20
    std::uint64_t a1;     // +0x28
    std::uint64_t b0;     // +0x30
    std::uint64_t b1;     // +0x38
    std::uint32_t extra;  // +0x40
};

extern void* g_netEmptyJamVtbl_1427837F0; // 0x1427837F0
extern void* g_netEmptyJamVtbl_14278D750; // 0x14278D750
extern void* g_netEmptyJamVtbl_14278D810; // 0x14278D810
extern void* g_netEmptyJamVtbl_14278D830; // 0x14278D830
extern void* g_netEmptyJamVtbl_14278D890; // 0x14278D890

// 0x140A3CE00 (44B)
NetEmptyJamMsg* NetJam_InitEmpty1_140A3CE00(NetEmptyJamMsg* self) {
    self->vtbl = &g_netEmptyJamVtbl_1427837F0; self->opcode = 0; self->a0 = 0; self->a1 = 0; return self;
}

// 0x140AE2010 (44B)
NetEmptyJamMsg* NetJam_InitEmpty1_140AE2010(NetEmptyJamMsg* self) {
    self->vtbl = &g_netEmptyJamVtbl_14278D810; self->opcode = 0; self->a0 = 0; self->a1 = 0; return self;
}

// 0x1424E4BD0 (44B)
NetEmptyJamMsg* NetJam_InitEmpty1_1424E4BD0(NetEmptyJamMsg* self) {
    self->vtbl = &g_netEmptyJamVtbl_14278D830; self->opcode = 0; self->a0 = 0; self->a1 = 0; return self;
}

// 0x140AD06C0 (64B)
NetEmptyJamMsg* NetJam_InitEmpty2_140AD06C0(NetEmptyJamMsg* self) {
    self->vtbl = &g_netEmptyJamVtbl_14278D890; self->opcode = 0; self->a0 = 0; self->a1 = 0; self->b0 = 0; self->b1 = 0; self->extra = 0; return self;
}

// 0x1424D55B0 (64B)
NetEmptyJamMsg* NetJam_InitEmpty2_1424D55B0(NetEmptyJamMsg* self) {
    self->vtbl = &g_netEmptyJamVtbl_14278D890; self->opcode = 0; self->a0 = 0; self->a1 = 0; self->b0 = 0; self->b1 = 0; self->extra = 0; return self;
}

// 0x140AD7CD0 (52B)
NetEmptyJamMsg* NetJam_InitEmpty3_140AD7CD0(NetEmptyJamMsg* self) {
    self->vtbl = &g_netEmptyJamVtbl_14278D750; self->opcode = 0; self->a0 = 0; self->a1 = 0; self->b0 = 0; self->b1 = 0; return self;
}

// 0x140AE2120 (52B)
NetEmptyJamMsg* NetJam_InitEmpty3_140AE2120(NetEmptyJamMsg* self) {
    self->vtbl = &g_netEmptyJamVtbl_14278D890; self->opcode = 0; self->a0 = 0; self->a1 = 0; self->b0 = 0; self->b1 = 0; return self;
}
