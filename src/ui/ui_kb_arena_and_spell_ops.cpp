// Tier 5 UI rebuild batch: LFG/trade skill, trainer, arena, BN social, KB setup,
// widget flags, model type checks, and numeric formatting helpers.

#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

extern "C" {
void* sub_1401FE590(void* obj);
void* sub_14020A0E0(uint64_t sz, int32_t align, const char* file, uint32_t hash, int32_t line);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_14020B810(char* dst, uint64_t cap, const char* fmt, int64_t val);
void sub_1402B85E0(void* mem, const void* src);
void sub_1402BCD10(void* packet);
void sub_140382540(void* dst, const void* src);
uint32_t sub_1403E2060();
uint8_t sub_1403E2080(uint32_t idx, char* outBuf, uint32_t cap);
void sub_140474690(void* it);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
int32_t sub_14050EC84(const char* a, const char* b);
uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix);
int32_t sub_140529284(const void* node);
float sub_1405382B4(float value);
float sub_140541E74(float y, float x);
int32_t sub_14058F500(void* L, int32_t idx);
int32_t sub_14058F530(void* L, int32_t idx);
void sub_14058F940(void* L, uint32_t val);
void sub_14058FBD0(void* L);
void lua_pushnum_14058fbf0(void* L, double val);
void sub_14058FC10(void* L, const char* str);
void sub_140590600(void* L, int32_t idx);
int32_t sub_1405908A0(void* L, int32_t idx);
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);
double sub_1405909C0(void* L, int32_t idx);
int32_t sub_140590AD0(void* L, int32_t idx);
void sub_140591520(void* L, const char* fmt, ...);
void sub_1406D28C0(uint32_t level, const char* msg);
uint8_t sub_1406D7C60(const void* a, const void* b);
void* sub_1406F42C0(void* db, const void* key, void* ctx, void (*cb)(), uint64_t a, uint64_t b);
uint8_t sub_1406FFAF0(const void* rec);
void* sub_140802710(uint32_t a, uint32_t b);
void* sub_14080AA80(uint32_t mapId, uint32_t diffId);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
int32_t sub_1408A4EE0();
void sub_1408CB170(void* dirtyNode);
void sub_1408E6E40(void* tooltip, uint32_t type, uint32_t flags);
void sub_1408E8AE0(void* frame, uint32_t a, void* b, void* c);
uint8_t sub_1408EBAC0(void* widget);
void sub_140962970(char* dst, uint32_t cap, double val);
void sub_140962980(char* dst, uint32_t cap, int64_t val);
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);
void* sub_140963720(const char** outErr, void* L, uint32_t a, uint32_t b, uint8_t c, uint8_t d);
void sub_140965A60(void* L, uint32_t result);
uint32_t sub_14097AA80();
uint8_t* sub_1409819D0(const void* node, const char* key);
uint8_t* sub_140981A90(const void* node, const char* key);
uint8_t sub_140993AF0(void* rateLimiter);
int32_t sub_14099FDF0(const char* name, int32_t flag);
void sub_1409C4F40(void* params);
void sub_140A0A3F0(void* params);
void sub_140A53880(void* pkt);
void sub_140A53900(void* pkt);
void sub_140A58980(void* pkt);
void sub_140A843B0(void* pkt);
uint32_t sub_1409ACA40(uint64_t amount);
void* sub_1409BC490(void* cache, const void* guid, void* cb, uint64_t flag);
void sub_140B02EB0(void* vec, const void* item);
void sub_140D921C0(void* dst, const void* src);
void sub_141099C20(uint32_t a, const char* name, uint32_t b, uint32_t c, uint32_t flag);
void sub_14109B420();
void sub_14109B430(void* a, void* b);
void sub_141099D80();
float sub_1410BA4D0(const void* rec);
uint32_t sub_14110CB40(const void* rec);
uint32_t sub_1412434C0();
uint32_t sub_141244168(void* player);
uint8_t sub_14124973C(void* unit);
void sub_1412679A0(void* player, void* ctx, uint32_t id, uint32_t zero);
void* sub_141268AF0();
const void* sub_141268770();
uint32_t sub_141269BD0(void* player);
uint8_t* sub_1413D0430(void* invCtx, int32_t slot);
uint32_t sub_141483EB0();
uint8_t sub_1414C4200(void* tex);
int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle, uint64_t b, uint8_t c, uint64_t d);
int16_t sub_1415D08E0(const void* rec);
void sub_1415D7CE0(const void* guid, uint32_t flag);
void sub_1415D8E00(uint32_t errCode);
void sub_1415D90A0(int32_t errCode);
uint32_t sub_1415DCDE0();
void sub_1415E8670(const void* guid);
uint32_t sub_141605E10(const void* rec);
void sub_14162F0C0(uint32_t a, uint64_t b, uint32_t c, void* date, uint64_t e, uint64_t f, uint8_t g);
void sub_141631EC0(const char* src, char* dst, uint32_t cap);
void* sub_141635DB0(uint32_t id);
uint32_t sub_141637F30(uint32_t id);
uint8_t sub_14167A450();
void sub_141679B10(uint32_t kind);
uint8_t sub_14168D600(uint32_t kind);
void* sub_1416951F0(const char* name);
uint8_t sub_1416B42A0(const void* guid, uint32_t flag);
void* sub_1416B4720();
void sub_1416C19A0();
uint8_t sub_1416D9DF0();
void sub_14171FE20(void* child, uint32_t a, void* b, void* c);
void sub_141781130(const void* rec);
void sub_1417C45D0();
uint8_t sub_1417B6460(const void* rec);
uint32_t sub_1417B6640(const void* rec);
uint32_t sub_1417B6800(const void* rec);
void sub_1417E8EF0(void* player, const char* text, uint32_t flag);
uint8_t sub_1417F9F20(const void* strPtr, uint32_t* outA, uint32_t* outB);
void sub_1418605F0();
void sub_1418607F0();
void sub_141864310();
void sub_14187D0A0(uint32_t zero, const char* name);
uint32_t sub_1418B2570();
void* sub_1418DCF20(void* L, uint32_t idx);
void sub_1418C5720();
uint8_t sub_1418C59F0(void* mgr, uint32_t zero, void* outVec, void* cb);
uint8_t sub_1418C6A50();
void sub_14191A690();
uint8_t sub_141919760(uint32_t mode);
void* sub_141933F30();
void* sub_1419342A0();
uint8_t sub_141938B00(const char* name);
void sub_14193DB20(void* mgr, const void* handle);
void sub_14193E450(void* mgr, uint32_t* outA, uint32_t* outB);
uint8_t sub_141942DD0(const char* src, char* dst, uint32_t cap, uint8_t* outLen, uint64_t mode, uint8_t* outTooLong);
uint8_t sub_141945600(void* mgr, uint64_t* outCount);
void sub_141A1BF90(void* tooltip, const void* guid);
void sub_141BBA350(void* outHandle, uint64_t presenceId);
void sub_141C38720(void* ctx);
void sub_141C38820(void* ctx);
uint8_t sub_141C395D0(void* ctx, const void* arg);
uint32_t sub_141C3DBE0(void* mgr, const void* ctx);
void* sub_141C3DBF0();
void sub_141C459E0(void* outDate);
void sub_141C46AB0(uint32_t packed, void* outDate);
void sub_141C46E00(void* dst, const void* src);
void* sub_141F88DC0(void* vec, void* outRange, void* first, void* last);
void sub_141F8AA30(void* obj);
void sub_141FFEAE0(void* win);
void* sub_142373E00(uint32_t spellId);
void* sub_142381FB0(uint32_t id, uint32_t zero);
void sub_142367CD0(void* it);
void sub_142367ED0(void* endIt);
void* sub_140228380(void* it);
float sub_141598B10(float angle);
int32_t sub_140590840(void* L, int32_t idx);

