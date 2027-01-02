#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
bool sub_1401FEC20();                                                                                  // 0x1401FEC20
bool sub_141947CB0(void* mgr);                                                                         // 0x141947CB0
uint8_t sub_141949250(void* mgr, uint32_t a, uint32_t b, uint32_t c);                                  // 0x141949250
void sub_1414C5880(void** slot, bool release);                                                         // 0x1414C5880
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020B190
void sub_140200210(void* dstStr, const char* src, uint64_t len);                                       // 0x140200210
void sub_14166F710(void* obj);                                                                         // 0x14166F710
void* sub_1409BC490(void* cache, const void* guid, void* a3, uint64_t a4);                             // 0x1409BC490
void* sub_1409BB9D0(void* cache, uint32_t key, void* outGuid, void* a4, uint64_t a5);                  // 0x1409BB9D0
void sub_1410425C0();                                                                                  // 0x1410425C0
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);                                        // 0x140590920
uint8_t sub_141A2C630(const char* src, uint32_t a, void* outGuid, uint32_t b, uint8_t c);              // 0x141A2C630
void sub_1416F5400(const uint32_t* tag, const void* guid, uint32_t valid, void* ctx);                  // 0x1416F5400
void sub_141824590(void* obj);                                                                         // 0x141824590
void* sub_1402AA2C0(void* outGuid, const void* srcGuid);                                               // 0x1402AA2C0
void sub_1406FF210(void* registry, const void* guid);                                                  // 0x1406FF210
void sub_1414807B0(void* cb, const void* guid);                                                        // 0x1414807B0
uint32_t sub_141A16B30();                                                                              // 0x141A16B30
void* sub_140963720(const char** outErr, void* L, uint32_t a, uint32_t b, uint8_t c, uint8_t d);       // 0x140963720
void sub_141816640(void* state, void* scratch, int32_t now, uint8_t flag);                             // 0x141816640
void sub_141849250(void* guid, uint32_t flag);                                                         // 0x141849250
void sub_140591520(void* L, const char* fmt, ...);                                                     // 0x140591520
void sub_1404DC8C0(void* outStr, uint32_t code);                                                       // 0x1404DC8C0
void sub_141F91560(void* ctx, void* out, void* a, const void* key);                                    // 0x141F91560
void sub_14168C360(void* dstSlot);                                                                     // 0x14168C360
int32_t sub_14058F500(void* L, int32_t idx);                                                           // 0x14058F500
double sub_1405909C0(void* L, int32_t idx);                                                            // 0x1405909C0
void sub_1417CD200(void* L, uint32_t id);                                                              // 0x1417CD200
void sub_1418DD410(void* mgr, uint32_t id);                                                            // 0x1418DD410
void sub_1417EC030(void* buf, uint32_t val);                                                           // 0x1417EC030
void sub_1418E4EA0(void* mgr, uint32_t a, uint32_t b, void* c, uint8_t d);                             // 0x1418E4EA0
void sub_1417EA5B0(void* buf);                                                                         // 0x1417EA5B0
void sub_1406CE1F0(void* cvar, uint32_t val, uint8_t a, uint32_t b, uint8_t c, uint8_t d);             // 0x1406CE1F0
void sub_1418E4250(void* ctx, uint32_t val);                                                           // 0x1418E4250
void* sub_1406CCFB0(void* obj);                                                                        // 0x1406CCFB0
void sub_1406CE260(void* cvar, const char* val, uint8_t a, uint32_t b, uint8_t c, uint8_t d);          // 0x1406CE260
void sub_141098FD0(void* target, const char* val);                                                     // 0x141098FD0
uint32_t sub_1401FEC30(const void* src);                                                               // 0x1401FEC30
bool sub_1419E2630(void* src, uint8_t* outFlag, uint32_t* outVal);                                     // 0x1419E2630
void sub_14058FBF0(void* L, double val);                                                               // 0x14058FBF0
void sub_1407E4C60(void* rec);                                                                         // 0x1407E4C60
void sub_1407E4E60(void* rec);                                                                         // 0x1407E4E60
void sub_141721430(void* mgr, void* child);                                                            // 0x141721430
uint8_t* sub_1417E2920(void* tree, const int32_t* key);                                                // 0x1417E2920
void sub_1417E28C0(void* tree);                                                                        // 0x1417E28C0
int32_t sub_1405908A0(void* L, int32_t idx);                                                           // 0x1405908A0
void sub_14132BF40(void* item, char* dst, uint32_t cap);                                               // 0x14132BF40
void sub_1415D8E00(uint32_t errorCode, const char* text);                                              // 0x1415D8E00
uint32_t sub_1418B2570();                                                                              // 0x1418B2570
void sub_141F8BFB0(void* arr);                                                                         // 0x141F8BFB0
void sub_141F91F30(void* slot, void* val);                                                             // 0x141F91F30
void sub_14020A260(void* ptr, size_t size);                                                            // 0x14020A260
void* sub_141FB93B0(void* ctx, void* outStr, uint32_t a, uint32_t b, void* c, void* d);                // 0x141FB93B0
void sub_141FA4460(void* owner, void* str);                                                            // 0x141FA4460
void sub_14027D160(void* dst, const void* src);                                                        // 0x14027D160
void sub_1420031E0(void* vec, int32_t newCap);                                                         // 0x1420031E0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638B0
void sub_140270880(void* mgr, uint32_t flag);                                                          // 0x140270880
void* sub_141268AF0();                                                                                 // 0x141268AF0
void sub_1410983B0(uint32_t id);                                                                       // 0x1410983B0
void sub_14026E570(void* mgr);                                                                         // 0x14026E570
void sub_1416CFBA0(void* dst, const void* src);                                                        // 0x1416CFBA0
int32_t sub_1411CE3D0();                                                                               // 0x1411CE3D0
void sub_14109B450();                                                                                  // 0x14109B450
void sub_14109B440();                                                                                  // 0x14109B440
void* sub_1401FE590(void* obj);                                                                        // 0x1401FE590
uint8_t* sub_140981A90(void* node, const char* key);                                                   // 0x140981A90
int32_t sub_14050EC84(const char* a, const char* b);                                                   // 0x14050EC84
void* sub_141BB2730();                                                                                 // 0x141BB2730
void sub_141BE50F0(void* mgr, void* a, void* b, uint32_t mode);                                        // 0x141BE50F0
void sub_1417EBE70(void* a, void* b);                                                                  // 0x1417EBE70
bool sub_141773DC0(uint32_t a, uint32_t b);                                                            // 0x141773DC0
void sub_140A84B00(void* pkt);                                                                         // 0x140A84B00
void sub_1402BCD10(void* packet);                                                                      // 0x1402BCD10
void sub_14109C270(uint8_t kind, const void* a, const void* b, uint32_t zero);                         // 0x14109C270
void sub_141C459E0(void* outDate);                                                                     // 0x141C459E0
void sub_141C46AB0(uint32_t ts, void* date);                                                           // 0x141C46AB0
void sub_141934850(const void* date, void* out);                                                       // 0x141934850
float sub_141295C50(void* unit);                                                                       // 0x141295C50
uint32_t sub_14110C2E0();                                                                              // 0x14110C2E0
void sub_142373EA0(uint32_t id, uint32_t time, void* out);                                             // 0x142373EA0
void* sub_1410D07F0(uint8_t a, uint8_t b);                                                             // 0x1410D07F0
void sub_1410CE990(uint32_t id, void* a, void* b);                                                     // 0x1410CE990
void sub_1410CEF70(uint32_t id, void* a, void* b);                                                     // 0x1410CEF70
void sub_14071DDC0(void* obj);                                                                         // 0x14071DDC0
void sub_14071DF90(void* obj);                                                                         // 0x14071DF90
void sub_1419E2620(uint32_t val);                                                                      // 0x1419E2620
void* sub_14085A220(void* field);                                                                      // 0x14085A220
void sub_140982220(void* obj);                                                                         // 0x140982220
void sub_140982150(void* obj);                                                                         // 0x140982150
void sub_1404E1350(void* lock);                                                                        // 0x1404E1350
void sub_1409ADEC0(uint32_t a, float b, uint32_t c, const char* d, uint32_t e);                        // 0x1409ADEC0
void sub_1417C7AD0();                                                                                  // 0x1417C7AD0
void sub_1402BED30(void* dst, const void* src);                                                        // 0x1402BED30
void sub_140216170(void* dst, const void* src);                                                        // 0x140216170
void sub_1403A0F70(void* dst, const void* src);                                                        // 0x1403A0F70
uint32_t sub_1416E5CC0(uint32_t zero);                                                                 // 0x1416E5CC0
void* sub_1416E6260(uint32_t a, uint32_t b);                                                           // 0x1416E6260
int8_t sub_140711490(void* recField);                                                                  // 0x140711490
uint8_t* sub_141684AD0(void* owner, const void* guid);                                                 // 0x141684AD0
uint32_t sub_1415DC850(uint32_t flag);                                                                 // 0x1415DC850
void sub_141365A20();                                                                                  // 0x141365A20
uint32_t sub_1415DC7F0();                                                                              // 0x1415DC7F0
void sub_1415D69F0(uint32_t a, uint32_t b, uint32_t c);                                                // 0x1415D69F0
void sub_14131A730(void* obj, uint32_t a, uint32_t b);                                                 // 0x14131A730
void sub_141317C30(void* p);                                                                           // 0x141317C30
void sub_141317DF0(void* p);                                                                           // 0x141317DF0
void sub_141310C70(void* p);                                                                           // 0x141310C70
void sub_141721E90(void* p);                                                                           // 0x141721E90
uint8_t sub_1417CB170(void* rec);                                                                      // 0x1417CB170
void sub_1418E5400(void* mgr, uint32_t* outIdx, uint32_t id);                                          // 0x1418E5400
void* sub_1418DD830(void* mgr, void* out, uint32_t idx, uint32_t id);                                  // 0x1418DD830
void sub_141C46E00(uint32_t* outTs, const void* date);                                                 // 0x141C46E00
const char* sub_14050EE10(const char* haystack, const char* needle);                                   // 0x14050EE10
uint32_t sub_140527D54(const char* s, char** endPtr, uint32_t base);                                   // 0x140527D54
uint32_t sub_142374E90(uint32_t id);                                                                   // 0x142374E90
void sub_140BD03E0(void* str, uint32_t zero);                                                          // 0x140BD03E0
bool sub_1417D6230(uint32_t a, uint32_t b);                                                            // 0x1417D6230
void* sub_141BA0AD0();                                                                                 // 0x141BA0AD0
const void* sub_1409C5650(void* table);                                                                // 0x1409C5650
const void* sub_141268770();                                                                           // 0x141268770
void sub_141FFDB30(void* ctx);                                                                         // 0x141FFDB30
void sub_141FCE110(void* ctx);                                                                         // 0x141FCE110
void sub_141099C30(uint32_t a, const char* text, uint32_t b, uint32_t c);                              // 0x141099C30
void sub_141282A20(void* obj, const char* text);                                                       // 0x141282A20
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
void sub_14058F940(void* L, uint32_t val);                                                             // 0x14058F940
void sub_1417B59D0(void* outVec, uint32_t lookupId);                                                   // 0x1417B59D0
void sub_14020A400(void* p);                                                                           // 0x14020A400
void* sub_1406CCF60(const char* name);                                                                 // 0x1406CCF60
void* sub_1418DBC10(void* L, uint32_t flag);                                                           // 0x1418DBC10
void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp);                          // 0x14051D3D0
void sub_141FA7B60(void* cert);                                                                        // 0x141FA7B60
void sub_1409C6360(void* table, const void* guid, uint32_t mode);                                      // 0x1409C6360
uint64_t sub_1402B8B90(void* obj);                                                                     // 0x1402B8B90
uint64_t sub_1411CE3C0();                                                                              // 0x1411CE3C0
void sub_14165B2D0();                                                                                  // 0x14165B2D0
void sub_140A54B70(void* pkt);                                                                         // 0x140A54B70
const void* sub_141949B00(void* out);                                                                  // 0x141949B00
void sub_1409BC2D0(void* packet);                                                                      // 0x1409BC2D0
bool sub_141938B00(void* obj);                                                                         // 0x141938B00
void sub_1419401B0(void* obj);                                                                         // 0x1419401B0
void sub_141966850(void* cam, float a, uint32_t b, float c);                                           // 0x141966850
void sub_141FFE470(void* widget);                                                                      // 0x141FFE470
uint32_t sub_14110E200(uint32_t id, uint8_t flag);                                                     // 0x14110E200
uint32_t sub_1410F1500(uint32_t id, void* ctx);                                                        // 0x1410F1500
uint8_t sub_1408864C0(void* db, uint32_t id);                                                          // 0x1408864C0
void sub_14110E250(uint32_t id, uint32_t a, uint8_t b);                                                // 0x14110E250
void sub_140200320(void* dst, const char* src, uint64_t len);                                          // 0x140200320
void sub_1416A1830(void* dst, const void* src);                                                        // 0x1416A1830
void sub_1408B8E30(uint8_t enable);                                                                    // 0x1408B8E30
void sub_1408B8F80(uint32_t a, uint32_t b);                                                            // 0x1408B8F80
bool sub_1408B8A80();                                                                                  // 0x1408B8A80
void sub_1408B8FE0(uint32_t a);                                                                        // 0x1408B8FE0
void sub_14191DBE0(void* vec);                                                                         // 0x14191DBE0
void sub_141DD8070(void* obj);                                                                         // 0x141DD8070
void sub_141DD8BA0(void* obj);                                                                         // 0x141DD8BA0
float sub_14020CB30(const char* s);                                                                    // 0x14020CB30
void sub_1406CEE20(uint32_t a, const char* fmt, ...);                                                  // 0x1406CEE20
void* sub_141FB8930(void* ctx, void* outStr, void* a, uint32_t b, uint8_t c, void* d);                 // 0x141FB8930
void sub_14125FBF0(void* mgr, uint32_t a, const void* b, uint32_t c, uint32_t d);                      // 0x14125FBF0
void sub_1415D7AE0(uint32_t a, const void* guid);                                                      // 0x1415D7AE0
bool sub_14124973C(void* unit);                                                                        // 0x14124973C
void* sub_1416275D0(void* ctx, uint32_t id, uint32_t mode);                                            // 0x1416275D0
bool sub_14166ECC0(void* rec);                                                                         // 0x14166ECC0
uint16_t sub_1412AF680(void* rec);                                                                     // 0x1412AF680
void sub_1415D7CE0(const void* guid, uint32_t flag);                                                   // 0x1415D7CE0
void sub_141099F90();                                                                                  // 0x141099F90
void sub_1416C19D0();                                                                                  // 0x1416C19D0
void sub_140A7F680(void* pkt, uint32_t id);                                                            // 0x140A7F680
bool sub_1407C6A70(void* rec, uint32_t mask);                                                          // 0x1407C6A70
uint32_t sub_141630D80(void* rec);                                                                     // 0x141630D80
void sub_1417C48F0(uint32_t id);                                                                       // 0x1417C48F0
void sub_141918E90();                                                                                  // 0x141918E90
void sub_141915920();                                                                                  // 0x141915920
}

