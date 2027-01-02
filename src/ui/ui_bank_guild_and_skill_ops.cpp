// Tier 5 UI rebuild batch: guild roster/bank, bank slots, skills, channels,
// calendar/KB categories, spell known queries, and window navigation helpers.

#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14020A0E0(uint64_t sz, int32_t align, const char* file, uint32_t hash, int32_t line);
void sub_14024D450(uint32_t a, uint32_t b);
void sub_14026D360(void* obj, uint32_t flag);
void sub_140270180(void* table);
void sub_1402BCD10(void* packet);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
int32_t sub_14058F500(void* L, int32_t idx);
int32_t sub_14058F530(void* L, int32_t idx);
void sub_14058F940(void* L, uint32_t val);
void lua_pushnum_14058fbf0(void* L, double val);
void sub_14058FC10(void* L, const char* str);
int32_t sub_140590840(void* L, int32_t idx);
int32_t sub_1405908A0(void* L, int32_t idx);
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);
double sub_1405909C0(void* L, int32_t idx);
void sub_140591520(void* L, const char* fmt, ...);
void* sub_14074F700(uint32_t id);
void sub_1407E4C60(void* rec);
void sub_1407E4E60(void* rec);
uint8_t sub_1407E50A0(void* rec, uint32_t mode);
void* sub_14080C450();
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
void* sub_140884F80(void* table, uint32_t id, uint32_t flags, void* outHandle);
void sub_14097ABB0(uint32_t handle);
uint8_t* sub_1409819D0(const void* node, const char* key);
uint8_t* sub_140981A90(const void* node, const char* key);
void sub_1409BC2D0(void* packet);
void sub_140A21550(void* sub);
void sub_140A3C850(void* ptr);
void sub_140A54B70(void* pkt);
void sub_140A7F160(void* pkt);
void sub_140A9BE60(void* pkt);
void sub_14109BAF0(uint32_t a, uint32_t b);
void sub_14109C140(uint32_t a, uint32_t b, uint32_t flag);
uint32_t sub_1411CE3D0();
uint8_t sub_141249B80(void* player);
void* sub_141268AF0();
void sub_14126B050(void* player, void* ctx, uint32_t a, uint32_t b);
void sub_141304340(void* mgr, void* obj, uint32_t size);
void* sub_141304630();
void sub_141317C30(void* p);
void sub_14131A4E0(void* a, uint32_t b, const void* c);
void sub_14131A730(void* obj, uint32_t a, uint32_t b);
uint8_t sub_1413D8BA0(void* player, uint32_t id, uint32_t flag);
uint8_t sub_141429E40(const void* field, uint32_t index);
uint8_t sub_1415DE170(void* L, int32_t idx, uint64_t* outVal);
uint8_t sub_1415E4500(uint32_t zero);
void sub_1415F0330(uint64_t amount, uint8_t kind, void* cb);
void sub_14160F340(const char* name);
uint8_t sub_141655D00(int32_t spellId, uint8_t isPet);
uint8_t sub_14168D600(uint32_t kind);
int32_t sub_1416983B0(void* frame);
uint32_t sub_1416D2F40(const void* field);
uint8_t sub_1416D7980(uint32_t factionId, const void* rec, uint32_t flag);
void sub_1416E85E0(void* arr);
void sub_1416EB020(void* arr, uint32_t add, const void* src);
void sub_1416F7350(void* sub);
void sub_1416FDE40(uint32_t count, uint8_t flag);
void* sub_14171C870(void* mgr, int32_t index);
void sub_14174A200(void* sub);
uint16_t sub_14177C400(const void* rec);
void sub_1417EA0C0(void* sub);
void sub_1417EA380(void* sub);
void sub_141846EB0(uint32_t id);
void sub_1418C2050();
void* sub_1418FD5B0();
void sub_1419073A0(uint64_t id, uint32_t mode, uint8_t flag);
void* sub_141916390();
void sub_14191DA10(void* sub);
void sub_14191DAA0(void* sub);
uint8_t sub_141938B00(const char* name);
void* sub_141933F30();
uint8_t sub_14193E660(void* mgr, const void* handle);
void sub_141949850(void* obj, const void* guid, uint32_t flag);
void* sub_141949B00(void* outGuid);
void sub_1419E2FB0(const char* unit, uint32_t a, const char** outName, const char** outRealm, uint32_t b);
void sub_141A31F70(void* dst, void* src, uint32_t a, uint32_t b);
uint32_t sub_141A32F30();
void sub_141AABED0(void* mgr, void* a, void* b, void* c, void* d, void* e, void* f, uint32_t g, void* h, uint32_t i);
void sub_141AB2590(void* mgr, int32_t id, uint32_t mode);
void sub_141BBA350(void* outHandle, uint64_t presenceId);
void* sub_141DC1060(void* mem);
void sub_14109A010();
void sub_1412856E0(uint32_t id);
void sub_1424C85C0(void* pkt);
void sub_1424C8B60(void* pkt);

