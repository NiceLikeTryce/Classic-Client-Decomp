#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_140213010(void* str);                                                                                        // 0x140213010
void sub_14020A260(void* ptr, size_t size);                                                                           // 0x14020A260
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                        // 0x14020B190
void sub_141F8C7F0(void* cert);                                                                                       // 0x141F8C7F0
uint32_t sub_14164FCD0(uint32_t spellId, uint32_t flags, uint8_t overrideFlag);                                       // 0x14164FCD0
void* sub_141106A30(uint32_t slotId, uint32_t index);                                                                 // 0x141106A30
void* sub_1423759E0(uint32_t id);                                                                                     // 0x1423759E0
int32_t sub_1410B8460(void* rec);                                                                                     // 0x1410B8460
void sub_141764D00();                                                                                                 // 0x141764D00
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                                  // 0x142375980
int32_t sub_141765380();                                                                                              // 0x141765380
void* sub_141268AF0();                                                                                                // 0x141268AF0
uint32_t sub_1410F1500(uint32_t spellId, void* player);                                                               // 0x1410F1500
uint8_t sub_1408864C0(void* db, uint32_t itemId);                                                                     // 0x1408864C0
void sub_14110E250(uint32_t spellId, uint32_t a, uint32_t b);                                                         // 0x14110E250
uint32_t sub_14097AA80();                                                                                             // 0x14097AA80
void sub_1416FDE40(uint32_t ms, uint8_t flag);                                                                        // 0x1416FDE40
void sub_14109ABF0(uint8_t flag);                                                                                     // 0x14109ABF0
void sub_1416FD330(uint8_t flag);                                                                                     // 0x1416FD330
void sub_1416E8480();                                                                                                 // 0x1416E8480
bool sub_1415D8160(uint8_t a, uint8_t b, uint8_t c);                                                                  // 0x1415D8160
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                                     // 0x1408638B0
void sub_1409D4FE0(void* rec);                                                                                        // 0x1409D4FE0
void sub_1416E2E00(void* obj, int32_t val);                                                                           // 0x1416E2E00
int8_t sub_1409C2750(void* rec);                                                                                      // 0x1409C2750
void sub_1416E5900(void* obj, uint32_t val);                                                                          // 0x1416E5900
bool sub_141876A20(void* ctx, uint32_t a, uint32_t b);                                                                // 0x141876A20
void sub_1417F9F20(void* reader, int32_t* outCount, void* outCtx);                                                    // 0x1417F9F20
void* sub_141638040(uint8_t a, uint8_t b);                                                                            // 0x141638040
float sub_141638020(void* table, uint32_t statId, uint32_t level);                                                    // 0x141638020
void sub_14020B810(char* dst, uint64_t cap, const char* fmt, int32_t val);                                            // 0x14020B810
bool sub_141959930(void* a, void* b, uint32_t c, float d, float* outScale, float* outBase);                           // 0x141959930
void sub_141F8A7C0(void* self);                                                                                       // 0x141F8A7C0
void sub_140382540(void* dst, const void* src);                                                                       // 0x140382540
void sub_141F8AB50(void* dst, const void* src);                                                                       // 0x141F8AB50
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                            // 0x141484770
void* sub_14132E6C0(void* item);                                                                                      // 0x14132E6C0
uint16_t sub_14177B010(void* rec);                                                                                    // 0x14177B010
void sub_1403AA1C0(uint32_t* state);                                                                                  // 0x1403AA1C0
int32_t sub_14058F500(void* L, int32_t idx);                                                                          // 0x14058F500
int32_t sub_1405908A0(void* L, int32_t idx);                                                                          // 0x1405908A0
void sub_1412679A0(void* player, void* npcGuid, uint32_t questId, uint32_t flags);                                    // 0x1412679A0
void sub_14126F490(void* player, void* npcGuid, uint32_t questId);                                                    // 0x14126F490
void sub_140591520(void* L, const char* fmt, ...);                                                                    // 0x140591520
void* sub_1416352B0(const void* query);                                                                               // 0x1416352B0
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);                                                         // 0x141106BE0
uint16_t sub_14027C420(void* effect);                                                                                 // 0x14027C420
int32_t sub_14027DF70(void* entry, uint32_t flag);                                                                    // 0x14027DF70
void* sub_141933DF0();                                                                                                // 0x141933DF0
bool sub_14192BC40(void* mgr, void* target);                                                                          // 0x14192BC40
bool sub_141947D00(void* unit);                                                                                       // 0x141947D00
bool sub_141949580(void* unit, uint8_t flag);                                                                         // 0x141949580
bool sub_141947B30(void* unit, uint8_t action);                                                                       // 0x141947B30
uint32_t sub_141A16B30();                                                                                             // 0x141A16B30
void* sub_140963720(const char** outErr, void* L, uint32_t top, uint32_t a, uint8_t b, uint8_t c);                    // 0x140963720
void sub_14058FBF0(void* L, double val);                                                                              // 0x14058FBF0
const void* sub_141268770();                                                                                          // 0x141268770
void sub_14058F940(void* L, uint32_t val);                                                                            // 0x14058F940
void sub_140474690(void* it);                                                                                         // 0x140474690
void sub_142367ED0(void* it);                                                                                         // 0x142367ED0
bool sub_1406D7C60(void* a, void* b);                                                                                 // 0x1406D7C60
void* sub_140228380(void* it);                                                                                        // 0x140228380
void sub_142367CD0(void* it);                                                                                         // 0x142367CD0
void sub_1415D8E00(uint32_t errorCode);                                                                               // 0x1415D8E00
void sub_140A56460(void* pkt);                                                                                        // 0x140A56460
void sub_1402BCD10(void* pkt);                                                                                        // 0x1402BCD10
void sub_141548680(uint32_t eventId, uint32_t a, uint8_t b, uint32_t c);                                              // 0x141548680
int32_t sub_14058F530(void* L, int32_t idx);                                                                          // 0x14058F530
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);                                                       // 0x140590920
void* sub_141A2D9F0(const char* unitId, uint32_t flag);                                                               // 0x141A2D9F0
float sub_1412CB080(void* unit);                                                                                      // 0x1412CB080
double sub_1405909C0(void* L, int32_t idx);                                                                           // 0x1405909C0
void sub_14058FC10(void* L, const char* str);                                                                         // 0x14058FC10
void sub_14058FBD0(void* L);                                                                                          // 0x14058FBD0
void sub_1418AEFF0(void* model);                                                                                      // 0x1418AEFF0
void sub_1414E1730(void* scene, uint32_t slot, float* outVec);                                                        // 0x1414E1730
float sub_140542264(float x);                                                                                         // 0x140542264
bool sub_1416511F0(uint32_t* outId, uint8_t* outFlag, void* L);                                                       // 0x1416511F0
void sub_14179A0E0(const void* guid, uint32_t spellId, uint32_t flag, uint32_t* outStart, uint32_t* outDur);          // 0x14179A0E0
void sub_1418DE3E0(uint32_t a, uint8_t code);                                                                         // 0x1418DE3E0
void sub_1418E0070(void* queue);                                                                                      // 0x1418E0070
uint8_t sub_140993AF0(void* rateLimiter);                                                                             // 0x140993AF0
void sub_140A5B350(void* pkt);                                                                                        // 0x140A5B350
void sub_141A20BB0(void* frame, void* anchor, uint32_t flag, float yOff);                                             // 0x141A20BB0
void sub_1408E6E40(void* frame, uint32_t anchor, uint32_t zero);                                                      // 0x1408E6E40
void sub_141A202B0(void* frame, const char* text);                                                                    // 0x141A202B0
void sub_140A0A3F0(void* params);                                                                                     // 0x140A0A3F0
int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                      uint64_t b, uint8_t c, uint64_t d);                                                             // 0x14152B290
void sub_1409C4F40(void* params);                                                                                     // 0x1409C4F40
}

