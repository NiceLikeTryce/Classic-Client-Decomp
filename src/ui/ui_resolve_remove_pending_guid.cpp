// 0x1416140C0 (1165B) - UiResolveAndRemovePendingGuid  [real=0x141614CC0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern void sub_1409BCFA0(void*, char*, uint32_t, uint32_t); // 0x1409BCFA0
extern const char* sw_w_1409c1520(void* mgr, const void* guid, const void* cb, void* ctx); // 0x1409C1520
extern void sub_1416074E0(const char* fmt, uint32_t a, void* b); // 0x1416074E0
extern void cfg23_141606d50(void* node, uint32_t flag); // 0x141606D50
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30

extern uintptr_t g_uiPendingHead_142BB5528; // 0x142BB5528
extern int32_t g_uiPendingIterLock_142BB52E0; // 0x142BB52E0
extern uint8_t g_uiGuidMgrA_142B8EAC0[]; // 0x142B8EAC0
extern uint8_t g_uiGuidMgrB_142B8F040[]; // 0x142B8F040
extern char g_uiPendingFreeFile_142C2F4F0[]; // 0x142C2F4F0
extern uint8_t g_uiRosterActive_143172B2A; // 0x143172B2A
extern uint8_t* g_uiRosterBase_1431A4768; // 0x1431A4768
extern uint32_t g_uiRosterCount_1431A4760; // 0x1431A4760
}

namespace {

struct WowGuid {
    uint64_t lo;
    uint64_t hi;
    bool operator==(const WowGuid& o) const { return lo == o.lo && hi == o.hi; }
    bool operator!=(const WowGuid& o) const { return !(*this == o); }
};

struct PendingEntry {
    uint8_t       pad00[0x08];
    PendingEntry* next;
    uint32_t      id;
    uint32_t      pad14;
    WowGuid       srcGuid;
    uint8_t       block28[0x20];
    uint32_t      val48;
    uint32_t      pad4C;
    void*         owner;
    const char*   srcName;
    const char*   dstName;
    uint64_t      val68;
    uint32_t      val70;
    uint32_t      val74;
    int32_t       deferred;
    uint32_t      pad7C;
    uint8_t       extra80[0x80];
    WowGuid       dstGuid;
    uint8_t       extra110[0x08];
    uint32_t      val118;
    uint8_t       flag11C;
    uint8_t       pad11D[0x03];
    uint64_t      val120;
    uint8_t       flag128;
    uint8_t       pad129[0x07];
    uint64_t      tail130[4];
};
static_assert(offsetof(PendingEntry, srcGuid) == 0x18, "srcGuid");
static_assert(offsetof(PendingEntry, deferred) == 0x78, "deferred");
static_assert(offsetof(PendingEntry, dstGuid) == 0x100, "dstGuid");
static_assert(offsetof(PendingEntry, tail130) == 0x130, "tail130");

struct PendingEvent {
    const char* srcName;
    uint32_t    val74;
    uint32_t    pad0C;
    void*       extra80;
    uint64_t    val68;
    const char* dstName;
    void*       extra110;
    WowGuid     srcGuid;
    uint8_t     block28[0x20];
    uint32_t    val48;
    uint32_t    pad54;
    uint32_t    val70;
    uint32_t    pad5C;
    WowGuid     dstGuid;
    uint32_t    val118;
    uint8_t     flag11C;
    uint8_t     pad75[0x03];
    uint64_t    val120;
    uint8_t     flag128;
    uint8_t     pad81[0x03];
    uint32_t    readyFlag;
    uint32_t    zero88;
    uint32_t    pad8C;
    uint64_t    tail[4];
};

struct RosterGuidItem {
    uint64_t lo;
    uint64_t hi;
    uint64_t meta;
};
static_assert(sizeof(RosterGuidItem) == 0x18, "RosterGuidItem size");

struct RosterEntry {
    uint8_t         pad00[0x88];
    RosterGuidItem* items;
    uint64_t        count;
    uint8_t         pad98[0xC8];
};
static_assert(sizeof(RosterEntry) == 0x160, "RosterEntry size");

static const char* LookupGuidName(const WowGuid& g, char* buf) {
    uint32_t kind = static_cast<uint32_t>(g.hi >> 58);
    if (kind == 2u) {
        void* rec = reinterpret_cast<void* (*)(void*, const void*, const void*, void*)>(&sub_1409BD090)(g_uiGuidMgrA_142B8EAC0, &g, nullptr, nullptr);
        return rec ? reinterpret_cast<const char* (*)(void*, char*, uint32_t, uint32_t)>(&sub_1409BCFA0)(rec, buf, 0x132u, 0) : nullptr;
    }
    if (kind == 10u) {
        return sw_w_1409c1520(g_uiGuidMgrB_142B8F040, &g, nullptr, nullptr);
    }
    return nullptr;
}

} // namespace

