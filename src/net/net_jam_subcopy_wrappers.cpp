#include "wow/net.h"
#include <cstdint>

struct NetJamCopyMsg_8 { std::uint8_t pad00[0x8]; std::uint8_t payload[8]; };
struct NetJamCopyMsg_20 { std::uint8_t pad00[0x20]; std::uint8_t payload[8]; };
extern void NetJam_SubCopy_1402A4070(void* dst, const void* src); // 0x1402A4070
extern void NetJam_SubCopy_1405B8240(void* dst, const void* src); // 0x1405B8240
extern void NetJam_SubCopy_1409A5750(void* dst, const void* src); // 0x1409A5750
extern void NetJam_SubCopy_140A5BA60(void* dst, const void* src); // 0x140A5BA60
extern void NetJam_SubCopy_140A5BC30(void* dst, const void* src); // 0x140A5BC30
extern void NetJam_SubCopy_140A5C350(void* dst, const void* src); // 0x140A5C350
extern void NetJam_SubCopy_140A5C820(void* dst, const void* src); // 0x140A5C820
extern void NetJam_SubCopy_140A5C9E0(void* dst, const void* src); // 0x140A5C9E0
extern void NetJam_SubCopy_140A5D230(void* dst, const void* src); // 0x140A5D230
extern void NetJam_SubCopy_140A7BC10(void* dst, const void* src); // 0x140A7BC10
extern void NetJam_SubCopy_140A897D0(void* dst, const void* src); // 0x140A897D0
extern void NetJam_SubCopy_140A965E0(void* dst, const void* src); // 0x140A965E0
extern void NetJam_SubCopy_140AA8EA0(void* dst, const void* src); // 0x140AA8EA0
extern void NetJam_SubCopy_140AF1910(void* dst, const void* src); // 0x140AF1910
extern void NetJam_SubCopy_140AF29D0(void* dst, const void* src); // 0x140AF29D0
extern void NetJam_SubCopy_140AF6460(void* dst, const void* src); // 0x140AF6460
extern void NetJam_SubCopy_140AF6C50(void* dst, const void* src); // 0x140AF6C50
extern void NetJam_SubCopy_140AF73B0(void* dst, const void* src); // 0x140AF73B0
extern void NetJam_SubCopy_140AFA680(void* dst, const void* src); // 0x140AFA680
extern void NetJam_SubCopy_140AFAC10(void* dst, const void* src); // 0x140AFAC10
extern void NetJam_SubCopy_140AFB1E0(void* dst, const void* src); // 0x140AFB1E0
extern void NetJam_SubCopy_140AFC520(void* dst, const void* src); // 0x140AFC520
extern void NetJam_SubCopy_140AFCAA0(void* dst, const void* src); // 0x140AFCAA0
extern void NetJam_SubCopy_140AFCC70(void* dst, const void* src); // 0x140AFCC70
extern void NetJam_SubCopy_140B066F0(void* dst, const void* src); // 0x140B066F0
extern void NetJam_SubCopy_140B06C50(void* dst, const void* src); // 0x140B06C50
extern void NetJam_SubCopy_140B07070(void* dst, const void* src); // 0x140B07070
extern void NetJam_SubCopy_140B07FB0(void* dst, const void* src); // 0x140B07FB0
extern void NetJam_SubCopy_140B08170(void* dst, const void* src); // 0x140B08170
extern void NetJam_SubCopy_140B0AF30(void* dst, const void* src); // 0x140B0AF30
extern void NetJam_SubCopy_140B8A800(void* dst, const void* src); // 0x140B8A800
extern void NetJam_SubCopy_140B91150(void* dst, const void* src); // 0x140B91150
extern void NetJam_SubCopy_140B91F20(void* dst, const void* src); // 0x140B91F20
extern void NetJam_SubCopy_140B936D0(void* dst, const void* src); // 0x140B936D0
extern void NetJam_SubCopy_140B937A0(void* dst, const void* src); // 0x140B937A0
extern void NetJam_SubCopy_140BA1A80(void* dst, const void* src); // 0x140BA1A80
extern void NetJam_SubCopy_140BA20E0(void* dst, const void* src); // 0x140BA20E0
extern void NetJam_SubCopy_140BA22E0(void* dst, const void* src); // 0x140BA22E0
extern void NetJam_SubCopy_140BA34C0(void* dst, const void* src); // 0x140BA34C0
extern void NetJam_SubCopy_140BA5AA0(void* dst, const void* src); // 0x140BA5AA0
extern void NetJam_SubCopy_140BA6520(void* dst, const void* src); // 0x140BA6520
extern void NetJam_SubCopy_140BA7040(void* dst, const void* src); // 0x140BA7040
extern void NetJam_SubCopy_140BD3470(void* dst, const void* src); // 0x140BD3470
extern void NetJam_SubCopy_140BD3630(void* dst, const void* src); // 0x140BD3630
extern void NetJam_SubCopy_140BD3930(void* dst, const void* src); // 0x140BD3930
extern void NetJam_SubCopy_140BE39F0(void* dst, const void* src); // 0x140BE39F0
extern void NetJam_SubCopy_140BE40A0(void* dst, const void* src); // 0x140BE40A0
extern void NetJam_SubCopy_140BF1B40(void* dst, const void* src); // 0x140BF1B40
extern void NetJam_SubCopy_140BF3150(void* dst, const void* src); // 0x140BF3150
extern void NetJam_SubCopy_140BFD650(void* dst, const void* src); // 0x140BFD650
extern void NetJam_SubCopy_140C1FD70(void* dst, const void* src); // 0x140C1FD70
extern void NetJam_SubCopy_140C208B0(void* dst, const void* src); // 0x140C208B0
extern void NetJam_SubCopy_140C34810(void* dst, const void* src); // 0x140C34810
extern void NetJam_SubCopy_140C34B30(void* dst, const void* src); // 0x140C34B30
extern void NetJam_SubCopy_140C35E60(void* dst, const void* src); // 0x140C35E60
extern void NetJam_SubCopy_140C361F0(void* dst, const void* src); // 0x140C361F0
extern void NetJam_SubCopy_140C36AD0(void* dst, const void* src); // 0x140C36AD0
extern void NetJam_SubCopy_140C65B50(void* dst, const void* src); // 0x140C65B50
extern void NetJam_SubCopy_140C68570(void* dst, const void* src); // 0x140C68570
extern void NetJam_SubCopy_140C685A0(void* dst, const void* src); // 0x140C685A0
extern void NetJam_SubCopy_140C7EC60(void* dst, const void* src); // 0x140C7EC60
extern void NetJam_SubCopy_140C7F2E0(void* dst, const void* src); // 0x140C7F2E0
extern void NetJam_SubCopy_1424B0BD0(void* dst, const void* src); // 0x1424B0BD0
extern void NetJam_SubCopy_1424B3330(void* dst, const void* src); // 0x1424B3330
extern void NetJam_SubCopy_1424DDFB0(void* dst, const void* src); // 0x1424DDFB0
extern void NetJam_SubCopy_1424EEB80(void* dst, const void* src); // 0x1424EEB80
extern void NetJam_SubCopy_1424EFA10(void* dst, const void* src); // 0x1424EFA10
extern void NetJam_SubCopy_1424F9850(void* dst, const void* src); // 0x1424F9850

