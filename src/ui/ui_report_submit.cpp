#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1402250A0(void*, void*); // 0x1402250A0
extern void* sub_1402BB9D0(); // 0x1402BB9D0
extern void sub_1402BD910(void*); // 0x1402BD910
extern void* sub_1409F5CC0(uint32_t); // 0x1409F5CC0
extern void sub_140A54BB0(uint8_t*); // 0x140A54BB0
extern void sub_140A58270(void*); // 0x140A58270
extern void sub_140A582C0(void*); // 0x140A582C0
extern uint8_t sub_1416A2C30(const void* a); // 0x1416A2C30
extern void sub_1416A34E0(uint8_t*, void*); // 0x1416A34E0
extern bool sub_1416A8170(void*); // 0x1416A8170
extern const void* sub_141D8FF80(uint64_t*); // 0x141D8FF80
extern uint8_t g_data_142BA4410[]; // 0x142BA4410
extern uint8_t g_data_142BB7A38[]; // 0x142BB7A38
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_143171652[]; // 0x143171652
extern uint8_t g_data_1431A7450[]; // 0x1431A7450
extern uint8_t g_data_1431A7458[]; // 0x1431A7458
extern uint8_t g_data_1431A7744[]; // 0x1431A7744
}

namespace wow {

struct Guid128_w264 {
    uint64_t lo;
    uint64_t hi;
};

struct ReportEntry_w264 {
    uint32_t id;          // +0x00
    uint8_t  pad04[0x2C];
    uint8_t  category;    // +0x30
    uint8_t  pad31[3];
    uint32_t flags;       // +0x34
    uint8_t  pad38[0x5468 - 0x38];
};
static_assert(sizeof(ReportEntry_w264) == 0x5468, "ReportEntry_w264");
static_assert(offsetof(ReportEntry_w264, category) == 0x30, "category");
static_assert(offsetof(ReportEntry_w264, flags) == 0x34, "flags");

struct ReportSubPkt_w264 {
    uint32_t seq;
    uint32_t cat;
};

struct ReportPktA_w264 {
    uint8_t           pad00[0x20];
    ReportSubPkt_w264* sub; // +0x20
    uint8_t           pad28[0x18];
};
static_assert(offsetof(ReportPktA_w264, sub) == 0x20, "sub");

struct ReportPktB_w264 {
    uint8_t      pad00[0x800];
    uint32_t     seq;         // +0x800 (matches rbp-0x70)
    uint32_t     id;          // +0x804
    Guid128_w264 guid;        // +0x808
    char         realm[0x29]; // +0x818
    char         text[0x801]; // +0x841
};

// 0x1416AA610 (586B) - Report_SubmitById
bool Report_SubmitById_w264(uint32_t id) {
    using IsBlockedFn = bool(__fastcall*)(ReportEntry_w264*);
    using IsSimpleFn  = bool(__fastcall*)(ReportEntry_w264*);
    using GetModeFn   = void(__fastcall*)(uint8_t*, ReportEntry_w264*);
    using InitA1Fn    = void(__fastcall*)(ReportPktA_w264*);
    using InitA2Fn    = void(__fastcall*)(ReportPktA_w264*);
    using InitBFn     = void(__fastcall*)(uint8_t*);
    using SendPktFn   = void(__fastcall*)(void*);
    using GetGuid1Fn  = Guid128_w264*(__fastcall*)();
    using GetGuid2Fn  = Guid128_w264*(__fastcall*)(uint32_t);
    using ResolveFn   = void(__fastcall*)(Guid128_w264*, Guid128_w264*);
    using GetTextFn   = const char**(__fastcall*)(uint64_t*);
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);

    auto* base  = *reinterpret_cast<ReportEntry_w264**>(g_data_1431A7450);
    uint64_t n  = *reinterpret_cast<const uint64_t*>(g_data_1431A7458);
    ReportEntry_w264* end = base + n;
    ReportEntry_w264* cur = base;
    for (; cur != end; ++cur) {
        if (cur->id == id) {
            break;
        }
    }
    if (cur == end) {
        return false;
    }
    if (reinterpret_cast<IsBlockedFn>(&sub_1416A2C30)(cur)) {
        return false;
    }

    auto* seqCounter = reinterpret_cast<uint32_t*>(g_data_1431A7744);
    if (reinterpret_cast<IsSimpleFn>(&sub_1416A8170)(cur)) {
        uint8_t mode[2]{};
        reinterpret_cast<GetModeFn>(&sub_1416A34E0)(mode, cur);
        bool isType4 = (mode[1] != 0 && mode[0] == 4);
        ReportPktA_w264 pkt{};
        if (isType4) {
            reinterpret_cast<InitA1Fn>(&sub_140A582C0)(&pkt);
        } else {
            reinterpret_cast<InitA2Fn>(&sub_140A58270)(&pkt);
        }
        uint32_t nextSeq = ++(*seqCounter);
        pkt.sub->seq = nextSeq;
        pkt.sub->cat = cur->category;
        reinterpret_cast<SendPktFn>(&sub_1402BD910)(&pkt);
        return true;
    }

    uint8_t buf[0x880]{};
    reinterpret_cast<InitBFn>(&sub_140A54BB0)(buf);
    uint32_t nextSeq = ++(*seqCounter);
    auto* pkt = reinterpret_cast<ReportPktB_w264*>(buf - 0x70);
    pkt->seq = nextSeq;
    pkt->id  = id;

    if ((cur->flags & 0x40u) != 0) {
        pkt->guid = Guid128_w264{ 0, 0 };
    } else {
        Guid128_w264* found = nullptr;
        if (*reinterpret_cast<const uint8_t*>(g_data_143171652) != 0) {
            found = reinterpret_cast<GetGuid1Fn>(&sub_1402BB9D0)();
        } else {
            found = reinterpret_cast<GetGuid2Fn>(&sub_1409F5CC0)(
                *reinterpret_cast<const uint32_t*>(g_data_142BA4410));
        }
        Guid128_w264 g = found ? *found : Guid128_w264{ 0, 0 };
        if (static_cast<uint8_t>(g.hi >> 0x3A) & 0xFDu) {
            Guid128_w264 zero{ 0, 0 };
            Guid128_w264 resolved{};
            reinterpret_cast<ResolveFn>(&sub_1402250A0)(&resolved, &zero);
            pkt->guid = resolved;
        }
    }

    const char* srcRealm = *reinterpret_cast<const char* const*>(g_data_142BB7A38);
    size_t i = 0;
    for (; i < 0x28; ++i) {
        char c = srcRealm[i];
        pkt->realm[i] = c;
        if (c == '\0') break;
    }
    if (i == 0x28) {
        pkt->realm[0x28] = '\0';
    }

    uint64_t strBuf[3]{};
    const char* srcText = *reinterpret_cast<GetTextFn>(&sub_141D8FF80)(strBuf);
    size_t j = 0;
    for (; j < 0x800; ++j) {
        char c = srcText[j];
        pkt->text[j] = c;
        if (c == '\0') break;
    }
    if (j == 0x800) {
        pkt->text[0x800] = '\0';
    }

    if ((strBuf[2] & 0x8000000000000000ULL) == 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            reinterpret_cast<void*>(strBuf[0]),
            reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
    }

    reinterpret_cast<SendPktFn>(&sub_1402BD910)(buf);
    return true;
}

} // namespace wow
