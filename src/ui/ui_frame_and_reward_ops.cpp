#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_141268AF0();                                                                         // 0x141268AF0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);              // 0x1408638B0
uint8_t sub_140A07D20(void* rec);                                                              // 0x140A07D20
void* sub_1416D84C0(void* outBuf, const void* src);                                            // 0x1416D84C0
void sub_1416CFFB0(void* dst, const void* src);                                                // 0x1416CFFB0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                 // 0x14020B190
void sub_14097FFD0(void* child, uint32_t* outColor, void* mgr);                                // 0x14097FFD0
void sub_1418B3910(void* self, void* tex, uint32_t* outColor, void* fallback, uint32_t flag);  // 0x1418B3910
void* sub_141FD73C0(const char* name);                                                         // 0x141FD73C0
void sub_1420031E0(void* vec, int32_t newCap);                                                 // 0x1420031E0
uint32_t sub_141FEB1F0(void* a, uint32_t b, uint32_t c);                                       // 0x141FEB1F0
void sub_141FD2B70(void* self, uint32_t id, void* a, uint8_t b, uint32_t c);                   // 0x141FD2B70
void sub_141679B10(uint32_t id);                                                               // 0x141679B10
void* sub_1406CCF60(const char* name);                                                         // 0x1406CCF60
void sub_14109BCE0(uint32_t tutorialId, uint8_t showFlag);                                     // 0x14109BCE0
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                       // 0x1404FFA10
void sub_141876DE0(const void* guid);                                                          // 0x141876DE0
void sub_141A55D40(void* rig, uint32_t flags, void* outMat);                                   // 0x141A55D40
void sub_141A56DD0(void* rig, uint32_t animId, int32_t param);                                 // 0x141A56DD0
void sub_141A57350(void* rig, uint8_t flag);                                                   // 0x141A57350
void sub_1415F52F0(void* rig, const void* cb, uint32_t flags, float delay);                    // 0x1415F52F0
void sub_14109BAE0();                                                                          // 0x14109BAE0
void sub_1410991E0();                                                                          // 0x1410991E0
void sub_1415F2E00(const void* slot, uint32_t flag);                                           // 0x1415F2E00
void sub_14181A190(int32_t index, void* a, void* b, uint32_t c);                               // 0x14181A190
void sub_14109BB20(int32_t index);                                                             // 0x14109BB20
void sub_14181DE90();                                                                          // 0x14181DE90
void sub_14109BC00();                                                                          // 0x14109BC00
void sub_14109BC20();                                                                          // 0x14109BC20
void sub_1401FE520(const void* guid);                                                          // 0x1401FE520
void sub_1418DE270(void* mgr, int32_t a, int32_t b, uint8_t c);                                // 0x1418DE270
void sub_1418E56A0(void* table, void* outGuid, int32_t a, int32_t b);                          // 0x1418E56A0
void sub_1417E9AC0(void* table, void* outVal, const int32_t* a, const int32_t* b);             // 0x1417E9AC0
void sub_14109C150(int32_t a, int32_t b, uint8_t c);                                           // 0x14109C150
void sub_141A3E6D0(void* outVal, const void* a, const void* b);                                // 0x141A3E6D0
uint32_t* sub_141A3FD40(uint32_t* outVal, const uint32_t* src);                                // 0x141A3FD40
void sub_141A3E7B0(uint32_t* dst, const void* src, const void* mode);                          // 0x141A3E7B0
void sub_1415E8670(const void* guid);                                                          // 0x1415E8670
void sub_1415D7CE0(const void* guid, uint32_t flag);                                           // 0x1415D7CE0
void sub_1424C8630(void* pkt);                                                                 // 0x1424C8630
void sub_1402BCD10(void* packet);                                                              // 0x1402BCD10
int32_t sub_140529600(const char* a, const char* b);                                           // 0x140529600
void* sub_141684B80(uint32_t a, uint32_t b, uint32_t c);                                       // 0x141684B80
void sub_14179A070(void* outInfo, const void* slot);                                           // 0x14179A070
int32_t sub_14058F500(void* L, int32_t idx);                                                   // 0x14058F500
int32_t sub_1405908A0(void* L, int32_t idx);                                                   // 0x1405908A0
void sub_14058F940(void* L, uint32_t val);                                                     // 0x14058F940
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                             // 0x1406EE840
uint32_t sub_14097AA80();                                                                      // 0x14097AA80
void sub_1424C8980(void* pkt);                                                                 // 0x1424C8980
void sub_1409BC2D0(void* packet);                                                              // 0x1409BC2D0
void sub_141FDBE20(uint32_t id);                                                               // 0x141FDBE20
void sub_141FE44C0(uint32_t id, void** outPtr, uint32_t flags, uint32_t zero);                 // 0x141FE44C0
void sub_141FE9FA0(void* table, uint32_t id);                                                  // 0x141FE9FA0
void* sub_141FDC5C0(void* root, uint32_t id);                                                  // 0x141FDC5C0
void sub_140591520(void* luaState, const char* fmt, ...);                                      // 0x140591520
double sub_1405909C0(void* luaState, int32_t idx);                                             // 0x1405909C0
void sub_141618DC0(const void* targetGuid, const void* extraGuid);                             // 0x141618DC0
void sub_1415F0410(void* petEntry);                                                            // 0x1415F0410
void sub_1418E42D0(void* obj);                                                                 // 0x1418E42D0
void sub_1418E0A40(void* obj);                                                                 // 0x1418E0A40
void sub_14020A260(void* ptr, size_t size);                                                    // 0x14020A260
void sub_141A463E0(void* list);                                                                // 0x141A463E0
void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp);                  // 0x14051D3D0
void sub_141915920();                                                                          // 0x141915920
void sub_141918610();                                                                          // 0x141918610
const char* sub_1404FF180(const char* text, int32_t ch);                                       // 0x1404FF180
bool sub_1417F9390(void* ctx, const char* fmt, char* out, uint32_t outCap,
                   const void* src, const void* endPtr, uint8_t sep, uint8_t zero);            // 0x1417F9390
