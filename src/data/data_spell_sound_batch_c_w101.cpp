#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101dc_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline std::uint64_t w101dc_hash64(std::uint64_t h) {
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline std::uint8_t w101dc_read_type_u8(std::uintptr_t rec) {
    auto getMeta = reinterpret_cast<std::uintptr_t (*)()>(0x140798A90ULL);
    auto getRecId = reinterpret_cast<std::int32_t (*)(std::uintptr_t, std::uintptr_t)>(0x140864340ULL);

    std::uintptr_t meta = getMeta();
    std::uintptr_t sec = w101dc_at<std::uintptr_t>(meta, 320);
    if (sec != 0 &&
        (rec - w101dc_at<std::uintptr_t>(sec, 8)) <
            static_cast<std::uint64_t>(w101dc_at<std::uint32_t>(sec, 48) * w101dc_at<std::uint32_t>(sec, 64))) {
        std::uintptr_t col = w101dc_at<std::uintptr_t>(getMeta(), 16);
        std::uint32_t comp = w101dc_at<std::uint32_t>(col, 80);
        std::uint32_t bo = w101dc_at<std::uint32_t>(col, 84);
        std::uint32_t bw = w101dc_at<std::uint32_t>(col, 88);
        switch (comp) {
            case 1:
                return static_cast<std::uint8_t>((*reinterpret_cast<const std::uint64_t*>(rec + (bo >> 3)) << (64U - static_cast<std::uint8_t>(bw) - (bo & 7U))) >> (64U - static_cast<std::uint8_t>(bw)));
            case 2: {
                std::int32_t id = getRecId(getMeta(), rec);
                std::uint64_t key = static_cast<std::uint64_t>(static_cast<std::int64_t>(id));
                std::uintptr_t* maps = w101dc_at<std::uintptr_t*>(getMeta(), 88);
                std::uint64_t cap = maps[15];
                std::uintptr_t slots = maps[16];
                std::uint64_t mask = cap - 1ULL;
                std::uint64_t idx = mask & w101dc_hash64(key);
                std::uint64_t probe = 0;
                std::int32_t cur = *reinterpret_cast<const std::int32_t*>(slots + 8ULL * idx);
                std::uintptr_t found = slots + 8ULL * idx;
                if (cur == -2) {
                    found = slots + 8ULL * cap;
                } else {
                    std::uintptr_t hasTomb = maps[18];
                    while ((hasTomb && cur == -3) || cur != id) {
                        idx = mask & (++probe + idx);
                        cur = *reinterpret_cast<const std::int32_t*>(slots + 8ULL * idx);
                        found = slots + 8ULL * idx;
                        if (cur == -2) {
                            found = slots + 8ULL * cap;
                            break;
                        }
                    }
                }
                return (found == slots + 8ULL * cap) ? w101dc_at<std::uint8_t>(col, 84) : w101dc_at<std::uint8_t>(found, 4);
            }
            case 3: {
                std::uint32_t palIdx = static_cast<std::uint32_t>(
                    (*reinterpret_cast<const std::uint64_t*>(rec + (bo >> 3)) << (64U - static_cast<std::uint8_t>(bw) - (bo & 7U))) >> (64U - static_cast<std::uint8_t>(bw)));
                std::uintptr_t pal = w101dc_at<std::uintptr_t>(w101dc_at<std::uintptr_t>(getMeta(), 40), 72);
                return *reinterpret_cast<const std::uint8_t*>(pal + 4ULL * palIdx);
            }
            case 5: {
                std::uint32_t u = static_cast<std::uint32_t>(
                    (*reinterpret_cast<const std::uint64_t*>(rec + (bo >> 3)) << (64U - bw - (bo & 7U))) >> (64U - static_cast<std::uint8_t>(bw)));
                std::int32_t sb = 1 << (bw - 1);
                return static_cast<std::uint8_t>((static_cast<std::int32_t>(u) ^ sb) - sb);
            }
            default:
                return 0;
        }
    }
    std::uintptr_t offs = w101dc_at<std::uintptr_t>(w101dc_at<std::uintptr_t>(getMeta(), 8), 32);
    return *reinterpret_cast<const std::uint8_t*>(rec + *reinterpret_cast<const std::uint32_t*>(offs + 12));
}

