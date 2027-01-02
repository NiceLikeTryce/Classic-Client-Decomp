#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern char* sub_14020C8F0(const char* s, uint32_t a, uint32_t b); // 0x14020C8F0
extern void sub_1416C25D0(); // 0x1416C25D0
extern void sub_1416C3E50(const void* guid); // 0x1416C3E50
extern void sub_1416C42C0(uint32_t arg); // 0x1416C42C0
extern uint8_t g_data_1427FFEA0[]; // 0x1427FFEA0
extern uint8_t g_data_1431A7B90[]; // 0x1431A7B90
extern uint8_t g_data_1431A7B94[]; // 0x1431A7B94
extern uint8_t g_data_1431A7B9C[]; // 0x1431A7B9C
extern uint8_t g_data_1431A83A0[]; // 0x1431A83A0
extern uint8_t g_data_1431A87A0[]; // 0x1431A87A0
}

namespace wow {

namespace {

struct GossipOptSrc {
    uint32_t id;         // +0x0000
    uint8_t flag04;      // +0x0004
    uint8_t flag05;      // +0x0005
    uint16_t pad06;
    uint32_t val08;      // +0x0008
    uint32_t pad0C;
    char text[0xBB8];    // +0x0010..+0x0BC7
    char confirm[0xBE0]; // +0x0BC8..+0x17A7
};
static_assert(sizeof(GossipOptSrc) == 0x17A8, "GossipOptSrc size mismatch");

struct GossipOptDst {
    char* text;          // +0x00
    char* confirm;       // +0x08
    uint32_t id;         // +0x10
    uint8_t flag05;      // +0x14
    uint8_t pad15[3];
    uint32_t val08;      // +0x18
    uint32_t flag04;     // +0x1C
};
static_assert(sizeof(GossipOptDst) == 0x20, "GossipOptDst size mismatch");

struct GossipQuestSrc {
    uint32_t id;         // +0x000
    uint32_t pad04;
    uint32_t val08;      // +0x008
    uint32_t val0C;      // +0x00C
    uint32_t val10;      // +0x010
    uint8_t flag14;      // +0x014
    char title[0x203];   // +0x015..+0x217
    uint32_t val218;     // +0x218
    uint32_t val21C;     // +0x21C
};
static_assert(sizeof(GossipQuestSrc) == 0x220, "GossipQuestSrc size mismatch");

struct GossipQuestDst {
    uint32_t id;         // +0x000
    uint32_t val0C;      // +0x004
    uint32_t val10;      // +0x008
    uint32_t val218;     // +0x00C
    uint32_t val21C;     // +0x010
    uint32_t flag14;     // +0x014
    uint32_t val08;      // +0x018
    char title[0x200];   // +0x01C..+0x21B
};
static_assert(sizeof(GossipQuestDst) == 0x21C, "GossipQuestDst size mismatch");

struct GossipPkt {
    uint8_t pad0[0x20];
    uint8_t guid[0x10];  // +0x20
    uint32_t f30;        // +0x30
    uint32_t f34;        // +0x34
    uint32_t eventArg;   // +0x38
    uint32_t pad3C;
    GossipOptSrc* opts;  // +0x40
    uint32_t optCount;   // +0x48
    uint8_t pad4C[0x0C];
    GossipQuestSrc* quests; // +0x58
    uint32_t questCount; // +0x60
};

using SetNpcGuidFn = void (*)(const void* guid);
using ClearOptsFn = void (*)();
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using StrDupFn = char* (*)(const char* s, uint32_t a, uint32_t b);
using NotifyGossipFn = void (*)(uint32_t arg);

const auto fn_setNpcGuid = reinterpret_cast<SetNpcGuidFn>(&sub_1416C3E50);
const auto fn_clearOpts = reinterpret_cast<ClearOptsFn>(&sub_1416C25D0);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
const auto fn_strDup = reinterpret_cast<StrDupFn>(&sub_14020C8F0);
const auto fn_notifyGossip = reinterpret_cast<NotifyGossipFn>(&sub_1416C42C0);

static uint32_t* const g_f30 = reinterpret_cast<uint32_t*>(g_data_1431A7B90);
static uint32_t* const g_f34 = reinterpret_cast<uint32_t*>(g_data_1431A7B94);
static uint32_t* const g_optCount = reinterpret_cast<uint32_t*>(g_data_1431A7B9C);
static GossipOptDst* const g_opts = reinterpret_cast<GossipOptDst*>(g_data_1431A83A0);
static GossipQuestDst* const g_quests = reinterpret_cast<GossipQuestDst*>(g_data_1431A87A0);
static const char* const g_srcFile = reinterpret_cast<const char*>(g_data_1427FFEA0);

inline void CopyStr(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen && src[i]; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

// 0x1416C27C0 (721B) - GossipInfo_ApplyGossipPacket
void GossipInfo_ApplyGossipPacket(const GossipPkt* pkt) {
    fn_setNpcGuid(pkt->guid);
    fn_clearOpts();
    *g_f30 = pkt->f30;
    *g_f34 = pkt->f34;

    uint32_t optCount = pkt->optCount;
    if (optCount > 0x20u) {
        optCount = 0x20u;
    }
    *g_optCount = optCount;

    char tmp[0x800]{};
    for (uint32_t i = 0; i < optCount; ++i) {
        const GossipOptSrc& s = pkt->opts[i];
        GossipOptDst& d = g_opts[i];
        d.id = s.id;
        d.flag04 = s.flag04;
        d.flag05 = s.flag05;
        d.val08 = s.val08;

        CopyStr(tmp, s.text, 0x7FF);
        fn_sMemFree(d.text, g_srcFile, 0x209, 0);
        d.text = fn_strDup(tmp, 0, 0);

        CopyStr(tmp, s.confirm, 0x7FF);
        fn_sMemFree(d.confirm, g_srcFile, 0x20C, 0);
        d.confirm = (tmp[0] != '\0') ? fn_strDup(tmp, 0, 0) : nullptr;
    }

    const uint32_t questCount = pkt->questCount;
    for (uint32_t i = 0; i < questCount; ++i) {
        const GossipQuestSrc& s = pkt->quests[i];
        GossipQuestDst& d = g_quests[i];
        d.id = s.id;
        d.val08 = s.val08;
        d.val0C = s.val0C;
        d.val10 = s.val10;
        d.val218 = s.val218;
        d.val21C = s.val21C;
        d.flag14 = s.flag14;
        CopyStr(d.title, s.title, 0x1FF);
    }

    fn_notifyGossip(pkt->eventArg);
}

} // namespace wow
