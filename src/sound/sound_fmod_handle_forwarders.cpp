#include "wow/sound.h"

#include <cstdint>

using wow::i32;
using wow::u64;

extern i32 sub_141C8A350(void* handle, void** outImpl); // 0x141C8A350
extern i32 sub_141C8F430(void* handle, void** outImpl); // 0x141C8F430
extern i32 sub_141C96AA0(void* handle, void** outImpl); // 0x141C96AA0
extern i32 sub_141C9A400(void* handle, void** outImpl); // 0x141C9A400

extern i32 sub_141C81DE0(void* impl, u64 a); // 0x141C81DE0
extern i32 sub_141C81EF0(void* impl, u64 a, u64 b, u64 c); // 0x141C81EF0
extern i32 sub_141C81FF0(void* impl, u64 a, u64 b); // 0x141C81FF0
extern i32 sub_141C82090(void* impl, u64 a, u64 b); // 0x141C82090
extern i32 sub_141C820B0(void* impl, u64 a); // 0x141C820B0
extern i32 sub_141C83D90(void* impl, u64 a); // 0x141C83D90
extern i32 sub_141C83DB0(void* impl, u64 a, u64 b, u64 c); // 0x141C83DB0
extern i32 sub_141C85110(void* impl, u64 a, u64 b, u64 c); // 0x141C85110
extern i32 sub_141C87350(void* impl, u64 a); // 0x141C87350
extern i32 sub_141C88E40(void* impl, u64 a); // 0x141C88E40
extern i32 sub_141C8B710(void* impl, u64 a, u64 b, u64 c); // 0x141C8B710
extern i32 sub_141C8D580(void* impl, u64 a); // 0x141C8D580
extern i32 sub_141C908D0(void* impl, u64 a, u64 b, u64 c); // 0x141C908D0
extern i32 sub_141C90920(void* impl, u64 a, u64 b); // 0x141C90920
extern i32 sub_141C90940(void* impl, u64 a, u64 b, u64 c); // 0x141C90940
extern i32 sub_141C909D0(void* impl, u64 a, u64 b); // 0x141C909D0
extern i32 sub_141C90A10(void* impl, u64 a, u64 b); // 0x141C90A10
extern i32 sub_141C90B10(void* impl, u64 a); // 0x141C90B10
extern i32 sub_141C90D00(void* impl, u64 a); // 0x141C90D00
extern i32 sub_141C90EE0(void* impl, u64 a); // 0x141C90EE0
extern i32 sub_141C90F20(void* impl, u64 a); // 0x141C90F20
extern i32 sub_141C910C0(void* impl, u64 a, u64 b); // 0x141C910C0
extern i32 sub_141C91180(void* impl, u64 a); // 0x141C91180
extern i32 sub_141C911B0(void* impl, u64 a, u64 b, u64 c); // 0x141C911B0
extern i32 sub_141C91690(void* impl, u64 a); // 0x141C91690
extern i32 sub_141C91770(void* impl, u64 a); // 0x141C91770
extern i32 sub_141C91790(void* impl, u64 a); // 0x141C91790
extern i32 sub_141C917D0(void* impl, u64 a); // 0x141C917D0
extern i32 sub_141C91830(void* impl, u64 a, u64 b); // 0x141C91830
extern i32 sub_141C91860(void* impl, u64 a); // 0x141C91860
extern i32 sub_141C919D0(void* impl, u64 a, u64 b, u64 c); // 0x141C919D0
extern i32 sub_141C91C30(void* impl, u64 a, u64 b, u64 c); // 0x141C91C30
extern i32 sub_141C91C80(void* impl, u64 a); // 0x141C91C80
extern i32 sub_141C91CA0(void* impl, u64 a); // 0x141C91CA0
extern i32 sub_141C91CC0(void* impl, u64 a); // 0x141C91CC0
extern i32 sub_141C91FC0(void* impl, u64 a); // 0x141C91FC0
extern i32 sub_141C92180(void* impl, u64 a); // 0x141C92180
extern i32 sub_141C927F0(void* impl, u64 a); // 0x141C927F0
extern i32 sub_141C928A0(void* impl, u64 a, u64 b); // 0x141C928A0
extern i32 sub_141C99230(void* impl, u64 a); // 0x141C99230
extern i32 sub_141C99250(void* impl, u64 a); // 0x141C99250
extern i32 sub_141C99290(void* impl, u64 a); // 0x141C99290
extern i32 sub_141C992F0(void* impl, u64 a, u64 b, u64 c); // 0x141C992F0
extern i32 sub_141C99480(void* impl, u64 a); // 0x141C99480
extern i32 sub_141C994A0(void* impl, u64 a); // 0x141C994A0
extern i32 sub_141C994C0(void* impl, u64 a); // 0x141C994C0
extern i32 sub_141C9FAE0(void* impl, u64 a); // 0x141C9FAE0
extern i32 sub_141CDA800(void* impl, u64 a); // 0x141CDA800
extern i32 sub_141CDA820(void* impl, u64 a, u64 b); // 0x141CDA820
extern i32 sub_141CDA870(void* impl, u64 a); // 0x141CDA870
extern i32 sub_141CDA890(void* impl, u64 a, u64 b, u64 c); // 0x141CDA890
extern i32 sub_141CDA940(void* impl, u64 a, u64 b); // 0x141CDA940
extern i32 sub_141CDA980(void* impl, u64 a, u64 b, u64 c); // 0x141CDA980
extern i32 sub_141CDA9E0(void* impl, u64 a); // 0x141CDA9E0
extern i32 sub_141CDAA10(void* impl, u64 a, u64 b); // 0x141CDAA10
extern i32 sub_141CDAA50(void* impl, u64 a); // 0x141CDAA50
extern i32 sub_141CDAA80(void* impl, u64 a); // 0x141CDAA80
extern i32 sub_141CDB0E0(void* impl, u64 a); // 0x141CDB0E0
extern i32 sub_141D17780(void* impl, u64 a); // 0x141D17780
extern i32 sub_141D17860(void* impl, u64 a, u64 b, u64 c); // 0x141D17860
extern i32 sub_141D17900(void* impl, u64 a); // 0x141D17900
extern i32 sub_141D17930(void* impl, u64 a); // 0x141D17930
extern i32 sub_141D1A720(void* impl, u64 a, u64 b, u64 c); // 0x141D1A720
extern i32 sub_141D1AD80(void* impl, u64 a); // 0x141D1AD80

