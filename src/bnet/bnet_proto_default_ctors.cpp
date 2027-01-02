#include "wow/bnet.h"
#include <cstdint>

struct BnetProtoBase_Fam033 {
    void* vtbl;
    std::uint8_t unknownFields[16];
};

extern void Proto_InitUnknownFields_140210770(void* fields); // 0x140210770
extern void w96f_embed_init_b_141db8cd0(void* p); // 0x141DB8CD0
extern void w96f_embed_init_a_141dc3470(void* p); // 0x141DC3470
extern void w96f_embed_init_c_141e68f40(void* p); // 0x141E68F40
extern void* g_bnetProtoVtbl_142889620; // 0x142889620
extern void* g_bnetProtoVtbl_1428989D8; // 0x1428989D8
extern void* g_bnetProtoVtbl_142898BA0; // 0x142898BA0
extern void* g_bnetProtoVtbl_142898A70; // 0x142898A70

// 0x141DC6580 (45B)
BnetProtoBase_Fam033* BnetProto_Ctor_141DC6580(BnetProtoBase_Fam033* self) {
    self->vtbl = &g_bnetProtoVtbl_142889620;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    w96f_embed_init_a_141dc3470(self);
    return self;
}

// 0x141E661F0 (45B)
BnetProtoBase_Fam033* BnetProto_Ctor_141E661F0(BnetProtoBase_Fam033* self) {
    self->vtbl = &g_bnetProtoVtbl_1428989D8;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    w96f_embed_init_a_141dc3470(self);
    return self;
}

// 0x141E66270 (45B)
BnetProtoBase_Fam033* BnetProto_Ctor_141E66270(BnetProtoBase_Fam033* self) {
    self->vtbl = &g_bnetProtoVtbl_142898BA0;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    w96f_embed_init_c_141e68f40(self);
    return self;
}

// 0x141E662F0 (45B)
BnetProtoBase_Fam033* BnetProto_Ctor_141E662F0(BnetProtoBase_Fam033* self) {
    self->vtbl = &g_bnetProtoVtbl_142898A70;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    w96f_embed_init_b_141db8cd0(self);
    return self;
}
