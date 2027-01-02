#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

template <typename T>
inline T& w101ui_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using W101Cmp648 = std::uint8_t (*)(std::uintptr_t, std::uintptr_t);

inline std::uintptr_t w101ui_med3(std::uintptr_t a, std::uintptr_t b, std::uintptr_t c, W101Cmp648 cmp) {
    if (cmp(a, b)) {
        if (cmp(b, c)) return b;
        return cmp(a, c) ? c : a;
    }
    if (cmp(a, c)) return a;
    return cmp(b, c) ? c : b;
}

inline void w101ui_swap648(std::uintptr_t a, std::uintptr_t b) {
    auto initSub = reinterpret_cast<void (*)(void*)>(0x140C4A3E0ULL);
    auto move648 = reinterpret_cast<void (*)(void*, std::uintptr_t)>(0x141896900ULL);
    auto dtor648 = reinterpret_cast<void (*)(void*)>(0x141896750ULL);

    alignas(8) std::uint8_t tmp[648];
    initSub(tmp + 8);
    for (int i = 0; i < 3; ++i) {
        initSub(tmp + 192 + 120 * i);
    }
    move648(tmp, a);
    move648(reinterpret_cast<void*>(a), b);
    move648(reinterpret_cast<void*>(b), reinterpret_cast<std::uintptr_t>(tmp));
    dtor648(tmp);
}

inline std::uint32_t w101ui_read_spell_eff_col(std::uintptr_t rec) {
    auto getMeta = reinterpret_cast<std::uintptr_t (*)()>(0x14071DB80ULL);
    auto getRecId = reinterpret_cast<std::int32_t (*)(std::uintptr_t, std::uintptr_t)>(0x140864340ULL);
    auto mapFind = reinterpret_cast<void (*)(std::uintptr_t, void*, std::int32_t*)>(0x14022E4A0ULL);

    std::uintptr_t meta = getMeta();
    std::uintptr_t sec = w101ui_at<std::uintptr_t>(meta, 320);
    if (sec != 0 &&
        (rec - w101ui_at<std::uintptr_t>(sec, 8)) <
            static_cast<std::uint64_t>(w101ui_at<std::uint32_t>(sec, 48) * w101ui_at<std::uint32_t>(sec, 64))) {
        const std::uint32_t* col = reinterpret_cast<const std::uint32_t*>(w101ui_at<std::uintptr_t>(getMeta(), 16));
        std::uint32_t comp = col[14];
        if (comp == 1) {
            std::uint32_t bitOff = col[15];
            std::uint32_t shift = 64U - col[16];
            return static_cast<std::uint32_t>((*reinterpret_cast<const std::uint64_t*>(rec + (bitOff >> 3)) << (shift - (bitOff & 7U))) >> shift);
        }
        if (comp == 2) {
            std::int32_t id = getRecId(getMeta(), rec);
            std::uintptr_t maps = w101ui_at<std::uintptr_t>(getMeta(), 88);
            struct FindRes {
                std::uintptr_t pad;
                std::uintptr_t entry;
            } res{0, 0};
            mapFind(maps + 80, &res, &id);
            std::uintptr_t slots = w101ui_at<std::uintptr_t>(maps, 88);
            std::uint64_t cap = w101ui_at<std::uint64_t>(maps, 80);
            return (res.entry == slots + 8ULL * cap) ? col[15] : w101ui_at<std::uint32_t>(res.entry, 4);
        }
        if (comp == 3) {
            std::uint32_t bitOff = col[15];
            std::uint8_t bw = static_cast<std::uint8_t>(col[16]);
            std::uint32_t palIdx = static_cast<std::uint32_t>(
                (*reinterpret_cast<const std::uint64_t*>(rec + (bitOff >> 3)) << (64U - bw - (bitOff & 7U))) >> (64U - bw));
            std::uintptr_t pal = w101ui_at<std::uintptr_t>(w101ui_at<std::uintptr_t>(getMeta(), 40), 48);
            return *reinterpret_cast<const std::uint32_t*>(pal + 4ULL * palIdx);
        }
        if (comp == 5) {
            std::uint32_t bw = col[16];
            std::uint32_t bitOff = col[15];
            std::uint32_t raw = static_cast<std::uint32_t>(
                (*reinterpret_cast<const std::uint64_t*>(rec + (bitOff >> 3)) << (64U - bw - (bitOff & 7U))) >> (64U - static_cast<std::uint8_t>(bw)));
            std::int32_t signBit = 1 << (bw - 1);
            return static_cast<std::uint32_t>((static_cast<std::int32_t>(raw) ^ signBit) - signBit);
        }
        return 0;
    }

    std::uintptr_t offs = w101ui_at<std::uintptr_t>(w101ui_at<std::uintptr_t>(getMeta(), 8), 32);
    return *reinterpret_cast<const std::uint32_t*>(rec + *reinterpret_cast<const std::uint32_t*>(offs + 8));
}

} // namespace