extern uint8_t* g_upc_voiceMgr;                // 0x1431F0A50
extern uint8_t g_upc_slotTable[16];            // 0x1431D2068
extern const char g_upc_macroSubType[];        // 0x142C379E0
extern const char g_upc_macroCondType[];       // 0x142C378F0
extern uint8_t g_upc_baseVtbl[16];             // 0x1425E4720
extern uint8_t g_upc_evVtblA[16];              // 0x142815650
extern uint8_t g_upc_evVtblB[16];              // 0x1428C3430
extern uint8_t g_upc_evVtblC[16];              // 0x1428285B8
extern uint8_t g_upc_evVtblD[16];              // 0x1428C3520
extern uint8_t g_upc_evVtblE[16];              // 0x1428C34F0
extern uint8_t g_upc_evVtblF[16];              // 0x1428C33D0
extern uint8_t g_upc_petVtblA[16];             // 0x1427FC600
extern uint8_t g_upc_petVtblB[16];             // 0x1427D60C0
extern const char g_upc_strTagN[];             // 0x142BE67E8
extern const char g_upc_petFilterType[];       // 0x142C30530
extern uint8_t g_upc_nameCache[16];            // 0x142B8DE90
extern uint8_t g_upc_activeGuid[16];           // 0x1431A6978
extern uint8_t g_upc_guildCache[16];           // 0x142B8DEE8
extern uint32_t g_upc_activeKey;               // 0x1431A6B60
extern uint8_t g_upc_petCtx[16];               // 0x142F35360
extern uint8_t g_upc_heirloomVtblA[16];        // 0x14280C378
extern uint8_t g_upc_heirloomVtblB[16];        // 0x14280C310
extern const char g_upc_heirloomType[];        // 0x142C35B60
extern uint8_t g_upc_guidReg[16];              // 0x142B8E288
extern const char g_upc_strTagD[];             // 0x142BE49A0
extern const char g_upc_talentSpecType[];      // 0x142C31E80
extern const char g_upc_talentGridType[];      // 0x142C31D70
extern uint32_t g_upc_lootGuidCount;           // 0x1431AE288
extern uint8_t* g_upc_lootGuidArr;             // 0x1431AE290
extern uint32_t g_upc_lootIds[10];             // 0x1431AE2A8
extern const char g_upc_usageFaction[];        // 0x142808C08
extern uint32_t g_upc_factionCount;            // 0x1431B8E60
extern uint8_t* g_upc_factionArr;              // 0x1431B94B8
extern uint32_t g_upc_selectedFaction;         // 0x1431B8E68
extern uint8_t g_upc_bgMgr[16];                // 0x1431C0D30
extern uint8_t g_upc_bgCache[16];              // 0x142BBAFF0
extern uint8_t* g_upc_cvarTarget;              // 0x1431F0400
extern const char g_upc_emptyStr[];            // 0x1425E56CC
extern uint8_t* g_upc_canvasRoot;              // 0x14329D1A8
extern void* g_upc_canvasAlloc;                // 0x14329D1B8
extern uint8_t* g_upc_partySlots[2];           // 0x1431A6B98
extern uint8_t* g_upc_partyFocus;              // 0x1431A6BA0
extern const char g_upc_usageSelFaction[];     // 0x142808D50
extern uint32_t g_upc_activeQuestCount;        // 0x1431DEC10
extern uint8_t g_upc_activeQuests[0x100];      // 0x1431E4084
extern const char g_upc_usageActiveLvl[];      // 0x14280F078
extern const char g_upc_usageSelSkill[];       // 0x142810390
extern uint32_t g_upc_skillCount;              // 0x1431EE430
extern uint8_t* g_upc_skillArr;                // 0x1431EE450
extern uint32_t g_upc_selectedSkill;           // 0x1431EE43C
extern uint8_t g_upc_certVtbl[16];             // 0x1428C1C68
extern void (*g_upc_canvasFree)(void*, void*); // 0x142BDD658
extern uint8_t g_upc_dbQuest[16];              // 0x142D13620
extern uint8_t g_upc_objMgr[16];               // 0x142B78DE0
extern uint32_t g_upc_objMgrFlags;             // 0x142B78E68
extern uint8_t g_upc_uiFlagsByte;              // 0x143171B80
extern uint8_t g_upc_bgPtsVec[16];             // 0x1431ADF78
extern uint64_t g_upc_bgPtsCount;              // 0x1431ADF80
extern const char g_upc_strArticle[];          // 0x1428029A0
extern const char g_upc_strHotIssue[];         // 0x142802898
extern const char g_upc_strTrue[];             // 0x1425EAA54
extern uint8_t g_upc_pendingFlag;              // 0x1431C0CF8
extern void* g_upc_pendingA;                   // 0x1431C0CE8
extern void* g_upc_pendingB;                   // 0x1431C0CF0
extern uint32_t g_upc_guildBankTab;            // 0x1431C17EC
extern uint32_t g_upc_guildBankSeq;            // 0x1431C169C
extern uint32_t g_upc_guildBankArgA;           // 0x1431C16AC
extern uint32_t g_upc_guildBankArgB;           // 0x1431C16B0
extern const char g_upc_usageBankTx[];         // 0x14280D828
extern uint32_t g_upc_bankTxCounts[8];         // 0x1431D18A8
extern uint8_t* g_upc_camState;                // 0x1431F8FC0
extern uint8_t g_upc_xmlVtbl[16];              // 0x142802690
extern uint32_t g_upc_chanCount;               // 0x1431B7000
extern uint32_t g_upc_activeChan;              // 0x1431B7008
extern const char g_upc_emptyStr2[];           // 0x1425E1A15
extern uint8_t g_upc_chanEntries[0x100];       // 0x1431B71C0
extern uint8_t g_upc_mapDb[16];                // 0x142CC9790
extern uint32_t g_upc_factionDbCount;          // 0x1431B94B0
extern uint8_t g_upc_factionDb[16];            // 0x142D15330
extern uint8_t g_upc_bgHasSel;                 // 0x1431C0CE4
extern uint32_t g_upc_bgSelId;                 // 0x1431C0CE0
extern const char g_upc_digits[];              // 0x1425F1F38
extern uint32_t g_upc_zoneIdx;                 // 0x1431AE034
extern uint32_t g_upc_zoneCount;               // 0x1431AE038
extern uint8_t g_upc_zoneArr[0x100];           // 0x1431AE0E0
extern uint8_t g_upc_classDb[16];              // 0x142CC93B0
extern uint8_t g_upc_filterVtbl[16];           // 0x1427C5130
extern uint32_t g_upc_specCount;               // 0x1431C0A20
extern uint32_t g_upc_specMode;                // 0x142BBAD60
extern uint8_t* g_upc_specArr;                 // 0x1431C0A60
extern const char g_upc_usageFlipYaw[];        // 0x1428203A0
extern uint8_t* g_upc_camCfg;                  // 0x1431F9070
extern uint8_t g_upc_targetMgr[16];            // 0x142D24720
extern uint8_t g_upc_spellNameDb[16];          // 0x142D04FE0
extern uint8_t g_upc_chatColors[0x100];        // 0x1427F9320
extern const char g_upc_merchantFile[];        // 0x1428073C0
extern uint8_t g_upc_merchantGuid[16];         // 0x1431B6CE8
extern const char g_upc_usageInvAlert[];       // 0x142807508
extern uint8_t g_upc_invAlerts[0x100];         // 0x142BBA384
extern uint8_t g_upc_guildGuid[16];            // 0x1431D19F0
extern uint8_t g_upc_guildInitByte;            // 0x1431D1A00
extern uint32_t g_upc_guildFlags;              // 0x1431D1A04
extern uint32_t g_upc_guildArrCount;           // 0x1431D1A10
extern void* g_upc_guildArr;                   // 0x1431D1A18
extern uint32_t g_upc_guildArrCap;             // 0x1431D1A20
extern void* g_upc_guildExtra;                 // 0x1431D1A08
extern const char g_upc_fixedIntType[];        // 0x142BE4E80
extern const char g_upc_cvarLfg[];             // 0x1427F3168
extern uint32_t g_upc_sortCount;               // 0x1431F4890
extern uint8_t* g_upc_sortArr;                 // 0x1431F4898
extern uint32_t g_upc_sortVisible;             // 0x1431F2B34
extern void* g_upc_cvarVoice;                  // 0x142C942D8
extern void* g_upc_cvarPort;                   // 0x142C942E0
extern const char g_upc_oneStr[];              // 0x1425E5640
extern const char g_upc_certType[];            // 0x142C4E9B0
extern uint8_t g_upc_bgEndA;                   // 0x1431AD12F
extern uint8_t g_upc_bgEndB;                   // 0x1431AD4C2
extern int64_t g_upc_bgTimeBase;               // 0x1431AD3E8
extern int64_t g_upc_bgDuration;               // 0x1431AD3F0
extern uint32_t g_upc_curTabId;                // 0x1431C13D4
extern uint32_t g_upc_tabCount;                // 0x1431C13D8
extern uint8_t* g_upc_tabArr;                  // 0x1431C1428
extern uint8_t g_upc_voiceNotified;            // 0x1431F0A5B
extern uint32_t g_upc_listUseAlt;              // 0x1431F1A00
extern uint32_t g_upc_listCountA;              // 0x1431F1984
extern uint32_t g_upc_listCountB;              // 0x1431F1988
extern uint8_t* g_upc_listArr;                 // 0x1431F4838
extern uint32_t g_upc_camYawMode;              // 0x142D1E728
extern uint8_t g_upc_overrideDb[16];           // 0x142CCC420
extern uint32_t g_upc_nameTagMode;             // 0x1431A6B7C
extern uint8_t g_upc_nameTagByte;              // 0x1431A6B18
extern uint8_t g_upc_nameTagGuid[16];          // 0x1431A69A0
extern uint8_t g_upc_nameSrcStr[16];           // 0x142BB6E10
extern uint64_t g_upc_nameSrcLen;              // 0x142BB6E18
extern uint8_t g_upc_stealthFlag;              // 0x1431AF9C8
extern const char g_upc_criteriaType[];        // 0x142C331B0
extern const char g_upc_camRangeFmt[];         // 0x142820658
extern uint8_t g_upc_uiSoundDb[16];            // 0x142D03A90
extern uint8_t g_upc_uiSoundTag[16];           // 0x1427F55A0
extern uint32_t g_upc_actionFlags;             // 0x142B78DE4
extern uint8_t g_upc_lootDb[16];               // 0x142CF8A90
extern uint8_t g_upc_focusGuid[16];            // 0x1431AD000
extern uint8_t g_upc_focusCheck[16];           // 0x1431ED848
extern uint32_t g_upc_focusArgA;               // 0x1431A6F90
extern uint32_t g_upc_focusArgB;               // 0x1431A6F94
extern uint32_t g_upc_selectedQuest;           // 0x1431AD0B4
extern uint32_t g_upc_questCount;              // 0x1431ADCA8
extern uint32_t g_upc_questState;              // 0x1431ADC98
extern void* g_upc_questList;                  // 0x1431ADCA0
extern uint8_t g_upc_itemInfoDb[16];           // 0x142CF5070

