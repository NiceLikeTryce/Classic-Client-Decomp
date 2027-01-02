#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_141268AF0();                                                                                 // 0x141268AF0
void* sub_14081CBA0(uint32_t a, uint32_t b);                                                           // 0x14081CBA0
void sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                      // 0x14020C530
void sub_1415D5400(uint32_t a, const char* msg, uint32_t flag);                                        // 0x1415D5400
void sub_1406D28C0(uint32_t level, const char* msg);                                                   // 0x1406D28C0
void sub_1417BA500(void* player, uint32_t a, uint32_t b, void* c);                                     // 0x1417BA500
void sub_1417BA790(void* player, uint32_t a, uint32_t b, void* c);                                     // 0x1417BA790
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638B0
uint16_t sub_141605810(void* field);                                                                   // 0x141605810
uint32_t sub_1417CDF50(uint32_t id);                                                                   // 0x1417CDF50
void sub_14166D2C0(void* sub);                                                                         // 0x14166D2C0
void sub_1417DAB10(void* sub);                                                                         // 0x1417DAB10
void sub_1417DACA0(void* obj);                                                                         // 0x1417DACA0
void sub_14020A260(void* ptr, size_t size);                                                            // 0x14020A260
void* sub_1423759E0(uint32_t id);                                                                      // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                   // 0x142375980
void sub_1418235A0(void* sub);                                                                         // 0x1418235A0
void sub_1418237B0(void* obj);                                                                         // 0x1418237B0
void sub_1417F9FB0(const char** cursor, uint32_t* outVal);                                             // 0x1417F9FB0
const char* sub_141635E40(uint32_t id);                                                                // 0x141635E40
void sub_14020B810(char* dst, uint64_t cap, const char* fmt, ...);                                     // 0x14020B810
bool sub_1419308C0(void* node, const void* a, void* b, void* c);                                       // 0x1419308C0
void sub_141098C30(void* a, void* b, const void* c);                                                   // 0x141098C30
void sub_141956170(char* dst, const char* fmt, double val);                                            // 0x141956170
void sub_1406CE260(void* cvar, const char* val, uint8_t a, uint32_t b, uint8_t c, uint8_t d);          // 0x1406CE260
void sub_1404FF230(void* dst, const void* src, size_t size);                                           // 0x1404FF230
void sub_141F8BFB0(void* arr);                                                                         // 0x141F8BFB0
void sub_141F91F30(void* slot, void* val);                                                             // 0x141F91F30
void sub_140200210(void* dstStr, const char* src, uint64_t len);                                       // 0x140200210
void sub_1402BD2B0(uint32_t id, void* cb, uint64_t mask);                                              // 0x1402BD2B0
void sub_141696340();                                                                                  // 0x141696340
void sub_14058F940(void* L, uint32_t val);                                                             // 0x14058F940
void sub_14058FBF0(void* L, double val);                                                               // 0x14058FBF0
void* sub_1409BC490(void* cache, const void* guid, void* a3, uint64_t a4);                             // 0x1409BC490
const char* sub_1409BC3A0(void* info, char* dst, uint32_t cap, uint32_t flag);                         // 0x1409BC3A0
void sub_1415D8E00(uint32_t errorCode, const char* text);                                              // 0x1415D8E00
int32_t sub_14058F500(void* L, int32_t idx);                                                           // 0x14058F500
void sub_140591520(void* L, const char* fmt, ...);                                                     // 0x140591520
double sub_1405909C0(void* L, int32_t idx);                                                            // 0x1405909C0
void sub_1416FDFB0(int32_t slot, uint32_t zero);                                                       // 0x1416FDFB0
void sub_1406D4E50(uint32_t value);                                                                    // 0x1406D4E50
void sub_1407E4C60(void* rec);                                                                         // 0x1407E4C60
void sub_141768980(uint32_t id);                                                                       // 0x141768980
void sub_1407E4E60(void* rec);                                                                         // 0x1407E4E60
void sub_1418E7EC0(void* mgr, uint8_t* outPair, void* ctx);                                            // 0x1418E7EC0
void sub_1418E8890(void* mgr, void* ctx, uint8_t val);                                                 // 0x1418E8890
float sub_141295920(void* obj);                                                                        // 0x141295920
void sub_1404E1330(void* crit);                                                                        // 0x1404E1330
void sub_140382540(void* dst, const void* src);                                                        // 0x140382540
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020B190
void sub_141098FF0(const uint16_t* arg);                                                               // 0x141098FF0
void sub_141099000();                                                                                  // 0x141099000
void sub_141099010();                                                                                  // 0x141099010
void sub_141099020();                                                                                  // 0x141099020
void sub_14109B420();                                                                                  // 0x14109B420
void sub_1415D7CE0(const void* guid, uint32_t flag);                                                   // 0x1415D7CE0
uint32_t sub_1417E3C00(void* sub);                                                                     // 0x1417E3C00
uint8_t sub_1417E24A0(void* rec);                                                                      // 0x1417E24A0
void sub_1418DE3E0(uint32_t zero, uint8_t mode);                                                       // 0x1418DE3E0
void sub_1418E0070(void* mgr);                                                                         // 0x1418E0070
uint8_t sub_1418DE330();                                                                               // 0x1418DE330
void sub_1418DE320();                                                                                  // 0x1418DE320
bool sub_141948C80(void* mgr, const void* data);                                                       // 0x141948C80
void sub_141758D70();                                                                                  // 0x141758D70
void sub_14190E5E0(void* obj);                                                                         // 0x14190E5E0
void sub_14184A100(uint8_t flag);                                                                      // 0x14184A100
uint8_t sub_1417AB840(const void* field);                                                              // 0x1417AB840
int32_t sub_141238400(void* player);                                                                   // 0x141238400
int32_t sub_140205390(const char* s, int32_t* outStep);                                                // 0x140205390
void sub_14167AE00(void* begin, void* end, uint8_t flag);                                              // 0x14167AE00
bool sub_1416D99E0(void* obj);                                                                         // 0x1416D99E0
void sub_1415DD770(void* out, uint8_t code);                                                           // 0x1415DD770
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
void sub_1418E0110(void* mgr, uint8_t flag, void* a, void* b);                                         // 0x1418E0110
bool sub_141948B30(void* mgr, uint32_t val);                                                           // 0x141948B30
void sub_141A26850(void* owner, void* unit, void* sub);                                                // 0x141A26850
void sub_141A27AB0(void* target, const void* a, uint8_t b, const void* c, uint8_t d);                  // 0x141A27AB0
uint32_t sub_141650420(uint32_t a, uint32_t b, uint32_t c, uint32_t d);                                // 0x141650420
uint32_t sub_141246658(void* player);                                                                  // 0x141246658
bool sub_1410C38A0(uint32_t id, uint32_t val, const void* ctx);                                        // 0x1410C38A0
void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp);                          // 0x14051D3D0
void sub_14109B980();                                                                                  // 0x14109B980
void sub_141657380();                                                                                  // 0x141657380
void sub_1418C1FF0();                                                                                  // 0x1418C1FF0
void sub_1416BCBA0(bool fireCallbacks);                                                                // 0x1416BCBA0
void sub_1416BFD00(void* slots, uint32_t zero);                                                        // 0x1416BFD00
void* sub_1407F9C60(uint32_t id);                                                                      // 0x1407F9C60
uint32_t sub_14179C690(void* field);                                                                   // 0x14179C690
int32_t sub_1412CB510(void* player, uint8_t kind);                                                     // 0x1412CB510
void sub_1418F3B50(void* dst, const void* src);                                                        // 0x1418F3B50
void sub_1418F85A0(void* mgr);                                                                         // 0x1418F85A0
void sub_141037A00(void* obj);                                                                         // 0x141037A00
void sub_141C459E0(void* outDate);                                                                     // 0x141C459E0
void sub_14099BB10(void* outTime);                                                                     // 0x14099BB10
void sub_141A202B0(void* owner, const void* guid);                                                     // 0x141A202B0
void sub_141A0E640(void* obj);                                                                         // 0x141A0E640
void sub_1404E0D10(void* lock);                                                                        // 0x1404E0D10
void sub_141F99920(void* queue, void* item);                                                           // 0x141F99920
void sub_1404E0D40(void* lock);                                                                        // 0x1404E0D40
void sub_1415F38F0();                                                                                  // 0x1415F38F0
void sub_1410416A0();                                                                                  // 0x1410416A0
void sub_141041690();                                                                                  // 0x141041690
void sub_1415F3A40();                                                                                  // 0x1415F3A40
int32_t sub_14058F530(void* L, int32_t idx);                                                           // 0x14058F530
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);                                        // 0x140590920
void sub_14160F340(const char* name);                                                                  // 0x14160F340
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                                     // 0x1406EE840
bool sub_14166EEE0(void* entry);                                                                       // 0x14166EEE0
void sub_14167AEB0(void* dstSlot, const uint32_t* begin, const uint32_t* end);                         // 0x14167AEB0
bool sub_1411085A0(void* dispatcher, int32_t effectId, uint32_t spellId, void* argA, void* argE, void* argB, void* argC, uint64_t zeroPtr, uint8_t flagA, uint8_t flagB); // 0x1411085A0
bool sub_141919760(uint32_t id);                                                                       // 0x141919760
void sub_1409A9B10();                                                                                  // 0x1409A9B10
void sub_14109B3D0();                                                                                  // 0x14109B3D0
void sub_1416A5B00(void* db, int32_t id, const void* req, void* cb, uint32_t one);                     // 0x1416A5B00
uint8_t sub_1410AF4D0(void* field);                                                                    // 0x1410AF4D0
void sub_141772500();                                                                                  // 0x141772500
void sub_1410991D0(void* a, void* b, void* c, void* d, void* e);                                       // 0x1410991D0
void* sub_140884F80(void* table, uint32_t id, uint32_t flags, void* outHandle);                        // 0x140884F80
void sub_1409ADFA0(int32_t level);                                                                     // 0x1409ADFA0
int32_t sub_140590AD0(void* L, int32_t idx);                                                           // 0x140590AD0
int32_t sub_140590840(void* L, int32_t idx);                                                           // 0x140590840
uint32_t sub_141635DD0(uint32_t id);                                                                   // 0x141635DD0
bool sub_1401FEC20();                                                                                  // 0x1401FEC20
bool sub_141947CB0(void* mgr);                                                                         // 0x141947CB0
void sub_1419476F0(void* mgr, uint32_t val);                                                           // 0x1419476F0
void sub_141948EF0(void* mgr, uint32_t val);                                                           // 0x141948EF0
void sub_141949470(void* mgr, uint32_t val);                                                           // 0x141949470
void sub_141BB2040(uint32_t id);                                                                       // 0x141BB2040
void sub_141BBC780(uint32_t id);                                                                       // 0x141BBC780
void sub_140211450(const char* fmt, ...);                                                              // 0x140211450
void sub_1409C7060(void* map, void* out, uint32_t val, uint32_t flag);                                 // 0x1409C7060
void* sub_1415F45A0();                                                                                 // 0x1415F45A0
bool sub_14022A910(void* mgr);                                                                         // 0x14022A910
void sub_1410422B0();                                                                                  // 0x1410422B0
void sub_1415DE4F0();                                                                                  // 0x1415DE4F0
void sub_14023AE50(void* ctx, uint32_t a, uint32_t b, uint32_t c);                                     // 0x14023AE50
void sub_14175B320(void* obj, uint32_t idx);                                                           // 0x14175B320
void sub_1417DD3D0(void* obj, uint32_t idx);                                                           // 0x1417DD3D0
void sub_1408E8D20(void* obj);                                                                         // 0x1408E8D20
void sub_1418257F0(void* obj, uint32_t idx);                                                           // 0x1418257F0
void sub_141949900(void* mgr, const void* a, const void* b);                                           // 0x141949900
uint8_t* sub_14169BD70(const uint8_t* map, const char* key);                                           // 0x14169BD70
void sub_1424C8CA0(void* pkt, const void* guid);                                                       // 0x1424C8CA0
void sub_1409BC2D0(void* pkt);                                                                         // 0x1409BC2D0
void sub_141900DE0();                                                                                  // 0x141900DE0
void sub_141934DD0(void* out, void* arg);                                                              // 0x141934DD0
void* sub_141BB34F0();                                                                                 // 0x141BB34F0
void* sub_140228380(void* holder);                                                                     // 0x140228380
uint8_t sub_141A2C630(const char* src, uint32_t a, void* outGuid, uint32_t b, uint8_t c);              // 0x141A2C630
void sub_14109AD50();                                                                                  // 0x14109AD50
void sub_14165B2D0();                                                                                  // 0x14165B2D0
void sub_1415D6B20(uint32_t a, uint32_t b);                                                            // 0x1415D6B20
void sub_1410C57F0();                                                                                  // 0x1410C57F0
void sub_14109AD60();                                                                                  // 0x14109AD60
void sub_1411E5280();                                                                                  // 0x1411E5280
void sub_1406D1CD0(uint32_t zero);                                                                     // 0x1406D1CD0
void sub_141673C60(const void* guid);                                                                  // 0x141673C60
void sub_14027D610(void* table);                                                                       // 0x14027D610
void sub_14171BEE0(void* mgr, int32_t a, int32_t b);                                                   // 0x14171BEE0
void sub_140996490(void* member);                                                                      // 0x140996490
uint8_t sub_140D54EA0(uint8_t v);                                                                      // 0x140D54EA0
uint8_t sub_140D54EC0(uint8_t v);                                                                      // 0x140D54EC0
void sub_140B1AB70(void* slot);                                                                        // 0x140B1AB70
uint32_t sub_14182F6D0(void* field);                                                                   // 0x14182F6D0
void sub_14184F8C0();                                                                                  // 0x14184F8C0
void sub_1408EB460(void* obj);                                                                         // 0x1408EB460
void sub_1408EDEE0(void* obj, uint8_t flag);                                                           // 0x1408EDEE0
void sub_140371970(void* dst, const void* src);                                                        // 0x140371970
void sub_1418E3760(void* ctx);                                                                         // 0x1418E3760
uint32_t sub_1412CEA80();                                                                              // 0x1412CEA80
void sub_14024DBB0(uint16_t* outPair);                                                                 // 0x14024DBB0
void sub_141A0FD80(void* tooltip);                                                                     // 0x141A0FD80
void sub_141A10FC0(void* tooltip, uint32_t a, uint32_t b, void* c);                                    // 0x141A10FC0
void* sub_141614B80(void* map, const void* key);                                                       // 0x141614B80
void sub_140A0A3F0(void* params);                                                                      // 0x140A0A3F0
int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle, uint64_t b, uint8_t c, uint64_t d); // 0x14152B290
void sub_1409C4F40(void* params);                                                                      // 0x1409C4F40
void sub_141718B90(void* obj, const void* guid, uint32_t one);                                         // 0x141718B90
void sub_141717440(void* obj);                                                                         // 0x141717440
void sub_14020EAA0(void* ctx, const char* fmt, ...);                                                   // 0x14020EAA0
void sub_14020E220(void* ctx);                                                                         // 0x14020E220
void sub_1414850C0(const void* mgr, uint32_t a, uint8_t b, void* cb, uint64_t zero);                   // 0x1414850C0
void sub_141747130();                                                                                  // 0x141747130
void sub_14097ABB0(uint32_t id);                                                                       // 0x14097ABB0
void sub_14109B3F0(void* ctx);                                                                         // 0x14109B3F0
void sub_14099F800(const char* src, char* dst, uint32_t cap, uint32_t flags, uint8_t mode);            // 0x14099F800
void sub_14109A030(int32_t nextIdx);                                                                   // 0x14109A030
void sub_14126BAB0(void* player, void* dst, uint32_t flag);                                            // 0x14126BAB0
void sub_140A855A0(void* pkt);                                                                         // 0x140A855A0
void sub_1402BCD10(void* pkt);                                                                         // 0x1402BCD10
void sub_14058FB00(void* L, int32_t val);                                                              // 0x14058FB00
}

