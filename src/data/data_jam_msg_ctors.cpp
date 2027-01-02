#include "wow/data.h"
#include <cstdint>

struct DataJamMsgFrame {
    void* vtbl;           // +0x00
    void* connPtr;        // +0x08
    void* handlerArg;     // +0x10
    std::uint32_t opcode; // +0x18
    std::uint32_t pad1C;
    std::uint8_t payload[8]; // +0x20
};

extern void* g_dataJamVtbl_14278D630; // 0x14278D630
extern void* g_dataJamVtbl_14278D830; // 0x14278D830
extern void* g_dataJamVtbl_14278D8B0; // 0x14278D8B0
extern void* g_dataJamVtbl_14278DD90; // 0x14278DD90
extern void* g_dataJamVtbl_14278DDB0; // 0x14278DDB0
extern void* g_dataJamVtbl_14278DDD0; // 0x14278DDD0
extern void* g_dataJamVtbl_14278DE70; // 0x14278DE70
extern void* g_dataJamVtbl_14278E070; // 0x14278E070
extern void* g_dataJamVtbl_14278E0D0; // 0x14278E0D0
extern void* g_dataJamVtbl_14278E390; // 0x14278E390
extern void* g_dataJamVtbl_14278E770; // 0x14278E770
extern void* g_dataJamVtbl_14278E9F0; // 0x14278E9F0
extern void* g_dataJamVtbl_14278EBB0; // 0x14278EBB0
extern void* g_dataJamVtbl_14278EDD0; // 0x14278EDD0
extern void* g_dataJamVtbl_14278EDF0; // 0x14278EDF0
extern void* g_dataJamVtbl_14278EF90; // 0x14278EF90
extern void* g_dataJamVtbl_14278F070; // 0x14278F070
extern void* g_dataJamVtbl_14278F090; // 0x14278F090
extern void* g_dataJamVtbl_14278F0F0; // 0x14278F0F0
extern void* g_dataJamVtbl_14278F2F0; // 0x14278F2F0
extern void* g_dataJamVtbl_14278F790; // 0x14278F790
extern void* g_dataJamVtbl_142972F88; // 0x142972F88
extern void* g_dataJamVtbl_142973960; // 0x142973960
extern void* g_dataJamVtbl_142973A20; // 0x142973A20
extern void* g_dataJamVtbl_142974E68; // 0x142974E68
extern void* g_dataJamVtbl_142974E88; // 0x142974E88
extern void* g_dataJamVtbl_142974EA8; // 0x142974EA8
extern void DataJam_InitPayload_140ADA9D0(void* payload); // 0x140ADA9D0
extern void DataJam_InitPayload_140AE7F00(void* payload); // 0x140AE7F00
extern void DataJam_InitPayload_140AE9E30(void* payload); // 0x140AE9E30
extern void DataJam_InitPayload_140B847D0(void* payload); // 0x140B847D0
extern void DataJam_InitPayload_140B85420(void* payload); // 0x140B85420
extern void DataJam_InitPayload_140B85B40(void* payload); // 0x140B85B40
extern void DataJam_InitPayload_140B85F00(void* payload); // 0x140B85F00
extern void DataJam_InitPayload_140B870F0(void* payload); // 0x140B870F0
extern void DataJam_InitPayload_140B87310(void* payload); // 0x140B87310
extern void DataJam_InitPayload_140B87410(void* payload); // 0x140B87410
extern void DataJam_InitPayload_140B87860(void* payload); // 0x140B87860
extern void DataJam_InitPayload_140BDBFF0(void* payload); // 0x140BDBFF0
extern void DataJam_InitPayload_140BDC520(void* payload); // 0x140BDC520
extern void DataJam_InitPayload_140C497E0(void* payload); // 0x140C497E0
extern void DataJam_InitPayload_140C4DFA0(void* payload); // 0x140C4DFA0
extern void DataJam_InitPayload_140C4E0A0(void* payload); // 0x140C4E0A0
extern void DataJam_InitPayload_140C4E0E0(void* payload); // 0x140C4E0E0
extern void DataJam_InitPayload_140C4E270(void* payload); // 0x140C4E270
extern void NetJam_InitPayload_140C597A0(void* payload); // 0x140C597A0
extern void NetJam_InitPayload_140C64570(void* payload); // 0x140C64570
extern void NetJam_InitPayload_140C64590(void* payload); // 0x140C64590
extern void DataJam_InitPayload_141C459E0(void* payload); // 0x141C459E0
extern void DataJam_InitPayload_1424D63F0(void* payload); // 0x1424D63F0
extern void NetJamArray_ReadElem_140B3C070(void* payload, void* ds, bool flag); // 0x140B3C070
extern void DataJam_ReadPayload_140B954D0(void* payload, void* ds, bool flag); // 0x140B954D0
extern void NetJamArray_ReadElem_140B96A30(void* payload, void* ds, bool flag); // 0x140B96A30
extern void DataJam_ReadPayload_140B99960(void* payload, void* ds, bool flag); // 0x140B99960
extern void DataJam_ReadPayload_140B9DD50(void* payload, void* ds, bool flag); // 0x140B9DD50
extern void DataJam_ReadPayload_140B9EEB0(void* payload, void* ds, bool flag); // 0x140B9EEB0
extern void DataJam_ReadPayload_140C50910(void* payload, void* ds, bool flag); // 0x140C50910
extern void DataJam_ReadPayload_140C5C1C0(void* payload, void* ds, bool flag); // 0x140C5C1C0
extern void DataJam_ReadPayload_140C66AE0(void* payload, void* ds, bool flag); // 0x140C66AE0
extern void DataJam_ReadPayload_140C66BA0(void* payload, void* ds, bool flag); // 0x140C66BA0

