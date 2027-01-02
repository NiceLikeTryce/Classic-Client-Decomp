#include "wow/player.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern void* sub_1406FF850(void*, void*); // 0x1406FF850
extern void sub_140A86950(void*); // 0x140A86950
extern void sub_14109AF50(); // 0x14109AF50
extern bool sub_14124A780(void*); // 0x14124A780
extern void w98b_ui_err_1415d8e00(uint32_t code, ...); // 0x1415D9A00
extern uint32_t sub_142496E20(); // 0x142496E20
extern uint8_t g_data_142B8EE90[]; // 0x142B8EE90
extern uint8_t g_data_142B8EEB0[]; // 0x142B8EEB0
extern uint8_t g_data_142F88F20[]; // 0x142F88F20
}

namespace wow {

struct Guid128_w277 {
    uint64_t lo;
    uint64_t hi;
};

struct GuildSub_w277 {
    uint8_t  pad000[0x33C];
    uint32_t guildGuid[4]; // +0x33C
};
static_assert(offsetof(GuildSub_w277, guildGuid) == 0x33C, "guildGuid");

struct PlayerMoney_w277 {
    uint8_t  pad000[0x870];
    uint64_t money; // +0x870
};
static_assert(offsetof(PlayerMoney_w277, money) == 0x870, "money");

struct PlayerEmblem_w277 {
    uint8_t           pad00000[0x188];
    GuildSub_w277*    guildSub;   // +0x188
    uint8_t           pad00190[0x11EB8 - 0x190];
    PlayerMoney_w277* activeData; // +0x11EB8
};
static_assert(offsetof(PlayerEmblem_w277, guildSub) == 0x188, "guildSub");
static_assert(offsetof(PlayerEmblem_w277, activeData) == 0x11EB8, "activeData");

struct GuildCacheRec_w277 {
    uint8_t      pad000[0x90];
    int32_t      emblemStyle; // +0x90
    int32_t      emblemColor; // +0x94
    int32_t      borderStyle; // +0x98
    int32_t      borderColor; // +0x9C
    int32_t      bgColor;     // +0xA0
    uint32_t     pad0A4;
    Guid128_w277 guid;        // +0xA8
    uint8_t      pad0B8[0x30];
    uint32_t     flags;       // +0xE8
    uint8_t      pad0EC[0x14];
    uint8_t      state;       // +0x100
};
static_assert(offsetof(GuildCacheRec_w277, emblemStyle) == 0x90, "emblemStyle");
static_assert(offsetof(GuildCacheRec_w277, guid) == 0xA8, "guid");
static_assert(offsetof(GuildCacheRec_w277, flags) == 0xE8, "flags");
static_assert(offsetof(GuildCacheRec_w277, state) == 0x100, "state");

struct EmblemPkt_w277 {
    uint8_t      hdr[0x20];
    Guid128_w277 npcGuid;     // +0x20
    int32_t      emblemStyle; // +0x30
    int32_t      emblemColor; // +0x34
    int32_t      borderStyle; // +0x38
    int32_t      borderColor; // +0x3C
    int32_t      bgColor;     // +0x40
    uint8_t      pad44[0x0C];
};
static_assert(offsetof(EmblemPkt_w277, npcGuid) == 0x20, "npcGuid");
static_assert(offsetof(EmblemPkt_w277, bgColor) == 0x40, "bgColor");

// 0x141270BA0 (572B) - Player_SaveGuildEmblem
void Player_SaveGuildEmblem_w277(
    PlayerEmblem_w277* self,
    int32_t emblemStyle,
    int32_t emblemColor,
    int32_t borderStyle,
    int32_t borderColor,
    int32_t bgColor,
    const Guid128_w277* npcGuid)
{
    using ErrFn       = void(__fastcall*)(uint32_t);
    using LookupFn    = void(__fastcall*)(void*, GuildCacheRec_w277**, Guid128_w277*);
    using AllocRecFn  = GuildCacheRec_w277*(__fastcall*)(void*, Guid128_w277*);
    using FetchFn     = void(__fastcall*)(Guid128_w277*, Guid128_w277*);
    using IsLeaderFn  = bool(__fastcall*)(PlayerEmblem_w277*);
    using GetCostFn   = uint32_t(__fastcall*)();
    using InitPktFn   = void(__fastcall*)(EmblemPkt_w277*);
    using SendPktFn   = void(__fastcall*)(EmblemPkt_w277*);
    using RefreshFn   = void(__fastcall*)();

    const auto err = reinterpret_cast<ErrFn>(&w98b_ui_err_1415d8e00);
    if (emblemStyle < 0 || emblemColor < 0 || borderStyle < 0 || borderColor < 0 || bgColor < 0 ||
        emblemStyle >= 0xC4 || emblemColor >= 0x11 || borderStyle >= 6 || borderColor >= 0x11 || bgColor >= 0x33) {
        err(0x164u);
        return;
    }

    auto* g = reinterpret_cast<Guid128_w277*>(self->guildSub->guildGuid);
    if (g->lo == 0 && g->hi == 0) {
        err(0x165u);
        return;
    }

    void* cache = reinterpret_cast<void*>(g_data_142B8EE90);
    GuildCacheRec_w277* rec = nullptr;
    reinterpret_cast<LookupFn>(&sub_1406EF440)(cache, &rec, g);
    if (!rec || (rec->state & 1u) == 0) {
        if (!rec) {
            rec = reinterpret_cast<AllocRecFn>(&sub_1406FF850)(cache, g);
            rec->guid = *g;
            if ((rec->flags & 1u) == 0) {
                if ((rec->flags & 2u) == 0) {
                    Guid128_w277 zero{};
                    auto fn = *reinterpret_cast<FetchFn*>(g_data_142B8EEB0);
                    fn(g, &zero);
                    rec->flags |= 2u;
                }
                err(0x165u);
                return;
            }
        }
    }

    if (rec->emblemStyle == emblemStyle &&
        rec->emblemColor == emblemColor &&
        rec->borderStyle == borderStyle &&
        rec->borderColor == borderColor &&
        rec->bgColor     == bgColor) {
        err(0x212u);
        return;
    }

    if (!reinterpret_cast<IsLeaderFn>(&sub_14124A780)(self)) {
        err(0x166u);
        return;
    }

    uint64_t money = self->activeData->money;
    uint32_t cost  = reinterpret_cast<GetCostFn>(&sub_142496E20)();
    if (money < static_cast<uint64_t>(cost)) {
        err(0x29u);
        return;
    }

    EmblemPkt_w277 pkt{};
    reinterpret_cast<InitPktFn>(&sub_140A86950)(&pkt);
    pkt.npcGuid     = *npcGuid;
    pkt.emblemStyle = emblemStyle;
    pkt.emblemColor = emblemColor;
    pkt.borderStyle = borderStyle;
    pkt.borderColor = borderColor;
    pkt.bgColor     = bgColor;
    reinterpret_cast<SendPktFn>(&sub_1402BD910)(&pkt);
    *reinterpret_cast<uint8_t*>(g_data_142F88F20) = 1;
    reinterpret_cast<RefreshFn>(&sub_14109AF50)();
}

} // namespace wow