extern uint32_t g_ulc_pollIdx;               // 0x1431AE034
extern uint32_t g_ulc_pollCap;               // 0x1431AE038
extern uint8_t g_ulc_pollEntries[16];        // 0x1431AE0E0
extern uint8_t g_ulc_lfgFastLaunch;          // 0x1431B6415
extern uint8_t g_ulc_achDb[16];              // 0x142D15330
extern uint8_t g_ulc_spellFlagA;             // 0x1431C1522
extern uint8_t g_ulc_spellFlagB;             // 0x1431C1521
extern uint8_t g_ulc_spellFlagC;             // 0x1431C1520
extern uint32_t g_ulc_spellVal;              // 0x1431C1524
extern void* g_ulc_cvarFmt;                  // 0x1431F8F40
extern uint8_t g_ulc_vtableCert[16];         // 0x1428C1C68
extern uint8_t g_ulc_vtableBase[16];         // 0x1425E4720
extern uint8_t g_ulc_vtableStr[16];          // 0x1428C35B0
extern uint16_t g_ulc_eventWord;             // 0x1431A6640
extern uint32_t g_ulc_eventFlags;            // 0x1431A6644
extern void* g_ulc_targetPair[2];            // 0x1431A6B98
extern void* g_ulc_overrideTarget;           // 0x1431A6BA0
extern uint8_t g_ulc_lfgSlots[16];           // 0x1431A7BB8
extern uint32_t g_ulc_optCount;              // 0x1431ADC98
extern uint32_t* g_ulc_optPtr;               // 0x1431ADCA0
extern uint32_t g_ulc_curOptId;              // 0x1431AD0B0
extern uint8_t g_ulc_nameCache[16];          // 0x142B8DE90
extern uint32_t g_ulc_histCount;             // 0x1431ADF40
extern uint32_t g_ulc_histDirty;             // 0x1431ADC70
extern void** g_ulc_histPtr;                 // 0x1431ADF38
extern uint64_t g_ulc_histPair;              // 0x1431ADF40
extern int32_t g_ulc_resIdx;                 // 0x1431AFC48
extern const char g_ulc_merchantFile[];      // 0x1428073C0
extern uint64_t g_ulc_merchantGuid[2];       // 0x1431B6CE8
extern uint8_t g_ulc_calMgr[16];             // 0x1431C0D00
extern uint8_t g_ulc_calFlag;                // 0x1431F0A5B
extern void* g_ulc_calObj;                   // 0x1431F0A50
extern int32_t g_ulc_calCounter;             // 0x1431F2B38
extern const char g_ulc_tooltipFile[];       // 0x142824DA0
extern uint32_t g_ulc_catCount;              // 0x1431A5580
extern uint32_t** g_ulc_catPtrs;             // 0x1431A56F8
extern uint8_t g_ulc_chatReady;              // 0x1431A55C9
extern uint8_t g_ulc_chatCtx[16];            // 0x1431A55E0
extern int32_t g_ulc_qsortCounts[16];        // 0x1431A59E8
extern uint8_t g_ulc_qsortSlots[16];         // 0x1431A56B0
extern uint64_t g_ulc_mailGuid[2];           // 0x1431A6CC8
extern uint8_t g_ulc_mailSlots[16];          // 0x1431A6F70
extern uint32_t g_ulc_mailCount;             // 0x1431A6C34
extern uint64_t g_ulc_mailExtra;             // 0x1431A6CC0
extern uint8_t g_ulc_guildFlag;              // 0x1431C158C
extern uint8_t g_ulc_netMgr[16];             // 0x1431F09C0
extern uint8_t g_ulc_netVtblA[16];           // 0x14281CEC0
extern uint8_t g_ulc_netVtblB[16];           // 0x142815E58
extern uint8_t* g_ulc_worldObj;              // 0x1431709B0
extern uint8_t g_ulc_unitCache[16];          // 0x142BB6848
extern const char g_ulc_memFileH[];          // 0x142BE7068
extern const char g_ulc_memFile[];           // 0x142BE49A0
extern int32_t g_ulc_inviteState;            // 0x1431ADFBC
extern uint64_t g_ulc_inviteData[2];         // 0x1431ADFB8
extern uint64_t g_ulc_inviteTail;            // 0x1431ADFC8
extern uint32_t g_ulc_partyCount;            // 0x1431AE288
extern uint8_t* g_ulc_partyData;             // 0x1431AE290
extern uint32_t g_ulc_partyIds[10];          // 0x1431AE2A8
extern uint8_t g_ulc_cfgDb[16];              // 0x142CCC7B0
extern uint8_t g_ulc_cfgCbStr[16];           // 0x142802FA0
extern uint32_t g_ulc_questState;            // 0x1431B4DA8
extern int32_t g_ulc_questId;                // 0x1431B4DAC
extern uint8_t g_ulc_questDb[16];            // 0x142CE2850
extern uint8_t g_ulc_itemDb[16];             // 0x142CFC4B0
extern uint8_t g_ulc_auctionTab;             // 0x1431EE525
extern void* g_ulc_curGuild;                 // 0x1431A6218
extern uint32_t g_ulc_guildFlags;            // 0x1431A6210
extern uint8_t g_ulc_guildMap[16];           // 0x142D24720
extern uint8_t g_ulc_metricsCb[16];          // 0x1427808D0
extern uint64_t g_ulc_groupEntries[16];      // 0x1431A6BB0
extern uint8_t g_ulc_raidMap[16];            // 0x142BBEEC0
extern uint8_t g_ulc_raidMapReal[16];        // 0x142BBEDC0
extern uint8_t g_ulc_raidFlag;               // 0x142BBAF24
extern uint8_t g_ulc_raidSubFlag;            // 0x1431C0D6D
extern uint8_t g_ulc_vtableTask[16];         // 0x1428C1A80
extern uint8_t g_ulc_vtableTask2[16];        // 0x1428C1AA0
extern uint64_t g_ulc_clearGuid[2];          // 0x1431ADF50
extern uint8_t g_ulc_taskVtblA[16];          // 0x142802690
extern uint8_t g_ulc_taskVtblB[16];          // 0x1428026D0
extern uint8_t g_ulc_questTypeDb[16];        // 0x142D120D0
extern uint32_t g_ulc_tabA;                  // 0x1431F48A0
extern uint32_t g_ulc_tabB;                  // 0x1431F4890
extern uint64_t g_ulc_tabC;                  // 0x1431F4898
extern uint32_t g_ulc_tabD;                  // 0x1431F2B34
extern uint64_t g_ulc_tabE[2];               // 0x1431F4280
extern uint64_t g_ulc_tabF;                  // 0x1431F4290
extern void* g_ulc_petTarget;                // 0x1431C0CD8
extern uint8_t g_ulc_petCtx[16];             // 0x142BBAFB0
extern uint8_t g_ulc_lfgFile[];              // 0x142808980
extern uint8_t g_ulc_unitGraphFile[];        // 0x142828980
extern uint32_t g_ulc_combatMode;            // 0x143170A54
extern const char g_ulc_taintFrameType[];    // 0x142C30B78
extern const char g_ulc_taintEventType[];    // 0x142C30AD0
extern uint8_t g_ulc_taintMap[16];           // 0x142BB84B0
extern const char g_ulc_intArrayType[];      // 0x142BE4E80
extern const char g_ulc_questNpcType[];      // 0x142C34560
extern uint8_t g_ulc_itemDbA[16];            // 0x142D07E60
extern uint8_t g_ulc_itemDbB[16];            // 0x142D0D350
extern uint8_t* g_ulc_minimapState;          // 0x142D1E720
extern void* g_ulc_tradeObj;                 // 0x1431709D8
extern void* g_ulc_gameState;                // 0x143171AF8
extern uint8_t g_ulc_stateA;                 // 0x1431EE210
extern uint8_t g_ulc_stateB;                 // 0x1431EE211
extern uint8_t g_ulc_cloneVtblA[16];         // 0x14280FA50
extern uint8_t g_ulc_cloneVtblB[16];         // 0x142815800
extern uint8_t g_ulc_cloneVtblC[16];         // 0x1428157A0
extern void* g_ulc_cvarOpt;                  // 0x1431F0400
extern void* g_ulc_cvarCam;                  // 0x1431F9380
extern uint8_t g_ulc_chatMap[16];            // 0x142BB5440
extern void* g_ulc_luaCtx;                   // 0x1431AFD58
extern uint32_t g_ulc_timerFlag;             // 0x1431AFDD4
extern uint32_t g_ulc_modeArr[3];            // 0x1431C1FC8
extern uint8_t g_ulc_realmBuf[16];           // 0x1431C2BF2
extern uint32_t g_ulc_perfState;             // 0x1431DEBF0
extern uint32_t g_ulc_perfSent;              // 0x1431E9538
extern uint32_t g_ulc_perfArg;               // 0x1431DEBF4
extern uint8_t g_ulc_perfBuf[16];            // 0x1431ED840
extern uint64_t g_ulc_voidGuid[2];           // 0x1431EE320
extern int32_t g_ulc_statA;                  // 0x1431EE4F0
extern int32_t g_ulc_statB;                  // 0x1431EE4F4

