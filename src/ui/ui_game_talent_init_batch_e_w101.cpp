#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101ue_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

using VoidFn = void (__fastcall*)();
using LookupCvarFn = uintptr_t (__fastcall*)(const char* name);
using SetCvarFlagFn = void (__fastcall*)(uintptr_t cvar, uint8_t flag);
using GetAccountInfoFn = uintptr_t (__fastcall*)();
using GetTimeMsFn = int32_t (__fastcall*)();
using SMemFreeFn = void (__fastcall*)(uintptr_t ptr, const char* tag, uint64_t line);
using SMemAllocFn = uintptr_t (__fastcall*)(uint32_t size, uint32_t tag, const char* file, uint32_t hash, int32_t line, uint32_t flags);
using Db2BeginIterFn = int32_t* (__fastcall*)(uintptr_t db2, int32_t* outIter);
using GrowU32ArrFn = void (__fastcall*)(uintptr_t arr, uint64_t count, void* retTag);
using AddRealmMsgFn = void (__fastcall*)(uint32_t id, uintptr_t textPtr);
using Db2GetU8Fn = uint8_t (__fastcall*)(uintptr_t rec);
using Db2CheckFlagFn = uint8_t (__fastcall*)(uintptr_t rec);
using CheckBoolArgFn = uint8_t (__fastcall*)(uintptr_t ptr);

using Db2GetU32Fn = uint32_t (__fastcall*)(uintptr_t rec);
using SortTalentTabsFn = void (__fastcall*)(uintptr_t first, uintptr_t last, uint32_t count, uint64_t arg);
using GetTalentMetaFn = uintptr_t (__fastcall*)();
using GetBitfield64Fn = int64_t (__fastcall*)(uintptr_t meta, uintptr_t row);
using SortTalentIdsFn = void (__fastcall*)(uint32_t* first, uint32_t* last, int64_t count, int32_t arg);

static uint32_t fnv1aHash(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s++));
    }
    return h;
}

} // namespace

