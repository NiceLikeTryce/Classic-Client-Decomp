#include "wow/core.h"
#include <cstdint>

using CoreEventCallback = void (*)(std::uint64_t eventHash, const void* payload);

struct CoreEventSinkTable {
    std::uint8_t pad0000[0x7B8];
    CoreEventCallback handler07B8; // +0x7B8
    std::uint8_t pad07C0[0x150];
    CoreEventCallback handler0910; // +0x910
    CoreEventCallback handler0918; // +0x918
    CoreEventCallback handler0920; // +0x920
    CoreEventCallback handler0928; // +0x928
    std::uint8_t pad0930[0xB0];
    CoreEventCallback handler09E0; // +0x9E0
    std::uint8_t pad09E8[0x10];
    CoreEventCallback handler09F8; // +0x9F8
    std::uint8_t pad0A00[0x128];
    CoreEventCallback handler0B28; // +0xB28
    CoreEventCallback handler0B30; // +0xB30
    CoreEventCallback handler0B38; // +0xB38
    CoreEventCallback handler0B40; // +0xB40
    std::uint8_t pad0B48[0x430];
    CoreEventCallback handler0F78; // +0xF78
    std::uint8_t pad0F80[0x8];
    CoreEventCallback handler0F88; // +0xF88
    CoreEventCallback handler0F90; // +0xF90
    std::uint8_t pad0F98[0x26A8];
    CoreEventCallback handler3640; // +0x3640
    std::uint8_t pad3648[0x18];
    CoreEventCallback handler3660; // +0x3660
    std::uint8_t pad3668[0x3B8];
    CoreEventCallback handler3A20; // +0x3A20
    CoreEventCallback handler3A28; // +0x3A28
    std::uint8_t pad3A30[0x530];
    CoreEventCallback handler3F60; // +0x3F60
    CoreEventCallback handler3F68; // +0x3F68
    std::uint8_t pad3F70[0x160];
    CoreEventCallback handler40D0; // +0x40D0
    CoreEventCallback handler40D8; // +0x40D8
    std::uint8_t pad40E0[0x50];
    CoreEventCallback handler4130; // +0x4130
    std::uint8_t pad4138[0x8];
    CoreEventCallback handler4140; // +0x4140
    std::uint8_t pad4148[0xE8];
    CoreEventCallback handler4230; // +0x4230
    std::uint8_t pad4238[0x10];
    CoreEventCallback handler4248; // +0x4248
    CoreEventCallback handler4250; // +0x4250
    std::uint8_t pad4258[0x40];
    CoreEventCallback handler4298; // +0x4298
    std::uint8_t pad42A0[0x48];
    CoreEventCallback handler42E8; // +0x42E8
    std::uint8_t pad42F0[0x1438];
    CoreEventCallback handler5728; // +0x5728
    std::uint8_t pad5730[0x18];
    CoreEventCallback handler5748; // +0x5748
    std::uint8_t pad5750[0x60];
    CoreEventCallback handler57B0; // +0x57B0
    CoreEventCallback handler57B8; // +0x57B8
    CoreEventCallback handler57C0; // +0x57C0
    std::uint8_t pad57C8[0x1260];
    CoreEventCallback handler6A28; // +0x6A28
    CoreEventCallback handler6A30; // +0x6A30
    std::uint8_t pad6A38[0x8];
    CoreEventCallback handler6A40; // +0x6A40
    std::uint8_t pad6A48[0x8];
    CoreEventCallback handler6A50; // +0x6A50
    std::uint8_t pad6A58[0x10];
    CoreEventCallback handler6A68; // +0x6A68
    std::uint8_t pad6A70[0x10];
    CoreEventCallback handler6A80; // +0x6A80
    CoreEventCallback handler6A88; // +0x6A88
    std::uint8_t pad6A90[0x278];
    CoreEventCallback handler6D08; // +0x6D08
    std::uint8_t pad6D10[0x80];
    CoreEventCallback handler6D90; // +0x6D90
    std::uint8_t pad6D98[0x2C8];
    CoreEventCallback handler7060; // +0x7060
    std::uint8_t pad7068[0x100];
    CoreEventCallback handler7168; // +0x7168
    std::uint8_t pad7170[0x28];
    CoreEventCallback handler7198; // +0x7198
    std::uint8_t pad71A0[0xD48];
    CoreEventCallback handler7EE8; // +0x7EE8
    std::uint8_t pad7EF0[0x10];
    CoreEventCallback handler7F00; // +0x7F00
    std::uint8_t pad7F08[0xFB0];
    CoreEventCallback handler8EB8; // +0x8EB8
    std::uint8_t pad8EC0[0x38];
    CoreEventCallback handler8EF8; // +0x8EF8
    std::uint8_t pad8F00[0xB8];
    CoreEventCallback handler8FB8; // +0x8FB8
    CoreEventCallback handler8FC0; // +0x8FC0
    std::uint8_t pad8FC8[0x1C0];
    CoreEventCallback handler9188; // +0x9188
    std::uint8_t pad9190[0x40];
    CoreEventCallback handler91D0; // +0x91D0
    std::uint8_t pad91D8[0x1A88];
    CoreEventCallback handlerAC60; // +0xAC60
    std::uint8_t padAC68[0x10];
    CoreEventCallback handlerAC78; // +0xAC78
    std::uint8_t padAC80[0x918];
    CoreEventCallback handlerB598; // +0xB598
    std::uint8_t padB5A0[0x480];
    CoreEventCallback handlerBA20; // +0xBA20
    CoreEventCallback handlerBA28; // +0xBA28
    std::uint8_t padBA30[0x158];
    CoreEventCallback handlerBB88; // +0xBB88
    std::uint8_t padBB90[0x9488];
    CoreEventCallback handler15018; // +0x15018
    std::uint8_t pad15020[0x148];
    CoreEventCallback handler15168; // +0x15168
    std::uint8_t pad15170[0x10];
    CoreEventCallback handler15180; // +0x15180
    CoreEventCallback handler15188; // +0x15188
    std::uint8_t pad15190[0x8];
    CoreEventCallback handler15198; // +0x15198
    CoreEventCallback handler151A0; // +0x151A0
    CoreEventCallback handler151A8; // +0x151A8
    std::uint8_t pad151B0[0x8];
    CoreEventCallback handler151B8; // +0x151B8
    std::uint8_t pad151C0[0x18];
    CoreEventCallback handler151D8; // +0x151D8
    std::uint8_t pad151E0[0x688];
    CoreEventCallback handler15868; // +0x15868
    std::uint8_t pad15870[0x28];
    CoreEventCallback handler15898; // +0x15898
};