namespace {

struct UpcGuid {
    uint64_t low;
    uint64_t high;
};

struct UpcVoiceMgr {
    uint8_t pad0[0x10];
    void** items;
    uint8_t pad1[0x10];
    uint32_t count;
    uint8_t pad2[0x4D4];
    uint32_t flags;
};

struct UpcMacroCond {
    uint8_t pad0[0x10];
    void* substr;
    uint8_t pad1[0x18];
};

struct UpcVec {
    uint32_t count;
    uint32_t pad0;
    uint8_t* data;
};

struct UpcEventPair {
    void* vtbl;
    uint64_t id;
    const char* s0;
    uint64_t l0;
    uint8_t pad0[0x18];
    uint8_t flag;
    uint8_t pad1[7];
    const char* s1;
    uint64_t l1;
    uint32_t extra;
};

struct UpcEventStrPair {
    void* vtbl;
    uint64_t id;
    const char* s0;
    uint64_t l0;
    uint8_t pad0[0x18];
    const char* s1;
    uint64_t l1;
    uint8_t pad1[0x18];
    uint32_t value;
};

struct UpcEventBlob {
    void* vtbl;
    uint64_t id;
    uint64_t tag;
    uint8_t body[0x28];
    uint64_t ext0;
    uint64_t ext1;
};

struct UpcPetFilter {
    void* vtbl;
    uint8_t pad0[0x08];
    void* filterA;
    int64_t capA;
    void* filterB;
    int64_t capB;
};

struct UpcStrBuf {
    uint8_t* data;
    uint64_t len;
    int64_t cap;
};

struct UpcListNode {
    UpcListNode* next;
    UpcListNode* prev;
    UpcListNode* parent;
    uint8_t pad0[8];
    uint64_t count;
};

struct UpcChanEntry {
    uint32_t id;
    uint32_t pad0;
    uint32_t flags;
};

struct UpcFactionPtr {
    uint8_t pad0[0x04];
    uint32_t id;
};

struct UpcHashNode {
    UpcHashNode* next;
    uint32_t key;
    uint32_t pad0;
    uint8_t data[1];
};

struct UpcHashTable {
    uint64_t bucketCount;
    UpcHashNode** buckets;
};

struct UpcRect4 {
    float x0;
    float y0;
    float x1;
    float y1;
};

struct UpcCanvasRoot {
    uint8_t pad0[0x3B0];
    int32_t refCount;
    uint8_t pad1[0x14];
    float cursorX;
    float cursorY;
    uint8_t pad2[0x1948];
    uint8_t* view;
    uint8_t pad3[0x18];
    void* dragging;
    uint8_t pad4[0x50];
    float dragOffX;
    float dragOffY;
};

struct UpcCanvasView {
    uint8_t pad0[0x108];
    int32_t count;
    int32_t cap;
    uint32_t* items;
    uint8_t pad1[0x1A8];
    float clipLeft;
    float clipTop;
    float clipRight;
    float clipBottom;
};

struct UpcWidgetFrame {
    uint8_t pad0[0x40];
    float x;
    float y;
    uint8_t pad1[0x74];
    uint8_t flags;
};

struct UpcRefChild {
    uint8_t pad0[0x80];
    void* mgr;
    int32_t refCount;
};

struct UpcRefHolder {
    uint8_t pad0[0x08];
    UpcRefChild* child;
};

struct UpcTreeNode {
    UpcTreeNode* root;
    UpcTreeNode* left;
    UpcTreeNode* right;
    uint8_t pad0[0x08];
    int32_t key;
};

struct UpcAlertVal {
    uint8_t pad0[0x304];
    int32_t val304;
    int32_t pad1;
    int32_t val30C;
    int32_t pad2;
    float val314;
    uint8_t pad3[0x48];
    float val360;
};

struct UpcCertObj {
    uint8_t pad0[0x18];
    void* vtbl;
    uint8_t pad1[0x08];
    void* slot;
    uint8_t pad2[0x20];
    uint8_t certArr[0x20];
    void* data;
    int64_t cap;
};

struct UpcCertReq {
    uint8_t pad0[0x08];
    uint8_t* owner;
    uint32_t code;
    uint8_t pad1[0x04];
    uint8_t argA[0x50];
    uint32_t argB;
    uint8_t pad2[0x04];
    uint8_t argC[0x10];
};

struct UpcCertReq2 {
    uint8_t pad0[0x08];
    uint8_t* owner;
    uint8_t argA[0x28];
    uint32_t code;
    uint8_t pad1[0x04];
    uint8_t argB[0x10];
};

struct UpcStr4Copy {
    uint8_t s0[0x28];
    uint8_t s1[0x28];
    uint8_t s2[0x28];
    uint8_t s3[0x28];
    uint64_t val;
    uint8_t b0;
    uint8_t b1;
};

struct UpcXmlDoc {
    void* vtbl;
    uint8_t pad0[0x08];
    uint8_t lock[0x28];
    UpcStrBuf* str;
    void* doc;
};

struct UpcCvarStr {
    uint8_t pad0[0x5C];
    int32_t value;
};

struct UpcPartyObj {
    uint8_t pad0[0x178];
    int32_t stat;
};

struct UpcPlayerInner {
    uint8_t pad0[0xB5];
    uint8_t classIdx;
    uint8_t pad1[0x126];
    uint32_t flags;
};

struct UpcPlayerObj {
    uint8_t pad0[0x188];
    UpcPlayerInner* inner;
    uint8_t pad1[0x11D28];
    uint8_t* sub;
};

struct UpcBgEntry {
    uint8_t pad0[0x20];
    int64_t timestamp;
    uint8_t tail[0xB8];
};

struct UpcXmlOwner {
    uint8_t pad0[0x08];
    uint32_t kind;
    uint8_t pad1[0x34];
    void* doc;
};

struct UpcXmlText {
    uint8_t pad0[0x48];
    const char* text;
};

struct UpcSlotState {
    uint32_t flags;
    uint8_t active;
    uint8_t pad0[3];
    uint64_t a;
    uint64_t b;
    uint8_t hasPair;
};

struct UpcVoiceSlot {
    uint8_t pad0[0x18];
    uint32_t dateKey;
};

struct UpcCamUnit {
    uint8_t pad0[0x58];
    float dist;
};

struct UpcPairU32 {
    uint32_t a;
    uint32_t b;
};

struct UpcItemRec {
    uint8_t pad0[0x38];
    uint32_t id;
};

struct UpcMemberEntry {
    uint8_t pad0[0x10];
    UpcGuid guid;
};

struct UpcMemberList {
    void* slots[40];
    uint8_t pad0[0x38];
    uint32_t countA;
    uint32_t countB;
};

struct UpcModelPair {
    uint8_t pad0[0x50];
    void* subA;
    void* subB;
    uint32_t state;
    uint8_t pad1[0x58];
    uint8_t flags;
};

struct UpcBgInit {
    uint8_t pad0[0x28];
    void* timer;
    int64_t duration;
    uint8_t flagA;
    uint8_t flagB;
};

struct UpcVoiceItem {
    void* id;
    uint8_t pad0[0xA8];
    void* ctx;
};

struct UpcStrPair {
    uint8_t pad0[0x08];
    uint8_t s0[0x28];
    uint8_t s1[0x28];
    uint8_t pad1[0x28];
    uint8_t s2[0x38];
    uint8_t s3[0x10];
};

struct UpcNamedRec {
    uint8_t pad0[0x20];
    uint32_t id;
    uint32_t a;
    uint32_t b;
};

struct UpcChatColorRow {
    uint32_t id;
    uint32_t pad0;
    const char* name;
};

struct UpcOptPtr {
    void* ptr;
    uint8_t has;
};

struct UpcNameTagDst {
    uint8_t pad0[0x178];
    uint8_t valid;
};

struct UpcSoundEvent {
    uint8_t pad0[0x20];
    uint32_t id;
    uint32_t pad1;
    UpcGuid guid;
    int32_t count;
};

struct UpcItemCount {
    uint8_t pad0[0x10];
    int32_t id;
    uint8_t pad1[8];
    uint32_t count;
};

struct UpcHeapItem {
    uint32_t lo;
    uint32_t hi;
    uint64_t extra;
};

struct UpcTreeRec {
    uint8_t* data;
    uint64_t count;
    int64_t cap;
};

struct UpcCertArr {
    uint8_t* data;
    uint64_t count;
    int64_t cap;
};

struct UpcGuildSlot {
    void* data;
    uint32_t count;
    uint32_t pad0;
    uint64_t a;
    uint64_t b;
};

struct UpcGuildSlotEntry {
    uint8_t pad0[0xB0];
};

#pragma pack(push, 1)
struct UpcSlotEntry {
    void* ptr;
    uint32_t count;
    uint64_t id;
    uint8_t pad0[0x9C];
};
#pragma pack(pop)
static_assert(sizeof(UpcSlotEntry) == 0xB0, "UpcSlotEntry size");
static_assert(offsetof(UpcSlotEntry, id) == 0x0C, "UpcSlotEntry::id");

struct UpcInfo16 {
    uint32_t tag;
    uint32_t pad0;
    void* ptr;
};

struct UpcRecOut {
    uint8_t pad0[0x08];
    void** outPtr;
};

struct UpcArray19C {
    uint8_t pad0[0x19C];
    uint32_t values[1];
};

struct UpcPlayerSub21AC {
    uint8_t pad0[0x21AC];
    uint16_t val;
};

struct UpcZoneEntry {
    uint8_t pad0[0x38];
    uint32_t val;
    uint32_t pad1;
};

struct UpcClassRec {
    uint8_t pad0[0x34];
    uint16_t val;
};

struct UpcFilterStr {
    void* ptr;
    uint64_t len;
    uint64_t cap;
    uint8_t inlineBuf[0x100];
};

struct UpcFilterObj {
    void* vtbl;
    uint32_t flags;
    uint32_t pad0;
    UpcFilterStr str;
    uint8_t tail[0x10];
};

struct UpcCamCfg {
    uint8_t pad0[0x5C];
    int32_t enabled;
};

struct UpcCamObj {
    uint8_t pad0[0xCC];
    uint32_t mode;
    uint8_t pad1[0x16C];
    float val;
};

struct UpcClearE0 {
    uint64_t ownerId;
    uint8_t stateFlag;
    uint8_t pad0[0x83];
    uint8_t bufA[0x21];
    uint8_t pad1[3];
    uint64_t tailWord;
    uint8_t bufB[0x28];
    uint8_t modeTag;
};

struct UpcGuidItem {
    uint8_t pad0[0x08];
    UpcGuid guid;
};

struct UpcIdEntry {
    uint32_t id;
    uint8_t pad0[0x2C];
};

struct UpcIdListObj {
    uint8_t flag;
    uint8_t pad0[0x0F];
    const UpcIdEntry* entries;
    uint64_t count;
};

struct UpcDualBuf {
    uint8_t pad0[0x10];
    void* ptrA;
    uint64_t pad1;
    int64_t capA;
    uint8_t pad2[0x10];
    void* ptrB;
    uint64_t pad3;
    int64_t capB;
};

struct UpcDtorObj {
    uint8_t pad0[0x08];
    uint8_t subA[0x28];
    void* ptrA;
    uint64_t pad1;
    int64_t capA;
    uint8_t pad2[0x10];
    void* ptrB;
    uint64_t pad3;
    int64_t capB;
    uint8_t pad4[0x10];
    uint8_t subB[0x38];
    uint8_t subC[1];
};

} // namespace