// 0x140A607A0 (24B)
bool NetJam_CopyWrapper_140A607A0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A5C350(dst->payload, src->payload);
    return true;
}

// 0x140A610D0 (24B)
bool NetJam_CopyWrapper_140A610D0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A5BC30(dst->payload, src->payload);
    return true;
}

// 0x140A610F0 (24B)
bool NetJam_CopyWrapper_140A610F0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_1402A4070(dst->payload, src->payload);
    return true;
}

// 0x140A62090 (24B)
bool NetJam_CopyWrapper_140A62090(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A5C820(dst->payload, src->payload);
    return true;
}

// 0x140A62100 (24B)
bool NetJam_CopyWrapper_140A62100(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A5C9E0(dst->payload, src->payload);
    return true;
}

// 0x140A62B40 (24B)
bool NetJam_CopyWrapper_140A62B40(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A5D230(dst->payload, src->payload);
    return true;
}

// 0x140A62C10 (24B)
bool NetJam_CopyWrapper_140A62C10(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A7BC10(dst->payload, src->payload);
    return true;
}

// 0x140A88150 (24B)
bool NetJam_CopyWrapper_140A88150(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A965E0(dst->payload, src->payload);
    return true;
}

// 0x140A88AB0 (24B)
bool NetJam_CopyWrapper_140A88AB0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_1409A5750(dst->payload, src->payload);
    return true;
}

// 0x140A89140 (24B)
bool NetJam_CopyWrapper_140A89140(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_1405B8240(dst->payload, src->payload);
    return true;
}

// 0x140A8A090 (36B)
bool NetJam_AssignWrapper_140A8A090(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140A897D0(dst->payload, src->payload);
    return true;
}

// 0x140A8BA60 (36B)
bool NetJam_AssignWrapper_140A8BA60(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_1405B8240(dst->payload, src->payload);
    return true;
}