void sub_141632AE0();                                                                          // 0x141632AE0
void sub_1415E5F50();                                                                          // 0x1415E5F50
}

extern uint8_t g_uiRaceDb[16];                 // 0x142CC95A0
extern uint8_t g_uiFactionDb[16];              // 0x142CD79F0
extern uint8_t g_uiBfRewardSrcA[16];           // 0x1431ADD60
extern uint8_t g_uiBfRewardSrcB[16];           // 0x1431ADDB0
extern const char g_uiBfCurrencyTag[];         // 0x142C21C88
extern const char g_uiBfItemTag[];             // 0x142C21CB8
extern uint32_t g_uiCrc32Table[256];           // 0x1428C5C30
extern void* g_uiLayoutRoot;                   // 0x14329D1A8
extern uint32_t g_uiTutReadyFlag;              // 0x1431A5E50
extern uint32_t* g_uiTutBits;                  // 0x1431A5E60
extern uint32_t g_uiTutAllowList[];            // 0x142BB68E0
extern const char g_uiShowTutCvar[];           // 0x1427F1848
extern uint8_t g_uiInspectGuid[16];            // 0x1431B6F70
extern uint32_t g_uiInspectMode;               // 0x1431B6F68
extern uint32_t g_uiInspectZeroA;              // 0x1431B6D10
extern uint32_t g_uiInspectZeroB;              // 0x1431B6D14
extern uint8_t g_uiInspectBuf[0x150];          // 0x1431B6DE0
extern uint64_t g_uiInspectTail;               // 0x1431B6DD0
extern uint8_t g_uiInspectSlots[0x70];         // 0x1431B6D60
extern uint64_t g_uiActivePetSlot;             // 0x1431C16B8
extern uint8_t g_uiPetSlotTable[7 * 0x28];     // 0x1431C16C0
extern int32_t g_uiSelectedSkillId;            // 0x1431C1E50
extern int32_t g_uiPrevSkillId;                // 0x1431C1F60
extern uint8_t g_uiSkillLineDb[16];            // 0x142CF5640
extern int32_t g_uiSkillFiltA;                 // 0x142BBBB90
extern int32_t g_uiSkillFiltB;                 // 0x142BBBB94
extern int32_t g_uiSkillFiltC;                 // 0x142BBBB98
extern uint32_t g_uiSkillZeroA;                // 0x1431C1E6C
extern uint32_t g_uiSkillZeroB;                // 0x1431C1E54
extern uint8_t g_uiSkillDirtyA;                // 0x1431C1E69
extern uint8_t g_uiSkillDirtyB;                // 0x1431C1E6A
extern uint8_t g_uiQueueMgr[16];               // 0x1431C0D30
extern uint8_t g_uiQueueMapA[16];              // 0x142BBAFF0
extern uint8_t g_uiQueueMapB[16];              // 0x142BBAF68
extern uint32_t g_uiSoftFloatZero;             // 0x142BC1868
extern uint32_t g_uiSoftFloatOne;              // 0x142BC186C
extern uint8_t g_uiFocusGuid[16];              // 0x1431C15D8
extern uint32_t g_uiFocusResetA;               // 0x1431C15D0
extern uint8_t g_uiFocusResetB;                // 0x1431C15D4
extern uint8_t g_uiReportTargetGuid[16];       // 0x1431D1910
extern int32_t g_uiReportMaxIdx;               // 0x1431D18C4
extern const char g_uiImGuiVer[];              // 0x1428C65A8
extern void* g_uiPartyList[2];                 // 0x1431A6B98
extern uint8_t g_uiRollCache[16];              // 0x142BBA080
extern uint32_t g_uiNameListCount;             // 0x1431F1984
extern uint8_t** g_uiNameListTable;            // 0x1431F4838
extern uint32_t g_uiNameNextPingAt;            // 0x1431F1A04
extern const char g_uiBfReportUsage[];         // 0x1427FF6E0
extern uint32_t g_uiBfReportCount;             // 0x1431AD3D0
extern void* g_uiBfReportTargets[];            // 0x1431AD150
extern const char g_uiStablePetUsage[];        // 0x142808F68
extern uint32_t g_uiStableActivePet[];         // 0x1431C0950
extern uint32_t g_uiStablePetCount;            // 0x1431B9500
extern uint8_t g_uiStablePets[];               // 0x1431B9510
extern void* g_uiQueueTarget;                  // 0x1431C0CD8
extern void* g_uiQueueEvents;                  // 0x1431C0CD0
extern void* g_uiQueueEventsVtbl;              // 0x142809530
extern uint8_t g_uiGuildSortReady;             // 0x1431F199D
extern uint32_t g_uiGuildSortCount;            // 0x1431F4890
extern uint8_t* g_uiGuildSortData;             // 0x1431F4898
extern uint32_t g_uiGuildOnlineCount;          // 0x1431F2B34
extern uint8_t g_uiZoneFilterBegin[];          // 0x143173240
extern uint8_t g_uiZoneFilterEnd[];            // 0x143173510
extern const char g_uiFreeTag[];               // 0x142BE49A0