extern const char g_14281E570[];       // 0x14281e570
extern uint32_t g_142BB69E8;           // 0x142bb69e8
extern void* g_142BB69F8;              // 0x142bb69f8
extern uint32_t g_142BB84B8;           // 0x142bb84b8
extern void* g_142BB84F0;              // 0x142bb84f0
extern uint8_t g_142BB84B0[];          // 0x142bb84b0
extern uint32_t g_142BB8510;           // 0x142bb8510
extern int32_t g_142BB8518;            // 0x142bb8518
extern uint8_t g_142CFC4B0[];          // 0x142cfc4b0
extern uint8_t g_142D16350[];          // 0x142d16350
extern uint8_t g_142D24E4E;            // 0x142d24e4e
extern uint8_t g_142D24E4F;            // 0x142d24e4f
extern uint8_t g_142D24E60;            // 0x142d24e60
extern const void* g_1428007C8;        // 0x1428007c8
extern const void* g_142804F00;        // 0x142804f00
extern uint8_t g_143170A52;            // 0x143170a52
extern uint32_t g_1431A3B20;           // 0x1431a3b20
extern uint8_t* g_1431A3B28;           // 0x1431a3b28
extern uint32_t g_1431AD51C;           // 0x1431ad51c
extern uint8_t g_1431AD520[];          // 0x1431ad520
extern uint8_t g_1431AD790[16];        // 0x1431ad790
extern uint32_t g_1431AE374;           // 0x1431ae374
extern uint64_t g_1431AE378;           // 0x1431ae378
extern uint8_t g_1431AE388;            // 0x1431ae388
extern uint32_t g_1431C0A20;           // 0x1431c0a20
extern uint8_t* g_1431C0A60;           // 0x1431c0a60
extern uint32_t g_1431C1680;           // 0x1431c1680
extern uint32_t g_1431C1684;           // 0x1431c1684
extern uint8_t g_1431C16A8;            // 0x1431c16a8
extern uint32_t g_1431C17E0;           // 0x1431c17e0
extern uint8_t g_1431C17E8;            // 0x1431c17e8
extern uint32_t g_1431D18C8;           // 0x1431d18c8
extern uint64_t g_1431D18D0;           // 0x1431d18d0
extern uint8_t g_1431D1910[8];         // 0x1431d1910
extern uint32_t g_1431DEBF0;           // 0x1431debf0
extern uint32_t g_1431DEBF4;           // 0x1431debf4
extern uint8_t g_1431E9538;            // 0x1431e9538
extern void* g_1431ED840;              // 0x1431ed840
extern uint32_t g_1431EE1F0;           // 0x1431ee1f0
extern uint8_t* g_1431EE1F8;           // 0x1431ee1f8
extern uint32_t g_1431EE430;           // 0x1431ee430
extern uint32_t** g_1431EE450;         // 0x1431ee450
extern void* g_1431F0A50;              // 0x1431f0a50
extern uint8_t g_1431F0A5B;            // 0x1431f0a5b
extern uint32_t g_1431F1984;           // 0x1431f1984
extern uint8_t** g_1431F4838;          // 0x1431f4838
extern uint8_t g_1431F4850[16];        // 0x1431f4850
extern uint8_t g_143244158;            // 0x143244158
extern uint8_t g_143244160[];          // 0x143244160
extern uint32_t g_143245160;           // 0x143245160
extern uint32_t g_143245164;           // 0x143245164
extern void* g_143245168;              // 0x143245168
extern uint32_t g_143245170;           // 0x143245170
extern void* g_14329D1A8;              // 0x14329d1a8
}

namespace {

static uint32_t ui2Fnv1a(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash ^= static_cast<uint8_t>(*text++);
        hash *= 0x01000193u;
    }
    return hash;
}

struct Guid16B {
    uint64_t lo;
    uint64_t hi;
};

struct Db2GridIter {
    int32_t base;
    int32_t count;
    int32_t row;
};

struct Db2GridHost {
    uint8_t pad00[0x108];
    void*** rows;
    uint8_t pad110[0xB0];
    uint8_t sentinel1C0;
};

struct ImGuiWinEntry {
    uint8_t pad00[0x0C];
    uint32_t flags;
    uint8_t pad10[0xC0];
    uint8_t active;
    uint8_t padD1[0x32F];
    ImGuiWinEntry* rootWindow;
};