// 0x140AA9730 (24B)
bool NetJam_CopyWrapper_140AA9730(NetJamCopyMsg_8* dst, const NetJamCopyMsg_8* src) {
    NetJam_SubCopy_140AA8EA0(dst->payload, src->payload);
    return true;
}

// 0x140B1B060 (24B)
bool NetJam_CopyWrapper_140B1B060(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140AF73B0(dst->payload, src->payload);
    return true;
}

// 0x140B1B2E0 (24B)
bool NetJam_CopyWrapper_140B1B2E0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140AFC520(dst->payload, src->payload);
    return true;
}

// 0x140B1B360 (24B)
bool NetJam_CopyWrapper_140B1B360(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140AFA680(dst->payload, src->payload);
    return true;
}

// 0x140B1BBC0 (24B)
bool NetJam_CopyWrapper_140B1BBC0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B91150(dst->payload, src->payload);
    return true;
}

// 0x140B1BC80 (24B)
bool NetJam_CopyWrapper_140B1BC80(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140AF6460(dst->payload, src->payload);
    return true;
}

// 0x140B1D160 (24B)
bool NetJam_CopyWrapper_140B1D160(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140AFCAA0(dst->payload, src->payload);
    return true;
}

// 0x140B1DEE0 (24B)
bool NetJam_CopyWrapper_140B1DEE0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B0AF30(dst->payload, src->payload);
    return true;
}

// 0x140B1F390 (24B)
bool NetJam_CopyWrapper_140B1F390(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140AF1910(dst->payload, src->payload);
    return true;
}

// 0x140B1FE70 (24B)
bool NetJam_CopyWrapper_140B1FE70(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B91F20(dst->payload, src->payload);
    return true;
}

// 0x140B1FE90 (24B)
bool NetJam_CopyWrapper_140B1FE90(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140A5BA60(dst->payload, src->payload);
    return true;
}

// 0x140B21730 (24B)
bool NetJam_CopyWrapper_140B21730(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140AFAC10(dst->payload, src->payload);
    return true;
}

// 0x140B21AA0 (24B)
bool NetJam_CopyWrapper_140B21AA0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B936D0(dst->payload, src->payload);
    return true;
}

// 0x140B21AC0 (24B)
bool NetJam_CopyWrapper_140B21AC0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B937A0(dst->payload, src->payload);
    return true;
}

// 0x140B22230 (24B)
bool NetJam_CopyWrapper_140B22230(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140BE40A0(dst->payload, src->payload);
    return true;
}

// 0x140B22800 (24B)
bool NetJam_CopyWrapper_140B22800(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B066F0(dst->payload, src->payload);
    return true;
}

// 0x140B23420 (24B)
bool NetJam_CopyWrapper_140B23420(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B06C50(dst->payload, src->payload);
    return true;
}

// 0x140B23A60 (24B)
bool NetJam_CopyWrapper_140B23A60(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B07070(dst->payload, src->payload);
    return true;
}

// 0x140B23B60 (24B)
bool NetJam_CopyWrapper_140B23B60(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B08170(dst->payload, src->payload);
    return true;
}

// 0x140B23B80 (24B)
bool NetJam_CopyWrapper_140B23B80(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B07FB0(dst->payload, src->payload);
    return true;
}

// 0x140B44D30 (36B)
bool NetJam_AssignWrapper_140B44D30(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140AF29D0(dst->payload, src->payload);
    return true;
}

// 0x140B46840 (36B)
bool NetJam_AssignWrapper_140B46840(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BA1A80(dst->payload, src->payload);
    return true;
}

// 0x140B468D0 (36B)
bool NetJam_AssignWrapper_140B468D0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140AFCC70(dst->payload, src->payload);
    return true;
}

// 0x140B46900 (36B)
bool NetJam_AssignWrapper_140B46900(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BA20E0(dst->payload, src->payload);
    return true;
}

// 0x140B46930 (36B)
bool NetJam_AssignWrapper_140B46930(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BA22E0(dst->payload, src->payload);
    return true;
}

// 0x140B4BEA0 (36B)
bool NetJam_AssignWrapper_140B4BEA0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BA34C0(dst->payload, src->payload);
    return true;
}

// 0x140B4C030 (36B)
bool NetJam_AssignWrapper_140B4C030(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BA5AA0(dst->payload, src->payload);
    return true;
}

// 0x140B4E070 (36B)
bool NetJam_AssignWrapper_140B4E070(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BA6520(dst->payload, src->payload);
    return true;
}

// 0x140B4F150 (36B)
bool NetJam_AssignWrapper_140B4F150(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140AFB1E0(dst->payload, src->payload);
    return true;
}

// 0x140B50500 (36B)
bool NetJam_AssignWrapper_140B50500(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BA7040(dst->payload, src->payload);
    return true;
}