inline std::int32_t w101dc_read_val_i32(std::uintptr_t rec) {
    auto getMeta = reinterpret_cast<std::uintptr_t (*)()>(0x140798A90ULL);
    auto getRecId = reinterpret_cast<std::int32_t (*)(std::uintptr_t, std::uintptr_t)>(0x140864340ULL);
    auto mapFind = reinterpret_cast<void (*)(std::uintptr_t, void*, std::int32_t*)>(0x14022E4A0ULL);

    std::uintptr_t meta = getMeta();
    std::uintptr_t sec = w101dc_at<std::uintptr_t>(meta, 320);
    if (sec != 0 &&
        (rec - w101dc_at<std::uintptr_t>(sec, 8)) <
            static_cast<std::uint64_t>(w101dc_at<std::uint32_t>(sec, 48) * w101dc_at<std::uint32_t>(sec, 64))) {
        std::uintptr_t col = w101dc_at<std::uintptr_t>(getMeta(), 16);
        std::uint32_t comp = w101dc_at<std::uint32_t>(col, 104);
        std::uint32_t bo = w101dc_at<std::uint32_t>(col, 108);
        std::uint32_t bw = w101dc_at<std::uint32_t>(col, 112);
        switch (comp) {
            case 1:
                return static_cast<std::int32_t>((*reinterpret_cast<const std::uint64_t*>(rec + (bo >> 3)) << (64U - static_cast<std::uint8_t>(bw) - (bo & 7U))) >> (64U - static_cast<std::uint8_t>(bw)));
            case 2: {
                std::int32_t id = getRecId(getMeta(), rec);
                std::uintptr_t maps = w101dc_at<std::uintptr_t>(getMeta(), 88);
                struct FindRes {
                    std::uintptr_t pad;
                    std::uintptr_t entry;
                } res{0, 0};
                mapFind(maps + 160, &res, &id);
                std::uintptr_t slots = w101dc_at<std::uintptr_t>(maps, 168);
                std::uint64_t cap = w101dc_at<std::uint64_t>(maps, 160);
                return (res.entry == slots + 8ULL * cap) ? w101dc_at<std::int32_t>(col, 108) : w101dc_at<std::int32_t>(res.entry, 4);
            }
            case 3: {
                std::uint32_t palIdx = static_cast<std::uint32_t>(
                    (*reinterpret_cast<const std::uint64_t*>(rec + (bo >> 3)) << (64U - static_cast<std::uint8_t>(bw) - (bo & 7U))) >> (64U - static_cast<std::uint8_t>(bw)));
                std::uintptr_t pal = w101dc_at<std::uintptr_t>(w101dc_at<std::uintptr_t>(getMeta(), 40), 96);
                return *reinterpret_cast<const std::int32_t*>(pal + 4ULL * palIdx);
            }
            case 5: {
                std::uint32_t u = static_cast<std::uint32_t>(
                    (*reinterpret_cast<const std::uint64_t*>(rec + (bo >> 3)) << (64U - bw - (bo & 7U))) >> (64U - static_cast<std::uint8_t>(bw)));
                std::int32_t sb = 1 << (bw - 1);
                return (static_cast<std::int32_t>(u) ^ sb) - sb;
            }
            default:
                return 0;
        }
    }
    std::uintptr_t offs = w101dc_at<std::uintptr_t>(w101dc_at<std::uintptr_t>(getMeta(), 8), 32);
    return *reinterpret_cast<const std::int32_t*>(rec + *reinterpret_cast<const std::uint32_t*>(offs + 16));
}

} // namespace