// 0x141C73670 (42B) - Sound_FmodWrap_141C73670
i32 Sound_FmodWrap_141C73670(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C81DE0(impl, a);
}

// 0x141C73720 (93B) - Sound_FmodWrap_141C73720
i32 Sound_FmodWrap_141C73720(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C81EF0(impl, a, b, c);
}

// 0x141C73780 (64B) - Sound_FmodWrap_141C73780
i32 Sound_FmodWrap_141C73780(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C81FF0(impl, a, b);
}

// 0x141C73830 (57B) - Sound_FmodWrap_141C73830
i32 Sound_FmodWrap_141C73830(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C82090(impl, a, b);
}

// 0x141C73870 (42B) - Sound_FmodWrap_141C73870
i32 Sound_FmodWrap_141C73870(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C820B0(impl, a);
}

// 0x141C742C0 (42B) - Sound_FmodWrap_141C742C0
i32 Sound_FmodWrap_141C742C0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C83D90(impl, a);
}

// 0x141C742F0 (73B) - Sound_FmodWrap_141C742F0
i32 Sound_FmodWrap_141C742F0(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C83DB0(impl, a, b, c);
}

// 0x141C74420 (73B) - Sound_FmodWrap_141C74420
i32 Sound_FmodWrap_141C74420(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C85110(impl, a, b, c);
}

// 0x141C74AA0 (42B) - Sound_FmodWrap_141C74AA0
i32 Sound_FmodWrap_141C74AA0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C87350(impl, a);
}

// 0x141C74C90 (33B) - Sound_FmodWrap_141C74C90
i32 Sound_FmodWrap_141C74C90(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C88E40(impl, a);
}

// 0x141C75900 (46B) - Sound_FmodWrap_141C75900
i32 Sound_FmodWrap_141C75900(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C8D580(impl, a);
}

// 0x141C760B0 (112B) - Sound_FmodWrap_141C760B0
i32 Sound_FmodWrap_141C760B0(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C908D0(impl, a, b, c);
}

// 0x141C76120 (85B) - Sound_FmodWrap_141C76120
i32 Sound_FmodWrap_141C76120(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C90920(impl, a, b);
}

// 0x141C76180 (112B) - Sound_FmodWrap_141C76180
i32 Sound_FmodWrap_141C76180(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C90940(impl, a, b, c);
}

