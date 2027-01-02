#include "wow/bnet.h"
#include <cstdint>

struct BnetOnceScalarClosure { void* proto; void* fn; std::uint8_t flag; };
using i64 = std::int64_t;
extern void w96g_pb_once_1403d0db0(i64* once, void* closure); // 0x1403D0DB0
extern void w96g_pb_closure_dtor_1403cca60(void* c); // 0x1403CCA60
extern std::uint8_t g_onceInitFn_141E698F0; // 0x141E698F0
extern std::uint8_t g_onceInitFn_141E6C510; // 0x141E6C510
extern std::uint8_t g_onceInitFn_141E752B0; // 0x141E752B0
extern std::uint8_t g_onceInitFn_141E77150; // 0x141E77150
extern std::uint8_t g_onceInitFn_141E887B0; // 0x141E887B0
extern std::uint8_t g_onceInitFn_141EA45F0; // 0x141EA45F0
extern std::uint8_t g_onceInitFn_141EA7AB0; // 0x141EA7AB0
extern std::uint8_t g_onceInitFn_141EB1370; // 0x141EB1370
extern std::uint8_t g_onceInitFn_141EC6220; // 0x141EC6220
extern std::uint8_t g_onceInitFn_141EDD390; // 0x141EDD390
extern std::uint8_t g_onceInitFn_141EE0310; // 0x141EE0310
extern std::uint8_t g_onceInitFn_141EE6C90; // 0x141EE6C90
extern std::uint8_t g_onceInitFn_141EEE8E0; // 0x141EEE8E0
extern std::uint8_t g_onceInitFn_141EF1A00; // 0x141EF1A00
extern std::uint8_t g_onceInitFn_141EF26C0; // 0x141EF26C0
extern std::uint8_t g_onceInitFn_141EF4010; // 0x141EF4010
extern std::uint8_t g_onceInitFn_141EFFF40; // 0x141EFFF40
extern std::uint8_t g_onceInitFn_141F066C0; // 0x141F066C0
extern std::uint8_t g_onceInitFn_141F10B10; // 0x141F10B10
extern std::uint8_t g_onceInitFn_141F111D0; // 0x141F111D0
extern std::uint8_t g_onceInitFn_141F11F50; // 0x141F11F50
extern std::uint8_t g_onceInitFn_141F4A1B0; // 0x141F4A1B0
extern std::uint8_t g_onceInitFn_141F4C2D0; // 0x141F4C2D0
extern std::uint8_t g_onceInitFn_141F55850; // 0x141F55850
extern std::uint8_t g_onceInitFn_141F600A0; // 0x141F600A0
extern std::uint8_t g_onceInitFn_141F66CC0; // 0x141F66CC0
extern std::uint8_t g_onceInitFn_1421E9400; // 0x1421E9400
extern std::uint8_t g_onceInitFn_14224AFE0; // 0x14224AFE0
extern void* g_onceProto_1426A9788; // 0x1426A9788
extern std::uint64_t g_onceScalar_14329B4E8; // 0x14329B4E8
extern std::uint64_t g_onceState_14329B518; // 0x14329B518
extern std::uint64_t g_onceScalar_14329B550; // 0x14329B550
extern std::uint64_t g_onceScalar_14329B560; // 0x14329B560
extern std::uint64_t g_onceState_14329B570; // 0x14329B570
extern std::uint64_t g_onceScalar_14329B5E0; // 0x14329B5E0
extern std::uint64_t g_onceScalar_14329B5F0; // 0x14329B5F0
extern std::uint64_t g_onceScalar_14329B600; // 0x14329B600
extern std::uint64_t g_onceScalar_14329B610; // 0x14329B610
extern std::uint64_t g_onceScalar_14329B620; // 0x14329B620
extern std::uint64_t g_onceScalar_14329B630; // 0x14329B630
extern std::uint64_t g_onceScalar_14329B640; // 0x14329B640
extern std::uint64_t g_onceScalar_14329B650; // 0x14329B650
extern std::uint64_t g_onceScalar_14329B660; // 0x14329B660
extern std::uint64_t g_onceState_14329B670; // 0x14329B670
extern std::uint64_t g_onceScalar_14329B6A0; // 0x14329B6A0
extern std::uint64_t g_onceScalar_14329B6B0; // 0x14329B6B0
extern std::uint64_t g_onceScalar_14329B6B8; // 0x14329B6B8
extern std::uint64_t g_onceScalar_14329B6C0; // 0x14329B6C0
extern std::uint64_t g_onceState_14329B6C8; // 0x14329B6C8
extern std::uint64_t g_onceScalar_14329B798; // 0x14329B798
extern std::uint64_t g_onceScalar_14329B7A8; // 0x14329B7A8
extern std::uint64_t g_onceScalar_14329B7B8; // 0x14329B7B8
extern std::uint64_t g_onceScalar_14329B7C8; // 0x14329B7C8
extern std::uint64_t g_onceScalar_14329B7D8; // 0x14329B7D8
extern std::uint64_t g_onceScalar_14329B7E8; // 0x14329B7E8
extern std::uint64_t g_onceScalar_14329B7F8; // 0x14329B7F8
extern std::uint64_t g_onceScalar_14329B808; // 0x14329B808
extern std::uint64_t g_onceScalar_14329B818; // 0x14329B818
extern std::uint64_t g_onceScalar_14329B828; // 0x14329B828
extern std::uint64_t g_onceScalar_14329B838; // 0x14329B838
extern std::uint64_t g_onceScalar_14329B848; // 0x14329B848
extern std::uint64_t g_onceScalar_14329B858; // 0x14329B858
extern std::uint64_t g_onceScalar_14329B868; // 0x14329B868
extern std::uint64_t g_onceScalar_14329B878; // 0x14329B878
extern std::uint64_t g_onceScalar_14329B888; // 0x14329B888
extern std::uint64_t g_onceScalar_14329B898; // 0x14329B898
extern std::uint64_t g_onceScalar_14329B8A8; // 0x14329B8A8
extern std::uint64_t g_onceScalar_14329B8B8; // 0x14329B8B8
extern std::uint64_t g_onceScalar_14329B8C8; // 0x14329B8C8
extern std::uint64_t g_onceScalar_14329B8D8; // 0x14329B8D8
extern std::uint64_t g_onceState_14329B8E8; // 0x14329B8E8
extern std::uint64_t g_onceScalar_14329BB48; // 0x14329BB48
extern std::uint64_t g_onceScalar_14329BB58; // 0x14329BB58
extern std::uint64_t g_onceScalar_14329BB68; // 0x14329BB68
extern std::uint64_t g_onceScalar_14329BB78; // 0x14329BB78
extern std::uint64_t g_onceScalar_14329BB88; // 0x14329BB88
extern std::uint64_t g_onceScalar_14329BB98; // 0x14329BB98
extern std::uint64_t g_onceScalar_14329BBA8; // 0x14329BBA8
extern std::uint64_t g_onceState_14329BBB8; // 0x14329BBB8
extern std::uint64_t g_onceScalar_14329BBF0; // 0x14329BBF0
extern std::uint64_t g_onceState_14329BC10; // 0x14329BC10
extern std::uint64_t g_onceScalar_14329BC88; // 0x14329BC88
extern std::uint64_t g_onceScalar_14329BC98; // 0x14329BC98
extern std::uint64_t g_onceScalar_14329BCA8; // 0x14329BCA8
extern std::uint64_t g_onceScalar_14329BCB8; // 0x14329BCB8
extern std::uint64_t g_onceScalar_14329BCC8; // 0x14329BCC8
extern std::uint64_t g_onceScalar_14329BCD8; // 0x14329BCD8
extern std::uint64_t g_onceScalar_14329BCE8; // 0x14329BCE8
extern std::uint64_t g_onceScalar_14329BCF8; // 0x14329BCF8
extern std::uint64_t g_onceState_14329BD08; // 0x14329BD08
extern std::uint64_t g_onceScalar_14329BE38; // 0x14329BE38
extern std::uint64_t g_onceScalar_14329BE48; // 0x14329BE48
extern std::uint64_t g_onceScalar_14329BE58; // 0x14329BE58
extern std::uint64_t g_onceScalar_14329BE68; // 0x14329BE68
extern std::uint64_t g_onceScalar_14329BE78; // 0x14329BE78
extern std::uint64_t g_onceScalar_14329BE88; // 0x14329BE88
extern std::uint64_t g_onceScalar_14329BE98; // 0x14329BE98
extern std::uint64_t g_onceScalar_14329BEA8; // 0x14329BEA8
extern std::uint64_t g_onceScalar_14329BEB8; // 0x14329BEB8
extern std::uint64_t g_onceScalar_14329BEC8; // 0x14329BEC8
extern std::uint64_t g_onceScalar_14329BED8; // 0x14329BED8
extern std::uint64_t g_onceScalar_14329BEE8; // 0x14329BEE8
extern std::uint64_t g_onceScalar_14329BEF8; // 0x14329BEF8
extern std::uint64_t g_onceScalar_14329BF08; // 0x14329BF08
extern std::uint64_t g_onceScalar_14329BF18; // 0x14329BF18
extern std::uint64_t g_onceScalar_14329BF28; // 0x14329BF28
extern std::uint64_t g_onceScalar_14329BF38; // 0x14329BF38
extern std::uint64_t g_onceScalar_14329BF48; // 0x14329BF48
extern std::uint64_t g_onceScalar_14329BF58; // 0x14329BF58
extern std::uint64_t g_onceScalar_14329BF68; // 0x14329BF68
extern std::uint64_t g_onceScalar_14329BF78; // 0x14329BF78
extern std::uint64_t g_onceState_14329BF88; // 0x14329BF88
extern std::uint64_t g_onceScalar_14329C0C8; // 0x14329C0C8
extern std::uint64_t g_onceScalar_14329C0D8; // 0x14329C0D8
extern std::uint64_t g_onceScalar_14329C0E8; // 0x14329C0E8
extern std::uint64_t g_onceScalar_14329C0F8; // 0x14329C0F8
extern std::uint64_t g_onceScalar_14329C108; // 0x14329C108
extern std::uint64_t g_onceScalar_14329C118; // 0x14329C118
extern std::uint64_t g_onceScalar_14329C138; // 0x14329C138
extern std::uint64_t g_onceScalar_14329C148; // 0x14329C148
extern std::uint64_t g_onceScalar_14329C158; // 0x14329C158
extern std::uint64_t g_onceScalar_14329C168; // 0x14329C168
extern std::uint64_t g_onceScalar_14329C188; // 0x14329C188
extern std::uint64_t g_onceScalar_14329C198; // 0x14329C198
extern std::uint64_t g_onceScalar_14329C1A8; // 0x14329C1A8
extern std::uint64_t g_onceScalar_14329C1B8; // 0x14329C1B8
extern std::uint64_t g_onceScalar_14329C1C8; // 0x14329C1C8
extern std::uint64_t g_onceScalar_14329C1D8; // 0x14329C1D8
extern std::uint64_t g_onceScalar_14329C1E8; // 0x14329C1E8
extern std::uint64_t g_onceState_14329C1F8; // 0x14329C1F8
extern std::uint64_t g_onceScalar_14329C230; // 0x14329C230
extern std::uint64_t g_onceScalar_14329C240; // 0x14329C240
extern std::uint64_t g_onceState_14329C250; // 0x14329C250
extern std::uint64_t g_onceScalar_14329C298; // 0x14329C298
extern std::uint64_t g_onceScalar_14329C2A8; // 0x14329C2A8
extern std::uint64_t g_onceScalar_14329C2B8; // 0x14329C2B8
extern std::uint64_t g_onceScalar_14329C2C8; // 0x14329C2C8
extern std::uint64_t g_onceState_14329C2D8; // 0x14329C2D8
extern std::uint64_t g_onceScalar_14329C358; // 0x14329C358
extern std::uint64_t g_onceScalar_14329C368; // 0x14329C368
extern std::uint64_t g_onceScalar_14329C388; // 0x14329C388
extern std::uint64_t g_onceScalar_14329C398; // 0x14329C398
extern std::uint64_t g_onceScalar_14329C3A8; // 0x14329C3A8
extern std::uint64_t g_onceScalar_14329C3B8; // 0x14329C3B8
extern std::uint64_t g_onceScalar_14329C3C8; // 0x14329C3C8
extern std::uint64_t g_onceScalar_14329C3D8; // 0x14329C3D8
extern std::uint64_t g_onceScalar_14329C3E8; // 0x14329C3E8
extern std::uint64_t g_onceScalar_14329C3F8; // 0x14329C3F8
extern std::uint64_t g_onceState_14329C408; // 0x14329C408
extern std::uint64_t g_onceScalar_14329C440; // 0x14329C440
extern std::uint64_t g_onceScalar_14329C450; // 0x14329C450
extern std::uint64_t g_onceState_14329C460; // 0x14329C460
extern std::uint64_t g_onceScalar_14329C490; // 0x14329C490
extern std::uint64_t g_onceState_14329C4A0; // 0x14329C4A0
extern std::uint64_t g_onceScalar_14329C4D8; // 0x14329C4D8
extern std::uint64_t g_onceScalar_14329C4E8; // 0x14329C4E8
extern std::uint64_t g_onceState_14329C4F8; // 0x14329C4F8
extern std::uint64_t g_onceScalar_14329C640; // 0x14329C640
extern std::uint64_t g_onceScalar_14329C650; // 0x14329C650
extern std::uint64_t g_onceState_14329C660; // 0x14329C660
extern std::uint64_t g_onceScalar_14329C780; // 0x14329C780
extern std::uint64_t g_onceState_14329C790; // 0x14329C790
extern std::uint64_t g_onceScalar_14329C910; // 0x14329C910
extern std::uint64_t g_onceState_14329C920; // 0x14329C920
extern std::uint64_t g_onceScalar_14329C948; // 0x14329C948
extern std::uint64_t g_onceScalar_14329C950; // 0x14329C950
extern std::uint64_t g_onceScalar_14329C958; // 0x14329C958
extern std::uint64_t g_onceScalar_14329C960; // 0x14329C960
extern std::uint64_t g_onceScalar_14329C968; // 0x14329C968
extern std::uint64_t g_onceScalar_14329C970; // 0x14329C970
extern std::uint64_t g_onceScalar_14329C978; // 0x14329C978
extern std::uint64_t g_onceScalar_14329C980; // 0x14329C980
extern std::uint64_t g_onceState_14329C988; // 0x14329C988
extern std::uint64_t g_onceScalar_14329C9B8; // 0x14329C9B8
extern std::uint64_t g_onceState_14329C9C8; // 0x14329C9C8
extern std::uint64_t g_oncePair0_14329CE00; // 0x14329CE00
extern std::uint64_t g_onceState_14329CE10; // 0x14329CE10
extern std::uint64_t g_onceScalar_14329CE58; // 0x14329CE58
extern std::uint64_t g_onceState_14329CE80; // 0x14329CE80
extern std::uint64_t g_onceScalar_14329CF80; // 0x14329CF80
extern std::uint64_t g_onceScalar_14329CF90; // 0x14329CF90
extern std::uint64_t g_onceState_14329CFA0; // 0x14329CFA0
extern std::uint64_t g_onceScalar_14329D030; // 0x14329D030
extern std::uint64_t g_onceScalar_14329D040; // 0x14329D040
extern std::uint64_t g_onceScalar_14329D050; // 0x14329D050
extern std::uint64_t g_onceState_14329D060; // 0x14329D060
extern std::uint64_t g_onceScalar_14329D0B0; // 0x14329D0B0
extern std::uint64_t g_onceState_14329D0B8; // 0x14329D0B8
extern std::uint64_t g_onceScalar_1432F7CB0; // 0x1432F7CB0
extern std::uint64_t g_onceScalar_1432F7CC0; // 0x1432F7CC0
extern std::uint64_t g_onceScalar_1432F7CD0; // 0x1432F7CD0
extern std::uint64_t g_onceScalar_1432F7CE0; // 0x1432F7CE0
extern std::uint64_t g_onceScalar_1432F7CF0; // 0x1432F7CF0
extern std::uint64_t g_onceState_1432F7D00; // 0x1432F7D00
extern std::uint64_t g_onceScalar_1432F7E90; // 0x1432F7E90
extern std::uint64_t g_onceScalar_1432F7EA0; // 0x1432F7EA0
extern std::uint64_t g_onceScalar_1432F7EB0; // 0x1432F7EB0
extern std::uint64_t g_onceScalar_1432F7EC0; // 0x1432F7EC0
extern std::uint64_t g_onceScalar_1432F7ED0; // 0x1432F7ED0
extern std::uint64_t g_onceScalar_1432F7EE0; // 0x1432F7EE0
extern std::uint64_t g_onceScalar_1432F7EE8; // 0x1432F7EE8
extern std::uint64_t g_onceScalar_1432F7EF0; // 0x1432F7EF0
extern std::uint64_t g_onceScalar_1432F7F00; // 0x1432F7F00
extern std::uint64_t g_onceScalar_1432F7F10; // 0x1432F7F10
extern std::uint64_t g_onceScalar_1432F7F20; // 0x1432F7F20
extern std::uint64_t g_onceScalar_1432F7F30; // 0x1432F7F30
extern std::uint64_t g_onceScalar_1432F7F40; // 0x1432F7F40
extern std::uint64_t g_onceScalar_1432F7F50; // 0x1432F7F50
extern std::uint64_t g_onceScalar_1432F7F58; // 0x1432F7F58
extern std::uint64_t g_onceScalar_1432F7F68; // 0x1432F7F68
extern std::uint64_t g_onceScalar_1432F7F78; // 0x1432F7F78
extern std::uint64_t g_onceScalar_1432F7F80; // 0x1432F7F80
extern std::uint64_t g_onceScalar_1432F7F90; // 0x1432F7F90
extern std::uint64_t g_onceScalar_1432F7FA0; // 0x1432F7FA0
extern std::uint64_t g_onceScalar_1432F7FB0; // 0x1432F7FB0
extern std::uint64_t g_onceScalar_1432F7FC0; // 0x1432F7FC0
extern std::uint64_t g_onceScalar_1432F7FD0; // 0x1432F7FD0
extern std::uint64_t g_onceScalar_1432F7FE0; // 0x1432F7FE0
extern std::uint64_t g_onceScalar_1432F7FF0; // 0x1432F7FF0
extern std::uint64_t g_onceState_1432F8000; // 0x1432F8000

