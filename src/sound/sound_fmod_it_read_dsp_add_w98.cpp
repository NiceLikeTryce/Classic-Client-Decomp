// Wave 98: FMOD CodecIT::readInternal & DSPI::addInput (Tier 5 sound - 15,266B)
#include "wow/sound.h"
#include <cstdint>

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
void sub_141CA04F0(std::int64_t crit);
void sub_141CA0570(std::int64_t crit);
std::uint32_t sub_141CF7300(std::int64_t codec, std::uint8_t flag);

std::uint32_t sub_141CDD030(std::int64_t pool, std::int64_t* out_conn, std::uint8_t flag);
void fmod_channel_diff_mixer_reset(std::int64_t conn);
void sub_141C81830(std::int64_t sys, std::uint8_t flag, std::int64_t a3);
}

static std::uint32_t w98_fmod_bytes_to_samples(std::int32_t fmt, std::uint32_t bytes, std::uint32_t ch) {
    if (!ch) return 0;
    std::uint32_t s = 0;
    switch (fmt) {
        case 1: s = bytes; break;
        case 2: s = bytes >> 1; break;
        case 3: s = bytes / 3; break;
        case 4:
        case 5: s = bytes >> 2; break;
        case 6: s = (14 * bytes) >> 3; break;
        case 7: s = (bytes << 6) / 36; break;
        case 8:
        case 9: s = (28 * bytes) >> 4; break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15: return bytes;
        default: return 0;
    }
    return s / ch;
}

static std::uint32_t w98_fmod_samples_to_bytes(std::int32_t fmt, std::uint32_t samples, std::uint32_t ch) {
    std::uint32_t b = 0;
    switch (fmt) {
        case 1: b = samples; break;
        case 2: b = 2 * samples; break;
        case 3: b = 3 * samples; break;
        case 4:
        case 5: b = 4 * samples; break;
        case 6: b = ((samples + 13) / 14) * 8; break;
        case 7: b = 36 * ((samples + 63) >> 6); break;
        case 8:
        case 9: b = ((samples + 27) / 28) * 16; break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15: return samples;
        default: return 0;
    }
    return ch * b;
}

// 0x141CF7599 (8516B) [IDA 0x141CF6999]
std::uint32_t FmodCodecItRead(std::int64_t a1, std::uintptr_t a2, std::uint32_t a3, std::uint32_t* a4) {
    std::uintptr_t c = static_cast<std::uintptr_t>(a1);
    std::uintptr_t sys = w98_at<std::uintptr_t>(c, 40);
    std::int64_t crit0 = w98_at<std::int64_t>(sys, 3080);
    std::int64_t crit1 = w98_at<std::int64_t>(sys, 8400);
    std::uintptr_t wf = w98_at<std::uintptr_t>(c, 64);
    std::uint32_t ch = w98_at<std::uint32_t>(wf, 260);
    std::uint32_t total_samples = w98_fmod_bytes_to_samples(w98_at<std::int32_t>(wf, 256), a3, ch);

    if (!w98_at<std::uint8_t>(c, 2808) || w98_at<float>(c, 2788) == 0.0f) {
        if (a4) *a4 = a3;
        return 0;
    }

    std::uint32_t rem_tick = w98_at<std::uint32_t>(c, 1888);
    std::uint32_t done = 0;
    std::uintptr_t dst = a2;

    while (done < total_samples) {
        if (!rem_tick) {
            std::uint32_t err = sub_141CF7300(a1, 1);
            if (err) return err;
            rem_tick = w98_at<std::uint32_t>(c, 1892);
        }
        std::uint32_t chunk = total_samples - done;
        if (rem_tick < chunk) chunk = rem_tick;

        sub_141CA04F0(crit0);
        sub_141CA04F0(crit1);
        if (a2) {
            std::uintptr_t mix = w98_at<std::uintptr_t>(c, 17880);
            using read_t = std::uint32_t (*)(std::uintptr_t, std::uintptr_t, std::uint32_t*, std::int64_t, std::int32_t, std::uint32_t);
            std::uint32_t err = w98_at<read_t>(w98_at<std::uintptr_t>(mix, 0), 24)(
                mix, dst, &chunk, 1000, 2, w98_at<std::uint32_t>(c, 1900));
            if (err) {
                sub_141CA0570(crit1);
                sub_141CA0570(crit0);
                return err;
            }
            ++w98_at<std::uint32_t>(c, 1900);
        }
        std::uint32_t adv = w98_fmod_samples_to_bytes(
            w98_at<std::int32_t>(w98_at<std::uintptr_t>(c, 64), 256), chunk, ch);
        sub_141CA0570(crit1);
        sub_141CA0570(crit0);

        done += chunk;
        rem_tick -= chunk;
        dst += adv;
    }

    w98_at<std::uint32_t>(c, 1888) = rem_tick;
    if (a4) *a4 = a3;
    return 0;
}