extern const char g_uiTagE[];                  // 0x142BE8428
extern const char g_uiTagD[];                  // 0x142BE49A0
extern const char g_uiCertInfoTag[];           // 0x142C4E9B0
extern uint8_t g_uiSpellDb[16];                // 0x142CCC420
extern uint32_t g_uiLogoutStartMs;             // 0x1431AE374
extern uint64_t g_uiLogoutDelayMs;             // 0x1431AE378
extern uint8_t g_uiLogoutFlagA;                // 0x1431AE388
extern uint64_t g_uiReloadTimeMs;              // 0x1431AE380
extern uint8_t g_uiReloadFlagA;                // 0x1431AE389
extern uint8_t g_uiReloadFlagB;                // 0x1431AE38A
extern uint8_t g_uiIdleCheckFlag;              // 0x1431AE38B
extern uint8_t g_uiIdleArgA;                   // 0x1431AE38C
extern uint8_t g_uiIdleArgB;                   // 0x1431AE38D
extern uint8_t g_uiQuestHeaderDb[16];          // 0x142CC9790
extern uint8_t g_uiQuestHeaderObj[64];         // 0x1431AE098
extern uint8_t* g_uiQuestTitleWidget;          // 0x1431AE020
extern int32_t g_uiQuestTitleId;               // 0x1431AE028
extern const char g_uiFmtInt[];                // 0x1425F4F20
extern uint8_t g_uiEquippedGuids[48];          // 0x1431B6310
extern const char g_uiEnchantFile[];           // 0x1428064F0
extern uint8_t g_uiEnchantDbA[16];             // 0x142CDB600
extern uint8_t g_uiEnchantDbB[16];             // 0x142CE2A40
extern uint32_t g_uiAvailQuestCount;           // 0x1431DEC0C
extern uint32_t g_uiQuestPendingFlag;          // 0x1431E9538
extern uint8_t g_uiAvailQuestArray[0x4000];    // 0x1431DEC20
extern uint8_t g_uiGossipNpcGuid[16];          // 0x1431ED840
extern const char g_uiSelectQuestUsage[];      // 0x14280F0E8
extern int32_t g_uiAuraListCount;              // 0x1431A5728
extern uint32_t* g_uiAuraListIds;              // 0x1431A5730
extern uint8_t g_uiBgActionSent;               // 0x1431F0A5B
extern uint8_t* g_uiBgFocusUnit;               // 0x1431F0A50
extern float g_uiScaleNum;                     // 0x142B8C25C
extern float g_uiScaleDenom;                   // 0x142B8C254
extern void* g_uiPartyList[2];                 // 0x1431A6B98
extern uint8_t g_uiTrackedGuidTable[0x400];    // 0x1431A5D00
extern const char g_uiManaRegenUsage[];        // 0x1428212D0
extern uint32_t g_uiUnitTypeFlags[64];         // 0x1427BD3C0
extern const char g_uiCraftSkillUsage[];       // 0x14280AA58
extern uint32_t g_uiCraftSkillCount;           // 0x1431C13D8
extern uint8_t* g_uiCraftSkillTable;           // 0x1431C1428
extern uint8_t g_uiSkillLineDb[16];            // 0x142CF5640
extern const char g_uiEmptyStr[];              // 0x1425E1A15
extern uint8_t g_uiQueueReadyFlag;             // 0x142BBAF24
extern uint8_t g_uiQueueBusyFlag;              // 0x1431C0D6D
extern uint64_t g_uiQueueTarget;               // 0x1431C0CD8
extern uint8_t g_uiQueueLockedFlag;            // 0x1431C0D68
extern uint8_t g_uiQueueEventState[32];        // 0x1431C0D00
extern uint8_t g_uiQueueRateLimiter[32];       // 0x142BBB0E8
extern uint8_t* g_uiErrorMgr;                  // 0x142D1E720
extern uint64_t g_uiActiveSessionId;           // 0x1432539F8
extern void* g_uiErrorFrame;                   // 0x1431709D8
extern void* g_uiErrorAnchor;                  // 0x1431709D0