// 0x141E69320 (85B)
std::uint64_t BnetOnce_GetScalar_141E69320(void* /*unused*/) {
    if (g_onceState_14329B518 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E698F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B518), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B4E8;
}

// 0x141E6C010 (85B)
std::uint64_t BnetOnce_GetScalar_141E6C010(void* /*unused*/) {
    if (g_onceState_14329B570 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E6C510, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B570), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B550;
}

// 0x141E6C070 (85B)
std::uint64_t BnetOnce_GetScalar_141E6C070(void* /*unused*/) {
    if (g_onceState_14329B570 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E6C510, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B570), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B560;
}

// 0x141E74790 (85B)
std::uint64_t BnetOnce_GetScalar_141E74790(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B5F0;
}

// 0x141E747F0 (85B)
std::uint64_t BnetOnce_GetScalar_141E747F0(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B630;
}

// 0x141E74850 (85B)
std::uint64_t BnetOnce_GetScalar_141E74850(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B640;
}

// 0x141E748B0 (85B)
std::uint64_t BnetOnce_GetScalar_141E748B0(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B650;
}

// 0x141E74910 (85B)
std::uint64_t BnetOnce_GetScalar_141E74910(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B660;
}

// 0x141E74970 (85B)
std::uint64_t BnetOnce_GetScalar_141E74970(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B5E0;
}