extern const char g_1425E1A15[];       // 0x1425e1a15
extern const char g_1426B5470[];       // 0x1426b5470
extern uint32_t g_142829B60[];         // 0x142829b60
extern const char g_142BE7068[];       // 0x142be7068
extern uint8_t g_142B8DE90[];          // 0x142b8de90
extern uint8_t g_142B8E010[];          // 0x142b8e010
extern uint8_t g_142BB7918[];          // 0x142bb7918
extern uint32_t g_142BB84B8;           // 0x142bb84b8
extern void* g_142BB84F0;              // 0x142bb84f0
extern uint8_t g_142BB90B0[];          // 0x142bb90b0
extern uint8_t g_142BBC4F8[];          // 0x142bbc4f8
extern uint8_t g_142BBC560;            // 0x142bbc560
extern uint8_t g_142BBC562;            // 0x142bbc562
extern uint8_t g_142BBC568[];          // 0x142bbc568
extern uint8_t g_142CE35E0[];          // 0x142ce35e0
extern uint8_t g_142CFB720[];          // 0x142cfb720
extern uint8_t g_142CF9250[];          // 0x142cf9250
extern uint8_t g_142D04FE0[];          // 0x142d04fe0
extern uint8_t g_142D16350[];          // 0x142d16350
extern uint8_t g_142D16540[];          // 0x142d16540
extern void* g_142D1E720;              // 0x142d1e720
extern void* g_1431709D8;              // 0x1431709d8
extern uint8_t g_143171BD0[];          // 0x143171bd0
extern uint8_t g_1431A5EC0[];          // 0x1431a5ec0
extern uint32_t g_1431A6240[0xF0];     // 0x1431a6240
extern uint32_t g_1431ADC90;           // 0x1431adc90
extern uint8_t g_1431ADF50[16];        // 0x1431adf50
extern uint32_t* g_1431B6C38;          // 0x1431b6c38
extern uint64_t g_1431B6C40;           // 0x1431b6c40
extern uint32_t g_1431C13D8;           // 0x1431c13d8
extern uint8_t* g_1431C1428;           // 0x1431c1428
extern uint8_t g_1431C1FE0[];          // 0x1431c1fe0
extern uint32_t g_1431C210C;           // 0x1431c210c
extern uint8_t** g_1431C2948;          // 0x1431c2948
extern uint32_t g_1431DEC10;           // 0x1431dec10
extern uint32_t g_1431DEB50;           // 0x1431deb50
extern uint64_t g_1431DEB58;           // 0x1431deb58
extern uint8_t* g_1431DEB80;           // 0x1431deb80
extern uint64_t g_1431DEB88;           // 0x1431deb88
extern uint8_t g_1431E4080[];          // 0x1431e4080
extern uint32_t g_1431E9538;           // 0x1431e9538
extern uint8_t g_1431ED840[];          // 0x1431ed840
extern uint8_t g_1431FAE39;            // 0x1431fae39
extern uint64_t g_1432539F8;           // 0x1432539f8
extern void* g_14329D1A8;              // 0x14329d1a8
}

extern "C" bool sub_1416867B0(void* mgr, const void* guid);
extern "C" uint8_t sub_1416868D0(void* mgr);

namespace {

static uint32_t uiFnv1a(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash ^= static_cast<uint8_t>(*text++);
        hash *= 0x01000193u;
    }
    return hash;
}

struct KbGuid {
    uint64_t lo;
    uint64_t hi;
};

struct LfgActivityFilter {
    uint8_t pad00[0x24];
    float minItemLvl;
    int32_t maxScore;
    uint8_t pad2C[0x390];
    uint32_t reqIds[3];
};

struct LfgPlayerSub {
    uint8_t pad00[0x740];
    float itemLvl;
    uint8_t pad744[0x18];
    int32_t score;
};

struct LfgPlayerObj {
    uint8_t pad00[0xE9A0];
    const LfgPlayerSub* sub;
};

struct TradeSkillEntry {
    uint32_t spellId;
    uint8_t pad04[0x10];
};
static_assert(sizeof(TradeSkillEntry) == 0x14, "TradeSkillEntry size");

struct EquippedItemDesc {
    uint8_t pad00[0x5C];
    uint32_t flags5C;
};

struct EquippedItemObj {
    uint8_t pad00[0x188];
    const EquippedItemDesc* desc;
    uint8_t pad190[0x742];
    uint16_t enchantId;
};

struct TrainerReqEntry {
    uint8_t pad00[0x18];
    int32_t req0;
    int32_t req1;
    int32_t req2;
};

struct StaticConstEntry {
    const char* name;
    int32_t value;
    uint32_t pad0C;
};

struct WidgetFlagObj {
    uint8_t pad00[0x28];
    uint8_t dirtyNode[0x2E0];
    uint8_t flags308;
};