// 0x1416140C0 (1165B) - UiResolveAndRemovePendingGuid
extern "C" void UiResolveAndRemovePendingGuid(void* /*unused*/, const WowGuid* guid, uint32_t /*unused2*/, int32_t removeFromRoster) {
    uintptr_t raw = g_uiPendingHead_142BB5528;
    PendingEntry* cur = ((raw & 1ULL) == 0 && raw != 0) ? reinterpret_cast<PendingEntry*>(raw) : nullptr;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0) {
        PendingEntry* next = cur->next;
        if (cur->deferred == 0 && (cur->srcGuid == *guid || cur->dstGuid == *guid)) {
            char srcBuf[0x132]{};
            char dstBuf[0x132]{};
            const char* srcName = LookupGuidName(cur->srcGuid, srcBuf);
            const char* dstName = LookupGuidName(cur->dstGuid, dstBuf);

            bool missingSrc = ((cur->srcGuid.hi >> 58) != 0) && !srcName && !cur->srcName;
            bool missingDst = ((cur->dstGuid.hi >> 58) != 0) && !dstName && !cur->dstName;
            bool waitSrc = missingSrc && cur->srcGuid == *guid && !srcName;
            bool waitDst = missingDst && cur->dstGuid == *guid && !dstName;
            if (!missingSrc && !missingDst) {
                if (g_uiPendingIterLock_142BB52E0 != 0) {
                    cur->deferred = 1;
                } else {
                    PendingEvent evt{};
                    evt.srcName = cur->srcName ? cur->srcName : srcName;
                    evt.val74 = cur->val74;
                    evt.extra80 = cur->extra80;
                    evt.val68 = cur->val68;
                    evt.dstName = cur->dstName ? cur->dstName : dstName;
                    evt.extra110 = cur->extra110;
                    evt.srcGuid = cur->srcGuid;
                    w98e_memcpy_1404ff230(evt.block28, cur->block28, 0x20u);
                    evt.val48 = cur->val48;
                    evt.val70 = cur->val70;
                    evt.dstGuid = cur->dstGuid;
                    evt.val118 = cur->val118;
                    evt.flag11C = cur->flag11C;
                    evt.val120 = cur->val120;
                    evt.flag128 = cur->flag128;
                    evt.readyFlag = 1;
                    evt.zero88 = 0;
                    for (int i = 0; i < 4; ++i) {
                        evt.tail[i] = cur->tail130[i];
                    }
                    sub_1416074E0(static_cast<const char*>(cur->owner), cur->id, &evt);
                    cfg23_141606d50(cur, 0);
                    w98d_free_14020b190(cur, g_uiPendingFreeFile_142C2F4F0, -2);
                }
            } else {
                (void)waitSrc;
                (void)waitDst;
            }
        }
        cur = next;
    }

    if (!g_uiRosterActive_143172B2A || !removeFromRoster) {
        return;
    }
    auto* base = reinterpret_cast<RosterEntry*>(g_uiRosterBase_1431A4768);
    for (uint32_t i = 0; i < g_uiRosterCount_1431A4760; ++i) {
        RosterEntry* re = &base[i];
        uint64_t writeIdx = 0;
        for (uint64_t j = 0; j < re->count; ++j) {
            if (re->items[j].lo == guid->lo && re->items[j].hi == guid->hi) {
                continue;
            }
            if (writeIdx != j) {
                re->items[writeIdx] = re->items[j];
            }
            ++writeIdx;
        }
        re->count = writeIdx;
    }
}
