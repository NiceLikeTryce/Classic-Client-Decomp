// Tier 5 UI rebuild batch: battlefield queue wait, trade links, action bar,
// guild bank/ranks, BN invites, calendar events, and shadow console commands.

#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FE520(const void* guid);
void* sub_140228380(void* holder);
void sub_14020C530(char* dst, uint64_t size, const char* fmt, ...);
void sub_1402BCD10(void* packet);
const char* sub_14031B8B0(uint32_t a, uint32_t b, uint32_t c);
void sub_140474690(void* it);
uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix);
void sub_14058F940(void* L, uint32_t val);
int32_t sub_14058F500(void* L, int32_t idx);
int32_t sub_14058F530(void* L, int32_t idx);
void sub_14058FB00(void* L, int32_t val);
void sub_14058FBD0(void* L);
void sub_14058FBF0(void* L, double val);
void sub_14058FC10(void* L, const char* str);
int32_t sub_140590840(void* L, int32_t idx);
int32_t sub_1405908A0(void* L, int32_t idx);
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);
double sub_1405909C0(void* L, int32_t idx);
void sub_140591520(void* L, const char* fmt, ...);
void sub_1405D8920(void* p);
void sub_1406D2840(const char* msg);
uint8_t sub_1406D7C60(const void* a, const void* b);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);
void* sub_140963720(const char** outErr, void* L, uint32_t a, uint32_t b, uint8_t c, uint8_t d);
void sub_140965A60(void* L, uint32_t result);
uint32_t sub_14097AA80();
void* sub_14099B940(void* mgr, void* date, void (*cb)(), void* ctx);
uint8_t sub_14099F800(const char* src, char* dst, uint32_t cap, uint32_t flags, uint8_t mode);
void sub_1409BC2D0(void* packet);
void sub_1409C4F40(void* params);
void sub_140A0A3F0(void* params);
void sub_140A99960(void* pkt);
void* sub_14110E250(uint32_t id, uint32_t mask, uint32_t flags);
void* sub_141268AF0();
const void* sub_141268770();
void* sub_141435DD0(uint32_t mode);
uint64_t sub_141435C50(void* mgr, void* player);
uint32_t sub_141483EB0();
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_141504260(uint8_t enabled);
int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle, uint64_t b, uint8_t c, uint64_t d);
uint8_t sub_14157A930(uint32_t busIndex);
uint8_t sub_1415CF880(const void* rec);
float sub_1415D49E0(const void* rec);
void sub_1415D6B20(uint32_t a, uint32_t b);
uint8_t sub_141655C70(uint32_t id);
void* sub_14165C070(void* out, uint32_t a, uint32_t b);
void* sub_141660A50(void* out, const void* guid, const void* ctx);
int32_t sub_141670880(const void* guid);
void* sub_1416B4470(void* mgr, const void* guid, uint32_t flags);
void* sub_1416B4720();
void sub_141717AF0(void* self);
void sub_141768010();
void sub_14176A710(const int32_t* slot, const void* guid, const char* button);
void sub_141779040(void* node, uint32_t a, const char* text);
void sub_1417792A0(void* node);
void sub_14178A7B0(void* L, uint32_t a, uint32_t b, int32_t c, uint32_t d, uint32_t e, uint32_t f);
void sub_1418FB1A0();
void* sub_141933F30();
uint8_t sub_141938B00(const char* name);
void sub_141941710(void* mgr, const void* guid);
const char* sub_141A15EF0(void* item);
void sub_141A2C5F0(void* outGuid, const char* unit, void* a3);
uint8_t sub_141A2C630(const char* unit, uint32_t a, void* outGuid, uint32_t b, uint8_t c);
void sub_141A32650(uint32_t id);
int32_t sub_141A4DC50();
uint32_t sub_1416E10C0();
uint8_t sub_141606520(const char* name, uint32_t id, uint8_t a, uint8_t b, uint8_t c, int32_t d, const char* e, uint8_t f, uint64_t g, uint64_t h);
void sub_141610350(uint32_t id, const char* name, uint64_t a, uint64_t b, const void* payload);
uint8_t sub_141BB3540(void* handle);
void sub_141BBA350(void* out, uint64_t presenceId);
void sub_141C46100(void* date, int32_t delta);
void sub_141C46AB0(uint32_t packed, void* outDate);
void sub_141C46DA0(uint32_t* outPacked, uint32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f, uint32_t g);
void sub_141C46E00(void* dst, const void* src);
void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);
void sub_142367CD0(void* it);
void sub_142367ED0(void* endIt);
const char* sub_14237FEF0(const void* rec, int32_t standing);
void sub_142445F90(void* self);
void sub_1424C8430(void* pkt, const char* name, uint32_t count);