namespace {

struct UiGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiStrBuf {
    uint8_t* data;
    uint64_t pad08;
    int64_t cap;
    uint8_t pad18[0x10];
};

struct UiBrowserReq {
    UiStrBuf strA;
    UiStrBuf strB;
    UiStrBuf strC;
    UiStrBuf strD;
    UiStrBuf strE;
    UiStrBuf strF;
    uint8_t* inner;
};

struct UiCertEntry {
    uint8_t partA[0x128];
    uint8_t partB[0x128];
    uint8_t* dataD;
    uint64_t pad258;
    int64_t capD;
    uint8_t pad268[0x20];
    uint8_t* dataE;
    uint64_t pad290;
    int64_t capE;
};

struct UiCertVec {
    UiCertEntry* items;
    uint64_t count;
    int64_t cap;
};

struct UiBrowserReqDesc {
    uint32_t id;
    uint32_t type;
    uint8_t strPrimary[0x28];
    uint64_t optA;
    uint64_t optB;
    uint8_t payload[0x1C8];
    uint8_t strSecA[0x28];
    uint8_t strSecB[0x28];
    uint8_t strSecC[0x40];
    uint8_t strSecD[0x28];
};

struct UiStatQuery {
    uint32_t statId;
    uint8_t pad04[0x24];
    uint8_t paramA;
    uint8_t paramB;
};

struct UiCameraView {
    uint8_t pad00[0x318];
    void* scene;
    uint8_t pad320[0xAC];
    float angle;
    uint8_t pad3D0[0x198];
    uint8_t invertFlag;
    uint8_t pad569[0x67];
    float blendTime;
};

struct UiQuestPlayerDesc {
    uint8_t pad00[0x738];
    int32_t headerRaceId;
};

struct UiQuestPlayerInfo {
    uint8_t pad00[0xB5];
    uint8_t headerMode;
};

struct UiQuestPlayer {
    uint8_t pad00[0x188];
    UiQuestPlayerInfo* info;
    uint8_t pad190[0xE810];
    UiQuestPlayerDesc* desc;
};

struct UiQuestTitleObj {
    uint8_t pad00[0x40];
    uint64_t cachedHandle;
};

struct UiItemEnchantRec {
    uint8_t pad00[0xFC];
    uint16_t enchantId;
};

struct UiAvailQuestEntry {
    uint32_t questId;
    uint8_t pad04[0x210];
    uint32_t isRepeatable;
    uint32_t pad218;
};

struct UiResistStats {
    uint8_t pad00[0x1ED4];
    float values[6];
};

struct UiResistOwner {
    uint8_t pad00[0x11EB8];
    UiResistStats* stats;
};

struct UiSpellEffectList {
    uint8_t pad00[0x08];
    void** effects;
};

struct UiBgFocusUnit {
    uint8_t pad00[0x500];
    uint32_t flags;
    uint8_t pad504[0x34];
    void* targetHandle;
};

struct UiFrameCenter {
    uint8_t pad00[0x5F0];
    float centerX;
    float centerY;
};

struct UiPartyMember {
    uint8_t pad00[0x1C8];
    UiGuid guid;
};

struct UiPartyCfg {
    uint32_t pad00;
    uint32_t roleType;
};

struct UiPartyGroup {
    uint8_t pad00[0x160];
    UiPartyCfg* cfg;
    uint8_t pad168[0x78];
    uint32_t lootMode;
    uint8_t pad1E4[0x14];
    int64_t cooldownEnd;
};

struct UiLootMethodPkt {
    uint8_t data[0x20];
    uint8_t* payloadPtr;
    uint8_t pad28[0x08];
};

struct UiUnitManaInfo {
    uint8_t pad00[0x1B0];
    uint32_t powerFlags;
};

struct UiUnitManaObj {
    uint8_t pad00[0x20];
    uint8_t typeIndex;
    uint8_t pad21[0x167];
    UiUnitManaInfo* info;
};

struct UiCraftSkillEntry {
    uint32_t pad00;
    int32_t skillLineId;
    uint8_t pad08[0x0C];
};

struct UiErrorMgrObj {
    uint8_t pad00[0x298];
    uint64_t sessionId;
};

} // namespace

