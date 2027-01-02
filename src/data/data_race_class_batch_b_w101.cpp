#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101db_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline std::uint64_t w101db_hash64(std::uint64_t h) {
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline std::int8_t w101db_read_col_i8(std::uintptr_t rec, int colIndex) {
    auto getMeta = reinterpret_cast<std::uintptr_t (*)()>(0x140741480ULL);
    auto getRecId = reinterpret_cast<std::int32_t (*)(std::uintptr_t, std::uintptr_t)>(0x140864340ULL);

    std::uintptr_t meta = getMeta();
    std::uintptr_t sec = w101db_at<std::uintptr_t>(meta, 320);
    if (sec != 0 &&
        (rec - w101db_at<std::uintptr_t>(sec, 8)) <
            static_cast<std::uint64_t>(w101db_at<std::uint32_t>(sec, 48) * w101db_at<std::uint32_t>(sec, 64))) {
        std::uintptr_t colInfo = w101db_at<std::uintptr_t>(getMeta(), 16) + 24LL * colIndex;
        std::uint32_t compType = w101db_at<std::uint32_t>(colInfo, 8);
        std::uint32_t bitOff = w101db_at<std::uint32_t>(colInfo, 12);
        std::uint32_t bitWidth = w101db_at<std::uint32_t>(colInfo, 16);

        switch (compType) {
            case 1: {
                std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(rec + (bitOff >> 3));
                std::uint64_t val = (raw << (64U - static_cast<std::uint8_t>(bitWidth) - (bitOff & 7U))) >>
                                    (64U - static_cast<std::uint8_t>(bitWidth));
                return static_cast<std::int8_t>(val);
            }
            case 2: {
                std::int32_t recId = getRecId(getMeta(), rec);
                std::uint64_t key = static_cast<std::uint64_t>(static_cast<std::int64_t>(recId));
                std::uintptr_t* mapTbl = w101db_at<std::uintptr_t*>(getMeta(), 88) + 5 * colIndex;
                std::uint64_t cap = mapTbl[0];
                std::uintptr_t slots = mapTbl[1];
                std::uint64_t mask = cap - 1ULL;
                std::uint64_t idx = mask & w101db_hash64(key);
                std::uint64_t probe = 0;
                std::int32_t curKey = *reinterpret_cast<const std::int32_t*>(slots + 8ULL * idx);
                std::uintptr_t found = slots + 8ULL * idx;
                if (curKey == -2) {
                    found = slots + 8ULL * cap;
                } else {
                    std::uintptr_t hasTomb = mapTbl[3];
                    while ((hasTomb && curKey == -3) || curKey != recId) {
                        idx = mask & (++probe + idx);
                        curKey = *reinterpret_cast<const std::int32_t*>(slots + 8ULL * idx);
                        found = slots + 8ULL * idx;
                        if (curKey == -2) {
                            found = slots + 8ULL * cap;
                            break;
                        }
                    }
                }
                if (found == slots + 8ULL * cap) {
                    return w101db_at<std::int8_t>(colInfo, 12);
                }
                return w101db_at<std::int8_t>(found, 4);
            }
            case 3: {
                std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(rec + (bitOff >> 3));
                std::uint32_t palIdx = static_cast<std::uint32_t>(
                    (raw << (64U - static_cast<std::uint8_t>(bitWidth) - (bitOff & 7U))) >>
                    (64U - static_cast<std::uint8_t>(bitWidth)));
                std::uintptr_t palBase = *reinterpret_cast<const std::uintptr_t*>(
                    w101db_at<std::uintptr_t>(getMeta(), 40) + 24LL * colIndex);
                return *reinterpret_cast<const std::int8_t*>(palBase + 4ULL * palIdx);
            }
            case 5: {
                std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(rec + (bitOff >> 3));
                std::uint64_t uval = (raw << (64U - bitWidth - (bitOff & 7U))) >>
                                     (64U - static_cast<std::uint8_t>(bitWidth));
                std::int32_t signBit = 1 << (bitWidth - 1);
                return static_cast<std::int8_t>((static_cast<std::int32_t>(uval) ^ signBit) - signBit);
            }
            default:
                return 0;
        }
    }

    std::uintptr_t fieldOffs = w101db_at<std::uintptr_t>(w101db_at<std::uintptr_t>(getMeta(), 8), 32);
    std::uint32_t off = reinterpret_cast<const std::uint32_t*>(fieldOffs)[colIndex];
    return *reinterpret_cast<const std::int8_t*>(rec + off);
}

} // namespace