namespace {

struct UlcGuid {
    uint64_t low;
    uint64_t high;
};

struct UlcBuf {
    void* ptr;
    uint64_t len;
    int64_t cap;
};

struct UlcCertObj {
    void* vtbl;
    void* pad0;
    UlcBuf buf;
    uint8_t pad1[0x10];
    uint8_t arr[1];
};

struct UlcStrClone {
    void* vtbl;
    void* ctx;
    UlcBuf buf;
};

struct UlcObjClone {
    void* vtbl;
    void* ctx;
    uint8_t body[0x10];
};

struct UlcPtrSlot {
    void* ptr;
    uint64_t len;
};

struct UlcStrView {
    uint8_t pad0[0x200];
    const void* data;
    uint64_t len;
};

struct UlcNodePair {
    void* vtbl0;
    void* vtbl1;
    void* p0;
    void* p1;
    uint8_t crit[0x28];
    uint32_t count;
    uint32_t pad0;
    void* a;
    void* b;
};

struct UlcTaskNode {
    void* vtbl;
    uint32_t flags;
    uint32_t pad0;
    uint8_t crit[0x28];
    void* p0;
    void* p1;
    void* p2;
    uint32_t a;
    uint32_t pad1;
    uint32_t b;
    uint32_t pad2;
    void* p3;
    uint32_t c;
};

struct UlcVecU32 {
    uint32_t* data;
    uint64_t count;
    int64_t cap;
};

struct UlcVec1B0 {
    uint8_t* data;
    uint64_t count;
    int64_t cap;
};

struct UlcVec68 {
    uint8_t pad0[0x68];
    uint64_t* data;
    uint64_t count;
};

struct UlcSlot20 {
    uint8_t pad0[0x20];
    uint8_t value;
};

struct UlcSlot30 {
    uint8_t pad0[0x30];
    uint32_t value;
};

struct UlcCalObj {
    uint64_t id;
    uint8_t pad0[0x4F8];
    uint32_t flags;
    uint8_t dirty;
};

struct UlcOptPair {
    void* val;
    uint8_t valid;
};

struct UlcDate {
    int32_t sec;
    int32_t min;
    int32_t hour;
    int32_t day;
    int32_t month;
    int32_t year;
    int32_t weekday;
};

struct UlcAltDate {
    int32_t sec;
    int32_t min;
    int32_t hour;
    int32_t day;
    int32_t year;
    int32_t month;
    int32_t weekday;
};

struct UlcGroupSlot {
    UlcGuid guid;
    uint32_t seq;
    uint32_t pad0;
};

struct UlcQsortSlot {
    uint32_t count;
    uint32_t pad0;
    void* data;
    uint8_t pad1[0x10];
};

struct UlcPlayerSub {
    uint8_t pad0[0x188];
    uint8_t* info;
    uint8_t pad1[0xE810];
    uint8_t* extra;
};

struct UlcCtxWrap {
    void* pad0;
    uint8_t* state;
};

struct UlcHashCleanup {
    uint8_t pad0[0x58];
    void* arr;
};

struct UlcQuestCleanup {
    uint8_t pad0[0x38];
    void* arr;
};

struct UlcCvarOpt {
    uint8_t pad0[0x02];
    uint8_t mask;
    uint8_t pad1;
    uint8_t enabled;
};

struct UlcCvarVal {
    uint8_t pad0[0x5C];
    uint32_t value;
};

struct UlcCamState {
    uint8_t pad0[0xA8];
    uint32_t flags;
    uint8_t pad1[0x2E4];
    uint32_t mode;
};

struct UlcChatHist {
    uint8_t pad0[0x38];
    uint32_t head;
    uint32_t times[16];
};

struct UlcRaidEntry {
    uint8_t pad0[0x10];
    char nameA[0x132];
    char nameB[0x10];
};

struct UlcRaidVal {
    uint8_t pad0[0x38];
    uint32_t mode;
};

struct UlcPollEntry {
    uint8_t pad0[0x38];
    uint32_t id;
    uint32_t pad1;
};

struct UlcCtxTarget {
    uint8_t pad0[0x20];
    void* target;
};

struct UlcActiveBits {
    uint8_t pad0[0x190];
    uint32_t bits;
};

struct UlcScaleOwner {
    uint8_t pad0[0x23C];
    float base;
};

struct UlcScaleObj {
    uint8_t pad0[0x50];
    float scale;
};

struct UlcActionPayload {
    uint8_t pad0[0x40];
    uint8_t flag;
    uint8_t pad1[0x17F];
    uint8_t bufB[0x28];
    uint8_t bufA[0xA0];
    uint32_t valB;
    uint32_t valA;
};

struct UlcBufNode {
    uint8_t pad0[0x10];
    UlcBuf buf;
};

struct UlcShortSlot {
    uint8_t pad0[0x84];
    uint16_t value;
};

struct UlcNpcInfo {
    uint8_t pad0[0x1DC];
    uint32_t flags;
};

struct UlcNpcUnit {
    uint8_t pad0[0x188];
    const UlcNpcInfo* info;
};

struct UlcTooltipNode {
    void* pad0;
    void* owner;
    uint8_t guid[0x10];
};

struct UlcTooltipOwner {
    uint8_t pad0[0x300];
    void* sub;
};

struct UlcLinkPair {
    uint8_t pad0[0x4E0];
    UlcGuid guidA;
    uint8_t pad1[0x50];
    UlcGuid guidB;
    uint8_t pad2[0x34E];
    uint8_t bits;
};

struct UlcLinkSingle {
    uint8_t pad0[0x308];
    uint64_t handle;
    uint8_t pad1[0x1C0];
    UlcGuid guid;
};

struct UlcUnitBody {
    uint8_t pad0[0x28];
    uint8_t flags;
    uint8_t pad1[0x0B];
    int32_t count;
};

struct UlcUnitBodyU32 {
    uint8_t pad0[0x28];
    uint32_t flags;
};

struct UlcUnitCacheEntry {
    uint8_t pad0[0x18];
    UlcUnitBody body;
};

struct UlcUnitCacheEntryU32 {
    uint8_t pad0[0x18];
    UlcUnitBodyU32 body;
};

struct UlcInvitePkt {
    uint8_t pad0[0x20];
    uint32_t a;
    uint32_t b;
    uint64_t mid;
    uint64_t tail;
};

struct UlcInvitePktQ {
    uint8_t pad0[0x20];
    uint64_t d0;
    uint64_t d1;
    uint64_t tail;
};

struct UlcOffsetXY {
    uint8_t pad0[0x180];
    float x;
    float y;
};

struct UlcCalPkt {
    uint8_t pad0[0x20];
    uint8_t body[0x10];
    uint64_t id;
    uint8_t clearFlag;
    uint8_t payload[1];
};

#pragma pack(push, 1)
struct UlcPlayerInfoGuid {
    uint8_t pad0[0x124];
    int32_t level;
    uint8_t pad1[0x214];
    UlcGuid guid;
};
#pragma pack(pop)
static_assert(offsetof(UlcPlayerInfoGuid, guid) == 0x33C, "UlcPlayerInfoGuid::guid");

struct UlcPlayerExtra {
    uint8_t pad0[0x30];
    uint32_t flags;
    uint8_t pad1[0x2134];
    int32_t minLevel;
};

struct UlcListItem {
    uint8_t pad0[0x68];
    uint64_t key;
    uint8_t pad1[0x148];
};

struct UlcListHdr {
    uint8_t pad0[0x18];
    UlcListItem* items;
    uint64_t count;
};

struct UlcStateFloat {
    uint8_t flag;
    uint8_t pad0[3];
    float val;
};

struct UlcRealmPkt {
    uint8_t pad0[0x20];
    int32_t idx;
    char text[1];
};

struct UlcRealmSlot {
    char text[0x2148];
};

struct UlcGuidPkt {
    uint8_t pad0[0x20];
    UlcGuid guid;
};

} // namespace