extern CoreEventSinkTable* CoreEvent_GetSinkTable_1414BB640(); // 0x1414BB640

// 0x141048D20 (44B)
void CoreEvent_Notify_141048D20(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0B28;
    if (cb != nullptr) {
        cb(0xE9AF2A4512766DCAULL, &payload);
    }
}

// 0x141048D50 (44B)
void CoreEvent_Notify_141048D50(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0B30;
    if (cb != nullptr) {
        cb(0x9798DE419E49CC38ULL, &payload);
    }
}

// 0x141048D80 (44B)
void CoreEvent_Notify_141048D80(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler7F00;
    if (cb != nullptr) {
        cb(0x9FE21C4034789444ULL, &payload);
    }
}

// 0x141049390 (44B)
void CoreEvent_Notify_141049390(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler7060;
    if (cb != nullptr) {
        cb(0xCD6A7EDE45F2A30FULL, &payload);
    }
}

// 0x141051350 (44B)
void CoreEvent_Notify_141051350(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler15168;
    if (cb != nullptr) {
        cb(0x81A720CBC589B2A8ULL, &payload);
    }
}

// 0x141051380 (44B)
void CoreEvent_Notify_141051380(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler15188;
    if (cb != nullptr) {
        cb(0xA3D5A34FA3D75CF3ULL, &payload);
    }
}

// 0x141051480 (44B)
void CoreEvent_Notify_141051480(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0F78;
    if (cb != nullptr) {
        cb(0xFB15BC2CE9503E9AULL, &payload);
    }
}

// 0x1410514B0 (44B)
void CoreEvent_Notify_1410514B0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler5728;
    if (cb != nullptr) {
        cb(0xBFB1F71CBDE32A65ULL, &payload);
    }
}

// 0x141051570 (44B)
void CoreEvent_Notify_141051570(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0F88;
    if (cb != nullptr) {
        cb(0x8167AB780E791582ULL, &payload);
    }
}

