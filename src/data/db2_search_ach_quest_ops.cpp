#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Db2Status44B {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status44B) == 16, "Db2Status44B size");

struct Guid16W44B {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W44B) == 16, "Guid16W44B size");

struct CharInfoSrc44B {
    u8 block00[16];
    u8 block10[16];
    u32 val20;       // +0x20 (32)
    char name24[306];// +0x24 (36)
    u8 race156;      // +0x156 (342)
    u8 class157;     // +0x157 (343)
    u8 sex158;       // +0x158 (344)
    u8 level159;     // +0x159 (345)
};
static_assert(offsetof(CharInfoSrc44B, name24) == 36, "CharInfoSrc44B::name24");
static_assert(offsetof(CharInfoSrc44B, race156) == 342, "CharInfoSrc44B::race156");
static_assert(offsetof(CharInfoSrc44B, class157) == 343, "CharInfoSrc44B::class157");
static_assert(offsetof(CharInfoSrc44B, sex158) == 344, "CharInfoSrc44B::sex158");
static_assert(offsetof(CharInfoSrc44B, level159) == 345, "CharInfoSrc44B::level159");

struct CharInfoOut44B {
    u8 str00[40];
    const char* className28; // +0x28 (40)
    const char* raceName30;  // +0x30 (48)
    u32 level38;             // +0x38 (56)
    u32 pad3C;
    const char* classTag40;  // +0x40 (64)
    const char* raceTag48;   // +0x48 (72)
    u8 block50[16];          // +0x50 (80)
    u8 block60[16];          // +0x60 (96)
    u32 val70;               // +0x70 (112)
    i32 faction74;           // +0x74 (116)
    u32 sex78;               // +0x78 (120)
};
static_assert(offsetof(CharInfoOut44B, className28) == 40, "CharInfoOut44B::className28");
static_assert(offsetof(CharInfoOut44B, block50) == 80, "CharInfoOut44B::block50");
static_assert(offsetof(CharInfoOut44B, faction74) == 116, "CharInfoOut44B::faction74");
static_assert(offsetof(CharInfoOut44B, sex78) == 120, "CharInfoOut44B::sex78");

struct SearchMember44B {
    Guid16W44B guid;
    u8 isLeader;
    u8 pad11[7];
};
static_assert(sizeof(SearchMember44B) == 24, "SearchMember44B size");

struct SearchResult44B {
    u8 pad00[1136];
    SearchMember44B* members; // +0x470 (1136)
    u64 memberCount;          // +0x478 (1144)
    u8 pad480[78];
    u8 dirty4CE;              // +0x4CE (1230)
};
static_assert(offsetof(SearchResult44B, members) == 1136, "SearchResult44B::members");
static_assert(offsetof(SearchResult44B, dirty4CE) == 1230, "SearchResult44B::dirty4CE");

struct SearchPlayer44B {
    u8 pad00;
    char name[119];
    u32 classId; // +0x78 (120)
    u32 level;   // +0x7C (124)
};
static_assert(offsetof(SearchPlayer44B, classId) == 120, "SearchPlayer44B::classId");
static_assert(offsetof(SearchPlayer44B, level) == 124, "SearchPlayer44B::level");

struct Dx11AllocVtbl44B {
    u8 pad00[16];
    void* (__fastcall* alloc)(void* self, u64 size, u64 align); // +0x10 (16)
    u8 pad18[24];
    void (__fastcall* free)(void* self, void* ptr);              // +0x30 (48)
};
static_assert(offsetof(Dx11AllocVtbl44B, alloc) == 16, "Dx11AllocVtbl44B::alloc");
static_assert(offsetof(Dx11AllocVtbl44B, free) == 48, "Dx11AllocVtbl44B::free");

struct Dx11Allocator44B {
    Dx11AllocVtbl44B* vtbl;
};

struct Dx11Heap44B {
    void* extraData;
    void* nativeHandle;
    void* strPtr;
    u64 pad18;
    std::int64_t capFlags; // +0x20 (32)
    u32 bits28;            // +0x28 (40)
    u32 size2C;            // +0x2C (44)
    u64 align30;           // +0x30 (48)
};
static_assert(sizeof(Dx11Heap44B) == 56, "Dx11Heap44B size");

