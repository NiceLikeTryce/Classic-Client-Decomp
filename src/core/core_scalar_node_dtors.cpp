#include "wow/core.h"
#include <cstdint>
#include <new>

struct CoreLinkedRecord;
extern void CoreNode_Destroy_14027D7E0(CoreLinkedRecord* self); // 0x14027D7E0
extern void CoreObj_DestroyInner_14027D960(void* self); // 0x14027D960
extern void CoreObj_DestroyInner_140386A40(void* self); // 0x140386A40
extern void CoreObj_DestroyInner_14049FED0(void* self); // 0x14049FED0
extern void CoreObj_DestroyInner_1406C5290(void* self); // 0x1406C5290
extern void CoreNode_Destroy_1406CA390(CoreLinkedRecord* self); // 0x1406CA390
extern void CoreObj_DestroyInner_1406CF210(void* self); // 0x1406CF210
extern void CoreObj_DestroyInner_1406EF130(void* self); // 0x1406EF130
extern void CoreObj_DestroyInner_1406F1670(void* self); // 0x1406F1670
extern void CoreObj_DestroyInner_1406F2F80(void* self); // 0x1406F2F80
extern void CoreObj_DestroyInner_1406F3D70(void* self); // 0x1406F3D70
extern void CoreObj_DestroyInner_1406F4DB0(void* self); // 0x1406F4DB0
extern void CoreObj_DestroyInner_1406F5ED0(void* self); // 0x1406F5ED0
extern void CoreObj_DestroyInner_1406F7320(void* self); // 0x1406F7320
extern void CoreObj_DestroyInner_1406FA960(void* self); // 0x1406FA960
extern void CoreObj_DestroyInner_1406FC610(void* self); // 0x1406FC610
extern void CoreObj_DestroyInner_1406FEB30(void* self); // 0x1406FEB30
extern void CoreNode_Destroy_140705450(CoreLinkedRecord* self); // 0x140705450
extern void CoreObj_DestroyInner_140881D50(void* self); // 0x140881D50
extern void CoreObj_DestroyInner_140881DD0(void* self); // 0x140881DD0
extern void CoreObj_DestroyInner_1409965C0(void* self); // 0x1409965C0
extern void CoreNode_Destroy_1409BD520(CoreLinkedRecord* self); // 0x1409BD520
extern void CoreNode_Destroy_1411D3D40(CoreLinkedRecord* self); // 0x1411D3D40
extern void CoreObj_DestroyInner_1411D4080(void* self); // 0x1411D4080
extern void CoreObj_DestroyInner_1411D40F0(void* self); // 0x1411D40F0
extern void CoreObj_DestroyInner_1413A8530(void* self); // 0x1413A8530
extern void CoreObj_DestroyInner_14147DB90(void* self); // 0x14147DB90
extern void CoreObj_DestroyInner_1414BD9D0(void* self); // 0x1414BD9D0
extern void CoreNode_Destroy_1415393D0(CoreLinkedRecord* self); // 0x1415393D0
extern void CoreObj_DestroyInner_141645370(void* self); // 0x141645370
extern void CoreObj_DestroyInner_1416453F0(void* self); // 0x1416453F0
extern void CoreObj_DestroyInner_1416C4BF0(void* self); // 0x1416C4BF0
extern void CoreObj_DestroyInner_1417DAB10(void* self); // 0x1417DAB10
extern void CoreObj_DestroyInner_1418235A0(void* self); // 0x1418235A0
extern void CoreObj_DestroyInner_141823630(void* self); // 0x141823630
extern void CoreObj_DestroyInner_1418237B0(void* self); // 0x1418237B0
extern void CoreObj_DestroyInner_1418F97C0(void* self); // 0x1418F97C0
extern void CoreNode_Destroy_14194E6F0(CoreLinkedRecord* self); // 0x14194E6F0
extern void CoreNode_Destroy_14194E770(CoreLinkedRecord* self); // 0x14194E770
extern void CoreObj_DestroyInner_141AAAD40(void* self); // 0x141AAAD40
extern void CoreObj_DestroyInner_142252610(void* self); // 0x142252610
extern void CoreObj_DestroyInner_142549380(void* self); // 0x142549380
extern void CoreObj_DestroyInner_1425600F0(void* self); // 0x1425600F0
extern void CoreObj_DestroyInner_142572EB0(void* self); // 0x142572EB0
extern void CoreObj_DestroyInner_142578A00(void* self); // 0x142578A00
extern void CoreObj_DestroyInner_142581EB0(void* self); // 0x142581EB0