// 0x1410515A0 (44B)
void CoreEvent_Notify_1410515A0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0F90;
    if (cb != nullptr) {
        cb(0x40C8670712F30479ULL, &payload);
    }
}

// 0x141052680 (44B)
void CoreEvent_Notify_141052680(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler5748;
    if (cb != nullptr) {
        cb(0x364669F8E7276CA4ULL, &payload);
    }
}

// 0x141052D70 (44B)
void CoreEvent_Notify_141052D70(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler3640;
    if (cb != nullptr) {
        cb(0x394D0726BECBAD87ULL, &payload);
    }
}

// 0x141053020 (44B)
void CoreEvent_Notify_141053020(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler3660;
    if (cb != nullptr) {
        cb(0xEE9AB9B672897173ULL, &payload);
    }
}

// 0x141053A70 (44B)
void CoreEvent_Notify_141053A70(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler09E0;
    if (cb != nullptr) {
        cb(0x3D36D395987863D5ULL, &payload);
    }
}

// 0x141053B40 (44B)
void CoreEvent_Notify_141053B40(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler09F8;
    if (cb != nullptr) {
        cb(0x28724BC26E6929B2ULL, &payload);
    }
}

// 0x1410545C0 (44B)
void CoreEvent_Notify_1410545C0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0B38;
    if (cb != nullptr) {
        cb(0xA15C57046433C285ULL, &payload);
    }
}

// 0x141054980 (44B)
void CoreEvent_Notify_141054980(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler3A20;
    if (cb != nullptr) {
        cb(0xB69A81ECB24C5BF4ULL, &payload);
    }
}

// 0x1410549B0 (44B)
void CoreEvent_Notify_1410549B0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler3A28;
    if (cb != nullptr) {
        cb(0x5386661643ABF0B5ULL, &payload);
    }
}

// 0x1410549E0 (44B)
void CoreEvent_Notify_1410549E0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler7168;
    if (cb != nullptr) {
        cb(0xDA5F3355A6E6A0C3ULL, &payload);
    }
}

// 0x141054A10 (44B)
void CoreEvent_Notify_141054A10(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler7198;
    if (cb != nullptr) {
        cb(0xA6D87FA88DFC3636ULL, &payload);
    }
}

// 0x141054A90 (44B)
void CoreEvent_Notify_141054A90(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler7EE8;
    if (cb != nullptr) {
        cb(0xAF09CC62BB3F0346ULL, &payload);
    }
}

// 0x141054B60 (44B)
void CoreEvent_Notify_141054B60(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler8FB8;
    if (cb != nullptr) {
        cb(0xAECDFB81343D592CULL, &payload);
    }
}

// 0x141055DA0 (44B)
void CoreEvent_Notify_141055DA0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler3F68;
    if (cb != nullptr) {
        cb(0xCB0376B040FBEB7FULL, &payload);
    }
}

// 0x141055DD0 (44B)
void CoreEvent_Notify_141055DD0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler40D8;
    if (cb != nullptr) {
        cb(0x4A423F49243278FDULL, &payload);
    }
}

// 0x141055F10 (44B)
void CoreEvent_Notify_141055F10(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler57B0;
    if (cb != nullptr) {
        cb(0x0A05AD1E29FE9E76ULL, &payload);
    }
}

// 0x141055F40 (44B)
void CoreEvent_Notify_141055F40(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler57B8;
    if (cb != nullptr) {
        cb(0xE85F5B0E9323B78BULL, &payload);
    }
}

// 0x141055F70 (44B)
void CoreEvent_Notify_141055F70(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler57C0;
    if (cb != nullptr) {
        cb(0xB2F4BE7B3C9B93C9ULL, &payload);
    }
}

// 0x141055FA0 (44B)
void CoreEvent_Notify_141055FA0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler8EF8;
    if (cb != nullptr) {
        cb(0x383AE71852306EC0ULL, &payload);
    }
}

// 0x141055FD0 (44B)
void CoreEvent_Notify_141055FD0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler15198;
    if (cb != nullptr) {
        cb(0x65D462C151231E2BULL, &payload);
    }
}

// 0x1410560A0 (44B)
void CoreEvent_Notify_1410560A0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler4130;
    if (cb != nullptr) {
        cb(0x1920240194AAEACFULL, &payload);
    }
}