// 0x1416E3E40 (79B) - sub_1416E3E40
bool sub_1416E3E40(uint32_t key) {
    if (sub_141268AF0() == nullptr) {
        return false;
    }
    uint32_t idx = g_ulc_pollIdx;
    if (idx >= g_ulc_pollCap) {
        return false;
    }
    uint32_t id = reinterpret_cast<const UlcPollEntry*>(g_ulc_pollEntries)[idx].id;
    return sub_14081CBA0(id, key) != nullptr;
}

// 0x141784F50 (79B) - sub_141784F50
void sub_141784F50(const UlcSlot20* msg) {
    g_ulc_lfgFastLaunch = msg->value;
    char text[0x40]{};
    sub_14020C530(text, sizeof(text), "lfgFastLaunch set to %d", static_cast<int32_t>(msg->value));
    sub_1415D5400(0U, text, 1U);
    sub_1406D28C0(3U, text);
}

// 0x1417BA4B0 (79B) - sub_1417BA4B0
void sub_1417BA4B0(uint32_t a, uint32_t b, void* c) {
    void* player = sub_141268AF0();
    if (player != nullptr) {
        sub_1417BA500(player, a, b, c);
    }
}

// 0x1417BA740 (79B) - sub_1417BA740
void sub_1417BA740(uint32_t a, uint32_t b, void* c) {
    void* player = sub_141268AF0();
    if (player != nullptr) {
        sub_1417BA790(player, a, b, c);
    }
}

// 0x1417CDCD0 (79B) - sub_1417CDCD0
uint32_t sub_1417CDCD0(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ulc_achDb, id, 0U, &handle);
    if (rec == nullptr) {
        return 0U;
    }
    uint16_t subId = sub_141605810(rec + 0x28);
    if (subId == 0U) {
        return 0U;
    }
    return sub_1417CDF50(subId);
}

// 0x1417D9260 (79B) - sub_1417D9260
void* sub_1417D9260(uint8_t* obj, uint32_t flags) {
    sub_14166D2C0(obj + 0xC8);
    sub_1417DAB10(obj + 0x80);
    sub_1417DACA0(obj);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0xE0);
    }
    return obj;
}

// 0x141810B90 (79B) - sub_141810B90
bool sub_141810B90(uint32_t id, uint32_t* outVal) {
    if (g_ulc_spellFlagA == 0 || g_ulc_spellFlagB == 0) {
        return false;
    }
    void* rec = sub_1423759E0(id);
    if (!sub_142375980(rec, 8U, 0x800000U)) {
        return false;
    }
    *outVal = g_ulc_spellVal;
    return true;
}

// 0x141820E10 (79B) - sub_141820E10
void* sub_141820E10(uint8_t* obj, uint32_t flags) {
    sub_14166D2C0(obj + 0xC8);
    sub_1418235A0(obj + 0x80);
    sub_1418237B0(obj);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0xE0);
    }
    return obj;
}

// 0x1418F0200 (79B) - sub_1418F0200
double sub_1418F0200(void*, void*, char* dst, uint32_t cap, const char** cursor) {
    uint32_t id = 0U;
    sub_1417F9FB0(cursor, &id);
    const char* name = sub_141635E40(id);
    if (name != nullptr) {
        sub_14020B810(dst, cap, "|cffffffff%s|r", name);
    }
    return 0.0;
}

// 0x14192C7C0 (79B) - sub_14192C7C0
void sub_14192C7C0(void* a, uint8_t* node, void* const* dstPtr, const UlcCtxTarget* ctx) {
    if (!sub_1419308C0(a, node + 0x10, const_cast<void**>(dstPtr), const_cast<UlcCtxTarget*>(ctx))) {
        UlcGuid guid = *reinterpret_cast<const UlcGuid*>(node);
        sub_141098C30(*dstPtr, ctx->target, &guid);
    }
}

// 0x141961910 (79B) - sub_141961910
void sub_141961910(void*, float val) {
    char buf[16]{};
    sub_141956170(buf, "%.3f", static_cast<double>(val));
    sub_1406CE260(g_ulc_cvarFmt, buf, 1U, 0U, 0U, 1U);
}

// 0x141F80CF0 (79B) - sub_141F80CF0
uint64_t sub_141F80CF0(const UlcStrView* view, void* dst, uint64_t cap) {
    uint64_t len = view->len;
    if (len == 0U || dst == nullptr || len + 1U > cap) {
        return 0U;
    }
    sub_1404FF230(dst, view->data, len + 1U);
    return len + 1U;
}

// 0x141F8D5B0 (79B) - sub_141F8D5B0
UlcCertObj* sub_141F8D5B0(UlcCertObj* obj, uint32_t flags) {
    obj->vtbl = g_ulc_vtableCert;
    sub_141F8BFB0(obj->arr);
    sub_141F91F30(&obj->buf, obj->buf.ptr);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x50);
    }
    return obj;
}

// 0x141F9EB70 (79B) - sub_141F9EB70
UlcStrClone* sub_141F9EB70(const UlcStrClone* src, UlcStrClone* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_ulc_vtableBase;
    dst->ctx = src->ctx;
    sub_140200210(&dst->buf, static_cast<const char*>(src->buf.ptr), src->buf.len);
    dst->vtbl = g_ulc_vtableStr;
    return dst;
}

// 0x1416962F0 (78B) - sub_1416962F0
void sub_1416962F0() {
    g_ulc_eventFlags = 0x30000U;
    sub_1402BD2B0(4U, reinterpret_cast<void*>(sub_141696340), static_cast<uint64_t>(g_ulc_eventWord) | (1ULL << 16));
    sub_1402BD2B0(5U, reinterpret_cast<void*>(sub_141696340), static_cast<uint64_t>(g_ulc_eventWord) | (1ULL << 17));
}

// 0x1416B2E20 (78B) - sub_1416B2E20
int32_t sub_1416B2E20(void* L) {
    const auto* active = static_cast<const UlcActiveBits*>(g_ulc_overrideTarget != nullptr ? g_ulc_overrideTarget : g_ulc_targetPair[0]);
    uint32_t ok = 0U;
    if (active != nullptr && ((active->bits >> 6) & 1U) != 0U) {
        ok = 1U;
    }
    sub_14058F940(L, ok);
    return 1;
}

// 0x1416C09A0 (78B) - sub_1416C09A0
int32_t sub_1416C09A0(void* L) {
    uint32_t count = 0U;
    for (uint32_t i = 0; i < 0x28U; ++i) {
        const uint8_t* p = g_ulc_lfgSlots + static_cast<size_t>(i) * 0x21CU;
        if (*reinterpret_cast<const uint32_t*>(p - 0x18) != 0U) {
            uint32_t st = *reinterpret_cast<const uint32_t*>(p);
            if (st - 4U > 1U) {
                ++count;
            }
        }
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1416C09F0 (78B) - sub_1416C09F0
int32_t sub_1416C09F0(void* L) {
    uint32_t count = 0U;
    for (uint32_t i = 0; i < 0x28U; ++i) {
        const uint8_t* p = g_ulc_lfgSlots + static_cast<size_t>(i) * 0x21CU;
        if (*reinterpret_cast<const uint32_t*>(p - 0x18) != 0U) {
            uint32_t st = *reinterpret_cast<const uint32_t*>(p);
            if (st - 4U <= 1U) {
                ++count;
            }
        }
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1416C92F0 (78B) - sub_1416C92F0
int32_t sub_1416C92F0(void* L) {
    int32_t idx = -1;
    for (uint32_t i = 0; i < g_ulc_optCount; ++i) {
        if (g_ulc_optPtr[i] == g_ulc_curOptId) {
            idx = static_cast<int32_t>(i);
            break;
        }
    }
    sub_14058FBF0(L, static_cast<double>(idx + 1));
    return 1;
}

// 0x1416DC6F0 (78B) - sub_1416DC6F0
void sub_1416DC6F0(const void* guid) {
    void* info = sub_1409BC490(g_ulc_nameCache, guid, nullptr, 0ULL);
    if (info != nullptr) {
        char buf[0x138]{};
        sub_1409BC3A0(info, buf, 0x132U, 0U);
        sub_1415D8E00(0x224U, buf);
    }
}

// 0x1416FBE90 (78B) - sub_1416FBE90
int32_t sub_1416FBE90(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: LootSlot(slot)");
        return 0;
    }
    int32_t slot = static_cast<int32_t>(sub_1405909C0(L, 1));
    sub_1416FDFB0(slot - 1, 0U);
    return 0;
}

// 0x1417282A0 (78B) - sub_1417282A0
int32_t sub_1417282A0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: SetDefaultVideoOptions(value)");
        return 0;
    }
    uint32_t val = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1)));
    if (val <= 2U) {
        sub_1406D4E50(val);
    }
    return 0;
}

// 0x1417642E0 (78B) - sub_1417642E0
void sub_1417642E0(void*, const uint32_t* idPtr, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr == 2) {
        sub_141768980(*idPtr);
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1417EFB00 (78B) - sub_1417EFB00
void sub_1417EFB00() {
    if (g_ulc_petTarget == nullptr) {
        return;
    }
    uint8_t pair[2]{};
    sub_1418E7EC0(g_ulc_petCtx, pair, g_ulc_petTarget);
    if (pair[1] != 0 && g_ulc_petTarget != nullptr) {
        sub_1418E8890(g_ulc_petCtx, g_ulc_petTarget, pair[0] == 0 ? 1 : 0);
    }
}

// 0x14195E900 (78B) - sub_14195E900
float sub_14195E900(const UlcScaleOwner* owner, UlcScaleObj* obj) {
    float scale = sub_141295920(obj) * obj->scale;
    float base = owner->base;
    return base * scale * 0.25f + base * 0.75f;
}

// 0x141F89B60 (78B) - sub_141F89B60
UlcNodePair* sub_141F89B60(UlcNodePair* node) {
    node->vtbl0 = g_ulc_vtableTask;
    node->vtbl1 = g_ulc_vtableTask2;
    node->p0 = nullptr;
    node->p1 = nullptr;
    sub_1404E1330(node->crit);
    node->count = 0U;
    node->a = nullptr;
    node->b = nullptr;
    return node;
}

// 0x141F8AC20 (78B) - sub_141F8AC20
void sub_141F8AC20(UlcActionPayload* obj, uint8_t flag, const void* srcA, uint32_t valA, const void* srcB, uint32_t valB) {
    obj->flag = flag;
    sub_140382540(obj->bufA, srcA);
    obj->valA = valA;
    sub_140382540(obj->bufB, srcB);
    obj->valB = valB;
}

// 0x141F9C3D0 (78B) - sub_141F9C3D0
UlcBuf* sub_141F9C3D0(UlcBufNode* obj, uint32_t flags) {
    UlcBuf* buf = &obj->buf;
    if (buf->cap >= 0) {
        sub_14020B190(buf->ptr, g_ulc_memFile, -6, 0U);
    }
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x38);
    }
    return reinterpret_cast<UlcBuf*>(obj);
}