// 0x141907660 (118B) - sub_141907660
uint8_t sub_141907660(uint32_t a, uint32_t b, uint32_t c) {
    auto* mgr = reinterpret_cast<UpcVoiceMgr*>(g_upc_voiceMgr);
    if (mgr == nullptr) {
        return 0;
    }
    if (((mgr->flags >> 6) & 1U) != 0U) {
        if (!sub_1401FEC20()) {
            return 0;
        }
    } else if (!sub_141947CB0(mgr)) {
        return 0;
    }
    return sub_141949250(g_upc_voiceMgr, a, b, c);
}

// 0x141854570 (117B) - sub_141854570
void sub_141854570() {
    auto* entries = reinterpret_cast<UpcSlotEntry*>(g_upc_slotTable);
    for (uint32_t i = 0; i < 0x100U; ++i) {
        if (entries[i].ptr != nullptr) {
            sub_1414C5880(&entries[i].ptr, true);
        }
        entries[i].count = 0;
        entries[i].id = ~0ULL;
    }
}

// 0x1418D8010 (117B) - sub_1418D8010
void sub_1418D8010(UpcVec* vec) {
    for (uint32_t i = 0; i < vec->count; ++i) {
        auto* item = reinterpret_cast<UpcMacroCond*>(vec->data + static_cast<size_t>(i) * 0x30U);
        if (item->substr != nullptr) {
            sub_14020B190(item->substr, g_upc_macroSubType, -2, 0);
        }
    }
    if (vec->data != nullptr) {
        sub_14020B190(vec->data, g_upc_macroCondType, -2, 0);
    }
}

// 0x1418E17D0 (117B) - sub_1418E17D0
UpcEventPair* sub_1418E17D0(const UpcEventPair* src, UpcEventPair* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_upc_baseVtbl;
    dst->id = src->id;
    sub_140200210(&dst->s0, src->s0, src->l0);
    dst->flag = src->flag;
    sub_140200210(&dst->s1, src->s1, src->l1);
    dst->vtbl = g_upc_evVtblA;
    return dst;
}

// 0x14166CFA0 (116B) - sub_14166CFA0
void sub_14166CFA0(UpcPetFilter* obj) {
    obj->vtbl = g_upc_petVtblA;
    sub_14166F710(obj);
    if (obj->capB >= 0) {
        sub_14020B190(obj->filterB, g_upc_strTagN, -6, 0);
        obj->filterB = nullptr;
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->filterA, g_upc_petFilterType, -6, 0);
        obj->filterA = nullptr;
    }
    obj->vtbl = g_upc_petVtblB;
}

// 0x1416AB230 (116B) - sub_1416AB230
void sub_1416AB230(const uint32_t* keyPtr) {
    void* name = sub_1409BC490(g_upc_nameCache, g_upc_activeGuid, nullptr, 0);
    UpcGuid out{};
    void* entry = sub_1409BB9D0(g_upc_guildCache, *keyPtr, &out, nullptr, 0);
    if (name != nullptr && entry != nullptr && *keyPtr == g_upc_activeKey) {
        sub_1410425C0();
    }
}

// 0x1416F0F50 (116B) - sub_1416F0F50
int32_t sub_1416F0F50(void* L) {
    UpcGuid guid{};
    const char* name = sub_140590920(L, 1, nullptr);
    if (name != nullptr && name[0] != '\0') {
        sub_141A2C630(name, 1U, &guid, 0U, 0);
    }
    uint32_t valid = static_cast<uint8_t>(guid.high >> 58) != 0 ? 1U : 0U;
    uint32_t tag = 0x7000004U;
    sub_1416F5400(&tag, &guid, valid, g_upc_petCtx);
    return 0;
}

// 0x1418235A0 (116B) - sub_1418235A0
void sub_1418235A0(UpcPetFilter* obj) {
    obj->vtbl = g_upc_heirloomVtblA;
    sub_141824590(obj);
    if (obj->capB >= 0) {
        sub_14020B190(obj->filterB, g_upc_strTagN, -6, 0);
        obj->filterB = nullptr;
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->filterA, g_upc_heirloomType, -6, 0);
        obj->filterA = nullptr;
    }
    obj->vtbl = g_upc_heirloomVtblB;
}

// 0x141915540 (116B) - sub_141915540
void sub_141915540(const UpcGuid* guid) {
    UpcGuid copy = *guid;
    uint32_t kind = static_cast<uint32_t>(copy.high >> 58);
    if (kind != 0x1CU && kind != 0U) {
        UpcGuid zero{};
        UpcGuid norm{};
        sub_1402AA2C0(&norm, &zero);
        copy = norm;
    }
    sub_1406FF210(g_upc_guidReg, &copy);
    sub_1414807B0(reinterpret_cast<void*>(sub_141918E90), guid);
}

// 0x1419FA050 (116B) - sub_1419FA050
void* sub_1419FA050(void* L, uint32_t arg, uint8_t f0, uint8_t f1) {
    const char* err = nullptr;
    uint32_t flag = sub_141A16B30();
    void* res = sub_140963720(&err, L, flag, arg, f0, f1);
    if (err != nullptr) {
        sub_140591520(L, err);
        return nullptr;
    }
    return res;
}

// 0x141F917B0 (116B) - sub_141F917B0
void* sub_141F917B0(void* ctx, void* out, void* a, uint32_t code) {
    UpcStrBuf key{};
    sub_1404DC8C0(&key, code);
    sub_141F91560(ctx, out, a, &key);
    if (key.cap >= 0) {
        sub_14020B190(key.data, g_upc_strTagD, -6, 0);
    }
    return out;
}

// 0x141F9EEB0 (116B) - sub_141F9EEB0
UpcEventStrPair* sub_141F9EEB0(const UpcEventStrPair* src, UpcEventStrPair* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_upc_baseVtbl;
    dst->id = src->id;
    sub_140200210(&dst->s0, src->s0, src->l0);
    sub_140200210(&dst->s1, src->s1, src->l1);
    dst->value = src->value;
    dst->vtbl = g_upc_evVtblB;
    return dst;
}

// 0x14167DC90 (115B) - sub_14167DC90
UpcListNode* sub_14167DC90(UpcListNode* a, UpcListNode* b) {
    if (a != b) {
        sub_14168C360(a);
        UpcListNode tmp = *a;
        a->next = b->next;
        a->prev = b->prev;
        a->parent = b->parent;
        b->next = tmp.next;
        b->prev = tmp.prev;
        b->parent = tmp.parent;
        a->count = b->count;
        b->count = 0;
        if (a->count == 0) {
            a->parent = a;
            a->prev = a;
        } else {
            a->next->next = a;
        }
        b->parent = b;
        b->prev = b;
    }
    return a;
}

// 0x1416DEDF0 (115B) - sub_1416DEDF0
void sub_1416DEDF0(UpcVec* vec) {
    for (uint32_t i = 0; i < vec->count; ++i) {
        auto* slot = reinterpret_cast<void**>(vec->data + static_cast<size_t>(i) * 0x20U + 8);
        if (*slot != nullptr) {
            sub_14020B190(*slot, g_upc_talentSpecType, -2, 0);
        }
    }
    if (vec->data != nullptr) {
        sub_14020B190(vec->data, g_upc_talentGridType, -2, 0);
    }
}

// 0x1416F43C0 (115B) - sub_1416F43C0
uint32_t sub_1416F43C0(uint32_t idx) {
    UpcGuid first{};
    if (g_upc_lootGuidCount != 0U) {
        first = *reinterpret_cast<const UpcGuid*>(g_upc_lootGuidArr);
    }
    if (static_cast<uint8_t>(first.high >> 58) == 0 || idx >= 10U) {
        return 0U;
    }
    uint32_t id = g_upc_lootIds[idx];
    return ((id & 0x3F000000U) == 0x7000000U && (id & 0xFFFFFFU) == 2U) ? 1U : 0U;
}

// 0x1417CA7A0 (115B) - sub_1417CA7A0
int32_t sub_1417CA7A0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_upc_usageFaction);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1))) - 1U;
    if (idx > g_upc_factionCount) {
        sub_1417CD200(L, 0);
        return 0;
    }
    auto* const* arr = reinterpret_cast<UpcFactionPtr* const*>(g_upc_factionArr);
    sub_1417CD200(L, arr[idx]->id);
    return 0;
}

// 0x1417EB290 (115B) - sub_1417EB290
void sub_1417EB290(uint32_t a, void* out, uint32_t b) {
    sub_1418DD410(g_upc_bgMgr, a);
    uint8_t buf[0xF0]{};
    sub_1417EC030(buf, b);
    sub_1418E4EA0(g_upc_bgCache, a, b, out, buf[0xE8]);
    sub_1417EA5B0(buf);
}

// 0x1418E8D20 (115B) - sub_1418E8D20
void sub_1418E8D20(const uint8_t* flags, void* ctx, int32_t val) {
    auto* cvar = reinterpret_cast<UpcCvarStr*>(g_upc_cvarTarget);
    if (cvar == nullptr || flags[4] == 0 || (flags[2] & 0x10U) == 0U) {
        return;
    }
    if (val < 0) {
        val = 0;
    } else if (val > 100) {
        val = 100;
    }
    if ((flags[0] & 0x10U) != 0U && cvar->value == val) {
        return;
    }
    sub_1406CE1F0(cvar, static_cast<uint32_t>(val), 1, 0, 0, 1);
    sub_1418E4250(ctx, static_cast<uint32_t>(val));
}

// 0x14191A570 (115B) - sub_14191A570
uint8_t sub_14191A570(void* obj, const UpcOptPtr* valOpt, const UpcOptPtr* cbOpt) {
    void* cvar = sub_1406CCFB0(obj);
    const char* str = valOpt->has != 0 ? static_cast<const char*>(valOpt->ptr) : g_upc_emptyStr;
    sub_1406CE260(cvar, str, 1, 0, 0, 1);
    if (cbOpt->has != 0) {
        sub_141098FD0(cbOpt->ptr, str);
    }
    return 1;
}

// 0x141923BD0 (115B) - sub_141923BD0
uint8_t* sub_141923BD0(const UpcHashTable* tbl, const uint32_t* keyPtr) {
    if (tbl->buckets == nullptr) {
        return nullptr;
    }
    uint32_t hash = sub_1401FEC30(keyPtr);
    UpcHashNode* node = tbl->buckets[hash & (tbl->bucketCount - 1U)];
    while (node != nullptr && node->key != *keyPtr) {
        node = node->next;
    }
    return node != nullptr ? node->data : nullptr;
}

// 0x141A31D50 (115B) - sub_141A31D50
UpcNamedRec* sub_141A31D50(UpcNamedRec* out, void* src) {
    out->id = 0;
    out->a = 0;
    out->b = 0;
    uint8_t flagAndId[8]{};
    uint32_t slot = 0;
    if (sub_1419E2630(src, flagAndId, &slot)) {
        if (flagAndId[4] != 0) {
            out->a = *reinterpret_cast<const uint32_t*>(flagAndId);
            out->b = slot;
            out->id = 1;
        } else {
            out->a = slot;
            out->id = 2;
        }
    }
    return out;
}