// 0x141fc2bf0 (274B) - Ui_DestroyBrowserRequest
void Ui_DestroyBrowserRequest(UiBrowserReq* req) {
    if (req->inner) {
        sub_140213010(req->inner + 0x18);
        sub_140213010(req->inner);
        sub_14020A260(req->inner, 0x30);
    }
    if (req->strF.cap >= 0) {
        sub_14020B190(req->strF.data, g_uiTagE, -6, 0);
        req->strF.data = nullptr;
    }
    if (req->strE.cap >= 0) {
        sub_14020B190(req->strE.data, g_uiTagE, -6, 0);
        req->strE.data = nullptr;
    }
    if (req->strD.cap >= 0) {
        sub_14020B190(req->strD.data, g_uiTagE, -6, 0);
        req->strD.data = nullptr;
    }
    if (req->strC.cap >= 0) sub_14020B190(req->strC.data, g_uiTagD, -6, 0);
    if (req->strB.cap >= 0) sub_14020B190(req->strB.data, g_uiTagD, -6, 0);
    if (req->strA.cap >= 0) sub_14020B190(req->strA.data, g_uiTagD, -6, 0);
}

// 0x141f8bfb0 (209B) - Ui_FreeCertInfoArray
void Ui_FreeCertInfoArray(UiCertVec* vec) {
    for (uint64_t i = 0; i < vec->count; ++i) {
        UiCertEntry& e = vec->items[i];
        if (e.capE >= 0) {
            sub_14020B190(e.dataE, g_uiTagE, -6, 0);
            e.dataE = nullptr;
        }
        if (e.capD >= 0) {
            sub_14020B190(e.dataD, g_uiTagD, -6, 0);
        }
        sub_141F8C7F0(e.partB);
        sub_141F8C7F0(e.partA);
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->items, g_uiCertInfoTag, -6, 0);
        vec->items = nullptr;
    }
}

// 0x141651850 (205B) - Ui_CastActionOrSpell
void Ui_CastActionOrSpell(uint32_t spellId, uint8_t resolveOverride) {
    uint32_t id = spellId;
    if (resolveOverride) id = sub_14164FCD0(spellId, 0, 1);
    void* recA = sub_141106A30(id, 0);
    void* recB = sub_1423759E0(id);
    if (recA && sub_1410B8460(recA) == 0x4E) {
        sub_141764D00();
        return;
    }
    if (sub_142375980(recB, 0, 2) && sub_142375980(recB, 2, 0x20) && sub_141765380() != 0) {
        return;
    }
    uint32_t ov = sub_1410F1500(id, sub_141268AF0());
    if (sub_1408864C0(g_uiSpellDb, ov)) id = ov;
    sub_14110E250(id, 0, 0);
}

