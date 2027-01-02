#include "wow/net.h"
#include <cstdint>

struct NetJamMsgBase_Fam038 {
    void* vtbl;
    std::uint8_t pad08[0x10];
    std::uint32_t flags;
    std::uint32_t pad1C;
    std::uint8_t payload[16];
};

extern void NetJam_InitPayload_140BDBF60(void* payload); // 0x140BDBF60
extern void NetJam_InitPayload_140C597A0(void* payload); // 0x140C597A0
extern void NetJam_InitPayload_140C64570(void* payload); // 0x140C64570
extern void NetJam_InitPayload_140C64590(void* payload); // 0x140C64590
extern void NetJam_InitPayload_1424E3D70(void* payload); // 0x1424E3D70
extern void NetJam_InitPayload_1424E3F20(void* payload); // 0x1424E3F20
extern void NetJam_InitPayload_1424E5EC0(void* payload); // 0x1424E5EC0
extern void NetJam_InitPayload_1424F1750(void* payload); // 0x1424F1750
extern void* g_netJamVtbl_14278E390; // 0x14278E390
extern void* g_netJamVtbl_142972F88; // 0x142972F88
extern void* g_netJamVtbl_142973520; // 0x142973520
extern void* g_netJamVtbl_142973900; // 0x142973900
extern void* g_netJamVtbl_1429733C0; // 0x1429733C0
extern void* g_netJamVtbl_142974E88; // 0x142974E88
extern void* g_netJamVtbl_142974EE8; // 0x142974EE8
extern void* g_netJamVtbl_142975C90; // 0x142975C90
extern void* g_netJamVtbl_142975CD0; // 0x142975CD0
extern void* g_netJamVtbl_142975C50; // 0x142975C50
extern void* g_netJamVtbl_142975DA8; // 0x142975DA8
extern void* g_netJamVtbl_142976038; // 0x142976038

// 0x1424ADCB0 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424ADCB0(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_14278E390;
    NetJam_InitPayload_140C64570(self->payload);
    return self;
}

// 0x1424AFC50 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424AFC50(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142972F88;
    NetJam_InitPayload_140C64590(self->payload);
    return self;
}

// 0x1424C1C50 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424C1C50(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142973520;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424C1CD0 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424C1CD0(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142973900;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424C40B0 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424C40B0(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_1429733C0;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424D5C10 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424D5C10(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142974E88;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424D6260 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424D6260(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142974EE8;
    NetJam_InitPayload_140C597A0(self->payload);
    return self;
}

// 0x1424E3D40 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424E3D40(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142975C90;
    NetJam_InitPayload_1424E3D70(self->payload);
    return self;
}

// 0x1424E3EF0 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424E3EF0(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142975CD0;
    NetJam_InitPayload_1424E3F20(self->payload);
    return self;
}

// 0x1424E5E90 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424E5E90(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142975C50;
    NetJam_InitPayload_1424E5EC0(self->payload);
    return self;
}

// 0x1424F1720 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424F1720(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142975DA8;
    NetJam_InitPayload_1424F1750(self->payload);
    return self;
}

// 0x1424F8560 (44B)
NetJamMsgBase_Fam038* NetJam_Ctor_1424F8560(NetJamMsgBase_Fam038* self) {
    self->flags = 0;
    self->vtbl = &g_netJamVtbl_142976038;
    NetJam_InitPayload_140BDBF60(self->payload);
    return self;
}