struct GroupPartyState {
    uint8_t pad00[0x1A8];
    uint32_t packedAreaId;
};

struct UiVec3Pos {
    uint8_t pad00[0x0C];
    float x;
    float y;
    float z;
};

struct ArenaTeamEntry {
    uint32_t teamId;
    uint8_t pad04[0x4C];
};
static_assert(sizeof(ArenaTeamEntry) == 0x50, "ArenaTeamEntry size");

struct ArenaPacket {
    uint8_t pad00[0x20];
    uint32_t* payload;
};

struct SortedPairEntry {
    uint32_t key;
    uint32_t pad04;
    void* value;
};
static_assert(sizeof(SortedPairEntry) == 0x10, "SortedPairEntry size");

struct SortedPairOwner {
    uint8_t pad00[0x3268];
    int32_t count;
    uint32_t pad326C;
    const SortedPairEntry* entries;
};

struct TotemSlotEntry {
    uint8_t pad00[0x10];
    KbGuid guid;
    uint8_t pad20[0x10];
    uint8_t cannotDismiss;
    uint8_t pad31[7];
};
static_assert(sizeof(TotemSlotEntry) == 0x38, "TotemSlotEntry size");

struct IgnoreAddPkt {
    uint8_t pad00[0x20];
    uint8_t flag50;
    uint8_t pad51[7];
    char name[0x132];
    uint8_t len18A;
};

struct CalEventMsg {
    uint8_t pad00[0x20];
    uint32_t id;
    uint32_t pad24;
    uint64_t param28;
    uint8_t pad30[0x10];
    uint32_t kind40;
    uint32_t date44;
    uint8_t pad48[0x18];
    uint64_t extra60;
    uint64_t extra68;
};

struct BlzTempVec {
    uint8_t* data;
    uint64_t size;
    uint64_t capAndFlag;
};

struct PartyInviteObj {
    uint8_t pad00[0x130];
    KbGuid guid;
};

struct ModelCheckFlags {
    uint8_t pad00[0xBC];
    uint8_t flags;
};

struct QuestOfferEvt {
    uint8_t pad00[0x20];
    uint32_t id;
    uint32_t arg24;
    uint32_t arg28;
    uint32_t pad2C;
    uint8_t flag30;
};

struct ActiveQuestEntry {
    uint32_t id;
    uint8_t pad04[0x218];
};
static_assert(sizeof(ActiveQuestEntry) == 0x21C, "ActiveQuestEntry size");

struct ByteRangePair {
    uint8_t* first;
    uint8_t* second;
};

struct ByteVecOwner {
    uint8_t* begin;
};

struct ImGuiWinBounds {
    uint8_t pad00[0x0C];
    uint8_t flags;
    uint8_t pad0D[0x43];
    float posX;
    float posY;
    float padX;
    float padY;
};

struct ImGuiRectF {
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct ImGuiCtxState {
    uint8_t pad00[0xD4];
    uint8_t flagD4;
};

struct TimerSlotObj {
    uint8_t pad00[0x14];
    uint32_t start;
    uint32_t endA;
    uint32_t endB;
};

struct UiMacroEntry {
    uint8_t pad00[0x30];
    uint32_t id;
};

struct TooltipHost {
    uint8_t pad00[0x298];
    uint64_t ownerToken;
};

struct TextureReadyWidget {
    uint8_t pad00[0x2E0];
    uint8_t flags;
    uint8_t pad2E1[0x17];
    void* tex2F8;
    void* tex300;
    void* tex308;
};

struct ChildFrameList {
    uint8_t pad00[0x180];
    uint8_t** items;
    uint64_t count;
};

static bool isBaseModelTypeName(const char* name, const char* leafName) {
    return sub_14050EC84(name, leafName) == 0 ||
           sub_14050EC84(name, "PlayerModel") == 0 ||
           sub_14050EC84(name, "Model") == 0 ||
           sub_14050EC84(name, "Frame") == 0 ||
           sub_14050EC84(name, "Region") == 0 ||
           sub_14050EC84(name, "Object") == 0;
}

} // namespace

// 0x1417974e0 (150B) - sub_1417974E0
extern "C" uint8_t sub_1417974E0(const LfgActivityFilter* filter) {
    const uint32_t* end = g_1431B6C38 + g_1431B6C40;
    for (int i = 0; i < 3; ++i) {
        const uint32_t req = filter->reqIds[i];
        const uint32_t* it = g_1431B6C38;
        while (it != end && *it != req) {
            ++it;
        }
        if (it == end) {
            return 0;
        }
    }
    const LfgPlayerObj* player = static_cast<const LfgPlayerObj*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    if (filter->minItemLvl > player->sub->itemLvl) {
        return 0;
    }
    return (player->sub->score >= filter->maxScore) ? 1 : 0;
}