// 0x1415E41E0 (2195B) - GameUIInitSubsystems
uint8_t __fastcall GameUIInitSubsystems() {
    w101ue_at<uint64_t>(0x142F30120ULL) = 0x1415E7100ULL;
    w101ue_at<uint64_t>(0x142F30448ULL) = 0x1415E6E00ULL;
    w101ue_at<uint64_t>(0x142F30488ULL) = 0x1415E6D50ULL;
    w101ue_at<uint64_t>(0x142F304D0ULL) = 0x1415E6F00ULL;
    w101ue_at<uint64_t>(0x142F2F760ULL) = 0x1415E7160ULL;
    w101ue_at<uint64_t>(0x142F2FE20ULL) = 0x1415E8380ULL;
    w101ue_at<uint64_t>(0x142F2FFA8ULL) = 0x1415E7170ULL;
    w101ue_at<uint64_t>(0x142F303F0ULL) = 0x1415E90E0ULL;
    w101ue_at<uint64_t>(0x142F30F90ULL) = 0x1415E7510ULL;
    w101ue_at<uint64_t>(0x142F304B0ULL) = 0x1415E79F0ULL;
    w101ue_at<uint64_t>(0x142F30A18ULL) = 0x1415E7570ULL;
    w101ue_at<uint64_t>(0x142F30520ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F30F98ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F2FDB8ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F2F838ULL) = 0x1415E6F80ULL;
    w101ue_at<uint64_t>(0x142F30240ULL) = 0x1415E6F90ULL;
    w101ue_at<uint64_t>(0x14337E090ULL) = 0x1415E6BF0ULL;
    w101ue_at<uint64_t>(0x142F30A30ULL) = 0x1415E8FB0ULL;
    w101ue_at<uint64_t>(0x142F30A60ULL) = 0x1415E8BD0ULL;
    w101ue_at<uint64_t>(0x142F30AA8ULL) = 0x1415E7470ULL;
    w101ue_at<uint64_t>(0x142F2F7D0ULL) = 0x1415E83F0ULL;
    w101ue_at<uint64_t>(0x142F2FB50ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F2FD60ULL) = 0x1415E8E60ULL;
    w101ue_at<uint64_t>(0x142F2FDF0ULL) = 0x1415E8F00ULL;
    w101ue_at<uint64_t>(0x142F309A8ULL) = 0x1415E8580ULL;
    w101ue_at<uint64_t>(0x142F304C0ULL) = 0x1415E84D0ULL;
    w101ue_at<uint64_t>(0x14337E100ULL) = 0x1415E8480ULL;
    w101ue_at<uint64_t>(0x142F30168ULL) = 0x1415E8560ULL;
    w101ue_at<uint64_t>(0x142F30540ULL) = 0x1415D8260ULL;
    w101ue_at<uint64_t>(0x142F30668ULL) = 0x1415D7F50ULL;
    w101ue_at<uint64_t>(0x142F306C0ULL) = 0x1415D88D0ULL;
    w101ue_at<uint64_t>(0x142F30720ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F30FD0ULL) = 0x1415D7FC0ULL;
    w101ue_at<uint64_t>(0x142F306A0ULL) = 0x1415D83A0ULL;
    w101ue_at<uint64_t>(0x142F30700ULL) = 0x1415D8310ULL;
    w101ue_at<uint64_t>(0x14337E138ULL) = 0x1415D7F60ULL;
    w101ue_at<uint64_t>(0x142F2F720ULL) = 0x1415D8410ULL;
    w101ue_at<uint64_t>(0x142F30D20ULL) = 0x1415D8850ULL;
    w101ue_at<uint64_t>(0x142F30FD8ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F2FE48ULL) = 0x1415D7EF0ULL;
    w101ue_at<uint64_t>(0x142F304A0ULL) = 0x1415D8430ULL;
    w101ue_at<uint64_t>(0x142F2F728ULL) = 0x1415D8470ULL;
    w101ue_at<uint64_t>(0x142F2F6E0ULL) = 0x1415D8670ULL;
    w101ue_at<uint64_t>(0x142F2F7B8ULL) = 0x1415D87B0ULL;
    w101ue_at<uint64_t>(0x142F2F808ULL) = 0x1415D8890ULL;
    w101ue_at<uint64_t>(0x142F2F768ULL) = 0x1415D8490ULL;
    w101ue_at<uint64_t>(0x142F2F998ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F2FDB0ULL) = 0x1415E84F0ULL;
    w101ue_at<uint64_t>(0x142F2FCE0ULL) = 0x1415D7C10ULL;
    w101ue_at<uint64_t>(0x142F30FF8ULL) = 0x1415D87F0ULL;
    w101ue_at<uint64_t>(0x142F31000ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F31010ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F31018ULL) = 0x1401FF120ULL;
    w101ue_at<uint64_t>(0x142F30B60ULL) = 0x1415D8440ULL;
    w101ue_at<uint64_t>(0x142F2F850ULL) = 0x1415D8460ULL;

    uint16_t gen = w101ue_at<uint16_t>(0x143172784ULL);
    do {
        ++gen;
    } while (!gen);
    w101ue_at<uint16_t>(0x143172784ULL) = gen;

    const char* const* cvarNames = reinterpret_cast<const char* const*>(0x1427E0E58ULL);
    auto lookupCvar = reinterpret_cast<LookupCvarFn>(0x1406CDB60ULL);
    auto setCvarFlag = reinterpret_cast<SetCvarFlagFn>(0x1406CF3C0ULL);
    for (int i = 0; i < 5; ++i) {
        uintptr_t cv = lookupCvar(cvarNames[i]);
        if (cv) {
            setCvarFlag(cv, 1);
        }
    }

    static const uintptr_t kInitFns[] = {
        0x1406ECCE0ULL, 0x1419E6E80ULL, 0x141851D10ULL, 0x14160F230ULL, 0x1416B6200ULL,
        0x14180C7C0ULL, 0x141655810ULL, 0x141766900ULL, 0x1418BB810ULL, 0x1416FE800ULL,
        0x141849B00ULL, 0x1416C3650ULL, 0x1417C0E50ULL, 0x1417D8790ULL, 0x1416F4EF0ULL,
        0x141663A80ULL, 0x1417CEE50ULL, 0x141883150ULL, 0x14187F290ULL, 0x141915540ULL,
        0x14184AE00ULL, 0x1416BE740ULL, 0x1416D9AB0ULL, 0x1416E4870ULL, 0x141899940ULL,
        0x1417D4D90ULL, 0x1417CAF50ULL, 0x14162B7A0ULL, 0x1417AD5B0ULL, 0x1416C6A00ULL,
        0x141798A00ULL, 0x1416870F0ULL, 0x141903CA0ULL, 0x141847760ULL, 0x141759B20ULL,
        0x141816F50ULL, 0x141774AC0ULL, 0x141779940ULL, 0x14183ABE0ULL, 0x141819FB0ULL,
        0x141814A10ULL, 0x142499070ULL, 0x14249EE80ULL, 0x1408F4C30ULL, 0x14169BC70ULL,
        0x14180EFC0ULL, 0x141673120ULL, 0x1417DD2F0ULL, 0x1418A3D30ULL, 0x14162F070ULL,
        0x141886510ULL, 0x14177E520ULL, 0x14179B5B0ULL, 0x141862D90ULL, 0x141880F20ULL,
        0x1417050D0ULL, 0x14186E640ULL, 0x1418A2380ULL, 0x14187A9E0ULL, 0x14187CF20ULL,
        0x141872590ULL, 0x14166A3C0ULL, 0x1417E7CD0ULL, 0x1417ED880ULL, 0x1418CA2D0ULL,
        0x141862470ULL, 0x1418C75D0ULL, 0x141828DC0ULL, 0x14176DF30ULL, 0x141728110ULL
    };
    for (uintptr_t addr : kInitFns) {
        reinterpret_cast<VoidFn>(addr)();
    }

    w101ue_at<uint64_t>(0x1431722C8ULL) = 0;
    w101ue_at<uint8_t>(0x143172780ULL) &= static_cast<uint8_t>(~8u);
    w101ue_at<uint32_t>(0x143172228ULL) = 0;
    w101ue_at<uint32_t>(0x143172238ULL) = 0;
    w101ue_at<uint32_t>(0x143171654ULL) = 1;
    w101ue_at<uint32_t>(0x14317229CULL) = 0;

    auto getAcct = reinterpret_cast<GetAccountInfoFn>(0x1402BB7B0ULL);
    uint32_t minutesLeft = w101ue_at<uint32_t>(getAcct() + 888);
    if (minutesLeft <= 0x10E0u && w101ue_at<uint32_t>(getAcct() + 884) != 1 && minutesLeft != 0) {
        int32_t now = reinterpret_cast<GetTimeMsFn>(0x14097B680ULL)();
        w101ue_at<uint32_t>(0x143172294ULL) = 0;
        w101ue_at<uint32_t>(0x143172298ULL) = 0;
        w101ue_at<uint32_t>(0x14317229CULL) = 1;
        w101ue_at<uint32_t>(0x143172290ULL) = 60000u * minutesLeft + static_cast<uint32_t>(now);
    }

    w101ue_at<int32_t>(0x142BAE600ULL) = -1;
    w101ue_at<uint32_t>(0x1431722B8ULL) = 0;
    w101ue_at<uint32_t>(0x1431722BCULL) = 0;
    uint32_t* slotArr = reinterpret_cast<uint32_t*>(0x142BAE730ULL);
    for (uint32_t k = 0; k < slotArr[0]; ++k) {
        slotArr[k + 1] = 0;
    }

    w101ue_at<uint32_t>(0x14317234CULL) = 0;
    w101ue_at<uint32_t>(0x143172350ULL) = 0;
    if (w101ue_at<uintptr_t>(0x143172768ULL)) {
        reinterpret_cast<SMemFreeFn>(0x14020BD90ULL)(
            w101ue_at<uintptr_t>(0x143172768ULL), reinterpret_cast<const char*>(0x142BE5A80ULL), 0xFFFFFFFEULL);
    }
    w101ue_at<uint32_t>(0x143172770ULL) = 0;
    w101ue_at<uint32_t>(0x143172760ULL) = 0;
    w101ue_at<uintptr_t>(0x143172768ULL) = 0;

    using Db2NextVFn = void (__fastcall*)(uintptr_t, int32_t*);
    using Db2RowVFn = uintptr_t (__fastcall*)(uintptr_t, int32_t*);
    using Db2IdVFn = uint32_t (__fastcall*)(uintptr_t, int32_t*);
    auto db2Begin = reinterpret_cast<Db2BeginIterFn>(0x1408830F0ULL);
    auto growArr = reinterpret_cast<GrowU32ArrFn>(0x1406E5BC0ULL);

    uintptr_t db2A = w101ue_at<uintptr_t>(0x142D10940ULL);
    if (db2A) {
        int32_t tmp = 0;
        int32_t it = *db2Begin(db2A, &tmp);
        while (it != -2) {
            uintptr_t vtbl = w101ue_at<uintptr_t>(db2A);
            uintptr_t row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(db2A, &it);
            if (w101ue_at<uint32_t>(row + 24)) {
                uint32_t id = reinterpret_cast<Db2IdVFn>(w101ue_at<uintptr_t>(vtbl + 96))(db2A, &it);
                growArr(0x143172760ULL, 1, nullptr);
                uint32_t idx = w101ue_at<uint32_t>(0x143172760ULL)++;
                w101ue_at<uint32_t>(w101ue_at<uintptr_t>(0x143172768ULL) + 4ULL * idx) = id;
            }
            reinterpret_cast<Db2NextVFn>(w101ue_at<uintptr_t>(vtbl + 80))(db2A, &it);
        }
    }

    uintptr_t slotPtr = 0x1431727D8ULL;
    for (uint32_t k = 0; k < 5; ++k, slotPtr += 56) {
        w101ue_at<uint32_t>(slotPtr - 8) = k;
        std::memset(reinterpret_cast<void*>(slotPtr), 0, 32);
        w101ue_at<uint32_t>(slotPtr + 32) = 0;
        w101ue_at<float>(slotPtr + 36) = 1.0f;
        w101ue_at<uint8_t>(slotPtr + 40) = 0;
    }

    static const uintptr_t kTrios[3] = { 0x1431728F0ULL, 0x14317290CULL, 0x143172928ULL };
    for (uintptr_t base : kTrios) {
        w101ue_at<uint64_t>(base) = 3;
        w101ue_at<uint32_t>(base + 8) = 0;
        w101ue_at<uint64_t>(base + 12) = 0;
        w101ue_at<uint64_t>(base + 20) = 0;
    }

    uintptr_t acct = getAcct();
    if (acct && w101ue_at<uint32_t>(acct + 920)) {
        auto addMsg = reinterpret_cast<AddRealmMsgFn>(0x1409BC3F0ULL);
        uint32_t msgCount = w101ue_at<uint32_t>(acct + 920);
        for (uint32_t k = 0; k < msgCount; ++k) {
            uintptr_t entry = w101ue_at<uintptr_t>(acct + 928) + 520ULL * k;
            addMsg(w101ue_at<uint32_t>(entry), entry + 4);
        }
    }

    uintptr_t db2B = w101ue_at<uintptr_t>(0x142CCAE80ULL);
    if (db2B) {
        auto getMask = reinterpret_cast<Db2GetU8Fn>(0x1415D0270ULL);
        auto getKind = reinterpret_cast<Db2GetU8Fn>(0x1415CF930ULL);
        auto checkFlag = reinterpret_cast<Db2CheckFlagFn>(0x142375E70ULL);
        int32_t tmp = 0;
        int32_t it = *db2Begin(db2B, &tmp);
        while (it != -2) {
            uintptr_t vtbl = w101ue_at<uintptr_t>(db2B);
            uintptr_t row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(db2B, &it);
            if ((getMask(row + 4) & 2u) != 0) {
                row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(db2B, &it);
                uint8_t kind = getKind(row + 4);
                if (kind == 1) {
                    w101ue_at<uint32_t>(0x1431722BCULL) = reinterpret_cast<Db2IdVFn>(w101ue_at<uintptr_t>(vtbl + 96))(db2B, &it);
                } else if (kind == 2) {
                    row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(db2B, &it);
                    uint8_t side = checkFlag(row);
                    uint32_t val = reinterpret_cast<Db2IdVFn>(w101ue_at<uintptr_t>(vtbl + 96))(db2B, &it);
                    slotArr[side ? 2 : 1] = val;
                }
            }
            reinterpret_cast<Db2NextVFn>(w101ue_at<uintptr_t>(vtbl + 80))(db2B, &it);
        }
    }

    reinterpret_cast<VoidFn>(0x1415E3110ULL)();
    uint8_t ok = reinterpret_cast<CheckBoolArgFn>(0x1402724D0ULL)(0x142B799E0ULL);
    if (ok) {
        ok = reinterpret_cast<CheckBoolArgFn>(0x1402724A0ULL)(0x142B799E0ULL);
        if (!ok) {
            reinterpret_cast<VoidFn>(0x141041CB0ULL)();
            return 0;
        }
    }
    return ok;
}

