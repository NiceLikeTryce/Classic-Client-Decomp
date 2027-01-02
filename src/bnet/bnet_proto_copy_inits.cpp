#include "wow/bnet.h"
#include <cstdint>

struct BnetProtoMsgBase {
    void* vtbl;           // +0x00
    std::uint64_t unkFld; // +0x08
    std::uint64_t partA;  // +0x10
    std::uint64_t partB;  // +0x18
    std::uint64_t partC;  // +0x20
};

extern void Proto_InitUnknownFields_140210770(void* fields); // 0x140210770
extern void* g_bnetProtoVtbl_1427DEF98; // 0x1427DEF98
extern void* g_bnetProtoVtbl_142898840; // 0x142898840
extern void* g_bnetProtoVtbl_142899518; // 0x142899518
extern void* g_bnetProtoVtbl_14289C110; // 0x14289C110
extern void* g_bnetProtoVtbl_14289C2D8; // 0x14289C2D8
extern void* g_bnetProtoVtbl_1428A6060; // 0x1428A6060
extern void* g_bnetProtoVtbl_1428A89F8; // 0x1428A89F8
extern void* g_bnetProtoVtbl_1428AD170; // 0x1428AD170
extern void* g_bnetProtoVtbl_1428B6F40; // 0x1428B6F40
extern void BnetProto_CopyInit_141583DF0(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141583DF0
extern void BnetProto_CopyInit_141E659B0(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141E659B0
extern void BnetProto_CopyInit_141E70C60(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141E70C60
extern void BnetProto_CopyInit_141E8C7A0(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141E8C7A0
extern void BnetProto_CopyInit_141E8CF70(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141E8CF70
extern void BnetProto_CopyInit_141EEA0A0(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141EEA0A0
extern void BnetProto_CopyInit_141EFF090(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141EFF090
extern void BnetProto_CopyInit_141F22DC0(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141F22DC0
extern void BnetProto_CopyInit_141F3D0B0(BnetProtoMsgBase* dst, const BnetProtoMsgBase* src); // 0x141F3D0B0

// 0x1415836B0 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_1415836B0(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_1427DEF98;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141583DF0(self, src);
    return self;
}

// 0x141E657F0 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141E657F0(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_142898840;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141E659B0(self, src);
    return self;
}

// 0x141E6D820 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141E6D820(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_142899518;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141E70C60(self, src);
    return self;
}

// 0x141E8A4C0 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141E8A4C0(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_14289C2D8;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141E8C7A0(self, src);
    return self;
}

// 0x141E8A7A0 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141E8A7A0(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_14289C110;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141E8CF70(self, src);
    return self;
}

// 0x141EE7840 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141EE7840(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_1428A6060;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141EEA0A0(self, src);
    return self;
}

// 0x141EFE8D0 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141EFE8D0(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_1428A89F8;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141EFF090(self, src);
    return self;
}

// 0x141F20460 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141F20460(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_1428AD170;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141F22DC0(self, src);
    return self;
}

// 0x141F39AE0 (74B)
BnetProtoMsgBase* BnetProto_CopyCtor_141F39AE0(BnetProtoMsgBase* self, const BnetProtoMsgBase* src) {
    self->vtbl = &g_bnetProtoVtbl_1428B6F40;
    Proto_InitUnknownFields_140210770(&self->unkFld);
    self->partA = 0;
    self->partB = 0;
    self->partC = 0;
    BnetProto_CopyInit_141F3D0B0(self, src);
    return self;
}