// 0x141FED1D0 (115B) - sub_141FED1D0
uint8_t sub_141FED1D0(const float* a, const float* b) {
    auto* root = reinterpret_cast<UpcCanvasRoot*>(g_upc_canvasRoot);
    auto* view = reinterpret_cast<const UpcCanvasView*>(root->view);
    if (a[1] >= view->clipBottom || b[1] <= view->clipTop ||
        a[0] >= view->clipRight || b[0] <= view->clipLeft) {
        return 0;
    }
    return 1;
}

// 0x1416ACD50 (114B) - sub_1416ACD50
int32_t sub_1416ACD50(void* L) {
    UpcPartyObj* obj = nullptr;
    if (sub_14058F500(L, 1)) {
        uint32_t idx = static_cast<uint32_t>(sub_1405908A0(L, 1) - 1);
        if (idx <= 1U) {
            obj = reinterpret_cast<UpcPartyObj*>(g_upc_partySlots[idx]);
        } else {
            obj = reinterpret_cast<UpcPartyObj*>(g_upc_partyFocus != nullptr ? g_upc_partyFocus : g_upc_partySlots[0]);
        }
    } else {
        obj = reinterpret_cast<UpcPartyObj*>(g_upc_partyFocus != nullptr ? g_upc_partyFocus : g_upc_partySlots[0]);
    }
    sub_14058FBF0(L, obj != nullptr ? static_cast<double>(obj->stat) : 0.0);
    return 1;
}

// 0x14171FF90 (114B) - sub_14171FF90
void sub_14171FF90(UpcRefHolder* holder, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr >= 2 && holder->child != nullptr) {
        if (--holder->child->refCount == 0) {
            sub_141721430(holder->child->mgr, holder->child);
        }
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1417CAD90 (114B) - sub_1417CAD90
int32_t sub_1417CAD90(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_upc_usageSelFaction);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1))) - 1U;
    if (idx > g_upc_factionCount) {
        g_upc_selectedFaction = 0;
        return 0;
    }
    auto* const* arr = reinterpret_cast<UpcFactionPtr* const*>(g_upc_factionArr);
    g_upc_selectedFaction = arr[idx]->id;
    return 0;
}

// 0x1417E69E0 (114B) - sub_1417E69E0
int32_t sub_1417E69E0(UpcTreeNode* tree, int32_t key, int32_t defaultVal) {
    UpcTreeNode* cur = tree->root;
    UpcTreeNode* best = tree;
    while (cur != nullptr) {
        if (cur->key < key) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (best == tree || key < best->key) {
        *reinterpret_cast<int32_t*>(sub_1417E2920(tree, &key)) = defaultVal;
    }
    int32_t val = *reinterpret_cast<int32_t*>(sub_1417E2920(tree, &key));
    sub_1417E28C0(tree);
    return val;
}

// 0x141865240 (114B) - sub_141865240
int32_t sub_141865240(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_upc_usageActiveLvl);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(sub_1405908A0(L, 1) - 1);
    int32_t level = 0;
    if (idx < g_upc_activeQuestCount) {
        level = *reinterpret_cast<const int32_t*>(g_upc_activeQuests + static_cast<size_t>(idx) * 0x21CU);
    }
    sub_14058FBF0(L, static_cast<double>(level));
    return 1;
}

// 0x14187DED0 (114B) - sub_14187DED0
int32_t sub_14187DED0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_upc_usageSelSkill);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1))) - 1U;
    if (idx < g_upc_skillCount) {
        const auto* const* arr = reinterpret_cast<const uint32_t* const*>(g_upc_skillArr);
        g_upc_selectedSkill = *arr[idx];
    } else {
        g_upc_selectedSkill = 0;
    }
    return 0;
}

// 0x141896A00 (114B) - sub_141896A00
void sub_141896A00(uint8_t* item, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr == 2) {
        char buf[0x100]{};
        sub_14132BF40(item + 8, buf, 0x100U);
        sub_1415D8E00(0x1C4U, buf);
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1418B0770 (114B) - sub_1418B0770
int32_t sub_1418B0770(void* L) {
    const char* err = nullptr;
    auto* obj = static_cast<const UpcAlertVal*>(sub_140963720(&err, L, sub_1418B2570(), 1U, 0, 0));
    if (err != nullptr) {
        sub_140591520(L, err);
        obj = nullptr;
    }
    sub_14058FBF0(L, static_cast<double>(obj->val304));
    return 1;
}

// 0x1419F6120 (114B) - sub_1419F6120
int32_t sub_1419F6120(void* L) {
    const char* err = nullptr;
    auto* obj = static_cast<const UpcAlertVal*>(sub_140963720(&err, L, sub_141A16B30(), 1U, 0, 0));
    if (err != nullptr) {
        sub_140591520(L, err);
        obj = nullptr;
    }
    sub_14058FBF0(L, static_cast<double>(obj->val30C));
    return 1;
}

// 0x141F9C250 (114B) - sub_141F9C250
UpcCertObj* sub_141F9C250(UpcCertObj* obj, uint32_t flags) {
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, g_upc_strTagD, -6, 0);
    }
    obj->vtbl = g_upc_certVtbl;
    sub_141F8BFB0(obj->certArr);
    sub_141F91F30(&obj->slot, obj->slot);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x98U);
    }
    return obj;
}

// 0x141F9C900 (114B) - sub_141F9C900
void sub_141F9C900(UpcCertReq* req) {
    UpcStrBuf out{};
    void* res = sub_141FB93B0(req->owner + 0x680, &out, req->code, req->argB, req->argC, req->argA);
    sub_141FA4460(req->owner, res);
    if (out.cap >= 0) {
        sub_14020B190(out.data, g_upc_strTagD, -6, 0);
    }
}

// 0x141FA6920 (114B) - sub_141FA6920
UpcStr4Copy* sub_141FA6920(UpcStr4Copy* dst, const UpcStr4Copy* src) {
    sub_14027D160(dst->s0, src->s0);
    sub_14027D160(dst->s1, src->s1);
    sub_14027D160(dst->s2, src->s2);
    sub_14027D160(dst->s3, src->s3);
    dst->val = src->val;
    dst->b0 = src->b0;
    dst->b1 = src->b1;
    return dst;
}

// 0x141FF4FD0 (114B) - sub_141FF4FD0
void sub_141FF4FD0(uint32_t value) {
    auto* root = reinterpret_cast<UpcCanvasRoot*>(g_upc_canvasRoot);
    auto* view = reinterpret_cast<UpcCanvasView*>(root->view);
    if (view->count == view->cap) {
        int32_t grown = view->cap != 0 ? (view->cap + view->cap / 2) : 8;
        int32_t minCap = view->count + 1;
        sub_1420031E0(&view->count, grown > minCap ? grown : minCap);
    }
    view->items[view->count++] = value;
}

// 0x1415F2610 (113B) - sub_1415F2610
void sub_1415F2610(uint32_t id) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_upc_dbQuest, static_cast<int32_t>(id), 0, &handle);
    if (rec == nullptr) {
        return;
    }
    g_upc_objMgrFlags |= 0x40U;
    g_upc_uiFlagsByte |= 0x10U;
    sub_140270880(g_upc_objMgr, 0U);
    if (sub_141268AF0() != nullptr) {
        sub_1410983B0(id);
        sub_14026E570(g_upc_objMgr);
    }
}

// 0x1416D4590 (113B) - sub_1416D4590
void sub_1416D4590(const uint8_t* msg) {
    sub_1416CFBA0(g_upc_bgPtsVec, msg + 0x20);
    int64_t now = sub_1411CE3D0();
    auto* arr = *reinterpret_cast<UpcBgEntry**>(g_upc_bgPtsVec);
    for (uint32_t i = 0; i < g_upc_bgPtsCount; ++i) {
        if (arr[i].timestamp != 0) {
            arr[i].timestamp += now;
        }
    }
    sub_14109B450();
    sub_14109B440();
}

// 0x14171D240 (113B) - sub_14171D240
int32_t sub_14171D240(const UpcXmlOwner* owner) {
    if (owner->kind != 2U || owner->doc == nullptr) {
        return 0;
    }
    void* root = sub_1401FE590(owner->doc);
    if (root == nullptr) {
        return 0;
    }
    uint8_t* art = sub_140981A90(root, g_upc_strArticle);
    if (art == nullptr) {
        return 0;
    }
    auto* leaf = reinterpret_cast<const UpcXmlText*>(sub_140981A90(art, g_upc_strHotIssue));
    if (leaf == nullptr || leaf->text == nullptr) {
        return 0;
    }
    return sub_14050EC84(leaf->text, g_upc_strTrue) == 0 ? 1 : 0;
}

// 0x1417EFEA0 (113B) - sub_1417EFEA0
void sub_1417EFEA0(void* a, void* b) {
    if (g_upc_pendingFlag != 0) {
        if (g_upc_pendingA == a && (g_upc_pendingB == nullptr || g_upc_pendingB == b)) {
            return;
        }
        sub_141BE50F0(sub_141BB2730(), g_upc_pendingA, g_upc_pendingB, 2U);
        g_upc_pendingFlag = 0;
    }
    sub_1417EBE70(a, b);
}

// 0x141819FF0 (113B) - sub_141819FF0
void sub_141819FF0(uint32_t tab, uint32_t slot) {
    if (sub_141268AF0() == nullptr || !sub_141773DC0(tab, slot)) {
        return;
    }
    if (tab != 0U && tab == g_upc_guildBankTab) {
        return;
    }
    struct Pkt {
        uint8_t hdr[0x20];
        uint32_t* payload;
    } pkt{};
    sub_140A84B00(&pkt);
    pkt.payload[0] = tab;
    pkt.payload[1] = slot;
    sub_1402BCD10(&pkt);
    ++g_upc_guildBankSeq;
    g_upc_guildBankArgA = tab;
    g_upc_guildBankArgB = slot;
}

// 0x141844820 (113B) - sub_141844820
int32_t sub_141844820(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_upc_usageBankTx);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1))) - 1U;
    uint32_t count = idx < 7U ? g_upc_bankTxCounts[idx] : 0U;
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1418E0070 (113B) - sub_1418E0070
void sub_1418E0070(UpcSlotState* st) {
    if (st->active != 0) {
        struct OptVal {
            uint64_t val;
            uint8_t valid;
        };
        OptVal a{};
        OptVal b{};
        if (st->hasPair != 0) {
            a = { st->b, 1 };
            b = { st->a, 1 };
        }
        sub_14109C270(static_cast<uint8_t>(st->flags >> 32), &a, &b, 0);
    }
    st->active = 0;
    st->hasPair = 0;
    st->flags = 0;
}

// 0x1418FF7B0 (113B) - sub_1418FF7B0
uint8_t sub_1418FF7B0(uint32_t idx, void* out) {
    auto* mgr = reinterpret_cast<UpcVoiceMgr*>(g_upc_voiceMgr);
    if (mgr == nullptr || idx >= mgr->count) {
        return 0;
    }
    auto* slot = static_cast<const UpcVoiceSlot*>(mgr->items[idx]);
    if (slot == nullptr || slot->dateKey == 0U) {
        return 0;
    }
    uint8_t date[0x20]{};
    sub_141C459E0(date);
    sub_141C46AB0(slot->dateKey, date);
    sub_141934850(date, out);
    return 1;
}

// 0x14195E5E0 (113B) - sub_14195E5E0
void sub_14195E5E0(void*, void* unit, float* outA, float* outB) {
    float scale = 1.5f;
    if (unit != nullptr) {
        float s = sub_141295C50(unit);
        if (s < 1.5f) {
            scale = s;
        }
    }
    auto* cam = reinterpret_cast<const UpcCamUnit*>(g_upc_camState);
    float val = scale * cam->dist;
    *outA = val;
    float cap = scale * 30.0f;
    *outB = (val + val) < cap ? (val + val) : cap;
}