// 0x141056130 (44B)
void CoreEvent_Notify_141056130(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler4140;
    if (cb != nullptr) {
        cb(0x43F2F803298CF27AULL, &payload);
    }
}

// 0x141056160 (44B)
void CoreEvent_Notify_141056160(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handlerBB88;
    if (cb != nullptr) {
        cb(0x5ABA873822051AA5ULL, &payload);
    }
}

// 0x141056A10 (44B)
void CoreEvent_Notify_141056A10(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6D08;
    if (cb != nullptr) {
        cb(0x05BF4A0BF2F28E59ULL, &payload);
    }
}

// 0x141056A40 (44B)
void CoreEvent_Notify_141056A40(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler15868;
    if (cb != nullptr) {
        cb(0xC376631D036BEA5DULL, &payload);
    }
}

// 0x141056CE0 (44B)
void CoreEvent_Notify_141056CE0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler8EB8;
    if (cb != nullptr) {
        cb(0x443E8A4A24C1B684ULL, &payload);
    }
}

// 0x141057880 (44B)
void CoreEvent_Notify_141057880(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler4298;
    if (cb != nullptr) {
        cb(0x74BE6D59F7086715ULL, &payload);
    }
}

// 0x141057D10 (44B)
void CoreEvent_Notify_141057D10(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler3F60;
    if (cb != nullptr) {
        cb(0xB4100B63C118455AULL, &payload);
    }
}

// 0x141057D40 (44B)
void CoreEvent_Notify_141057D40(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler40D0;
    if (cb != nullptr) {
        cb(0x26DA072E15DF64E2ULL, &payload);
    }
}

// 0x141057D70 (44B)
void CoreEvent_Notify_141057D70(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler4250;
    if (cb != nullptr) {
        cb(0x3E049609D2416486ULL, &payload);
    }
}

// 0x141058090 (44B)
void CoreEvent_Notify_141058090(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler42E8;
    if (cb != nullptr) {
        cb(0xD7C59978EE36442EULL, &payload);
    }
}

// 0x1410580C0 (44B)
void CoreEvent_Notify_1410580C0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6D90;
    if (cb != nullptr) {
        cb(0x419B8C0C181AB2B6ULL, &payload);
    }
}

// 0x1410581B0 (44B)
void CoreEvent_Notify_1410581B0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handlerAC60;
    if (cb != nullptr) {
        cb(0x434088F0620EE630ULL, &payload);
    }
}

// 0x14105B9B0 (44B)
void CoreEvent_Notify_14105B9B0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6A28;
    if (cb != nullptr) {
        cb(0x8ED01CC0EF06586EULL, &payload);
    }
}

// 0x14105B9E0 (44B)
void CoreEvent_Notify_14105B9E0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6A30;
    if (cb != nullptr) {
        cb(0xA7173D9EA69EA718ULL, &payload);
    }
}

// 0x14105BA60 (44B)
void CoreEvent_Notify_14105BA60(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6A40;
    if (cb != nullptr) {
        cb(0xDE053C91FD95D7CBULL, &payload);
    }
}

// 0x14105BA90 (44B)
void CoreEvent_Notify_14105BA90(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler8FC0;
    if (cb != nullptr) {
        cb(0x9DAEA6BF17079BDFULL, &payload);
    }
}

// 0x14105BE30 (44B)
void CoreEvent_Notify_14105BE30(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler151D8;
    if (cb != nullptr) {
        cb(0xE48657FBB055DCA0ULL, &payload);
    }
}

// 0x14105BE80 (44B)
void CoreEvent_Notify_14105BE80(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6A50;
    if (cb != nullptr) {
        cb(0x1B662BDA10D6A9DAULL, &payload);
    }
}

// 0x14105BFC0 (44B)
void CoreEvent_Notify_14105BFC0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler15898;
    if (cb != nullptr) {
        cb(0xB8030704654E7AF3ULL, &payload);
    }
}

// 0x14105C070 (44B)
void CoreEvent_Notify_14105C070(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6A68;
    if (cb != nullptr) {
        cb(0x905BAF91B6A731F6ULL, &payload);
    }
}

// 0x14105C0F0 (44B)
void CoreEvent_Notify_14105C0F0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6A80;
    if (cb != nullptr) {
        cb(0x64C7F56F74391610ULL, &payload);
    }
}

