// Wave 98: PlayerTargeting set target (Tier 3 player)
#include "wow/player.h"
#include <cstdint>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}
template <typename T>
static inline T& w98_at(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}
#endif

extern "C" {
std::int64_t sub_141483EA0();
std::uint8_t cfg20_1415e5100(std::uint8_t a1);
std::uint8_t sub_14168D600(std::int64_t a1);
void sub_1409D78A0();
void sub_1409C53D0(std::int64_t a1, const void* guid, std::int64_t clear);
std::uint32_t sub_1410CA220();
std::uint8_t sub_1410C5340(std::uint8_t a1);
std::int64_t sub_141268AF0();
void sub_1409D9D80(const void* guid);
std::uint8_t sub_14020A9A0(std::int64_t a1);
std::int64_t sub_141484700(const void* guid, std::uint32_t flags, const char* file, std::int64_t line);
std::int64_t sub_141484770(const void* guid, std::int64_t mask, const char* file, std::int64_t line);
void sub_14152F6A0(void* snd);
void sub_14152B290(std::uint32_t id, std::int32_t a2, void* snd, std::int32_t a4,
                   std::int32_t a5, std::uint8_t a6, std::int64_t a7);
void sub_1409C4F40(void* snd);
std::uint8_t cfgrt_1410da670();
std::uint8_t sub_1410D1E40(std::int64_t obj, std::int64_t a2, void* ctx);
std::uint8_t pkt_validate2_141297a80(std::int64_t obj);
std::uint8_t sub_141296DD0(std::int64_t obj);
std::uint8_t sub_1412B7940(std::int64_t unit);
void sub_14129E260(std::int64_t obj, std::uint8_t a2, std::int64_t a3);
void sub_1409B3930(std::int64_t comp);
void cfgmm_1412e8b70(std::int64_t unit, std::int64_t flags);
void sub_1412E70E0(std::int64_t unit);
std::uint8_t sub_1412B7590(std::int64_t player, std::int64_t unit, std::int64_t a3);
std::uint8_t sub_1412B6EC0(std::int64_t player, std::int64_t unit, std::int64_t a3, std::int64_t a4);
void sub_141679FA0(std::int64_t tip);
std::uint8_t sub_1412B7AF0(std::int64_t player, std::int64_t unit);
std::uint8_t sub_1412B7220(std::int64_t player, std::int64_t unit, std::int64_t a3);
std::uint8_t sub_1412D6970(std::int64_t player);
void sub_1409D9E20(const void* guid);
void sub_1409DA500(std::int64_t a1, std::int64_t a2);
std::uint32_t sub_14097AA80(std::int64_t a1);
std::int64_t sub_141BA0AD0();
float sub_14159A5A0(const void* vec);
void sub_14118E340(std::int64_t mv, void* out_pos, std::int64_t src_pos);
void sub_140A9B690(void* pkt);
void cfgrt_1402bd910(void* pkt);
void sub_1415E8CE0(const void* guid);
void sub_14165B2D0();
void sub_1416FA920();
void sub_1416FA250();
void sub_141041710();
std::uint8_t od_unit_interact_14124072C(std::int64_t player, const void* guid, std::int32_t a3,
                                        std::int32_t a4, std::int32_t a5, std::int32_t a6, std::uint8_t a7);

extern std::uint32_t dword_142D247EC;
extern std::uint64_t xmmword_142D24728[2];
extern std::uint64_t xmmword_142D24738[2];
extern std::uint64_t xmmword_142D24748[2];
extern std::uint64_t xmmword_142D24758[2];
extern std::uint8_t unk_142F35360[];
extern std::uint32_t dword_1427BD3C0[];
extern std::uint32_t dword_1431A5E50;
extern std::uintptr_t qword_1431A5E60;
extern std::uint32_t dword_142D247D0;
extern std::uint32_t dword_142D247D4;
extern float dword_142D247D8;
extern std::uint64_t qword_142D247E0;
extern std::uint32_t dword_142D247E8;
extern std::uintptr_t qword_1431717E8;
}