// 0x141E749D0 (85B)
std::uint64_t BnetOnce_GetScalar_141E749D0(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B620;
}

// 0x141E74A30 (85B)
std::uint64_t BnetOnce_GetScalar_141E74A30(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B610;
}

// 0x141E74A90 (85B)
std::uint64_t BnetOnce_GetScalar_141E74A90(void* /*unused*/) {
    if (g_onceState_14329B670 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E752B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B670), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B600;
}

// 0x141E76E00 (85B)
std::uint64_t BnetOnce_GetScalar_141E76E00(void* /*unused*/) {
    if (g_onceState_14329B6C8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E77150, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B6C8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B6B0;
}

// 0x141E76E60 (85B)
std::uint64_t BnetOnce_GetScalar_141E76E60(void* /*unused*/) {
    if (g_onceState_14329B6C8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E77150, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B6C8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B6B8;
}

// 0x141E76EC0 (85B)
std::uint64_t BnetOnce_GetScalar_141E76EC0(void* /*unused*/) {
    if (g_onceState_14329B6C8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E77150, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B6C8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B6C0;
}

// 0x141E76F50 (85B)
std::uint64_t BnetOnce_GetScalar_141E76F50(void* /*unused*/) {
    if (g_onceState_14329B6C8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E77150, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B6C8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B6A0;
}

// 0x141E85F00 (85B)
std::uint64_t BnetOnce_GetScalar_141E85F00(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B828;
}

// 0x141E85F60 (85B)
std::uint64_t BnetOnce_GetScalar_141E85F60(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B838;
}

// 0x141E85FC0 (85B)
std::uint64_t BnetOnce_GetScalar_141E85FC0(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B7D8;
}

// 0x141E86020 (85B)
std::uint64_t BnetOnce_GetScalar_141E86020(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B7E8;
}

// 0x141E86080 (85B)
std::uint64_t BnetOnce_GetScalar_141E86080(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B818;
}

// 0x141E860E0 (85B)
std::uint64_t BnetOnce_GetScalar_141E860E0(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B7F8;
}

// 0x141E86140 (85B)
std::uint64_t BnetOnce_GetScalar_141E86140(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B7C8;
}

// 0x141E861A0 (85B)
std::uint64_t BnetOnce_GetScalar_141E861A0(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B7B8;
}

// 0x141E86200 (85B)
std::uint64_t BnetOnce_GetScalar_141E86200(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B868;
}

// 0x141E86260 (85B)
std::uint64_t BnetOnce_GetScalar_141E86260(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B8D8;
}

// 0x141E862C0 (85B)
std::uint64_t BnetOnce_GetScalar_141E862C0(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B898;
}

// 0x141E86320 (85B)
std::uint64_t BnetOnce_GetScalar_141E86320(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B8A8;
}

// 0x141E86380 (85B)
std::uint64_t BnetOnce_GetScalar_141E86380(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B878;
}

// 0x141E863E0 (85B)
std::uint64_t BnetOnce_GetScalar_141E863E0(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B888;
}

// 0x141E86440 (85B)
std::uint64_t BnetOnce_GetScalar_141E86440(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B8B8;
}

// 0x141E864A0 (85B)
std::uint64_t BnetOnce_GetScalar_141E864A0(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B8C8;
}

// 0x141E86500 (85B)
std::uint64_t BnetOnce_GetScalar_141E86500(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B798;
}

// 0x141E86560 (85B)
std::uint64_t BnetOnce_GetScalar_141E86560(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B808;
}

// 0x141E865C0 (85B)
std::uint64_t BnetOnce_GetScalar_141E865C0(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B848;
}

// 0x141E86620 (85B)
std::uint64_t BnetOnce_GetScalar_141E86620(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B858;
}

// 0x141E86680 (85B)
std::uint64_t BnetOnce_GetScalar_141E86680(void* /*unused*/) {
    if (g_onceState_14329B8E8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141E887B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329B8E8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329B7A8;
}

// 0x141EA2F60 (85B)
std::uint64_t BnetOnce_GetScalar_141EA2F60(void* /*unused*/) {
    if (g_onceState_14329BBB8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA45F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BBB8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BBA8;
}

// 0x141EA2FC0 (85B)
std::uint64_t BnetOnce_GetScalar_141EA2FC0(void* /*unused*/) {
    if (g_onceState_14329BBB8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA45F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BBB8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BB78;
}

// 0x141EA3020 (85B)
std::uint64_t BnetOnce_GetScalar_141EA3020(void* /*unused*/) {
    if (g_onceState_14329BBB8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA45F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BBB8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BB58;
}

// 0x141EA3080 (85B)
std::uint64_t BnetOnce_GetScalar_141EA3080(void* /*unused*/) {
    if (g_onceState_14329BBB8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA45F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BBB8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BB68;
}

// 0x141EA30E0 (85B)
std::uint64_t BnetOnce_GetScalar_141EA30E0(void* /*unused*/) {
    if (g_onceState_14329BBB8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA45F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BBB8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BB88;
}

// 0x141EA3140 (85B)
std::uint64_t BnetOnce_GetScalar_141EA3140(void* /*unused*/) {
    if (g_onceState_14329BBB8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA45F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BBB8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BB98;
}

// 0x141EA31A0 (85B)
std::uint64_t BnetOnce_GetScalar_141EA31A0(void* /*unused*/) {
    if (g_onceState_14329BBB8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA45F0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BBB8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BB48;
}

// 0x141EA77F0 (85B)
std::uint64_t BnetOnce_GetScalar_141EA77F0(void* /*unused*/) {
    if (g_onceState_14329BC10 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EA7AB0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BC10), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BBF0;
}

// 0x141EB07C0 (85B)
std::uint64_t BnetOnce_GetScalar_141EB07C0(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BCF8;
}

// 0x141EB0820 (85B)
std::uint64_t BnetOnce_GetScalar_141EB0820(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BC88;
}

// 0x141EB0880 (85B)
std::uint64_t BnetOnce_GetScalar_141EB0880(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BCB8;
}

// 0x141EB08E0 (85B)
std::uint64_t BnetOnce_GetScalar_141EB08E0(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BCD8;
}

// 0x141EB0940 (85B)
std::uint64_t BnetOnce_GetScalar_141EB0940(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BC98;
}

// 0x141EB09A0 (85B)
std::uint64_t BnetOnce_GetScalar_141EB09A0(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BCA8;
}

// 0x141EB0A00 (85B)
std::uint64_t BnetOnce_GetScalar_141EB0A00(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BCC8;
}

// 0x141EB0A60 (85B)
std::uint64_t BnetOnce_GetScalar_141EB0A60(void* /*unused*/) {
    if (g_onceState_14329BD08 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EB1370, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BD08), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BCE8;
}

// 0x141EC38F0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC38F0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF48;
}

// 0x141EC39B0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC39B0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF68;
}

// 0x141EC3A10 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3A10(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF78;
}

// 0x141EC3A70 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3A70(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF58;
}

// 0x141EC3AD0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3AD0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BE48;
}

// 0x141EC3B30 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3B30(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BE58;
}

// 0x141EC3B90 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3B90(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF28;
}

// 0x141EC3BF0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3BF0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF38;
}

// 0x141EC3C50 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3C50(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF08;
}

// 0x141EC3CB0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3CB0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BF18;
}

// 0x141EC3D10 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3D10(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BE88;
}

// 0x141EC3D70 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3D70(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BE98;
}

