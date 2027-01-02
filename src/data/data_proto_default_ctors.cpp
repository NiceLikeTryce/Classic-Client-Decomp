#include "wow/data.h"
#include <cstdint>

struct DataProtoBase_Fam033 {
    void* vtbl;
    std::uint8_t unknownFields[16];
};

extern void Proto_InitUnknownFields_140210770(void* fields); // 0x140210770
extern void Proto_SharedInit_141D9AF40(void* msg); // 0x141D9AF40
extern void w96f_embed_init_b_141db8cd0(void* p); // 0x141DB8CD0
extern void Proto_SharedInit_141F53570(void* msg); // 0x141F53570
extern void Proto_SharedInit_141F53600(void* msg); // 0x141F53600
extern void Proto_SharedInit_141F55320(void* msg); // 0x141F55320
extern void Proto_SharedInit_141F5F8E0(void* msg); // 0x141F5F8E0
extern void Proto_SharedInit_1421E8760(void* msg); // 0x1421E8760
extern void* g_dataProtoVtbl_1428A7F10; // 0x1428A7F10
extern void* g_dataProtoVtbl_1428B6E10; // 0x1428B6E10
extern void* g_dataProtoVtbl_1428B8F90; // 0x1428B8F90
extern void* g_dataProtoVtbl_1428B9028; // 0x1428B9028
extern void* g_dataProtoVtbl_1428B9EF0; // 0x1428B9EF0
extern void* g_dataProtoVtbl_14291B238; // 0x14291B238
extern void* g_dataProtoVtbl_14291B108; // 0x14291B108
extern void* g_dataProtoVtbl_14291B070; // 0x14291B070

// 0x141EF5A30 (45B)
DataProtoBase_Fam033* DataProto_Ctor_141EF5A30(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_1428A7F10;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    Proto_SharedInit_141D9AF40(self);
    return self;
}

// 0x141F39BC0 (45B)
DataProtoBase_Fam033* DataProto_Ctor_141F39BC0(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_1428B6E10;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    w96f_embed_init_b_141db8cd0(self);
    return self;
}

// 0x141F520E0 (45B)
DataProtoBase_Fam033* DataProto_Ctor_141F520E0(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_1428B8F90;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    Proto_SharedInit_141F53570(self);
    return self;
}

// 0x141F52160 (45B)
DataProtoBase_Fam033* DataProto_Ctor_141F52160(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_1428B9028;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    Proto_SharedInit_141F53600(self);
    return self;
}

// 0x141F5C9B0 (45B)
DataProtoBase_Fam033* DataProto_Ctor_141F5C9B0(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_1428B9EF0;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    Proto_SharedInit_141F5F8E0(self);
    return self;
}

// 0x1421E5410 (45B)
DataProtoBase_Fam033* DataProto_Ctor_1421E5410(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_14291B238;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    w96f_embed_init_b_141db8cd0(self);
    return self;
}

// 0x1421E5490 (45B)
DataProtoBase_Fam033* DataProto_Ctor_1421E5490(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_14291B108;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    Proto_SharedInit_141F55320(self);
    return self;
}

// 0x1421E5510 (45B)
DataProtoBase_Fam033* DataProto_Ctor_1421E5510(DataProtoBase_Fam033* self) {
    self->vtbl = &g_dataProtoVtbl_14291B070;
    Proto_InitUnknownFields_140210770(self->unknownFields);
    Proto_SharedInit_1421E8760(self);
    return self;
}
