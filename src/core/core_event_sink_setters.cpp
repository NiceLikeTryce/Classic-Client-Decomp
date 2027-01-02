#include "wow/core.h"
#include <cstdint>

using CoreSinkNotifyFn = void (*)(std::uint64_t eventHash, const void* payload);
struct CoreEventSinkTable;
struct CoreEventSinkSlots {
    std::uint8_t pad00000[0x18];
    CoreSinkNotifyFn slot00018; // +0x18
    CoreSinkNotifyFn slot00020; // +0x20
    CoreSinkNotifyFn slot00028; // +0x28
    std::uint8_t pad00030[0x8];
    CoreSinkNotifyFn slot00038; // +0x38
    CoreSinkNotifyFn slot00040; // +0x40
    CoreSinkNotifyFn slot00048; // +0x48
    CoreSinkNotifyFn slot00050; // +0x50
    CoreSinkNotifyFn slot00058; // +0x58
    std::uint8_t pad00060[0x118];
    CoreSinkNotifyFn slot00178; // +0x178
    std::uint8_t pad00180[0x118];
    CoreSinkNotifyFn slot00298; // +0x298
    std::uint8_t pad002A0[0x118];
    CoreSinkNotifyFn slot003B8; // +0x3B8
    std::uint8_t pad003C0[0x8];
    CoreSinkNotifyFn slot003C8; // +0x3C8
    std::uint8_t pad003D0[0x2A0];
    CoreSinkNotifyFn slot00670; // +0x670
    CoreSinkNotifyFn slot00678; // +0x678
    CoreSinkNotifyFn slot00680; // +0x680
    CoreSinkNotifyFn slot00688; // +0x688
    std::uint8_t pad00690[0x128];
    CoreSinkNotifyFn slot007B8; // +0x7B8
    std::uint8_t pad007C0[0x130];
    CoreSinkNotifyFn slot008F0; // +0x8F0
    std::uint8_t pad008F8[0x28];
    CoreSinkNotifyFn slot00920; // +0x920
    CoreSinkNotifyFn slot00928; // +0x928
    std::uint8_t pad00930[0x10];
    CoreSinkNotifyFn slot00940; // +0x940
    std::uint8_t pad00948[0x50];
    CoreSinkNotifyFn slot00998; // +0x998
    CoreSinkNotifyFn slot009A0; // +0x9A0
    std::uint8_t pad009A8[0x10];
    CoreSinkNotifyFn slot009B8; // +0x9B8
    std::uint8_t pad009C0[0x38];
    CoreSinkNotifyFn slot009F8; // +0x9F8
    std::uint8_t pad00A00[0x118];
    CoreSinkNotifyFn slot00B18; // +0xB18
    std::uint8_t pad00B20[0x10];
    CoreSinkNotifyFn slot00B30; // +0xB30
    std::uint8_t pad00B38[0x18];
    CoreSinkNotifyFn slot00B50; // +0xB50
    std::uint8_t pad00B58[0x20];
    CoreSinkNotifyFn slot00B78; // +0xB78
    std::uint8_t pad00B80[0x60];
    CoreSinkNotifyFn slot00BE0; // +0xBE0
    CoreSinkNotifyFn slot00BE8; // +0xBE8
    CoreSinkNotifyFn slot00BF0; // +0xBF0
    CoreSinkNotifyFn slot00BF8; // +0xBF8
    std::uint8_t pad00C00[0x18];
    CoreSinkNotifyFn slot00C18; // +0xC18
    CoreSinkNotifyFn slot00C20; // +0xC20
    CoreSinkNotifyFn slot00C28; // +0xC28
    CoreSinkNotifyFn slot00C30; // +0xC30
    CoreSinkNotifyFn slot00C38; // +0xC38
    std::uint8_t pad00C40[0x98];
    CoreSinkNotifyFn slot00CD8; // +0xCD8
    std::uint8_t pad00CE0[0x60];
    CoreSinkNotifyFn slot00D40; // +0xD40
    CoreSinkNotifyFn slot00D48; // +0xD48
    std::uint8_t pad00D50[0x188];
    CoreSinkNotifyFn slot00ED8; // +0xED8
    std::uint8_t pad00EE0[0x8];
    CoreSinkNotifyFn slot00EE8; // +0xEE8
    std::uint8_t pad00EF0[0xC8];
    CoreSinkNotifyFn slot00FB8; // +0xFB8
    CoreSinkNotifyFn slot00FC0; // +0xFC0
    std::uint8_t pad00FC8[0x2508];
    CoreSinkNotifyFn slot034D0; // +0x34D0
    std::uint8_t pad034D8[0x28];
    CoreSinkNotifyFn slot03500; // +0x3500
    CoreSinkNotifyFn slot03508; // +0x3508
    CoreSinkNotifyFn slot03510; // +0x3510
    std::uint8_t pad03518[0x148];
    CoreSinkNotifyFn slot03660; // +0x3660
    std::uint8_t pad03668[0x30];
    CoreSinkNotifyFn slot03698; // +0x3698
    std::uint8_t pad036A0[0x360];
    CoreSinkNotifyFn slot03A00; // +0x3A00
    CoreSinkNotifyFn slot03A08; // +0x3A08
    std::uint8_t pad03A10[0x8];
    CoreSinkNotifyFn slot03A18; // +0x3A18
    std::uint8_t pad03A20[0x128];
    CoreSinkNotifyFn slot03B48; // +0x3B48
    std::uint8_t pad03B50[0x118];
    CoreSinkNotifyFn slot03C68; // +0x3C68
    std::uint8_t pad03C70[0x118];
    CoreSinkNotifyFn slot03D88; // +0x3D88
    CoreSinkNotifyFn slot03D90; // +0x3D90
    CoreSinkNotifyFn slot03D98; // +0x3D98
    CoreSinkNotifyFn slot03DA0; // +0x3DA0
    std::uint8_t pad03DA8[0x18];
    CoreSinkNotifyFn slot03DC0; // +0x3DC0
    std::uint8_t pad03DC8[0x10];
    CoreSinkNotifyFn slot03DD8; // +0x3DD8
    CoreSinkNotifyFn slot03DE0; // +0x3DE0
    std::uint8_t pad03DE8[0x10];
    CoreSinkNotifyFn slot03DF8; // +0x3DF8
    CoreSinkNotifyFn slot03E00; // +0x3E00
    CoreSinkNotifyFn slot03E08; // +0x3E08
    CoreSinkNotifyFn slot03E10; // +0x3E10
    std::uint8_t pad03E18[0x118];
    CoreSinkNotifyFn slot03F30; // +0x3F30
    CoreSinkNotifyFn slot03F38; // +0x3F38
    std::uint8_t pad03F40[0x40];
    CoreSinkNotifyFn slot03F80; // +0x3F80
    CoreSinkNotifyFn slot03F88; // +0x3F88
    std::uint8_t pad03F90[0x178];
    CoreSinkNotifyFn slot04108; // +0x4108
    std::uint8_t pad04110[0x10];
    CoreSinkNotifyFn slot04120; // +0x4120
    CoreSinkNotifyFn slot04128; // +0x4128
    std::uint8_t pad04130[0x18];
    CoreSinkNotifyFn slot04148; // +0x4148
    std::uint8_t pad04150[0x50];
    CoreSinkNotifyFn slot041A0; // +0x41A0
    std::uint8_t pad041A8[0x38];
    CoreSinkNotifyFn slot041E0; // +0x41E0
    CoreSinkNotifyFn slot041E8; // +0x41E8
    std::uint8_t pad041F0[0x8];
    CoreSinkNotifyFn slot041F8; // +0x41F8
    std::uint8_t pad04200[0x20];
    CoreSinkNotifyFn slot04220; // +0x4220
    std::uint8_t pad04228[0x10];
    CoreSinkNotifyFn slot04238; // +0x4238
    std::uint8_t pad04240[0xB0];
    CoreSinkNotifyFn slot042F0; // +0x42F0
    std::uint8_t pad042F8[0x8];
    CoreSinkNotifyFn slot04300; // +0x4300
    std::uint8_t pad04308[0x1418];
    CoreSinkNotifyFn slot05720; // +0x5720
    std::uint8_t pad05728[0x8];
    CoreSinkNotifyFn slot05730; // +0x5730
    CoreSinkNotifyFn slot05738; // +0x5738
    std::uint8_t pad05740[0x18];
    CoreSinkNotifyFn slot05758; // +0x5758
    std::uint8_t pad05760[0x10];
    CoreSinkNotifyFn slot05770; // +0x5770
    std::uint8_t pad05778[0x20];
    CoreSinkNotifyFn slot05798; // +0x5798
    std::uint8_t pad057A0[0x20];
    CoreSinkNotifyFn slot057C0; // +0x57C0
    CoreSinkNotifyFn slot057C8; // +0x57C8
    std::uint8_t pad057D0[0x10];
    CoreSinkNotifyFn slot057E0; // +0x57E0
    std::uint8_t pad057E8[0x40];
    CoreSinkNotifyFn slot05828; // +0x5828
    CoreSinkNotifyFn slot05830; // +0x5830
    CoreSinkNotifyFn slot05838; // +0x5838
    CoreSinkNotifyFn slot05840; // +0x5840
    std::uint8_t pad05848[0x58];
    CoreSinkNotifyFn slot058A0; // +0x58A0
    std::uint8_t pad058A8[0x88];
    CoreSinkNotifyFn slot05930; // +0x5930
    std::uint8_t pad05938[0x10];
    CoreSinkNotifyFn slot05948; // +0x5948
    std::uint8_t pad05950[0x18];
    CoreSinkNotifyFn slot05968; // +0x5968
    std::uint8_t pad05970[0xE58];
    CoreSinkNotifyFn slot067C8; // +0x67C8
    std::uint8_t pad067D0[0x250];
    CoreSinkNotifyFn slot06A20; // +0x6A20
    CoreSinkNotifyFn slot06A28; // +0x6A28
    std::uint8_t pad06A30[0x20];
    CoreSinkNotifyFn slot06A50; // +0x6A50
    std::uint8_t pad06A58[0x10];
    CoreSinkNotifyFn slot06A68; // +0x6A68
    std::uint8_t pad06A70[0x8];
    CoreSinkNotifyFn slot06A78; // +0x6A78
    CoreSinkNotifyFn slot06A80; // +0x6A80
    CoreSinkNotifyFn slot06A88; // +0x6A88
    std::uint8_t pad06A90[0x8];
    CoreSinkNotifyFn slot06A98; // +0x6A98
    std::uint8_t pad06AA0[0x268];
    CoreSinkNotifyFn slot06D08; // +0x6D08
    CoreSinkNotifyFn slot06D10; // +0x6D10
    CoreSinkNotifyFn slot06D18; // +0x6D18
    CoreSinkNotifyFn slot06D20; // +0x6D20
    std::uint8_t pad06D28[0x10];
    CoreSinkNotifyFn slot06D38; // +0x6D38
    CoreSinkNotifyFn slot06D40; // +0x6D40
    std::uint8_t pad06D48[0x2D0];
    CoreSinkNotifyFn slot07018; // +0x7018
    std::uint8_t pad07020[0x70];
    CoreSinkNotifyFn slot07090; // +0x7090
    CoreSinkNotifyFn slot07098; // +0x7098
    CoreSinkNotifyFn slot070A0; // +0x70A0
    CoreSinkNotifyFn slot070A8; // +0x70A8
    CoreSinkNotifyFn slot070B0; // +0x70B0
    CoreSinkNotifyFn slot070B8; // +0x70B8
    CoreSinkNotifyFn slot070C0; // +0x70C0
    CoreSinkNotifyFn slot070C8; // +0x70C8
    CoreSinkNotifyFn slot070D0; // +0x70D0
    CoreSinkNotifyFn slot070D8; // +0x70D8
    CoreSinkNotifyFn slot070E0; // +0x70E0
    CoreSinkNotifyFn slot070E8; // +0x70E8
    std::uint8_t pad070F0[0xA8];
    CoreSinkNotifyFn slot07198; // +0x7198
    std::uint8_t pad071A0[0x38];
    CoreSinkNotifyFn slot071D8; // +0x71D8
    std::uint8_t pad071E0[0x38];
    CoreSinkNotifyFn slot07218; // +0x7218
    std::uint8_t pad07220[0x40];
    CoreSinkNotifyFn slot07260; // +0x7260
    std::uint8_t pad07268[0xC98];
    CoreSinkNotifyFn slot07F00; // +0x7F00
    CoreSinkNotifyFn slot07F08; // +0x7F08
    CoreSinkNotifyFn slot07F10; // +0x7F10
    std::uint8_t pad07F18[0x120];
    CoreSinkNotifyFn slot08038; // +0x8038
    CoreSinkNotifyFn slot08040; // +0x8040
    std::uint8_t pad08048[0x58];
    CoreSinkNotifyFn slot080A0; // +0x80A0
    std::uint8_t pad080A8[0xE80];
    CoreSinkNotifyFn slot08F28; // +0x8F28
    CoreSinkNotifyFn slot08F30; // +0x8F30
    std::uint8_t pad08F38[0x48];
    CoreSinkNotifyFn slot08F80; // +0x8F80
    CoreSinkNotifyFn slot08F88; // +0x8F88
    CoreSinkNotifyFn slot08F90; // +0x8F90
    std::uint8_t pad08F98[0x8];
    CoreSinkNotifyFn slot08FA0; // +0x8FA0
    std::uint8_t pad08FA8[0x28];
    CoreSinkNotifyFn slot08FD0; // +0x8FD0
    std::uint8_t pad08FD8[0x130];
    CoreSinkNotifyFn slot09108; // +0x9108
    std::uint8_t pad09110[0x48];
    CoreSinkNotifyFn slot09158; // +0x9158
    CoreSinkNotifyFn slot09160; // +0x9160
    std::uint8_t pad09168[0x8];
    CoreSinkNotifyFn slot09170; // +0x9170
    std::uint8_t pad09178[0x10];
    CoreSinkNotifyFn slot09188; // +0x9188
    CoreSinkNotifyFn slot09190; // +0x9190
    std::uint8_t pad09198[0x600];
    CoreSinkNotifyFn slot09798; // +0x9798
    std::uint8_t pad097A0[0x14B8];
    CoreSinkNotifyFn slot0AC58; // +0xAC58
    std::uint8_t pad0AC60[0x18];
    CoreSinkNotifyFn slot0AC78; // +0xAC78
    CoreSinkNotifyFn slot0AC80; // +0xAC80
    std::uint8_t pad0AC88[0x18];
    CoreSinkNotifyFn slot0ACA0; // +0xACA0
    std::uint8_t pad0ACA8[0x8];
    CoreSinkNotifyFn slot0ACB0; // +0xACB0
    CoreSinkNotifyFn slot0ACB8; // +0xACB8
    CoreSinkNotifyFn slot0ACC0; // +0xACC0
    CoreSinkNotifyFn slot0ACC8; // +0xACC8
    CoreSinkNotifyFn slot0ACD0; // +0xACD0
    std::uint8_t pad0ACD8[0x30];
    CoreSinkNotifyFn slot0AD08; // +0xAD08
    CoreSinkNotifyFn slot0AD10; // +0xAD10
    std::uint8_t pad0AD18[0x828];
    CoreSinkNotifyFn slot0B540; // +0xB540
    CoreSinkNotifyFn slot0B548; // +0xB548
    std::uint8_t pad0B550[0x650];
    CoreSinkNotifyFn slot0BBA0; // +0xBBA0
    std::uint8_t pad0BBA8[0x148];
    CoreSinkNotifyFn slot0BCF0; // +0xBCF0
    std::uint8_t pad0BCF8[0x4990];
    CoreSinkNotifyFn slot10688; // +0x10688
    CoreSinkNotifyFn slot10690; // +0x10690
    std::uint8_t pad10698[0xC20];
    CoreSinkNotifyFn slot112B8; // +0x112B8
    CoreSinkNotifyFn slot112C0; // +0x112C0
    std::uint8_t pad112C8[0xC28];
    CoreSinkNotifyFn slot11EF0; // +0x11EF0
    std::uint8_t pad11EF8[0xCA0];
    CoreSinkNotifyFn slot12B98; // +0x12B98
    std::uint8_t pad12BA0[0x25B0];
    CoreSinkNotifyFn slot15150; // +0x15150
    std::uint8_t pad15158[0x18];
    CoreSinkNotifyFn slot15170; // +0x15170
    std::uint8_t pad15178[0x2B0];
    CoreSinkNotifyFn slot15428; // +0x15428
    std::uint8_t pad15430[0x2A8];
    CoreSinkNotifyFn slot156D8; // +0x156D8
    std::uint8_t pad156E0[0x8];
    CoreSinkNotifyFn slot156E8; // +0x156E8
    std::uint8_t pad156F0[0x20];
    CoreSinkNotifyFn slot15710; // +0x15710
    std::uint8_t pad15718[0x40];
    CoreSinkNotifyFn slot15758; // +0x15758
    std::uint8_t pad15760[0x8];
    CoreSinkNotifyFn slot15768; // +0x15768
    CoreSinkNotifyFn slot15770; // +0x15770
    std::uint8_t pad15778[0x100];
    CoreSinkNotifyFn slot15878; // +0x15878
    CoreSinkNotifyFn slot15880; // +0x15880
    CoreSinkNotifyFn slot15888; // +0x15888
    CoreSinkNotifyFn slot15890; // +0x15890
    CoreSinkNotifyFn slot15898; // +0x15898
};