// 0x141EC3DD0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3DD0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BEC8;
}

// 0x141EC3E30 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3E30(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BED8;
}

// 0x141EC3E90 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3E90(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BEE8;
}

// 0x141EC3EF0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3EF0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BEF8;
}

// 0x141EC3F50 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3F50(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BEA8;
}

// 0x141EC3FB0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC3FB0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BEB8;
}

// 0x141EC4010 (85B)
std::uint64_t BnetOnce_GetScalar_141EC4010(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BE68;
}

// 0x141EC4070 (85B)
std::uint64_t BnetOnce_GetScalar_141EC4070(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BE78;
}

// 0x141EC41F0 (85B)
std::uint64_t BnetOnce_GetScalar_141EC41F0(void* /*unused*/) {
    if (g_onceState_14329BF88 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EC6220, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329BF88), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329BE38;
}

// 0x141EDB080 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB080(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C0F8;
}

// 0x141EDB0E0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB0E0(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C198;
}

// 0x141EDB140 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB140(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C108;
}

// 0x141EDB1A0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB1A0(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C1A8;
}

// 0x141EDB260 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB260(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C188;
}

// 0x141EDB2C0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB2C0(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C118;
}

// 0x141EDB320 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB320(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C1C8;
}

// 0x141EDB3E0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB3E0(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C138;
}