// 0x141894DB0 (1958B) - AuctionItemIntrosort648
std::int64_t AuctionItemIntrosort648(
    std::uintptr_t first,
    std::uintptr_t last,
    std::int64_t depthLimit,
    W101Cmp648 cmp) {
    auto initSub = reinterpret_cast<void (*)(void*)>(0x140C4A3E0ULL);
    auto move648 = reinterpret_cast<void (*)(void*, std::uintptr_t)>(0x141896900ULL);
    auto heapsort648 = reinterpret_cast<std::int64_t (*)(std::uintptr_t, std::uintptr_t, W101Cmp648)>(0x141895B90ULL);
    auto freeMem = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
    auto dtorHead = reinterpret_cast<std::int64_t (*)(void*)>(0x1406DB640ULL);

    constexpr std::ptrdiff_t kStride = 648;
    constexpr std::ptrdiff_t kInsertThreshold = 33 * kStride; // 21384

    while (static_cast<std::ptrdiff_t>(last - first) >= kInsertThreshold && depthLimit > 0) {
        std::uintptr_t back = last - kStride;
        std::ptrdiff_t count = static_cast<std::ptrdiff_t>(last - first) / kStride;
        std::uintptr_t mid = first + (count / 2) * kStride;
        std::ptrdiff_t step = (count / 8) * kStride;

        std::uintptr_t m1 = w101ui_med3(first, first + step, first + 2 * step, cmp);
        std::uintptr_t m2 = w101ui_med3(mid - step, mid, mid + step, cmp);
        std::uintptr_t m3 = w101ui_med3(back - 2 * step, back - step, back, cmp);
        std::uintptr_t pivot = w101ui_med3(m1, m2, m3, cmp);

        w101ui_swap648(pivot, back);

        std::uintptr_t eqLeft = first;
        std::uintptr_t eqRight = back;
        std::uintptr_t lo = first;
        std::uintptr_t hi = back;

        while (true) {
            while (cmp(lo, back)) {
                lo += kStride;
            }
            do {
                hi -= kStride;
            } while (cmp(back, hi) && hi != first);

            if (lo >= hi) {
                break;
            }
            w101ui_swap648(lo, hi);
            if (!cmp(lo, back) && !cmp(back, lo)) {
                w101ui_swap648(eqLeft, lo);
                eqLeft += kStride;
            }
            if (!cmp(back, hi) && !cmp(hi, back)) {
                eqRight -= kStride;
                w101ui_swap648(hi, eqRight);
            }
            lo += kStride;
        }

        w101ui_swap648(lo, back);

        std::uintptr_t leftEnd = lo - kStride;
        std::uintptr_t rightStart = lo + kStride;
        for (std::uintptr_t k = first; k + kStride < eqLeft; k += kStride) {
            w101ui_swap648(k, leftEnd);
            leftEnd -= kStride;
        }
        for (std::uintptr_t k = back - kStride; k > eqRight; k -= kStride) {
            w101ui_swap648(rightStart, k);
            rightStart += kStride;
        }

        depthLimit >>= 1;
        AuctionItemIntrosort648(first, leftEnd + kStride, depthLimit, cmp);
        first = rightStart;
    }

    if (static_cast<std::ptrdiff_t>(last - first) >= kInsertThreshold) {
        return heapsort648(first, last, cmp);
    }

    std::int64_t res = static_cast<std::int64_t>(last - first);
    if (last > first) {
        for (std::uintptr_t cur = first + kStride; cur != last; cur += kStride) {
            alignas(8) std::uint8_t tmp[648];
            initSub(tmp + 8);
            for (int i = 0; i < 3; ++i) {
                initSub(tmp + 192 + 120 * i);
            }
            move648(tmp, cur);

            std::uintptr_t hole = cur;
            while (hole != first && cmp(reinterpret_cast<std::uintptr_t>(tmp), hole - kStride)) {
                move648(reinterpret_cast<void*>(hole), hole - kStride);
                hole -= kStride;
            }
            move648(reinterpret_cast<void*>(hole), reinterpret_cast<std::uintptr_t>(tmp));

            std::uintptr_t tail = reinterpret_cast<std::uintptr_t>(tmp) + 624;
            for (int i = 0; i < 3; ++i) {
                tail -= 120;
                if (w101ui_at<std::int64_t>(tail, 16) >= 0) {
                    freeMem(w101ui_at<std::uintptr_t>(tail, 0), 0x142BE7368ULL, 4294967290ULL);
                    w101ui_at<std::uintptr_t>(tail, 0) = 0;
                }
                if (w101ui_at<std::int64_t>(tail, -8) >= 0) {
                    freeMem(w101ui_at<std::uintptr_t>(tail, -24), 0x142BEE740ULL, 4294967290ULL);
                    w101ui_at<std::uintptr_t>(tail, -24) = 0;
                }
                if (w101ui_at<std::int64_t>(tail, -40) >= 0) {
                    freeMem(w101ui_at<std::uintptr_t>(tail, -56), 0x142BE7C68ULL, 4294967290ULL);
                    w101ui_at<std::uintptr_t>(tail, -56) = 0;
                }
            }
            res = dtorHead(tmp + 8);
        }
    }
    return res;
}

