#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

constexpr char kCalEventPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\CalendarEvent.cpp";
constexpr char kCalPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";
constexpr char kSearcherPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\Searcher.h";
constexpr char kGrowArrName[] =
    ".?AV?$TSGrowableArray@PEAVEventInviteInfo@@$07@@";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSsoFlag = 0x8000000000000000ULL;

__forceinline u32 Fnv1aPath(const char* s) {
    u32 h = kFnvBasis;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime;
    }
}

struct WowGuid16 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(WowGuid16) == 16, "WowGuid16 size mismatch");

struct EventInviteInfo {
    u64 next;
    WowGuid16 guid;
    u32 status;
    u8 rank;
    u8 roleFlags;
    u8 selfFlag;
    u8 pad1F;
    u8 flag20;
    u8 pad21[135];
};
static_assert(sizeof(EventInviteInfo) == 168, "EventInviteInfo size mismatch");
static_assert(offsetof(EventInviteInfo, guid) == 8, "EventInviteInfo::guid");
static_assert(offsetof(EventInviteInfo, status) == 24, "EventInviteInfo::status");
static_assert(offsetof(EventInviteInfo, rank) == 28, "EventInviteInfo::rank");
static_assert(offsetof(EventInviteInfo, roleFlags) == 29, "EventInviteInfo::roleFlags");
static_assert(offsetof(EventInviteInfo, selfFlag) == 30, "EventInviteInfo::selfFlag");

struct SrcInviteEntry24 {
    WowGuid16 guid;
    u8 rank;
    u8 pad11[7];
};
static_assert(sizeof(SrcInviteEntry24) == 24, "SrcInviteEntry24 size mismatch");

struct SrcInvitePayload {
    u8 pad00[32];
    const SrcInviteEntry24* entries;
    u32 count;
};
static_assert(offsetof(SrcInvitePayload, entries) == 32, "SrcInvitePayload::entries");
static_assert(offsetof(SrcInvitePayload, count) == 40, "SrcInvitePayload::count");

struct CalEventObj {
    u8 pad00[8];
    u32 arrCount;
    u32 pad0C;
    EventInviteInfo** arrData;
    u32 arrCap;
    u32 pad1C;
    u32 arrStep;
    u32 pad24;
    u32 inviteCount;
    u32 pad2C;
    u64 field30;
    u64 field38;
    u8 pad40[1220];
    u8 loaded;
    u8 pad505[23];
    u16 sortKeys[6];
    u8 primarySort;
    u8 pad529[3];
    u32 missingNames;
    u32 pendingSort;
};
static_assert(offsetof(CalEventObj, arrCount) == 8, "CalEventObj::arrCount");
static_assert(offsetof(CalEventObj, arrData) == 16, "CalEventObj::arrData");
static_assert(offsetof(CalEventObj, arrCap) == 24, "CalEventObj::arrCap");
static_assert(offsetof(CalEventObj, arrStep) == 32, "CalEventObj::arrStep");
static_assert(offsetof(CalEventObj, inviteCount) == 40, "CalEventObj::inviteCount");
static_assert(offsetof(CalEventObj, loaded) == 1284, "CalEventObj::loaded");
static_assert(offsetof(CalEventObj, sortKeys) == 1308, "CalEventObj::sortKeys");
static_assert(offsetof(CalEventObj, primarySort) == 1320, "CalEventObj::primarySort");
static_assert(offsetof(CalEventObj, missingNames) == 1324, "CalEventObj::missingNames");
static_assert(offsetof(CalEventObj, pendingSort) == 1328, "CalEventObj::pendingSort");

struct CalGuidFlag {
    u8 pad00[8];
    u8 active;
};

struct SearchGroupParent {
    u8 pad00[104];
    void** children;
    u32 count;
    u32 pad6C;
};
static_assert(offsetof(SearchGroupParent, children) == 104, "SearchGroupParent::children");
static_assert(offsetof(SearchGroupParent, count) == 112, "SearchGroupParent::count");

struct BlzSmallStr {
    char* data;
    u64 size;
    u64 capAndFlag;
    char ssoBuf[16];
};
static_assert(sizeof(BlzSmallStr) == 40, "BlzSmallStr size mismatch");

struct SearchFilterVec {
    u32* data;
    u64 count;
    u64 cap;
};

struct SearchLeafNode {
    const void* vtbl;
    SearchGroupParent* parent;
    SearchFilterVec filters;
    BlzSmallStr strA;
    BlzSmallStr strB;
    u16 modeFlags;
    u8 pad7A[6];
};
static_assert(sizeof(SearchLeafNode) == 128, "SearchLeafNode size mismatch");

