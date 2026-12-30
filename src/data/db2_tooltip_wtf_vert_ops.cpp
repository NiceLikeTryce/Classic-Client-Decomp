#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Db2Status43C {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status43C) == 16, "Db2Status43C size");

struct BlzStr24_43C {
    char* ptr;
    u64 len;
    std::int64_t capFlags;
    char inlineBuf[16];
};
static_assert(sizeof(BlzStr24_43C) == 40, "BlzStr24_43C size");

struct BlzStrTmp43C {
    const char* ptr;
    u64 pad08;
    std::int64_t capFlags;
};
static_assert(sizeof(BlzStrTmp43C) == 24, "BlzStrTmp43C size");

struct TimerEntry43C {
    u64 slots[5]; // +0x00..+0x27
    u64 id;       // +0x28 (40)
};
static_assert(sizeof(TimerEntry43C) == 48, "TimerEntry43C size");

struct TimerVtbl43C {
    void (__fastcall* destroy)(void* self, u32 freeFlag);
    void (__fastcall* invoke)(void* self, u64* idPtr);
};

struct ShareVert43C {
    u64 q0;
    u64 q1;
    u64 q2;
    u64 q3;
    u64 q4;
};
static_assert(sizeof(ShareVert43C) == 40, "ShareVert43C size");

struct ShareVertArr43C {
    u32 count;      // +0x00
    u32 pad04;
    ShareVert43C* data; // +0x08
    u32 cap;        // +0x10 (16)
    u32 pad14;
    u32 grow;       // +0x18 (24)
};
static_assert(offsetof(ShareVertArr43C, data) == 8, "ShareVertArr43C::data");
static_assert(offsetof(ShareVertArr43C, cap) == 16, "ShareVertArr43C::cap");
static_assert(offsetof(ShareVertArr43C, grow) == 24, "ShareVertArr43C::grow");

struct UnitDissolveData43C {
    u8 flags;      // +0x00
    u8 pad01[3];
    float f04;     // +0x04
    float f08;     // +0x08
    float f0C;     // +0x0C
    void* modelA;  // +0x10 (16)
    void* modelB;  // +0x18 (24)
};
static_assert(offsetof(UnitDissolveData43C, modelA) == 16, "UnitDissolveData43C::modelA");
static_assert(offsetof(UnitDissolveData43C, modelB) == 24, "UnitDissolveData43C::modelB");

struct UnitTransOwner43C {
    u64 pad00;
    void* modelHolder; // +0x08
};

struct UnitTransObj43C {
    u8 pad00[8];
    u32 id08;                  // +0x08 (8)
    u32 pad0C;
    u32 animId10;              // +0x10 (16)
    u8 pad14[8];
    u32 dbRecId1C;             // +0x1C (28)
    u8 pad20[8];
    UnitTransOwner43C* owner;  // +0x28 (40)
    u8 pad30[16];
    void* target40;            // +0x40 (64)
    u32 seq48;                 // +0x48 (72)
    u32 pad4C;
    u8 stateFlags50;           // +0x50 (80)
    u8 pad51[7];
    UnitDissolveData43C* data; // +0x58 (88)
};
static_assert(offsetof(UnitTransObj43C, animId10) == 16, "UnitTransObj43C::animId10");
static_assert(offsetof(UnitTransObj43C, dbRecId1C) == 28, "UnitTransObj43C::dbRecId1C");
static_assert(offsetof(UnitTransObj43C, owner) == 40, "UnitTransObj43C::owner");
static_assert(offsetof(UnitTransObj43C, target40) == 64, "UnitTransObj43C::target40");
static_assert(offsetof(UnitTransObj43C, seq48) == 72, "UnitTransObj43C::seq48");
static_assert(offsetof(UnitTransObj43C, stateFlags50) == 80, "UnitTransObj43C::stateFlags50");
static_assert(offsetof(UnitTransObj43C, data) == 88, "UnitTransObj43C::data");

struct UnitAnimDesc43C {
    u8 head[144];
    u32 seq90;            // +0x90 (144)
    u8 pad94[16];
    u32 flagsA4;          // +0xA4 (164)
    u8 padA8[8];
    void* callbackB0;     // +0xB0 (176)
    u32 idB8;             // +0xB8 (184)
    u32 padBC[3];
    u8 tailC8[112];
};
static_assert(offsetof(UnitAnimDesc43C, seq90) == 144, "UnitAnimDesc43C::seq90");
static_assert(offsetof(UnitAnimDesc43C, flagsA4) == 164, "UnitAnimDesc43C::flagsA4");
static_assert(offsetof(UnitAnimDesc43C, callbackB0) == 176, "UnitAnimDesc43C::callbackB0");
static_assert(offsetof(UnitAnimDesc43C, idB8) == 184, "UnitAnimDesc43C::idB8");

} // namespace