struct ImGuiGlobalState {
    uint8_t pad00[0x1CC8];
    int32_t windowCount;
    uint32_t pad1CCC;
    ImGuiWinEntry** windows;
};

struct MapRecLock {
    uint8_t pad00[0xBC];
    int32_t refFlag;
};

struct Vec3ArrayObj {
    uint32_t count;
    uint32_t pad04;
    uint8_t* heapData;
    uint8_t pad10[0x20];
    int32_t fixedCap;
};

struct GossipChoiceEntry {
    uint8_t pad00[8];
    uint32_t id;
    uint8_t pad0C[0x7C];
};
static_assert(sizeof(GossipChoiceEntry) == 0x88, "GossipChoiceEntry size");

struct AnimSlotHolder {
    uint8_t pad00[0x20];
    void* model;
    void* track;
    uint32_t handle;
};

struct StatAccumEvt {
    uint8_t pad00[0x20];
    uint64_t delta;
    uint8_t pad28[8];
    uint8_t flag30;
};

struct HashLookupBucket {
    int32_t nextOffset;
    uint32_t pad04;
    uint64_t pad08;
    uintptr_t headTagged;
};
static_assert(sizeof(HashLookupBucket) == 0x18, "HashLookupBucket size");

struct HashLookupNode {
    uint8_t pad00[0x28];
    uint32_t key;
    uint32_t pad2C;
    void* value;
};

struct LookupMapState {
    uint8_t pad00[0x10];
    uint32_t maskOrMod;
};

struct SubItemEntry {
    uint8_t pad00[8];
    uint32_t id;
    uint8_t pad0C[3];
    uint8_t flag0F;
};
static_assert(sizeof(SubItemEntry) == 0x10, "SubItemEntry size");

struct ItemGroupEntry {
    uint8_t pad00[0x28];
    uint32_t id;
    uint8_t kind;
    uint8_t pad2D[0x1B];
    SubItemEntry* items;
    uint64_t count;
    uint64_t pad58;
};
static_assert(sizeof(ItemGroupEntry) == 0x60, "ItemGroupEntry size");

struct ItemGroupVec {
    ItemGroupEntry* data;
    uint64_t count;
};

struct LazyChildHolder {
    uint8_t pad00[0x10];
    uint32_t flags;
    uint8_t pad14[0x0C];
    void* child;
};

struct GuildEvtCtx {
    uint8_t pad00[0x20];
    const uint32_t* idPtr;
};

struct GuildPlayerSub {
    uint8_t pad00[0x38];
    uint32_t guildRank;
};

struct GuildPlayerObj {
    uint8_t pad00[0xE9A0];
    const GuildPlayerSub* sub;
};

struct ChannelEntryRec {
    uint32_t localId;
    char name[0xAC];
    uint32_t flags;
    uint8_t padB4[0xAC];
};
static_assert(sizeof(ChannelEntryRec) == 0x160, "ChannelEntryRec size");

struct QuestFactionDesc {
    uint8_t pad00[0x124];
    uint32_t factionId;
};

struct QuestFactionPlayer {
    uint8_t pad00[0x188];
    const QuestFactionDesc* desc;
};

struct FrameHostObj {
    uint8_t pad00[0x10];
    void* children[16];
};

struct GuildFrameObj {
    uint8_t pad00[0x58C];
    uint32_t id;
};

struct PacketHdr32 {
    uint8_t pad00[0x20];
    uint32_t* payload;
};

struct GuildPartyObj {
    uint64_t id;
    uint8_t pad08[0x98];
    uint32_t flags;
    uint8_t padA4[0x0C];
    uint64_t valB0;
};

struct GuildPartyPkt {
    uint8_t pad00[0x20];
    Guid16B guid;
    uint64_t valB0;
    uint64_t zero;
    uint64_t id;
};

struct GuildInviteEvt {
    uint8_t pad00[0x20];
    Guid16B guid;
    uint64_t id;
    uint8_t accepted;
    uint8_t notify;
};

struct GuildLeaderObj {
    uint64_t id;
};

struct CharTabEntry {
    uint8_t pad00[0x08];
    float value;
    uint8_t pad0C[0x0C];
    const uint32_t* subIds;
    uint32_t subCount;
    uint32_t pad24;
};
static_assert(sizeof(CharTabEntry) == 0x28, "CharTabEntry size");

struct KbCategoryNode {
    uint8_t pad00[0x80];
    KbCategoryNode* next;
};

