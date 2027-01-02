#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + static_cast<std::uintptr_t>(offset));
}
#endif

extern "C" {
extern std::int64_t** off_142BCD7B0;
extern std::uintptr_t qword_143254DA8;

void sub_141CA1F00();
void sub_141CA0A70(std::int64_t ms);
std::int64_t sub_141C88B20(std::uintptr_t sys, std::uintptr_t snd);
void sub_141C97A20(std::int64_t* pool, std::uintptr_t ptr, const char* file, std::int64_t line);
void sub_141CA04F0(std::uintptr_t crit);
void sub_141CA0570(std::uintptr_t crit);
void sub_141C8E710(std::uintptr_t parent, std::uint32_t idx, std::uintptr_t val, std::uint8_t flag);
}

// 0x141C8E310 (1341B) [IDA 0x141C8D710]
std::int64_t FmodSoundRelease(std::uintptr_t snd, std::int8_t free_self) {
    static constexpr const char* kSrcFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_soundi.cpp";

    std::uint32_t flags = w98_at<std::uint32_t>(snd, 80);
    if (flags & 0x20u) return 36;
    if (flags & 0x100u) return 68;
    if (flags & 0x200u) return 69;

    std::uintptr_t shared = w98_at<std::uintptr_t>(snd, 176);
    if (shared && shared == snd) {
        std::uintptr_t parent = w98_at<std::uintptr_t>(snd, 192);
        if (parent && (w98_at<std::uint8_t>(parent, 80) & 0x20u) == 0) return 73;
    }

    w98_at<std::uint32_t>(snd, 80) = flags | 0x20u;
    std::uintptr_t codec = w98_at<std::uintptr_t>(snd, 88);
    if (codec && w98_at<std::uintptr_t>(codec, 480)) sub_141CA1F00();

    while ((w98_at<std::uint32_t>(snd, 440) & 0xFFFFFFFDu) != 0 ||
           (w98_at<std::uint8_t>(snd, 80) & 1u) != 0) {
        sub_141CA0A70(2);
    }

    if (std::uintptr_t sys = w98_at<std::uintptr_t>(snd, 392)) {
        std::int64_t res = sub_141C88B20(sys, snd);
        if (static_cast<std::int32_t>(res)) return res;
    }

    if (std::uintptr_t sync_head = w98_at<std::uintptr_t>(snd, 408)) {
        while (w98_at<std::uintptr_t>(sync_head, 0) != w98_at<std::uintptr_t>(snd, 416)) {
            std::uintptr_t node = w98_at<std::uintptr_t>(sync_head, 0);
            if (node && w98_at<std::uintptr_t>(node, 40) == snd) {
                std::uintptr_t next = w98_at<std::uintptr_t>(node, 0);
                std::uintptr_t prev = w98_at<std::uintptr_t>(node, 8);
                w98_at<std::uintptr_t>(prev, 0) = next;
                w98_at<std::uintptr_t>(next, 8) = prev;
                w98_at<std::uintptr_t>(node, 8) = node;
                w98_at<std::uintptr_t>(node, 0) = node;
                w98_at<std::int32_t>(node, 24) = -1;
                w98_at<std::uintptr_t>(node, 16) = 0;
                if (!w98_at<std::int32_t>(node, 56)) {
                    sub_141C97A20(off_142BCD7B0[1], node, kSrcFile, 3231);
                }
                --w98_at<std::int32_t>(snd, 404);
            }
            sync_head = w98_at<std::uintptr_t>(snd, 408);
        }
        sub_141C97A20(off_142BCD7B0[1], sync_head, kSrcFile, 739);
        w98_at<std::uintptr_t>(snd, 408) = 0;
        w98_at<std::uintptr_t>(snd, 416) = 0;
    }

    if (std::uintptr_t p424 = w98_at<std::uintptr_t>(snd, 424)) {
        sub_141C97A20(off_142BCD7B0[1], p424, kSrcFile, 746);
        w98_at<std::uintptr_t>(snd, 424) = 0;
    }

    std::uintptr_t orig_codec = w98_at<std::uintptr_t>(snd, 88);
    std::uintptr_t orig_buf = 0;
    std::uintptr_t orig_432 = w98_at<std::uintptr_t>(snd, 432);

    using IsStreamFn = std::uint8_t (*)(std::uintptr_t);
    if (w98_at<IsStreamFn>(w98_at<std::uintptr_t>(snd, 0), 16)(snd)) {
        std::uintptr_t c = w98_at<std::uintptr_t>(snd, 88);
        if (c) {
            std::uintptr_t parent = w98_at<std::uintptr_t>(snd, 192);
            if (!parent || parent == snd || c != w98_at<std::uintptr_t>(parent, 88)) {
                if (std::uintptr_t sbuf = w98_at<std::uintptr_t>(snd, 552)) {
                    w98_at<std::uint8_t>(sbuf, 144) = 1;
                    std::uint32_t f = w98_at<std::uint32_t>(snd, 80);
                    if ((f & 4u) == 0) w98_at<std::uint32_t>(snd, 80) = f | 0x40u;
                }
                std::uintptr_t sys = w98_at<std::uintptr_t>(snd, 392);
                if ((w98_at<std::uint8_t>(sys, 48) & 1u) == 0 &&
                    (w98_at<std::uintptr_t>(snd, 528) != snd + 528 || w98_at<std::uintptr_t>(snd, 536) != snd + 528) &&
                    (w98_at<std::uint8_t>(snd, 80) & 0x40u) == 0) {
                    while ((w98_at<std::uint8_t>(snd, 80) & 0x40u) == 0) {
                        sub_141CA0A70(2);
                    }
                    sys = w98_at<std::uintptr_t>(snd, 392);
                }
                sub_141CA04F0(w98_at<std::uintptr_t>(sys, 40224));
                std::uintptr_t snext = w98_at<std::uintptr_t>(snd, 528);
                std::uintptr_t sprev = w98_at<std::uintptr_t>(snd, 536);
                w98_at<std::uintptr_t>(sprev, 0) = snext;
                w98_at<std::uintptr_t>(snext, 8) = sprev;
                w98_at<std::uintptr_t>(snd, 544) = 0;
                w98_at<std::uintptr_t>(snd, 536) = snd + 528;
                w98_at<std::uintptr_t>(snd, 528) = snd + 528;
                sub_141CA0570(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(snd, 392), 40224));

                orig_buf = w98_at<std::uintptr_t>(snd, 552);
                if (std::uintptr_t sub_snd = w98_at<std::uintptr_t>(snd, 560)) {
                    w98_at<std::uintptr_t>(sub_snd, 88) = 0;
                    using RelFn = void (*)(std::uintptr_t, std::uint8_t);
                    w98_at<RelFn>(w98_at<std::uintptr_t>(sub_snd, 0), 40)(sub_snd, 1);
                    w98_at<std::uintptr_t>(snd, 560) = 0;
                }
            }
        }
    }

    std::int32_t num_subs = w98_at<std::int32_t>(snd, 184);
    if (num_subs && w98_at<std::uintptr_t>(snd, 168)) {
        if (w98_at<std::int32_t>(snd, 188) && num_subs > 0) {
            for (std::int32_t i = 0; i < w98_at<std::int32_t>(snd, 184); ++i) {
                std::uintptr_t arr = w98_at<std::uintptr_t>(snd, 168);
                std::uintptr_t child = w98_at<std::uintptr_t>(arr, 8LL * i);
                if (!child) continue;
                if (w98_at<std::uintptr_t>(child, 88) == orig_codec) w98_at<std::uintptr_t>(child, 88) = 0;
                if (w98_at<std::uintptr_t>(child, 432) == orig_432) w98_at<std::uintptr_t>(child, 432) = 0;
                if (w98_at<IsStreamFn>(w98_at<std::uintptr_t>(child, 0), 16)(child)) {
                    if (w98_at<std::uintptr_t>(child, 552) == orig_buf) w98_at<std::uintptr_t>(child, 552) = 0;
                }
                if (w98_at<std::uintptr_t>(child, 176)) {
                    for (std::int32_t j = i + 1; j < w98_at<std::int32_t>(snd, 184); ++j) {
                        std::uintptr_t a2 = w98_at<std::uintptr_t>(snd, 168);
                        if (w98_at<std::uintptr_t>(a2, 8LL * j) == child) {
                            w98_at<std::uintptr_t>(a2, 8LL * j) = 0;
                        }
                    }
                }
                using RelFn = void (*)(std::uintptr_t, std::uint8_t);
                w98_at<RelFn>(w98_at<std::uintptr_t>(child, 0), 40)(child, 1);
                w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(snd, 168), 8LL * i) = 0;
            }
        }
        sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(snd, 168), kSrcFile, 869);
        w98_at<std::uintptr_t>(snd, 168) = 0;
        if (std::uintptr_t p176 = w98_at<std::uintptr_t>(snd, 176)) {
            sub_141C97A20(off_142BCD7B0[1], p176, kSrcFile, 874);
            w98_at<std::uintptr_t>(snd, 176) = 0;
        }
    }

    if (std::uintptr_t c = w98_at<std::uintptr_t>(snd, 88)) {
        std::uintptr_t parent = w98_at<std::uintptr_t>(snd, 192);
        if (!parent || parent == snd || c != w98_at<std::uintptr_t>(parent, 88)) {
            using DtorFn = void (*)(std::uintptr_t);
            w98_at<DtorFn>(w98_at<std::uintptr_t>(c, 0), 0)(c);
            w98_at<std::uintptr_t>(snd, 88) = 0;
        }
    }

    if (w98_at<IsStreamFn>(w98_at<std::uintptr_t>(snd, 0), 16)(snd)) {
        std::uintptr_t parent = w98_at<std::uintptr_t>(snd, 192);
        if (parent && w98_at<std::uintptr_t>(parent, 552) == w98_at<std::uintptr_t>(snd, 552)) {
            w98_at<std::uintptr_t>(snd, 552) = 0;
        }
        if (std::uintptr_t sbuf = w98_at<std::uintptr_t>(snd, 552)) {
            sub_141C97A20(off_142BCD7B0[1], sbuf, kSrcFile, 906);
            w98_at<std::uintptr_t>(snd, 552) = 0;
        }
    }

    if (std::uintptr_t p432 = w98_at<std::uintptr_t>(snd, 432)) {
        std::uintptr_t parent = w98_at<std::uintptr_t>(snd, 192);
        if (!parent || w98_at<std::uintptr_t>(parent, 432) != p432) {
            sub_141C97A20(off_142BCD7B0[1], p432, kSrcFile, 916);
        }
        w98_at<std::uintptr_t>(snd, 432) = 0;
    }

    if (std::uintptr_t parent = w98_at<std::uintptr_t>(snd, 192)) {
        std::int32_t cnt = w98_at<std::int32_t>(parent, 184);
        std::uintptr_t arr = w98_at<std::uintptr_t>(parent, 168);
        for (std::int32_t i = 0; i < cnt; ++i) {
            if (arr && w98_at<std::uintptr_t>(arr, 8LL * i) == snd) {
                sub_141C8E710(parent, static_cast<std::uint32_t>(i), 0, 1);
                break;
            }
        }
    }

    if (std::uintptr_t p208 = w98_at<std::uintptr_t>(snd, 208)) {
        sub_141C97A20(off_142BCD7B0[1], p208, kSrcFile, 941);
        w98_at<std::uintptr_t>(snd, 208) = 0;
    }
    if (std::uintptr_t p48 = w98_at<std::uintptr_t>(snd, 48)) {
        sub_141C97A20(off_142BCD7B0[1], p48, kSrcFile, 948);
        w98_at<std::uintptr_t>(snd, 48) = 0;
    }

    sub_141CA04F0(qword_143254DA8);
    {
        std::uintptr_t next = w98_at<std::uintptr_t>(snd, 8);
        std::uintptr_t prev = w98_at<std::uintptr_t>(snd, 16);
        w98_at<std::uintptr_t>(prev, 0) = next;
        w98_at<std::uintptr_t>(next, 8) = prev;
        w98_at<std::uintptr_t>(snd, 16) = snd + 8;
        w98_at<std::uintptr_t>(snd, 8) = snd + 8;
        w98_at<std::uintptr_t>(snd, 24) = 0;
    }
    {
        std::uintptr_t next = w98_at<std::uintptr_t>(snd, 456);
        std::uintptr_t prev = w98_at<std::uintptr_t>(snd, 464);
        w98_at<std::uintptr_t>(prev, 0) = next;
        w98_at<std::uintptr_t>(next, 8) = prev;
        w98_at<std::uintptr_t>(snd, 464) = snd + 456;
        w98_at<std::uintptr_t>(snd, 456) = snd + 456;
        w98_at<std::uintptr_t>(snd, 472) = 0;
    }
    sub_141CA0570(qword_143254DA8);

    if (free_self && !w98_at<std::uintptr_t>(snd, 176)) {
        sub_141C97A20(off_142BCD7B0[1], snd, kSrcFile, 963);
    }
    return 0;
}