// 0x1416fdb30 (202B) - Ui_UpdatePendingLogoutTimers
void Ui_UpdatePendingLogoutTimers() {
    uint32_t start = g_uiLogoutStartMs;
    if (start != 0 && static_cast<int32_t>(sub_14097AA80() - (start + 0x3E8u)) >= 0) {
        uint64_t delay = g_uiLogoutDelayMs;
        uint32_t clamped = delay < 0xFFFFFFFFu ? static_cast<uint32_t>(delay) : 0xFFFFFFFFu;
        sub_1416FDE40(clamped, g_uiLogoutFlagA);
        g_uiLogoutStartMs = 0;
        g_uiLogoutDelayMs = 0;
    }
    uint64_t reloadAt = g_uiReloadTimeMs;
    if (reloadAt != 0) {
        if (static_cast<int32_t>(sub_14097AA80() - static_cast<uint32_t>(reloadAt)) >= 0) {
            if (g_uiReloadFlagA) {
                sub_14109ABF0(g_uiReloadFlagB);
                if (g_uiReloadFlagB) sub_1416FD330(0);
            }
            g_uiReloadTimeMs = 0;
            sub_1416E8480();
        }
        return;
    }
    if (g_uiIdleCheckFlag) {
        sub_1415D8160(g_uiIdleArgB, g_uiIdleArgA, 0);
    }
    sub_1416E8480();
}

// 0x1416e2450 (187B) - Ui_RefreshQuestHeaderState
void Ui_RefreshQuestHeaderState() {
    uint32_t handle = 0;
    auto* player = static_cast<UiQuestPlayer*>(sub_141268AF0());
    if (player) {
        uint8_t* rec = sub_1408638B0(g_uiQuestHeaderDb, player->desc->headerRaceId, 0, &handle);
        if (rec) sub_1409D4FE0(rec + 0x0C);
        sub_1416E2E00(g_uiQuestHeaderObj, player->info->headerMode);
    }
    if (g_uiQuestTitleWidget) {
        uint8_t* rec = sub_1408638B0(g_uiQuestHeaderDb, g_uiQuestTitleId, 0, &handle);
        if (rec) {
            sub_1416E2E00(g_uiQuestTitleWidget, sub_1409C2750(rec + 0x0C));
        } else {
            sub_1416E5900(g_uiQuestTitleWidget, 0);
            reinterpret_cast<UiQuestTitleObj*>(g_uiQuestTitleWidget)->cachedHandle = 0;
        }
    }
}

// 0x141875640 (187B) - Ui_MedianOfThreeItems
uint32_t* Ui_MedianOfThreeItems(uint32_t* a, uint32_t* b, uint32_t* c) {
    uint32_t ctx = 0;
    if (sub_141876A20(&ctx, *a, *b)) {
        if (sub_141876A20(&ctx, *b, *c)) return b;
        if (sub_141876A20(&ctx, *a, *c)) return c;
        return a;
    }
    if (sub_141876A20(&ctx, *a, *c)) return a;
    if (sub_141876A20(&ctx, *b, *c)) return c;
    return b;
}

// 0x1418ef2f0 (186B) - Ui_FormatStatPercent
float Ui_FormatStatPercent(const UiStatQuery* query, int32_t** outPtr, char* dst, uint32_t cap,
                           uint64_t* reader, uint32_t level) {
    int32_t consumed = 0;
    sub_1417F9F20(reader, &consumed, nullptr);
    void* tbl = sub_141638040(query->paramA, query->paramB);
    float val = sub_141638020(tbl, query->statId, level);
    int32_t rounded = 0;
    if (*outPtr) {
        **outPtr = static_cast<int32_t>(val);
        if (*outPtr) rounded = **outPtr;
    }
    sub_14020B810(dst, cap, g_uiFmtInt, rounded);
    *reader += static_cast<uint64_t>(consumed);
    return val;
}

// 0x14195e2c0 (184B) - Ui_ApplyResistanceClamp
bool Ui_ApplyResistanceClamp(void* /*unused*/, float* outVal, void* b, void* a, uint32_t c, float d) {
    float scale = 0.0f;
    float base = 0.0f;
    if (!sub_141959930(a, b, c, d, &scale, &base)) return false;
    float absScale = scale < 0.0f ? -scale : scale;
    if (absScale < 2.38418579e-7f) {
        *outVal = 0.0f;
        return true;
    }
    float res = *outVal - (scale * base);
    *outVal = res > 0.0f ? res : 0.0f;
    return true;
}