extern const char g_1425E1A15[];       // 0x1425e1a15
extern const void* g_1428019D0;        // 0x1428019d0
extern const void* g_142801C40;        // 0x142801c40
extern const void* g_142801D28;        // 0x142801d28
extern uint8_t g_142BB7918[];          // 0x142bb7918
extern uint8_t g_142BB9B80[];          // 0x142bb9b80
extern uint8_t g_142CCC7B0[];          // 0x142ccc7b0
extern uint8_t g_142CDAC50[];          // 0x142cdac50
extern uint8_t g_142D13810[];          // 0x142d13810
extern uint8_t g_142D210B0[];          // 0x142d210b0
extern uint32_t g_143170A3C;           // 0x143170a3c
extern uint8_t g_143170A50;            // 0x143170a50
extern uint32_t g_143171684;           // 0x143171684
extern uint32_t g_143171688;           // 0x143171688
extern uint32_t g_1431716B8;           // 0x1431716b8
extern uint8_t g_143171B98[16];        // 0x143171b98
extern uint8_t g_1431A5D00[];          // 0x1431a5d00
extern uint32_t g_1431A5E70;           // 0x1431a5e70
extern const uint32_t* g_1431A5E80;    // 0x1431a5e80
extern uint8_t g_1431AFBC8[];          // 0x1431afbc8
extern uint8_t* g_1431B7528;           // 0x1431b7528
extern uint64_t g_1431B7530;           // 0x1431b7530
extern uint8_t g_1431C16C0[];          // 0x1431c16c0
extern uint8_t g_1431C4BF4[];          // 0x1431c4bf4
extern uint8_t g_1431D1908[16];        // 0x1431d1908
extern uint8_t g_1431E9530[];          // 0x1431e9530
extern uint32_t g_1431F1990;           // 0x1431f1990
}

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct BfQueueNode {
    uint8_t pad00[8];
    uint64_t next;
    uint32_t id;
    uint8_t pad14[0x54];
    uint32_t estimatedWait;
};

struct TradeSlotEntry {
    Guid16 guid;
    uint8_t pad10[0x18];
};
static_assert(sizeof(TradeSlotEntry) == 0x28, "TradeSlotEntry size");

struct BNetHandle {
    uint32_t low;
    uint8_t valid;
    uint8_t pad05[3];
};

struct ModelFrameDtorObj {
    const void* vtable0;
    uint8_t pad08[0x20];
    const void* vtable28;
    uint8_t pad30[0x1A8];
    const void* vtable1D8;
    uint8_t pad1E0[0x348];
    void* resource528;
};

struct ChannelTextEntry {
    uint8_t pad00[8];
    uint64_t next;
    uint8_t pad10[8];
    uint32_t id;
    uint8_t pad1C[0x310];
    uint32_t flags;
};

struct OptionalText {
    const char* text;
    uint8_t valid;
};

struct SpellUnitData {
    uint8_t pad00[0xB5];
    uint8_t classId;
};

struct SpellUnitSub {
    uint8_t pad00[0x738];
    uint32_t specId;
};

struct SpellUnit {
    uint8_t pad00[0x188];
    const SpellUnitData* data;
    uint8_t pad190[0xE810];
    const SpellUnitSub* sub;
};

struct SpellContext {
    uint8_t pad00[0x40];
    SpellUnit* primaryUnit;
    SpellUnit* secondaryUnit;
};

struct SpellOverride {
    uint8_t pad00[0x8C];
    int32_t specOverride;
    uint32_t classOverride;
};

struct SavedInstanceEntry {
    uint32_t id;
    uint32_t difficulty;
    uint8_t pad08[0x10];
    uint32_t flags;
    uint32_t pad1C;
};
static_assert(sizeof(SavedInstanceEntry) == 0x20, "SavedInstanceEntry size");

struct GuildBankPkt {
    uint8_t pad00[0x20];
    Guid16 bankerGuid;
    uint8_t tab;
    uint8_t fullUpdate;
};

struct CalendarEventObj {
    uint8_t pad00[0x8C];
    uint32_t packedStart;
    uint32_t pad90;
    uint8_t date94[0x3C];
    void* timerHandle;
};