// 0x140B50E40 (36B)
bool NetJam_AssignWrapper_140B50E40(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BF3150(dst->payload, src->payload);
    return true;
}

// 0x140B54760 (36B)
bool NetJam_AssignWrapper_140B54760(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140AF6C50(dst->payload, src->payload);
    return true;
}

// 0x140BD4350 (24B)
bool NetJam_CopyWrapper_140BD4350(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140BFD650(dst->payload, src->payload);
    return true;
}

// 0x140BD4460 (24B)
bool NetJam_CopyWrapper_140BD4460(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140BD3630(dst->payload, src->payload);
    return true;
}

// 0x140BD4480 (24B)
bool NetJam_CopyWrapper_140BD4480(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140BD3470(dst->payload, src->payload);
    return true;
}

// 0x140BD44D0 (24B)
bool NetJam_CopyWrapper_140BD44D0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140BD3930(dst->payload, src->payload);
    return true;
}

// 0x140BD44F0 (24B)
bool NetJam_CopyWrapper_140BD44F0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140B8A800(dst->payload, src->payload);
    return true;
}

// 0x140C21DA0 (24B)
bool NetJam_CopyWrapper_140C21DA0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C1FD70(dst->payload, src->payload);
    return true;
}

// 0x140C21E50 (24B)
bool NetJam_CopyWrapper_140C21E50(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C208B0(dst->payload, src->payload);
    return true;
}

// 0x140C39510 (24B)
bool NetJam_CopyWrapper_140C39510(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C35E60(dst->payload, src->payload);
    return true;
}

// 0x140C39810 (24B)
bool NetJam_CopyWrapper_140C39810(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C361F0(dst->payload, src->payload);
    return true;
}

// 0x140C39AC0 (24B)
bool NetJam_CopyWrapper_140C39AC0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C34B30(dst->payload, src->payload);
    return true;
}

// 0x140C39BB0 (24B)
bool NetJam_CopyWrapper_140C39BB0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C36AD0(dst->payload, src->payload);
    return true;
}

// 0x140C3FF50 (36B)
bool NetJam_AssignWrapper_140C3FF50(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140C34810(dst->payload, src->payload);
    return true;
}

// 0x140C81D60 (24B)
bool NetJam_CopyWrapper_140C81D60(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C7EC60(dst->payload, src->payload);
    return true;
}

// 0x140C81F50 (24B)
bool NetJam_CopyWrapper_140C81F50(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C7F2E0(dst->payload, src->payload);
    return true;
}

// 0x1424B47E0 (24B)
bool NetJam_CopyWrapper_1424B47E0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140C65B50(dst->payload, src->payload);
    return true;
}

// 0x1424B99F0 (36B)
bool NetJam_AssignWrapper_1424B99F0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_1424B3330(dst->payload, src->payload);
    return true;
}

// 0x1424B9AB0 (36B)
bool NetJam_AssignWrapper_1424B9AB0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140C68570(dst->payload, src->payload);
    return true;
}

// 0x1424B9D20 (36B)
bool NetJam_AssignWrapper_1424B9D20(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_1424B0BD0(dst->payload, src->payload);
    return true;
}

// 0x1424BAD70 (36B)
bool NetJam_AssignWrapper_1424BAD70(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140C685A0(dst->payload, src->payload);
    return true;
}

// 0x1424C51F0 (36B)
bool NetJam_AssignWrapper_1424C51F0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_1424EEB80(dst->payload, src->payload);
    return true;
}

// 0x1424DEA80 (24B)
bool NetJam_CopyWrapper_1424DEA80(NetJamCopyMsg_8* dst, const NetJamCopyMsg_8* src) {
    NetJam_SubCopy_1424DDFB0(dst->payload, src->payload);
    return true;
}

// 0x1424EFE00 (24B)
bool NetJam_CopyWrapper_1424EFE00(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_1424EFA10(dst->payload, src->payload);
    return true;
}

// 0x1424FACC0 (24B)
bool NetJam_CopyWrapper_1424FACC0(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_1424F9850(dst->payload, src->payload);
    return true;
}

// 0x1424FAD30 (24B)
bool NetJam_CopyWrapper_1424FAD30(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    NetJam_SubCopy_140BE39F0(dst->payload, src->payload);
    return true;
}

// 0x1424FCF90 (36B)
bool NetJam_AssignWrapper_1424FCF90(NetJamCopyMsg_20* dst, const NetJamCopyMsg_20* src) {
    if (dst == src) {
        return false;
    }
    NetJam_SubCopy_140BF1B40(dst->payload, src->payload);
    return true;
}