namespace {

struct UiGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiAlignOut {
    int32_t factionCode;
    uint8_t valid;
};

struct UiPlayerFactionDesc {
    uint8_t pad00[0xB4];
    uint8_t raceId;
};

struct UiPlayerFactionObj {
    uint8_t pad00[0x188];
    UiPlayerFactionDesc* desc;
};

struct UiRaceFactionRec {
    uint8_t pad00[0xC4];
    int16_t factionId;
};

struct UiBfRewardBuf {
    uint8_t dataA[0x08];
    void* ptrA;
    uint8_t pad10[0x08];
    int64_t capA;
    uint8_t presentA;
    uint8_t pad21[0x07];
    void* ptrB;
    uint8_t pad30[0x08];
    int64_t capB;
    uint8_t presentB;
};

struct UiWidgetChild {
    uint8_t pad00[0x88];
    UiWidgetChild* next;
    uint8_t pad90[0x08];
    uint32_t typeId;
};

struct UiWidgetNode {
    uint8_t pad00[0x80];
    UiWidgetChild* firstChild;
    uint8_t pad88[0x18];
    uint8_t flags;
    uint8_t padA1[0x0F];
    void* overrideTex;
};

struct UiNameHashEntry {
    int32_t relNext;
    uint32_t hash;
};

struct UiI32Vec {
    int32_t count;
    int32_t cap;
    int32_t* items;
};

struct UiLayoutState {
    uint8_t pad00[0xD1];
    uint8_t dirty;
    uint8_t padD2[0x36];
    int32_t stackIdx;
    uint32_t pad10C;
    int32_t* stackIds;
    uint8_t pad118[0x7C];
    int32_t activeStyle;
    uint8_t pad198[0xA0];
    float activeMetric;
    uint8_t pad23C[0x04];
    UiI32Vec metricHistory;
    uint8_t pad250[0xA4];
    float defaultMetric;
};

struct UiLayoutRootObj {
    uint8_t pad00[0x1C90];
    int32_t frameSeq;
    uint8_t pad1C94[0x84];
    UiLayoutState* state;
    uint8_t pad1D20[0x4C];
    uint32_t focusIdA;
    uint32_t focusIdB;
    uint8_t pad1D74[0x34];
    uint32_t pendingId;
    uint8_t pendingDirty;
    uint8_t pad1DAD[0xAB];
    uint32_t dirtyFlags;
    uint8_t pad1E5C[0x4C];
    UiI32Vec styleHistory;
    uint8_t pad1EB8[0x13B0];
    uint8_t styleTable[0x60];
    int32_t hashOffset;
    uint32_t pad32CC;
    uint8_t* hashBase;
};

struct UiCvarInt {
    uint8_t pad00[0x5C];
    int32_t value;
};

struct UiRigAnimReq {
    uint32_t animId;
    uint32_t pad04;
    uint32_t pad08;
    int32_t skipFlag;
};

struct UiGuidHashNode {
    UiGuidHashNode* next;
    UiGuid key;
    uint8_t value[0x08];
};

struct UiGuidHashTable {
    uint8_t pad00[0x40];
    uint64_t bucketCount;
    UiGuidHashNode** buckets;
};

struct UiDockWin {
    uint32_t id;
    uint32_t pad04;
    uint32_t flags;
    uint8_t pad0C[0x94];
    int32_t lastFrame;
};

struct UiPartyGroupFlags {
    uint8_t pad00[0x190];
    uint32_t flags;
};

struct UiRollInfo {
    uint32_t kind;
    uint32_t itemId;
    uint8_t pad08[0x10];
    uint32_t startMs;
    uint32_t durMs;
    uint8_t pad20[0x10];
    uint8_t valid;
};

struct UiRollListNode {
    uint64_t pad00;
    UiRollListNode* next;
    uint8_t payload[0x30];
};

struct UiRollListOwner {
    uint8_t pad00[0x18];
    uint8_t headSentinel[0x08];
    UiRollListNode* first;
};

struct UiReportPkt {
    uint8_t hdr[0x20];
    int32_t targetIdx;
    char message[0x2001];
};

struct UiZoneFilterEntry {
    int32_t state;
    uint32_t pad04;
    uint8_t zoneId;
    uint8_t pad09[0x0F];
};

struct UiOwnedStrEntry {
    uint64_t pad00;
    void* data;
    uint64_t pad10;
    int64_t cap;
    uint8_t pad20[0x10];
};

struct UiOwnedStrVec {
    UiOwnedStrEntry* items;
    uint64_t count;
};

struct UiStablePetEntry {
    uint32_t petId;
    uint8_t pad04[0x90];
};

struct UiGuildSortEntry {
    uint8_t pad00[0xD8];
    uint8_t isOffline;
    uint8_t padD9[0x07];
};

struct UiQueueEventObj {
    void* vtable;
    uint8_t listData[0x10];
};

inline int32_t GrowCap(int32_t cur, int32_t need) {
    int32_t g = cur ? (cur + cur / 2) : 8;
    return (g > need) ? g : need;
}

} // namespace