struct FactionPlayerSub {
    uint8_t pad00[0x1E88];
    uint8_t hasBonus;
    uint8_t pad1E89[3];
    int32_t bonusValue;
};

struct FactionPlayer {
    uint8_t pad00[0x11EB8];
    const FactionPlayerSub* sub;
};

struct TrackSlotEntry {
    Guid16 guid;
    uint8_t pad10[0x18];
};
static_assert(sizeof(TrackSlotEntry) == 0x28, "TrackSlotEntry size");

struct OptU32Out {
    uint32_t value;
    uint8_t valid;
};

struct FrameZoomObj {
    uint8_t pad00[0x360];
    float zoom;
};

} // namespace

// 0x1415efcb0 (171B) - sub_1415EFCB0
extern "C" void sub_1415EFCB0(const Guid16* guid) {
    const int32_t targetId = sub_141670880(guid);
    sub_1415D6B20(1, 1);
    g_143170A50 = 0x11u;
    std::memcpy(g_143171B98, guid, sizeof(*guid));

    uint8_t params[0x160];
    sub_140A0A3F0(params);
    uint8_t bus = sub_14157A930(0);
    if (bus == 0xFFu) {
        bus = 0x16u;
    }
    params[0] = bus;
    sub_14152B290(0x2B0, 0, params, nullptr, 0, 0, 0);
    sub_141A32650(static_cast<uint32_t>(targetId));
    sub_141768010();
    g_143170A3C = 1;
    sub_1409C4F40(params);
}

// 0x1416cba60 (171B) - sub_1416CBA60
extern "C" int32_t sub_1416CBA60(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetBattlefieldEstimatedWaitTime(id)");
        return 0;
    }
    const uint32_t id = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1)));
    uint64_t nodeAddr = *reinterpret_cast<uint64_t*>(g_142BB7918);
    double waitTime = 0.0;
    while ((nodeAddr & 1u) == 0 && nodeAddr != 0) {
        const BfQueueNode* node = reinterpret_cast<const BfQueueNode*>(nodeAddr);
        if (node->id == id) {
            waitTime = static_cast<double>(node->estimatedWait);
            break;
        }
        nodeAddr = node->next;
    }
    sub_14058FBF0(L, waitTime);
    return 1;
}

// 0x141866a20 (170B) - sub_141866A20
extern "C" int32_t sub_141866A20(void* L) {
    int32_t id = 0;
    std::memcpy(&id, g_1431E9530, sizeof(id));
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142CCC7B0, id, 0, handleBuf);
    if (rec == nullptr) {
        return 0;
    }
    sub_14058FB00(L, id);
    int32_t nameOff = 0;
    std::memcpy(&nameOff, rec, sizeof(nameOff));
    const char* name = (nameOff != 0) ? reinterpret_cast<const char*>(rec) + nameOff : g_1425E1A15;
    sub_14058FC10(L, name);
    sub_140965A60(L, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_14110E250(static_cast<uint32_t>(id), 0x21433, 0))));
    sub_14058F940(L, sub_141655C70(static_cast<uint32_t>(id)));
    return 4;
}

// 0x141817bb0 (169B) - sub_141817BB0
extern "C" int32_t sub_141817BB0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetTradePlayerItemLink(index)");
        return 0;
    }
    const int32_t slot = static_cast<int32_t>(sub_1405909C0(L, 1));
    Guid16 guid = { 0, 0 };
    if (static_cast<uint32_t>(slot - 1) <= 6u) {
        const TradeSlotEntry* entries = reinterpret_cast<const TradeSlotEntry*>(g_1431C16C0);
        guid = entries[slot - 1].guid;
    }
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\TradeFrame.cpp";
    void* item = sub_141484770(&guid, 2, file, 0x509);
    if (item == nullptr) {
        return 0;
    }
    sub_14058FC10(L, sub_141A15EF0(item));
    return 1;
}

// 0x141878c50 (168B) - sub_141878C50
extern "C" int32_t sub_141878C50(void* L) {
    void* player = sub_141268AF0();
    if (player == nullptr) {
        return 0;
    }
    void* mgr = sub_141435DD0(0);
    if (mgr == nullptr) {
        sub_14058FB00(L, 0);
        return 1;
    }
    const uint64_t val = sub_141435C50(mgr, player);
    double d = 0.0;
    if (static_cast<int64_t>(val) >= 0) {
        d = static_cast<double>(static_cast<int64_t>(val));
    } else {
        d = static_cast<double>(static_cast<int64_t>((val >> 1) | (val & 1u))) * 2.0;
    }
    sub_14058FBF0(L, d);
    return 1;
}