struct SearchBranchNode {
    const void* vtbl;
    SearchGroupParent* parent;
    u64 fields[6];
    i32 opKind;
    u32 pad44;
};
static_assert(sizeof(SearchBranchNode) == 72, "SearchBranchNode size mismatch");

struct AstNodeIn {
    u8 pad00[8];
    i32 kind;
    u32 pad0C;
    void** children;
    u64 count;
};
static_assert(offsetof(AstNodeIn, kind) == 8, "AstNodeIn::kind");
static_assert(offsetof(AstNodeIn, children) == 16, "AstNodeIn::children");
static_assert(offsetof(AstNodeIn, count) == 24, "AstNodeIn::count");

} // namespace

extern "C" {
void* w57i_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
void w57i_SMemFree(void* ptr, const char* file, i32 line);                             // 0x14020BD90
void w57i_FreeSized(void* ptr, u64 size);                                              // 0x14020AE60

const WowGuid16* w57i_GetSelfGuid(WowGuid16* out);                                     // 0x14194A700
u8 w57i_LookupUnitName(void* cache, const WowGuid16* g, void* cb, void* ctx);          // 0x1409BD090
void w57i_UnitNameCb();                                                                // 0x1419486A0
void w57i_GrowInviteArr(void* arr, EventInviteInfo** item);                            // 0x141948970
u8 w57i_GetSelfRank(u8 arg);                                                           // 0x14194A830
i32 w57i_CmpInvites(const void* a, const void* b);                                     // 0x141949430
extern u8 g_w57i_unitNameCache[];                                                      // 0x142B8EA90
extern u16 g_w57i_activeSortKeys[];                                                    // 0x1431F6FF0
extern u32 g_w57i_activePrimarySort;                                                   // 0x142BBFFC4

void* w57i_GetCalMgr();                                                                // 0x1419349F0
const CalGuidFlag* w57i_GetActiveCalInfo(void* mgr, WowGuid16* out);                   // 0x141927410
void w57i_DtorCalEvent(void* ev);                                                      // 0x141947AD0
void* w57i_CtorCalEvent(void* mem, const WowGuid16* g, u32 rank, i32 mode);            // 0x1419478F0
void w57i_BindCalEvent(void* ev, WowGuid16 g);                                         // 0x141949A30
extern void* g_w57i_activeCalEvent;                                                    // 0x1431F1650
extern u8 g_w57i_calOpenFlag;                                                          // 0x1431F165B
extern u8 g_w57i_calStateZero[24];                                                     // 0x1431F2530

void w57i_FilterVecReserve(SearchFilterVec* vec, u64 newCap, u64 mask);                // 0x14070A0B0

extern const void* const g_w57i_searchALeafVtbl;                                       // 0x14280CF20
extern const void* const g_w57i_searchABranchVtbl;                                     // 0x14280CF78
void w57i_SearchASetText(SearchLeafNode* leaf, const void* str, u8 flag);              // 0x141821210
void w57i_SearchADetach(SearchGroupParent* parent);                                    // 0x141826190
void w57i_SearchAAddChild(void* group, void* child, u8 flag);                          // 0x141824A40

extern const void* const g_w57i_searchBLeafVtbl;                                       // 0x142805B80
extern const void* const g_w57i_searchBBranchVtbl;                                     // 0x142805BA0
void w57i_SearchBSetText(SearchLeafNode* leaf, const void* str, u8 flag);              // 0x141748DB0
void w57i_SearchBDetach(SearchGroupParent* parent);                                    // 0x14175BF20
void w57i_SearchBAddChild(void* group, void* child, u8 flag);                          // 0x14174F470
}