// 0x141949cf0 (169B) - Ui_GetPlayerFactionAlignment
UiAlignOut* Ui_GetPlayerFactionAlignment(UiAlignOut* out) {
    uint32_t handle = 0;
    auto* player = static_cast<UiPlayerFactionObj*>(sub_141268AF0());
    int32_t raceId = player ? player->desc->raceId : 0;
    auto* raceRec = reinterpret_cast<UiRaceFactionRec*>(sub_1408638B0(g_uiRaceDb, raceId, 0, &handle));
    if (!raceRec) {
        out->valid = 0;
        return out;
    }
    uint8_t* facRec = sub_1408638B0(g_uiFactionDb, raceRec->factionId, 0, &handle);
    if (!facRec) {
        out->valid = 0;
        return out;
    }
    uint8_t mask = sub_140A07D20(facRec);
    int32_t code = 0;
    if ((mask & 4u) == 0) {
        code = (mask & 2u) ? 1 : (static_cast<int32_t>(mask & 1u) - 1);
    }
    out->factionCode = code;
    out->valid = 1;
    return out;
}

// 0x1416d5d40 (168B) - Ui_FetchBattlefieldReward
bool Ui_FetchBattlefieldReward(int32_t kind, void* outDst) {
    const void* src = nullptr;
    if (kind == 2) src = g_uiBfRewardSrcA;
    else if (kind == 3) src = g_uiBfRewardSrcB;
    else return false;

    UiBfRewardBuf tmp{};
    void* res = sub_1416D84C0(&tmp, src);
    sub_1416CFFB0(outDst, res);
    if (tmp.presentB) {
        if (tmp.capB >= 0) {
            sub_14020B190(tmp.ptrB, g_uiBfCurrencyTag, -6, 0);
            tmp.ptrB = nullptr;
        }
        tmp.presentB = 0;
    }
    if (tmp.presentA && tmp.capA >= 0) {
        sub_14020B190(tmp.ptrA, g_uiBfItemTag, -6, 0);
    }
    return true;
}

// 0x1418b2960 (167B) - Ui_ResolveWidgetTintAndTexture
void Ui_ResolveWidgetTintAndTexture(void* self, const UiWidgetNode* node, void* mgr, void* fallback,
                                    uint32_t* outColor, uint32_t flag) {
    *outColor = 0xFF00FF00u;
    void* tex = nullptr;
    if (node->flags & 1u) {
        tex = node->overrideTex;
        *outColor = 0xFFFFFFFFu;
    }
    for (UiWidgetChild* ch = node->firstChild; ch; ch = ch->next) {
        if (ch->typeId == 0x90u) {
            sub_14097FFD0(ch, outColor, mgr);
        }
    }
    sub_1418B3910(self, fallback, outColor, tex, flag);
}

// 0x141fe7440 (167B) - Ui_FindOrRegisterNameHash
void* Ui_FindOrRegisterNameHash(const char* name) {
    uint32_t crc = 0xFFFFFFFFu;
    for (const char* p = name; *p; ++p) {
        uint8_t ch = static_cast<uint8_t>(*p);
        if (ch == '#' && p[1] == '#' && p[2] == '#') {
            crc = 0xFFFFFFFFu;
        }
        uint32_t idx = (crc & 0xFFu) ^ ch;
        crc = (crc >> 8) ^ g_uiCrc32Table[idx];
    }
    auto* root = reinterpret_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    if (root->hashBase) {
        uint32_t want = ~crc;
        uint8_t* start = root->hashBase + 4;
        uint8_t* end = start + root->hashOffset;
        for (uint8_t* p = start; p;) {
            auto* entry = reinterpret_cast<UiNameHashEntry*>(p - 4);
            if (entry->hash == want) return &entry->hash;
            uint8_t* next = p + entry->relNext;
            p = (next != end) ? next : nullptr;
        }
    }
    return sub_141FD73C0(name);
}