// 0x14179dfe0 (165B) - sub_14179DFE0
extern "C" OptU32Out* sub_14179DFE0(OptU32Out* out, const Guid16* guid) {
    const Guid16* playerGuid = static_cast<const Guid16*>(sub_141268770());
    if (playerGuid->lo != guid->lo || playerGuid->hi != guid->hi) {
        void* mgr = sub_1416B4720();
        if (mgr == nullptr || sub_1416B4470(mgr, guid, 0) == nullptr) {
            out->valid = 0;
            return out;
        }
    }
    uint8_t ctxBuf[0x30];
    uint8_t resBuf[0x10];
    void* ctx = sub_14165C070(ctxBuf, 0, 1);
    const uint32_t* res = static_cast<const uint32_t*>(sub_141660A50(resBuf, guid, ctx));
    if (res[3] == 0) {
        out->valid = 0;
        return out;
    }
    out->value = res[3];
    out->valid = 1;
    return out;
}

// 0x1417627f0 (163B) - sub_1417627F0
extern "C" int32_t sub_1417627F0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: UseAction(slot, [, target] [, button])");
        return 0;
    }
    const int32_t slot = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    const char* unit = sub_140590920(L, 2, nullptr);
    Guid16 guid;
    if (sub_141A2C630(unit, 1, &guid, 1, 0) == 0) {
        return 0;
    }
    const char* button = sub_140590920(L, 3, nullptr);
    sub_14176A710(&slot, &guid, button);
    return 0;
}

// 0x14190afc0 (163B) - sub_14190AFC0
extern "C" int32_t sub_14190AFC0(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: GuildControlAddRank(name)");
        return 0;
    }
    if (g_1431F1990 >= 10u) {
        return 0;
    }
    const char* name = sub_140590920(L, 1, nullptr);
    if (name == nullptr || name[0] == '\0') {
        return 0;
    }
    char cleanName[0x44];
    sub_14099F800(name, cleanName, 0x10, 0x41, 1);
    uint8_t pkt[0x70];
    sub_1424C8430(pkt, cleanName, g_1431F1990);
    sub_1409BC2D0(pkt);
    return 0;
}

// 0x141674400 (162B) - sub_141674400
extern "C" uint8_t sub_141674400(const Guid16* target) {
    uint8_t it[8];
    uint8_t endIt[8];
    sub_140474690(it);
    sub_142367ED0(endIt);
    const TrackSlotEntry* table = reinterpret_cast<const TrackSlotEntry*>(g_1431A5D00);
    while (sub_1406D7C60(it, endIt) != 0) {
        const int8_t idx = *static_cast<const int8_t*>(sub_140228380(it));
        const Guid16& g = table[idx].guid;
        if (g.lo == target->lo && g.hi == target->hi) {
            return 1;
        }
        sub_142367CD0(it);
    }
    return 0;
}

// 0x1415c0580 (160B) - sub_1415C0580
extern "C" int32_t sub_1415C0580(void* L) {
    FactionPlayer* player = static_cast<FactionPlayer*>(sub_141268AF0());
    if (player == nullptr || player->sub->hasBonus != 1) {
        sub_14058FBD0(L);
        return 1;
    }
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D13810, 1, 0, handleBuf);
    if (rec == nullptr) {
        sub_14058FBD0(L);
        return 1;
    }
    const float mult = sub_1415D49E0(rec + 8);
    const float total = mult * static_cast<float>(player->sub->bonusValue);
    sub_14058FBF0(L, static_cast<double>(total));
    return 1;
}

// 0x1415dd470 (160B) - sub_1415DD470
extern "C" const char* sub_1415DD470(const uint8_t* base, int32_t standing) {
    const uint8_t* info = base + 0x28;
    const uint8_t id = sub_1415CF880(info);
    if (id != 0) {
        uint8_t handleBuf[16];
        const uint8_t* rec = sub_1408638B0(g_142CDAC50, id, 0, handleBuf);
        if (rec == nullptr) {
            return g_1425E1A15;
        }
        return sub_14237FEF0(rec, standing);
    }
    char key[0x40];
    sub_14020C530(key, sizeof(key), "FACTION_STANDING_LABEL%d", standing + 1);
    return sub_140962A00(key, -1, 0, 0);
}