// 0x14027B870 (52B)
void* CoreObj_ScalarDeletingDtor_14027B870(void* self, std::uint32_t flags) {
    CoreNode_Destroy_14027D7E0(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x14027BA60 (52B)
void* CoreObj_ScalarDeletingDtor_14027BA60(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_14027D960(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x140386ED0 (52B)
void* CoreObj_ScalarDeletingDtor_140386ED0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_140386A40(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x150u);
    }
    return self;
}

// 0x1404A0C10 (52B)
void* CoreObj_ScalarDeletingDtor_1404A0C10(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_14049FED0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x60u);
    }
    return self;
}

// 0x1406C5490 (52B)
void* CoreObj_ScalarDeletingDtor_1406C5490(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406C5290(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x4B0u);
    }
    return self;
}

// 0x1406C9EF0 (52B)
void* CoreObj_ScalarDeletingDtor_1406C9EF0(void* self, std::uint32_t flags) {
    CoreNode_Destroy_1406CA390(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1406CF020 (52B)
void* CoreObj_ScalarDeletingDtor_1406CF020(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406CF210(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1406EF0C0 (52B)
void* CoreObj_ScalarDeletingDtor_1406EF0C0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406EF130(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406F1340 (52B)
void* CoreObj_ScalarDeletingDtor_1406F1340(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F1670(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406F1380 (52B)
void* CoreObj_ScalarDeletingDtor_1406F1380(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F1670(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1406F14A0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F14A0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F1670(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1406F2D80 (52B)
void* CoreObj_ScalarDeletingDtor_1406F2D80(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F2F80(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406F2DC0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F2DC0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F2F80(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1406F2ED0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F2ED0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F2F80(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1406F3BB0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F3BB0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F3D70(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1406F3CC0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F3CC0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F3D70(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1406F4BB0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F4BB0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F4DB0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406F4BF0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F4BF0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F4DB0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1406F4D00 (52B)
void* CoreObj_ScalarDeletingDtor_1406F4D00(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F4DB0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1406F5CD0 (52B)
void* CoreObj_ScalarDeletingDtor_1406F5CD0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F5ED0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406F5D10 (52B)
void* CoreObj_ScalarDeletingDtor_1406F5D10(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F5ED0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1406F5E20 (52B)
void* CoreObj_ScalarDeletingDtor_1406F5E20(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F5ED0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1406F6E10 (52B)
void* CoreObj_ScalarDeletingDtor_1406F6E10(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406F7320(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406FA370 (52B)
void* CoreObj_ScalarDeletingDtor_1406FA370(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406FA960(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406FC0D0 (52B)
void* CoreObj_ScalarDeletingDtor_1406FC0D0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406FC610(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1406FEAC0 (52B)
void* CoreObj_ScalarDeletingDtor_1406FEAC0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1406FEB30(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x140701520 (52B)
void* CoreObj_ScalarDeletingDtor_140701520(void* self, std::uint32_t flags) {
    CoreNode_Destroy_140705450(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x140879070 (52B)
void* CoreObj_ScalarDeletingDtor_140879070(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_140881D50(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0xA8u);
    }
    return self;
}

// 0x140879960 (52B)
void* CoreObj_ScalarDeletingDtor_140879960(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_140881DD0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0xA8u);
    }
    return self;
}

// 0x1409962E0 (52B)
void* CoreObj_ScalarDeletingDtor_1409962E0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1409965C0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1409BCF10 (52B)
void* CoreObj_ScalarDeletingDtor_1409BCF10(void* self, std::uint32_t flags) {
    CoreNode_Destroy_1409BD520(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1411D4800 (52B)
void* CoreObj_ScalarDeletingDtor_1411D4800(void* self, std::uint32_t flags) {
    CoreNode_Destroy_1411D3D40(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1411D4950 (52B)
void* CoreObj_ScalarDeletingDtor_1411D4950(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1411D40F0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1411D4B80 (52B)
void* CoreObj_ScalarDeletingDtor_1411D4B80(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1411D4080(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0xB8u);
    }
    return self;
}

// 0x1413A93F0 (52B)
void* CoreObj_ScalarDeletingDtor_1413A93F0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1413A8530(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x3A0u);
    }
    return self;
}

// 0x14147E070 (52B)
void* CoreObj_ScalarDeletingDtor_14147E070(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_14147DB90(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1414BE550 (52B)
void* CoreObj_ScalarDeletingDtor_1414BE550(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1414BD9D0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x118u);
    }
    return self;
}

// 0x141538F40 (52B)
void* CoreObj_ScalarDeletingDtor_141538F40(void* self, std::uint32_t flags) {
    CoreNode_Destroy_1415393D0(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x141639850 (52B)
void* CoreObj_ScalarDeletingDtor_141639850(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_141645370(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x14163A760 (52B)
void* CoreObj_ScalarDeletingDtor_14163A760(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1416453F0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x68u);
    }
    return self;
}

// 0x1416C3A50 (52B)
void* CoreObj_ScalarDeletingDtor_1416C3A50(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1416C4BF0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1417D9220 (52B)
void* CoreObj_ScalarDeletingDtor_1417D9220(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1417DAB10(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x141820890 (52B)
void* CoreObj_ScalarDeletingDtor_141820890(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1418237B0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x80u);
    }
    return self;
}

// 0x1418208F0 (52B)
void* CoreObj_ScalarDeletingDtor_1418208F0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_141823630(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x141820DD0 (52B)
void* CoreObj_ScalarDeletingDtor_141820DD0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1418235A0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x48u);
    }
    return self;
}

// 0x1418F90A0 (52B)
void* CoreObj_ScalarDeletingDtor_1418F90A0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1418F97C0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x14194CC10 (52B)
void* CoreObj_ScalarDeletingDtor_14194CC10(void* self, std::uint32_t flags) {
    CoreNode_Destroy_14194E770(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x14194EDE0 (52B)
void* CoreObj_ScalarDeletingDtor_14194EDE0(void* self, std::uint32_t flags) {
    CoreNode_Destroy_14194E6F0(reinterpret_cast<CoreLinkedRecord*>(self));
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x141AAB9B0 (52B)
void* CoreObj_ScalarDeletingDtor_141AAB9B0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_141AAAD40(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x50u);
    }
    return self;
}

// 0x1422529F0 (52B)
void* CoreObj_ScalarDeletingDtor_1422529F0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_142252610(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x18u);
    }
    return self;
}

// 0x14254A370 (52B)
void* CoreObj_ScalarDeletingDtor_14254A370(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_142549380(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x10218u);
    }
    return self;
}

// 0x142561130 (52B)
void* CoreObj_ScalarDeletingDtor_142561130(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_1425600F0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x168u);
    }
    return self;
}

// 0x14256E7B0 (52B)
void* CoreObj_ScalarDeletingDtor_14256E7B0(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_142578A00(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x60u);
    }
    return self;
}

// 0x142573070 (52B)
void* CoreObj_ScalarDeletingDtor_142573070(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_142572EB0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0x140u);
    }
    return self;
}

// 0x142582370 (52B)
void* CoreObj_ScalarDeletingDtor_142582370(void* self, std::uint32_t flags) {
    CoreObj_DestroyInner_142581EB0(self);
    if ((flags & 1u) != 0u) {
        ::operator delete(self, 0xC118u);
    }
    return self;
}