// 0x141ff4bc0 (167B) - Ui_PushViewHistoryValue
void Ui_PushViewHistoryValue(float newValue) {
    auto* root = reinterpret_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    UiLayoutState* st = root->state;
    UiI32Vec& vec = st->metricHistory;
    if (vec.count == vec.cap) {
        sub_1420031E0(&vec, GrowCap(vec.cap, vec.count + 1));
    }
    vec.items[vec.count++] = *reinterpret_cast<int32_t*>(&st->activeMetric);
    st->activeMetric = (newValue == 0.0f) ? st->defaultMetric : newValue;
    root->dirtyFlags &= ~1u;
}

// 0x141fd2ac0 (165B) - Ui_PushLayoutStyleFrame
void Ui_PushLayoutStyleFrame(void* self, void* arg, uint8_t flag, uint32_t extra) {
    auto* root = reinterpret_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    root->state->dirty = 1;
    UiLayoutState* st = root->state;
    uint32_t topId = static_cast<uint32_t>(st->stackIds[st->stackIdx - 1]);
    uint32_t styleId = sub_141FEB1F0(self, 0, topId);
    root = reinterpret_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    if (root->focusIdA == styleId) root->focusIdB = styleId;
    if (root->pendingId == styleId) root->pendingDirty = 1;
    sub_141FD2B70(self, styleId, arg, flag, extra);
}

// 0x141679fa0 (164B) - Ui_MarkTutorialShown
void Ui_MarkTutorialShown(uint32_t tutorialId) {
    if (!g_uiTutReadyFlag) return;
    uint32_t mask = 1u << (tutorialId & 31u);
    uint32_t& word = g_uiTutBits[tutorialId >> 5];
    if (word & mask) return;
    word |= mask;
    sub_141679B10(tutorialId);
    auto* cvar = static_cast<UiCvarInt*>(sub_1406CCF60(g_uiShowTutCvar));
    if (!cvar || !cvar->value) return;
    bool allowed = false;
    for (int32_t i = 0; g_uiTutAllowList[i] != 0x33u; ++i) {
        if (g_uiTutAllowList[i] == tutorialId) {
            allowed = true;
            break;
        }
    }
    sub_14109BCE0(tutorialId + 1u, allowed ? 1u : 0u);
}

// 0x1417adde0 (164B) - Ui_ResetInspectTarget
void Ui_ResetInspectTarget(const UiGuid* guid, uint32_t mode) {
    auto* cur = reinterpret_cast<UiGuid*>(g_uiInspectGuid);
    if (cur->lo == guid->lo && cur->hi == guid->hi) return;
    *cur = *guid;
    g_uiInspectMode = mode;
    g_uiInspectZeroA = 0;
    g_uiInspectZeroB = 0;
    sub_1404FFA10(g_uiInspectBuf, 0, sizeof(g_uiInspectBuf));
    g_uiInspectTail = 0;
    sub_1404FFA10(g_uiInspectSlots, 0, sizeof(g_uiInspectSlots));
    sub_141876DE0(guid);
}

// 0x1415e5ea0 (163B) - Ui_PlayRigIntroAnim
void Ui_PlayRigIntroAnim(void* rig, const UiRigAnimReq* req) {
    if (req->skipFlag != 0) return;
    float mat[12] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
    };
    int32_t bounds[6] = {};
    (void)mat;
    sub_141A55D40(rig, req->animId, bounds);
    sub_141A56DD0(rig, req->animId, bounds[6 - 1] - bounds[4] - 1);
    sub_141A57350(rig, 1);
    sub_1415F52F0(rig, reinterpret_cast<void*>(&sub_1415E5F50), 0, 0.25f);
}

// 0x141818d30 (160B) - Ui_SelectPetBarSlot
void Ui_SelectPetBarSlot(int32_t slotIdx) {
    if (slotIdx == 0xFF) {
        g_uiActivePetSlot = 0;
        sub_14109BAE0();
        sub_1410991E0();
        return;
    }
    UiGuid guid{ 0, 0 };
    if (static_cast<uint32_t>(slotIdx) <= 6u) {
        guid = *reinterpret_cast<const UiGuid*>(g_uiPetSlotTable + static_cast<size_t>(slotIdx) * 0x28);
    }
    sub_1415F2E00(&guid, 1);
    uint64_t tmpA[2] = {};
    uint64_t tmpB[2] = {};
    sub_14181A190(slotIdx, tmpB, tmpA, 0);
    sub_14109BB20(slotIdx + 1);
}