// 0x14143CEC0 (1934B) - Db2BuildWeaponTrailEffects
std::uint64_t Db2BuildWeaponTrailEffects(std::uintptr_t outList, std::uintptr_t spec) {
    auto clearArr = reinterpret_cast<std::uint64_t (*)(std::uintptr_t, std::int64_t)>(0x14143E050ULL);
    auto db2GetRecord = reinterpret_cast<std::uintptr_t (*)(void*, std::uint32_t, std::int64_t, void*)>(0x1408644B0ULL);
    auto readMode = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x1413A9A70ULL);
    auto readFlags = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x1413A9880ULL);
    auto setAlloc = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t, std::uintptr_t, void*)>(0x14143DC20ULL);
    auto growOne = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t, void*)>(0x14143DCE0ULL);
    auto readAltVal = reinterpret_cast<std::int32_t (*)(std::uintptr_t)>(0x14143A370ULL);

    if (!spec) {
        return clearArr(outList + 8, 0);
    }

    std::uint8_t tmpStatus[8]{};
    std::uintptr_t cfgRec = db2GetRecord(reinterpret_cast<void*>(0x142CE81D0ULL), w101dc_at<std::uint32_t>(spec, 4), 0, tmpStatus);
    if (!cfgRec) {
        return clearArr(outList + 8, 0);
    }

    std::int32_t targetStartType = -1;
    std::int32_t targetEndType = -1;
    switch (readMode(cfgRec)) {
        case 2:
            targetStartType = 5;
            targetEndType = 2;
            break;
        case 3:
            targetStartType = 6;
            targetEndType = 3;
            break;
        case 4:
            targetStartType = 7;
            targetEndType = 4;
            break;
        default:
            break;
    }

    w101dc_at<std::uint8_t>(outList, 0) = readFlags(cfgRec) & 1U;
    std::uint32_t entryCount = w101dc_at<std::uint32_t>(spec, 40);
    std::uint32_t needCap = entryCount + w101dc_at<std::uint32_t>(outList, 8);
    if (needCap > w101dc_at<std::uint32_t>(outList, 24)) {
        setAlloc(outList + 8, needCap, 0x142C2BBE8ULL, _ReturnAddress());
    }

    std::uint64_t res = clearArr(outList + 8, 0);
    for (std::uint32_t i = 0; i < entryCount; ++i) {
        std::uintptr_t srcEntry = w101dc_at<std::uintptr_t>(spec, 48) + 56ULL * i;
        std::uintptr_t trailRec = db2GetRecord(reinterpret_cast<void*>(0x142D06590ULL), w101dc_at<std::uint32_t>(srcEntry, 48), 0, tmpStatus);
        res = trailRec;
        if (!trailRec) {
            continue;
        }

        growOne(outList + 8, 1, _ReturnAddress());
        std::uint32_t idx = w101dc_at<std::uint32_t>(outList, 8)++;
        std::uintptr_t dst = w101dc_at<std::uintptr_t>(outList, 16) + 32ULL * idx;
        w101dc_at<std::uint64_t>(dst, 0) = w101dc_at<std::uint64_t>(trailRec, 0);
        w101dc_at<std::uint32_t>(dst, 8) = w101dc_at<std::uint32_t>(trailRec, 8);
        w101dc_at<std::uint64_t>(dst, 12) = w101dc_at<std::uint64_t>(trailRec, 12);
        res = w101dc_at<std::uint32_t>(trailRec, 20);
        w101dc_at<std::uint32_t>(dst, 20) = static_cast<std::uint32_t>(res);
        w101dc_at<float>(dst, 24) = 1.0f;
        w101dc_at<float>(dst, 28) = 0.0f;

        std::uint32_t paramCount = w101dc_at<std::uint32_t>(srcEntry, 16);
        for (std::uint32_t p = 0; p < paramCount; ++p) {
            std::uint32_t paramId = *reinterpret_cast<const std::uint32_t*>(w101dc_at<std::uintptr_t>(srcEntry, 24) + 4ULL * p);
            std::uintptr_t paramRec = db2GetRecord(reinterpret_cast<void*>(0x142CEA4B0ULL), paramId, 0, tmpStatus);
            res = paramRec;
            if (!paramRec) {
                continue;
            }
            std::uint8_t pType = w101dc_read_type_u8(paramRec);
            if (static_cast<std::int32_t>(pType) == targetStartType) {
                w101dc_at<float>(dst, 24) = static_cast<float>(w101dc_read_val_i32(paramRec)) * 0.001f;
            } else if (static_cast<std::int32_t>(pType) == targetEndType) {
                std::int32_t v = readAltVal(paramRec);
                res = static_cast<std::uint32_t>(v);
                w101dc_at<float>(dst, 28) = static_cast<float>(v) * 0.001f;
            }
        }
    }
    return res;
}

} // namespace wow