// 0x140AC9430 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_140AC9430(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278E070;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    DataJam_InitPayload_140B85420(self->payload);
    NetJamArray_ReadElem_140B96A30(self->payload, ds, true);
    return self;
}

// 0x140ACD960 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_140ACD960(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278EBB0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    DataJam_InitPayload_140AE9E30(self->payload);
    DataJam_ReadPayload_140B954D0(self->payload, ds, true);
    return self;
}

// 0x140ADDD10 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_140ADDD10(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278DE70;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    DataJam_InitPayload_140B85F00(self->payload);
    DataJam_ReadPayload_140B99960(self->payload, ds, true);
    return self;
}

// 0x140ADF680 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_140ADF680(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278D830;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    DataJam_InitPayload_140C4E0A0(self->payload);
    DataJam_ReadPayload_140C50910(self->payload, ds, true);
    return self;
}

// 0x140ADF960 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_140ADF960(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278D630;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    DataJam_InitPayload_140C4E0E0(self->payload);
    NetJamArray_ReadElem_140B3C070(self->payload, ds, true);
    return self;
}

// 0x140AE2600 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_140AE2600(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278F0F0;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    DataJam_InitPayload_140B87410(self->payload);
    DataJam_ReadPayload_140B9DD50(self->payload, ds, true);
    return self;
}

// 0x140AE63F0 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_140AE63F0(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278F090;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    DataJam_InitPayload_140B87860(self->payload);
    DataJam_ReadPayload_140B9EEB0(self->payload, ds, true);
    return self;
}

// 0x1424ADC50 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_1424ADC50(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_14278E390;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    NetJam_InitPayload_140C64570(self->payload);
    DataJam_ReadPayload_140C66AE0(self->payload, ds, true);
    return self;
}

// 0x1424AFBF0 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_1424AFBF0(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_142972F88;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    NetJam_InitPayload_140C64590(self->payload);
    DataJam_ReadPayload_140C66BA0(self->payload, ds, true);
    return self;
}

// 0x1424D5BB0 (89B)
DataJamMsgFrame* DataJam_ConstructAndRead_1424D5BB0(DataJamMsgFrame* self, void* conn, void* arg, void* ds, std::uint32_t opcode) {
    self->vtbl = &g_dataJamVtbl_142974E88;
    self->connPtr = conn;
    self->handlerArg = arg;
    self->opcode = opcode;
    NetJam_InitPayload_140C597A0(self->payload);
    DataJam_ReadPayload_140C5C1C0(self->payload, ds, true);
    return self;
}

// 0x140AC9490 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140AC9490(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278E070;
    self->opcode = 0;
    DataJam_InitPayload_140B85420(self->payload);
    return self;
}

// 0x140ACA4C0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ACA4C0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278D8B0;
    self->opcode = 0;
    DataJam_InitPayload_141C459E0(self->payload);
    return self;
}

// 0x140ACCB50 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ACCB50(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278E770;
    self->opcode = 0;
    DataJam_InitPayload_140C497E0(self->payload);
    return self;
}

// 0x140AD6900 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140AD6900(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278EDD0;
    self->opcode = 0;
    DataJam_InitPayload_140BDBFF0(self->payload);
    return self;
}

// 0x140AD7920 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140AD7920(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278E9F0;
    self->opcode = 0;
    DataJam_InitPayload_140B847D0(self->payload);
    return self;
}

// 0x140ADA9A0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADA9A0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278E0D0;
    self->opcode = 0;
    DataJam_InitPayload_140ADA9D0(self->payload);
    return self;
}

// 0x140ADDD70 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADDD70(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278DE70;
    self->opcode = 0;
    DataJam_InitPayload_140B85F00(self->payload);
    return self;
}

// 0x140ADE580 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADE580(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278F070;
    self->opcode = 0;
    DataJam_InitPayload_140B870F0(self->payload);
    return self;
}

// 0x140ADE720 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADE720(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278F790;
    self->opcode = 0;
    DataJam_InitPayload_140B87310(self->payload);
    return self;
}

// 0x140ADF800 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADF800(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278DDD0;
    self->opcode = 0;
    DataJam_InitPayload_140C4E270(self->payload);
    return self;
}

// 0x140ADF8E0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADF8E0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278DDB0;
    self->opcode = 0;
    DataJam_InitPayload_140C4DFA0(self->payload);
    return self;
}

// 0x140ADF9C0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADF9C0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278D630;
    self->opcode = 0;
    DataJam_InitPayload_140C4E0E0(self->payload);
    return self;
}

// 0x140ADFAE0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140ADFAE0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278DD90;
    self->opcode = 0;
    DataJam_InitPayload_140C4E0A0(self->payload);
    return self;
}

// 0x140AE7ED0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140AE7ED0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278EDF0;
    self->opcode = 0;
    DataJam_InitPayload_140AE7F00(self->payload);
    return self;
}

// 0x140AE8540 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140AE8540(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278EF90;
    self->opcode = 0;
    DataJam_InitPayload_140BDC520(self->payload);
    return self;
}

// 0x140AEC6B0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_140AEC6B0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_14278F2F0;
    self->opcode = 0;
    DataJam_InitPayload_140B85B40(self->payload);
    return self;
}

// 0x1424C1D60 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_1424C1D60(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_142973960;
    self->opcode = 0;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424C21B0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_1424C21B0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_142973A20;
    self->opcode = 0;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424D6060 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_1424D6060(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_142974E68;
    self->opcode = 0;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424D63C0 (44B)
DataJamMsgFrame* DataJam_ConstructDefault_1424D63C0(DataJamMsgFrame* self) {
    self->vtbl = &g_dataJamVtbl_142974EA8;
    self->opcode = 0;
    DataJam_InitPayload_1424D63F0(self->payload);
    return self;
}
