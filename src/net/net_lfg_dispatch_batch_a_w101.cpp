#include "wow/net.h"
#include <cstdint>

namespace wow {

struct LfgPktBuf {
    std::uint8_t hdr[32];
    std::uint64_t f7;
    std::uint64_t f8;
    std::uint64_t f9[2];
    std::uint64_t f10;
    std::uint64_t f11;
    std::uint64_t f12;
    std::int64_t f13;
    std::int64_t f14;
    std::uint64_t f15;
    std::int64_t f16;
    std::int64_t f17;
    std::uint8_t pad[64];
};

// 0x1424E30C0 (2136B) - JamDispatchClientLfgPacket
std::uint8_t JamDispatchClientLfgPacket(std::int32_t a1, std::int32_t a2, std::int32_t a3, std::int16_t opcode, std::uintptr_t a5) {
    using FnCtor = void(__fastcall*)(void*, std::int32_t, std::int32_t, std::uintptr_t, std::int32_t);
    using FnHandle = void(__fastcall*)(void*);
    using FnFree = void(__fastcall*)(std::uintptr_t, const char*, std::int64_t);

    auto blz_free = reinterpret_cast<FnFree>(0x14020BD90ULL);
    auto dispatch = [&](std::uintptr_t ctor_va, std::uintptr_t handler_va, LfgPktBuf& buf) {
        reinterpret_cast<FnCtor>(ctor_va)(&buf, a1, a2, a5, a3);
        reinterpret_cast<FnHandle>(handler_va)(&buf);
    };

    LfgPktBuf buf{};
    switch (opcode) {
        case 10780:
            dispatch(0x1424F7A30ULL, 0x1424FB390ULL, buf);
            reinterpret_cast<FnHandle>(0x1424E2E70ULL)(&buf.f11);
            return 1;
        case 10781:
            dispatch(0x1424F7FB0ULL, 0x1424FB3D0ULL, buf);
            return 1;
        case 10782:
            dispatch(0x1424F81D0ULL, 0x1424FB3F0ULL, buf);
            reinterpret_cast<FnHandle>(0x1424E2D60ULL)(&buf.f8);
            return 1;
        case 10783:
            dispatch(0x1424F8330ULL, 0x1424FB400ULL, buf);
            return 1;
        case 10784:
            dispatch(0x1424F88D0ULL, 0x1424FB470ULL, buf);
            return 1;
        case 10785:
            dispatch(0x1424F8C10ULL, 0x1424FB4A0ULL, buf);
            if (buf.f14 >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f12), ".?AUClientLFGRoleCheckUpdateMember@@", 4294967290LL);
                buf.f12 = 0;
            }
            if (static_cast<std::int64_t>(buf.f9[1]) >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f8), ".I", 4294967290LL);
            }
            return 1;
        case 10786:
            dispatch(0x1424F8A90ULL, 0x1424FB490ULL, buf);
            if (static_cast<std::int64_t>(buf.f10) >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f9[0]), ".?AUClientLFGReadyCheckUpdateMember@@", 4294967290LL);
            }
            return 1;
        case 10787:
            dispatch(0x140AC9E70ULL, 0x1424FB4F0ULL, buf);
            return 1;
        case 10788:
            dispatch(0x1424F8F10ULL, 0x1424FB4E0ULL, buf);
            if (buf.f17 >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f15), ".?AVWOWGUID@@", 4294967290LL);
                buf.f15 = 0;
            }
            if (buf.f13 >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f11), ".I", 4294967290LL);
            }
            return 1;
        case 10789:
            dispatch(0x1424F8EA0ULL, 0x1424FB4B0ULL, buf);
            return 1;
        case 10790:
            dispatch(0x1424F86A0ULL, 0x1424FB430ULL, buf);
            return 1;
        case 10791:
            dispatch(0x1424F83E0ULL, 0x1424FB410ULL, buf);
            return 1;
        case 10792:
            dispatch(0x1424F7E90ULL, 0x1424FB3C0ULL, buf);
            return 1;
        case 10793:
            dispatch(0x1424F7D00ULL, 0x1424FB3B0ULL, buf);
            reinterpret_cast<FnHandle>(0x140AEEFD0ULL)(&buf.f14);
            return 1;
        case 10794:
            dispatch(0x1424F84A0ULL, 0x1424FB420ULL, buf);
            if (static_cast<std::int64_t>(buf.f9[0]) >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f7), ".?AUJamLFGListLockListEntry@@", 4294967290LL);
            }
            return 1;
        case 10795:
            dispatch(0x1424F7BD0ULL, 0x1424FB3A0ULL, buf);
            reinterpret_cast<FnHandle>(0x1424E2C60ULL)(&buf.f10);
            return 1;
        case 10796:
            dispatch(0x1424F8030ULL, 0x1424FB3E0ULL, buf);
            reinterpret_cast<FnHandle>(0x1424E2DD0ULL)(&buf.f7);
            return 1;
        case 10797:
            dispatch(0x1424F8830ULL, 0x1424FB460ULL, buf);
            if (buf.f16 >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f14), ".?AUClientLFGProposalUpdatePlayer@@", 4294967290LL);
            }
            return 1;
        case 10798:
            dispatch(0x140AD3B50ULL, 0x1424FB550ULL, buf);
            return 1;
        case 10799:
            dispatch(0x140AC9E70ULL, 0x1424FB560ULL, buf);
            return 1;
        case 10800:
            dispatch(0x140ACDF70ULL, 0x1424FB4C0ULL, buf);
            return 1;
        case 10801:
            dispatch(0x140AC9E70ULL, 0x1424FB530ULL, buf);
            return 1;
        case 10802:
            dispatch(0x140ACB0F0ULL, 0x1424FB4D0ULL, buf);
            return 1;
        case 10803:
            dispatch(0x140AC9E70ULL, 0x1424FB380ULL, buf);
            return 1;
        case 10804:
            dispatch(0x140AC9E70ULL, 0x1424FB440ULL, buf);
            return 1;
        case 10805:
            dispatch(0x1424F9100ULL, 0x1424FB500ULL, buf);
            return 1;
        case 10806:
            dispatch(0x1424F9190ULL, 0x1424FB510ULL, buf);
            reinterpret_cast<FnHandle>(0x1424E2E70ULL)(&buf.f7);
            return 1;
        case 10807:
            dispatch(0x1424F9260ULL, 0x1424FB520ULL, buf);
            if (buf.f14 >= 0) {
                blz_free(static_cast<std::uintptr_t>(buf.f12), ".?AUJamLFGLockListSlot@@", 4294967290LL);
                buf.f12 = 0;
            }
            reinterpret_cast<FnHandle>(0x1424E2FF0ULL)(&buf.f7);
            return 1;
        case 10808:
            dispatch(0x1424F87C0ULL, 0x1424FB450ULL, buf);
            reinterpret_cast<FnHandle>(0x1424E2F00ULL)(buf.f9);
            return 1;
        case 10809:
            dispatch(0x1424F9460ULL, 0x1424FB540ULL, buf);
            return 1;
        case 10810:
            dispatch(0x1424F8A20ULL, 0x1424FB480ULL, buf);
            return 1;
        case 10811:
            dispatch(0x1424E5190ULL, 0x1424FB370ULL, buf);
            return 1;
        default:
            return 0;
    }
}

}  // namespace wow