// 0x141C76240 (84B) - Sound_FmodWrap_141C76240
i32 Sound_FmodWrap_141C76240(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C909D0(impl, a, b);
}

// 0x141C762A0 (84B) - Sound_FmodWrap_141C762A0
i32 Sound_FmodWrap_141C762A0(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C90A10(impl, a, b);
}

// 0x141C76380 (59B) - Sound_FmodWrap_141C76380
i32 Sound_FmodWrap_141C76380(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C90B10(impl, a);
}

// 0x141C763C0 (60B) - Sound_FmodWrap_141C763C0
i32 Sound_FmodWrap_141C763C0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C90D00(impl, a);
}

// 0x141C76400 (60B) - Sound_FmodWrap_141C76400
i32 Sound_FmodWrap_141C76400(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C90EE0(impl, a);
}

// 0x141C76440 (60B) - Sound_FmodWrap_141C76440
i32 Sound_FmodWrap_141C76440(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C90F20(impl, a);
}

// 0x141C765B0 (79B) - Sound_FmodWrap_141C765B0
i32 Sound_FmodWrap_141C765B0(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C910C0(impl, a, b);
}

// 0x141C76600 (59B) - Sound_FmodWrap_141C76600
i32 Sound_FmodWrap_141C76600(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91180(impl, a);
}

// 0x141C76640 (113B) - Sound_FmodWrap_141C76640
i32 Sound_FmodWrap_141C76640(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C911B0(impl, a, b, c);
}

// 0x141C766C0 (59B) - Sound_FmodWrap_141C766C0
i32 Sound_FmodWrap_141C766C0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91690(impl, a);
}

// 0x141C767B0 (56B) - Sound_FmodWrap_141C767B0
i32 Sound_FmodWrap_141C767B0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91770(impl, a);
}

// 0x141C767F0 (59B) - Sound_FmodWrap_141C767F0
i32 Sound_FmodWrap_141C767F0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91790(impl, a);
}

// 0x141C76830 (56B) - Sound_FmodWrap_141C76830
i32 Sound_FmodWrap_141C76830(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C917D0(impl, a);
}

// 0x141C76870 (79B) - Sound_FmodWrap_141C76870
i32 Sound_FmodWrap_141C76870(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91830(impl, a, b);
}

// 0x141C768C0 (59B) - Sound_FmodWrap_141C768C0
i32 Sound_FmodWrap_141C768C0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91860(impl, a);
}

// 0x141C76930 (98B) - Sound_FmodWrap_141C76930
i32 Sound_FmodWrap_141C76930(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C919D0(impl, a, b, c);
}

// 0x141C76AA0 (108B) - Sound_FmodWrap_141C76AA0
i32 Sound_FmodWrap_141C76AA0(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91C30(impl, a, b, c);
}

// 0x141C76B10 (60B) - Sound_FmodWrap_141C76B10
i32 Sound_FmodWrap_141C76B10(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91C80(impl, a);
}

// 0x141C76B50 (60B) - Sound_FmodWrap_141C76B50
i32 Sound_FmodWrap_141C76B50(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91CA0(impl, a);
}

// 0x141C76B90 (59B) - Sound_FmodWrap_141C76B90
i32 Sound_FmodWrap_141C76B90(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91CC0(impl, a);
}

// 0x141C76C40 (56B) - Sound_FmodWrap_141C76C40
i32 Sound_FmodWrap_141C76C40(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C91FC0(impl, a);
}

// 0x141C76C80 (56B) - Sound_FmodWrap_141C76C80
i32 Sound_FmodWrap_141C76C80(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        if (a != 0u) *reinterpret_cast<u64*>(a) = 0u;
        return err;
    }
    return sub_141C92180(impl, a);
}

// 0x141C76D00 (42B) - Sound_FmodWrap_141C76D00
i32 Sound_FmodWrap_141C76D00(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C927F0(impl, a);
}

// 0x141C76D90 (57B) - Sound_FmodWrap_141C76D90
i32 Sound_FmodWrap_141C76D90(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C96AA0(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C928A0(impl, a, b);
}

// 0x141C7A570 (42B) - Sound_FmodWrap_141C7A570
i32 Sound_FmodWrap_141C7A570(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C99230(impl, a);
}

// 0x141C7A5A0 (42B) - Sound_FmodWrap_141C7A5A0
i32 Sound_FmodWrap_141C7A5A0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C99250(impl, a);
}