struct KbSubCatObj {
    uint8_t pad00[0x60];
    int32_t subCatCount;
    uint32_t pad64;
    int32_t activeCat;
    uint8_t pad6C[0x24];
    KbCategoryNode* firstNode;
    uint32_t extra98;
};

struct TsNodeLinkB {
    TsNodeLinkB* next;
    uintptr_t prevTagged;
};

struct TsUnlinkItem {
    const void* vtable;
    uint8_t pad08[8];
    TsNodeLinkB link;
    uint8_t pad20[8];
    uint8_t sub28[8];
};

static void unlinkTsLinkB(TsNodeLinkB* link) {
    TsNodeLinkB* next = link->next;
    if (next == nullptr) {
        return;
    }
    const uintptr_t prevTagged = link->prevTagged;
    TsNodeLinkB** prevSlot = nullptr;
    if ((prevTagged & 1u) == 0 && prevTagged != 0) {
        const auto* nextWords = reinterpret_cast<const int32_t*>(next);
        const int64_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - nextWords[2];
        prevSlot = reinterpret_cast<TsNodeLinkB**>(prevTagged + diff);
    } else {
        prevSlot = reinterpret_cast<TsNodeLinkB**>(prevTagged & ~uintptr_t(1));
    }
    *prevSlot = next;
    next->prevTagged = prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x1416de660 (134B) - sub_1416DE660
extern "C" void* sub_1416DE660(const Db2GridIter* it, int32_t* outIndex) {
    while (*outIndex < it->count) {
        Db2GridHost* host = static_cast<Db2GridHost*>(sub_14080C450());
        void* elem = host->rows[it->row * 3][it->base + *outIndex];
        host = static_cast<Db2GridHost*>(sub_14080C450());
        if (elem != nullptr && elem != &host->sentinel1C0) {
            return elem;
        }
        ++(*outIndex);
    }
    return nullptr;
}

// 0x141746210 (134B) - sub_141746210
extern "C" int32_t sub_141746210(void* L) {
    if (sub_141938B00(nullptr) == 0) {
        return 0;
    }
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: BNIsFriend(bnetIdAccount)");
        return 0;
    }
    struct FriendHandle {
        uint32_t id;
        uint8_t valid;
    } handle;
    sub_141BBA350(&handle, static_cast<uint64_t>(static_cast<int64_t>(sub_1405909C0(L, 1))));
    const uint32_t isFriend = (handle.valid != 0) ? sub_14193E660(sub_141933F30(), &handle) : 0u;
    sub_14058F940(L, isFriend);
    return 1;
}

// 0x141fe7700 (134B) - sub_141FE7700
extern "C" ImGuiWinEntry* sub_141FE7700(int32_t startIdx, int32_t stopIdx, int32_t step) {
    const ImGuiGlobalState* g = static_cast<const ImGuiGlobalState*>(g_14329D1A8);
    for (int32_t i = startIdx; i >= 0 && i < g->windowCount && i != stopIdx; i += step) {
        ImGuiWinEntry* w = g->windows[i];
        if (w->active != 0 && w == w->rootWindow && (w->flags & 0x80000u) == 0) {
            return w;
        }
    }
    return nullptr;
}

// 0x14177d190 (133B) - sub_14177D190
extern "C" uint16_t sub_14177D190(uint32_t id) {
    uint8_t handleBuf[16];
    MapRecLock* rec = reinterpret_cast<MapRecLock*>(sub_140884F80(g_142CFC4B0, id, 0, handleBuf));
    uint16_t result = 0;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
        if (rec->refFlag <= 1 && sub_1407E50A0(rec, 2) != 0) {
            void* entry = sub_14074F700(id);
            if (entry != nullptr) {
                result = sub_14177C400(entry);
            }
        }
        sub_1407E4E60(rec);
    }
    return result;
}

// 0x1416ea300 (132B) - sub_1416EA300
extern "C" uint8_t* sub_1416EA300(Vec3ArrayObj* arr) {
    if (arr->fixedCap == -1) {
        sub_1416EB020(arr, 1, nullptr);
        return arr->heapData + arr->count++ * 12;
    }
    if (arr->fixedCap == 4) {
        sub_1416E85E0(arr);
        sub_1416EB020(arr, 1, nullptr);
        return arr->heapData + arr->count++ * 12;
    }
    const int32_t idx = arr->fixedCap++;
    return reinterpret_cast<uint8_t*>(arr) + idx * 12;
}

// 0x1419099f0 (132B) - sub_1419099F0
extern "C" int32_t sub_1419099F0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: SetGuildRosterSelection(index)");
        return 0;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (idx < g_1431F1984) {
        std::memcpy(g_1431F4850, g_1431F4838[idx], 16);
    } else {
        std::memset(g_1431F4850, 0, 16);
    }
    return 0;
}