struct Dx11HeapDesc44B {
    u8 kind;
    u8 flags;
    u8 pad02[2];
    u32 size;
    u64 align;
};
static_assert(sizeof(Dx11HeapDesc44B) == 16, "Dx11HeapDesc44B size");

struct Dx11Res44B {
    u16 code;
    u16 pad02;
    u32 sub;
};

struct Dx11Device44B {
    u8 pad00[16];
    Dx11Allocator44B* alloc10; // +0x10 (16)
    u8 pad18[752];
    void* (__fastcall* createHeapCb)(void* dev, const void* desc, void* heap); // +0x308 (776)
    void (__fastcall* freeHeapCb)(void* handle, void* dev, void* desc, void* heap); // +0x310 (784)
    u32 extraSize318;          // +0x318 (792)
};
static_assert(offsetof(Dx11Device44B, createHeapCb) == 776, "Dx11Device44B::createHeapCb");
static_assert(offsetof(Dx11Device44B, freeHeapCb) == 784, "Dx11Device44B::freeHeapCb");
static_assert(offsetof(Dx11Device44B, extraSize318) == 792, "Dx11Device44B::extraSize318");

struct SoundGuidPair44B {
    u64 lo0;
    u64 hi0;
    u64 lo1;
    u64 hi1;
    u32 flags;
};
static_assert(offsetof(SoundGuidPair44B, flags) == 32, "SoundGuidPair44B::flags");

struct AchBucket44B {
    u8 pad00[16];
    u64 head;
};
static_assert(sizeof(AchBucket44B) == 24, "AchBucket44B size");

struct AchNode44B {
    AchNode44B* next;
    AchNode44B* prev;
};

struct MuteSrc44B {
    u8 pad00[18];
    u8 flag12;   // +0x12 (18)
    u8 pad13[405];
    u8 byte1A8;  // +0x1A8 (424)
};
static_assert(offsetof(MuteSrc44B, flag12) == 18, "MuteSrc44B::flag12");
static_assert(offsetof(MuteSrc44B, byte1A8) == 424, "MuteSrc44B::byte1A8");

struct UnitLvlObj44B {
    u8 pad00[16];
    const void* guid10; // +0x10 (16)
    u8 pad18[368];
    u8* stats188;       // +0x188 (392)
};
static_assert(offsetof(UnitLvlObj44B, stats188) == 392, "UnitLvlObj44B::stats188");

struct UnitLvlB44B {
    u8 pad00[384];
    u8* stats180; // +0x180 (384)
};
static_assert(offsetof(UnitLvlB44B, stats180) == 384, "UnitLvlB44B::stats180");

struct PresetStrVec44B {
    u8* data;
    u64 count;
    u64 capFlags;
};
static_assert(sizeof(PresetStrVec44B) == 24, "PresetStrVec44B size");

} // namespace