extern CoreEventSinkTable* CoreEvent_GetSinkTable_1414BB640(); // 0x1414BB640

// 0x141046CF0 (24B)
void CoreEvent_SetHandler_141046CF0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00018 = handler;
}

// 0x141046D10 (24B)
void CoreEvent_SetHandler_141046D10(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00020 = handler;
}

// 0x141046D30 (24B)
void CoreEvent_SetHandler_141046D30(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00028 = handler;
}

// 0x141046D50 (27B)
void CoreEvent_SetHandler_141046D50(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03D90 = handler;
}

// 0x141046D70 (27B)
void CoreEvent_SetHandler_141046D70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03D98 = handler;
}

// 0x141046D90 (27B)
void CoreEvent_SetHandler_141046D90(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03DA0 = handler;
}

// 0x141046DB0 (27B)
void CoreEvent_SetHandler_141046DB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05758 = handler;
}

// 0x141046DD0 (27B)
void CoreEvent_SetHandler_141046DD0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08F28 = handler;
}

// 0x141046DF0 (27B)
void CoreEvent_SetHandler_141046DF0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08F30 = handler;
}

// 0x141046E10 (27B)
void CoreEvent_SetHandler_141046E10(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0B540 = handler;
}

// 0x141046E30 (27B)
void CoreEvent_SetHandler_141046E30(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0B548 = handler;
}