// 0x1409E6160 (1974B) - Db2BuildRaceClassLookupArray
void Db2BuildRaceClassLookupArray(std::int32_t raceId) {
    auto iterBegin = reinterpret_cast<std::int32_t* (*)(std::uintptr_t, void*)>(0x1408830F0ULL);
    auto allocMem = reinterpret_cast<std::uintptr_t (*)(std::uint64_t, std::int32_t, std::uintptr_t, std::int32_t, std::int32_t, std::int32_t)>(0x14020BCA0ULL);
    auto freeMem = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
    auto db2GetRecord = reinterpret_cast<std::uintptr_t (*)(void*, std::uint32_t, std::int64_t, void*)>(0x1408644B0ULL);

    std::uintptr_t dbPtr = *reinterpret_cast<std::uintptr_t*>(0x142CD52E0ULL);
    std::uint32_t matchCount = 0;
    std::uint8_t tmpBuf[8]{};

    if (dbPtr != 0) {
        std::uintptr_t vtbl = *reinterpret_cast<std::uintptr_t*>(dbPtr);
        auto iterNext = reinterpret_cast<void (*)(std::uintptr_t, std::int32_t*)>(*reinterpret_cast<std::uintptr_t*>(vtbl + 80));
        auto iterGet = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::int32_t*)>(*reinterpret_cast<std::uintptr_t*>(vtbl + 88));

        std::int32_t it = *iterBegin(dbPtr, tmpBuf);
        while (it != -2) {
            std::uintptr_t rec = iterGet(dbPtr, &it);
            if (static_cast<std::int32_t>(w101db_read_col_i8(rec, 0)) == raceId) {
                ++matchCount;
            }
            iterNext(dbPtr, &it);
        }
    }

    auto& curCount = *reinterpret_cast<std::uint32_t*>(0x142D281F0ULL);
    auto& curPtr = *reinterpret_cast<std::uintptr_t*>(0x142D281F8ULL);
    auto& curCap = *reinterpret_cast<std::uint32_t*>(0x142D28200ULL);

    if (matchCount != curCount) {
        if (matchCount != 0) {
            std::uintptr_t oldPtr = curPtr;
            curCap = matchCount;
            curPtr = 0;
            curPtr = allocMem(8ULL * matchCount, 8, reinterpret_cast<std::uintptr_t>(_ReturnAddress()), 0, -7, 0);
            if (oldPtr != 0) {
                std::uint32_t copyN = (matchCount < curCount) ? matchCount : curCount;
                for (std::uint32_t i = 0; i < copyN; ++i) {
                    reinterpret_cast<std::uint64_t*>(curPtr)[i] = reinterpret_cast<const std::uint64_t*>(oldPtr)[i];
                }
                freeMem(oldPtr, 0x142C1D460ULL, 4294967294ULL);
            }
            curCount = matchCount;
        } else {
            if (curPtr != 0) {
                freeMem(curPtr, 0x142C1D460ULL, 4294967294ULL);
            }
            curCap = 0;
            curCount = 0;
            curPtr = 0;
        }
    }

    dbPtr = *reinterpret_cast<std::uintptr_t*>(0x142CD52E0ULL);
    if (dbPtr != 0) {
        std::uintptr_t vtbl = *reinterpret_cast<std::uintptr_t*>(dbPtr);
        auto iterNext = reinterpret_cast<void (*)(std::uintptr_t, std::int32_t*)>(*reinterpret_cast<std::uintptr_t*>(vtbl + 80));
        auto iterGet = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::int32_t*)>(*reinterpret_cast<std::uintptr_t*>(vtbl + 88));

        std::int32_t it = *iterBegin(dbPtr, tmpBuf);
        std::uint64_t outIdx = 0;
        while (it != -2) {
            std::uintptr_t rec = iterGet(dbPtr, &it);
            if (static_cast<std::int32_t>(w101db_read_col_i8(rec, 0)) == raceId) {
                std::int8_t classId = w101db_read_col_i8(rec, 1);
                reinterpret_cast<std::uintptr_t*>(curPtr)[outIdx++] =
                    db2GetRecord(reinterpret_cast<void*>(0x142CC9FB0ULL), static_cast<std::uint32_t>(static_cast<std::int32_t>(classId)), 0, tmpBuf);
            }
            iterNext(dbPtr, &it);
        }
    }
}

} // namespace wow