// 0x141a32e70 (132B) - sub_141A32E70
extern "C" void sub_141A32E70() {
    if (g_143245168 == nullptr) {
        return;
    }
    if (g_143245160 != 0) {
        sub_141A31F70(g_143244160, g_143245168, g_143245164, g_143245170);
    }
    sub_140A3C850(&g_143245168);
    g_143245168 = nullptr;
    g_143245164 = 0;
    g_143245170 = 0;
    sub_141A32F30();
    if (g_143244158 != 0) {
        sub_14024D450(0x10, 0x10);
    } else {
        sub_14024D450(0, 0);
    }
}

// 0x1417f9f20 (131B) - sub_1417F9F20
extern "C" uint8_t sub_1417F9F20(const char** strPtr, uint32_t* outIdx, uint32_t* outLen) {
    *outIdx = 0;
    *outLen = 0;
    const char* s = *strPtr;
    if (static_cast<uint8_t>(s[0] - '0') > 9u) {
        return 0;
    }
    const uint32_t skip = (s[0] < '1') ? 1u : 0u;
    const char c0 = s[skip];
    if (static_cast<uint8_t>(c0 - '1') > 8u) {
        return 0;
    }
    *outIdx = static_cast<uint32_t>(c0 - '1');
    *outLen = 1;
    const char c1 = (*strPtr)[skip + 1];
    if (static_cast<uint8_t>(c1 - '0') <= 9u) {
        *outIdx = (*outIdx * 10u) + static_cast<uint32_t>(c1 - '0') + 9u;
        *outLen = 2;
    }
    return 1;
}

// 0x1418696f0 (131B) - sub_1418696F0
extern "C" uint32_t sub_1418696F0(int32_t index) {
    if (g_1431DEBF0 == 3) {
        void* player = sub_141268AF0();
        if (player != nullptr && g_1431E9538 == 0) {
            uint32_t choiceId = 0;
            if (static_cast<int32_t>(g_1431EE1F0) > 0) {
                if (index < 0 || index >= static_cast<int32_t>(g_1431EE1F0)) {
                    return 0;
                }
                const GossipChoiceEntry* entries = reinterpret_cast<const GossipChoiceEntry*>(g_1431EE1F8);
                choiceId = entries[index].id;
            }
            sub_14126B050(player, g_1431ED840, g_1431DEBF4, choiceId);
            g_1431E9538 = 1;
        }
    }
    return 1;
}

// 0x14162aa10 (130B) - sub_14162AA10
extern "C" void sub_14162AA10(AnimSlotHolder* slot) {
    if (slot->model == nullptr) {
        return;
    }
    sub_1412856E0(slot->handle);
    if (slot->track != nullptr) {
        uint8_t zero[16] = { 0 };
        sub_14131A4E0(slot->track, 0, zero);
        sub_14131A730(slot->track, 1, 0);
        sub_141317C30(slot->track);
        slot->track = nullptr;
    }
    sub_141304340(sub_141304630(), slot->model, 0x720);
    slot->model = nullptr;
    slot->handle = 0xFFFFFFFFu;
}

// 0x14167a380 (130B) - sub_14167A380
extern "C" uint8_t* sub_14167A380(uint8_t* out) {
    if (g_143170A52 != 0) {
        out[0] = 2;
        out[1] = 1;
        return out;
    }
    if (g_142D24E4E != 0 && g_142D24E60 == 0) {
        out[0] = 1;
        out[1] = 1;
        return out;
    }
    if (sub_1415E4500(0) != 0) {
        out[0] = 2;
        out[1] = 1;
        return out;
    }
    if (g_142D24E4F != 0) {
        out[0] = 1;
        out[1] = 1;
        return out;
    }
    out[1] = 0;
    return out;
}

// 0x14171a780 (130B) - sub_14171A780
extern "C" int32_t sub_14171A780(void* L) {
    if (g_142BB84B8 != 2u) {
        sub_140591520(L, "KBSetup_GetSubCategoryCount() failed because setup is not loaded");
        return 0;
    }
    const int32_t catIdx = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    if (g_142BB8518 != catIdx) {
        if (g_142BB84B8 != 2u || g_142BB84F0 == nullptr) {
            lua_pushnum_14058fbf0(L, 0.0);
            return 1;
        }
        sub_14171C870(g_142BB84B0, catIdx);
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(g_142BB8510));
    return 1;
}