// 0x1410471A0 (24B)
void CoreEvent_SetHandler_1410471A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00038 = handler;
}

// 0x1410471C0 (24B)
void CoreEvent_SetHandler_1410471C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00040 = handler;
}

// 0x1410471E0 (24B)
void CoreEvent_SetHandler_1410471E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00048 = handler;
}

// 0x141047200 (24B)
void CoreEvent_SetHandler_141047200(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00050 = handler;
}

// 0x141047220 (24B)
void CoreEvent_SetHandler_141047220(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00058 = handler;
}

// 0x141047240 (27B)
void CoreEvent_SetHandler_141047240(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00178 = handler;
}

// 0x141047260 (27B)
void CoreEvent_SetHandler_141047260(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00298 = handler;
}

// 0x141047280 (27B)
void CoreEvent_SetHandler_141047280(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot003B8 = handler;
}

// 0x1410472A0 (27B)
void CoreEvent_SetHandler_1410472A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07018 = handler;
}

// 0x1410472C0 (27B)
void CoreEvent_SetHandler_1410472C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15150 = handler;
}

// 0x141047D10 (27B)
void CoreEvent_SetHandler_141047D10(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00670 = handler;
}

// 0x141047D30 (27B)
void CoreEvent_SetHandler_141047D30(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00678 = handler;
}