extern "C" {
const void* w43c_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void* w43c_SMemAlloc(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w43c_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w43c_StrReserve(void* str, u64 len); // 0x1401FF710

u32 w43c_SpellGetEffectCount(u32 spellId); // 0x141107810
u8 w43c_SpellHasPoints(u32 spellId); // 0x141638B10
void w43c_SpellCalcPoints(
    u32 spellId, u32 effIdx, float* outMin, float* outMax,
    i32 a5, i32 a6, i32 a7, u8 a8, u8 a9, u8 a10, i32 a11, i32 a12, u8 a13); // 0x141638B50
const char* w43c_GetSpellFmt(const char* name); // 0x141635910
void w43c_FormatInt(char* out, i32 cap, std::int64_t val); // 0x141632570
void w43c_FormatFloat(char* out, i32 cap, const char* fmt, double val); // 0x14020D130
void w43c_FormatStr(char* out, i32 cap, const char* fmt, ...); // 0x14020CF90
i32 w43c_CalcEffectDur(i32 level, const void* rec, u64 z, i32 effIdx, u8 flag); // 0x1417F3200
void w43c_FormatDur(char* out, i32 cap, double val); // 0x141631F70

BlzStrTmp43C* w43c_GetAccountDir(BlzStrTmp43C* out); // 0x141BB4A40
const char* w43c_GetRealmName(); // 0x1402BB9F0
const char* const* w43c_GetCharName(BlzStrTmp43C* out); // 0x1409FFC40
u8 w43c_DirExists(const char* path); // 0x1411CAC00
void w43c_CreateDirRecursive(const char* path, u8 flag, u64 z); // 0x1411CA7F0
std::int64_t w43c_OpenFile(const char* path, u32 access, u32 share, u32 disp, u32 flags); // 0x1411CA960

void w43c_TimerCopyRange(void* dstArr, TimerEntry43C* dstEnd, TimerEntry43C* srcBegin, TimerEntry43C* srcEnd, u8 tag); // 0x1402176C0
void w43c_TimerDestroyRange(TimerEntry43C* begin, TimerEntry43C* end, u8 tag); // 0x1402175E0
void w43c_TimerMoveAssign(TimerEntry43C* dst, TimerEntry43C* src); // 0x140217C90

u8 w43c_DissolveBuild(const void* rec, void* outBuf, u8* outFlag); // 0x1413929F0
void* w43c_PoolAlloc(void* pool, u32 z, const char* name, i32 line, u32 one); // 0x142363620
float w43c_DissolveGetF04(const void* rec); // 0x1412909A0
float w43c_DissolveGetF08(const void* rec); // 0x14128FE60
float w43c_DissolveGetF0C(const void* rec); // 0x14060BB30
void* w43c_GetUnitModel(void* holder); // 0x141296140
void* w43c_GetTargetModel(void* target); // 0x141412500
void w43c_ModelApplyDissolve(void* model, u32 mode, const void* buf); // 0x141A57F20
void w43c_TargetSetFlag(void* target, u64 z); // 0x141416820
const u32* w43c_AllocSeq(u8* out, u32 kind); // 0x141407920
void w43c_AnimDescInit(void* desc, u32 a2, u32 a3, u32 animId, u32 one); // 0x141289B80
void w43c_UnitSubmitAnim(void* holder, void* desc); // 0x14129B700
void w43c_AnimDescDestroy(void* desc); // 0x141289F40
void w43c_DissolveCompleteCb(); // 0x1412A77F0

extern u8 g_w43c_SpellDb_142CE2A40[];        // 0x142CE2A40
extern TimerEntry43C* g_w43c_Timers_142B78300; // 0x142B78300
extern u64 g_w43c_TimerCount_142B78308;      // 0x142B78308
extern TimerEntry43C* g_w43c_AddTimers_142B78620; // 0x142B78620
extern u64 g_w43c_AddTimerCount_142B78628;   // 0x142B78628
extern u64* g_w43c_RemTimers_142B787C0;      // 0x142B787C0
extern u64 g_w43c_RemTimerCount_142B787C8;   // 0x142B787C8
extern u8 g_w43c_DissolveDb_142CD2A80[];     // 0x142CD2A80
extern u8 g_w43c_DissolvePool_142F8FF28[];   // 0x142F8FF28
}

namespace wow {

static constexpr char kStrRttiW43C[] = ".D";
static constexpr char kShareVertRttiW43C[] = ".?AV?$TSGrowableArray@USShareVertP@@$07@@";
static constexpr char kDissolveRttiW43C[] = ".?AUUnitTransitionDissolveData@@";

static inline bool is_near_int_43c(float v) noexcept {
    float av = std::fabs(v);
    float fl = std::floor(av);
    if (av - fl < 0.001f) {
        return true;
    }
    float cl = std::ceil(av);
    return (cl - av < 0.001f);
}

// 0x1417F94C0 (1569B)
char TooltipFormatSpellPointsToken(void*, char* outBuf, u32 outCap, char** ioCursor) {
    char* cur = *ioCursor;
    if (!cur) {
        return 1;
    }
    u32 spellId = 0;
    bool gotId = false;
    while (*cur >= '0' && *cur <= '9') {
        gotId = true;
        spellId = static_cast<u32>(*cur - '0') + 10u * spellId;
        *ioCursor = ++cur;
    }
    if (!gotId) {
        spellId = 0;
    }
    u8 ch = static_cast<u8>(*cur);
    if (ch == 'E' || ch == 'e') {
        *ioCursor = cur + 1;
        char effCh = cur[1];
        *ioCursor = cur + 2;
        Db2Status43C st{};
        const auto* rec = static_cast<const u8*>(w43c_Db2GetRecord(g_w43c_SpellDb_142CE2A40, spellId, nullptr, &st));
        if (rec && effCh > '0' && effCh <= '3') {
            u8 kind = rec[61 + (effCh - '1')];
            if (kind > 1u && kind != 7u) {
                i32 lvl = rec[68];
                if (!lvl) {
                    lvl = 100;
                } else if (lvl > 100) {
                    lvl = 100;
                }
                i32 durVal = w43c_CalcEffectDur(lvl, rec, 0, effCh - '1', 0);
                char tmp[32]{};
                w43c_FormatDur(tmp, 8, static_cast<double>(static_cast<float>(durVal)));
                std::strncat(outBuf, tmp, outCap > 0 ? outCap - std::strlen(outBuf) - 1 : 0);
                return 1;
            }
        }
        return 0;
    }
    if (ch != 'S' && ch != 's') {
        return 0;
    }

    *ioCursor = cur + 1;
    i32 effCount = static_cast<i32>(w43c_SpellGetEffectCount(spellId));
    i32 effIdx = 0;
    bool gotIdx = false;
    for (char* p = *ioCursor; *p >= '0' && *p <= '9'; ) {
        effIdx = (*p - '0') + 10 * effIdx;
        gotIdx = true;
        *ioCursor = ++p;
    }
    if (!gotIdx || !w43c_SpellHasPoints(spellId) || effIdx == 0 || effIdx > effCount) {
        return 0;
    }
    float lo = 0.0f;
    float hi = 0.0f;
    w43c_SpellCalcPoints(spellId, static_cast<u32>(effIdx), &lo, &hi, 1, 0, 0, 1, 0, 0, 0, 0, 0);
    bool loInt = is_near_int_43c(lo);
    bool hiInt = is_near_int_43c(hi);
    char fmtOut[32]{};
    char loBuf[32]{};
    char hiBuf[32]{};
    float alo = std::fabs(lo);
    float ahi = std::fabs(hi);
    if (lo == hi) {
        if (loInt) {
            w43c_FormatInt(fmtOut, 32, static_cast<std::int64_t>(std::floor(alo + 0.5f)));
        } else {
            w43c_FormatFloat(fmtOut, 32, "%.1f", static_cast<double>(alo));
        }
    } else if (loInt && hiInt) {
        w43c_FormatInt(loBuf, 32, static_cast<std::int64_t>(std::floor(alo + 0.5f)));
        w43c_FormatInt(hiBuf, 32, static_cast<std::int64_t>(std::floor(ahi + 0.5f)));
        const char* tpl = w43c_GetSpellFmt("INT_SPELL_POINTS_SPREAD_TEMPLATE");
        w43c_FormatStr(fmtOut, 32, tpl, loBuf, hiBuf);
    } else {
        const char* tpl = w43c_GetSpellFmt("SPELL_POINTS_SPREAD_TEMPLATE");
        w43c_FormatStr(fmtOut, 32, tpl, static_cast<double>(alo), static_cast<double>(ahi));
    }
    u64 curLen = std::strlen(outBuf);
    if (curLen < outCap) {
        std::strncat(outBuf, fmtOut, outCap - curLen - 1);
    }
    return 1;
}

// 0x1402BEC30 (698B)
std::int64_t WtfOpenAccountFile(char accountWide, const char* fileName, u8 createFlag) {
    BlzStrTmp43C tmp{};
    w43c_GetAccountDir(&tmp);
    const char* acct = tmp.ptr;
    u64 len = acct[0] ? std::strlen(acct) : 0;
    BlzStr24_43C acctStr{};
    acctStr.ptr = acctStr.inlineBuf;
    acctStr.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
    acctStr.inlineBuf[0] = 0;
    w43c_StrReserve(&acctStr, len);
    if (len) {
        std::memcpy(acctStr.ptr, acct, len);
    }
    acctStr.ptr[len] = 0;
    acctStr.len = len;
    if (tmp.capFlags >= 0) {
        w43c_SMemFree(const_cast<char*>(tmp.ptr), kStrRttiW43C, -6);
    }

    std::int64_t handle = -1;
    if (acctStr.ptr && fileName) {
        char path[260]{};
        if (accountWide) {
            w43c_FormatStr(path, 260, "WTF\\Account\\%s", acctStr.ptr);
        } else {
            const char* realm = w43c_GetRealmName();
            BlzStrTmp43C chTmp{};
            const char* chName = *w43c_GetCharName(&chTmp);
            w43c_FormatStr(path, 260, "WTF\\Account\\%s\\%s\\%s", acctStr.ptr, chName, realm);
            if (chTmp.capFlags >= 0) {
                w43c_SMemFree(const_cast<char*>(chTmp.ptr), kStrRttiW43C, -6);
            }
        }
        if (createFlag && !w43c_DirExists(path)) {
            w43c_CreateDirRecursive(path, 1, 0);
        }
        u64 plen = std::strlen(path);
        if (plen + 1 < 260) {
            path[plen++] = '\\';
            path[plen] = 0;
        }
        if (plen < 259) {
            std::strncat(path, fileName, 259 - plen);
        }
        u32 mode = (createFlag ^ 1u) + 1u;
        handle = w43c_OpenFile(path, mode << 30, 0, mode + 1u, 128u);
    }
    if (acctStr.capFlags >= 0) {
        w43c_SMemFree(acctStr.ptr, kStrRttiW43C, -6);
    }
    return handle;
}

// 0x14021DA90 (493B)
u64 TimerQueueFlushRemovals() {
    u64 ret = g_w43c_AddTimerCount_142B78628;
    if (g_w43c_AddTimerCount_142B78628) {
        u8 tag = 0;
        w43c_TimerCopyRange(
            &g_w43c_Timers_142B78300,
            g_w43c_Timers_142B78300 + g_w43c_TimerCount_142B78308,
            g_w43c_AddTimers_142B78620,
            g_w43c_AddTimers_142B78620 + g_w43c_AddTimerCount_142B78628,
            tag);
        w43c_TimerDestroyRange(
            g_w43c_AddTimers_142B78620,
            g_w43c_AddTimers_142B78620 + g_w43c_AddTimerCount_142B78628,
            tag);
        g_w43c_AddTimerCount_142B78628 = 0;
    }

    if (!g_w43c_TimerCount_142B78308) {
        return ret;
    }
    if (g_w43c_RemTimerCount_142B787C8) {
        for (u64 i = 0; i < g_w43c_RemTimerCount_142B787C8; ++i) {
            u64 remId = g_w43c_RemTimers_142B787C0[i];
            TimerEntry43C* begin = g_w43c_Timers_142B78300;
            TimerEntry43C* end = begin + g_w43c_TimerCount_142B78308;
            TimerEntry43C* found = begin;
            while (found != end && found->id != remId) {
                ++found;
            }
            if (found != end) {
                TimerEntry43C* last = end - 1;
                if (found != last) {
                    w43c_TimerMoveAssign(found, last);
                }
                --g_w43c_TimerCount_142B78308;
                bool isHeap = (last->slots[0] & 1u) != 0;
                void* obj = isHeap ? reinterpret_cast<void*>(last->slots[0] & ~u64{1}) : last;
                if (obj) {
                    (*reinterpret_cast<TimerVtbl43C**>(obj))->destroy(obj, 0);
                    if (isHeap) {
                        w43c_SMemFree(obj, nullptr, -6);
                    }
                    last->slots[0] = 1u;
                }
            }
        }
        g_w43c_RemTimerCount_142B787C8 = 0;
    }

    for (u64 i = 0; i < g_w43c_TimerCount_142B78308; ++i) {
        TimerEntry43C* e = &g_w43c_Timers_142B78300[i];
        u64 id = e->id;
        void* obj = (e->slots[0] & 1u) ? reinterpret_cast<void*>(e->slots[0] & ~u64{1}) : e;
        (*reinterpret_cast<TimerVtbl43C**>(obj))->invoke(obj, &id);
    }
    return 0;
}

// 0x141B98660 (485B)
void ShareVertArrayResize(u32* rawArr, u32 newCount) {
    auto* arr = reinterpret_cast<ShareVertArr43C*>(rawArr);
    if (newCount <= arr->count) {
        arr->count = newCount;
        return;
    }
    if (newCount > arr->cap) {
        u32 align = arr->grow;
        if (!align) {
            align = newCount;
            if (newCount >= 8u) {
                arr->grow = 8u;
                align = 8u;
            } else {
                for (u32 m = newCount & (newCount - 1u); m; m &= m - 1u) {
                    align = m;
                }
                if (!align) {
                    align = 1u;
                }
            }
        }
        u32 rem = newCount % align;
        u32 newCap = rem ? (newCount + align - rem) : newCount;
        ShareVert43C* oldData = arr->data;
        arr->data = nullptr;
        arr->cap = newCap;
        if (newCap) {
            arr->data = static_cast<ShareVert43C*>(
                w43c_SMemAlloc(sizeof(ShareVert43C) * newCap, 8, nullptr, 0, -7, 0));
        }
        if (oldData) {
            u32 copyN = (newCap < arr->count) ? newCap : arr->count;
            for (u32 i = 0; i < copyN; ++i) {
                arr->data[i] = oldData[i];
            }
            w43c_SMemFree(oldData, kShareVertRttiW43C, -2);
        }
    }
    for (u32 i = arr->count; i < newCount; ++i) {
        arr->data[i].q0 = 0;
        *reinterpret_cast<u32*>(&arr->data[i].q1) = 0;
    }
    arr->count = newCount;
}

// 0x1412A8590 (485B)
u64 UnitTransitionStartDissolve(void* rawObj) {
    auto* obj = static_cast<UnitTransObj43C*>(rawObj);
    obj->stateFlags50 |= 1u;
    obj->seq48 = 0;
    Db2Status43C st{};
    const void* rec = w43c_Db2GetRecord(g_w43c_DissolveDb_142CD2A80, obj->dbRecId1C, nullptr, &st);
    if (rec) {
        u8 buf[112]{};
        u8 flag = 0;
        if (w43c_DissolveBuild(rec, buf, &flag)) {
            auto* d = static_cast<UnitDissolveData43C*>(
                w43c_PoolAlloc(g_w43c_DissolvePool_142F8FF28, 0, kDissolveRttiW43C, -2, 1));
            obj->data = d;
            d->flags = static_cast<u8>((d->flags & 0xFEu) | (flag & 1u));
            d->f04 = w43c_DissolveGetF04(rec);
            d->f08 = w43c_DissolveGetF08(rec);
            d->f0C = w43c_DissolveGetF0C(rec);
            d->modelA = w43c_GetUnitModel(obj->owner->modelHolder);
            d->modelB = w43c_GetTargetModel(obj->target40);
            w43c_ModelApplyDissolve(d->modelA, 5, buf);
            w43c_ModelApplyDissolve(d->modelB, 5, buf);
            w43c_TargetSetFlag(obj->target40, 0);
        }
    }
    if (obj->animId10) {
        u8 tmp = 0;
        obj->seq48 = *w43c_AllocSeq(&tmp, 8);
        UnitAnimDesc43C desc{};
        w43c_AnimDescInit(&desc, 0, 0, obj->animId10, 1);
        desc.flagsA4 |= 0x20000u;
        desc.seq90 = obj->seq48;
        desc.callbackB0 = reinterpret_cast<void*>(&w43c_DissolveCompleteCb);
        std::memset(desc.tailC8, 0, 16);
        std::memcpy(desc.tailC8, &obj->id08, 4);
        w43c_UnitSubmitAnim(obj->owner->modelHolder, &desc);
        w43c_AnimDescDestroy(&desc);
    }
    return 0;
}

} // namespace wow