// 0x141C9B9CF (6750B) [IDA 0x141C9ADCF]
std::uint32_t FmodDspAddInput(std::int64_t a1, std::int64_t a2, std::int64_t* a3) {
    std::uintptr_t dst = static_cast<std::uintptr_t>(a1);
    std::uintptr_t sys = w98_at<std::uintptr_t>(dst, 40);
    if (!sys) return 79;
    if (!a2) return 37;

    std::uintptr_t src = static_cast<std::uintptr_t>(a2);
    if ((w98_at<std::int32_t>(dst, 356) == 11 && w98_at<std::int32_t>(src, 140)) ||
        w98_at<std::int32_t>(src, 356) == 9) {
        return 14;
    }

    std::int64_t conn = 0;
    std::uint32_t err = sub_141CDD030(static_cast<std::int64_t>(sys + 3192), &conn, 1);
    if (err) return err;

    fmod_channel_diff_mixer_reset(conn);
    std::int64_t crit = w98_at<std::int64_t>(w98_at<std::uintptr_t>(dst, 40), 8400);
    sub_141CA04F0(crit);

    sys = w98_at<std::uintptr_t>(dst, 40);
    if (w98_at<std::uintptr_t>(sys, 37136) == sys + 37136 &&
        w98_at<std::uintptr_t>(sys, 37144) == sys + 37136) {
        sub_141C81830(static_cast<std::int64_t>(sys), 1, 0);
        sys = w98_at<std::uintptr_t>(dst, 40);
    }

    std::uintptr_t node = w98_at<std::uintptr_t>(sys, 37136);
    std::uintptr_t n_next = w98_at<std::uintptr_t>(node, 0);
    std::uintptr_t n_prev = w98_at<std::uintptr_t>(node, 8);
    w98_at<std::uintptr_t>(n_prev, 0) = n_next;
    w98_at<std::uintptr_t>(n_next, 8) = n_prev;
    w98_at<std::uintptr_t>(node, 8) = node;
    w98_at<std::uintptr_t>(node, 0) = node;
    w98_at<std::int64_t>(node, 16) = 0;

    std::uintptr_t q_head = w98_at<std::uintptr_t>(dst, 40) + 37080;
    std::uintptr_t q_tail = w98_at<std::uintptr_t>(q_head, 8);
    w98_at<std::uintptr_t>(node, 8) = q_tail;
    w98_at<std::uintptr_t>(node, 0) = q_head;
    w98_at<std::uintptr_t>(q_head, 8) = node;
    w98_at<std::uintptr_t>(q_tail, 0) = node;

    w98_at<std::int64_t>(node, 24) = a1;
    w98_at<std::int64_t>(node, 32) = a2;
    w98_at<std::int64_t>(node, 40) = conn;
    w98_at<std::int32_t>(node, 48) = 1;

    sub_141CA0570(w98_at<std::int64_t>(w98_at<std::uintptr_t>(dst, 40), 8400));
    if (a3) *a3 = conn;
    return 0;
}