// 0x141047D50 (27B)
void CoreEvent_SetHandler_141047D50(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00680 = handler;
}

// 0x141047D70 (27B)
void CoreEvent_SetHandler_141047D70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00688 = handler;
}

// 0x141048C70 (27B)
void CoreEvent_SetHandler_141048C70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00B30 = handler;
}

// 0x141048C90 (27B)
void CoreEvent_SetHandler_141048C90(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07F00 = handler;
}

// 0x141048CB0 (27B)
void CoreEvent_SetHandler_141048CB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07F08 = handler;
}

// 0x141048F80 (27B)
void CoreEvent_SetHandler_141048F80(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07090 = handler;
}

// 0x141048FA0 (27B)
void CoreEvent_SetHandler_141048FA0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07098 = handler;
}

// 0x141048FC0 (27B)
void CoreEvent_SetHandler_141048FC0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070A0 = handler;
}

// 0x141048FE0 (27B)
void CoreEvent_SetHandler_141048FE0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070A8 = handler;
}

// 0x141049000 (27B)
void CoreEvent_SetHandler_141049000(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070B0 = handler;
}

// 0x141049020 (27B)
void CoreEvent_SetHandler_141049020(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070B8 = handler;
}

// 0x141049040 (27B)
void CoreEvent_SetHandler_141049040(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070C0 = handler;
}

// 0x141049060 (27B)
void CoreEvent_SetHandler_141049060(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070C8 = handler;
}

// 0x141049080 (27B)
void CoreEvent_SetHandler_141049080(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070D0 = handler;
}