// 0x141f8aed0 (184B) - Ui_InitBrowserRequestDesc
UiBrowserReqDesc* Ui_InitBrowserRequestDesc(UiBrowserReqDesc* self, uint32_t id, uint32_t type,
                                            const void* payload, const void* secA, const void* secB,
                                            const void* secC, uint64_t optB, uint64_t optA,
                                            const void* primary, const void* secD) {
    sub_141F8A7C0(self);
    self->id = id;
    self->type = type;
    sub_140382540(self->strPrimary, primary);
    self->optA = optA;
    self->optB = optB;
    sub_141F8AB50(self->payload, payload);
    sub_140382540(self->strSecB, secA);
    sub_140382540(self->strSecA, secB);
    sub_140382540(self->strSecC, secC);
    sub_140382540(self->strSecD, secD);
    return self;
}

// 0x14177b730 (180B) - Ui_HasEnchantFlag1
bool Ui_HasEnchantFlag1() {
    uint32_t handle = 0;
    for (uint32_t i = 0; i < 3u; ++i) {
        void* item = sub_141484770(g_uiEquippedGuids + i * 16, 2, g_uiEnchantFile, 0x129);
        if (!item) continue;
        auto* rec = static_cast<UiItemEnchantRec*>(sub_14132E6C0(item));
        if (!rec) continue;
        uint16_t idA = rec->enchantId;
        uint8_t* rowA = sub_1408638B0(g_uiEnchantDbA, idA, 0, &handle);
        if (!rowA) continue;
        uint16_t idB = sub_14177B010(rowA);
        uint8_t* rowB = sub_1408638B0(g_uiEnchantDbB, idB, 0, &handle);
        if (rowB && (rowB[0x34] & 1u) != 0) return true;
    }
    return false;
}

// 0x1416c3ad0 (179B) - Ui_RollMt19937Range
uint32_t Ui_RollMt19937Range(uint32_t maxVal, uint32_t seed) {
    uint32_t state[0x271];
    state[0] = seed ? seed : 1u;
    for (size_t i = 1; i < 0x270; ++i) {
        uint32_t prev = state[i - 1];
        state[i] = 0x6C078965u * (prev ^ (prev >> 30)) + static_cast<uint32_t>(i);
    }
    state[0x270] = 0x270;
    if (maxVal == 1u) return 1u;
    sub_1403AA1C0(state);
    uint32_t y = state[state[0x270]];
    y ^= (y >> 11);
    y ^= (y & 0xFF3A58ADu) << 7;
    y ^= (y & 0xFFFFDF8Cu) << 15;
    y ^= (y >> 18);
    if (maxVal == 0u) return y + 1u;
    return (y % maxVal) + 1u;
}

// 0x1418654c0 (179B) - Ui_LuaSelectAvailableQuest
int32_t Ui_LuaSelectAvailableQuest(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_uiSelectQuestUsage);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(sub_1405908A0(L, 1) - 1);
    if (idx <= g_uiAvailQuestCount && g_uiQuestPendingFlag == 0) {
        void* player = sub_141268AF0();
        if (player) {
            auto* entries = reinterpret_cast<UiAvailQuestEntry*>(g_uiAvailQuestArray);
            UiAvailQuestEntry& entry = entries[idx];
            uint32_t questId = entry.questId;
            if (entry.isRepeatable != 0) {
                sub_1412679A0(player, g_uiGossipNpcGuid, questId, 0);
            } else {
                sub_14126F490(player, g_uiGossipNpcGuid, questId);
            }
            g_uiQuestPendingFlag = 1;
        }
    }
    return 0;
}

// 0x1418f0250 (179B) - Ui_FormatMaxResistPercent
float Ui_FormatMaxResistPercent(const void* query, uint8_t* outMissing, char* dst, uint32_t cap) {
    auto* obj = static_cast<UiResistOwner*>(sub_1416352B0(query));
    if (!obj) {
        outMissing[8] = 1;
        return 0.0f;
    }
    float m = 0.0f;
    for (int32_t i = 0; i < 6; ++i) {
        float v = obj->stats->values[i];
        if (v > m) m = v;
    }
    sub_14020B810(dst, cap, g_uiFmtInt, static_cast<int32_t>(m * 100.0f));
    return m;
}