// 0x141F9C490 (78B) - sub_141F9C490
UlcBuf* sub_141F9C490(UlcBufNode* obj, uint32_t flags) {
    UlcBuf* buf = &obj->buf;
    if (buf->cap >= 0) {
        sub_14020B190(buf->ptr, g_ulc_memFile, -6, 0U);
    }
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x40);
    }
    return reinterpret_cast<UlcBuf*>(obj);
}

// 0x14161BC10 (77B) - sub_14161BC10
void sub_14161BC10(uint32_t mode) {
    switch (mode) {
        case 0:
            sub_141099010();
            break;
        case 1:
            sub_141099020();
            break;
        case 2:
            sub_141099000();
            break;
        case 3: {
            uint16_t arg = 0x100U;
            sub_141098FF0(&arg);
            break;
        }
        default:
            break;
    }
}

// 0x1416CF420 (77B) - sub_1416CF420
void sub_1416CF420() {
    sub_14109B420();
    uint64_t copy[2]{g_ulc_clearGuid[0], g_ulc_clearGuid[1]};
    sub_1415D7CE0(copy, 0U);
    g_ulc_clearGuid[0] = 0ULL;
    g_ulc_clearGuid[1] = 0ULL;
}

// 0x14171B650 (77B) - sub_14171B650
UlcTaskNode* sub_14171B650(UlcTaskNode* node) {
    node->vtbl = g_ulc_taskVtblA;
    sub_1404E1330(node->crit);
    node->vtbl = g_ulc_taskVtblB;
    node->flags = 0U;
    node->p0 = nullptr;
    node->p1 = nullptr;
    node->p2 = nullptr;
    node->a = 0U;
    node->b = 0U;
    node->p3 = nullptr;
    node->c = 0U;
    return node;
}

// 0x1417E8950 (77B) - sub_1417E8950
bool sub_1417E8950(uint8_t* obj, uint8_t expected) {
    if (obj == nullptr) {
        return false;
    }
    uint32_t id = sub_1417E3C00(obj + 4);
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ulc_questTypeDb, static_cast<int32_t>(id), 0U, &handle);
    return rec != nullptr && sub_1417E24A0(rec) == expected;
}

// 0x1417EEE50 (77B) - sub_1417EEE50
void sub_1417EEE50(uint8_t val) {
    g_ulc_raidFlag = val;
    uint8_t mode = 0;
    if (val == 0) {
        mode = 0x12;
    } else if (g_ulc_raidSubFlag != 0) {
        mode = 0x16;
    } else {
        if (((sub_1418DE330() - 0x12) & 0xFB) == 0) {
            sub_1418DE320();
        }
        return;
    }
    sub_1418DE3E0(0U, mode);
    sub_1418E0070(g_ulc_calMgr);
}

// 0x1417EF470 (77B) - sub_1417EF470
void sub_1417EF470(uint8_t val) {
    g_ulc_raidSubFlag = val;
    uint8_t mode = 0;
    if (g_ulc_raidFlag == 0) {
        mode = 0x12;
    } else if (val != 0) {
        mode = 0x16;
    } else {
        if (((sub_1418DE330() - 0x12) & 0xFB) == 0) {
            sub_1418DE320();
        }
        return;
    }
    sub_1418DE3E0(0U, mode);
    sub_1418E0070(g_ulc_calMgr);
}

// 0x141900500 (77B) - sub_141900500
void sub_141900500(const void* data) {
    if (g_ulc_calFlag != 0 || g_ulc_calObj == nullptr) {
        return;
    }
    if (sub_141948C80(g_ulc_calObj, data)) {
        auto* cal = static_cast<const UlcCalObj*>(g_ulc_calObj);
        if (cal->dirty == 0) {
            g_ulc_calFlag = 1;
        }
    }
}

// 0x141911350 (77B) - sub_141911350
void sub_141911350() {
    sub_141758D70();
    sub_14190E5E0(&g_ulc_tabB);
    g_ulc_tabA = 0U;
    g_ulc_tabB = 0U;
    g_ulc_tabC = 0ULL;
    g_ulc_tabD = 0U;
    g_ulc_tabE[0] = 0ULL;
    g_ulc_tabE[1] = 0ULL;
    g_ulc_tabF = 0ULL;
    sub_14184A100(1U);
}

// 0x141A298D0 (77B) - sub_141A298D0
bool sub_141A298D0(uint32_t spellId, const uint8_t* slot, const uint8_t* flags) {
    if (spellId == 0x1DD9EU || spellId == 0x1DDACU || flags[0x15F] == 0x10) {
        return false;
    }
    if ((sub_1417AB840(slot + 8) & 1U) != 0U) {
        return false;
    }
    int32_t off = *reinterpret_cast<const int32_t*>(slot);
    return off != 0 && slot[off] != 0;
}

// 0x1415C0010 (76B) - sub_1415C0010
int32_t sub_1415C0010(void* L) {
    void* player = sub_141268AF0();
    uint32_t ok = (player != nullptr && sub_141238400(player) != 0) ? 1U : 0U;
    sub_14058F940(L, ok);
    return 1;
}

// 0x141610070 (76B) - sub_141610070
int32_t sub_141610070(const char* text) {
    int32_t step = 0;
    for (;;) {
        int32_t cp = sub_140205390(text, &step);
        if (cp == -1) {
            return 1;
        }
        if (cp == static_cast<int32_t>(0x80000000U)) {
            return 0;
        }
        text += step;
    }
}

// 0x14167D700 (76B) - sub_14167D700
void sub_14167D700(UlcVec1B0* vec, uint8_t flag) {
    sub_14167AE00(vec->data, vec->data + vec->count * 0x1B0U, flag);
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, g_ulc_memFile, -6, 0U);
        vec->data = nullptr;
    }
}

// 0x1416853A0 (76B) - sub_1416853A0
void* sub_1416853A0(void* ctx, void* out, int32_t alt) {
    bool flag = sub_1416D99E0(ctx);
    uint8_t code = alt == 0 ? (flag ? 0x0F : 0x0A) : (flag ? 0x0E : 0x0B);
    sub_1415DD770(out, code);
    return out;
}

// 0x141699C90 (76B) - sub_141699C90
void sub_141699C90(UlcShortSlot* obj, void* L, int32_t idx) {
    if (sub_14058F500(L, idx) != 0) {
        obj->value = static_cast<uint16_t>(static_cast<int32_t>(sub_1405909C0(L, idx)));
    }
}

// 0x1416B5AD0 (76B) - sub_1416B5AD0
void sub_1416B5AD0(const void* guid) {
    void* info = sub_1409BC490(g_ulc_nameCache, guid, nullptr, 0ULL);
    if (info != nullptr) {
        char buf[0x138]{};
        const char* name = sub_1409BC3A0(info, buf, 0x132U, 0U);
        sub_1415D8E00(0x112U, name);
    }
}

// 0x1416D43C0 (76B) - sub_1416D43C0
void sub_1416D43C0() {
    g_ulc_histDirty = 0U;
    for (int32_t i = static_cast<int32_t>(g_ulc_histCount) - 1; i >= 0; --i) {
        sub_14020A260(g_ulc_histPtr[i], 0x0C);
    }
    g_ulc_histPair = 0ULL;
}

// 0x1417287F0 (76B) - sub_1417287F0
int32_t sub_1417287F0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: SetSelectedScreenResolutionIndex(integer index)");
        return 0;
    }
    g_ulc_resIdx = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    return 0;
}

// 0x1417A78F0 (76B) - sub_1417A78F0
int32_t sub_1417A78F0() {
    auto* player = static_cast<const UlcPlayerSub*>(sub_141268AF0());
    auto* npc = static_cast<const UlcNpcUnit*>(sub_141484770(g_ulc_merchantGuid, 8U, g_ulc_merchantFile, 0x6E));
    (void)player;
    if (npc != nullptr) {
        return ((npc->info->flags >> 12) & 1U) != 0U ? 1 : 0;
    }
    return 0;
}

// 0x1417ECCE0 (76B) - sub_1417ECCE0
void sub_1417ECCE0(uint8_t flag, UlcOptPair* a, UlcOptPair* b) {
    sub_1418E0110(g_ulc_calMgr, flag, a->valid ? a->val : nullptr, b->valid ? b->val : nullptr);
    a->valid = 0;
    b->valid = 0;
}

// 0x141900550 (76B) - sub_141900550
void sub_141900550(uint32_t val) {
    if (g_ulc_calFlag != 0 || g_ulc_calObj == nullptr) {
        return;
    }
    if (sub_141948B30(g_ulc_calObj, val)) {
        auto* cal = static_cast<const UlcCalObj*>(g_ulc_calObj);
        if (cal->dirty == 0) {
            g_ulc_calFlag = 1;
        }
    }
}