// 0x141C7A5D0 (42B) - Sound_FmodWrap_141C7A5D0
i32 Sound_FmodWrap_141C7A5D0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C99290(impl, a);
}

// 0x141C7A660 (81B) - Sound_FmodWrap_141C7A660
i32 Sound_FmodWrap_141C7A660(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C992F0(impl, a, b, c);
}

// 0x141C7A6C0 (42B) - Sound_FmodWrap_141C7A6C0
i32 Sound_FmodWrap_141C7A6C0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C99480(impl, a);
}

// 0x141C7A6F0 (42B) - Sound_FmodWrap_141C7A6F0
i32 Sound_FmodWrap_141C7A6F0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C994A0(impl, a);
}

// 0x141C7A720 (42B) - Sound_FmodWrap_141C7A720
i32 Sound_FmodWrap_141C7A720(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C994C0(impl, a);
}

// 0x141C7B5F0 (42B) - Sound_FmodWrap_141C7B5F0
i32 Sound_FmodWrap_141C7B5F0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C9FAE0(impl, a);
}

// 0x141C96B60 (42B) - Sound_FmodWrap_141C96B60
i32 Sound_FmodWrap_141C96B60(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141D17780(impl, a);
}

// 0x141C96B90 (71B) - Sound_FmodWrap_141C96B90
i32 Sound_FmodWrap_141C96B90(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141D17860(impl, a, b, c);
}

// 0x141C96BE0 (81B) - Sound_FmodWrap_141C96BE0
i32 Sound_FmodWrap_141C96BE0(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141C8B710(impl, a, b, c);
}

// 0x141C96C70 (42B) - Sound_FmodWrap_141C96C70
i32 Sound_FmodWrap_141C96C70(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141D17900(impl, a);
}

// 0x141C96CA0 (42B) - Sound_FmodWrap_141C96CA0
i32 Sound_FmodWrap_141C96CA0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141D17930(impl, a);
}

// 0x141C96CD0 (71B) - Sound_FmodWrap_141C96CD0
i32 Sound_FmodWrap_141C96CD0(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141D1A720(impl, a, b, c);
}

// 0x141C96D60 (42B) - Sound_FmodWrap_141C96D60
i32 Sound_FmodWrap_141C96D60(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141D1AD80(impl, a);
}

// 0x141C96E10 (42B) - Sound_FmodWrap_141C96E10
i32 Sound_FmodWrap_141C96E10(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDA800(impl, a);
}

// 0x141C96E40 (57B) - Sound_FmodWrap_141C96E40
i32 Sound_FmodWrap_141C96E40(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDA820(impl, a, b);
}

// 0x141C96E80 (42B) - Sound_FmodWrap_141C96E80
i32 Sound_FmodWrap_141C96E80(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDA870(impl, a);
}

// 0x141C96EB0 (81B) - Sound_FmodWrap_141C96EB0
i32 Sound_FmodWrap_141C96EB0(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDA890(impl, a, b, c);
}

// 0x141C96F10 (55B) - Sound_FmodWrap_141C96F10
i32 Sound_FmodWrap_141C96F10(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDA940(impl, a, b);
}

// 0x141C96F50 (71B) - Sound_FmodWrap_141C96F50
i32 Sound_FmodWrap_141C96F50(void* handle, u64 a, u64 b, u64 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDA980(impl, a, b, c);
}

// 0x141C96FA0 (42B) - Sound_FmodWrap_141C96FA0
i32 Sound_FmodWrap_141C96FA0(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDA9E0(impl, a);
}

// 0x141C96FD0 (57B) - Sound_FmodWrap_141C96FD0
i32 Sound_FmodWrap_141C96FD0(void* handle, u64 a, u64 b) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDAA10(impl, a, b);
}

// 0x141C97010 (42B) - Sound_FmodWrap_141C97010
i32 Sound_FmodWrap_141C97010(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDAA50(impl, a);
}

// 0x141C97040 (42B) - Sound_FmodWrap_141C97040
i32 Sound_FmodWrap_141C97040(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDAA80(impl, a);
}

// 0x141C97070 (33B) - Sound_FmodWrap_141C97070
i32 Sound_FmodWrap_141C97070(void* handle, u64 a) {
    void* impl = nullptr;
    const i32 err = sub_141C8F430(handle, &impl);
    if (err != 0) {
        return err;
    }
    return sub_141CDB0E0(impl, a);
}