// 0x1417462a0 (160B) - sub_1417462A0
extern "C" int32_t sub_1417462A0(void* L) {
    if (sub_141938B00(nullptr) == 0) {
        return 0;
    }
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: BNCheckBattleTagInviteToUnit(\"unit\")");
        return 0;
    }
    const char* unit = sub_140590920(L, 1, nullptr);
    Guid16 guid;
    sub_141A2C5F0(&guid, unit, nullptr);
    const uint32_t type = static_cast<uint32_t>(guid.hi >> 58);
    if (type == 0 || (guid.lo == 0x0B && guid.hi == 0x0400000000000000ULL) || type != 2) {
        return 0;
    }
    sub_141941710(sub_141933F30(), &guid);
    return 0;
}

// 0x141746170 (158B) - sub_141746170
extern "C" int32_t sub_141746170(void* L) {
    if (sub_141938B00(nullptr) == 0) {
        return 0;
    }
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: BNIsSelf(presenceID)");
        return 0;
    }
    const uint64_t presenceId = static_cast<uint64_t>(static_cast<int64_t>(sub_1405909C0(L, 1)));
    BNetHandle target;
    sub_141BBA350(&target, presenceId);
    uint32_t selfLow = 0;
    sub_141BB3540(&selfLow);
    const uint32_t isSelf = (target.valid != 0 && target.low != 0 && selfLow == target.low) ? 1u : 0u;
    sub_14058F940(L, isSelf);
    return 1;
}

// 0x141717380 (157B) - sub_141717380
extern "C" ModelFrameDtorObj* sub_141717380(ModelFrameDtorObj* self, uint32_t flags) {
    self->vtable0 = &g_1428019D0;
    self->vtable28 = &g_142801C40;
    self->vtable1D8 = &g_142801D28;
    if (self->resource528 != nullptr) {
        sub_1405D8920(self->resource528);
    }
    sub_141717AF0(self);
    sub_142445F90(self);
    if ((flags & 1u) != 0) {
        if ((flags & 4u) == 0) {
            sub_142362B20(g_1431AFBC8, self, 0, 0);
        } else {
            sub_1401FE520(self);
        }
    }
    return self;
}

// 0x1415bced0 (156B) - sub_1415BCED0
extern "C" int32_t sub_1415BCED0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetInstanceLockTimeRemainingEncounter(encounterIndex)");
        return 0;
    }
    const int32_t encounterIndex = sub_1405908A0(L, 1);
    if (g_143171684 != 0) {
        sub_14097AA80();
    }
    const uint32_t a = g_143171688;
    const uint32_t b = g_1431716B8;
    sub_14178A7B0(L, sub_141483EB0(), b, encounterIndex - 1, a, 0, 0);
    return 0;
}

// 0x141a5e040 (156B) - sub_141A5E040
extern "C" uint8_t sub_141A5E040(void*, void*, const char* valStr, const void* ctx) {
    uint32_t radix = 10;
    if (valStr != nullptr && valStr[0] == '0' && ((static_cast<uint8_t>(valStr[1] - 'X') & 0xDFu) == 0)) {
        radix = 16;
    }
    const uint8_t enabled = (sub_140527D28(valStr, nullptr, radix) != 0) ? 1 : 0;
    const uint32_t isPrimary = (sub_141A4DC50() == 1) ? 1u : 0u;
    const uint32_t hasCtx = (ctx != nullptr) ? 1u : 0u;
    if (hasCtx == isPrimary) {
        sub_141504260(enabled);
        char msg[0x100];
        sub_14020C530(msg, sizeof(msg), "Multithread shadows changed to %d.", static_cast<uint32_t>(enabled));
        sub_1406D2840(msg);
    }
    return 1;
}

// 0x141779370 (155B) - sub_141779370
extern "C" void sub_141779370(uint32_t id, OptionalText* opt) {
    uint64_t nodeAddr = *reinterpret_cast<uint64_t*>(g_142BB9B80);
    while ((nodeAddr & 1u) == 0 && nodeAddr != 0) {
        ChannelTextEntry* node = reinterpret_cast<ChannelTextEntry*>(nodeAddr);
        if (node->flags == 0 && node->id == id) {
            sub_1417792A0(node);
            const char* text = (opt->valid != 0) ? opt->text : nullptr;
            sub_141779040(node, 0, text);
            opt->valid = 0;
            return;
        }
        nodeAddr = node->next;
    }
    opt->valid = 0;
}