// 0x141805a10 (150B) - sub_141805A10
extern "C" int32_t sub_141805A10(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetTradeSkillIcon(index)");
        return 0;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (idx < g_1431C13D8) {
        const TradeSkillEntry* entries = reinterpret_cast<const TradeSkillEntry*>(g_1431C1428);
        void* spell = sub_142373E00(entries[idx].spellId);
        if (spell != nullptr) {
            sub_140965A60(L, sub_14110CB40(spell));
            return 1;
        }
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x141779780 (149B) - sub_141779780
extern "C" uint8_t sub_141779780(const uint8_t* cfg) {
    if (cfg == nullptr) {
        return 0;
    }
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    uint32_t mask = 0;
    std::memcpy(&mask, cfg + 0x324, sizeof(mask));
    for (int32_t slot = 0; slot <= 0x12; ++slot) {
        if (((mask >> slot) & 1u) != 0) {
            continue;
        }
        const EquippedItemObj* item = reinterpret_cast<const EquippedItemObj*>(sub_1413D0430(player + 0x28FE0, slot));
        if (item == nullptr) {
            continue;
        }
        if (((item->desc->flags5C >> 11) & 1u) != 0 || item->enchantId != 0) {
            return 1;
        }
    }
    return 0;
}

// 0x14182a580 (149B) - sub_14182A580
extern "C" int32_t sub_14182A580(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetTrainerServiceAbilityReq(index)");
        return 0;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    int32_t count = 0;
    if (idx < g_1431C210C) {
        const TrainerReqEntry* entry = reinterpret_cast<const TrainerReqEntry*>(g_1431C2948[idx]);
        if (entry != nullptr) {
            if (entry->req0 > 0) ++count;
            if (entry->req1 > 0) ++count;
            if (entry->req2 > 0) ++count;
        }
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(count));
    return 1;
}

// 0x141834600 (149B) - sub_141834600
extern "C" int32_t sub_141834600(void* L) {
    if (sub_140590AD0(L, 1) != 5) {
        sub_140591520(L, "Usage: RegisterStaticConstants(table)");
        return 0;
    }
    const StaticConstEntry* entries = reinterpret_cast<const StaticConstEntry*>(g_142BBC4F8);
    for (int i = 0; i < 7; ++i) {
        sub_14058FC10(L, entries[i].name);
        lua_pushnum_14058fbf0(L, static_cast<double>(entries[i].value));
        sub_140590600(L, 1);
    }
    return 0;
}

// 0x1418b05c0 (149B) - sub_1418B05C0
extern "C" int32_t sub_1418B05C0(void* L) {
    const char* err = nullptr;
    WidgetFlagObj* w = static_cast<WidgetFlagObj*>(sub_140963720(&err, L, 0, 1, 0, 0));
    if (err != nullptr) {
        sub_140591520(L, err);
        w = nullptr;
    }
    const uint8_t bit = (sub_140590840(L, 2) != 0) ? 1 : 0;
    const uint8_t cur = (w->flags308 >> 4) & 1u;
    if (cur != bit) {
        w->flags308 = static_cast<uint8_t>((w->flags308 & 0xEFu) | (bit << 4));
        sub_1408CB170(w->dirtyNode);
    }
    return 0;
}

// 0x1417863d0 (148B) - sub_1417863D0
extern "C" uint32_t sub_1417863D0() {
    const GroupPartyState* mgr = static_cast<const GroupPartyState*>(sub_1416B4720());
    if (mgr == nullptr || mgr->packedAreaId == 0) {
        return 0;
    }
    const uint32_t areaId = mgr->packedAreaId & 0xFFFFFu;
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142CFB720, static_cast<int32_t>(areaId), 0, handleBuf);
    if (rec == nullptr) {
        return 0;
    }
    const uint8_t* info = rec + 8;
    if (static_cast<int32_t>(sub_1415D08E0(info)) != static_cast<int32_t>(sub_141483EB0())) {
        return 0;
    }
    sub_141781130(info);
    return areaId;
}

// 0x1417b1080 (148B) - sub_1417B1080
extern "C" int32_t sub_1417B1080(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: HaveQuestData(questID");
        return 0;
    }
    int32_t questId = sub_1405908A0(L, 1);
    uint64_t ctx[2] = { 0, 0 };
    void* found = sub_1406F42C0(g_142B8E010, &questId, ctx, &sub_1417C45D0, 0, 0);
    sub_14058F940(L, (found != nullptr) ? 1u : 0u);
    return 1;
}

// 0x1418ecd90 (148B) - sub_1418ECD90
extern "C" float sub_1418ECD90(const uint32_t* idPtr, void*, char* outBuf, uint64_t outCap, const char** strPtr) {
    const uint32_t id = *idPtr;
    uint32_t idx = 0;
    uint32_t consumed = 0;
    sub_1417F9F20(strPtr, &idx, &consumed);
    const uint32_t count = sub_141637F30(id);
    *strPtr += consumed;
    float result = 0.0f;
    if (idx < count) {
        void* rec = sub_141635DB0(id);
        if (rec != nullptr) {
            result = sub_1410BA4D0(rec);
        }
    }
    sub_14020B810(outBuf, outCap, "%lld", static_cast<int64_t>(result));
    return result;
}

// 0x141a41350 (148B) - sub_141A41350
extern "C" uint32_t* sub_141A41350(uint32_t* out, const uint32_t* in) {
    const uint32_t bits = *in;
    const uint32_t mant = bits & 0x7FFFFFu;
    const uint32_t tableIdx = mant >> 13;
    const uint32_t frac = mant << 13;
    const uint32_t base = g_142829B60[tableIdx];
    const uint32_t diff = base - g_142829B60[tableIdx + 1];
    const uint64_t approx = ((static_cast<uint64_t>(frac) >> 13) | frac);
    const uint64_t interp = (static_cast<uint64_t>(diff) * ((approx >> 13) | frac)) >> 32;
    uint32_t res = base - static_cast<uint32_t>(interp) - (bits & 0x7F800000u) + 0x7E800000u;
    const uint32_t sign = bits & 0x80000000u;
    const int32_t mask = ~(static_cast<int32_t>(res - 0x800000u) >> 31);
    *out = (sign | res) & static_cast<uint32_t>(mask);
    return out;
}

// 0x1415c0660 (147B) - sub_1415C0660
extern "C" int32_t sub_1415C0660(void* L) {
    if (sub_14058F500(L, 1) != 0) {
        double val = sub_1405909C0(L, 1);
        constexpr double kMax = 9223372036854775808.0;
        if (val >= 0.0 && val <= kMax) {
            uint64_t amount = 0;
            if (val < kMax) {
                amount = static_cast<uint64_t>(static_cast<int64_t>(val));
            } else {
                amount = static_cast<uint64_t>(static_cast<int64_t>(val - kMax)) + 0x8000000000000000ULL;
            }
            sub_140965A60(L, sub_1409ACA40(amount));
            return 1;
        }
    }
    sub_140591520(L, "Usage: GetCoinIcon(amount)");
    return 0;
}

// 0x1419e3e90 (147B) - sub_1419E3E90
extern "C" void sub_1419E3E90(const UiVec3Pos* pos, float* outYaw, float* outPitch) {
    const float lenSq = pos->x * pos->x + pos->y * pos->y + pos->z * pos->z;
    const float len = std::sqrtf(lenSq);
    if (len > 0.0001f) {
        *outYaw = sub_141598B10(sub_140541E74(pos->y, pos->x));
        *outPitch = sub_1405382B4(pos->z / len);
    } else {
        *outYaw = 0.0f;
        *outPitch = 0.0f;
    }
}

static uint32_t getArenaTeamId(void* L) {
    const int32_t idx = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    if (idx < 0 || idx > 3) {
        return 0;
    }
    const ArenaTeamEntry* teams = reinterpret_cast<const ArenaTeamEntry*>(g_1431C1FE0);
    return teams[idx].teamId;
}

// 0x1415bc8f0 (146B) - sub_1415BC8F0
extern "C" int32_t sub_1415BC8F0(void* L) {
    if (sub_141919760(1) == 0) {
        return 0;
    }
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: ArenaTeamLeave(team)");
        return 0;
    }
    ArenaPacket pkt;
    sub_140A53900(&pkt);
    pkt.payload[0] = getArenaTeamId(L);
    sub_1402BCD10(&pkt);
    return 0;
}