// 0x1416fe2c0 (129B) - sub_1416FE2C0
extern "C" void sub_1416FE2C0(const StatAccumEvt* evt) {
    g_1431AE378 += evt->delta;
    g_1431AE388 = evt->flag30;
    const uint32_t last = g_1431AE374;
    if (last != 0) {
        if (static_cast<int32_t>(sub_1411CE3D0() - (last + 1000u)) >= 0) {
            const uint32_t clamped = (g_1431AE378 < 0xFFFFFFFFULL) ? static_cast<uint32_t>(g_1431AE378) : 0xFFFFFFFFu;
            sub_1416FDE40(clamped, g_1431AE388);
            g_1431AE378 = 0;
            g_1431AE374 = 0;
            return;
        }
        if (g_1431AE374 != 0) {
            return;
        }
    }
    g_1431AE374 = sub_1411CE3D0();
}

// 0x1418de1e0 (129B) - sub_1418DE1E0
extern "C" void sub_1418DE1E0(ItemGroupVec* vec, uint32_t itemId, uint32_t groupId, uint8_t flag) {
    ItemGroupEntry* group = nullptr;
    for (uint64_t i = 0; i < vec->count; ++i) {
        if (vec->data[i].id == groupId) {
            group = &vec->data[i];
            break;
        }
    }
    if (group == nullptr || group->kind != 3) {
        return;
    }
    for (uint64_t i = 0; i < group->count; ++i) {
        if (group->items[i].id == itemId) {
            if (group->items[i].flag0F != flag) {
                group->items[i].flag0F = flag;
                sub_14109C140(itemId, groupId, flag);
            }
            return;
        }
    }
}

// 0x1419316b0 (129B) - sub_1419316B0
extern "C" void sub_1419316B0(LazyChildHolder* holder) {
    holder->flags |= 2u;
    if (holder->child != nullptr) {
        return;
    }
    void* mem = sub_14020A0E0(0x28, 0x0B, g_14281E570, ui2Fnv1a(g_14281E570), 0x31F);
    holder->child = (mem != nullptr) ? sub_141DC1060(mem) : nullptr;
}

// 0x1419102d0 (128B) - sub_1419102D0
extern "C" void sub_1419102D0(const GuildEvtCtx* ctx) {
    const GuildPlayerObj* player = static_cast<const GuildPlayerObj*>(sub_141916390());
    if (player == nullptr) {
        return;
    }
    if (player->sub->guildRank != *ctx->idPtr && sub_141249B80(const_cast<GuildPlayerObj*>(player)) == 0) {
        return;
    }
    uint8_t pktA[0x30];
    uint8_t pktB[0x30];
    sub_1424C8B60(pktA);
    sub_1409BC2D0(pktA);
    sub_1424C85C0(pktB);
    sub_1409BC2D0(pktB);
    Guid16B guildGuid;
    std::memcpy(&guildGuid, g_1431D1910 - 8, sizeof(guildGuid));
    if (static_cast<uint8_t>(guildGuid.hi >> 58) != 0) {
        sub_141846EB0(g_1431D18C8);
    }
}

// 0x141a52810 (128B) - sub_141A52810
extern "C" uint8_t sub_141A52810(FrameHostObj* host, int32_t id, uint32_t mode) {
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D16350, id, 0, handleBuf);
    if (rec != nullptr && (sub_141429E40(rec + 0x18, 1) & 1u) != 0) {
        return 1;
    }
    if (id < 0 || host->children[2] == nullptr) {
        return 0;
    }
    sub_141AB2590(host->children[2], id, mode);
    return 1;
}

// 0x1415f6f80 (127B) - sub_1415F6F80
extern "C" int32_t sub_1415F6F80(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: LeaveChannelByLocalID(\"localID\")");
        return 0;
    }
    const int32_t id = sub_1405908A0(L, 1);
    if (id >= 1 && id <= static_cast<int32_t>(g_1431A3B20)) {
        const ChannelEntryRec* entries = reinterpret_cast<const ChannelEntryRec*>(g_1431A3B28);
        const ChannelEntryRec& e = entries[id - 1];
        if (e.localId == static_cast<uint32_t>(id) && e.flags == 0) {
            sub_14160F340(e.name);
        }
    }
    return 0;
}

// 0x1416d3d30 (127B) - sub_1416D3D30
extern "C" uint8_t sub_1416D3D30(const uint8_t* rec) {
    QuestFactionPlayer* player = static_cast<QuestFactionPlayer*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    const uint32_t req = sub_1416D2F40(rec + 0x10);
    if (req != 0 && sub_1413D8BA0(player, req, 0) == 0) {
        return 0;
    }
    return sub_1416D7980(player->desc->factionId, rec, 0);
}