// 0x1410490A0 (27B)
void CoreEvent_SetHandler_1410490A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070D8 = handler;
}

// 0x1410490C0 (27B)
void CoreEvent_SetHandler_1410490C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070E0 = handler;
}

// 0x1410490E0 (27B)
void CoreEvent_SetHandler_1410490E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot070E8 = handler;
}

// 0x141049F20 (27B)
void CoreEvent_SetHandler_141049F20(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00CD8 = handler;
}

// 0x14104A530 (27B)
void CoreEvent_SetHandler_14104A530(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot04148 = handler;
}

// 0x14104B5C0 (27B)
void CoreEvent_SetHandler_14104B5C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00ED8 = handler;
}

// 0x14104B5E0 (27B)
void CoreEvent_SetHandler_14104B5E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00EE8 = handler;
}

// 0x1410515D0 (27B)
void CoreEvent_SetHandler_1410515D0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot009B8 = handler;
}

// 0x1410515F0 (27B)
void CoreEvent_SetHandler_1410515F0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00FB8 = handler;
}

// 0x141051610 (27B)
void CoreEvent_SetHandler_141051610(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00FC0 = handler;
}

// 0x141052950 (27B)
void CoreEvent_SetHandler_141052950(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot034D0 = handler;
}

// 0x141052A80 (27B)
void CoreEvent_SetHandler_141052A80(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03500 = handler;
}

// 0x141052AA0 (27B)
void CoreEvent_SetHandler_141052AA0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03508 = handler;
}

// 0x141052AC0 (27B)
void CoreEvent_SetHandler_141052AC0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03510 = handler;
}

// 0x141053000 (27B)
void CoreEvent_SetHandler_141053000(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03660 = handler;
}

// 0x1410530B0 (27B)
void CoreEvent_SetHandler_1410530B0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03A00 = handler;
}

// 0x1410530D0 (27B)
void CoreEvent_SetHandler_1410530D0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03A08 = handler;
}

// 0x1410530F0 (27B)
void CoreEvent_SetHandler_1410530F0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03DD8 = handler;
}

// 0x141053110 (27B)
void CoreEvent_SetHandler_141053110(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot041E0 = handler;
}

// 0x141053130 (27B)
void CoreEvent_SetHandler_141053130(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0ACA0 = handler;
}

// 0x1410538A0 (27B)
void CoreEvent_SetHandler_1410538A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot009F8 = handler;
}

// 0x1410538C0 (27B)
void CoreEvent_SetHandler_1410538C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00B18 = handler;
}

// 0x1410538E0 (27B)
void CoreEvent_SetHandler_1410538E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot04120 = handler;
}

// 0x141053900 (27B)
void CoreEvent_SetHandler_141053900(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot04128 = handler;
}

// 0x141053920 (27B)
void CoreEvent_SetHandler_141053920(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot057C8 = handler;
}

// 0x141053940 (27B)
void CoreEvent_SetHandler_141053940(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot057E0 = handler;
}

// 0x141053F00 (27B)
void CoreEvent_SetHandler_141053F00(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03B48 = handler;
}

// 0x141053F20 (27B)
void CoreEvent_SetHandler_141053F20(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03C68 = handler;
}

// 0x141053F40 (27B)
void CoreEvent_SetHandler_141053F40(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03D88 = handler;
}

// 0x1410547A0 (27B)
void CoreEvent_SetHandler_1410547A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07198 = handler;
}

// 0x141054BB0 (27B)
void CoreEvent_SetHandler_141054BB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03DC0 = handler;
}

// 0x141054BD0 (27B)
void CoreEvent_SetHandler_141054BD0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03DE0 = handler;
}

// 0x141054C30 (27B)
void CoreEvent_SetHandler_141054C30(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03DF8 = handler;
}

// 0x141054C50 (27B)
void CoreEvent_SetHandler_141054C50(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03E00 = handler;
}

// 0x141054C70 (27B)
void CoreEvent_SetHandler_141054C70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03E08 = handler;
}

// 0x141054C90 (27B)
void CoreEvent_SetHandler_141054C90(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03E10 = handler;
}

// 0x141054CB0 (27B)
void CoreEvent_SetHandler_141054CB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03F30 = handler;
}

// 0x141054CD0 (27B)
void CoreEvent_SetHandler_141054CD0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03F38 = handler;
}

// 0x141055CE0 (27B)
void CoreEvent_SetHandler_141055CE0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot057C0 = handler;
}

// 0x141056300 (27B)
void CoreEvent_SetHandler_141056300(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00BE0 = handler;
}

// 0x141056320 (27B)
void CoreEvent_SetHandler_141056320(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00BE8 = handler;
}

// 0x141056340 (27B)
void CoreEvent_SetHandler_141056340(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00BF0 = handler;
}

// 0x141056360 (27B)
void CoreEvent_SetHandler_141056360(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00BF8 = handler;
}

// 0x1410563E0 (27B)
void CoreEvent_SetHandler_1410563E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00C18 = handler;
}

// 0x141056400 (27B)
void CoreEvent_SetHandler_141056400(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00C20 = handler;
}

// 0x141056420 (27B)
void CoreEvent_SetHandler_141056420(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00C28 = handler;
}

// 0x141056440 (27B)
void CoreEvent_SetHandler_141056440(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00C30 = handler;
}

// 0x141056460 (27B)
void CoreEvent_SetHandler_141056460(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00C38 = handler;
}

// 0x1410564A0 (27B)
void CoreEvent_SetHandler_1410564A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot041A0 = handler;
}