// 0x1415bcbf0 (146B) - sub_1415BCBF0
extern "C" int32_t sub_1415BCBF0(void* L) {
    if (sub_141919760(1) == 0) {
        return 0;
    }
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: ArenaTeamDisband(team)");
        return 0;
    }
    ArenaPacket pkt;
    sub_140A53880(&pkt);
    pkt.payload[0] = getArenaTeamId(L);
    sub_1402BCD10(&pkt);
    return 0;
}

// 0x141fdcb80 (146B) - sub_141FDCB80
extern "C" uint32_t sub_141FDCB80(const SortedPairOwner* owner) {
    uint32_t candidate = 1;
    const SortedPairEntry* begin = owner->entries;
    const SortedPairEntry* end = begin + owner->count;
    while (true) {
        const SortedPairEntry* lo = begin;
        int64_t n = owner->count;
        while (n > 0) {
            const int64_t half = n / 2;
            if (lo[half].key < candidate) {
                lo += half + 1;
                n -= half + 1;
            } else {
                n = half;
            }
        }
        if (lo == end || lo->key != candidate || lo->value == nullptr) {
            return candidate;
        }
        ++candidate;
    }
}

// 0x1415c5930 (145B) - sub_1415C5930
extern "C" int32_t sub_1415C5930(void* L) {
    if (sub_141919760(1) == 0) {
        return 0;
    }
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetTotemCannotDismiss(slot)");
        return 0;
    }
    const int32_t slot = sub_1405908A0(L, 1) - 1;
    if (static_cast<uint32_t>(slot) >= 5u) {
        return 0;
    }
    const TotemSlotEntry* entries = reinterpret_cast<const TotemSlotEntry*>(g_143171BD0);
    uint8_t cannotDismiss = 0;
    if (static_cast<uint8_t>(entries[slot].guid.hi >> 58) != 0) {
        cannotDismiss = entries[slot].cannotDismiss;
    }
    sub_14058F940(L, cannotDismiss);
    return 1;
}

// 0x1416b5750 (145B) - sub_1416B5750
extern "C" void sub_1416B5750(const char* name) {
    sub_141679B10(0x11);
    uint8_t tooLong = 0;
    IgnoreAddPkt pkt;
    sub_140A58980(&pkt);
    if (sub_141942DD0(name, pkt.name, 0x132, &pkt.len18A, 0x101, &tooLong) == 0) {
        if (tooLong != 0) {
            sub_1415D8E00(0x48);
        }
        return;
    }
    pkt.flag50 = 0x7Fu;
    sub_1402BCD10(&pkt);
}

// 0x14162cc80 (144B) - sub_14162CC80
extern "C" void sub_14162CC80(const CalEventMsg* msg) {
    uint8_t date[0x20];
    sub_141C459E0(date);
    uint32_t packed = 0;
    sub_141C46E00(&packed, &msg->date44);
    sub_141C46AB0(packed, date);
    uint8_t dateCopy[0x20];
    std::memcpy(dateCopy, date, 0x1C);
    sub_14162F0C0(msg->id, msg->param28, msg->kind40, dateCopy, msg->extra60, msg->extra68, 1);
    sub_141864310();
}

// 0x141745e60 (144B) - sub_141745E60
extern "C" int32_t sub_141745E60(void* L) {
    if (sub_141938B00(nullptr) == 0) {
        return 0;
    }
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: BNGetNumFOF(ID)");
        return 0;
    }
    uint32_t a = 0;
    uint32_t b = 0;
    sub_14193E450(sub_141933F30(), &a, &b);
    lua_pushnum_14058fbf0(L, static_cast<double>(a));
    lua_pushnum_14058fbf0(L, static_cast<double>(b));
    return 2;
}

// 0x1418612a0 (144B) - sub_1418612A0
extern "C" void sub_1418612A0(const void* item) {
    sub_1418605F0();
    sub_140B02EB0(&g_1431DEB80, item);
    for (uint64_t i = 0; i < g_1431DEB88; ++i) {
        if (sub_1409BC490(g_142B8DE90, g_1431DEB80 + i * 0x18, reinterpret_cast<void*>(&sub_1418607F0), 0) == nullptr) {
            ++g_1431DEB50;
        }
    }
    if (g_1431DEB50 == 0 && g_1431DEB58 != 0) {
        sub_141099D80();
    }
}

// 0x1419250b0 (144B) - sub_1419250B0
extern "C" uint8_t* sub_1419250B0(void*, uint8_t* out, uint8_t force) {
    BlzTempVec vec = { nullptr, 0, 0 };
    if (force == 0 && (sub_1418C6A50() == 0 || sub_1418C59F0(nullptr, 0, &vec, reinterpret_cast<void*>(&sub_14191A690)) == 0)) {
        out[0x18] = 0;
    } else {
        out[0x18] = 1;
        sub_140D921C0(out, &vec);
    }
    if ((vec.capAndFlag & (1ULL << 63)) == 0) {
        sub_14020B190(vec.data, g_142BE7068, -6, 0);
    }
    return out;
}

// 0x1415f5e00 (143B) - sub_1415F5E00
extern "C" int32_t sub_1415F5E00(void* L) {
    void* player = sub_141268AF0();
    if (player == nullptr) {
        return 0;
    }
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142CF9250, static_cast<int32_t>(sub_141269BD0(player)), 0, handleBuf);
    if (rec == nullptr) {
        return 0;
    }
    int32_t nameOff = 0;
    std::memcpy(&nameOff, rec, sizeof(nameOff));
    const char* name = (nameOff != 0) ? reinterpret_cast<const char*>(rec) + nameOff : g_1425E1A15;
    sub_14058FC10(L, name);
    lua_pushnum_14058fbf0(L, static_cast<double>(sub_141605E10(rec + 4)));
    return 2;
}