// 0x141881760 (127B) - sub_141881760
extern "C" int32_t sub_141881760(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: BankButtonIDToInvSlotID(buttonID)");
        return 0;
    }
    const int32_t btnId = static_cast<int32_t>(sub_1405909C0(L, 1));
    const int32_t base = (sub_14058F500(L, 2) != 0) ? 0x4B : 0x2F;
    lua_pushnum_14058fbf0(L, static_cast<double>(btnId + base));
    return 1;
}

// 0x1419a90b0 (127B) - sub_1419A90B0
extern "C" int32_t sub_1419A90B0(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: UnitNameReal(\"unit\")");
        return 0;
    }
    const char* name = nullptr;
    const char* realm = nullptr;
    sub_1419E2FB0(sub_140590920(L, 1, nullptr), 0, &name, &realm, 0);
    sub_14058FC10(L, name);
    sub_14058FC10(L, realm);
    return 2;
}

// 0x141a4f430 (127B) - sub_141A4F430
extern "C" void* sub_141A4F430(FrameHostObj* host, uint32_t idx, void* a, void* b, void* c, void* d, void* e, void* f, uint32_t g, void* h, uint32_t i) {
    void* child = host->children[idx];
    if (child == nullptr) {
        return nullptr;
    }
    sub_141AABED0(child, a, b, c, d, e, f, g, h, i);
    return child;
}

// 0x141643d50 (126B) - sub_141643D50
extern "C" int32_t sub_141643D50(void* L) {
    if (sub_14058F500(L, 1) != 0) {
        const int32_t spellId = sub_1405908A0(L, 1);
        if (spellId > 0) {
            const uint8_t isPet = (sub_140590840(L, 2) != 0) ? 1 : 0;
            sub_14058F940(L, sub_141655D00(spellId, isPet));
            return 1;
        }
    }
    sub_140591520(L, "Usage: IsSpellKnown(spellID[, isPet])");
    return 0;
}

// 0x141698280 (126B) - sub_141698280
extern "C" void sub_141698280(uint32_t id) {
    uintptr_t nodeAddr = reinterpret_cast<uintptr_t>(g_142BB69F8);
    while ((nodeAddr & 1u) == 0 && nodeAddr != 0) {
        GuildFrameObj* frame = reinterpret_cast<GuildFrameObj*>(nodeAddr);
        const uintptr_t* nextSlot = reinterpret_cast<const uintptr_t*>(nodeAddr + g_142BB69E8 + 8);
        const uintptr_t nextAddr = *nextSlot;
        if (frame->id == id) {
            sub_1416983B0(frame);
        }
        nodeAddr = nextAddr;
    }
}

// 0x14187dcd0 (126B) - sub_14187DCD0
extern "C" int32_t sub_14187DCD0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: AbandonSkill(index)");
        return 0;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (idx < g_1431EE430) {
        const uint32_t* entry = g_1431EE450[idx];
        if (entry != nullptr) {
            PacketHdr32 pkt;
            sub_140A9BE60(&pkt);
            pkt.payload[0] = entry[0];
            sub_1402BCD10(&pkt);
        }
    }
    return 0;
}

// 0x1418fd9c0 (126B) - sub_1418FD9C0
extern "C" void sub_1418FD9C0() {
    GuildPartyObj* obj = static_cast<GuildPartyObj*>(sub_1418FD5B0());
    if (obj == nullptr || (obj->flags & 0x401u) == 0 || g_1431F0A5B != 0) {
        return;
    }
    GuildPartyPkt pkt;
    sub_140A54B70(&pkt);
    sub_141949B00(&pkt.guid);
    pkt.valB0 = obj->valB0;
    pkt.zero = 0;
    pkt.id = obj->id;
    sub_1409BC2D0(&pkt);
    g_1431F0A5B = 1;
}

// 0x1419053b0 (126B) - sub_1419053B0
extern "C" void sub_1419053B0(const GuildInviteEvt* evt, uint8_t* outNotify) {
    *outNotify = evt->notify;
    GuildLeaderObj* active = static_cast<GuildLeaderObj*>(g_1431F0A50);
    if (active != nullptr && active->id == evt->id) {
        sub_141949850(active, &evt->guid, evt->accepted);
    }
    Guid16B selfGuid;
    const Guid16B* cur = static_cast<const Guid16B*>(sub_141949B00(&selfGuid));
    if (evt->guid.lo == cur->lo && evt->guid.hi == cur->hi) {
        sub_1419073A0(evt->id, 2, (evt->accepted == 1) ? 1 : 0);
    }
}