// 0x14105C120 (44B)
void CoreEvent_Notify_14105C120(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler6A88;
    if (cb != nullptr) {
        cb(0x35C74431EAFBA041ULL, &payload);
    }
}

// 0x14105CDF0 (44B)
void CoreEvent_Notify_14105CDF0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler91D0;
    if (cb != nullptr) {
        cb(0x6D7D20DE1ACCEE98ULL, &payload);
    }
}

// 0x14105CE20 (44B)
void CoreEvent_Notify_14105CE20(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler15180;
    if (cb != nullptr) {
        cb(0x5B43E7528CFCF0E9ULL, &payload);
    }
}

// 0x14105CE50 (44B)
void CoreEvent_Notify_14105CE50(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler151A0;
    if (cb != nullptr) {
        cb(0x9854DDDD39F604AAULL, &payload);
    }
}

// 0x14105CE80 (44B)
void CoreEvent_Notify_14105CE80(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler151A8;
    if (cb != nullptr) {
        cb(0x3A5EB87D485E08E6ULL, &payload);
    }
}

// 0x14105D1E0 (44B)
void CoreEvent_Notify_14105D1E0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler4230;
    if (cb != nullptr) {
        cb(0x1003DAC7DC28D6D5ULL, &payload);
    }
}

// 0x14105D2D0 (44B)
void CoreEvent_Notify_14105D2D0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler4248;
    if (cb != nullptr) {
        cb(0x679B1129984269C0ULL, &payload);
    }
}

// 0x14105E030 (44B)
void CoreEvent_Notify_14105E030(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0910;
    if (cb != nullptr) {
        cb(0x6F090C6BAE66E23AULL, &payload);
    }
}

// 0x14105E060 (44B)
void CoreEvent_Notify_14105E060(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0918;
    if (cb != nullptr) {
        cb(0x927E26C140118ECCULL, &payload);
    }
}

// 0x14105E090 (44B)
void CoreEvent_Notify_14105E090(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0920;
    if (cb != nullptr) {
        cb(0xCF880BD0BBA4A4A3ULL, &payload);
    }
}

// 0x14105E0C0 (44B)
void CoreEvent_Notify_14105E0C0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0928;
    if (cb != nullptr) {
        cb(0xF8501997C14CF754ULL, &payload);
    }
}

// 0x14105E1D0 (44B)
void CoreEvent_Notify_14105E1D0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler0B40;
    if (cb != nullptr) {
        cb(0x1F7F96F317779D6DULL, &payload);
    }
}

// 0x14105FD40 (44B)
void CoreEvent_Notify_14105FD40(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler07B8;
    if (cb != nullptr) {
        cb(0x022E47818DC369ABULL, &payload);
    }
}

// 0x14105FE50 (44B)
void CoreEvent_Notify_14105FE50(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler9188;
    if (cb != nullptr) {
        cb(0x1986D7A257B52FE6ULL, &payload);
    }
}

// 0x141062A20 (44B)
void CoreEvent_Notify_141062A20(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handlerAC78;
    if (cb != nullptr) {
        cb(0x62FA794E5FA04AD0ULL, &payload);
    }
}

// 0x1410633D0 (44B)
void CoreEvent_Notify_1410633D0(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handlerB598;
    if (cb != nullptr) {
        cb(0xD1D3A2F019B98E66ULL, &payload);
    }
}

// 0x141063400 (44B)
void CoreEvent_Notify_141063400(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handlerBA20;
    if (cb != nullptr) {
        cb(0x2E84E5FC128D92F2ULL, &payload);
    }
}

// 0x141063430 (44B)
void CoreEvent_Notify_141063430(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handlerBA28;
    if (cb != nullptr) {
        cb(0x3CE75C3EEAC9D995ULL, &payload);
    }
}

// 0x141064110 (44B)
void CoreEvent_Notify_141064110(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler151B8;
    if (cb != nullptr) {
        cb(0x47C1D48536B754D4ULL, &payload);
    }
}

// 0x141064180 (44B)
void CoreEvent_Notify_141064180(std::uint64_t payload) {
    CoreEventSinkTable* table = CoreEvent_GetSinkTable_1414BB640();
    CoreEventCallback cb = table->handler15018;
    if (cb != nullptr) {
        cb(0xC038547FFF6B1222ULL, &payload);
    }
}