// 0x14181f5a0 (160B) - Ui_ToggleSelectedSkillLine
void Ui_ToggleSelectedSkillLine(int32_t skillId) {
    sub_14181DE90();
    if (skillId == g_uiSelectedSkillId) {
        g_uiSelectedSkillId = 0;
        sub_14109BC00();
        return;
    }
    uint32_t handle = 0;
    if (!sub_1408638B0(g_uiSkillLineDb, skillId, 0, &handle)) return;
    g_uiSelectedSkillId = skillId;
    if (g_uiPrevSkillId != skillId) {
        g_uiSkillFiltA = -1;
        g_uiSkillZeroA = 0;
        g_uiSkillZeroB = 0;
        g_uiSkillFiltB = -1;
        g_uiSkillFiltC = -1;
    }
    g_uiSkillDirtyA = 1;
    g_uiSkillDirtyB = 1;
    g_uiPrevSkillId = skillId;
    sub_14109BC20();
}

// 0x1418e57b0 (160B) - Ui_FindGuidHashValue
void* Ui_FindGuidHashValue(const UiGuidHashTable* tbl, const UiGuid* key) {
    if (!tbl->buckets) return nullptr;
    sub_1401FE520(key);
    uint64_t hash = key->lo * 0xD6D018F5ULL + key->hi * 0xA2AA033BULL;
    uint64_t idx = hash & (tbl->bucketCount - 1u);
    for (UiGuidHashNode* node = tbl->buckets[idx]; node; node = node->next) {
        if (node->key.lo == key->lo && node->key.hi == key->hi) {
            return node->value;
        }
    }
    return nullptr;
}

// 0x1417ef2c0 (159B) - Ui_UpdateQueueEntryState
void Ui_UpdateQueueEntryState(int32_t id, int32_t mode, uint8_t flag) {
    sub_1418DE270(g_uiQueueMgr, id, mode, flag);
    int32_t idCopy = id;
    int32_t modeCopy = mode;
    UiGuid guid{};
    sub_1418E56A0(g_uiQueueMapA, &guid, id, mode);
    if (static_cast<uint8_t>(guid.hi >> 58) == 0) {
        uint8_t out[0x10];
        sub_1417E9AC0(g_uiQueueMapB, out, &idCopy, &modeCopy);
        return;
    }
    sub_14109C150(id, mode, flag);
}

// 0x141a3fca0 (159B) - Ui_SoftFloatPow2Signed
uint32_t* Ui_SoftFloatPow2Signed(uint32_t* outVal, const uint32_t* signRef, const uint32_t* expPtr) {
    if ((*expPtr & 0x7F800000u) == 0) {
        *outVal = g_uiSoftFloatZero;
    } else {
        uint32_t tmp = 0;
        sub_141A3E6D0(&tmp, signRef, expPtr);
        tmp &= 0x7FFFFFFFu;
        uint32_t res = 0;
        *outVal = *sub_141A3FD40(&res, &tmp);
    }
    if (static_cast<int32_t>(*expPtr) < 0 && (*expPtr << 1) != 0) {
        uint32_t neg = *outVal ^ 0x80000000u;
        uint32_t res = 0;
        sub_141A3E7B0(&res, &g_uiSoftFloatOne, &neg);
        *outVal = res;
    }
    if (static_cast<int32_t>(*signRef) < 0 && (*signRef << 1) != 0) {
        *outVal ^= 0x80000000u;
    }
    return outVal;
}

// 0x141817530 (139B) - Ui_SetFocusTargetGuid
void Ui_SetFocusTargetGuid(const UiGuid* guid) {
    auto* cur = reinterpret_cast<UiGuid*>(g_uiFocusGuid);
    if (cur->lo == guid->lo && cur->hi == guid->hi) return;
    UiGuid prev = *cur;
    *cur = *guid;
    if (static_cast<uint8_t>(guid->hi >> 58) != 0) {
        sub_1415E8670(g_uiFocusGuid);
        return;
    }
    g_uiFocusResetA = 0;
    g_uiFocusResetB = 0;
    *cur = UiGuid{ 0, 0 };
    sub_1415D7CE0(&prev, 0);
}

// 0x141847500 (139B) - Ui_SendPlayerReportText
void Ui_SendPlayerReportText(int32_t targetIdx, const char* text) {
    const auto* g = reinterpret_cast<const UiGuid*>(g_uiReportTargetGuid);
    if (static_cast<uint8_t>(g->hi >> 58) == 0 || targetIdx >= g_uiReportMaxIdx) return;
    UiReportPkt pkt{};
    sub_1424C8630(&pkt);
    pkt.targetIdx = targetIdx;
    int32_t i = 0;
    for (; i < 0x2000; ++i) {
        pkt.message[i] = text[i];
        if (text[i] == '\0') break;
    }
    if (i == 0x2000) pkt.message[0x2000] = '\0';
    sub_1402BCD10(&pkt);
}