// 0x141EDB440 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB440(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C0E8;
}

// 0x141EDB4A0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB4A0(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C0D8;
}

// 0x141EDB500 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB500(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C1D8;
}

// 0x141EDB560 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB560(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C1E8;
}

// 0x141EDB620 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB620(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C0C8;
}

// 0x141EDB680 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB680(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C1B8;
}

// 0x141EDB6E0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB6E0(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C168;
}

// 0x141EDB740 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB740(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C148;
}

// 0x141EDB7A0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDB7A0(void* /*unused*/) {
    if (g_onceState_14329C1F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EDD390, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C1F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C158;
}

// 0x141EDFEB0 (85B)
std::uint64_t BnetOnce_GetScalar_141EDFEB0(void* /*unused*/) {
    if (g_onceState_14329C250 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EE0310, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C250), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C240;
}

// 0x141EDFF10 (85B)
std::uint64_t BnetOnce_GetScalar_141EDFF10(void* /*unused*/) {
    if (g_onceState_14329C250 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EE0310, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C250), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C230;
}

// 0x141EE6340 (85B)
std::uint64_t BnetOnce_GetScalar_141EE6340(void* /*unused*/) {
    if (g_onceState_14329C2D8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EE6C90, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C2D8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C2C8;
}

// 0x141EE63A0 (85B)
std::uint64_t BnetOnce_GetScalar_141EE63A0(void* /*unused*/) {
    if (g_onceState_14329C2D8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EE6C90, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C2D8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C2B8;
}

// 0x141EE6400 (85B)
std::uint64_t BnetOnce_GetScalar_141EE6400(void* /*unused*/) {
    if (g_onceState_14329C2D8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EE6C90, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C2D8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C298;
}

// 0x141EE6460 (85B)
std::uint64_t BnetOnce_GetScalar_141EE6460(void* /*unused*/) {
    if (g_onceState_14329C2D8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EE6C90, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C2D8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C2A8;
}

// 0x141EED5D0 (85B)
std::uint64_t BnetOnce_GetScalar_141EED5D0(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C388;
}

// 0x141EED630 (85B)
std::uint64_t BnetOnce_GetScalar_141EED630(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C3A8;
}

// 0x141EED690 (85B)
std::uint64_t BnetOnce_GetScalar_141EED690(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C3C8;
}

// 0x141EED6F0 (85B)
std::uint64_t BnetOnce_GetScalar_141EED6F0(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C3D8;
}

// 0x141EED750 (85B)
std::uint64_t BnetOnce_GetScalar_141EED750(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C398;
}

// 0x141EED7B0 (85B)
std::uint64_t BnetOnce_GetScalar_141EED7B0(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C3E8;
}

// 0x141EED810 (85B)
std::uint64_t BnetOnce_GetScalar_141EED810(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C3F8;
}

// 0x141EED870 (85B)
std::uint64_t BnetOnce_GetScalar_141EED870(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C358;
}

// 0x141EED8D0 (85B)
std::uint64_t BnetOnce_GetScalar_141EED8D0(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C368;
}

// 0x141EED930 (85B)
std::uint64_t BnetOnce_GetScalar_141EED930(void* /*unused*/) {
    if (g_onceState_14329C408 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EEE8E0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C408), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C3B8;
}

// 0x141EF15A0 (85B)
std::uint64_t BnetOnce_GetScalar_141EF15A0(void* /*unused*/) {
    if (g_onceState_14329C460 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EF1A00, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C460), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C450;
}

// 0x141EF1600 (85B)
std::uint64_t BnetOnce_GetScalar_141EF1600(void* /*unused*/) {
    if (g_onceState_14329C460 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EF1A00, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C460), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C440;
}

// 0x141EF24B0 (85B)
std::uint64_t BnetOnce_GetScalar_141EF24B0(void* /*unused*/) {
    if (g_onceState_14329C4A0 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EF26C0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C4A0), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C490;
}

// 0x141EF3D20 (85B)
std::uint64_t BnetOnce_GetScalar_141EF3D20(void* /*unused*/) {
    if (g_onceState_14329C4F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EF4010, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C4F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C4D8;
}

// 0x141EF3D80 (85B)
std::uint64_t BnetOnce_GetScalar_141EF3D80(void* /*unused*/) {
    if (g_onceState_14329C4F8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EF4010, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C4F8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C4E8;
}

// 0x141EFFA70 (85B)
std::uint64_t BnetOnce_GetScalar_141EFFA70(void* /*unused*/) {
    if (g_onceState_14329C660 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EFFF40, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C660), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C640;
}

// 0x141EFFAD0 (85B)
std::uint64_t BnetOnce_GetScalar_141EFFAD0(void* /*unused*/) {
    if (g_onceState_14329C660 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141EFFF40, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C660), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C650;
}

// 0x141F064C0 (85B)
std::uint64_t BnetOnce_GetScalar_141F064C0(void* /*unused*/) {
    if (g_onceState_14329C790 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F066C0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C790), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C780;
}

// 0x141F10840 (85B)
std::uint64_t BnetOnce_GetScalar_141F10840(void* /*unused*/) {
    if (g_onceState_14329C920 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F10B10, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C920), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C910;
}

// 0x141F10DB0 (85B)
std::uint64_t BnetOnce_GetScalar_141F10DB0(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C958;
}

// 0x141F10E10 (85B)
std::uint64_t BnetOnce_GetScalar_141F10E10(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C970;
}

// 0x141F10E70 (85B)
std::uint64_t BnetOnce_GetScalar_141F10E70(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C948;
}

// 0x141F10ED0 (85B)
std::uint64_t BnetOnce_GetScalar_141F10ED0(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C980;
}

// 0x141F10F30 (85B)
std::uint64_t BnetOnce_GetScalar_141F10F30(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C960;
}

// 0x141F10F90 (85B)
std::uint64_t BnetOnce_GetScalar_141F10F90(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C950;
}

// 0x141F10FF0 (85B)
std::uint64_t BnetOnce_GetScalar_141F10FF0(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C968;
}

// 0x141F11050 (85B)
std::uint64_t BnetOnce_GetScalar_141F11050(void* /*unused*/) {
    if (g_onceState_14329C988 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F111D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C988), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C978;
}

// 0x141F11D30 (85B)
std::uint64_t BnetOnce_GetScalar_141F11D30(void* /*unused*/) {
    if (g_onceState_14329C9C8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F11F50, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329C9C8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329C9B8;
}

// 0x141F49EE0 (85B)
std::uint64_t BnetOnce_GetScalar_141F49EE0(void* /*unused*/) {
    if (g_onceState_14329CE10 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F4A1B0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329CE10), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_oncePair0_14329CE00;
}

// 0x141F4BE80 (85B)
std::uint64_t BnetOnce_GetScalar_141F4BE80(void* /*unused*/) {
    if (g_onceState_14329CE80 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F4C2D0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329CE80), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329CE58;
}

// 0x141F55490 (85B)
std::uint64_t BnetOnce_GetScalar_141F55490(void* /*unused*/) {
    if (g_onceState_14329CFA0 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F55850, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329CFA0), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329CF90;
}

// 0x141F554F0 (85B)
std::uint64_t BnetOnce_GetScalar_141F554F0(void* /*unused*/) {
    if (g_onceState_14329CFA0 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F55850, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329CFA0), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329CF80;
}

// 0x141F5FBF0 (85B)
std::uint64_t BnetOnce_GetScalar_141F5FBF0(void* /*unused*/) {
    if (g_onceState_14329D060 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F600A0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329D060), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329D040;
}

// 0x141F5FC50 (85B)
std::uint64_t BnetOnce_GetScalar_141F5FC50(void* /*unused*/) {
    if (g_onceState_14329D060 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F600A0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329D060), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329D030;
}

// 0x141F5FD10 (85B)
std::uint64_t BnetOnce_GetScalar_141F5FD10(void* /*unused*/) {
    if (g_onceState_14329D060 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F600A0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329D060), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329D050;
}

// 0x141F66B40 (85B)
std::uint64_t BnetOnce_GetScalar_141F66B40(void* /*unused*/) {
    if (g_onceState_14329D0B8 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_141F66CC0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_14329D0B8), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_14329D0B0;
}

// 0x1421E8B40 (85B)
std::uint64_t BnetOnce_GetScalar_1421E8B40(void* /*unused*/) {
    if (g_onceState_1432F7D00 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_1421E9400, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F7D00), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7CE0;
}

// 0x1421E8BA0 (85B)
std::uint64_t BnetOnce_GetScalar_1421E8BA0(void* /*unused*/) {
    if (g_onceState_1432F7D00 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_1421E9400, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F7D00), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7CB0;
}

// 0x1421E8C00 (85B)
std::uint64_t BnetOnce_GetScalar_1421E8C00(void* /*unused*/) {
    if (g_onceState_1432F7D00 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_1421E9400, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F7D00), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7CF0;
}

// 0x1421E8C60 (85B)
std::uint64_t BnetOnce_GetScalar_1421E8C60(void* /*unused*/) {
    if (g_onceState_1432F7D00 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_1421E9400, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F7D00), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7CD0;
}

// 0x1421E8CC0 (85B)
std::uint64_t BnetOnce_GetScalar_1421E8CC0(void* /*unused*/) {
    if (g_onceState_1432F7D00 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_1421E9400, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F7D00), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7CC0;
}

// 0x14223AE80 (85B)
std::uint64_t BnetOnce_GetScalar_14223AE80(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7EE8;
}

// 0x14223AF30 (85B)
std::uint64_t BnetOnce_GetScalar_14223AF30(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7EE0;
}

// 0x14223AF90 (85B)
std::uint64_t BnetOnce_GetScalar_14223AF90(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F78;
}

// 0x14223AFF0 (85B)
std::uint64_t BnetOnce_GetScalar_14223AFF0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F50;
}

// 0x142249590 (85B)
std::uint64_t BnetOnce_GetScalar_142249590(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7EB0;
}

// 0x1422495F0 (85B)
std::uint64_t BnetOnce_GetScalar_1422495F0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7EC0;
}

// 0x142249650 (85B)
std::uint64_t BnetOnce_GetScalar_142249650(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F00;
}

// 0x1422496B0 (85B)
std::uint64_t BnetOnce_GetScalar_1422496B0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F80;
}

// 0x142249710 (85B)
std::uint64_t BnetOnce_GetScalar_142249710(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F10;
}

// 0x142249770 (85B)
std::uint64_t BnetOnce_GetScalar_142249770(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F90;
}

// 0x1422497D0 (85B)
std::uint64_t BnetOnce_GetScalar_1422497D0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7ED0;
}

// 0x142249830 (85B)
std::uint64_t BnetOnce_GetScalar_142249830(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F68;
}

// 0x142249890 (85B)
std::uint64_t BnetOnce_GetScalar_142249890(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7EA0;
}

// 0x1422498F0 (85B)
std::uint64_t BnetOnce_GetScalar_1422498F0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7E90;
}

// 0x142249950 (85B)
std::uint64_t BnetOnce_GetScalar_142249950(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F40;
}

// 0x1422499B0 (85B)
std::uint64_t BnetOnce_GetScalar_1422499B0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F58;
}

// 0x142249A10 (85B)
std::uint64_t BnetOnce_GetScalar_142249A10(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F30;
}

// 0x142249A70 (85B)
std::uint64_t BnetOnce_GetScalar_142249A70(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7FB0;
}

// 0x142249AD0 (85B)
std::uint64_t BnetOnce_GetScalar_142249AD0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7EF0;
}

// 0x142249B30 (85B)
std::uint64_t BnetOnce_GetScalar_142249B30(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7F20;
}

// 0x142249B90 (85B)
std::uint64_t BnetOnce_GetScalar_142249B90(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7FA0;
}

// 0x142249BF0 (85B)
std::uint64_t BnetOnce_GetScalar_142249BF0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7FE0;
}

// 0x142249C50 (85B)
std::uint64_t BnetOnce_GetScalar_142249C50(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7FF0;
}

// 0x142249CB0 (85B)
std::uint64_t BnetOnce_GetScalar_142249CB0(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7FC0;
}

// 0x142249D10 (85B)
std::uint64_t BnetOnce_GetScalar_142249D10(void* /*unused*/) {
    if (g_onceState_1432F8000 != 2u) {
        BnetOnceScalarClosure desc{ &g_onceProto_1426A9788, &g_onceInitFn_14224AFE0, 0 };
        w96g_pb_once_1403d0db0(reinterpret_cast<i64*>(&g_onceState_1432F8000), &desc);
        w96g_pb_closure_dtor_1403cca60(&desc);
    }
    return g_onceScalar_1432F7FD0;
}