// 0x1417e9020 (143B) - sub_1417E9020
extern "C" uint8_t sub_1417E9020(const char* text, uint8_t silent) {
    if (text == nullptr || text[0] == '\0' || sub_14168D600(0x1B) == 0) {
        return 0;
    }
    if (g_142BBC560 == 0 || g_142BBC562 == 0 || sub_140993AF0(g_142BBC568) == 0) {
        return 0;
    }
    if (sub_14167A450() != 0 && silent == 0) {
        sub_1415D8E00(0x394);
    }
    sub_1417E8EF0(sub_141268AF0(), text, 0);
    return 1;
}

// 0x1418d3f00 (143B) - sub_1418D3F00
extern "C" uint8_t sub_1418D3F00(const PartyInviteObj* obj) {
    if (static_cast<uint8_t>(obj->guid.hi >> 58) != 2) {
        return 0;
    }
    const KbGuid* playerGuid = static_cast<const KbGuid*>(sub_141268770());
    if (obj->guid.lo == playerGuid->lo && obj->guid.hi == playerGuid->hi) {
        return 1;
    }
    if (sub_1416B42A0(&obj->guid, 0) != 0) {
        return 1;
    }
    void* player = sub_141268AF0();
    if (player == nullptr || sub_14124973C(player) == 0) {
        return 0;
    }
    return sub_1416867B0(g_1431A5EC0, &obj->guid) ? 1u : 0u;
}

// 0x1418dcd30 (143B) - sub_1418DCD30
extern "C" int32_t sub_1418DCD30(void* L) {
    ModelCheckFlags* m = static_cast<ModelCheckFlags*>(sub_1418DCF20(L, 0));
    m->flags = static_cast<uint8_t>((m->flags & 0xFDu) | (sub_140590840(L, 2) != 0 ? 2u : 0u));
    m->flags = static_cast<uint8_t>((m->flags & 0xFBu) | (sub_140590840(L, 3) != 0 ? 4u : 0u));
    m->flags = static_cast<uint8_t>((m->flags & 0xF7u) | (sub_140590840(L, 4) != 0 ? 8u : 0u));
    return 0;
}

// 0x1415d7710 (142B) - sub_1415D7710
extern "C" void sub_1415D7710(const QuestOfferEvt* evt) {
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D04FE0, static_cast<int32_t>(evt->id), 0, handleBuf);
    const char* name = nullptr;
    if (rec != nullptr) {
        int32_t off = 0;
        std::memcpy(&off, rec, sizeof(off));
        name = (off != 0) ? reinterpret_cast<const char*>(rec) + off : g_1425E1A15;
    }
    const char* safeName = (name != nullptr) ? name : g_1425E1A15;
    sub_141099C20(evt->id, safeName, evt->arg24, evt->arg28, (evt->flag30 != 0) ? 1u : 0u);
}

// 0x141865580 (142B) - sub_141865580
extern "C" int32_t sub_141865580(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: SelectActiveQuest(index)");
        return 0;
    }
    const uint32_t idx = static_cast<uint32_t>(sub_1405908A0(L, 1) - 1);
    if (idx <= g_1431DEC10 && g_1431E9538 == 0) {
        void* player = sub_141268AF0();
        if (player != nullptr) {
            const ActiveQuestEntry* entries = reinterpret_cast<const ActiveQuestEntry*>(g_1431E4080);
            sub_1412679A0(player, g_1431ED840, entries[idx].id, 0);
            g_1431E9538 = 1;
        }
    }
    return 0;
}

// 0x141f83100 (142B) - sub_141F83100
extern "C" uint8_t* sub_141F83100(ByteVecOwner* owner, uint8_t* pos, uint8_t* first, uint8_t* last) {
    const intptr_t posOff = pos - owner->begin;
    ByteRangePair outRange = { nullptr, nullptr };
    sub_141F88DC0(owner, &outRange, pos, last);
    const intptr_t copyLen = outRange.second - outRange.first;
    if (copyLen != 0) {
        sub_1404FF230(outRange.first, first, static_cast<uint64_t>(copyLen));
        first += copyLen;
    }
    uint8_t* dst = outRange.second;
    while (first != last) {
        *dst++ = *first++;
    }
    return owner->begin + posOff;
}

// 0x141fd6480 (141B) - sub_141FD6480
extern "C" void sub_141FD6480(ImGuiWinBounds* win, const ImGuiRectF* rect) {
    const ImGuiCtxState* ctx = static_cast<const ImGuiCtxState*>(g_14329D1A8);
    if (ctx->flagD4 != 0 && (win->flags & 1u) == 0) {
        sub_141FFEAE0(win);
    }
    float minX = rect->minX - win->padX;
    float minY = rect->minY - win->padY;
    if (win->posY >= minY) {
        minY = (win->posY < rect->maxY) ? win->posY : rect->maxY;
    }
    if (win->posX >= minX) {
        minX = (win->posX < rect->maxX) ? win->posX : rect->maxX;
    }
    win->posX = minX;
    win->posY = minY;
}

// 0x1415c8310 (140B) - sub_1415C8310
extern "C" int32_t sub_1415C8310(void* L) {
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D16540, static_cast<int32_t>(sub_1412434C0()), 0, handleBuf);
    char buf[0x400];
    const char* text = nullptr;
    if (rec != nullptr) {
        int32_t off = 0;
        std::memcpy(&off, rec + 4, sizeof(off));
        const char* src = (off != 0) ? reinterpret_cast<const char*>(rec + 4) + off : g_1425E1A15;
        sub_141631EC0(src, buf, sizeof(buf));
        text = buf;
    } else {
        text = sub_140962A00("HOME_INN", -1, 0, 0);
    }
    sub_14058FC10(L, text);
    return 1;
}