// 0x14164c220 (178B) - Ui_HasAuraEffectType44
bool Ui_HasAuraEffectType44() {
    int32_t count = g_uiAuraListCount;
    for (int32_t i = 0; i < count; ++i) {
        uint32_t id = g_uiAuraListIds[i];
        if (!sub_1408864C0(g_uiSpellDb, id)) continue;
        uint32_t n = 0;
        auto* rec = reinterpret_cast<UiSpellEffectList*>(sub_141106BE0(id, &n));
        void** effects = rec->effects;
        for (uint32_t j = 0; j < n; ++j) {
            if (effects[j]) {
                if (sub_14027C420(effects[j]) == 0x2C) {
                    sub_14027DF70(effects[j], 0);
                }
                return true;
            }
        }
    }
    return false;
}

// 0x141903940 (178B) - Ui_DispatchBattlefieldAction
void Ui_DispatchBattlefieldAction(uint8_t action) {
    if (g_uiBgActionSent || !g_uiBgFocusUnit) return;
    auto* unit = reinterpret_cast<UiBgFocusUnit*>(g_uiBgFocusUnit);
    if (((unit->flags >> 10) & 1u) != 0) {
        void* mgr = sub_141933DF0();
        if (sub_14192BC40(mgr, unit->targetHandle) && !sub_141947D00(unit)) {
            if (action == 8 && sub_141949580(unit, 1)) {
                g_uiBgActionSent = 1;
            }
            return;
        }
        unit = reinterpret_cast<UiBgFocusUnit*>(g_uiBgFocusUnit);
    }
    if (sub_141947B30(unit, action)) g_uiBgActionSent = 1;
}

// 0x1419eece0 (178B) - Ui_LuaGetFrameCenter
int32_t Ui_LuaGetFrameCenter(void* L) {
    const char* err = nullptr;
    uint32_t top = sub_141A16B30();
    auto* frame = static_cast<UiFrameCenter*>(sub_140963720(&err, L, top, 1, 0, 0));
    if (err) {
        sub_140591520(L, err);
        frame = nullptr;
    }
    float scale = (g_uiScaleNum * 1024.0f) / g_uiScaleDenom;
    sub_14058FBF0(L, static_cast<double>(scale * frame->centerX));
    sub_14058FBF0(L, static_cast<double>((g_uiScaleNum * 1024.0f) * frame->centerY / g_uiScaleDenom));
    return 2;
}

// 0x1416b3350 (177B) - Ui_LuaUnitIsPlayerMember
int32_t Ui_LuaUnitIsPlayerMember(void* L) {
    UiPartyMember* member = nullptr;
    if (sub_14058F500(L, 1)) {
        int32_t idx = sub_1405908A0(L, 1) - 1;
        if (static_cast<uint32_t>(idx) > 1u) return 0;
        member = static_cast<UiPartyMember*>(g_uiPartyList[idx]);
    } else {
        member = static_cast<UiPartyMember*>(g_uiPartyList[1] ? g_uiPartyList[1] : g_uiPartyList[0]);
    }
    if (!member) return 0;
    UiGuid g = member->guid;
    auto* cur = static_cast<const UiGuid*>(sub_141268770());
    sub_14058F940(L, (cur->lo == g.lo && cur->hi == g.hi) ? 1u : 0u);
    return 1;
}

// 0x141672620 (176B) - Ui_IsTrackedGuidInList
bool Ui_IsTrackedGuidInList(const UiGuid* guid) {
    if (guid->lo == 0 && guid->hi == 0) return false;
    uint64_t it = 0, end = 0;
    sub_140474690(&it);
    sub_142367ED0(&end);
    while (sub_1406D7C60(&it, &end)) {
        int8_t idx = *static_cast<const int8_t*>(sub_140228380(&it));
        auto* entry = reinterpret_cast<const UiGuid*>(g_uiTrackedGuidTable + static_cast<int64_t>(idx) * 40);
        if (guid->lo == entry->lo && guid->hi == entry->hi) return true;
        sub_142367CD0(&it);
    }
    return false;
}

// 0x1416b2e70 (176B) - Ui_RequestSetLootMethod
int32_t Ui_RequestSetLootMethod() {
    auto* grp = static_cast<UiPartyGroup*>(g_uiPartyList[1] ? g_uiPartyList[1] : g_uiPartyList[0]);
    if (!grp) return 0;
    UiPartyCfg* cfg = grp->cfg;
    if (!cfg || (cfg->roleType - 1u) > 1u) return 0;
    uint32_t now = sub_14097AA80();
    int64_t readyAt = grp->cooldownEnd;
    if (readyAt != 0 && readyAt > static_cast<int64_t>(now)) {
        sub_1415D8E00(0x232);
        return 0;
    }
    UiLootMethodPkt pkt{};
    sub_140A56460(&pkt);
    uint32_t mode = grp->lootMode;
    uint8_t val = (mode == 0) ? 0u : ((mode == 1) ? 1u : 0x7Fu);
    *pkt.payloadPtr = val;
    sub_1402BCD10(&pkt);
    sub_141548680(0x2300, 0, 1, 0);
    return 0;
}