// 0x14190F010 (76B) - sub_14190F010
void sub_14190F010(void*, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr >= 2 && g_ulc_calCounter > 0) {
        --g_ulc_calCounter;
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1419EE720 (76B) - sub_1419EE720
void sub_1419EE720(UlcTooltipNode* node) {
    auto* owner = static_cast<UlcTooltipOwner*>(node->owner);
    void* unit = sub_141484770(node->guid, 2U, g_ulc_tooltipFile, 0x3A77);
    if (unit != nullptr) {
        void* sub = owner->sub;
        if (sub != nullptr) {
            sub_141A26850(owner, unit, sub);
        }
    }
}

// 0x141A2A390 (76B) - sub_141A2A390
void sub_141A2A390(UlcLinkPair* obj) {
    uint8_t bits = obj->bits;
    UlcGuid a = obj->guidA;
    UlcGuid b = obj->guidB;
    sub_141A27AB0(obj, &a, (bits >> 1) & 1U, &b, (bits >> 2) & 1U);
}

// 0x1416509B0 (75B) - sub_1416509B0
uint32_t sub_1416509B0() {
    uint32_t target = sub_141650420(0U, 0U, 0U, 0U);
    uint32_t count = g_ulc_catCount;
    for (uint32_t i = 0; i < count; ++i) {
        if (*g_ulc_catPtrs[i] == target) {
            return i;
        }
    }
    return count;
}

// 0x141655240 (75B) - sub_141655240
bool sub_141655240(uint32_t id) {
    void* player = sub_141268AF0();
    if (player == nullptr || g_ulc_chatReady == 0) {
        return false;
    }
    if (id == 0U) {
        return true;
    }
    return !sub_1410C38A0(id, sub_141246658(player), g_ulc_chatCtx);
}

// 0x141658AA0 (75B) - sub_141658AA0
void sub_141658AA0(int32_t idx) {
    if (--g_ulc_qsortCounts[idx] == 0) {
        const auto* slots = reinterpret_cast<const UlcQsortSlot*>(g_ulc_qsortSlots);
        sub_14051D3D0(slots[idx].data, slots[idx].count, 8U, reinterpret_cast<void*>(sub_141657380));
        sub_14109B980();
    }
}

// 0x1416BDBF0 (75B) - sub_1416BDBF0
void sub_1416BDBF0() {
    sub_1418C1FF0();
    sub_1416BCBA0(false);
    g_ulc_mailGuid[0] = 0ULL;
    g_ulc_mailGuid[1] = 0ULL;
    sub_1416BFD00(g_ulc_mailSlots, 0U);
    g_ulc_mailCount = 0U;
    g_ulc_mailExtra = 0ULL;
}

// 0x14179F700 (75B) - sub_14179F700
bool sub_14179F700(uint32_t id, uint32_t* outVal) {
    auto* rec = static_cast<uint8_t*>(sub_1407F9C60(id));
    if (rec != nullptr) {
        uint32_t val = sub_14179C690(rec + 4);
        if (val != 0U) {
            *outVal = val;
            return true;
        }
    }
    return false;
}

// 0x141816300 (75B) - sub_141816300
uint32_t sub_141816300() {
    uint32_t count = 0U;
    void* player = sub_141268AF0();
    if (player != nullptr) {
        int32_t total = sub_1412CB510(player, 5U);
        if (total > 0) {
            uint32_t mask = g_ulc_guildFlag;
            uint32_t bit = 1U;
            for (int32_t i = 0; i < total; ++i) {
                if ((mask & bit) != 0U) {
                    ++count;
                }
                bit = (bit << 1) | (bit >> 31);
            }
        }
    }
    return count;
}

// 0x1418F3410 (75B) - sub_1418F3410
uint8_t* sub_1418F3410(const uint8_t* first, const uint8_t* last, uint8_t* dst) {
    for (; first != last; first += 0x50, dst += 0x50) {
        sub_1418F3B50(dst, first);
    }
    return dst;
}

// 0x1418F6890 (75B) - sub_1418F6890
void sub_1418F6890(uint8_t* obj) {
    *reinterpret_cast<void**>(obj) = g_ulc_netVtblA;
    sub_1418F85A0(g_ulc_netMgr);
    if (obj[0x28] != 0) {
        sub_141037A00(obj + 0x10);
    }
    obj[0x28] = 0;
    *reinterpret_cast<void**>(obj) = g_ulc_netVtblB;
}

// 0x141934410 (75B) - sub_141934410
UlcDate* sub_141934410(UlcDate* out, const UlcAltDate* src) {
    sub_141C459E0(out);
    out->min = src->month;
    out->sec = src->weekday;
    out->month = src->hour;
    out->year = src->year - 2000;
    out->hour = src->day;
    out->day = src->min;
    return out;
}

// 0x1419345D0 (75B) - sub_1419345D0
UlcAltDate* sub_1419345D0(UlcAltDate* out) {
    UlcDate now{};
    sub_14099BB10(&now);
    out->sec = 0;
    out->month = now.min;
    out->weekday = now.sec;
    out->hour = now.month;
    out->min = now.day;
    out->year = now.year + 2000;
    out->day = now.hour;
    return out;
}

// 0x141A2A310 (75B) - sub_141A2A310
void sub_141A2A310(UlcLinkSingle* obj) {
    UlcGuid guid = obj->guid;
    if (((guid.high >> 0x3A) & 0xFFU) != 0U) {
        sub_141A202B0(obj, &guid);
        sub_141A0E640(obj);
    }
}

// 0x141FA3880 (75B) - sub_141FA3880
void sub_141FA3880(uint8_t* obj, void* item) {
    sub_1404E0D10(obj + 0xED8);
    sub_141F99920(obj + 0xEE0, item);
    sub_1404E0D40(obj + 0xED8);
}

// 0x1415F0E10 (74B) - sub_1415F0E10
void sub_1415F0E10(int32_t enable) {
    if (enable != 0) {
        g_ulc_worldObj[0xEB8] = 1;
        sub_1415F38F0();
        sub_1410416A0();
    } else {
        sub_141041690();
        g_ulc_worldObj[0xEB8] = 0;
        sub_1415F38F0();
    }
    sub_1415F3A40();
}

// 0x1415F7000 (74B) - sub_1415F7000
int32_t sub_1415F7000(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: LeaveChannelByName(\"name\")");
        return 0;
    }
    sub_14160F340(sub_140590920(L, 1, nullptr));
    return 0;
}

// 0x1416744B0 (74B) - sub_1416744B0
bool sub_1416744B0(const void* guid) {
    UlcUnitCacheEntry* entry = nullptr;
    sub_1406EE840(g_ulc_unitCache, &entry, guid);
    if (entry != nullptr && entry->body.count > 0 && (entry->body.flags & 0x0CU) == 0U) {
        return sub_14166EEE0(&entry->body);
    }
    return false;
}

// 0x14167FD40 (74B) - sub_14167FD40
void sub_14167FD40(uint8_t* owner, UlcVecU32* src) {
    sub_14167AEB0(owner + 0x1B8, src->data, src->data + src->count);
    if (src->cap >= 0) {
        sub_14020B190(src->data, g_ulc_memFileH, -6, 0U);
        src->data = nullptr;
    }
}

// 0x14167FD90 (74B) - sub_14167FD90
void sub_14167FD90(uint8_t* owner, UlcVecU32* src) {
    sub_14167AEB0(owner + 0x190, src->data, src->data + src->count);
    if (src->cap >= 0) {
        sub_14020B190(src->data, g_ulc_memFileH, -6, 0U);
        src->data = nullptr;
    }
}

// 0x1416852E0 (74B) - sub_1416852E0
bool sub_1416852E0(uint8_t* obj, int32_t effectId, void* argA, void* argB, void* argC, void* argE) {
    return sub_1411085A0(obj + 0x80, effectId, 0U, argA, argE, argB, argC, 0ULL, 0U, 1U);
}

// 0x1416CF520 (74B) - sub_1416CF520
int32_t sub_1416CF520(void* L) {
    if (sub_141919760(1U)) {
        sub_14058F940(L, g_ulc_inviteState > 0 ? 1U : 0U);
    }
    return 1;
}

// 0x1416D4DD0 (74B) - sub_1416D4DD0
void sub_1416D4DD0(const UlcInvitePkt* pkt) {
    const auto* cur = reinterpret_cast<const uint32_t*>(g_ulc_inviteData);
    bool changed = (cur[0] != pkt->a) || (cur[1] != pkt->b);
    const auto* pq = reinterpret_cast<const UlcInvitePktQ*>(pkt);
    g_ulc_inviteData[0] = pq->d0;
    g_ulc_inviteData[1] = pq->d1;
    g_ulc_inviteTail = pq->tail;
    if (changed) {
        sub_1409A9B10();
    }
    sub_14109B3D0();
}

// 0x1416F35A0 (74B) - sub_1416F35A0
uint32_t* sub_1416F35A0(uint32_t idx) {
    uint64_t high = g_ulc_partyCount > 0U ? reinterpret_cast<const UlcGuid*>(g_ulc_partyData)->high : 0ULL;
    if (((high >> 0x3A) & 0xFFU) != 0U && idx < 10U) {
        return &g_ulc_partyIds[idx];
    }
    return nullptr;
}

// 0x141727800 (74B) - sub_141727800
void sub_141727800(int32_t id, uint8_t a, uint8_t b) {
    struct Req {
        void* cbStr;
        uint8_t a;
        uint8_t b;
    } req{g_ulc_cfgCbStr, a, b};
    sub_1416A5B00(g_ulc_cfgDb, id, &req, reinterpret_cast<void*>(sub_141727800), 1U);
}

// 0x141767F70 (74B) - sub_141767F70
uint8_t sub_141767F70() {
    if (((g_ulc_questState >> 2) & 1U) == 0U) {
        return 0U;
    }
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ulc_questDb, g_ulc_questId, 0U, &handle);
    if (rec == nullptr) {
        return 0U;
    }
    return static_cast<uint8_t>((sub_1410AF4D0(rec + 0x28) >> 4) & 1U);
}

// 0x1417743C0 (74B) - sub_1417743C0
void sub_1417743C0() {
    sub_141772500();
    uint8_t a[8]{}, b[8]{}, c[8]{}, d[8]{}, e[24]{};
    sub_1410991D0(e, d, c, b, a);
}

// 0x1417C4270 (74B) - sub_1417C4270
void sub_1417C4270(const UlcPtrSlot* slot) {
    auto* begin = static_cast<const uint8_t*>(slot->ptr);
    const uint8_t* end = begin + slot->len * 0x80U;
    for (const uint8_t* it = begin; it != end; it += 0x80U) {
        void* handle = nullptr;
        sub_140884F80(g_ulc_itemDb, *reinterpret_cast<const uint32_t*>(it), 0U, &handle);
    }
}

// 0x14184B7C0 (74B) - sub_14184B7C0
int32_t sub_14184B7C0(void* L) {
    if (sub_14058F500(L, 2) == 0) {
        sub_140591520(L, "Usage: SetZoom(level)");
        return 0;
    }
    sub_1409ADFA0(static_cast<int32_t>(sub_1405909C0(L, 2)));
    return 0;
}

// 0x14188F060 (74B) - sub_14188F060
int32_t sub_14188F060(void* L) {
    if (sub_140590AD0(L, 1) != 1) {
        sub_140591520(L, "Usage: SetAuctionsTabShowing(bool)");
        return 0;
    }
    g_ulc_auctionTab = sub_140590840(L, 1) != 0 ? 1 : 0;
    return 0;
}

// 0x1418F01B0 (74B) - sub_1418F01B0
double sub_1418F01B0(void*, void*, char* dst, uint32_t cap, const char** cursor) {
    uint32_t id = 0U;
    sub_1417F9FB0(cursor, &id);
    uint32_t texId = sub_141635DD0(id);
    sub_14020B810(dst, cap, "|T%d:24|t", texId);
    return 0.0;
}

// 0x1418FBFD0 (74B) - sub_1418FBFD0
void sub_1418FBFD0(uint32_t val) {
    auto* cal = static_cast<UlcCalObj*>(g_ulc_calObj);
    if (cal == nullptr) {
        return;
    }
    bool ok = ((cal->flags >> 6) & 1U) != 0U ? sub_1401FEC20() : sub_141947CB0(cal);
    if (ok) {
        sub_1419476F0(cal, val);
    }
}