// 0x1416d6510 (140B) - sub_1416D6510
extern "C" void sub_1416D6510(const TimerSlotObj* slot, uint32_t* outStart, uint32_t* outDur) {
    *outStart = 0;
    *outDur = 0;
    if (slot->start != 0) {
        *outStart = slot->start + g_1431ADC90;
        if (slot->endA != 0) {
            if (slot->endB != 0) {
                const int32_t diff = static_cast<int32_t>(slot->endA - slot->endB);
                *outDur = (diff > 0) ? (slot->endA - slot->start) : (slot->endB - slot->start);
            } else {
                *outDur = slot->endA - slot->start;
            }
        } else if (slot->endB != 0) {
            *outDur = slot->endB - slot->start;
        }
    }
    if (static_cast<int32_t>(sub_14097AA80() - *outStart - *outDur) > 0) {
        *outStart = 0;
        *outDur = 0;
    }
}

// 0x141745ca0 (140B) - sub_141745CA0
extern "C" int32_t sub_141745CA0(void* L) {
    uint64_t count = 0;
    if (sub_141938B00(nullptr) == 0 || sub_141945600(sub_1419342A0(), &count) == 0) {
        lua_pushnum_14058fbf0(L, 0.0);
        return 1;
    }
    const uint64_t val = count + 1u;
    double d = 0.0;
    if (static_cast<int64_t>(val) >= 0) {
        d = static_cast<double>(static_cast<int64_t>(val));
    } else {
        d = static_cast<double>(static_cast<int64_t>((val >> 1) | (val & 1u))) * 2.0;
    }
    lua_pushnum_14058fbf0(L, d);
    return 1;
}

// 0x1419ea7c0 (140B) - sub_1419EA7C0
extern "C" int32_t sub_1419EA7C0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: BreakUpLargeNumbers(number[, natural])");
        return 0;
    }
    const double val = sub_1405909C0(L, 1);
    const int32_t natural = sub_140590840(L, 2);
    char buf[0x20];
    if (natural != 0) {
        sub_140962980(buf, sizeof(buf), static_cast<int64_t>(val));
    } else {
        sub_140962970(buf, sizeof(buf), val);
    }
    sub_14058FC10(L, buf);
    return 1;
}

// 0x141f8acb0 (140B) - sub_141F8ACB0
extern "C" uint8_t* sub_141F8ACB0(uint8_t* self, const void* a, const void* b, const void* c, const void* d, const void* e) {
    sub_141F8AA30(self);
    uint32_t tag = 1;
    std::memcpy(self, &tag, sizeof(tag));
    sub_140382540(self + 0x08, a);
    sub_140382540(self + 0x80, b);
    sub_140382540(self + 0x30, c);
    sub_140382540(self + 0x58, d);
    sub_140382540(self + 0xD0, e);
    return self;
}

// 0x1415cd160 (139B) - sub_1415CD160
extern "C" int32_t sub_1415CD160(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetItemSetInfo(setID)");
        return 0;
    }
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142CE35E0, sub_1405908A0(L, 1), 0, handleBuf);
    if (rec != nullptr) {
        int32_t off = 0;
        std::memcpy(&off, rec, sizeof(off));
        sub_14058FC10(L, (off != 0) ? reinterpret_cast<const char*>(rec) + off : g_1425E1A15);
    } else {
        sub_14058FBD0(L);
    }
    return 1;
}

// 0x14171ac10 (139B) - sub_14171AC10
extern "C" int32_t sub_14171AC10(void* L) {
    if (g_142BB84B8 != 2u) {
        sub_140591520(L, "KBSetup_GetTotalArticleCount() failed because setup is not loaded");
        return 0;
    }
    int32_t count = 0;
    if (g_142BB84F0 != nullptr) {
        void* root = sub_1401FE590(g_142BB84F0);
        if (root != nullptr) {
            uint8_t* hdr = sub_140981A90(root, "ArticleHeaders");
            if (hdr != nullptr) {
                uint8_t* attr = sub_1409819D0(hdr, "articleCount");
                if (attr != nullptr) {
                    count = sub_140529284(attr);
                }
            }
        }
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(count));
    return 1;
}

// 0x1418af430 (139B) - sub_1418AF430
extern "C" uint8_t sub_1418AF430(void*, const char* name) {
    return isBaseModelTypeName(name, "CinematicModel") ? 1 : 0;
}

// 0x1418b62a0 (139B) - sub_1418B62A0
extern "C" uint8_t sub_1418B62A0(void*, const char* name) {
    return isBaseModelTypeName(name, "DressUpModel") ? 1 : 0;
}

// 0x1415d8b10 (138B) - sub_1415D8B10
extern "C" uint8_t sub_1415D8B10(uint8_t* outFlag) {
    if (outFlag != nullptr) {
        *outFlag = 0;
    }
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D16350, static_cast<int32_t>(sub_141483EB0()), 0, handleBuf);
    if (rec == nullptr) {
        return 0;
    }
    const uint8_t kind = sub_1406FFAF0(rec + 0x18);
    if (kind == 4) {
        if (outFlag != nullptr) {
            *outFlag = 1;
        }
        return 1;
    }
    if (kind == 3 && sub_1416D9DF0() != 0) {
        return 1;
    }
    return 0;
}

// 0x1415de8e0 (138B) - sub_1415DE8E0
extern "C" void sub_1415DE8E0(const void* guid) {
    const TooltipHost* host = static_cast<const TooltipHost*>(g_142D1E720);
    if (host->ownerToken == g_1432539F8) {
        sub_1408E6E40(g_1431709D8, 0x34, 0);
        sub_141A1BF90(g_1431709D8, guid);
    }
    uint8_t params[0x160];
    sub_140A0A3F0(params);
    params[0] = 0x22;
    sub_14152B290(0x69, 0, params, nullptr, 0, 0, 0);
    sub_1409C4F40(params);
}

// 0x14166f190 (138B) - sub_14166F190
extern "C" void sub_14166F190(uint8_t* out) {
    std::memset(out, 0, 0x14);
    uint8_t it[8];
    uint8_t endIt[8];
    sub_140474690(it);
    sub_142367ED0(endIt);
    uint32_t* arr = reinterpret_cast<uint32_t*>(out + 0x14);
    while (sub_1406D7C60(it, endIt) != 0) {
        const int8_t idx = *static_cast<const int8_t*>(sub_140228380(it));
        arr[idx] = 0;
        sub_142367CD0(it);
    }
}