// 0x141877B10 (2028B) - TalentInfoBuildTabsForUnit
void __fastcall TalentInfoBuildTabsForUnit(uintptr_t unit, uint32_t* outTabs) {
    if (!unit || !outTabs) {
        return;
    }

    using Db2NextVFn = void (__fastcall*)(uintptr_t, int32_t*);
    using Db2RowVFn = uintptr_t (__fastcall*)(uintptr_t, int32_t*);
    using Db2IdVFn = uint32_t (__fastcall*)(uintptr_t, int32_t*);

    auto db2Begin = reinterpret_cast<Db2BeginIterFn>(0x1408830F0ULL);
    auto getRaceMask = reinterpret_cast<Db2GetU32Fn>(0x141877220ULL);
    auto getClassMask = reinterpret_cast<Db2GetU32Fn>(0x141877040ULL);
    auto getOrderIdx = reinterpret_cast<Db2GetU32Fn>(0x141876E60ULL);
    auto salloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
    auto sfree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

    uint32_t matchCount = 0;
    uintptr_t tabDb2 = w101ue_at<uintptr_t>(0x142CDAA10ULL);
    if (tabDb2) {
        int32_t tmp = 0;
        int32_t it = *db2Begin(tabDb2, &tmp);
        while (it != -2) {
            uintptr_t vtbl = w101ue_at<uintptr_t>(tabDb2);
            uintptr_t row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(tabDb2, &it);
            uint32_t raceMask = getRaceMask(row + 8);
            row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(tabDb2, &it);
            uint32_t classMask = getClassMask(row + 8);
            uintptr_t unitDesc = w101ue_at<uintptr_t>(unit + 392);
            uint8_t clsBit = static_cast<uint8_t>(w101ue_at<uint8_t>(unitDesc + 180) - 1);
            uint8_t raceBit = static_cast<uint8_t>(w101ue_at<uint8_t>(unitDesc + 181) - 1);
            if ((!classMask || ((classMask >> (clsBit & 31u)) & 1u)) &&
                (!raceMask || ((raceMask >> (raceBit & 31u)) & 1u))) {
                ++matchCount;
            }
            reinterpret_cast<Db2NextVFn>(w101ue_at<uintptr_t>(vtbl + 80))(tabDb2, &it);
        }
    }

    if (matchCount != outTabs[0]) {
        uintptr_t oldData = *reinterpret_cast<uintptr_t*>(outTabs + 2);
        if (matchCount) {
            outTabs[4] = matchCount;
            *reinterpret_cast<uintptr_t*>(outTabs + 2) = 0;
            uintptr_t newData = salloc(8u * matchCount, 8, nullptr, 0, -7, 0);
            *reinterpret_cast<uintptr_t*>(outTabs + 2) = newData;
            if (oldData) {
                uint32_t copyCount = (matchCount < outTabs[0]) ? matchCount : outTabs[0];
                for (uint32_t k = 0; k < copyCount; ++k) {
                    w101ue_at<uint64_t>(newData + 8ULL * k) = w101ue_at<uint64_t>(oldData + 8ULL * k);
                }
                sfree(oldData, reinterpret_cast<const char*>(0x142C2ED78ULL), 0xFFFFFFFEULL);
            }
            outTabs[0] = matchCount;
        } else {
            if (oldData) {
                sfree(oldData, reinterpret_cast<const char*>(0x142C2ED78ULL), 0xFFFFFFFEULL);
            }
            outTabs[4] = 0;
            outTabs[0] = 0;
            *reinterpret_cast<uintptr_t*>(outTabs + 2) = 0;
        }
    }

    static const char kTalentSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\TalentInfo.cpp";
    uint32_t filled = 0;
    if (tabDb2) {
        int32_t tmp = 0;
        int32_t it = *db2Begin(tabDb2, &tmp);
        while (it != -2) {
            uintptr_t vtbl = w101ue_at<uintptr_t>(tabDb2);
            uintptr_t row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(tabDb2, &it);
            uint32_t raceMask = getRaceMask(row + 8);
            row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(tabDb2, &it);
            uint32_t classMask = getClassMask(row + 8);
            uintptr_t unitDesc = w101ue_at<uintptr_t>(unit + 392);
            uint8_t clsBit = static_cast<uint8_t>(w101ue_at<uint8_t>(unitDesc + 180) - 1);
            uint8_t raceBit = static_cast<uint8_t>(w101ue_at<uint8_t>(unitDesc + 181) - 1);
            if ((!classMask || ((classMask >> (clsBit & 31u)) & 1u)) &&
                (!raceMask || ((raceMask >> (raceBit & 31u)) & 1u))) {
                uintptr_t tabObj = salloc(40, 34, kTalentSrc, fnv1aHash(kTalentSrc), 53, 0);
                w101ue_at<uint64_t>(tabObj + 16) = 0;
                w101ue_at<uint64_t>(tabObj + 24) = 0;
                w101ue_at<uint64_t>(tabObj + 32) = 0;
                uintptr_t tabArr = *reinterpret_cast<uintptr_t*>(outTabs + 2);
                w101ue_at<uintptr_t>(tabArr + 8ULL * filled) = tabObj;
                w101ue_at<uint32_t>(tabObj) = reinterpret_cast<Db2IdVFn>(w101ue_at<uintptr_t>(vtbl + 96))(tabDb2, &it);
                w101ue_at<uint32_t>(tabObj + 4) = 0;
                row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(tabDb2, &it);
                w101ue_at<uint32_t>(tabObj + 8) = getOrderIdx(row + 8);
                ++filled;
                if (filled == matchCount) {
                    break;
                }
            }
            reinterpret_cast<Db2NextVFn>(w101ue_at<uintptr_t>(vtbl + 80))(tabDb2, &it);
        }
    }

    uintptr_t tabArr = *reinterpret_cast<uintptr_t*>(outTabs + 2);
    reinterpret_cast<SortTalentTabsFn>(0x141875FF0ULL)(tabArr, tabArr + 8ULL * outTabs[0], outTabs[0], 0);

    uintptr_t talentDb2 = w101ue_at<uintptr_t>(0x142CDB7A0ULL);
    if (talentDb2) {
        auto getMeta = reinterpret_cast<GetTalentMetaFn>(0x14075A5E0ULL);
        auto getBf64 = reinterpret_cast<GetBitfield64Fn>(0x140864340ULL);
        int32_t tmp = 0;
        int32_t it = *db2Begin(talentDb2, &tmp);
        while (it != -2) {
            uintptr_t vtbl = w101ue_at<uintptr_t>(talentDb2);
            for (uint32_t t = 0; t < matchCount; ++t) {
                uintptr_t curTabArr = *reinterpret_cast<uintptr_t*>(outTabs + 2);
                uintptr_t row = reinterpret_cast<Db2RowVFn>(w101ue_at<uintptr_t>(vtbl + 88))(talentDb2, &it);
                uintptr_t meta = getMeta();
                uintptr_t sec = w101ue_at<uintptr_t>(meta + 320);
                uint16_t tabId = 0;
                if (sec && (row - w101ue_at<uintptr_t>(sec + 8)) <
                           static_cast<uint64_t>(w101ue_at<uint32_t>(sec + 48) * w101ue_at<uint32_t>(sec + 64))) {
                    const uint32_t* colInfo = w101ue_at<const uint32_t*>(getMeta() + 16);
                    switch (colInfo[26]) {
                    case 1: {
                        uint32_t bitOff = colInfo[27];
                        int32_t shift = 64 - static_cast<int32_t>(colInfo[28]);
                        int64_t raw = w101ue_at<int64_t>(row + 4 + (bitOff >> 3));
                        tabId = static_cast<uint16_t>((raw << (shift - (bitOff & 7u))) >> shift);
                        break;
                    }
                    case 2: {
                        uint64_t key = static_cast<uint64_t>(static_cast<int32_t>(getBf64(getMeta(), row)));
                        uintptr_t commonTbl = w101ue_at<uintptr_t>(getMeta() + 88);
                        uint64_t cap = w101ue_at<uint64_t>(commonTbl + 160);
                        uintptr_t entries = w101ue_at<uintptr_t>(commonTbl + 168);
                        uint64_t h = (key ^ (key >> 33)) * 0xFF51AFD7ED558CCDULL;
                        h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
                        h ^= (h >> 33);
                        uint64_t slot = (cap - 1ULL) & h;
                        uint64_t probe = 0;
                        uintptr_t found = entries + 8ULL * cap;
                        for (;;) {
                            int32_t kVal = w101ue_at<int32_t>(entries + 8ULL * slot);
                            if (kVal == -2) break;
                            if (!(w101ue_at<uint64_t>(commonTbl + 184) && kVal == -3) &&
                                static_cast<uint32_t>(kVal) == static_cast<uint32_t>(key)) {
                                found = entries + 8ULL * slot;
                                break;
                            }
                            slot = (cap - 1ULL) & (++probe + slot);
                        }
                        tabId = (found == entries + 8ULL * cap)
                            ? reinterpret_cast<const uint16_t*>(colInfo)[54]
                            : w101ue_at<uint16_t>(found + 4);
                        break;
                    }
                    case 3: {
                        uint32_t bitOff = colInfo[27];
                        uint32_t bitSz = colInfo[28];
                        int64_t raw = w101ue_at<int64_t>(row + 4 + (bitOff >> 3));
                        uint32_t palIdx = static_cast<uint32_t>((raw << (64 - bitSz - (bitOff & 7u))) >> (64 - bitSz));
                        uintptr_t pal = w101ue_at<uintptr_t>(w101ue_at<uintptr_t>(getMeta() + 40) + 96);
                        tabId = w101ue_at<uint16_t>(pal + 4ULL * palIdx);
                        break;
                    }
                    case 5: {
                        uint32_t bitOff = colInfo[27];
                        uint32_t bitSz = colInfo[28];
                        int64_t raw = w101ue_at<int64_t>(row + 4 + (bitOff >> 3));
                        uint64_t uval = static_cast<uint64_t>(raw << (64 - bitSz - (bitOff & 7u))) >> (64 - bitSz);
                        uint32_t signBit = 1u << (bitSz - 1u);
                        tabId = static_cast<uint16_t>((signBit ^ static_cast<uint32_t>(uval)) - signBit);
                        break;
                    }
                    default:
                        tabId = 0;
                        break;
                    }
                } else {
                    uint32_t fieldOff = w101ue_at<uint32_t>(w101ue_at<uintptr_t>(w101ue_at<uintptr_t>(getMeta() + 8) + 32) + 16);
                    tabId = w101ue_at<uint16_t>(row + fieldOff);
                }

                uintptr_t tabObj = w101ue_at<uintptr_t>(curTabArr + 8ULL * t);
                if (w101ue_at<uint32_t>(tabObj) == tabId) {
                    uint32_t talentId = reinterpret_cast<Db2IdVFn>(w101ue_at<uintptr_t>(vtbl + 96))(talentDb2, &it);
                    uint64_t capWord = w101ue_at<uint64_t>(tabObj + 32);
                    uint64_t cap = capWord & 0x7FFFFFFFFFFFFFFFULL;
                    uint64_t cnt = w101ue_at<uint64_t>(tabObj + 24);
                    uintptr_t vecBuf = w101ue_at<uintptr_t>(tabObj + 16);
                    if (cnt == cap && cap + 1 >= cap) {
                        uint64_t grow = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                        if (grow + cap < cap + 1) grow = 1;
                        uint64_t newCap = cap + grow;
                        w101ue_at<uint64_t>(tabObj + 32) = (capWord & 0x8000000000000000ULL) | newCap;
                        const char* tagStr = reinterpret_cast<const char*>(0x142BE7C68ULL);
                        uintptr_t newBuf = salloc(static_cast<uint32_t>(4 * newCap), 11, tagStr, fnv1aHash(tagStr), -6, 0);
                        if (cnt) {
                            std::memcpy(reinterpret_cast<void*>(newBuf), reinterpret_cast<const void*>(vecBuf), 4 * cnt);
                        }
                        if (static_cast<int64_t>(w101ue_at<uint64_t>(tabObj + 32)) >= 0) {
                            sfree(vecBuf, tagStr, 0xFFFFFFFAULL);
                        }
                        vecBuf = newBuf;
                        w101ue_at<uintptr_t>(tabObj + 16) = newBuf;
                        w101ue_at<uint64_t>(tabObj + 32) &= 0x7FFFFFFFFFFFFFFFULL;
                    }
                    w101ue_at<uint32_t>(vecBuf + 4ULL * cnt) = talentId;
                    w101ue_at<uint64_t>(tabObj + 24) = cnt + 1;
                }
            }
            reinterpret_cast<Db2NextVFn>(w101ue_at<uintptr_t>(vtbl + 80))(talentDb2, &it);
        }
    }

    auto sortIds = reinterpret_cast<SortTalentIdsFn>(0x141875900ULL);
    for (uint32_t t = 0; t < matchCount; ++t) {
        uintptr_t tabObj = w101ue_at<uintptr_t>(*reinterpret_cast<uintptr_t*>(outTabs + 2) + 8ULL * t);
        uint32_t* beg = w101ue_at<uint32_t*>(tabObj + 16);
        uint64_t cnt = w101ue_at<uint64_t>(tabObj + 24);
        sortIds(beg, beg + cnt, static_cast<int64_t>(cnt), 0);
    }
}

} // namespace wow