// 0x1410564C0 (27B)
void CoreEvent_SetHandler_1410564C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05730 = handler;
}

// 0x1410564E0 (27B)
void CoreEvent_SetHandler_1410564E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06D08 = handler;
}

// 0x141056A70 (27B)
void CoreEvent_SetHandler_141056A70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot041F8 = handler;
}

// 0x141056AF0 (27B)
void CoreEvent_SetHandler_141056AF0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07260 = handler;
}

// 0x141057410 (27B)
void CoreEvent_SetHandler_141057410(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot04220 = handler;
}

// 0x141057CA0 (27B)
void CoreEvent_SetHandler_141057CA0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0AC58 = handler;
}

// 0x1410581E0 (27B)
void CoreEvent_SetHandler_1410581E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot04300 = handler;
}

// 0x141058200 (27B)
void CoreEvent_SetHandler_141058200(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05720 = handler;
}

// 0x1410584B0 (27B)
void CoreEvent_SetHandler_1410584B0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05798 = handler;
}

// 0x141058C00 (27B)
void CoreEvent_SetHandler_141058C00(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot09158 = handler;
}

// 0x141058C60 (27B)
void CoreEvent_SetHandler_141058C60(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot09170 = handler;
}

// 0x141058F40 (27B)
void CoreEvent_SetHandler_141058F40(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05828 = handler;
}

// 0x141058F60 (27B)
void CoreEvent_SetHandler_141058F60(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05830 = handler;
}

// 0x141058F80 (27B)
void CoreEvent_SetHandler_141058F80(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05838 = handler;
}

// 0x141058FA0 (27B)
void CoreEvent_SetHandler_141058FA0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05840 = handler;
}

// 0x141059610 (27B)
void CoreEvent_SetHandler_141059610(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05930 = handler;
}

// 0x141059670 (27B)
void CoreEvent_SetHandler_141059670(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05948 = handler;
}

// 0x1410596F0 (27B)
void CoreEvent_SetHandler_1410596F0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05968 = handler;
}

// 0x14105A690 (27B)
void CoreEvent_SetHandler_14105A690(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot09108 = handler;
}

// 0x14105B620 (27B)
void CoreEvent_SetHandler_14105B620(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A20 = handler;
}

// 0x14105B640 (27B)
void CoreEvent_SetHandler_14105B640(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A28 = handler;
}

// 0x14105BE60 (27B)
void CoreEvent_SetHandler_14105BE60(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A50 = handler;
}

// 0x14105BEB0 (27B)
void CoreEvent_SetHandler_14105BEB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06D40 = handler;
}

// 0x14105BED0 (27B)
void CoreEvent_SetHandler_14105BED0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15888 = handler;
}

// 0x14105BEF0 (27B)
void CoreEvent_SetHandler_14105BEF0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15890 = handler;
}

// 0x14105BF10 (27B)
void CoreEvent_SetHandler_14105BF10(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15898 = handler;
}

// 0x14105BFF0 (27B)
void CoreEvent_SetHandler_14105BFF0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A68 = handler;
}

// 0x14105C010 (27B)
void CoreEvent_SetHandler_14105C010(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A78 = handler;
}

// 0x14105C030 (27B)
void CoreEvent_SetHandler_14105C030(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A80 = handler;
}

// 0x14105C050 (27B)
void CoreEvent_SetHandler_14105C050(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A88 = handler;
}

// 0x14105C150 (27B)
void CoreEvent_SetHandler_14105C150(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06A98 = handler;
}

// 0x14105C560 (27B)
void CoreEvent_SetHandler_14105C560(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0BCF0 = handler;
}

// 0x14105C780 (27B)
void CoreEvent_SetHandler_14105C780(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06D10 = handler;
}

// 0x14105C7A0 (27B)
void CoreEvent_SetHandler_14105C7A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06D18 = handler;
}

// 0x14105C7C0 (27B)
void CoreEvent_SetHandler_14105C7C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06D20 = handler;
}

// 0x14105CEB0 (27B)
void CoreEvent_SetHandler_14105CEB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot04108 = handler;
}

// 0x14105CF10 (27B)
void CoreEvent_SetHandler_14105CF10(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot04238 = handler;
}

// 0x14105CF70 (27B)
void CoreEvent_SetHandler_14105CF70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05770 = handler;
}

// 0x14105DD90 (27B)
void CoreEvent_SetHandler_14105DD90(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00920 = handler;
}

// 0x14105DDB0 (27B)
void CoreEvent_SetHandler_14105DDB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00928 = handler;
}

// 0x14105DE70 (27B)
void CoreEvent_SetHandler_14105DE70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00B50 = handler;
}

// 0x14105ED40 (27B)
void CoreEvent_SetHandler_14105ED40(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot080A0 = handler;
}

// 0x14105F7C0 (27B)
void CoreEvent_SetHandler_14105F7C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot067C8 = handler;
}

// 0x14105F9C0 (27B)
void CoreEvent_SetHandler_14105F9C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08FA0 = handler;
}

// 0x14105FCE0 (27B)
void CoreEvent_SetHandler_14105FCE0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot007B8 = handler;
}

// 0x14105FD00 (27B)
void CoreEvent_SetHandler_14105FD00(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00D40 = handler;
}

// 0x14105FD20 (27B)
void CoreEvent_SetHandler_14105FD20(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00D48 = handler;
}

// 0x14105FE10 (27B)
void CoreEvent_SetHandler_14105FE10(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot09188 = handler;
}