// 0x141635F00 (112B) - sub_141635F00
void sub_141635F00(uint32_t id, uint8_t a, uint8_t b) {
    UpcInfo16 info{};
    info.tag = 8U;
    sub_142373EA0(id, sub_14110C2E0(), &info);
    void* arg = info.tag != 0U ? info.ptr : nullptr;
    sub_1410CE990(id, sub_1410D07F0(b, a), arg);
}

// 0x141635F70 (112B) - sub_141635F70
void sub_141635F70(uint32_t id, uint8_t a, uint8_t b) {
    UpcInfo16 info{};
    info.tag = 8U;
    sub_142373EA0(id, sub_14110C2E0(), &info);
    void* arg = info.tag != 0U ? info.ptr : nullptr;
    sub_1410CEF70(id, sub_1410D07F0(b, a), arg);
}

// 0x1416444C0 (112B) - sub_1416444C0
void sub_1416444C0(UpcRecOut* dst, const uint32_t* valPtr, void* const* recPtr, const uint32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_14071DDC0(rec);
    }
    if (*modePtr == 0U) {
        *dst->outPtr = sub_14085A220(rec);
    } else if (*modePtr == 2U) {
        sub_1419E2620(*valPtr);
    }
    if (rec != nullptr) {
        sub_14071DF90(rec);
    }
}

// 0x14171B720 (112B) - sub_14171B720
void sub_14171B720(UpcXmlDoc* doc) {
    doc->vtbl = g_upc_xmlVtbl;
    if (doc->doc != nullptr) {
        sub_140982220(doc->doc);
        sub_140982150(doc->doc);
    }
    if (doc->str != nullptr) {
        if (doc->str->cap >= 0) {
            sub_14020B190(doc->str->data, g_upc_strTagD, -6, 0);
        }
        sub_14020A260(doc->str, 0x28U);
    }
    sub_1404E1350(doc->lock);
}

// 0x1417C6110 (112B) - sub_1417C6110
void sub_1417C6110(int32_t idx) {
    if (g_upc_activeChan != 0U) {
        sub_1409ADEC0(0U, 0.0f, 0U, g_upc_emptyStr2, 0U);
    }
    if (idx < 0 || idx >= static_cast<int32_t>(g_upc_chanCount)) {
        g_upc_activeChan = 0U;
        return;
    }
    const auto* entries = reinterpret_cast<const UpcChanEntry*>(g_upc_chanEntries);
    if ((entries[idx].flags & 1U) == 0U) {
        g_upc_activeChan = entries[idx].id;
        sub_1417C7AD0();
    }
}

// 0x141A10500 (112B) - sub_141A10500
UpcEventBlob* sub_141A10500(const UpcEventBlob* src, UpcEventBlob* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_upc_baseVtbl;
    dst->id = src->id;
    dst->tag = 1ULL;
    sub_1402BED30(&dst->tag, &src->tag);
    dst->ext0 = src->ext0;
    dst->ext1 = src->ext1;
    dst->vtbl = g_upc_evVtblC;
    return dst;
}

// 0x141A17CC0 (112B) - sub_141A17CC0
UpcEventBlob* sub_141A17CC0(const UpcEventBlob* src, UpcEventBlob* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_upc_baseVtbl;
    dst->id = src->id;
    dst->tag = 1ULL;
    sub_140216170(&dst->tag, &src->tag);
    dst->ext0 = src->ext0;
    dst->ext1 = src->ext1;
    dst->vtbl = g_upc_evVtblC;
    return dst;
}

// 0x141F9E8B0 (112B) - sub_141F9E8B0
UpcStrPair* sub_141F9E8B0(const UpcStrPair* src, UpcStrPair* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    *reinterpret_cast<void**>(dst) = g_upc_baseVtbl;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(dst) + 8) =
        *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(src) + 8);
    sub_140200210(reinterpret_cast<uint8_t*>(dst) + 0x10,
                  *reinterpret_cast<const char* const*>(reinterpret_cast<const uint8_t*>(src) + 0x10),
                  *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(src) + 0x18));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(dst) + 0x38) =
        *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(src) + 0x38);
    sub_1403A0F70(reinterpret_cast<uint8_t*>(dst) + 0x40, reinterpret_cast<const uint8_t*>(src) + 0x40);
    *reinterpret_cast<void**>(dst) = g_upc_evVtblD;
    return dst;
}

// 0x141636C00 (111B) - sub_141636C00
uint8_t sub_141636C00(int32_t expected) {
    auto* rec = static_cast<const UpcItemRec*>(sub_1416E6260(sub_1416E5CC0(0U), 0U));
    int32_t id = rec != nullptr ? static_cast<int32_t>(rec->id) : 0;
    uint32_t handle = 0;
    uint8_t* entry = sub_1408638B0(g_upc_mapDb, id, 0, &handle);
    if (entry == nullptr) {
        return expected == 0 ? 1 : 0;
    }
    return (static_cast<int32_t>(sub_140711490(entry + 0x0C)) + 1) == expected ? 1 : 0;
}

// 0x141686AD0 (111B) - sub_141686AD0
uint8_t sub_141686AD0(void* owner, const void* guid, int32_t key, uint32_t slot) {
    uint8_t* base = sub_141684AD0(owner, guid);
    if (base == nullptr) {
        return 0;
    }
    auto* root = reinterpret_cast<UpcTreeNode*>(base + (static_cast<size_t>(slot) * 5U + 0x27U) * 8U);
    UpcTreeNode* cur = root->root;
    UpcTreeNode* best = root;
    while (cur != nullptr) {
        if (cur->key < key) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    return (best != root && key >= best->key) ? 1 : 0;
}

// 0x1416B44E0 (111B) - sub_1416B44E0
void* sub_1416B44E0(const UpcMemberList* list, const UpcGuid* guid, uint32_t* outIdx) {
    for (uint32_t i = 0; i < list->countB && i < 4U; ++i) {
        auto* entry = static_cast<UpcMemberEntry*>(list->slots[i]);
        if (entry != nullptr && entry->guid.low == guid->low && entry->guid.high == guid->high) {
            if (outIdx != nullptr) {
                *outIdx = i;
            }
            return entry;
        }
    }
    return nullptr;
}

// 0x1416B7F50 (111B) - sub_1416B7F50
void sub_1416B7F50(UpcArray19C* obj, uint32_t idx, uint32_t value) {
    uint32_t a = sub_1415DC850(1U);
    uint32_t b = sub_1415DC850(0U);
    obj->values[idx] = value;
    sub_141365A20();
    sub_1415D69F0(sub_1415DC7F0(), a, b);
}

// 0x1417200F0 (111B) - sub_1417200F0
void sub_1417200F0(UpcModelPair* obj) {
    obj->flags &= static_cast<uint8_t>(~0x40U);
    obj->state = 0;
    if (obj->subB != nullptr) {
        sub_14131A730(obj->subB, 1U, 0U);
        sub_141317C30(obj->subB);
        obj->subB = nullptr;
    }
    if (obj->subA != nullptr) {
        sub_141317DF0(obj->subA);
        sub_141310C70(obj->subA);
        obj->subA = nullptr;
        sub_141721E90(obj);
    }
}

// 0x1417CDC60 (111B) - sub_1417CDC60
uint32_t sub_1417CDC60() {
    uint32_t total = 0;
    auto* const* arr = reinterpret_cast<UpcFactionPtr* const*>(g_upc_factionArr);
    for (uint32_t i = 0; i < g_upc_factionDbCount; ++i) {
        uint32_t handle = 0;
        uint8_t* rec = sub_1408638B0(g_upc_factionDb, static_cast<int32_t>(arr[i]->id), 0, &handle);
        if (rec != nullptr && (sub_1417CB170(rec + 0x28) & 1U) != 0U) {
            ++total;
        }
    }
    return total;
}

// 0x1417EC3C0 (111B) - sub_1417EC3C0
uint8_t* sub_1417EC3C0(uint8_t* out) {
    if (g_upc_bgHasSel == 0) {
        out[0x10] = 0;
        return out;
    }
    uint32_t outPair[2]{};
    sub_1418E5400(g_upc_bgCache, outPair, g_upc_bgSelId);
    if (static_cast<uint8_t>(outPair[1]) == 0) {
        out[0x10] = 0;
        return out;
    }
    sub_1418DD830(g_upc_bgMgr, out, outPair[0], g_upc_bgSelId);
    return out;
}

// 0x1418B1250 (111B) - sub_1418B1250
int32_t sub_1418B1250(void* L) {
    const char* err = nullptr;
    auto* obj = static_cast<const UpcAlertVal*>(sub_140963720(&err, L, sub_1418B2570(), 1U, 0, 0));
    if (err != nullptr) {
        sub_140591520(L, err);
        obj = nullptr;
    }
    sub_14058FBF0(L, static_cast<double>(obj->val360));
    return 1;
}

// 0x1418B1420 (111B) - sub_1418B1420
int32_t sub_1418B1420(void* L) {
    const char* err = nullptr;
    auto* obj = static_cast<const UpcAlertVal*>(sub_140963720(&err, L, sub_1418B2570(), 1U, 0, 0));
    if (err != nullptr) {
        sub_140591520(L, err);
        obj = nullptr;
    }
    sub_14058FBF0(L, static_cast<double>(obj->val314));
    return 1;
}

// 0x141901B00 (111B) - sub_141901B00
uint32_t sub_141901B00(uint32_t ts) {
    uint32_t dateA[8]{};
    uint32_t dateB[8]{};
    sub_141C459E0(dateA);
    sub_141C46AB0(ts, dateA);
    sub_141C459E0(dateB);
    dateB[3] = dateA[3];
    dateB[4] = dateA[4];
    dateB[5] = dateA[5];
    uint32_t outTs = 0;
    sub_141C46E00(&outTs, dateB);
    return outTs;
}

// 0x141651790 (110B) - sub_141651790
uint32_t sub_141651790(uint32_t fallbackId, const char* text) {
    const char* found = sub_14050EE10(text, g_upc_digits);
    uint32_t val = 0;
    if (found != nullptr) {
        uint32_t base = (found[0] == '0' && ((found[1] - 'X') & 0xDF) == 0) ? 16U : 10U;
        val = sub_140527D54(found, nullptr, base);
    }
    return val != 0U ? val : sub_142374E90(fallbackId);
}

// 0x1416E1320 (110B) - sub_1416E1320
uint32_t sub_1416E1320() {
    auto* player = static_cast<const UpcPlayerObj*>(sub_141268AF0());
    uint32_t val = reinterpret_cast<const UpcPlayerSub21AC*>(player->sub)->val;
    if (val != 0U) {
        return val;
    }
    if (g_upc_zoneIdx < g_upc_zoneCount) {
        uint32_t zval = reinterpret_cast<const UpcZoneEntry*>(g_upc_zoneArr)[g_upc_zoneIdx].val;
        if (zval != 0U) {
            return zval;
        }
    }
    uint32_t handle = 0;
    const auto* rec = reinterpret_cast<const UpcClassRec*>(sub_1408638B0(g_upc_classDb, player->inner->classIdx, 0, &handle));
    return rec->val;
}

// 0x141749E50 (110B) - sub_141749E50
void* sub_141749E50(UpcFilterObj* obj) {
    obj->vtbl = g_upc_filterVtbl;
    obj->flags = 0;
    obj->str.ptr = obj->str.inlineBuf;
    obj->str.len = 0;
    obj->str.cap = static_cast<uint64_t>(0x8000000000000040ULL);
    sub_140BD03E0(&obj->str, 0);
    obj->vtbl = g_upc_filterVtbl;
    std::memset(obj->tail, 0, sizeof(obj->tail));
    return obj;
}

// 0x1417D5580 (110B) - sub_1417D5580
int32_t sub_1417D5580(void* L) {
    uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1))) - 1U;
    uint32_t count = 0;
    if (idx < g_upc_specCount && sub_1417D6230(g_upc_specMode, idx)) {
        count = *reinterpret_cast<const uint32_t*>(g_upc_specArr + static_cast<size_t>(idx) * 0x28U + 0x20U) - 1U;
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x141956100 (110B) - sub_141956100
int32_t sub_141956100(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_upc_usageFlipYaw);
        return 0;
    }
    float deg = static_cast<float>(sub_1405909C0(L, 1));
    auto* yaw = reinterpret_cast<float*>(static_cast<uint8_t*>(sub_141BA0AD0()) + 0x148);
    *yaw += deg * 0.017453292f;
    return 0;
}