// 0x141906F10 (74B) - sub_141906F10
void sub_141906F10(uint32_t val) {
    auto* cal = static_cast<UlcCalObj*>(g_ulc_calObj);
    if (cal == nullptr) {
        return;
    }
    bool ok = ((cal->flags >> 6) & 1U) != 0U ? sub_1401FEC20() : sub_141947CB0(cal);
    if (ok) {
        sub_141948EF0(cal, val);
    }
}

// 0x141906F60 (74B) - sub_141906F60
void sub_141906F60(uint32_t val) {
    auto* cal = static_cast<UlcCalObj*>(g_ulc_calObj);
    if (cal == nullptr) {
        return;
    }
    bool ok = ((cal->flags >> 6) & 1U) != 0U ? sub_1401FEC20() : sub_141947CB0(cal);
    if (ok) {
        sub_141949470(cal, val);
    }
}

// 0x141946320 (74B) - sub_141946320
void sub_141946320(void*, const uint32_t* idPtr, uint8_t add) {
    uint32_t id = *idPtr;
    if (id == 0U) {
        return;
    }
    if (add != 0U) {
        sub_141BB2040(id);
        sub_140211450("BNUI: Adding block for ID %u", id);
    } else {
        sub_141BBC780(id);
        sub_140211450("BNUI: Removing block for ID %u", id);
    }
}

// 0x1415CACD0 (73B) - sub_1415CACD0
int32_t sub_1415CACD0(void* L) {
    if (g_ulc_curGuild == nullptr || (g_ulc_guildFlags & 0x20U) != 0U) {
        uint8_t dummy[0x18]{};
        sub_1409C7060(g_ulc_guildMap, dummy, static_cast<uint32_t>(sub_140590840(L, 1)), 1U);
        g_ulc_guildFlags &= ~0x20U;
    }
    return 0;
}

// 0x1415CAE20 (73B) - sub_1415CAE20
int32_t sub_1415CAE20(void* L) {
    if (g_ulc_curGuild == nullptr || (g_ulc_guildFlags & 0x20U) != 0U) {
        uint8_t dummy[0x18]{};
        sub_1409C7060(g_ulc_guildMap, dummy, static_cast<uint32_t>(sub_140590840(L, 1)), 0x80U);
        g_ulc_guildFlags &= ~0x20U;
    }
    return 0;
}

// 0x1415CAE70 (73B) - sub_1415CAE70
int32_t sub_1415CAE70(void* L) {
    if (g_ulc_curGuild == nullptr || (g_ulc_guildFlags & 0x20U) != 0U) {
        uint8_t dummy[0x18]{};
        sub_1409C7060(g_ulc_guildMap, dummy, static_cast<uint32_t>(sub_140590840(L, 1)), 0x82U);
        g_ulc_guildFlags &= ~0x20U;
    }
    return 0;
}

// 0x1415F28C0 (73B) - sub_1415F28C0
void sub_1415F28C0() {
    if (!sub_14022A910(sub_1415F45A0())) {
        sub_1410422B0();
        struct Cb {
            void* tag;
            void* fn;
        } cb{g_ulc_metricsCb, reinterpret_cast<void*>(sub_1415DE4F0)};
        sub_14023AE50(&cb, 0U, 0U, 0U);
    }
}

// 0x14161B5B0 (73B) - sub_14161B5B0
void sub_14161B5B0(uint8_t* first, uint8_t* last) {
    for (; first != last; first += 0x120) {
        auto* buf = reinterpret_cast<UlcBuf*>(first);
        if (buf->cap >= 0) {
            sub_14020B190(buf->ptr, g_ulc_memFile, -6, 0U);
        }
    }
}

// 0x1416B3E70 (73B) - sub_1416B3E70
bool sub_1416B3E70(int32_t idx, const UlcGuid* guid, uint32_t seq) {
    if (seq == 0U) {
        return true;
    }
    const auto* slot = reinterpret_cast<const UlcGroupSlot*>(g_ulc_groupEntries) + idx;
    if (slot->guid.low != guid->low || slot->guid.high != guid->high) {
        return true;
    }
    return seq > slot->seq;
}

// 0x14175AB10 (73B) - sub_14175AB10
void sub_14175AB10(UlcVec68* vec, uint64_t val) {
    uint32_t count = static_cast<uint32_t>(vec->count);
    uint32_t idx = count;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t pos = count - i - 1U;
        if (vec->data[pos] == val) {
            idx = pos;
            break;
        }
    }
    if (idx < vec->count) {
        sub_14175B320(vec, idx);
    }
}

// 0x1417DCD70 (73B) - sub_1417DCD70
void sub_1417DCD70(UlcVec68* vec, uint64_t val) {
    uint32_t count = static_cast<uint32_t>(vec->count);
    uint32_t idx = count;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t pos = count - i - 1U;
        if (vec->data[pos] == val) {
            idx = pos;
            break;
        }
    }
    if (idx < vec->count) {
        sub_1417DD3D0(vec, idx);
    }
}

// 0x14180F760 (73B) - sub_14180F760
bool sub_14180F760(uint32_t id) {
    if (g_ulc_spellFlagA == 0 || g_ulc_spellFlagB == 0) {
        return true;
    }
    void* rec = sub_1423759E0(id);
    bool match = sub_142375980(rec, 8U, 0x800000U);
    return g_ulc_spellFlagC > 0 || !match;
}

// 0x141825540 (73B) - sub_141825540
void sub_141825540(UlcVec68* vec, uint64_t val) {
    uint32_t count = static_cast<uint32_t>(vec->count);
    uint32_t idx = count;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t pos = count - i - 1U;
        if (vec->data[pos] == val) {
            idx = pos;
            break;
        }
    }
    if (idx < vec->count) {
        sub_1418257F0(vec, idx);
    }
}

// 0x1418B18A0 (73B) - sub_1418B18A0
void sub_1418B18A0(UlcOffsetXY* obj, const float* delta) {
    sub_1408E8D20(obj);
    obj->x += delta[0];
    obj->y += delta[1];
}

// 0x1418FC2C0 (73B) - sub_1418FC2C0
void sub_1418FC2C0(const UlcCalPkt* pkt) {
    auto* cal = static_cast<UlcCalObj*>(g_ulc_calObj);
    uint8_t clearFlag = pkt->clearFlag;
    if (cal != nullptr && pkt->id == cal->id) {
        sub_141949900(cal, pkt->body, pkt->payload);
    }
    if (clearFlag != 0) {
        g_ulc_calFlag = 0;
    }
}

// 0x1419130F0 (73B) - sub_1419130F0
const char* sub_1419130F0(const UlcRaidEntry* entry) {
    const auto* val = reinterpret_cast<const UlcRaidVal*>(sub_14169BD70(g_ulc_raidMapReal, entry->nameA));
    if (val == nullptr) {
        return entry->nameA;
    }
    return val->mode > 1U ? entry->nameB : entry->nameA;
}

// 0x141916200 (73B) - sub_141916200
void sub_141916200() {
    auto* player = static_cast<const UlcPlayerSub*>(sub_141268AF0());
    if (player == nullptr) {
        return;
    }
    const auto* info = reinterpret_cast<const UlcPlayerInfoGuid*>(player->info);
    if (((info->guid.high >> 0x3A) & 0xFFU) != 0U) {
        uint8_t pkt[0x38]{};
        sub_1424C8CA0(pkt, &info->guid);
        sub_1409BC2D0(pkt);
        sub_141900DE0();
    }
}

// 0x14191F830 (73B) - sub_14191F830
bool sub_14191F830(void*, void*, void*, void*, void* arg) {
    struct Res {
        uint32_t kind;
        uint32_t pad0;
        uint64_t a;
        uint64_t b;
    } res{};
    sub_141934DD0(&res, arg);
    return res.a != 0ULL || res.b != 0ULL;
}

// 0x1419247D0 (73B) - sub_1419247D0
void* sub_1419247D0(void*, uint64_t key) {
    const auto* list = static_cast<const UlcListHdr*>(sub_140228380(sub_141BB34F0()));
    UlcListItem* it = list->items;
    UlcListItem* end = it + list->count;
    for (; it != end; ++it) {
        if (it->key == key) {
            return it;
        }
    }
    return nullptr;
}

// 0x141A2DA40 (73B) - sub_141A2DA40
bool sub_141A2DA40(const char* src, uint32_t a, void** outUnit) {
    UlcGuid guid{};
    if (sub_141A2C630(src, a, &guid, 1U, 0U) == 0U) {
        return false;
    }
    *outUnit = sub_141484770(&guid, 8U, reinterpret_cast<const char*>(g_ulc_unitGraphFile), 0x3FD);
    return true;
}

// 0x1415E60E0 (72B) - sub_1415E60E0
void sub_1415E60E0(uint32_t mode) {
    if (mode == g_ulc_combatMode) {
        return;
    }
    g_ulc_combatMode = mode;
    if (mode != 0U) {
        sub_14109AD50();
    } else {
        sub_1415D6B20(1U, 1U);
        sub_1410C57F0();
        sub_14109AD60();
    }
    sub_14165B2D0();
}

// 0x1415F4EA0 (72B) - sub_1415F4EA0
void sub_1415F4EA0(UlcStateFloat* state, uint8_t flag, float val) {
    if (state->flag == 0) {
        state->flag = flag;
        if (flag != 0) {
            sub_1411E5280();
            sub_1406D1CD0(0U);
        }
    }
    state->val = val;
}

// 0x141636B20 (72B) - sub_141636B20
bool sub_141636B20() {
    int32_t level = 1;
    auto* p1 = static_cast<const UlcPlayerSub*>(sub_141268AF0());
    if (p1 != nullptr) {
        level = reinterpret_cast<const UlcPlayerInfoGuid*>(p1->info)->level;
    }
    auto* p2 = static_cast<const UlcPlayerSub*>(sub_141268AF0());
    if (p2 == nullptr) {
        return false;
    }
    return level >= reinterpret_cast<const UlcPlayerExtra*>(p2->extra)->minLevel;
}

// 0x1416735F0 (72B) - sub_1416735F0
void sub_1416735F0(UlcGuidPkt* req) {
    UlcUnitCacheEntryU32* entry = nullptr;
    sub_1406EE840(g_ulc_unitCache, &entry, &req->guid);
    if (entry != nullptr) {
        entry->body.flags &= 0xFFFBU;
        sub_141673C60(&req->guid);
    }
}

// 0x14168D2D0 (72B) - sub_14168D2D0
void sub_14168D2D0(void*, UlcHashCleanup* table) {
    if (table->arr != nullptr) {
        sub_14020B190(table->arr, g_ulc_taintFrameType, -2, 0U);
    }
    sub_14027D610(table);
    sub_14020B190(table, g_ulc_taintEventType, -2, 0U);
}