extern "C" {
const void* w44b_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void w44b_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

void w44b_CharBuildReset(); // 0x1416A2540
void w44b_StrAssignPtrLen(void* dst, const char* s, u64 len); // 0x140200F20
const char* w44b_ClassRecGetName(const void* rec, u32 sex, u32 zero); // 0x1412CA470
const char* w44b_RaceRecGetName(u32 raceId, u32 a2, u32 sex, u32 zero); // 0x1412CA8C0
u8 w44b_FactionRecGetFlags(const void* rec); // 0x1409E57F0

u32 w44b_LuaCheckArgs(void* L, u32 n); // 0x140590100
void w44b_LuaError(void* L, const char* msg); // 0x140591520
u32 w44b_LuaToInt(void* L, u32 idx); // 0x1405914A0
void* w44b_GetSearchResult(u32 id); // 0x1417982E0
void w44b_SearchRefreshMembers(void* res); // 0x141796670
const void* w44b_LookupPlayer(void* mgr, const void* guid, u32 z1, u32 z2); // 0x1409BD090
void w44b_LuaPushString(void* L, const char* s); // 0x140590810
void w44b_LuaPushInteger(void* L, u32 v); // 0x140590700
void w44b_LuaPushBool(void* L, u32 v); // 0x140590540

void w44b_Dx11SetError(void* dev, void* outRes, i32 sev, const char* fn, u16 code, const char* msg, char extra); // 0x140475510

void* w44b_SoundFindObj(const void* guid, u32 flag, const char* file, i32 line); // 0x141485370
i32 w44b_UnitSoundGetId(void* unit, u8 kind); // 0x14139E380
const u8* w44b_SoundGetParams(void* obj, u32 bit, u8 one); // 0x14139E290
i32 w44b_SoundCheckCategory(u8 cat); // 0x141331B00
u8 w44b_SoundGetFallbackCat(void* obj); // 0x14139E3F0
u64 w44b_SoundDispatch(u8 cat, i32 cond, i32 sid, u8 flag, u8 bit, void* ctx, u8 isSelf, u64 extra); // 0x14157A6F0

void w44b_AchResetState(); // 0x14162F590
void w44b_AchHashClear(void* table); // 0x140270D80
void w44b_Db2RemoveCb(void* db, void* cb); // 0x1408634E0
void w44b_GuardNoop(); // 0x1401FF120

void w44b_QuestMapFind(void* map, void* outIt, const i32* qid); // 0x1406F1C70
u8* w44b_QuestMapGetOrInsert(void* map, const i32* qid); // 0x1406DCAFF
u8 w44b_QuestCheckObjItem(void* entry, u32 type, u32 itemId); // 0x1409C0470
void w44b_QuestNotifyUpdate(); // 0x14109C1D0
void* w44b_GetActivePlayer(); // 0x1412696F0
void w44b_PlayerNotifyQuest(); // 0x1412741B0

i32 w44b_MuteCheckDst(void* dst, i32* outFlags, const u32* args); // 0x141C76770
u8 w44b_MuteIsSpecial(u8 v); // 0x1415392B0
void w44b_MuteSetState(void* dst, const void* val); // 0x141C77EB0
void w44b_MuteSetParams(void* dst, i32 d1, i32 d2, i32 d3, i32 p1, i32 p2, i32 p3, i32 p4, i32 p5); // 0x141C77F30

void* w44b_GetGroupMgr(); // 0x1416B5320
u8 w44b_GroupHasGuidA(void* grp, const void* guid, u32 z); // 0x1416B5070
u8 w44b_GroupHasGuidB(void* grp, const void* guid); // 0x1416B5EE0
i32 w44b_UnitFactionDiff(const void* recA, const void* recB); // 0x1412F38A0

void w44b_PresetVecReserve(void* vec); // 0x140214550
void w44b_PresetStrCtor(void* dst, const char* s, u64 len); // 0x140200E10

extern u8 g_w44b_ClassDb_142CC93B0[];        // 0x142CC93B0
extern u8 g_w44b_RaceDb_142CC95A0[];         // 0x142CC95A0
extern u8 g_w44b_FactionDb_142CD79F0[];      // 0x142CD79F0
extern char g_w44b_EmptyStr_1425E1A15[];     // 0x1425E1A15
extern u8 g_w44b_PlayerMgr_142B8DE90[];      // 0x142B8DE90
extern Guid16W44B g_w44b_ActiveGuid_142F42010; // 0x142F42010
extern i32 g_w44b_AchActive_1431A4FE4;       // 0x1431A4FE4
extern u64 g_w44b_AchZero_142F2FE58;         // 0x142F2FE58
extern u64 g_w44b_AchZero_142F2FE98;         // 0x142F2FE98
extern u64 g_w44b_AchZero_142F2EA90;         // 0x142F2EA90
extern u64 g_w44b_AchZero_142F2F0A8;         // 0x142F2F0A8
extern u64 g_w44b_AchZero_142F2F130;         // 0x142F2F130
extern u64 g_w44b_AchZero_142F2F7F8;         // 0x142F2F7F8
extern u64 g_w44b_AchZero_142F2F838;         // 0x142F2F838
extern u64 g_w44b_AchListHead_142BB5DA8;     // 0x142BB5DA8
extern u8 g_w44b_AchHash_142BB5DD8[];        // 0x142BB5DD8
extern u32 g_w44b_AchBucketCount_142BB5DF8;  // 0x142BB5DF8
extern AchBucket44B* g_w44b_AchBuckets_142BB5E00; // 0x142BB5E00
extern void (**g_w44b_AchPopCb_142BB5DD0)(void*); // 0x142BB5DD0
extern u32 g_w44b_AchCount_142BB5DF0;        // 0x142BB5DF0
extern u8 g_w44b_AchDbA_142CE8F00[];         // 0x142CE8F00
extern u8 g_w44b_AchDbB_142CEA640[];         // 0x142CEA640
extern u32 g_w44b_QuestCount_1431B7000;      // 0x1431B7000
extern i32 g_w44b_QuestEntries_1431B71C0[];  // 0x1431B71C0
extern u8 g_w44b_QuestMap_142B8E018[];       // 0x142B8E018
extern void (*g_w44b_QuestReqCb_142B8E038)(); // 0x142B8E038
extern u8 g_w44b_MuteValA_1427DAF00[];       // 0x1427DAF00
extern u8 g_w44b_MuteValB_1427DAF18[];       // 0x1427DAF18
extern i32 g_w44b_MuteP0_14316FA74;          // 0x14316FA74
extern i32 g_w44b_MuteP1_142BACC34;          // 0x142BACC34
extern i32 g_w44b_MuteP2_142BACC30;          // 0x142BACC30
extern u8 g_w44b_GroupMode_1431AD12C;        // 0x1431AD12C
extern u64 g_w44b_PresetHdrLo_1431A6B68;     // 0x1431A6B68
extern u64 g_w44b_PresetHdrHi_1431A6B70;     // 0x1431A6B70
extern u8* g_w44b_PresetData_1431A6988;      // 0x1431A6988
extern u64 g_w44b_PresetCount_1431A6990;     // 0x1431A6990
}