// 0x14195EE00 (110B) - sub_14195EE00
uint8_t sub_14195EE00(const UpcCamObj* cam) {
    if (reinterpret_cast<const UpcCamCfg*>(g_upc_camCfg)->enabled == 0) {
        return 0;
    }
    uint32_t mode = cam->mode - 1U;
    if (mode > 4U) {
        return 0;
    }
    float val = cam->val;
    if ((val < 0.0f ? -val : val) < 2.3841858e-7f) {
        return 0;
    }
    const auto* a = static_cast<const UpcGuid*>(sub_1409C5650(g_upc_targetMgr));
    const auto* b = static_cast<const UpcGuid*>(sub_141268770());
    return (a->low != b->low || a->high != b->high) ? 1 : 0;
}

// 0x141F9EBF0 (110B) - sub_141F9EBF0
UpcEventStrPair* sub_141F9EBF0(const UpcEventStrPair* src, UpcEventStrPair* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_upc_baseVtbl;
    dst->id = src->id;
    sub_140200210(&dst->s0, src->s0, src->l0);
    sub_140200210(&dst->s1, src->s1, src->l1);
    dst->vtbl = g_upc_evVtblE;
    return dst;
}

// 0x141F9F0A0 (110B) - sub_141F9F0A0
UpcEventStrPair* sub_141F9F0A0(const UpcEventStrPair* src, UpcEventStrPair* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_upc_baseVtbl;
    dst->id = src->id;
    sub_140200210(&dst->s0, src->s0, src->l0);
    sub_140200210(&dst->s1, src->s1, src->l1);
    dst->vtbl = g_upc_evVtblF;
    return dst;
}

// 0x141FDB0E0 (110B) - sub_141FDB0E0
void sub_141FDB0E0(void* ctx) {
    if (ctx == nullptr) {
        ctx = g_upc_canvasRoot;
    }
    sub_141FFDB30(ctx);
    if (g_upc_canvasRoot == ctx) {
        g_upc_canvasRoot = nullptr;
    }
    if (ctx != nullptr) {
        sub_141FCE110(ctx);
        if (g_upc_canvasRoot != nullptr) {
            --reinterpret_cast<UpcCanvasRoot*>(g_upc_canvasRoot)->refCount;
        }
        g_upc_canvasFree(ctx, g_upc_canvasAlloc);
    }
}

// 0x1415D77A0 (109B) - sub_1415D77A0
void sub_1415D77A0(const UpcNamedRec* rec) {
    uint32_t handle = 0;
    uint8_t* entry = sub_1408638B0(g_upc_spellNameDb, static_cast<int32_t>(rec->id), 0, &handle);
    const char* name = nullptr;
    if (entry != nullptr) {
        int32_t off = *reinterpret_cast<const int32_t*>(entry);
        name = off != 0 ? reinterpret_cast<const char*>(entry + off) : g_upc_emptyStr2;
    }
    sub_141099C30(rec->id, name != nullptr ? name : g_upc_emptyStr2, rec->a, rec->b);
    sub_141282A20(const_cast<UpcNamedRec*>(rec), name);
}

// 0x141619B50 (109B) - sub_141619B50
uint8_t sub_141619B50(const char* name, uint32_t* outId) {
    const auto* rows = reinterpret_cast<const UpcChatColorRow*>(g_upc_chatColors);
    for (uint32_t i = 0; i < 0x10U; ++i) {
        if (sub_14050EC84(rows[i].name, name) == 0) {
            *outId = rows[i].id;
            return 1;
        }
    }
    return 0;
}

// 0x1417A56F0 (109B) - sub_1417A56F0
int32_t sub_1417A56F0(void* L) {
    auto* unit = static_cast<const UpcPlayerObj*>(sub_141484770(g_upc_merchantGuid, 8U, g_upc_merchantFile, 0x6EU));
    uint32_t active = (unit != nullptr && ((unit->inner->flags >> 12) & 1U) != 0U) ? 1U : 0U;
    sub_14058F940(L, active);
    return 1;
}

// 0x1417AA3F0 (109B) - sub_1417AA3F0
int32_t sub_1417AA3F0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, g_upc_usageInvAlert);
        return 0;
    }
    uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1))) - 1U;
    int32_t status = idx < 12U ? *reinterpret_cast<const int32_t*>(g_upc_invAlerts + static_cast<size_t>(idx) * 8U) : 0;
    sub_14058FBF0(L, static_cast<double>(status));
    return 1;
}

// 0x1417B9750 (109B) - sub_1417B9750
int32_t sub_1417B9750(uint32_t lookupId, uint32_t kind, uint32_t value) {
    struct Item {
        uint8_t pad0[4];
        uint8_t kind;
        int8_t res;
        uint16_t pad1;
        uint32_t val;
        uint8_t tail[0x12C];
    };
    struct Vec {
        Item* end;
        Item* begin;
    } vec{};
    sub_1417B59D0(&vec, lookupId);
    for (Item* it = vec.begin; it != vec.end; ++it) {
        if (it->kind == kind && it->val == value) {
            return it->res;
        }
    }
    return -1;
}

// 0x141848F00 (109B) - sub_141848F00
void sub_141848F00() {
    std::memset(g_upc_guildGuid, 0, 16);
    g_upc_guildInitByte = 0;
    g_upc_guildFlags = 0;
    if (g_upc_guildArr != nullptr) {
        sub_14020B190(g_upc_guildArr, g_upc_fixedIntType, -2, 0);
    }
    g_upc_guildArrCap = 0;
    g_upc_guildArrCount = 0;
    g_upc_guildArr = nullptr;
    sub_14020A400(g_upc_guildExtra);
    g_upc_guildExtra = nullptr;
}

// 0x14184A090 (109B) - sub_14184A090
void sub_14184A090(uint32_t* outA, uint32_t* outB, uint32_t* outC) {
    auto* cvar = static_cast<const UpcCvarStr*>(sub_1406CCF60(g_upc_cvarLfg));
    if (cvar != nullptr) {
        uint32_t val = static_cast<uint32_t>(cvar->value);
        *outA = val & 0x1FU;
        *outB = (val >> 5) & 3U;
        *outC = (val >> 7) & 7U;
        return;
    }
    *outA = 1U;
    *outB = 1U;
    *outC = 4U;
}

// 0x1418DA310 (109B) - sub_1418DA310
int32_t sub_1418DA310(void* L) {
    const auto* vec = reinterpret_cast<const float*>(static_cast<const uint8_t*>(sub_1418DBC10(L, 0U)) + 0x430);
    sub_14058FBF0(L, static_cast<double>(vec[0]));
    sub_14058FBF0(L, static_cast<double>(vec[1]));
    sub_14058FBF0(L, static_cast<double>(vec[2]));
    return 3;
}

// 0x1418DA450 (109B) - sub_1418DA450
int32_t sub_1418DA450(void* L) {
    const auto* vec = reinterpret_cast<const float*>(static_cast<const uint8_t*>(sub_1418DBC10(L, 0U)) + 0x43C);
    sub_14058FBF0(L, static_cast<double>(vec[0]));
    sub_14058FBF0(L, static_cast<double>(vec[1]));
    sub_14058FBF0(L, static_cast<double>(vec[2]));
    return 3;
}

// 0x1418F9660 (109B) - sub_1418F9660
uint8_t* sub_1418F9660(UpcClearE0* obj) {
    obj->ownerId = 0;
    obj->stateFlag = 0;
    std::memset(obj->bufA, 0, sizeof(obj->bufA));
    obj->tailWord = 0;
    std::memset(obj->bufB, 0, sizeof(obj->bufB));
    obj->modeTag = 4;
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x1419185A0 (109B) - sub_1419185A0
void sub_1419185A0() {
    sub_14051D3D0(g_upc_sortArr, g_upc_sortCount, 0xE0U, reinterpret_cast<void*>(sub_141915920));
    g_upc_sortVisible = 0U;
    for (uint32_t i = 0; i < g_upc_sortCount; ++i) {
        if (g_upc_sortArr[static_cast<size_t>(i) * 0xE0U + 0xD8U] != 0) {
            break;
        }
        ++g_upc_sortVisible;
    }
}

// 0x141954450 (109B) - sub_141954450
void sub_141954450(uint8_t enable) {
    if (g_upc_cvarVoice == nullptr) {
        return;
    }
    const char* val = enable != 0 ? g_upc_oneStr : g_upc_emptyStr;
    sub_1406CE260(g_upc_cvarVoice, val, 1, 0, 0, 1);
    if (enable == 0 && g_upc_cvarPort != nullptr) {
        sub_1406CE1F0(g_upc_cvarPort, 0x2C8AU, 1, 0, 0, 0);
    }
}

// 0x141FC0BF0 (109B) - sub_141FC0BF0
void sub_141FC0BF0(UpcCertArr* arr) {
    uint8_t* end = arr->data + arr->count * 0x2A0U;
    for (uint8_t* cur = arr->data; cur != end; cur += 0x2A0U) {
        sub_141FA7B60(cur);
    }
    if (arr->cap >= 0) {
        sub_14020B190(arr->data, g_upc_certType, -6, 0);
        arr->data = nullptr;
    }
}

// 0x1415CCA60 (108B) - sub_1415CCA60
int32_t sub_1415CCA60(void* L) {
    const auto* cur = static_cast<const UpcGuid*>(sub_1409C5650(g_upc_targetMgr));
    uint64_t high = cur->high;
    UpcGuid zero{};
    sub_1409C6360(g_upc_targetMgr, &zero, 3U);
    sub_14058F940(L, static_cast<uint8_t>(high >> 58) != 0 ? 1U : 0U);
    return 1;
}

// 0x1416D4610 (108B) - sub_1416D4610
void sub_1416D4610(const UpcBgInit* init) {
    g_upc_bgEndA = init->flagB;
    g_upc_bgEndB = init->flagA;
    if (init->timer != nullptr) {
        int64_t base = static_cast<int64_t>(sub_1402B8B90(init->timer));
        g_upc_bgTimeBase = base;
        if (init->duration != 0) {
            int64_t elapsed = 0;
            if (base > 0) {
                int64_t now = static_cast<int64_t>(sub_1411CE3C0());
                if (now > base) {
                    elapsed = now - base;
                }
            }
            g_upc_bgDuration = init->duration >= elapsed ? init->duration : elapsed;
        }
    }
}

// 0x1418059A0 (108B) - sub_1418059A0
int32_t sub_1418059A0(void* L) {
    int32_t found = -1;
    if (g_upc_curTabId != 0U) {
        for (uint32_t i = 0; i < g_upc_tabCount; ++i) {
            if (*reinterpret_cast<const uint32_t*>(g_upc_tabArr + static_cast<size_t>(i) * 0x14U) == g_upc_curTabId) {
                found = static_cast<int32_t>(i);
                break;
            }
        }
    }
    sub_14058FBF0(L, static_cast<double>(found + 1));
    return 1;
}

// 0x1418169B0 (108B) - sub_1418169B0
void sub_1418169B0(void* state, uint8_t flag) {
    if (sub_141268AF0() == nullptr) {
        return;
    }
    uint8_t scratch[7 * 0x0C]{};
    sub_141816640(state, scratch, sub_1411CE3D0(), flag);
    sub_14165B2D0();
}

// 0x1418487D0 (108B) - sub_1418487D0
void sub_1418487D0(UpcGuidItem* item, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr == 2) {
        const UpcGuid* a = &item->guid;
        const auto* b = reinterpret_cast<const UpcGuid*>(g_upc_guildGuid);
        if (a->low == b->low && a->high == b->high) {
            sub_141849250(const_cast<UpcGuid*>(a), 1U);
        }
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1418FD950 (108B) - sub_1418FD950
void sub_1418FD950(const UpcVoiceItem* item) {
    if (item == nullptr || g_upc_voiceNotified != 0) {
        return;
    }
    struct Pkt {
        uint8_t hdr[0x20];
        UpcGuid guid;
        void* ctx;
        uint64_t zero;
        void* id;
    } pkt{};
    sub_140A54B70(&pkt);
    UpcGuid tmp{};
    pkt.guid = *static_cast<const UpcGuid*>(sub_141949B00(&tmp));
    pkt.ctx = item->ctx;
    pkt.zero = 0;
    pkt.id = item->id;
    sub_1409BC2D0(&pkt);
    g_upc_voiceNotified = 1;
}

// 0x141914610 (108B) - sub_141914610
int32_t sub_141914610(const UpcGuid* guid) {
    uint32_t limit = g_upc_listUseAlt != 0U ? g_upc_listCountA : g_upc_listCountB;
    const auto* const* arr = reinterpret_cast<const UpcGuid* const*>(g_upc_listArr);
    for (uint32_t i = 0; i < limit; ++i) {
        if (i < g_upc_listCountA && arr[i] != nullptr &&
            arr[i]->low == guid->low && arr[i]->high == guid->high) {
            return static_cast<int32_t>(i);
        }
    }
    return -1;
}

// 0x14193F620 (108B) - sub_14193F620
void sub_14193F620(UpcIdListObj* obj, const uint32_t* idPtr) {
    if (!sub_141938B00(obj) || obj->flag == 0 || *idPtr == 0U) {
        return;
    }
    const UpcIdEntry* cur = obj->entries;
    const UpcIdEntry* end = cur + obj->count;
    for (; cur != end; ++cur) {
        if (cur->id == *idPtr) {
            sub_1419401B0(obj);
            return;
        }
    }
}

// 0x141955B40 (108B) - sub_141955B40
int32_t sub_141955B40(void* L) {
    uint32_t mode = g_upc_camYawMode;
    float amount = sub_14058F500(L, 1) ? static_cast<float>(sub_1405909C0(L, 1)) : 1.0f;
    sub_141966850(sub_141BA0AD0(), amount, mode, 0.0f);
    return 0;
}

// 0x141F9C420 (108B) - sub_141F9C420
uint8_t* sub_141F9C420(UpcDualBuf* obj, uint32_t flags) {
    if (obj->capB >= 0) {
        sub_14020B190(obj->ptrB, g_upc_strTagD, -6, 0);
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->ptrA, g_upc_strTagD, -6, 0);
    }
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x60U);
    }
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x141F9C520 (108B) - sub_141F9C520
uint8_t* sub_141F9C520(UpcDualBuf* obj, uint32_t flags) {
    if (obj->capB >= 0) {
        sub_14020B190(obj->ptrB, g_upc_strTagD, -6, 0);
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->ptrA, g_upc_strTagD, -6, 0);
    }
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x68U);
    }
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x141FE01C0 (108B) - sub_141FE01C0
void sub_141FE01C0(UpcWidgetFrame* frame, void* target) {
    auto* root = reinterpret_cast<UpcCanvasRoot*>(g_upc_canvasRoot);
    sub_141FFE470(target);
    root->dragging = target;
    root->dragOffX = root->cursorX - frame->x;
    root->dragOffY = root->cursorY - frame->y;
    frame->flags &= static_cast<uint8_t>(~0x40U);
}