// 0x14105FE30 (27B)
void CoreEvent_SetHandler_14105FE30(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot09190 = handler;
}

// 0x141060420 (27B)
void CoreEvent_SetHandler_141060420(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15428 = handler;
}

// 0x1410616A0 (27B)
void CoreEvent_SetHandler_1410616A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00998 = handler;
}

// 0x1410616C0 (27B)
void CoreEvent_SetHandler_1410616C0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot009A0 = handler;
}

// 0x1410616E0 (27B)
void CoreEvent_SetHandler_1410616E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot00B78 = handler;
}

// 0x141061700 (27B)
void CoreEvent_SetHandler_141061700(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03F80 = handler;
}

// 0x141061720 (27B)
void CoreEvent_SetHandler_141061720(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot05738 = handler;
}

// 0x141061740 (27B)
void CoreEvent_SetHandler_141061740(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07F10 = handler;
}

// 0x141061760 (27B)
void CoreEvent_SetHandler_141061760(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08038 = handler;
}

// 0x141061780 (27B)
void CoreEvent_SetHandler_141061780(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08040 = handler;
}

// 0x1410617A0 (27B)
void CoreEvent_SetHandler_1410617A0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08FD0 = handler;
}

// 0x1410629E0 (27B)
void CoreEvent_SetHandler_1410629E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0AC78 = handler;
}

// 0x141062A00 (27B)
void CoreEvent_SetHandler_141062A00(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0AC80 = handler;
}

// 0x141062AA0 (32B)
void CoreEvent_SetHandler_141062AA0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot06D38 = handler;
}

// 0x141064B00 (63B)
void CoreEvent_SetHandler_141064B00(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot10688 = handler;
}

// 0x141064B20 (27B)
void CoreEvent_SetHandler_141064B20(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot10690 = handler;
}

// 0x141064B60 (27B)
void CoreEvent_SetHandler_141064B60(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot112B8 = handler;
}

// 0x141064B80 (27B)
void CoreEvent_SetHandler_141064B80(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot112C0 = handler;
}

// 0x141064BE0 (27B)
void CoreEvent_SetHandler_141064BE0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot11EF0 = handler;
}

// 0x141064DE0 (27B)
void CoreEvent_SetHandler_141064DE0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot12B98 = handler;
}

// 0x141067610 (27B)
void CoreEvent_SetHandler_141067610(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot071D8 = handler;
}

// 0x141067630 (27B)
void CoreEvent_SetHandler_141067630(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot07218 = handler;
}

// 0x141067AF0 (27B)
void CoreEvent_SetHandler_141067AF0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot003C8 = handler;
}

// 0x141067B10 (27B)
void CoreEvent_SetHandler_141067B10(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot03F88 = handler;
}

// 0x141067B30 (27B)
void CoreEvent_SetHandler_141067B30(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot041E8 = handler;
}

// 0x141067B50 (27B)
void CoreEvent_SetHandler_141067B50(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot042F0 = handler;
}

// 0x141067B70 (27B)
void CoreEvent_SetHandler_141067B70(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08F80 = handler;
}

// 0x141067B90 (27B)
void CoreEvent_SetHandler_141067B90(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08F88 = handler;
}

// 0x141067BB0 (27B)
void CoreEvent_SetHandler_141067BB0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot08F90 = handler;
}

// 0x141067EC0 (27B)
void CoreEvent_SetHandler_141067EC0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15758 = handler;
}

// 0x141067F00 (27B)
void CoreEvent_SetHandler_141067F00(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15768 = handler;
}

// 0x141067F20 (27B)
void CoreEvent_SetHandler_141067F20(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15770 = handler;
}

// 0x1410691E0 (27B)
void CoreEvent_SetHandler_1410691E0(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot09798 = handler;
}

// 0x141069200 (27B)
void CoreEvent_SetHandler_141069200(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15878 = handler;
}

// 0x141069220 (27B)
void CoreEvent_SetHandler_141069220(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot15880 = handler;
}

// 0x141069510 (27B)
void CoreEvent_SetHandler_141069510(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0ACB8 = handler;
}

// 0x141069530 (27B)
void CoreEvent_SetHandler_141069530(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0ACC0 = handler;
}

// 0x141069550 (27B)
void CoreEvent_SetHandler_141069550(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0ACC8 = handler;
}

// 0x141069570 (27B)
void CoreEvent_SetHandler_141069570(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0ACD0 = handler;
}

// 0x141069650 (27B)
void CoreEvent_SetHandler_141069650(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0AD08 = handler;
}

// 0x141069670 (27B)
void CoreEvent_SetHandler_141069670(CoreSinkNotifyFn handler) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    table->slot0AD10 = handler;
}

// 0x141046FC0 (44B)
void CoreEvent_Dispatch_141046FC0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot03DA0;
    if (cb != nullptr) cb(0x3BB9DE28FD023F3EULL, &payload);
}

// 0x141047040 (44B)
void CoreEvent_Dispatch_141047040(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot08F28;
    if (cb != nullptr) cb(0xBB40002B740B6A9DULL, &payload);
}

// 0x1410472E0 (41B)
void CoreEvent_Dispatch_1410472E0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot00038;
    if (cb != nullptr) cb(0x0BFE0A6E63290E66ULL, &payload);
}

// 0x141047310 (41B)
void CoreEvent_Dispatch_141047310(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot00040;
    if (cb != nullptr) cb(0xDF83284A6A117791ULL, &payload);
}