// 0x1409C704A (1269B) [IDA 0x1409C644A]
std::uint8_t PlayerSetTarget(std::int64_t a1, const std::uint64_t* a2, std::int32_t a3) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\PlayerTargeting.cpp";

    std::int64_t world = sub_141483EA0();
    if (world && !cfg20_1415e5100(6)) {
        if (!sub_14168D600(4)) return 0;
    }

    if ((a2[1] >> 58) == 0) {
        dword_142D247EC = 0;
        sub_1409D78A0();
        if ((xmmword_142D24728[1] >> 58) != 0) {
            xmmword_142D24738[0] = xmmword_142D24728[0];
            xmmword_142D24738[1] = xmmword_142D24728[1];
            sub_1409C53D0(a1, xmmword_142D24728, 1);
            if (sub_1410CA220()) return sub_1410C5340(1);
        }
        return 0;
    }

    std::int64_t player = 0;
    if (world) {
        player = sub_141268AF0();
        if (player && (w98_at<std::uint64_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(player), 392), 56) >> 58) != 0) {
            return 0;
        }
    }

    if (a3 == 4 || (xmmword_142D24728[1] >> 58) == 0) {
        sub_1409D9D80(a2);
    }

    std::int64_t obj = sub_141484700(a2, sub_14020A9A0(0), kFile, 387);
    std::int64_t unit = sub_141484770(a2, 8, kFile, 388);
    float cam_yaw = 0.0f;

    if (!obj) {
        if (xmmword_142D24728[0] == a2[0] && xmmword_142D24728[1] == a2[1]) return 0;
        std::uint8_t snd[240];
        std::memset(snd, 0, sizeof(snd));
        w98_at<std::int32_t>(snd, 12) = -1;
        w98_at<std::uint64_t>(snd, 72) = 1;
        w98_at<std::uint64_t>(snd, 144) = 1;
        w98_at<std::uint64_t>(snd, 208) = 1;
        sub_14152F6A0(snd);
        sub_14152B290(869, 0, snd, 0, 0, 0, 0);
        sub_1409C4F40(snd);
    } else {
        if (cfgrt_1410da670()) {
            std::int64_t o1 = sub_141484770(a2, 1, kFile, 391);
            return sub_1410D1E40(o1, 0, unk_142F35360);
        }
        std::uintptr_t comp = w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(obj), 48);
        using can_tgt_t = std::uint32_t (*)(std::uintptr_t);
        if (!w98_at<can_tgt_t>(w98_at<std::uintptr_t>(comp, 0), 144)(comp)) return 0;
        if (!pkt_validate2_141297a80(obj) || sub_141296DD0(obj)) return 0;
        if (unit && !sub_1412B7940(unit)) return 0;
        if (sub_14020A9A0(0)) sub_14129E260(obj, 1, 0);
        if (xmmword_142D24728[0] == a2[0] && xmmword_142D24728[1] == a2[1]) return 0;

        if (unit) {
            sub_1409B3930(w98_at<std::int64_t>(static_cast<std::uintptr_t>(obj), 384));
            cfgmm_1412e8b70(unit, 64);
            std::uintptr_t u = static_cast<std::uintptr_t>(unit);
            if (w98_at<std::uint32_t>(u, 6720) || w98_at<std::uint32_t>(u, 6768)) {
                sub_1412E70E0(unit);
            }
            if (player) {
                if (sub_1412B7590(player, unit, 0)) {
                    xmmword_142D24748[0] = a2[0];
                    xmmword_142D24748[1] = a2[1];
                } else if (sub_1412B6EC0(player, unit, 0, 0)) {
                    xmmword_142D24758[0] = a2[0];
                    xmmword_142D24758[1] = a2[1];
                }
                std::uint32_t type_flags = dword_1427BD3C0[w98_at<std::uint8_t>(u, 32)];
                if ((type_flags & 0x10) != 0) {
                    if ((type_flags & 0x20) == 0 && dword_1431A5E50 && (w98_at<std::uint32_t>(qword_1431A5E60, 0) & 0x40000U) == 0) {
                        sub_141679FA0(18);
                    } else if (sub_1412B7AF0(player, unit) &&
                               w98_at<std::int32_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(player), 392), 292) >= 5) {
                        sub_141679FA0(17);
                    }
                } else if (sub_1412B7220(player, unit, 0)) {
                    sub_141679FA0(4);
                } else if ((w98_at<std::uint32_t>(w98_at<std::uintptr_t>(u, 392), 476) & 0x2000U) != 0) {
                    sub_141679FA0(34);
                }
            }
        } else if ((a2[1] >> 58) == 20) {
            sub_1409B3930(w98_at<std::int64_t>(static_cast<std::uintptr_t>(obj), 384));
        }
    }

    bool auto_attack = false;
    std::uint32_t pflags = 0;
    if (player) {
        std::uintptr_t p = static_cast<std::uintptr_t>(player);
        auto_attack = ((w98_at<std::uint8_t>(p, 72860) & 2) != 0) || (sub_1412D6970(player) != 0);
        pflags = w98_at<std::uint32_t>(p, 72860) >> 2;
    }

    if (a3 == 4) sub_1409D9E20(a2);
    sub_1409DA500(a1, 0);
    xmmword_142D24738[0] = xmmword_142D24728[0];
    xmmword_142D24738[1] = xmmword_142D24728[1];
    sub_1409C53D0(a1, xmmword_142D24728, 0);
    xmmword_142D24728[0] = a2[0];
    xmmword_142D24728[1] = a2[1];

    std::uint32_t now = sub_14097AA80(0);
    dword_142D247D0 = now;
    dword_142D247D4 = a3 ? 0 : now;

    if (std::int64_t cam = sub_141BA0AD0()) {
        std::uint64_t vec[2] = {};
        using get_dir_t = void (*)(std::int64_t, void*);
        w98_at<get_dir_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(cam), 0), 8)(cam, vec);
        cam_yaw = sub_14159A5A0(vec);
    }
    dword_142D247D8 = cam_yaw;

    if (player) {
        std::int64_t mv = w98_at<std::int64_t>(static_cast<std::uintptr_t>(player), 408);
        std::uint32_t pos[4] = {};
        sub_14118E340(mv, pos, mv + 32);
        std::memcpy(&qword_142D247E0, pos, 8);
        dword_142D247E8 = pos[2];
    }

    if ((a2[1] >> 58) != 20) {
        std::uint8_t pkt[64];
        sub_140A9B690(pkt);
        std::memcpy(pkt + 32, a2, 16);
        cfgrt_1402bd910(pkt);
    }

    std::uint64_t zero[2] = {0, 0};
    sub_1415E8CE0(zero);
    sub_14165B2D0();
    sub_1416FA920();
    sub_1416FA250();
    sub_141041710();

    if (w98_at<std::uint32_t>(qword_1431717E8, 92)) {
        if (sub_1410CA220()) return sub_1410C5340(1);
    } else if (auto_attack && player) {
        return od_unit_interact_14124072C(player, xmmword_142D24728, 0, 0, 0, 0, (pflags & 1) == 0 ? 1 : 0);
    }
    return 0;
}