// 0x1416516B0 (107B) - sub_1416516B0
void sub_1416516B0(uint32_t spellId, uint32_t overrideId, uint8_t flag, void* ctx, uint32_t extra) {
    if (overrideId != 0U && sub_14110E200(overrideId, flag) != 0U) {
        return;
    }
    uint32_t resolved = sub_1410F1500(spellId, ctx);
    uint32_t target = sub_1408864C0(g_upc_overrideDb, resolved) != 0 ? resolved : spellId;
    sub_14110E250(target, extra, flag);
}

// 0x1416A5EC0 (107B) - sub_1416A5EC0
UpcNameTagDst* sub_1416A5EC0(void*, UpcNameTagDst* dst, uint32_t mode, void* strOut) {
    if (g_upc_nameTagMode != mode || g_upc_nameSrcLen == 0) {
        dst->valid = 0;
        return dst;
    }
    sub_140200320(strOut, reinterpret_cast<const char*>(g_upc_nameSrcStr), g_upc_nameSrcLen);
    dst->valid = g_upc_nameTagByte;
    if (g_upc_nameTagByte != 0) {
        sub_1416A1830(dst, g_upc_nameTagGuid);
    }
    return dst;
}

// 0x1416B4470 (107B) - sub_1416B4470
void* sub_1416B4470(const UpcMemberList* list, const UpcGuid* guid, uint32_t* outIdx) {
    for (uint32_t i = 0; i < list->countA && i < 0x28U; ++i) {
        auto* entry = static_cast<UpcMemberEntry*>(list->slots[i]);
        if (entry != nullptr && entry->guid.low == guid->low && entry->guid.high == guid->high) {
            if (outIdx != nullptr) {
                *outIdx = i;
            }
            return entry;
        }
    }
    return nullptr;
}

// 0x1416FF3A0 (107B) - sub_1416FF3A0
void sub_1416FF3A0(uint8_t mask, uint8_t enable) {
    uint8_t prev = g_upc_stealthFlag;
    uint8_t next = enable != 0 ? static_cast<uint8_t>(prev | mask) : static_cast<uint8_t>(prev & ~mask);
    g_upc_stealthFlag = next;
    if ((prev != 0) == (next != 0)) {
        return;
    }
    if (next != 0) {
        sub_1408B8E30(1);
        sub_1408B8F80(0x5DCU, 0U);
    } else if (sub_1408B8A80()) {
        sub_1408B8FE0(0x3E8U);
    }
}

// 0x141760C00 (107B) - sub_141760C00
void sub_141760C00(UpcTreeRec* rec) {
    uint8_t* end = rec->data + rec->count * 0x28U;
    for (uint8_t* cur = rec->data; cur != end; cur += 0x28U) {
        sub_141760C00(reinterpret_cast<UpcTreeRec*>(cur));
    }
    if (rec->cap >= 0) {
        sub_14020B190(rec->data, g_upc_criteriaType, -6, 0);
        rec->data = nullptr;
    }
}

// 0x14191DCF0 (107B) - sub_14191DCF0
void sub_14191DCF0(UpcDtorObj* obj) {
    sub_14191DBE0(obj->subC);
    sub_141DD8070(obj->subB);
    if (obj->capB >= 0) {
        sub_14020B190(obj->ptrB, g_upc_strTagD, -6, 0);
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->ptrA, g_upc_strTagD, -6, 0);
    }
    sub_141DD8BA0(obj->subA);
}

// 0x141966790 (107B) - sub_141966790
uint8_t sub_141966790(const char* text, float minVal, float maxVal) {
    float val = sub_14020CB30(text);
    if (val >= minVal && val <= maxVal) {
        return 1;
    }
    sub_1406CEE20(0U, g_upc_camRangeFmt, static_cast<double>(minVal), static_cast<double>(maxVal));
    return 0;
}

// 0x1419EDF60 (107B) - sub_1419EDF60
void sub_1419EDF60(UpcHeapItem* begin, UpcHeapItem* end) {
    ptrdiff_t n = end - begin;
    if (n < 2) {
        return;
    }
    UpcHeapItem val = end[-1];
    ptrdiff_t hole = n - 1;
    while (hole > 0) {
        ptrdiff_t parent = (hole - 1) / 2;
        if (begin[parent].hi <= val.hi) {
            break;
        }
        begin[hole] = begin[parent];
        hole = parent;
    }
    begin[hole] = val;
}

// 0x141F9C980 (107B) - sub_141F9C980
void sub_141F9C980(UpcCertReq2* req) {
    UpcStrBuf out{};
    void* res = sub_141FB8930(req->owner + 0x680, &out, req->argA, req->code, 1, req->argB);
    sub_141FA4460(req->owner, res);
    if (out.cap >= 0) {
        sub_14020B190(out.data, g_upc_strTagD, -6, 0);
    }
}

// 0x1415D7A70 (106B) - sub_1415D7A70
void sub_1415D7A70(const UpcSoundEvent* ev) {
    if (ev->count <= 0) {
        sub_1415D7AE0(ev->id, &ev->guid);
        return;
    }
    struct Payload {
        void* tag;
        uint32_t id;
        uint32_t pad0;
        UpcGuid guid;
    } payload{ g_upc_uiSoundTag, ev->id, 0, ev->guid };
    sub_14125FBF0(g_upc_uiSoundDb, static_cast<uint32_t>(ev->count), &payload, 0U, 0U);
}

// 0x141627400 (106B) - sub_141627400
void* sub_141627400(void* ctx, uint32_t id) {
    if ((g_upc_actionFlags & 0x2000003U) != 0U) {
        return nullptr;
    }
    void* player = sub_141268AF0();
    if (player != nullptr && sub_14124973C(player)) {
        return nullptr;
    }
    void* res = sub_1416275D0(ctx, id, 1U);
    return res != nullptr ? res : sub_1416275D0(ctx, id, 0U);
}

// 0x141674810 (106B) - sub_141674810
uint8_t* sub_141674810(uint8_t* out, int32_t id) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_upc_lootDb, id, 0, &handle);
    if (rec != nullptr && sub_14166ECC0(rec)) {
        out[0] = static_cast<uint8_t>((sub_1412AF680(rec + 8) >> 11) & 1U);
        out[1] = 1;
        return out;
    }
    out[1] = 0;
    return out;
}

// 0x1416C1B50 (106B) - sub_1416C1B50
void sub_1416C1B50() {
    auto* focus = reinterpret_cast<UpcGuid*>(g_upc_focusGuid);
    if (focus->low != 0ULL || focus->high != 0ULL) {
        const auto* check = reinterpret_cast<const UpcGuid*>(g_upc_focusCheck);
        if (static_cast<uint8_t>(check->high >> 58) == 0) {
            UpcGuid copy = *focus;
            sub_1415D7CE0(&copy, 0U);
        }
        *focus = UpcGuid{};
        g_upc_focusArgA = 0U;
        g_upc_focusArgB = 0U;
        sub_141099F90();
    }
    sub_1416C19D0();
}

// 0x1416DD330 (106B) - sub_1416DD330
void sub_1416DD330() {
    if (sub_141268AF0() == nullptr) {
        return;
    }
    uint8_t pkt[0x30]{};
    sub_140A7F680(pkt, 0x20U);
    sub_1402BCD10(pkt);
    if (g_upc_questList != nullptr) {
        sub_14020B190(g_upc_questList, g_upc_fixedIntType, -2, 0);
    }
    g_upc_selectedQuest = 0x20U;
    g_upc_questCount = 0U;
    g_upc_questState = 0U;
    g_upc_questList = nullptr;
}

// 0x1417738C0 (106B) - sub_1417738C0
uint32_t sub_1417738C0(const UpcItemCount* item) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_upc_itemInfoDb, item->id, 0, &handle);
    if (rec == nullptr) {
        return 0U;
    }
    if (sub_1407C6A70(rec, 0x40000U)) {
        return item->count;
    }
    return sub_141630D80(rec + 8);
}

// 0x1417A6390 (106B) - sub_1417A6390
void sub_1417A6390(UpcPairU32* begin, UpcPairU32* end) {
    for (UpcPairU32* cur = begin + 1; cur < end; ++cur) {
        UpcPairU32 val = *cur;
        UpcPairU32* pos = cur;
        while (pos != begin && (val.a < pos[-1].a || (val.a == pos[-1].a && val.b < pos[-1].b))) {
            *pos = pos[-1];
            --pos;
        }
        *pos = val;
    }
}

// 0x1417AF8D0 (106B) - sub_1417AF8D0
int32_t sub_1417AF8D0(void* L) {
    uint32_t id = 0;
    if (sub_14058F500(L, 1)) {
        int32_t idx = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
        if (idx >= 0 && idx < static_cast<int32_t>(g_upc_chanCount)) {
            const auto* entries = reinterpret_cast<const UpcChanEntry*>(g_upc_chanEntries);
            if ((entries[idx].flags & 1U) == 0U) {
                id = entries[idx].id;
            }
        }
    } else {
        id = g_upc_activeChan;
    }
    if (id != 0U) {
        sub_1417C48F0(id);
    }
    return 0;
}