// 0x141047340 (41B)
void CoreEvent_Dispatch_141047340(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot00048;
    if (cb != nullptr) cb(0xF39C3C6C1FF9EC01ULL, &payload);
}

// 0x141047370 (41B)
void CoreEvent_Dispatch_141047370(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot00050;
    if (cb != nullptr) cb(0x2EC7D7BC7726ED1BULL, &payload);
}

// 0x1410473E0 (44B)
void CoreEvent_Dispatch_1410473E0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot07018;
    if (cb != nullptr) cb(0xA9E37F30999C201BULL, &payload);
}

// 0x14104A0D0 (44B)
void CoreEvent_Dispatch_14104A0D0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot00CD8;
    if (cb != nullptr) cb(0x8CE6FE7336F851AEULL, &payload);
}

// 0x14104ADB0 (44B)
void CoreEvent_Dispatch_14104ADB0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot0BBA0;
    if (cb != nullptr) cb(0xB42908A4F4B4C83CULL, &payload);
}

// 0x141054890 (44B)
void CoreEvent_Dispatch_141054890(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot008F0;
    if (cb != nullptr) cb(0xE180467D2FB30167ULL, &payload);
}

// 0x1410548F0 (44B)
void CoreEvent_Dispatch_1410548F0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot03698;
    if (cb != nullptr) cb(0x5119DD7A3CFF329CULL, &payload);
}

// 0x141054950 (44B)
void CoreEvent_Dispatch_141054950(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot03A18;
    if (cb != nullptr) cb(0xB7335CFF00D13A67ULL, &payload);
}

// 0x141058CF0 (44B)
void CoreEvent_Dispatch_141058CF0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot09160;
    if (cb != nullptr) cb(0x42D7F5013300FF69ULL, &payload);
}

// 0x141058D50 (44B)
void CoreEvent_Dispatch_141058D50(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot09170;
    if (cb != nullptr) cb(0x6E50473BA24C39CDULL, &payload);
}

// 0x141058FC0 (44B)
void CoreEvent_Dispatch_141058FC0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot05828;
    if (cb != nullptr) cb(0x860959168F4FD672ULL, &payload);
}

// 0x141059520 (44B)
void CoreEvent_Dispatch_141059520(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot058A0;
    if (cb != nullptr) cb(0x02464230E6707715ULL, &payload);
}

// 0x14105B9B0 (44B)
void CoreEvent_Dispatch_14105B9B0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot06A28;
    if (cb != nullptr) cb(0x8ED01CC0EF06586EULL, &payload);
}

// 0x14105BE80 (44B)
void CoreEvent_Dispatch_14105BE80(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot06A50;
    if (cb != nullptr) cb(0x1B662BDA10D6A9DAULL, &payload);
}

// 0x14105E1A0 (44B)
void CoreEvent_Dispatch_14105E1A0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot00940;
    if (cb != nullptr) cb(0x240B337FC05C9219ULL, &payload);
}

// 0x141067580 (44B)
void CoreEvent_Dispatch_141067580(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot15170;
    if (cb != nullptr) cb(0x0AF13EC0B98346A0ULL, &payload);
}

// 0x141067A40 (44B)
void CoreEvent_Dispatch_141067A40(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot156D8;
    if (cb != nullptr) cb(0xC24B5A5FA9905091ULL, &payload);
}

// 0x141067AC0 (44B)
void CoreEvent_Dispatch_141067AC0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot156E8;
    if (cb != nullptr) cb(0xAE7B89F798CFE19BULL, &payload);
}

// 0x141067BD0 (44B)
void CoreEvent_Dispatch_141067BD0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot003C8;
    if (cb != nullptr) cb(0x1105D6ABF63FD94EULL, &payload);
}

// 0x141067C00 (44B)
void CoreEvent_Dispatch_141067C00(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot03F88;
    if (cb != nullptr) cb(0xEE8E443FBAFDCB2CULL, &payload);
}

// 0x141067C30 (44B)
void CoreEvent_Dispatch_141067C30(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot041E8;
    if (cb != nullptr) cb(0x2560F2E0B6E58F9AULL, &payload);
}

// 0x141067C60 (44B)
void CoreEvent_Dispatch_141067C60(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot042F0;
    if (cb != nullptr) cb(0x222ED7EEC56F463DULL, &payload);
}

// 0x141067C90 (44B)
void CoreEvent_Dispatch_141067C90(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot08F80;
    if (cb != nullptr) cb(0x5585E7167A532C7DULL, &payload);
}

// 0x141067CC0 (44B)
void CoreEvent_Dispatch_141067CC0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot08F88;
    if (cb != nullptr) cb(0xCE776DE659CC0983ULL, &payload);
}

// 0x141067CF0 (44B)
void CoreEvent_Dispatch_141067CF0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot08F90;
    if (cb != nullptr) cb(0x4D8713E5E2F727A6ULL, &payload);
}

// 0x141068370 (44B)
void CoreEvent_Dispatch_141068370(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot15710;
    if (cb != nullptr) cb(0xDED5DA72EC668FF9ULL, &payload);
}

// 0x1410696B0 (44B)
void CoreEvent_Dispatch_1410696B0(std::uint64_t payload) {
    auto* table = reinterpret_cast<CoreEventSinkSlots*>(CoreEvent_GetSinkTable_1414BB640());
    CoreSinkNotifyFn cb = table->slot0ACB0;
    if (cb != nullptr) cb(0x7CEFD6940F47E338ULL, &payload);
}