// 0x141a10d30 (155B) - sub_141A10D30
extern "C" void sub_141A10D30(void*, const SpellOverride* ovr, const SpellContext* ctx, uint32_t* outSpec, uint32_t* outClass) {
    if (ovr->specOverride != -1) {
        *outSpec = static_cast<uint32_t>(ovr->specOverride);
    } else if (ctx->primaryUnit != nullptr) {
        *outSpec = ctx->primaryUnit->sub->specId;
        *outClass = ctx->primaryUnit->data->classId;
    } else if (ctx->secondaryUnit != nullptr) {
        *outSpec = ctx->secondaryUnit->sub->specId;
        *outClass = ctx->secondaryUnit->data->classId;
    } else {
        *outSpec = sub_1416E10C0();
    }
    if (ovr->classOverride != 0) {
        *outClass = ovr->classOverride;
    }
}

// 0x141607ed0 (154B) - sub_141607ED0
extern "C" void sub_141607ED0(const char* name, uint32_t channelId, uint8_t a, uint8_t b, uint8_t c, int32_t d, const char* e, uint8_t f, uint64_t g, uint64_t h) {
    sub_141606520(name, channelId, a, b, c, d, e, f, g, h);
    uint8_t zeroPayload[16] = { 0 };
    sub_141610350(channelId, name, 0, 0, zeroPayload);
}

// 0x1417c9ea0 (153B) - sub_1417C9EA0
extern "C" int32_t sub_1417C9EA0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetSavedInstanceInfo(index)");
        return 0;
    }
    const uint64_t idx = static_cast<uint64_t>(static_cast<int64_t>(sub_1405909C0(L, 1)) - 1);
    const char* str = g_1425E1A15;
    if (idx < g_1431B7530) {
        const SavedInstanceEntry* entries = reinterpret_cast<const SavedInstanceEntry*>(g_1431B7528);
        const SavedInstanceEntry& e = entries[idx];
        str = sub_14031B8B0(e.id, e.difficulty, e.flags);
    }
    sub_14058FC10(L, str);
    return 1;
}

// 0x14183a2f0 (152B) - sub_14183A2F0
extern "C" int32_t sub_14183A2F0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: QueryGuildBankTab(tab)");
        return 0;
    }
    const uint32_t tab = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (tab >= 7u) {
        return 0;
    }
    Guid16 banker;
    std::memcpy(&banker, g_1431D1908, sizeof(banker));
    if (static_cast<uint8_t>(banker.hi >> 58) == 0) {
        return 0;
    }
    GuildBankPkt pkt;
    sub_140A99960(&pkt);
    pkt.bankerGuid = banker;
    pkt.tab = static_cast<uint8_t>(tab);
    int32_t loaded = 0;
    std::memcpy(&loaded, g_1431C4BF4 + static_cast<size_t>(tab) * 0x2148, sizeof(loaded));
    pkt.fullUpdate = (loaded != 0) ? 1 : 0;
    sub_1402BCD10(&pkt);
    return 0;
}

// 0x1418b12c0 (152B) - sub_1418B12C0
extern "C" int32_t sub_1418B12C0(void* L) {
    const char* err = nullptr;
    FrameZoomObj* frame = static_cast<FrameZoomObj*>(sub_140963720(&err, L, 0, 1, 0, 0));
    if (err != nullptr) {
        sub_140591520(L, err);
        frame = nullptr;
    }
    const int32_t mode = (sub_140590840(L, 2) != 0) ? 1 : 0;
    frame->zoom = (mode == 1) ? 1.0f : 0.707107f;
    return 0;
}

// 0x141906c60 (152B) - sub_141906C60
extern "C" void sub_141906C60(CalendarEventObj* ev) {
    uint32_t packed = 0;
    sub_141C46DA0(&packed, 0, static_cast<int32_t>(ev->packedStart), -1, -1, -1, -1, 0);
    uint8_t dateBuf[0x30];
    sub_141C46AB0(packed, dateBuf);
    sub_141C46100(dateBuf, -15);
    sub_141C46E00(ev->date94, dateBuf);
    ev->timerHandle = sub_14099B940(g_142D210B0, dateBuf, &sub_1418FB1A0, ev);
}

// 0x141679550 (150B) - sub_141679550
extern "C" int32_t sub_141679550(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: Trigger(\"tutorial\")");
        return 0;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (idx > 0x32u) {
        return 0;
    }
    uint32_t done = 0;
    if (g_1431A5E70 != 0) {
        done = (g_1431A5E80[idx >> 5] >> (idx & 31u)) & 1u;
    }
    sub_14058F940(L, done);
    return 1;
}