namespace {

template <typename SetTextFn, typename DetachFn, typename AddChildFn>
void BuildSearcherTreeImpl(
    const SearchLeafNode* proto,
    const AstNodeIn* ast,
    void* outGroup,
    const void* leafVtbl,
    const void* branchVtbl,
    SetTextFn setTextFn,
    DetachFn detachFn,
    AddChildFn addChildFn) {
    for (u64 i = 0; i < ast->count; ++i) {
        const auto* childAst = static_cast<const AstNodeIn*>(ast->children[i]);
        if (childAst->kind == 3) {
            auto* leaf = static_cast<SearchLeafNode*>(
                w57i_AllocTagged(sizeof(SearchLeafNode), 3, kSearcherPath, Fnv1aPath(kSearcherPath), 865, 0));
            leaf->vtbl = leafVtbl;
            leaf->parent = nullptr;
            leaf->filters = {};
            leaf->strA.data = leaf->strA.ssoBuf;
            leaf->strA.size = 0;
            leaf->strA.capAndFlag = kSsoFlag | 0xFu;
            leaf->strA.ssoBuf[0] = 0;
            leaf->strB.data = leaf->strB.ssoBuf;
            leaf->strB.size = 0;
            leaf->strB.capAndFlag = kSsoFlag | 0xFu;
            leaf->strB.ssoBuf[0] = 0;
            leaf->modeFlags = 256;

            const u16 mode = proto->modeFlags;
            if ((mode & 0xFFu) != 0) {
                setTextFn(leaf, &leaf->strA, 1);
                leaf->modeFlags = mode;
            } else if ((mode >> 8) != 1u) {
                leaf->modeFlags = mode;
            }
            if (leaf->parent) {
                detachFn(leaf->parent);
            }

            leaf->filters.count = 0;
            for (u64 f = 0; f < proto->filters.count; ++f) {
                const u64 cap = leaf->filters.cap & kCapMask;
                if (leaf->filters.count == cap) {
                    w57i_FilterVecReserve(&leaf->filters, cap + 1, kCapMask);
                }
                leaf->filters.data[leaf->filters.count++] = proto->filters.data[f];
            }
            if (leaf->parent) {
                detachFn(leaf->parent);
            }
            setTextFn(leaf, &childAst->children, 0);
            addChildFn(outGroup, leaf, 1);
        } else {
            i32 opKind = 1;
            if (childAst->kind == 1) {
                opKind = 0;
            } else if (childAst->kind == 2) {
                opKind = 2;
            }
            auto* branch = static_cast<SearchBranchNode*>(
                w57i_AllocTagged(sizeof(SearchBranchNode), 3, kSearcherPath, Fnv1aPath(kSearcherPath), 895, 0));
            branch->vtbl = branchVtbl;
            branch->parent = nullptr;
            std::memset(branch->fields, 0, sizeof(branch->fields));
            branch->opKind = opKind;
            BuildSearcherTreeImpl(proto, childAst, branch, leafVtbl, branchVtbl, setTextFn, detachFn, addChildFn);
            addChildFn(outGroup, branch, 1);
        }
    }
}

} // namespace

// 0x141948AA0 (1004B)
u8 CalendarEventLoadInvites(void* rawEv, const void* rawSrc) {
    auto* ev = static_cast<CalEventObj*>(rawEv);
    const auto* src = static_cast<const SrcInvitePayload*>(rawSrc);
    WowGuid16 selfGuid{};
    w57i_GetSelfGuid(&selfGuid);
    ev->inviteCount = src->count;

    while (ev->arrCount < ev->inviteCount) {
        auto* info = static_cast<EventInviteInfo*>(
            w57i_AllocTagged(sizeof(EventInviteInfo), 29, kCalEventPath, Fnv1aPath(kCalEventPath), 393, 0));
        info->next = 0;
        info->guid = {};
        info->status = 0;
        info->flag20 = 0;

        u32 newCap = ev->arrCount + 1u;
        if (newCap > ev->arrCap) {
            u32 step = ev->arrStep;
            if (!step) {
                if (newCap >= 32u) {
                    ev->arrStep = 32;
                    step = 32;
                } else {
                    u32 bit = newCap & ev->arrCount;
                    step = 1;
                    while (bit) {
                        step = bit;
                        bit &= bit - 1u;
                    }
                }
            }
            if (newCap % step) {
                newCap += step - (newCap % step);
            }
            EventInviteInfo** oldArr = ev->arrData;
            ev->arrData = nullptr;
            ev->arrCap = newCap;
            if (newCap) {
                ev->arrData = static_cast<EventInviteInfo**>(
                    w57i_AllocTagged(static_cast<u64>(newCap) * 8ULL, 8, nullptr, 0, -7, 0));
            }
            if (oldArr) {
                const u32 copyN = (newCap < ev->arrCount) ? newCap : ev->arrCount;
                for (u32 i = 0; i < copyN; ++i) {
                    ev->arrData[i] = oldArr[i];
                }
                w57i_SMemFree(oldArr, kGrowArrName, -2);
            }
        }
        ev->arrData[ev->arrCount++] = info;
    }

    bool sawSelf = false;
    for (u32 i = 0; i < ev->inviteCount; ++i) {
        WowGuid16 g = src->entries[i].guid;
        if (!w57i_LookupUnitName(g_w57i_unitNameCache, &g, reinterpret_cast<void*>(&w57i_UnitNameCb), ev)) {
            ++ev->missingNames;
        }
        const bool isSelf = (selfGuid.lo == g.lo && selfGuid.hi == g.hi);
        if (isSelf) {
            sawSelf = true;
        }
        EventInviteInfo* dst = ev->arrData[i];
        dst->next = 0;
        dst->guid = g;
        dst->status = 0;
        dst->rank = src->entries[i].rank;
        dst->roleFlags = isSelf ? 3u : 0u;
        dst->selfFlag = isSelf ? 2u : 0u;
        dst->pad1F = 0;
    }

    if (!sawSelf) {
        const u32 selfIdx = ev->inviteCount;
        ev->inviteCount = selfIdx + 1u;
        if (ev->inviteCount > ev->arrCount) {
            auto* info = static_cast<EventInviteInfo*>(
                w57i_AllocTagged(sizeof(EventInviteInfo), 29, kCalEventPath, Fnv1aPath(kCalEventPath), 421, 0));
            std::memset(info, 0, 33);
            w57i_GrowInviteArr(&ev->arrCount, &info);
        }
        EventInviteInfo* dst = ev->arrData[selfIdx];
        dst->next = 0;
        dst->guid = selfGuid;
        dst->status = 0;
        dst->rank = w57i_GetSelfRank(13);
        dst->roleFlags = 3;
        dst->selfFlag = 2;
        dst->pad1F = 0;
    }

    ev->field38 = 1;
    ev->loaded = 1;
    ev->field30 = 0;
    if (ev->missingNames) {
        ev->pendingSort = 1;
        return 1;
    }
    for (u32 i = 0; i < 6u; ++i) {
        if (i == 3u) {
            ev->primarySort = 3;
        } else {
            reinterpret_cast<u8*>(&ev->sortKeys[i])[1] = 0;
        }
        g_w57i_activeSortKeys[i] = ev->sortKeys[i];
    }
    g_w57i_activePrimarySort = ev->primarySort;
    std::qsort(ev->arrData, ev->inviteCount, sizeof(void*), w57i_CmpInvites);
    return 1;
}