// 0x141fd74c0 (139B) - Ui_CheckImGuiAbiLayout
bool Ui_CheckImGuiAbiLayout(const char* version, size_t szIo, size_t szStyle, size_t szVec2,
                            size_t szVec4, size_t szVert, size_t szIdx) {
    bool mismatch = sub_140529600(version, g_uiImGuiVer) != 0;
    if (szIo != 0x1550) mismatch = true;
    if (szStyle != 0x438) mismatch = true;
    if (szVec2 != 8) mismatch = true;
    if (szVec4 != 0x10) mismatch = true;
    if (szVert != 0x14) mismatch = true;
    if (szIdx != 4) mismatch = true;
    return !mismatch;
}

// 0x141684530 (138B) - Ui_GetLootRollTimingByIndex
bool Ui_GetLootRollTimingByIndex(uint32_t a, uint32_t b, uint32_t c, uint32_t* outItemId,
                                 double* outStart, double* outDur) {
    void* slot = sub_141684B80(a, b, c);
    if (!slot) return false;
    UiRollInfo info{};
    sub_14179A070(&info, slot);
    if (!info.valid || info.kind == 0 || info.kind == 7) return false;
    *outItemId = info.itemId;
    *outStart = static_cast<double>(info.startMs) * 0.001;
    *outDur = static_cast<double>(info.durMs) * 0.001;
    return true;
}

// 0x1416ad300 (138B) - Ui_LuaIsPartyMemberFlag2
int32_t Ui_LuaIsPartyMemberFlag2(void* L) {
    UiPartyGroupFlags* grp = nullptr;
    if (sub_14058F500(L, 1)) {
        int32_t idx = sub_1405908A0(L, 1) - 1;
        if (static_cast<uint32_t>(idx) <= 1u) {
            grp = static_cast<UiPartyGroupFlags*>(g_uiPartyList[idx]);
        }
    } else {
        grp = static_cast<UiPartyGroupFlags*>(g_uiPartyList[1] ? g_uiPartyList[1] : g_uiPartyList[0]);
    }
    uint32_t res = (grp && ((grp->flags >> 1) & 1u)) ? 1u : 0u;
    sub_14058F940(L, res);
    return 1;
}

// 0x14179a4b0 (138B) - Ui_GetRollCacheEntry
uint8_t* Ui_GetRollCacheEntry(uint8_t* outEntry, const void* guid, uint32_t index) {
    UiRollListOwner* owner = nullptr;
    sub_1406EE840(g_uiRollCache, &owner, guid);
    if (owner) {
        uint32_t idx = 0;
        void* sentinel = owner->headSentinel;
        for (UiRollListNode* cur = owner->first; cur != sentinel; cur = cur->next, ++idx) {
            if (idx == index) {
                outEntry[0x30] = 1;
                for (int32_t i = 0; i < 0x30; ++i) outEntry[i] = cur->payload[i];
                return outEntry;
            }
        }
    }
    outEntry[0x30] = 0;
    return outEntry;
}

// 0x1419155c0 (138B) - Ui_PingTrackedNameIfPresent
void Ui_PingTrackedNameIfPresent(const UiGuid* guid) {
    uint32_t now = sub_14097AA80();
    for (uint32_t i = 0; i < g_uiNameListCount; ++i) {
        auto* rec = reinterpret_cast<const UiGuid*>(g_uiNameListTable[i]);
        if (rec->lo == guid->lo && rec->hi == guid->hi) {
            uint8_t pkt[0x28];
            sub_1424C8980(pkt);
            sub_1409BC2D0(pkt);
            g_uiNameNextPingAt = now + 0x2710u;
            return;
        }
    }
}

// 0x141fdb2a0 (137B) - Ui_GetOrCreateDockWindow
uint32_t Ui_GetOrCreateDockWindow(uint32_t id, uint32_t flags) {
    auto* root = reinterpret_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    if (id != 0) sub_141FDBE20(id);
    UiDockWin* win = nullptr;
    if (flags & (1u << 10)) {
        flags = (flags & ~(1u << 10)) | 1u;
        void* ptr = nullptr;
        sub_141FE44C0(id, &ptr, flags, 0);
        win = static_cast<UiDockWin*>(ptr);
        sub_141FE9FA0(root->styleTable, id);
    } else {
        win = static_cast<UiDockWin*>(sub_141FDC5C0(root, id));
        win->flags = flags;
    }
    win->lastFrame = root->frameSeq;
    return win->id;
}

// 0x1416cbc80 (136B) - Ui_LuaBfSetPendingReportTarget
int32_t Ui_LuaBfSetPendingReportTarget(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_uiBfReportUsage);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    UiGuid empty{ 0, 0 };
    UiGuid target{ 0, 0 };
    const void* targetPtr = &target;
    if (idx < g_uiBfReportCount && g_uiBfReportTargets[idx]) {
        targetPtr = g_uiBfReportTargets[idx];
    }
    sub_141618DC0(targetPtr, &empty);
    return 0;
}