// 0x14182E6A0 (1954B) - TrainerRefreshServiceStates
std::int64_t TrainerRefreshServiceStates(std::uintptr_t arg1, std::uintptr_t arg2) {
    auto getPlayer = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t)>(0x1412696F0ULL);
    auto getSpellEffects = reinterpret_cast<std::uintptr_t (*)(std::uint32_t, std::uint32_t*)>(0x1411077E0ULL);
    auto getMeta = reinterpret_cast<std::uintptr_t (*)()>(0x14071DB80ULL);
    auto getEffType = reinterpret_cast<std::uint32_t (*)(std::uintptr_t)>(0x1410B9060ULL);
    auto evalEffVal = reinterpret_cast<void (*)(std::uintptr_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, std::int32_t*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t)>(0x1410CC650ULL);
    auto getEffSubtype = reinterpret_cast<std::uint16_t (*)(std::uintptr_t, std::int64_t)>(0x1410AE880ULL);
    auto getEffTrigger = reinterpret_cast<std::uint32_t (*)(std::uintptr_t)>(0x1410B8180ULL);
    auto hasKnownSpell = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uint32_t)>(0x1412D7FB0ULL);
    auto hasPetSpell = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uint32_t, std::int64_t)>(0x1412D8040ULL);
    auto isSpellLearned = reinterpret_cast<std::uint8_t (*)(std::uint32_t)>(0x1416569A0ULL);
    auto sortServices = reinterpret_cast<void (*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0x14182D550ULL);
    auto broadcastUpdate = reinterpret_cast<std::int64_t (*)()>(0x14109C8C0ULL);

    std::uint64_t trainerGuidHi = *reinterpret_cast<std::uint64_t*>(0x1431C3530ULL + 8);
    if ((trainerGuidHi >> 58) == 0) {
        return 0;
    }

    std::uintptr_t player = getPlayer(arg1, arg2);
    if (!player) {
        return 0;
    }

    std::uint32_t svcCount = *reinterpret_cast<std::uint32_t*>(0x1431C2D0CULL);
    std::uintptr_t* svcArr = *reinterpret_cast<std::uintptr_t**>(0x1431C3548ULL);
    const std::uint32_t* effFieldOffs = reinterpret_cast<const std::uint32_t*>(0x1426F7F30ULL);

    for (std::uint32_t i = 0; i < svcCount; ++i) {
        std::uintptr_t svc = svcArr[i];
        std::uint32_t spellId = w101ui_at<std::uint32_t>(svc, 0);
        if (spellId == 0xFFFFFFFFU) {
            continue;
        }

        std::uint32_t effCount = 0;
        std::uintptr_t effList = getSpellEffects(spellId, &effCount);
        w101ui_at<std::uint8_t>(svc, 36) = 1;

        bool taughtCustom = false;
        std::int32_t reqChecked = 0;
        std::int32_t reqMet = 0;

        for (std::uint32_t e = 0; e < effCount; ++e) {
            std::uintptr_t effRec = *reinterpret_cast<std::uintptr_t*>(w101ui_at<std::uintptr_t>(effList, 8) + 8ULL * e);
            if (!effRec || w101ui_read_spell_eff_col(effRec) == 0) {
                continue;
            }
            std::uint32_t effType = getEffType(effRec);
            if (effType == 44) {
                std::uint8_t dummyOut[8]{};
                std::int32_t neededRank = 0;
                evalEffVal(player, -2, 0, spellId, e, dummyOut, &neededRank, 0, 0, 0, 0, 0);
                ++reqChecked;

                std::uint32_t skillId = 0;
                std::uintptr_t sec = w101ui_at<std::uintptr_t>(getMeta(), 320);
                if (sec != 0 &&
                    (effRec - w101ui_at<std::uintptr_t>(sec, 8)) <
                        static_cast<std::uint64_t>(w101ui_at<std::uint32_t>(sec, 48) * w101ui_at<std::uint32_t>(sec, 64))) {
                    std::uintptr_t col = w101ui_at<std::uintptr_t>(getMeta(), 16);
                    if (w101ui_at<std::uint32_t>(col, 584) == 4) {
                        std::uint32_t bo = w101ui_at<std::uint32_t>(col, 588);
                        std::uint8_t bw = w101ui_at<std::uint8_t>(col, 592);
                        std::uint32_t idx = static_cast<std::uint32_t>(
                            (*reinterpret_cast<const std::uint64_t*>(effRec + (bo >> 3)) << (64U - bw - (bo & 7U))) >> (64U - bw));
                        std::uintptr_t pal = w101ui_at<std::uintptr_t>(w101ui_at<std::uintptr_t>(getMeta(), 64), 192);
                        skillId = *reinterpret_cast<const std::uint32_t*>(pal + 8ULL * idx);
                    }
                } else {
                    skillId = *reinterpret_cast<const std::uint32_t*>(effRec + effFieldOffs[24]);
                }

                std::uintptr_t skillBlk = w101ui_at<std::uintptr_t>(player, 73400);
                for (std::uint32_t s = 0; s < 256; ++s) {
                    if (w101ui_at<std::uint16_t>(skillBlk, 2180 + 2LL * s) == skillId) {
                        if (w101ui_at<std::uint16_t>(skillBlk, 2692 + 2LL * s) >= neededRank) {
                            ++reqMet;
                        }
                        break;
                    }
                }
                continue;
            }

            std::uint32_t checkSpell = 0;
            if (effType != 36 || getEffSubtype(effRec, 0) == 5) {
                if (taughtCustom) {
                    continue;
                }
                checkSpell = spellId;
            } else {
                taughtCustom = true;
                checkSpell = getEffTrigger(effRec);
            }

            ++reqChecked;
            if (hasKnownSpell(player, checkSpell) || hasPetSpell(player, checkSpell, 0)) {
                ++reqMet;
            }
            if (checkSpell == spellId) {
                break;
            }
        }

        if (reqChecked > 0 && reqMet == reqChecked) {
            w101ui_at<std::uint8_t>(svc, 36) = 0;
        }

        if (w101ui_at<std::uint8_t>(svc, 36) == 1) {
            std::int32_t reqSkill = w101ui_at<std::int32_t>(svc, 16);
            if (reqSkill != 0) {
                std::uintptr_t skillBlk = w101ui_at<std::uintptr_t>(player, 73400);
                for (std::uint32_t s = 0; s < 256; ++s) {
                    if (w101ui_at<std::uint16_t>(skillBlk, 2180 + 2LL * s) == static_cast<std::uint32_t>(reqSkill)) {
                        std::int32_t curRank = w101ui_at<std::uint16_t>(skillBlk, 3204 + 2LL * s);
                        if (curRank != 0) {
                            curRank += w101ui_at<std::uint16_t>(skillBlk, 5252 + 2LL * s);
                        }
                        if (curRank < w101ui_at<std::int32_t>(svc, 20)) {
                            w101ui_at<std::uint8_t>(svc, 36) = 2;
                        }
                        break;
                    }
                }
            }

            if (w101ui_at<std::uint8_t>(svc, 36) == 1) {
                bool prereqOk = true;
                for (int r = 0; r < 3; ++r) {
                    std::uint32_t reqSp = w101ui_at<std::uint32_t>(svc, 24 + 4LL * r);
                    if (reqSp != 0 && !hasKnownSpell(player, reqSp) && !hasPetSpell(player, reqSp, 0)) {
                        prereqOk = false;
                        break;
                    }
                }
                if (isSpellLearned(spellId)) {
                    w101ui_at<std::uint8_t>(svc, 36) = 0;
                } else if (prereqOk) {
                    std::uint8_t reqLvl = w101ui_at<std::uint8_t>(svc, 12);
                    if (reqLvl > 1 && w101ui_at<std::int32_t>(w101ui_at<std::uintptr_t>(player, 392), 292) < reqLvl) {
                        w101ui_at<std::uint8_t>(svc, 36) = 2;
                    }
                } else {
                    w101ui_at<std::uint8_t>(svc, 36) = 2;
                }
            }
        }
    }

    std::uint32_t catCount = *reinterpret_cast<std::uint32_t*>(0x1431C2D14ULL);
    std::uintptr_t* catArr = *reinterpret_cast<std::uintptr_t**>(0x1431C3568ULL);
    for (std::uint32_t j = 0; j < catCount; ++j) {
        std::uintptr_t cat = catArr[j];
        w101ui_at<std::uint64_t>(cat, 4) = 0;
        w101ui_at<std::uint64_t>(cat, 12) = 0;
        w101ui_at<std::uint64_t>(cat, 20) = 0;
    }

    std::uint32_t trainerType = *reinterpret_cast<std::uint32_t*>(0x1431C2D04ULL);
    for (std::uint32_t k = 0; k < svcCount; ++k) {
        std::uintptr_t svc = svcArr[k];
        if (w101ui_at<std::uint32_t>(svc, 0) == 0xFFFFFFFFU) {
            continue;
        }
        if (trainerType == 1 && w101ui_at<std::uint8_t>(svc, 36) == 0) {
            w101ui_at<std::int32_t>(svc, 4) = -1;
        }
        std::uint32_t catKey = w101ui_at<std::uint32_t>(svc, 4);
        for (std::uint32_t j = 0; j < catCount; ++j) {
            if (w101ui_at<std::uint32_t>(catArr[j], 0) == catKey) {
                std::uint8_t st = w101ui_at<std::uint8_t>(svc, 36);
                ++w101ui_at<std::uint32_t>(catArr[j], 4 + 4LL * st);
                break;
            }
        }
    }

    sortServices(0, 0, catCount, 0);
    return broadcastUpdate();
}

} // namespace wow