// 0x1418FEF80 (282B)
void CalendarResetActiveEvent() {
    WowGuid16 selfGuid{};
    void* mgr = w57i_GetCalMgr();
    const CalGuidFlag* info = w57i_GetActiveCalInfo(mgr, &selfGuid);
    if (!info->active) {
        g_w57i_calOpenFlag = 0;
        return;
    }
    if (g_w57i_activeCalEvent) {
        w57i_DtorCalEvent(g_w57i_activeCalEvent);
        w57i_FreeSized(g_w57i_activeCalEvent, 1344);
    }
    void* mem = w57i_AllocTagged(1344, 29, kCalPath, Fnv1aPath(kCalPath), 2461, 0);
    const u32 rank = w57i_GetSelfRank(13);
    const WowGuid16* gPtr = w57i_GetSelfGuid(&selfGuid);
    g_w57i_activeCalEvent = w57i_CtorCalEvent(mem, gPtr, rank, 3);
    mgr = w57i_GetCalMgr();
    const WowGuid16* bindGuid = reinterpret_cast<const WowGuid16*>(w57i_GetActiveCalInfo(mgr, &selfGuid));
    w57i_BindCalEvent(g_w57i_activeCalEvent, *bindGuid);
    std::memset(g_w57i_calStateZero, 0, sizeof(g_w57i_calStateZero));
}

// 0x141826640 (891B)
void SearcherBuildQueryTreeA(const void* rawProto, const void* rawAst, void* outGroup) {
    BuildSearcherTreeImpl(
        static_cast<const SearchLeafNode*>(rawProto),
        static_cast<const AstNodeIn*>(rawAst),
        outGroup,
        g_w57i_searchALeafVtbl,
        g_w57i_searchABranchVtbl,
        w57i_SearchASetText,
        w57i_SearchADetach,
        w57i_SearchAAddChild);
}

// 0x14175C4A0 (891B)
void SearcherBuildQueryTreeB(const void* rawProto, const void* rawAst, void* outGroup) {
    BuildSearcherTreeImpl(
        static_cast<const SearchLeafNode*>(rawProto),
        static_cast<const AstNodeIn*>(rawAst),
        outGroup,
        g_w57i_searchBLeafVtbl,
        g_w57i_searchBBranchVtbl,
        w57i_SearchBSetText,
        w57i_SearchBDetach,
        w57i_SearchBAddChild);
}

} // namespace wow