// 0x1417d56d0 (125B) - sub_1417D56D0
extern "C" int32_t sub_1417D56D0(void* L) {
    const uint32_t subIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 2)) - 1);
    const uint32_t tabIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    float val = 0.0f;
    if (tabIdx < g_1431C0A20) {
        const CharTabEntry* tabs = reinterpret_cast<const CharTabEntry*>(g_1431C0A60);
        if (subIdx < tabs[tabIdx].subCount) {
            const uint32_t elemIdx = tabs[tabIdx].subIds[subIdx];
            val = tabs[elemIdx].value;
        }
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(val));
    return 1;
}

// 0x14183a270 (125B) - sub_14183A270
extern "C" int32_t sub_14183A270(void* L) {
    uint64_t amount = 0;
    if (sub_14058F500(L, 1) == 0 || sub_1415DE170(L, 1, &amount) == 0) {
        sub_140591520(L, "Usage: PickupGuildBankMoney(amount)");
        return 0;
    }
    if (amount != 0 && amount <= g_1431D18D0 && static_cast<int64_t>(amount) >= 0 && amount < 0x7FFFFFFFULL) {
        sub_1415F0330(amount, 0x0C, reinterpret_cast<void*>(&sub_14109A010));
    }
    return 0;
}

// 0x14171df40 (124B) - sub_14171DF40
extern "C" void sub_14171DF40(KbSubCatObj* obj, int32_t catIdx) {
    obj->activeCat = -1;
    obj->firstNode = nullptr;
    obj->extra98 = 0;
    obj->subCatCount = 0;
    void* cat = sub_14171C870(obj, catIdx);
    if (cat == nullptr) {
        return;
    }
    uint8_t* sub = sub_140981A90(cat, "SubCategories");
    if (sub == nullptr) {
        return;
    }
    KbCategoryNode* node = nullptr;
    std::memcpy(&node, sub + 0x10, sizeof(node));
    if (node == nullptr) {
        return;
    }
    obj->activeCat = catIdx;
    obj->firstNode = node;
    while (node != nullptr) {
        ++obj->subCatCount;
        node = node->next;
    }
}

// 0x14191dc70 (124B) - sub_14191DC70
extern "C" void sub_14191DC70(uint8_t* obj) {
    uint32_t handle = 0;
    std::memcpy(&handle, obj + 0x68, sizeof(handle));
    if (handle != 0) {
        sub_14097ABB0(handle);
    }
    sub_14191DA10(obj + 0x2078);
    sub_1417EA380(obj + 0x110);
    sub_1417EA0C0(obj + 0xF0);
    sub_140A21550(obj + 0xC8);
    sub_140A21550(obj + 0xA8);
    sub_140A21550(obj + 0x88);
    sub_14191DAA0(obj + 0x48);
    obj[0x40] = 0;
    obj[0x30] = 0;
    obj[0x20] = 0;
    obj[0x10] = 0;
}

// 0x142005460 (124B) - sub_142005460
extern "C" const char* sub_142005460(const char* s, int64_t* outVal) {
    int64_t val = 0;
    bool neg = false;
    if (*s == '-') {
        neg = true;
        ++s;
    }
    if (*s == '+') {
        ++s;
    }
    while (*s >= '0' && *s <= '9') {
        val = val * 10 + (*s - '0');
        ++s;
    }
    *outVal = neg ? -val : val;
    return s;
}

// 0x1416f74f0 (123B) - sub_1416F74F0
extern "C" void sub_1416F74F0(TsUnlinkItem* obj) {
    obj->vtable = &g_1428007C8;
    sub_14026D360(obj, 1);
    sub_1416F7350(obj->sub28);
    sub_140270180(&obj->vtable);
    unlinkTsLinkB(&obj->link);
}

// 0x14174a540 (123B) - sub_14174A540
extern "C" void sub_14174A540(TsUnlinkItem* obj) {
    obj->vtable = &g_142804F00;
    sub_14026D360(obj, 1);
    sub_14174A200(obj->sub28);
    sub_140270180(&obj->vtable);
    unlinkTsLinkB(&obj->link);
}

// 0x141817c60 (123B) - sub_141817C60
extern "C" int32_t sub_141817C60() {
    if (g_1431C16A8 != 0 || g_1431C17E8 != 0) {
        sub_1418C2050();
        return 0;
    }
    if (sub_14168D600(7) == 0 || g_1431C1680 == 1) {
        return 0;
    }
    g_1431C1680 = 1;
    sub_14109BAF0(1, g_1431C1684);
    PacketHdr32 pkt;
    sub_140A7F160(&pkt);
    pkt.payload[0] = g_1431C17E0;
    sub_1402BCD10(&pkt);
    return 0;
}