// 0x141972500 (175B) - Ui_LuaGetManaRegenFromSpirit
int32_t Ui_LuaGetManaRegenFromSpirit(void* L) {
    if (!sub_14058F530(L, 1)) {
        sub_140591520(L, g_uiManaRegenUsage);
        return 0;
    }
    auto* unit = static_cast<UiUnitManaObj*>(sub_141A2D9F0(sub_140590920(L, 1, nullptr), 0));
    if (unit && (((g_uiUnitTypeFlags[unit->typeIndex] >> 5) & 1u) != 0 ||
                 unit->info->powerFlags != 0)) {
        double rate = static_cast<double>(sub_1412CB080(unit) + 0.001f);
        sub_14058FBF0(L, rate);
        return 1;
    }
    sub_14058FBF0(L, 0.0);
    return 1;
}

// 0x141805ab0 (174B) - Ui_LuaGetCraftSkillLine
int32_t Ui_LuaGetCraftSkillLine(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_uiCraftSkillUsage);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)) - 1);
    if (idx < g_uiCraftSkillCount) {
        auto* entries = reinterpret_cast<UiCraftSkillEntry*>(g_uiCraftSkillTable);
        uint32_t handle = 0;
        uint8_t* rec = sub_1408638B0(g_uiSkillLineDb, entries[idx].skillLineId, 0, &handle);
        if (rec) {
            int32_t off = *reinterpret_cast<int32_t*>(rec);
            const char* name = off ? (reinterpret_cast<const char*>(rec) + off) : g_uiEmptyStr;
            sub_14058FC10(L, name);
            return 1;
        }
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x1418af190 (174B) - Ui_UpdateModelCameraAngle
void Ui_UpdateModelCameraAngle(UiCameraView* view) {
    view->blendTime = 0.3f;
    sub_1418AEFF0(view);
    if (!view->scene) return;
    float a[3] = {};
    float b[3] = {};
    sub_1414E1730(view->scene, 7, a);
    sub_1414E1730(view->scene, 8, b);
    float ang = sub_140542264(1.57079637f - (b[1] / a[0]));
    if (view->invertFlag) ang = -ang;
    view->angle = ang;
}

// 0x14163aa90 (173B) - Ui_LuaGetSpellCooldown
int32_t Ui_LuaGetSpellCooldown(void* L) {
    uint32_t spellId = 0;
    uint8_t isPet = 0;
    if (!sub_1416511F0(&spellId, &isPet, L)) return 0;
    uint32_t startMs = 0, durMs = 0;
    sub_14179A0E0(sub_141268770(), spellId, isPet, &startMs, &durMs);
    sub_14058FBF0(L, static_cast<double>(startMs) * 0.001);
    sub_14058FBF0(L, static_cast<double>(durMs) * 0.001);
    return 2;
}

// 0x1417ed400 (173B) - Ui_RequestRandomQueue
uint8_t Ui_RequestRandomQueue() {
    uint8_t err = 0;
    if (!g_uiQueueReadyFlag) err = 0x12;
    else if (g_uiQueueBusyFlag) err = 0x16;
    else if (g_uiQueueTarget == 0) err = 4;
    else if (g_uiQueueLockedFlag) err = 6;
    if (err != 0) {
        sub_1418DE3E0(0, err);
        sub_1418E0070(g_uiQueueEventState);
        sub_1418E0070(g_uiQueueEventState);
        return err;
    }
    if (!sub_140993AF0(g_uiQueueRateLimiter)) {
        sub_1418DE3E0(0, 2);
        sub_1418E0070(g_uiQueueEventState);
        return 2;
    }
    uint8_t pkt[0x30];
    sub_140A5B350(pkt);
    sub_1402BCD10(pkt);
    return 1;
}

// 0x1415de970 (171B) - Ui_PlayErrorUiSoundAndFrame
void Ui_PlayErrorUiSoundAndFrame(const char* text, int32_t mode) {
    if (reinterpret_cast<UiErrorMgrObj*>(g_uiErrorMgr)->sessionId == g_uiActiveSessionId) {
        if (mode) sub_141A20BB0(g_uiErrorFrame, g_uiErrorAnchor, 8, 0.0f);
        else sub_1408E6E40(g_uiErrorFrame, 0x34, 0);
        sub_141A202B0(g_uiErrorFrame, text);
    }
    uint8_t params[0x170];
    sub_140A0A3F0(params);
    params[0] = 0x22;
    sub_14152B290(0x69, 0, params, nullptr, 0, 0, 0);
    sub_1409C4F40(params);
}