// 0x14171A380 (72B) - sub_14171A380
int32_t sub_14171A380(void* L) {
    int32_t a = static_cast<int32_t>(sub_1405909C0(L, 1));
    int32_t b = static_cast<int32_t>(sub_1405909C0(L, 2));
    sub_14171BEE0(g_ulc_taintMap, a, b);
    return 0;
}

// 0x1417AE640 (72B) - sub_1417AE640
void sub_1417AE640(void*, UlcQuestCleanup* table) {
    if (table->arr != nullptr) {
        sub_14020B190(table->arr, g_ulc_intArrayType, -2, 0U);
    }
    sub_140996490(table);
    sub_14020B190(table, g_ulc_questNpcType, -2, 0U);
}

// 0x1417DEB50 (72B) - sub_1417DEB50
uint8_t sub_1417DEB50(uint8_t a, uint8_t b) {
    if (sub_140D54EA0(a) != 0) {
        return a;
    }
    return sub_140D54EA0(b) != 0 ? b : 0;
}

// 0x1417DEBA0 (72B) - sub_1417DEBA0
uint8_t sub_1417DEBA0(uint8_t a, uint8_t b) {
    if (sub_140D54EC0(a) != 0) {
        return a;
    }
    return sub_140D54EC0(b) != 0 ? b : 0;
}

// 0x141818C60 (72B) - sub_141818C60
void sub_141818C60(uint8_t* obj) {
    for (size_t i = 0; i < 0x20; ++i) {
        obj[i] = 0;
    }
    for (int i = 0; i < 7; ++i) {
        sub_140B1AB70(obj + 0x20 + static_cast<size_t>(i) * 0xE0U);
    }
}

// 0x141832A20 (72B) - sub_141832A20
void* sub_141832A20(int32_t id) {
    void* handle = nullptr;
    uint8_t* recA = sub_1408638B0(g_ulc_itemDbA, id, 0U, &handle);
    if (recA == nullptr) {
        return nullptr;
    }
    uint32_t subId = sub_14182F6D0(recA + 8);
    return sub_1408638B0(g_ulc_itemDbB, static_cast<int32_t>(subId), 0U, &handle);
}

// 0x141852720 (72B) - sub_141852720
void sub_141852720(void* obj, uint8_t flag) {
    if (g_ulc_minimapState[0xEBB] == 0) {
        sub_14184F8C0();
        sub_1408EB460(g_ulc_tradeObj);
        sub_1408EDEE0(obj, flag);
    }
}

// 0x14186C5A0 (72B) - sub_14186C5A0
int32_t sub_14186C5A0(void* L) {
    auto* state = static_cast<const UlcCvarVal*>(g_ulc_gameState);
    uint32_t ok = (state->value != 0U && g_ulc_stateA != 0 && g_ulc_stateB != 0) ? 1U : 0U;
    sub_14058F940(L, ok);
    return 1;
}

// 0x14186D410 (72B) - sub_14186D410
UlcObjClone* sub_14186D410(const UlcObjClone* src, UlcObjClone* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_ulc_vtableBase;
    dst->ctx = src->ctx;
    sub_140371970(dst->body, src->body);
    dst->vtbl = g_ulc_cloneVtblA;
    return dst;
}

// 0x1418E1850 (72B) - sub_1418E1850
UlcObjClone* sub_1418E1850(const UlcObjClone* src, UlcObjClone* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_ulc_vtableBase;
    dst->ctx = src->ctx;
    sub_140371970(dst->body, src->body);
    dst->vtbl = g_ulc_cloneVtblB;
    return dst;
}

// 0x1418E18E0 (72B) - sub_1418E18E0
UlcObjClone* sub_1418E18E0(const UlcObjClone* src, UlcObjClone* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_ulc_vtableBase;
    dst->ctx = src->ctx;
    sub_140371970(dst->body, src->body);
    dst->vtbl = g_ulc_cloneVtblC;
    return dst;
}

// 0x1418E7D90 (72B) - sub_1418E7D90
uint8_t* sub_1418E7D90(const UlcCvarOpt* opt, uint8_t* out, void* ctx) {
    auto* cvar = static_cast<const UlcCvarVal*>(g_ulc_cvarOpt);
    if (cvar != nullptr && opt->enabled != 0 && (opt->mask & 0x10U) != 0U) {
        *reinterpret_cast<uint32_t*>(out) = cvar->value;
        out[4] = 1;
        return out;
    }
    sub_1418E3760(ctx);
    out[4] = 0;
    return out;
}

// 0x1419639A0 (72B) - sub_1419639A0
int32_t sub_1419639A0(const UlcCamState* cam) {
    if ((cam->flags & 0x100U) == 0U) {
        return 0;
    }
    if (cam->mode == 1U) {
        return 1;
    }
    if (cam->mode == 2U) {
        return 0;
    }
    auto* cvar = static_cast<const UlcCvarVal*>(g_ulc_cvarCam);
    if (cvar->value == 0U) {
        return 1;
    }
    return sub_1412CEA80() == 1U ? 1 : 0;
}

// 0x1419EC8E0 (72B) - sub_1419EC8E0
int32_t sub_1419EC8E0(void* L) {
    uint16_t pair[2]{};
    sub_14024DBB0(pair);
    sub_14058FBF0(L, static_cast<double>(pair[0]));
    sub_14058FBF0(L, static_cast<double>(pair[1]));
    return 2;
}

// 0x141A1C2B0 (72B) - sub_141A1C2B0
void sub_141A1C2B0(void* tooltip, uint32_t a, uint32_t b, void* c) {
    sub_141A0FD80(tooltip);
    sub_141A10FC0(tooltip, a, b, c);
}

// 0x14160FC00 (71B) - sub_14160FC00
int32_t sub_14160FC00(const void* key, uint32_t now) {
    auto* hist = static_cast<const UlcChatHist*>(sub_141614B80(g_ulc_chatMap, key));
    if (hist != nullptr) {
        uint32_t ts = hist->times[hist->head];
        if (ts != 0U && static_cast<int32_t>(now - ts) < 10000) {
            return 1;
        }
    }
    return 0;
}

// 0x141656A20 (71B) - sub_141656A20
void sub_141656A20() {
    uint8_t params[0x178]{};
    sub_140A0A3F0(params);
    sub_14152B290(0x341, 0U, params, nullptr, 0ULL, 0U, 0ULL);
    sub_1409C4F40(params);
}

// 0x141656A70 (71B) - sub_141656A70
void sub_141656A70() {
    uint8_t params[0x178]{};
    sub_140A0A3F0(params);
    sub_14152B290(0x340, 0U, params, nullptr, 0ULL, 0U, 0ULL);
    sub_1409C4F40(params);
}

// 0x141718190 (71B) - sub_141718190
void sub_141718190(UlcLinkSingle* obj) {
    const UlcGuid* guid = &obj->guid;
    if (((guid->high >> 0x3A) & 0xFFU) != 0U) {
        sub_141718B90(obj, guid, 1U);
    }
    if (obj->handle != 0ULL) {
        sub_141717440(obj);
    }
}

// 0x141743030 (71B) - sub_141743030
void sub_141743030(const UlcCtxWrap* wrap) {
    if (g_ulc_luaCtx != nullptr) {
        sub_14020EAA0(g_ulc_luaCtx, "OnCancel");
        sub_14020E220(g_ulc_luaCtx);
    }
    if ((wrap->state[0x1CC] & 1U) != 0U) {
        wrap->state[0xBB8] = 1;
    }
}

// 0x1417430D0 (71B) - sub_1417430D0
void sub_1417430D0(const UlcCtxWrap* wrap) {
    if (g_ulc_luaCtx != nullptr) {
        sub_14020EAA0(g_ulc_luaCtx, "OnDisconnect");
        sub_14020E220(g_ulc_luaCtx);
    }
    if ((wrap->state[0x1CC] & 1U) != 0U) {
        wrap->state[0xBB8] = 1;
    }
}

// 0x141743450 (71B) - sub_141743450
void sub_141743450(const UlcCtxWrap* wrap) {
    if (g_ulc_luaCtx != nullptr) {
        sub_14020EAA0(g_ulc_luaCtx, "OnWindowCloseRequested");
        sub_14020E220(g_ulc_luaCtx);
    }
    if ((wrap->state[0x1CC] & 1U) != 0U) {
        wrap->state[0xBB8] = 1;
    }
}

// 0x141747090 (71B) - sub_141747090
void sub_141747090() {
    sub_1414850C0(nullptr, 0x160U, 5U, reinterpret_cast<void*>(sub_141747130), 0ULL);
    if (g_ulc_timerFlag != 0U) {
        sub_14097ABB0(g_ulc_timerFlag);
        g_ulc_timerFlag = 0U;
    }
}

// 0x1418288B0 (71B) - sub_1418288B0
void sub_1418288B0(uint32_t idx, uint8_t flag) {
    if (idx >= 3U) {
        return;
    }
    uint8_t arg[2]{};
    if (flag != 0U) {
        arg[0] = 1;
        arg[1] = 1;
        g_ulc_modeArr[idx] = 0U;
    } else {
        arg[1] = 0;
    }
    sub_14109B3F0(arg);
}

// 0x141846530 (71B) - sub_141846530
void sub_141846530(const UlcRealmPkt* pkt) {
    int32_t idx = pkt->idx;
    char* dst = reinterpret_cast<UlcRealmSlot*>(g_ulc_realmBuf)[idx].text;
    sub_14099F800(pkt->text, dst, 0x800U, 0x2001U, 0U);
    sub_14109A030(idx + 1);
}

// 0x141865960 (71B) - sub_141865960
int32_t sub_141865960() {
    if (g_ulc_perfState == 2U && g_ulc_perfSent == 0U) {
        void* player = sub_141268AF0();
        if (player != nullptr) {
            sub_14126BAB0(player, g_ulc_perfBuf, g_ulc_perfArg);
            g_ulc_perfSent = 1U;
        }
    }
    return 0;
}

// 0x1418792A0 (71B) - sub_1418792A0
int32_t sub_1418792A0() {
    auto* player = static_cast<const UlcPlayerSub*>(sub_141268AF0());
    if (player != nullptr) {
        uint32_t flags = reinterpret_cast<const UlcPlayerExtra*>(player->extra)->flags;
        if (((flags >> 29) & 1U) == 0U) {
            UlcGuidPkt pkt{};
            sub_140A855A0(&pkt);
            pkt.guid = *reinterpret_cast<const UlcGuid*>(g_ulc_voidGuid);
            sub_1402BCD10(&pkt);
        }
    }
    return 0;
}

// 0x141882DF0 (71B) - sub_141882DF0
int32_t sub_141882DF0(void* L) {
    sub_14058FB00(L, g_ulc_statA);
    sub_14058FB00(L, g_ulc_statB / 1000);
    return 2;
}