// 0x1418b28d0 (138B) - sub_1418B28D0
extern "C" uint8_t sub_1418B28D0(TextureReadyWidget* w) {
    if (sub_1408EBAC0(w) == 0) {
        return 0;
    }
    if ((w->flags & 5u) == 4u && w->tex2F8 != nullptr && sub_1414C4200(w->tex2F8) == 0) {
        return 0;
    }
    if ((w->flags & 0x11u) == 0x11u && w->tex308 != nullptr && sub_1414C4200(w->tex308) == 0) {
        return 0;
    }
    if ((w->flags & 8u) != 0 && (w->flags & 0x21u) == 0 && w->tex300 != nullptr && sub_1414C4200(w->tex300) == 0) {
        return 0;
    }
    return 1;
}

// 0x14171e7c0 (137B) - sub_14171E7C0
extern "C" void sub_14171E7C0(ChildFrameList* list, uint32_t a, void* b, void* c) {
    sub_1408E8AE0(list, a, b, c);
    for (uint64_t i = 0; i < list->count; ++i) {
        sub_14171FE20(list->items[i] + 0x28, a, b, c);
    }
}

// 0x1418e07d0 (137B) - sub_1418E07D0
extern "C" void** sub_1418E07D0(void** out, const void* src) {
    void* mem = sub_14020A0E0(0x28, 0x0B, g_1426B5470, uiFnv1a(g_1426B5470), 0x1E7);
    if (mem != nullptr) {
        sub_1402B85E0(mem, src);
        *out = mem;
    } else {
        *out = nullptr;
    }
    return out;
}

// 0x1416b3de0 (136B) - sub_1416B3DE0
extern "C" uint32_t sub_1416B3DE0(void*, const char* valStr) {
    uint32_t radix = 10;
    if (valStr != nullptr && valStr[0] == '0' && ((static_cast<uint8_t>(valStr[1] - 'X') & 0xDFu) == 0)) {
        radix = 16;
    }
    const uint32_t diffId = sub_140527D28(valStr, nullptr, radix);
    if (sub_14080AA80(sub_141483EB0(), diffId) == nullptr) {
        sub_1406D28C0(3, "Invalid difficultyID for this map");
        return 1;
    }
    ArenaPacket pkt;
    sub_140A843B0(&pkt);
    pkt.payload[0] = diffId;
    sub_1402BCD10(&pkt);
    return 1;
}

// 0x1417bf9b0 (136B) - sub_1417BF9B0
extern "C" uint8_t sub_1417BF9B0(uint32_t id, uint32_t* outA, uint32_t* outB) {
    uint32_t extra = 0;
    void* player = sub_141268AF0();
    if (player != nullptr) {
        uint8_t* rec = static_cast<uint8_t*>(sub_142381FB0(sub_141244168(player), 0));
        if (rec != nullptr) {
            extra = sub_1417B6460(rec + 8);
        }
    }
    void* entry = sub_140802710(id, extra);
    if (entry == nullptr) {
        return 0;
    }
    *outA = sub_1417B6640(entry);
    *outB = sub_1417B6800(entry);
    return 1;
}

// 0x141693d30 (135B) - sub_141693D30
extern "C" int32_t sub_141693D30(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: GetMacroIndexByName(name)");
        return 0;
    }
    const char* name = sub_140590920(L, 1, nullptr);
    const UiMacroEntry* entry = static_cast<const UiMacroEntry*>(sub_1416951F0(name));
    int32_t found = -1;
    if (entry != nullptr) {
        for (int32_t i = 0; i < 0xF0; ++i) {
            if (g_1431A6240[i] == entry->id) {
                found = i;
                break;
            }
        }
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(found + 1));
    return 1;
}

// 0x141727b50 (135B) - sub_141727B50
extern "C" int32_t sub_141727B50(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        return 0;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (idx > sub_1403E2060()) {
        return 0;
    }
    char buf[0x80];
    if (sub_1403E2080(idx, buf, sizeof(buf)) == 0) {
        return 0;
    }
    sub_14058FC10(L, buf);
    return 1;
}

// 0x141745050 (135B) - sub_141745050
extern "C" int32_t sub_141745050(void* L) {
    if (sub_141938B00(nullptr) == 0) {
        return 0;
    }
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: BNAcceptFriendInvite(ID)");
        return 0;
    }
    if (sub_140993AF0(g_142BB90B0) == 0) {
        return 0;
    }
    struct InviteHandle {
        uint32_t id;
        uint8_t valid;
    } handle;
    sub_141BBA350(&handle, static_cast<uint64_t>(static_cast<int64_t>(sub_1405909C0(L, 1))));
    if (handle.valid != 0) {
        sub_14193DB20(sub_141933F30(), &handle);
    }
    return 0;
}

// 0x14187cc40 (135B) - sub_14187CC40
extern "C" int32_t sub_14187CC40(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: BuyPetitionCharter(guildName)");
        return 0;
    }
    const char* name = sub_140590920(L, 1, nullptr);
    const int32_t err = sub_14099FDF0(name, sub_1408A4EE0());
    if (err != 0) {
        sub_1415D90A0(err);
        sub_14058F940(L, 0);
    } else {
        sub_14187D0A0(0, name);
        sub_14058F940(L, 1);
    }
    return 1;
}

// 0x1419e3290 (135B) - sub_1419E3290
extern "C" uint8_t sub_1419E3290(int32_t flag, const void* arg) {
    if (g_1431FAE39 == 0 || flag != 0) {
        return 0;
    }
    uint8_t ctx[0x130];
    sub_141C38720(ctx);
    uint8_t ok = 0;
    if (sub_141C395D0(ctx, arg) != 0 && ((sub_141C3DBE0(sub_141C3DBF0(), ctx) >> 12) & 1u) != 0) {
        ok = 1;
    }
    sub_141C38820(ctx);
    return ok;
}

// 0x1416dd720 (134B) - sub_1416DD720
extern "C" void sub_1416DD720(const KbGuid* guid) {
    if (static_cast<uint8_t>(guid->hi >> 58) == 0) {
        sub_14109B420();
        KbGuid prev;
        std::memcpy(&prev, g_1431ADF50, sizeof(prev));
        sub_1415D7CE0(&prev, 0);
        std::memset(g_1431ADF50, 0, 16);
    } else {
        sub_1416C19A0();
        sub_1415E8670(guid);
        std::memcpy(g_1431ADF50, guid, sizeof(*guid));
        uint8_t argA[8] = { 0 };
        uint8_t argB[8] = { 0 };
        sub_14109B430(argA, argB);
    }
}