namespace wow {

static constexpr char kDx11RttiW44B[] = "._K";
static constexpr char kUnitSoundSrcW44B[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitSound_C.cpp";
static constexpr char kAchListRttiW44B[] =
    ".?AV?$TSList@UCLIENT_ACHIEVEMENT_CRITERIA@@V?$TSGetLink@UCLIENT_ACHIEVEMENT_CRITERIA@@@@$07@@";

// 0x1416A81C0 (452B)
void* CharBuildRaceClassSummary(void* rawOut, const void* rawInfo) {
    auto* out = static_cast<CharInfoOut44B*>(rawOut);
    const auto* info = static_cast<const CharInfoSrc44B*>(rawInfo);
    w44b_CharBuildReset();
    Db2Status44B st{};
    const auto* crec = static_cast<const u8*>(w44b_Db2GetRecord(g_w44b_ClassDb_142CC93B0, info->class157, nullptr, &st));
    const auto* rrec = static_cast<const u8*>(w44b_Db2GetRecord(g_w44b_RaceDb_142CC95A0, info->race156, nullptr, &st));
    u64 nameLen = info->name24[0] ? std::strlen(info->name24) : 0;
    w44b_StrAssignPtrLen(out->str00, info->name24, nameLen);
    out->className28 = crec ? w44b_ClassRecGetName(crec, info->sex158, 0) : g_w44b_EmptyStr_1425E1A15;
    out->raceName30 = rrec ? w44b_RaceRecGetName(info->race156, 0, info->sex158, 0) : g_w44b_EmptyStr_1425E1A15;
    out->level38 = info->level159;
    i32 cOff = crec ? *reinterpret_cast<const i32*>(crec + 4) : 0;
    out->classTag40 = (crec && cOff) ? reinterpret_cast<const char*>(crec + 4 + cOff) : g_w44b_EmptyStr_1425E1A15;
    i32 rOff = rrec ? *reinterpret_cast<const i32*>(rrec + 4) : 0;
    out->raceTag48 = (rrec && rOff) ? reinterpret_cast<const char*>(rrec + 4 + rOff) : g_w44b_EmptyStr_1425E1A15;
    std::memcpy(out->block50, info->block10, 16);
    std::memcpy(out->block60, info->block00, 16);
    out->val70 = info->val20;
    i32 faction = -1;
    if (rrec) {
        u32 fid = static_cast<u32>(*reinterpret_cast<const std::int16_t*>(rrec + 196));
        const void* frec = w44b_Db2GetRecord(g_w44b_FactionDb_142CD79F0, fid, nullptr, &st);
        if (frec) {
            u8 fl = w44b_FactionRecGetFlags(frec);
            if ((fl & 1u) == 0 || (fl & 6u) != 0) {
                if (fl & 4u) {
                    faction = 0;
                } else if (fl & 2u) {
                    faction = 1;
                } else {
                    faction = static_cast<i32>(fl & 1u) - 1;
                }
            }
        }
    }
    out->faction74 = faction;
    out->sex78 = info->sex158;
    return out;
}

// 0x141790E20 (451B)
u64 ScriptGetSearchResultMemberInfo(void* luaState) {
    if (!w44b_LuaCheckArgs(luaState, 1) || !w44b_LuaCheckArgs(luaState, 2)) {
        w44b_LuaError(luaState, "Usage: GetSearchResultMemberInfo(resultID, memberIdx)");
        return 0;
    }
    auto* res = static_cast<SearchResult44B*>(w44b_GetSearchResult(w44b_LuaToInt(luaState, 1)));
    if (!res) {
        return 0;
    }
    if (res->dirty4CE) {
        w44b_SearchRefreshMembers(res);
    }
    u32 idx = w44b_LuaToInt(luaState, 2) - 1u;
    if (idx >= res->memberCount) {
        return 0;
    }
    SearchMember44B& mem = res->members[idx];
    if (!(mem.guid.hi >> 58)) {
        return 0;
    }
    const auto* plr = static_cast<const SearchPlayer44B*>(w44b_LookupPlayer(g_w44b_PlayerMgr_142B8DE90, &mem.guid, 0, 0));
    if (!plr) {
        return 0;
    }
    w44b_LuaPushString(luaState, plr->name);
    Db2Status44B st{};
    const auto* crec = static_cast<const i32*>(w44b_Db2GetRecord(g_w44b_ClassDb_142CC93B0, plr->classId, nullptr, &st));
    const char* cname = (crec[1]) ? (reinterpret_cast<const char*>(crec + 1) + crec[1]) : g_w44b_EmptyStr_1425E1A15;
    const char* ctag = (crec[0]) ? (reinterpret_cast<const char*>(crec) + crec[0]) : g_w44b_EmptyStr_1425E1A15;
    w44b_LuaPushString(luaState, cname);
    w44b_LuaPushString(luaState, ctag);
    w44b_LuaPushInteger(luaState, plr->level);
    w44b_LuaPushBool(luaState, mem.isLeader);
    return 5;
}

// 0x140482DA0 (421B)
void* Dx11DeviceCreateHeapInternal(void* rawDev, void* outRes, const u8* rawDesc, void** outHeap) {
    auto* dev = static_cast<Dx11Device44B*>(rawDev);
    const auto* desc = reinterpret_cast<const Dx11HeapDesc44B*>(rawDesc);
    auto* heap = static_cast<Dx11Heap44B*>(dev->alloc10->vtbl->alloc(dev->alloc10, dev->extraSize318 + 56uLL, 16));
    if (heap) {
        std::memset(heap, 0, sizeof(*heap));
    }
    if (dev->extraSize318) {
        heap->extraData = heap + 1;
    }
    heap->bits28 = (heap->bits28 & ~3u) | (desc->kind & 3u);
    heap->bits28 = (heap->bits28 & ~0x7Cu) | ((static_cast<u32>(desc->flags) << 2) & 0x7Cu);
    heap->size2C = desc->size;
    heap->align30 = desc->align;
    void* native = dev->createHeapCb ? dev->createHeapCb(dev, desc, heap) : nullptr;
    if (native) {
        heap->nativeHandle = native;
        *outHeap = heap;
        auto* res = static_cast<Dx11Res44B*>(outRes);
        res->code = 0;
        res->sub = 0;
    } else {
        w44b_Dx11SetError(dev, outRes, 2, "pm_dx11::Device::CreateHeap", 1, "AllocateHeapMemory Failed", 0);
        if (heap) {
            Dx11HeapDesc44B tmp{};
            tmp.kind = static_cast<u8>(heap->bits28 & 3u);
            tmp.flags = static_cast<u8>((heap->bits28 >> 2) & 0x1Fu);
            tmp.size = heap->size2C;
            tmp.align = heap->align30;
            if (dev->freeHeapCb) {
                dev->freeHeapCb(heap->nativeHandle, dev, &tmp, heap);
            }
            if (heap->capFlags >= 0) {
                w44b_SMemFree(heap->strPtr, kDx11RttiW44B, -6);
                heap->strPtr = nullptr;
            }
            dev->alloc10->vtbl->free(dev->alloc10, heap);
        }
    }
    return outRes;
}

// 0x14140CB70 (377B)
u64 UnitSoundDispatchByGuid(void* rawUnit, u8 soundKind, const void* rawGuids, void* ctx, u8 flag) {
    const auto* gp = static_cast<const SoundGuidPair44B*>(rawGuids);
    void* objA = w44b_SoundFindObj(&gp->lo0, 8, kUnitSoundSrcW44B, 326);
    void* objB = w44b_SoundFindObj(&gp->lo1, 8, kUnitSoundSrcW44B, 327);
    u32 bit = (gp->flags >> 2) & 1u;
    i32 sid = w44b_UnitSoundGetId(rawUnit, soundKind);
    if (!sid) {
        return 0;
    }
    u8 cat = 13;
    i32 cond = 0;
    if (objA) {
        const u8* params = w44b_SoundGetParams(objA, bit, 1);
        if (params) {
            cat = params[2];
            if (cat == 0xFFu) {
                cat = params[1];
            }
            bool bad = (params[0] == 2 && cat <= 19u && ((851980u >> cat) & 1u) != 0);
            cond = (!bad && w44b_SoundCheckCategory(params[3]) != 0) ? 1 : 0;
        } else {
            cat = w44b_SoundGetFallbackCat(objA);
        }
    }
    bool isSelf = (gp->lo0 == g_w44b_ActiveGuid_142F42010.lo && gp->hi0 == g_w44b_ActiveGuid_142F42010.hi) ||
                  (gp->lo1 == g_w44b_ActiveGuid_142F42010.lo && gp->hi1 == g_w44b_ActiveGuid_142F42010.hi);
    u64 extra = *reinterpret_cast<const u64*>(static_cast<const u8*>(objB) + 8);
    return w44b_SoundDispatch(cat, cond, sid, flag, (gp->flags & 0x200u) ? 1 : 0, ctx, isSelf ? 1 : 0, extra);
}

// 0x14162F890 (354B)
u64 AchievementCriteriaShutdown() {
    if (g_w44b_AchActive_1431A4FE4) {
        w44b_AchResetState();
    }
    g_w44b_AchZero_142F2FE58 = 0;
    g_w44b_AchZero_142F2FE98 = 0;
    g_w44b_AchZero_142F2EA90 = 0;
    g_w44b_AchZero_142F2F0A8 = 0;
    g_w44b_AchZero_142F2F130 = 0;
    g_w44b_AchZero_142F2F7F8 = 0;
    g_w44b_AchZero_142F2F838 = 0;
    for (u64 p = g_w44b_AchListHead_142BB5DA8; (p & 1u) == 0 && p;) {
        auto* n = reinterpret_cast<AchNode44B*>(p);
        AchNode44B* next = n->next;
        AchNode44B* prev = n->prev;
        if (next) {
            next->prev = prev;
            prev->next = next;
            n->next = nullptr;
            n->prev = nullptr;
        }
        w44b_SMemFree(n, kAchListRttiW44B, -2);
        p = reinterpret_cast<u64>(prev);
    }
    w44b_AchHashClear(g_w44b_AchHash_142BB5DD8);
    for (u32 i = 0; i < g_w44b_AchBucketCount_142BB5DF8; ++i) {
        while ((g_w44b_AchBuckets_142BB5E00[i].head & 1u) == 0 && g_w44b_AchBuckets_142BB5E00[i].head) {
            (*g_w44b_AchPopCb_142BB5DD0)(&g_w44b_AchPopCb_142BB5DD0);
        }
    }
    g_w44b_AchCount_142BB5DF0 = 0;
    w44b_Db2RemoveCb(g_w44b_AchDbA_142CE8F00, reinterpret_cast<void*>(&w44b_GuardNoop));
    w44b_Db2RemoveCb(g_w44b_AchDbB_142CEA640, reinterpret_cast<void*>(&w44b_GuardNoop));
    return 0;
}

// 0x1417C7F90 (319B)
void QuestCheckItemObjectivesUpdate(u32 itemId) {
    for (u32 i = 0; i < g_w44b_QuestCount_1431B7000; ++i) {
        i32 qid = g_w44b_QuestEntries_1431B71C0[3 * i];
        if (qid < 1) {
            continue;
        }
        u64 it[5]{};
        w44b_QuestMapFind(g_w44b_QuestMap_142B8E018, it, &qid);
        u8* entry = it[0] ? reinterpret_cast<u8*>(it[0] + 16) : w44b_QuestMapGetOrInsert(g_w44b_QuestMap_142B8E018, &qid);
        if (!it[0]) {
            *reinterpret_cast<i32*>(entry + 12120) = qid;
        }
        u32* flags = reinterpret_cast<u32*>(entry + 12176);
        if (*flags & 1u) {
            if (w44b_QuestCheckObjItem(entry, 4, itemId) ||
                w44b_QuestCheckObjItem(entry, 17, itemId) ||
                w44b_QuestCheckObjItem(entry, 16, itemId)) {
                w44b_QuestNotifyUpdate();
                if (w44b_GetActivePlayer()) {
                    w44b_PlayerNotifyQuest();
                }
                return;
            }
        } else if ((*flags & 2u) == 0) {
            g_w44b_QuestReqCb_142B8E038();
            *flags |= 2u;
        }
    }
}

// 0x141531C50 (278B)
void SoundUpdateEmitterMuteState(const void* rawSrc, void* rawDst, const u32* args) {
    const auto* src = static_cast<const MuteSrc44B*>(rawSrc);
    if (!src || !rawDst) {
        return;
    }
    i32 flags = 0;
    if (w44b_MuteCheckDst(rawDst, &flags, args)) {
        return;
    }
    const void* val = (w44b_MuteIsSpecial(src->byte1A8) && ((flags & 8) == 0 || src->flag12))
                          ? g_w44b_MuteValA_1427DAF00
                          : g_w44b_MuteValB_1427DAF18;
    w44b_MuteSetState(rawDst, val);
    if (flags & 0x40) {
        w44b_MuteSetParams(rawDst, 0, 0, 0, g_w44b_MuteP0_14316FA74, g_w44b_MuteP1_142BACC34, g_w44b_MuteP1_142BACC34, g_w44b_MuteP2_142BACC30, g_w44b_MuteP2_142BACC30);
    } else if (!(flags & 8)) {
        w44b_MuteSetParams(rawDst, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

// 0x1412B7D10 (261B)
bool UnitCheckGroupOrLevelDiff(const void* rawA, const void* rawB) {
    const auto* a = static_cast<const UnitLvlObj44B*>(rawA);
    const auto* b = static_cast<const UnitLvlB44B*>(rawB);
    void* grp = w44b_GetGroupMgr();
    if (grp) {
        Guid16W44B gB{};
        std::memcpy(&gB, b->stats180, 16);
        bool inB = w44b_GroupHasGuidA(grp, &gB, 0) || w44b_GroupHasGuidB(grp, &gB);
        bool inA = w44b_GroupHasGuidA(grp, a->guid10, 0) || w44b_GroupHasGuidB(grp, a->guid10);
        if (inB && inA) {
            return true;
        }
    }
    if (static_cast<u8>(g_w44b_GroupMode_1431AD12C - 3u) <= 1u) {
        return false;
    }
    Db2Status44B st{};
    const void* ra = w44b_Db2GetRecord(g_w44b_FactionDb_142CD79F0, *reinterpret_cast<const u32*>(a->stats188 + 328), nullptr, &st);
    const void* rb = w44b_Db2GetRecord(g_w44b_FactionDb_142CD79F0, *reinterpret_cast<const u32*>(b->stats180 + 140), nullptr, &st);
    return ra && rb && w44b_UnitFactionDiff(ra, rb) >= 4;
}

// 0x1416A4680 (219B)
void* CharCollectPresetNameStrings(void* rawHdr, void* rawOutVec) {
    auto* hdr = static_cast<u64*>(rawHdr);
    auto* vec = static_cast<PresetStrVec44B*>(rawOutVec);
    hdr[0] = g_w44b_PresetHdrLo_1431A6B68;
    hdr[1] = g_w44b_PresetHdrHi_1431A6B70;
    const u8* cur = g_w44b_PresetData_1431A6988;
    const u8* end = cur + 1304uLL * g_w44b_PresetCount_1431A6990;
    while (cur != end) {
        if (vec->count == (vec->capFlags & 0x7FFFFFFFFFFFFFFFuLL)) {
            w44b_PresetVecReserve(vec);
        }
        const char* name = reinterpret_cast<const char*>(cur + 16);
        u64 len = name[0] ? std::strlen(name) : 0;
        w44b_PresetStrCtor(vec->data + 40uLL * vec->count, name, len);
        ++vec->count;
        cur += 1304;
    }
    return const_cast<u8*>(cur);
}

} // namespace wow