// 0x1417d3670 (136B) - Ui_LuaPickupStablePet
int32_t Ui_LuaPickupStablePet(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_uiStablePetUsage);
        return 0;
    }
    int32_t idx = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    uint32_t* entry = nullptr;
    if (idx < 0) {
        if (g_uiStableActivePet[0]) entry = g_uiStableActivePet;
    } else if (static_cast<uint32_t>(idx) < g_uiStablePetCount) {
        entry = &reinterpret_cast<UiStablePetEntry*>(g_uiStablePets)[idx].petId;
    }
    if (entry && *entry != 0) {
        sub_1415F0410(entry);
    }
    return 0;
}

// 0x1417ebc80 (136B) - Ui_ShutdownQueueState
void Ui_ShutdownQueueState() {
    void* target = g_uiQueueTarget;
    if (target) {
        sub_1418E42D0(target);
        target = g_uiQueueTarget;
    }
    g_uiQueueTarget = nullptr;
    if (target) {
        sub_1418E0A40(target);
        sub_14020A260(target, 0x30);
    }
    auto* ev = static_cast<UiQueueEventObj*>(g_uiQueueEvents);
    g_uiQueueEvents = nullptr;
    if (ev) {
        sub_141A463E0(ev->listData);
        ev->vtable = g_uiQueueEventsVtbl;
        sub_14020A260(ev, 0x18);
    }
}

// 0x141918510 (136B) - Ui_SortGuildRoster
void Ui_SortGuildRoster() {
    if (!g_uiGuildSortReady) {
        sub_141918610();
        return;
    }
    sub_14051D3D0(g_uiGuildSortData, g_uiGuildSortCount, 0xE0, reinterpret_cast<void*>(&sub_141915920));
    g_uiGuildOnlineCount = 0;
    auto* entries = reinterpret_cast<UiGuildSortEntry*>(g_uiGuildSortData);
    for (uint32_t i = 0; i < g_uiGuildSortCount; ++i) {
        if (entries[i].isOffline) break;
        ++g_uiGuildOnlineCount;
    }
}

// 0x141ff4600 (136B) - Ui_PushLayoutStyleInt
void Ui_PushLayoutStyleInt(int32_t newStyle) {
    auto* root = reinterpret_cast<UiLayoutRootObj*>(g_uiLayoutRoot);
    UiLayoutState* st = root->state;
    UiI32Vec& vec = root->styleHistory;
    if (vec.count == vec.cap) {
        sub_1420031E0(&vec, GrowCap(vec.cap, vec.count + 1));
    }
    vec.items[vec.count++] = st->activeStyle;
    st->activeStyle = newStyle;
}

// 0x1415f88e0 (135B) - Ui_LuaIsZoneFilterActive
int32_t Ui_LuaIsZoneFilterActive(void* L) {
    if (!sub_14058F500(L, 1)) return 0;
    uint8_t zoneId = static_cast<uint8_t>(static_cast<int32_t>(sub_1405909C0(L, 1)));
    auto* begin = reinterpret_cast<const UiZoneFilterEntry*>(g_uiZoneFilterBegin);
    auto* end = reinterpret_cast<const UiZoneFilterEntry*>(g_uiZoneFilterEnd);
    for (const UiZoneFilterEntry* it = begin; it < end; ++it) {
        if (it->zoneId == zoneId) {
            uint32_t active = ((it->state + 4) & 0xFFFFFFFDu) == 0 ? 1u : 0u;
            sub_14058F940(L, active);
            return 1;
        }
    }
    sub_14058F940(L, 0);
    return 1;
}

// 0x141941b10 (135B) - Ui_ClearOwnedStringVec
void Ui_ClearOwnedStringVec(UiOwnedStrVec* vec) {
    for (uint64_t i = 0; i < vec->count; ++i) {
        if (vec->items[i].cap >= 0) {
            sub_14020B190(vec->items[i].data, g_uiFreeTag, -6, 0);
        }
    }
    vec->count = 0;
}

// 0x141632a50 (134B) - Ui_FormatDollarString
bool Ui_FormatDollarString(const char* src, char* out, uint32_t outCap, uint32_t param) {
    if (!src) return false;
    *out = '\0';
    const char* endPtr = sub_1404FF180(src, '$');
    return sub_1417F9390(&param, reinterpret_cast<const char*>(&sub_141632AE0), out, outCap,
                         src, &endPtr, '$', 0);
}

// 0x1416845c0 (134B) - Ui_GetLootRollTimingFromSlot
bool Ui_GetLootRollTimingFromSlot(void* /*a*/, const void* slot, uint32_t* outItemId,
                                  double* outStart, double* outDur) {
    UiRollInfo info{};
    sub_14179A070(&info, slot);
    if (!info.valid || info.kind == 0 || info.kind == 7) return false;
    *outItemId = info.itemId;
    *outStart = static_cast<double>(info.startMs) * 0.001;
    *outDur = static_cast<double>(info.durMs) * 0.001;
    return true;
}
