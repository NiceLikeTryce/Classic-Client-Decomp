#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct U32Vec {
    uint32_t* data;
    uint64_t count;
    uint64_t capFlags;
};

struct PtrVec {
    uint8_t* inlineBuf[4];
    int32_t fixedCap;
    uint32_t pad;
    uint8_t** heapData;
    uint32_t count;
};

using GetActivePlayerFn = uint8_t* (*)();
using CollectMountIdsFn = void (*)(U32Vec* out, uint32_t spellId);
using HasSpellDb2Fn = int32_t (*)(void* db, uint32_t zero, uint32_t id);
using IsMountSpellFn = uint8_t (*)(uint32_t spellId);
using CollectSkillsFn = void (*)(uint8_t* player, uint32_t spellId, void* outVec);
using GetU16Fn = uint16_t (*)(const void* rec);
using GetDb2RecFn = uint8_t* (*)(void* db, int32_t id, uint32_t zero, uint32_t* outFlag);
using GetSkillLineFn = uint8_t* (*)(uint32_t race, uint32_t cls, int32_t skillId);
using GetSkillFlagsFn = uint8_t (*)(const void* rec);
using GetSkillCatFn = uint8_t (*)(const void* rec);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using ClearPtrVecFn = void (*)(void* vec, uint32_t zero);

const auto fn_getActivePlayer = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL);
const auto fn_collectMounts = reinterpret_cast<CollectMountIdsFn>(0x1410CEF40ULL);
const auto fn_hasDb2 = reinterpret_cast<HasSpellDb2Fn>(0x140864390ULL);
const auto fn_isMountSpell = reinterpret_cast<IsMountSpellFn>(0x1416E5150ULL);
const auto fn_collectSkills = reinterpret_cast<CollectSkillsFn>(0x1412D8E10ULL);
const auto fn_getSkillId = reinterpret_cast<GetU16Fn>(0x1410B1EE0ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_getSkillLine = reinterpret_cast<GetSkillLineFn>(0x1411121A0ULL);
const auto fn_getSkillFlags = reinterpret_cast<GetSkillFlagsFn>(0x1412B0BC0ULL);
const auto fn_getSubCat = reinterpret_cast<GetU16Fn>(0x141264350ULL);
const auto fn_getSkillCat = reinterpret_cast<GetU16Fn>(0x141646BE0ULL);
const auto fn_getLineType = reinterpret_cast<GetSkillCatFn>(0x141263750ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_clearPtrVec = reinterpret_cast<ClearPtrVecFn>(0x1410C2700ULL);

static void* const g_dbA = reinterpret_cast<void*>(0x142D02980ULL);
static void* const g_dbB = reinterpret_cast<void*>(0x142D0A770ULL);
static void* const g_skillDb = reinterpret_cast<void*>(0x142CF6240ULL);
static int32_t* const g_lastProfId = reinterpret_cast<int32_t*>(0x1431A61C4ULL);
static const char* const g_tagVecA = reinterpret_cast<const char*>(0x142C25E50ULL);
static const char* const g_tagVecB = reinterpret_cast<const char*>(0x142BE7C68ULL);

} // namespace

// 0x141651020 (929B) - SpellBook_GetRequiredSkill
int32_t SpellBook_GetRequiredSkill(uint32_t spellId, uint8_t* outHidden, uint8_t* outProf, uint8_t* outRiding) {
    bool isMount = false;
    bool foundProf = false;
    bool isRiding = false;
    uint8_t* player = fn_getActivePlayer();
    if (!player) {
        return 0;
    }

    U32Vec mountIds{};
    fn_collectMounts(&mountIds, spellId);
    for (uint64_t i = 0; i < mountIds.count; ++i) {
        if (fn_hasDb2(g_dbA, 0, mountIds.data[i]) || fn_hasDb2(g_dbB, 0, mountIds.data[i])) {
            isMount = true;
            break;
        }
    }

    int32_t resultSkill = isMount ? 1 : 0;
    if (fn_hasDb2(g_dbA, 0, spellId) || fn_isMountSpell(spellId) || fn_hasDb2(g_dbB, 0, spellId)) {
        resultSkill = 1;
    } else {
        uint8_t skillBuf[0x108]{};
        *reinterpret_cast<int32_t*>(skillBuf + 0x100) = 0;
        fn_collectSkills(player, spellId, skillBuf);

        int32_t cap = *reinterpret_cast<const int32_t*>(skillBuf + 0x100);
        uint32_t cnt = (cap == -1) ? *reinterpret_cast<const uint32_t*>(skillBuf) : static_cast<uint32_t>(cap);
        uint8_t** items = (cap == -1) ? *reinterpret_cast<uint8_t***>(skillBuf + 8) : reinterpret_cast<uint8_t**>(skillBuf);

        for (uint32_t i = 0; i < cnt; ++i) {
            uint8_t* entry = items[i];
            if (!entry) {
                continue;
            }
            const void* rec = entry + 8;
            uint16_t sid = fn_getSkillId(rec);
            if (sid == 0x32Au || sid == 0x3A6u) {
                resultSkill = static_cast<int16_t>(sid);
                break;
            }
            if (sid == 0x2FAu) {
                isRiding = true;
            }
            uint32_t tmp = 0;
            uint8_t* srec = fn_getDb2Rec(g_skillDb, static_cast<int16_t>(sid), 0, &tmp);
            uint8_t* pd = *reinterpret_cast<uint8_t**>(player + 0x188);
            uint8_t* line = fn_getSkillLine(pd[0xB4], pd[0xB5], static_cast<int16_t>(sid));
            if (!line || (srec && (fn_getSkillFlags(srec + 0x14) & 2u))) {
                continue;
            }
            const void* lrec = line + 8;
            if (static_cast<int8_t>(fn_getSubCat(lrec)) < 0) {
                resultSkill = static_cast<int16_t>(sid);
                break;
            }
            uint16_t cat = fn_getSkillCat(lrec);
            if (cat == 0x17 || cat == 0x3D || cat == 0xE6 || cat == 0x3F || cat == 0xE0) {
                resultSkill = static_cast<int16_t>(sid);
                break;
            }
            if (!srec) {
                continue;
            }
            uint8_t lt = fn_getLineType(srec + 0x14);
            if (lt == 0x0B) {
                resultSkill = 0;
            } else if (lt == 0x07) {
                *g_lastProfId = static_cast<int16_t>(sid);
                resultSkill = static_cast<int16_t>(sid);
                foundProf = true;
            }
        }

        if (*reinterpret_cast<const int32_t*>(skillBuf + 0x100) == -1) {
            void* p = *reinterpret_cast<void**>(skillBuf + 8);
            if (p) {
                fn_sMemFree(p, g_tagVecA, -2, 0);
            }
        } else {
            fn_clearPtrVec(skillBuf, 0);
        }
    }

    if ((mountIds.capFlags & 0x8000000000000000ULL) == 0 && mountIds.data) {
        fn_sMemFree(mountIds.data, g_tagVecB, -6, 0);
    }
    if (outHidden) {
        *outHidden = 0;
    }
    if (outProf) {
        *outProf = foundProf ? 1u : 0u;
    }
    if (outRiding) {
        *outRiding = isRiding ? 1u : 0u;
    }
    return resultSkill;
}

} // namespace wow
