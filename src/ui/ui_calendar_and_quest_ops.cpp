#include "wow/ui.h"
#include <cstdarg>
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
void sub_1410D1E40(void* unit, uint32_t zero, const void* ctx);                                        // 0x1410D1E40
void sub_1415F3110();                                                                                  // 0x1415F3110
void sub_140A984D0(void* pkt);                                                                         // 0x140A984D0
void sub_1402BCD10(void* pkt);                                                                         // 0x1402BCD10
void* sub_141268AF0();                                                                                 // 0x141268AF0
void sub_14058F940(void* L, uint32_t val);                                                             // 0x14058F940
uint32_t sub_14097AA80();                                                                              // 0x14097AA80
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638B0
void* sub_141668260(const void* rawGuid);                                                              // 0x141668260
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                                     // 0x1406EE840
void sub_1407E4C60(void* rec);                                                                         // 0x1407E4C60
void sub_14109AE70();                                                                                  // 0x14109AE70
void sub_14109AE60();                                                                                  // 0x14109AE60
void sub_1407E4E60(void* rec);                                                                         // 0x1407E4E60
uint32_t sub_1415DCDE0();                                                                              // 0x1415DCDE0
int8_t sub_1416C4F30(void* field);                                                                     // 0x1416C4F30
uint64_t sub_1411CE3C0();                                                                              // 0x1411CE3C0
uint8_t sub_14177FCC0(void* field, uint32_t mask);                                                     // 0x14177FCC0
void sub_14109AEC0();                                                                                  // 0x14109AEC0
void sub_14071DDC0(void* obj);                                                                         // 0x14071DDC0
void sub_141099150();                                                                                  // 0x141099150
void sub_14071DF90(void* obj);                                                                         // 0x14071DF90
void sub_14109B620();                                                                                  // 0x14109B620
void sub_14109ABA0();                                                                                  // 0x14109ABA0
const char* sub_141720310(void* obj, char* dst, uint32_t cap);                                         // 0x141720310
void sub_14058FC10(void* L, const char* str);                                                          // 0x14058FC10
void sub_14132CFF0(void* unit, void* out, uint64_t* count);                                            // 0x14132CFF0
void* sub_141483EA0();                                                                                 // 0x141483EA0
void sub_1414807B0(void* cb, const void* guid);                                                        // 0x1414807B0
void sub_1415E87E0();                                                                                  // 0x1415E87E0
void sub_14021D240(void* handle);                                                                      // 0x14021D240
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020B190
bool sub_1416D99E0(void* obj);                                                                         // 0x1416D99E0
int32_t sub_14050EC84(const char* a, const char* b);                                                   // 0x14050EC84
void sub_1417D9720(void* begin, void* end, int64_t count, const void* ctx);                            // 0x1417D9720
void sub_1417DDEB0();                                                                                  // 0x1417DDEB0
bool sub_1411CA550(void* obj);                                                                         // 0x1411CA550
void sub_1411C9FB0(void* obj, uint32_t zero);                                                          // 0x1411C9FB0
void sub_14109B780(uint32_t mode);                                                                     // 0x14109B780
void sub_14109B790(uint8_t prev, uint8_t next, const void* ctx);                                       // 0x14109B790
void sub_14186D9B0();                                                                                  // 0x14186D9B0
void sub_1406CF160(void* obj);                                                                         // 0x1406CF160
void sub_1406FE2A0(void* cache, void* outIter, const void* key);                                       // 0x1406FE2A0
void* sub_141A3DB50(void* slot);                                                                       // 0x141A3DB50
void* sub_14095DD70(const void* guid);                                                                 // 0x14095DD70
void* sub_14185F810(const void* guid);                                                                 // 0x14185F810
void sub_1402C2B90(void* mgr, const void* guid);                                                       // 0x1402C2B90
void sub_141042220();                                                                                  // 0x141042220
void* sub_1416683D0(uint32_t id);                                                                      // 0x1416683D0
void* sub_141BA0AD0();                                                                                 // 0x141BA0AD0
void sub_14195C850(void* cam, const void* pos, float a, float b);                                      // 0x14195C850
void sub_14058FBF0(void* L, double val);                                                               // 0x14058FBF0
void* sub_1406CCFB0(const char* name);                                                                 // 0x1406CCFB0
void sub_140A59E30(void* pkt);                                                                         // 0x140A59E30
void sub_140A996F0(void* pkt);                                                                         // 0x140A996F0
void sub_14109B770(uint8_t flag, uint64_t a, uint64_t b);                                              // 0x14109B770
void sub_1418BC400(void* obj);                                                                         // 0x1418BC400
void sub_1408F9E40(void* sub, const uint32_t* val, uint8_t f0, uint32_t f1);                           // 0x1408F9E40
bool sub_141938B00(void* obj);                                                                         // 0x141938B00
void sub_1410421E0();                                                                                  // 0x1410421E0
void sub_140211450(const char* fmt, ...);                                                              // 0x140211450
void sub_141FEE7E0(void* root, const void* fmt, va_list ap);                                           // 0x141FEE7E0
void sub_1412DCBD0(void* player, const void* guid, uint32_t a, uint32_t b, uint32_t c, uint32_t d);    // 0x1412DCBD0
void* sub_1416B4720();                                                                                 // 0x1416B4720
int32_t sub_14020C340(int32_t min, int32_t max);                                                       // 0x14020C340
void sub_1415E5490(const void* guid, uint64_t flag);                                                   // 0x1415E5490
void sub_14109C420();                                                                                  // 0x14109C420
void sub_1424CCF10(void* pkt);                                                                         // 0x1424CCF10
void* sub_140810950(uint32_t id);                                                                      // 0x140810950
uint16_t sub_1416461F0(void* rec);                                                                     // 0x1416461F0
void sub_14185DA50(void* obj);                                                                         // 0x14185DA50
void sub_1408EDE80(void* obj, uint8_t flag);                                                           // 0x1408EDE80
uint32_t sub_1418B2060(void* obj);                                                                     // 0x1418B2060
void* sub_1417EC320();                                                                                 // 0x1417EC320
void sub_1418DE030(void* mgr, uint32_t id, uint8_t flag);                                              // 0x1418DE030
void sub_14109C1B0(uint32_t id, uint8_t flag);                                                         // 0x14109C1B0
void sub_1418DDFB0(void* mgr, uint32_t id, uint8_t flag);                                              // 0x1418DDFB0
void sub_14109C180(uint32_t id, uint8_t flag);                                                         // 0x14109C180
int32_t sub_141245368(void* player);                                                                   // 0x141245368
void sub_141936790(void* obj);                                                                         // 0x141936790
void sub_140A21550(void* obj);                                                                         // 0x140A21550
void sub_1419366E0(void* obj);                                                                         // 0x1419366E0
void sub_141936630(void* obj);                                                                         // 0x141936630
void sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                      // 0x14020C530
void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags);                               // 0x1416068E0
void sub_14166F460(void* obj);                                                                         // 0x14166F460
void sub_1416749B0(void* sub, uint32_t zero);                                                          // 0x1416749B0
void sub_141674FB0(void* sub);                                                                         // 0x141674FB0
void* sub_1416951F0(const char* name);                                                                 // 0x1416951F0
void sub_140591520(void* L, const char* fmt, ...);                                                     // 0x140591520
void sub_141847CD0(uint32_t a, uint32_t b, const void* c, const void* d, uint32_t e, uint32_t f);      // 0x141847CD0
bool sub_1401FEC20();                                                                                  // 0x1401FEC20
bool sub_141947CB0(void* mgr);                                                                         // 0x141947CB0
uint8_t sub_141645A00(void* field);                                                                    // 0x141645A00
void* sub_1415F45A0();                                                                                 // 0x1415F45A0
void* sub_1402BABB0();                                                                                 // 0x1402BABB0
void sub_141C37460(void* mgr, void* out, uint32_t id);                                                 // 0x141C37460
uint8_t sub_1416D0AA0(void* field);                                                                    // 0x1416D0AA0
const char* sub_1417BDE10(uint32_t id);                                                                // 0x1417BDE10
void sub_1418E7C80(void* mgr, void* out, void* ctx);                                                   // 0x1418E7C80
void sub_1418E7E40(void* mgr, void* out, void* ctx);                                                   // 0x1418E7E40
void sub_1410C70E0(uint32_t a, const char* key, uint32_t b, const void* outName);                      // 0x1410C70E0
void sub_14164F670();                                                                                  // 0x14164F670
void sub_141717110(void* obj);                                                                         // 0x141717110
void sub_140A9B6F0(void* pkt);                                                                         // 0x140A9B6F0
int32_t sub_140590840(void* L, int32_t idx);                                                           // 0x140590840
void sub_1409AAFC0(void* db, uint32_t id, const void* cb, uint32_t a, uint32_t b);                     // 0x1409AAFC0
uint32_t sub_141765010(int32_t slot);                                                                  // 0x141765010
int32_t sub_14132F010(int32_t id);                                                                     // 0x14132F010
void* sub_141764C80(int32_t id);                                                                       // 0x141764C80
int32_t sub_14132ECF0(void* obj, uint32_t flag);                                                       // 0x14132ECF0
bool sub_1415D4F10(void* rec);                                                                         // 0x1415D4F10
bool sub_1418E0170(void* mgr, uint32_t a, uint8_t b, void* c, void* d);                                // 0x1418E0170
void sub_1418E0070(void* mgr);                                                                         // 0x1418E0070
void* sub_1423759E0(uint32_t id);                                                                      // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                   // 0x142375980
int32_t sub_1408A4EE0();                                                                               // 0x1408A4EE0
uint8_t sub_141839460(void* rec);                                                                      // 0x141839460
void sub_141929A00(void* a, uint8_t b, uint32_t c);                                                    // 0x141929A00
void sub_141098B80(uint8_t eventId, uint8_t flag, uint32_t arg);                                       // 0x141098B80
void sub_141F8BFB0(void* arr);                                                                         // 0x141F8BFB0
void sub_141F91F30(void* slot, void* val);                                                             // 0x141F91F30
void sub_141FE0230_decl(void* node);                                                                   // 0x141FE0230
bool sub_141249E40(void* player);                                                                      // 0x141249E40
void sub_1416F5400(const uint32_t* tag, const void* guid, uint32_t valid, const void* ctx);            // 0x1416F5400
void sub_140A53320(void* pkt);                                                                         // 0x140A53320
void sub_14176D3F0();                                                                                  // 0x14176D3F0
int16_t sub_1412AE210(void* field);                                                                    // 0x1412AE210
void sub_1418E5400(void* map, void* out, uint32_t id);                                                 // 0x1418E5400
void sub_1401FE520(void* ptr);                                                                         // 0x1401FE520
void sub_140C497E0(void* pkt);                                                                         // 0x140C497E0
void* sub_1406CCF60(const char* name);                                                                 // 0x1406CCF60
void sub_1406CE1F0(void* cvar, uint32_t value, uint8_t flagA, uint32_t arg3, uint8_t flagB, uint8_t flagC); // 0x1406CE1F0
void sub_140200210(void* dstStr, const char* src, uint64_t len);                                       // 0x140200210
void sub_1418E6A40(void* dst, const void* src);                                                        // 0x1418E6A40
void sub_1418E3590(void* ctx);                                                                         // 0x1418E3590
void sub_1404FF230(void* dst, const void* src, size_t size);                                           // 0x1404FF230
void sub_141F9A6F0(void* obj);                                                                         // 0x141F9A6F0
void sub_141F9A770(void* obj);                                                                         // 0x141F9A770
void sub_1418F3880(void* obj);                                                                         // 0x1418F3880
void sub_14020A260(void* ptr, size_t size);                                                            // 0x14020A260
void sub_142003140(void* vec, int32_t newCap);                                                         // 0x142003140
void sub_1415E6DF0(void* obj);                                                                         // 0x1415E6DF0
int8_t sub_1415DD7A0(void* sub, uint8_t flag);                                                         // 0x1415DD7A0
uint8_t sub_141295C20(uint8_t code);                                                                   // 0x141295C20
void sub_141295930(void* out, uint8_t code, uint32_t zero);                                            // 0x141295930
void sub_1415F12F0(void* obj, const void* a, uint32_t b, uint32_t c, uint32_t d);                      // 0x1415F12F0
uint32_t sub_141328AA0(void* field);                                                                   // 0x141328AA0
void sub_140A98880(void* pkt);                                                                         // 0x140A98880
uint8_t sub_1416E9A50(void* tracker);                                                                  // 0x1416E9A50
void sub_1416FDDE0();                                                                                  // 0x1416FDDE0
void sub_1424C8B60(void* pkt);                                                                         // 0x1424C8B60
void sub_1424C85C0(void* pkt);                                                                         // 0x1424C85C0
void sub_1414C5880(void** slot, bool release);                                                         // 0x1414C5880
void sub_1412CD4A0(void* db, int32_t id, const void* req, void* cb, uint32_t one);                     // 0x1412CD4A0
void sub_141A2F9F0();                                                                                  // 0x141A2F9F0
void sub_1415F3A40();                                                                                  // 0x1415F3A40
void sub_1413FC310(void* owner);                                                                       // 0x1413FC310
void sub_140A58B70(void* pkt);                                                                         // 0x140A58B70
uint32_t sub_140617860(void* rng);                                                                     // 0x140617860
uint32_t sub_1409BC2B0(void* L);                                                                       // 0x1409BC2B0
int32_t sub_1416C54C0(uint32_t id);                                                                    // 0x1416C54C0
void sub_1416FDE40(uint32_t val, uint8_t flag);                                                        // 0x1416FDE40
int32_t sub_14099FDF0(int32_t a, const char* text);                                                    // 0x14099FDF0
void sub_1415D90A0(int32_t code);                                                                      // 0x1415D90A0
uint8_t sub_14191A070(void* a, void* b);                                                               // 0x14191A070
uint8_t sub_14168D600(uint64_t kind);                                                                  // 0x14168D600
bool sub_14190F2B0();                                                                                  // 0x14190F2B0
void sub_1424C8D40(void* pkt);                                                                         // 0x1424C8D40
uint32_t sub_14132BA80(void* obj, uint32_t zero);                                                      // 0x14132BA80
void sub_1412724C0(void* player, const void* guid, uint32_t zero, uint32_t a, uint32_t b, uint32_t c); // 0x1412724C0
void sub_141704890(void* target, void* ctx);                                                           // 0x141704890
bool sub_141770EF0(void* field);                                                                       // 0x141770EF0
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);                    // 0x140962A00
void sub_1418DE3E0(uint32_t zero, uint8_t mode);                                                       // 0x1418DE3E0
void sub_140255FC0(void* list);                                                                        // 0x140255FC0
void* sub_1418DDB20(void* map, const void* key);                                                        // 0x1418DDB20
uint8_t sub_1417F97C0(void* a, void* b, uint32_t c, void* d, uint8_t zero);                            // 0x1417F97C0
void sub_141A2C630(const char* src, uint32_t a, void* outGuid, uint32_t b, uint8_t c);                 // 0x141A2C630
void sub_1413E1F30(void* owner);                                                                       // 0x1413E1F30
void sub_141094950();                                                                                  // 0x141094950
void sub_140A99730(void* pkt);                                                                         // 0x140A99730
void sub_141F8C090(void* obj);                                                                         // 0x141F8C090
void sub_141F9B050(void* obj);                                                                         // 0x141F9B050
void sub_141FD6CA0(const float* vec);                                                                  // 0x141FD6CA0
void sub_1405BA730(void* obj, uint32_t zero);                                                          // 0x1405BA730
bool sub_142367E20(uint8_t id);                                                                        // 0x142367E20
void* sub_1416955D0(void* L);                                                                          // 0x1416955D0
void* sub_1416E95F0(void* tracker, const void* key);                                                   // 0x1416E95F0
void sub_1416E9030(void* obj, uint8_t flag);                                                           // 0x1416E9030
void sub_1418E82A0(void* mgr, void* target, uint32_t a, uint32_t b, uint32_t c, uint8_t d);            // 0x1418E82A0
void sub_140237A30(void* obj, uint32_t zero);                                                          // 0x140237A30
void sub_14185C940(void* obj, uint32_t zero);                                                          // 0x14185C940
void sub_141879660(void* obj, void* arg);                                                              // 0x141879660
void sub_141258884(void* player, const void* guid);                                                    // 0x141258884
void sub_14187D380();                                                                                  // 0x14187D380
void sub_1406CE6D0(void* cvar, uint32_t val, uint8_t f0, uint32_t a3, uint8_t f1, uint8_t f2);         // 0x1406CE6D0
void sub_141FFADD0(void* obj, void* arg, uint32_t val);                                                // 0x141FFADD0
void* sub_141FE7690(void* mgr);                                                                        // 0x141FE7690
void sub_141651950();                                                                                  // 0x141651950
void* sub_1418DCF20(void* L, uint32_t idx);                                                            // 0x1418DCF20
void sub_1409BC2D0(void* pkt);                                                                         // 0x1409BC2D0
}

extern const char g_ucq_gameUiFile[];        // 0x1427E8870
extern uint64_t g_ucq_targetGuid[2];         // 0x143171D68
extern const char g_ucq_emptyStr[];          // 0x142F35360
extern uint64_t g_ucq_cdGuid[2];             // 0x143171BB8
extern uint8_t g_ucq_cdFlag;                 // 0x143170A51
extern uint32_t g_ucq_cdEndMs;               // 0x143171678
extern uint8_t g_ucq_dbTableA[16];           // 0x142CCA330
extern uint8_t g_ucq_dbTableB[16];           // 0x142CCC7B0
extern const char g_ucq_emptyLiteral[];      // 0x1425E1A15
extern uint8_t g_ucq_unitCache[16];          // 0x142BB6848
extern uint8_t g_ucq_dbTableC[16];           // 0x142CCA140
extern int64_t g_ucq_idleStart;              // 0x1431AD3E8
extern int64_t g_ucq_idleMax;                // 0x1431AD3F0
extern uint8_t g_ucq_dbTableD[16];           // 0x142CF5070
extern uint8_t g_ucq_dbTableE[16];           // 0x142CFB720
extern uint8_t g_ucq_dbTableF[16];           // 0x142D07E60
extern uint32_t g_ucq_zoneId;                // 0x142BADA04
extern const char g_ucq_memFileI[];          // 0x142BE6768
extern void* g_ucq_cvarObj;                  // 0x142BBD300
extern uint8_t g_ucq_stateA;                 // 0x1431EE210
extern uint8_t g_ucq_stateB;                 // 0x1431EE211
extern const char g_ucq_flyoutType[];        // 0x142C37318
extern int32_t g_ucq_baseChar;               // 0x1431FA720
extern uint8_t g_ucq_slotArr[16];            // 0x1431FA4B0
extern void* g_ucq_unitMgr;                  // 0x142CA9F08
extern void* g_ucq_camOwner;                 // 0x1432539F8
extern int32_t g_ucq_statA;                  // 0x1431A6230
extern int32_t g_ucq_statB;                  // 0x1431A6234
extern int32_t g_ucq_mailA;                  // 0x1431A6F70
extern int32_t g_ucq_mailB;                  // 0x1431A6C34
extern uint64_t g_ucq_bankGuid[2];           // 0x1431D1908
extern uint8_t* g_ucq_canvasRoot;            // 0x14329D1A8
extern uint8_t g_ucq_timeZoneArr[16];        // 0x142BADB34
extern uint64_t g_ucq_queueGuid[2];          // 0x1431AFD18
extern uint8_t* g_ucq_minimapState;          // 0x142D1E720
extern uint32_t g_ucq_minimapVal;            // 0x142D1E728
extern void* g_ucq_clearPtr;                 // 0x142F2F080
extern uint8_t g_ucq_flagByte;               // 0x1431A5C31
extern int32_t g_ucq_flagWord;               // 0x142BB6514
extern uint32_t g_ucq_presetIds[0xF0];       // 0x1431A6240
extern int32_t g_ucq_kbSetupState;           // 0x142BB84B8
extern int32_t g_ucq_kbLangCount;            // 0x142BB8508
extern int32_t g_ucq_kbCatCount;             // 0x142BB850C
extern int32_t g_ucq_kbQueryState;           // 0x142BB8568
extern int32_t g_ucq_kbHeaderCount;          // 0x142BB85B8
extern uint32_t g_ucq_expireMs;              // 0x1431C09F8
extern uint8_t g_ucq_spellFlagA;             // 0x1431C1522
extern uint8_t g_ucq_spellFlagB;             // 0x1431C1521
extern uint8_t g_ucq_raidA;                  // 0x142BBC560
extern uint8_t g_ucq_raidB;                  // 0x142BBC561
extern uint8_t g_ucq_raidC;                  // 0x142BBC562
extern uint8_t g_ucq_raidD;                  // 0x142BBC563
extern uint8_t g_ucq_raidE;                  // 0x142BBC564
extern uint32_t g_ucq_bankMode;              // 0x1431D18C8
extern void* g_ucq_calObj;                   // 0x1431F0A50
extern uint8_t g_ucq_dbTableG[16];           // 0x142CFE550
extern uint8_t g_ucq_dbTableH[16];           // 0x142CED4C0
extern uint64_t g_ucq_merchantGuid[2];       // 0x1431B6CE8
extern uint32_t g_ucq_merchantId;            // 0x1431B6CE0
extern void* g_ucq_calTarget;                // 0x1431C0CD8
extern uint8_t g_ucq_calCtx[16];             // 0x142BBAFB0
extern int32_t g_ucq_slotCount;              // 0x1431C1550
extern uint32_t* g_ucq_slotPtr;              // 0x1431C1558
extern uint8_t g_ucq_dbTableI[16];           // 0x142CDB7F0
extern uint8_t g_ucq_perfArrA[16];           // 0x1431EDCA0
extern uint8_t g_ucq_perfArrB[16];           // 0x1431EDD1C
extern uint64_t g_ucq_voidGuidOut[2];        // 0x1431EE4D8
extern uint8_t g_ucq_vtblA[16];              // 0x142813510
extern uint8_t g_ucq_vtblB[16];              // 0x142813780
extern uint8_t g_ucq_vtblC[16];              // 0x142813868
extern uint8_t g_ucq_itemDb[16];             // 0x142CFC4B0
extern uint8_t g_ucq_cbA[16];                // 0x1427F9688
extern uint8_t g_ucq_cbB[16];                // 0x1427F96B8
extern uint8_t g_ucq_cbC[16];                // 0x142828A98
extern uint8_t g_ucq_cbD[16];                // 0x142828B58
extern uint8_t g_ucq_dbTableJ[16];           // 0x142D13BF0
extern uint8_t g_ucq_calMgr[16];             // 0x1431C0D00
extern uint8_t g_ucq_dbTableK[16];           // 0x142CE0190
extern uint8_t g_ucq_certVtblA[16];          // 0x1428C1C70
extern uint8_t g_ucq_certVtblB[16];          // 0x1428C1C68
extern uint8_t g_ucq_chatType;               // 0x143170A50
extern uint32_t g_ucq_lfgNextMs;             // 0x1431B6238
extern uint8_t g_ucq_dbTableL[16];           // 0x142D15330
extern uint8_t g_ucq_calMap[16];             // 0x142BBAFF0
extern uint8_t g_ucq_calMapB[16];            // 0x1431C0D30
extern uint8_t g_ucq_calClearFlag;           // 0x1431C0D72
extern uint32_t g_ucq_minimapTracked;        // 0x1431D1F1C
extern uint8_t g_ucq_dbTableM[16];           // 0x142CF8A90
extern uint64_t g_ucq_clearGuid[2];          // 0x1431ADF50
extern uint32_t g_ucq_lootRef;               // 0x1431AE370
extern uint8_t g_ucq_lootWindow[16];         // 0x1431AE390
extern const char g_ucq_portTypeA[];         // 0x142C3B560
extern const char g_ucq_portTypeB[];         // 0x142C3B510
extern uint8_t g_ucq_itemDbAlt[16];          // 0x142CCC420
extern uint8_t g_ucq_toggleFlag;             // 0x142BADA0C
extern uint8_t g_ucq_rngState[16];           // 0x142C8F630
extern uint32_t g_ucq_lootPending;           // 0x1431AE374
extern uint64_t g_ucq_lootPendingMask;       // 0x1431AE378
extern uint8_t g_ucq_lootPendingFlag;        // 0x1431AE388
extern uint8_t g_ucq_calDirtyA;              // 0x1431C0D69
extern uint8_t g_ucq_calDirtyB;              // 0x1431C0D6A
extern const char g_ucq_branchType[];        // 0x142C35960
extern uint8_t g_ucq_regTableA[16];          // 0x142BC03B0
extern uint8_t g_ucq_regTableAEnd[16];       // 0x142BC0430
extern uint8_t g_ucq_itemVtbl[16];           // 0x1425EC1E8
extern uint8_t g_ucq_slotTable[16];          // 0x1431A5D00
extern uint8_t g_ucq_clearA[16];             // 0x1431DDA10
extern uint8_t g_ucq_clearB[16];             // 0x1431DDA30
extern uint32_t g_ucq_clearC;                // 0x1431DDA50
extern uint32_t g_ucq_clearD;                // 0x1431DDA70
extern uint64_t g_ucq_transGuid[2];          // 0x1431EE408
extern void* g_ucq_cvarVoice;                // 0x1431F0428
extern void* g_ucq_cvarUi;                   // 0x143171898
extern uint8_t g_ucq_calFlagByte;            // 0x1431C0D71
extern uint8_t g_ucq_camFlag;                // 0x143170A52
extern float g_ucq_camDist;                  // 0x1431AFDD4
extern uint32_t g_ucq_specId;                // 0x1431B4DA4
extern uint32_t g_ucq_dbIdA;                 // 0x14317161c
extern uint8_t g_ucq_zoneDb[16];             // 0x142d16540
extern uint32_t g_ucq_dbIdB;                 // 0x143171618

namespace {

struct UcqGuid {
    uint64_t low;
    uint64_t high;
};

struct UcqOptU32 {
    uint32_t val;
    uint8_t valid;
};

struct UcqStrSlice {
    const char* ptr;
    uint64_t len;
};

struct UcqCanvasRoot {
    uint8_t pad0[0x1638];
    float scale;
    uint8_t pad1[0xC4];
    float colors[64][4];
    uint8_t pad2[0x19F8];
    uint8_t flag;
};

struct UcqPlayer {
    uint8_t pad0[0x188];
    uint8_t* info;
    uint8_t pad1[0xE810];
    uint8_t* extra;
    uint8_t pad2[0x3510];
    uint8_t* state;
};

struct UcqPlayerWrap {
    void* pad0;
    void* owner;
};

struct UcqHandleBuf {
    uint8_t pad0[0x08];
    void* ptr;
    uint64_t len;
    int64_t cap;
    uint8_t pad1[0x10];
    void* handle;
};

struct UcqCtxNode {
    uint8_t pad0[0x08];
    uint8_t* owner;
};

struct UcqFlyout {
    uint8_t pad0[0x38];
    uint32_t count;
    uint32_t pad1;
    void* arr;
    uint32_t cap;
};

struct UcqCertObj {
    void* vtbl0;
    void* pad0;
    void* vtbl1;
    void* pad1;
    void* ptr;
    uint64_t len;
    int64_t cap;
    uint8_t pad2[0x10];
    uint8_t arr[1];
};

struct UcqVecHeader {
    uint32_t count;
    int32_t cap;
};

struct UcqSlotItem {
    uint32_t id;
    uint8_t pad0[0x24];
};

struct UcqGuidPkt {
    uint8_t pad0[0x20];
    UcqGuid guid;
    uint16_t code;
    uint8_t pad1;
    uint8_t flag;
    uint8_t pad2[0x14];
};

struct UcqBytePkt {
    uint8_t pad0[0x20];
    uint8_t val;
    uint8_t pad1[0x07];
};

struct UcqGuidFlagPkt {
    uint8_t pad0[0x20];
    UcqGuid guid;
    uint8_t flag;
    uint8_t pad1[0x07];
};

struct UcqPlayerState {
    uint8_t pad0[0x1F2C];
    uint32_t flags;
};

#pragma pack(push, 1)
struct UcqPlayerInfoHigh {
    uint8_t pad0[0x344];
    uint64_t high;
};
struct UcqOptSrc {
    uint32_t tag;
    uint64_t val;
};
#pragma pack(pop)
static_assert(offsetof(UcqPlayerInfoHigh, high) == 0x344, "UcqPlayerInfoHigh::high");
static_assert(offsetof(UcqOptSrc, val) == 0x04, "UcqOptSrc::val");

struct UcqPlayerExtraFlags {
    uint8_t pad0[0x30];
    uint32_t flags;
    uint32_t pad1;
    uint32_t value;
};

struct UcqRecOff8 {
    uint8_t pad0[0x08];
    int32_t off;
};

struct UcqRecOff4 {
    uint8_t pad0[0x04];
    int32_t off;
};

struct UcqStampEntry {
    uint8_t pad0[0x40];
    uint32_t stamp;
};

struct UcqOwnerVec {
    uint8_t pad0[0x20];
    uint32_t* begin;
    int64_t count;
};

struct UcqCvarVal {
    uint8_t pad0[0x3C];
    uint32_t flags;
    uint8_t pad1[0x1C];
    uint32_t value;
};

struct UcqSubHolder {
    uint8_t pad0[0x300];
    void* sub;
    uint32_t total;
    uint8_t flags;
};

struct UcqZoneData {
    uint8_t pad0[0x190];
    uint32_t bits;
    uint8_t pad1[0x08];
    uint32_t entries[1];
};

struct UcqReqId {
    uint8_t pad0[0x04];
    uint32_t id;
};

struct UcqIntPtrPkt {
    uint8_t pad0[0x20];
    const int32_t* ptr;
};

struct UcqObjFlags {
    uint8_t pad0[0x20];
    int16_t word;
    uint8_t byte;
    uint8_t pad1[0x05];
    uint8_t subB[0x18];
    uint8_t subA[1];
};

struct UcqPresetEntry {
    uint8_t pad0[0x30];
    uint32_t id;
};

struct UcqCalBits {
    uint8_t pad0[0x500];
    uint32_t bits;
};

struct UcqInit30 {
    uint32_t slotIndex;
    uint32_t pad0;
    uint64_t ownerLow;
    uint64_t ownerHigh;
    uint64_t targetLow;
    uint64_t targetHigh;
    uint32_t stateFlags;
    float alphaScale;
    uint8_t activeFlag;
};

struct UcqMgrSub {
    uint8_t pad0[0x5C];
    uint32_t id;
};

struct UcqMgrWrap {
    uint8_t pad0[0x38];
    const UcqMgrSub* sub;
};

struct UcqStrIdObj {
    uint8_t pad0[0x3B0];
    uint32_t id;
    uint8_t useId;
    uint8_t pad1[0x0F];
    char text[1];
};

struct UcqPerfEntry {
    uint32_t active;
    uint8_t pad0[0x84];
};

struct UcqVtblObj {
    void* vtblA;
    uint8_t pad0[0x20];
    void* vtblB;
    uint8_t pad1[0x1A8];
    void* vtblC;
};

struct UcqOptDst {
    uint64_t val;
    uint8_t valid;
};

struct UcqBits88 {
    uint8_t pad0[0x88];
    uint16_t flags;
};

struct UcqTreeNode {
    uint8_t pad0[0x18];
    UcqTreeNode* left;
    UcqTreeNode* right;
};

struct UcqClearObj {
    uint8_t pad0[0x08];
    uint8_t sub[0x98];
    uint64_t nodeA;
    uint64_t nodeB;
    uint64_t nodeC;
    uint8_t pad1[0x20];
    uint8_t readyFlag;
};

struct UcqCopyPair {
    const char* ptr;
    uint64_t len;
    uint8_t pad0[0x18];
    uint32_t a;
    uint32_t b;
};

struct UcqVecOwner {
    uint8_t pad0[0x1540];
    UcqVecHeader vec;
};

struct UcqEventTri {
    uint8_t pad0[0x10];
    uint8_t sub[0x10];
    uint32_t eventKind;
    uint32_t eventArgA;
    uint8_t pad1[0x1C];
    uint32_t eventArgB;
};

struct UcqDbSelf {
    uint8_t pad0[0x1A8];
    int32_t fallbackId;
};

struct UcqRelPtr30 {
    uint8_t pad0[0x30];
    void* p30;
    uint8_t pad1[0x08];
    void* p40;
};

struct UcqValPkt {
    uint8_t pad0[0x20];
    uint16_t code;
    uint16_t pad1;
    uint32_t val;
    uint8_t flag;
    uint8_t pad2[0x07];
};

struct UcqPairEntry {
    UcqGuid guidA;
    UcqGuid guidB;
    uint32_t a;
    uint32_t b;
    uint8_t flag;
};

struct UcqStrNode {
    uint32_t tag;
    uint8_t pad0[0x0C];
    uint8_t str[0x28];
    uint64_t tailA;
    uint64_t tailB;
    uint64_t tailC;
};

struct UcqValNode28 {
    uint8_t pad0[0x28];
    uint32_t val;
};

struct UcqCamFlags {
    uint8_t pad0[0x1B0];
    uint32_t flags;
    uint8_t pad1[0x18];
    uint32_t t1CC;
    uint32_t t1D0;
    uint32_t t1D4;
    uint32_t t1D8;
    uint32_t t1DC;
};

struct UcqItemCtor {
    uint64_t linkLow;
    uint64_t linkHigh;
    uint64_t pad0;
    void* vtbl;
    uint32_t itemFlags;
};

struct UcqTextNode {
    uint8_t pad0[0x179];
    char text[1];
};

struct UcqListObj {
    UcqGuid guid;
    void* next;
    void* prev;
    uint64_t count;
};

} // namespace

// 0x1415C00D0 (63B) - sub_1415C00D0
int32_t sub_1415C00D0() {
    void* unit = sub_141484770(g_ucq_targetGuid, 2U, g_ucq_gameUiFile, 0xFA2);
    if (unit != nullptr) {
        sub_1410D1E40(unit, 0U, g_ucq_emptyStr);
    }
    return 0;
}

// 0x1415C8640 (63B) - sub_1415C8640
int32_t sub_1415C8640() {
    sub_1415F3110();
    if (((g_ucq_cdGuid[1] >> 0x3A) & 0xFFU) != 0U) {
        UcqGuidPkt pkt{};
        sub_140A984D0(&pkt);
        pkt.guid = *reinterpret_cast<const UcqGuid*>(g_ucq_cdGuid);
        sub_1402BCD10(&pkt);
    }
    return 0;
}

// 0x1415C9BE0 (63B) - sub_1415C9BE0
int32_t sub_1415C9BE0(void* L) {
    auto* player = static_cast<const UcqPlayer*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    uint32_t flag = reinterpret_cast<const UcqPlayerState*>(player->state)->flags & 0x1000U;
    sub_14058F940(L, flag);
    return 1;
}

// 0x1415DD6F0 (63B) - sub_1415DD6F0
int32_t sub_1415DD6F0() {
    if (g_ucq_cdFlag != 0) {
        return -1000;
    }
    if (g_ucq_cdEndMs != 0U) {
        int32_t diff = static_cast<int32_t>(g_ucq_cdEndMs - sub_14097AA80());
        if (diff > 0) {
            return diff;
        }
    }
    return 0;
}

// 0x1416352D0 (63B) - sub_1416352D0
const char* sub_1416352D0(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableA, id, 0U, &handle);
    if (rec != nullptr) {
        int32_t off = reinterpret_cast<const UcqRecOff8*>(rec)->off;
        if (off != 0) {
            return reinterpret_cast<const char*>(rec + 8 + off);
        }
    }
    return g_ucq_emptyLiteral;
}

// 0x141635E40 (63B) - sub_141635E40
const char* sub_141635E40(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableB, id, 0U, &handle);
    if (rec == nullptr) {
        return nullptr;
    }
    int32_t off = *reinterpret_cast<const int32_t*>(rec);
    return off != 0 ? reinterpret_cast<const char*>(rec + off) : g_ucq_emptyLiteral;
}

// 0x141669810 (63B) - sub_141669810
int32_t sub_141669810(const void* rawGuid) {
    uint32_t now = sub_14097AA80();
    auto* entry = static_cast<UcqStampEntry*>(sub_141668260(rawGuid));
    if (entry != nullptr) {
        entry->stamp = now;
        return 1;
    }
    return 0;
}

// 0x1416747B0 (63B) - sub_1416747B0
int32_t sub_1416747B0(const void* guid) {
    uint8_t* entry = nullptr;
    sub_1406EE840(g_ucq_unitCache, &entry, guid);
    if (entry != nullptr && (entry[0x18 + 0x28] & 0x80U) != 0U) {
        return 1;
    }
    return 0;
}

// 0x1416BBC20 (63B) - sub_1416BBC20
void sub_1416BBC20(void*, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr == 2) {
        sub_14109AE70();
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1416BBC80 (63B) - sub_1416BBC80
void sub_1416BBC80(void*, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr == 2) {
        sub_14109AE60();
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1416C3C00 (63B) - sub_1416C3C00
int32_t sub_1416C3C00() {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableC, static_cast<int32_t>(sub_1415DCDE0()), 0U, &handle);
    return rec != nullptr ? static_cast<int32_t>(sub_1416C4F30(rec + 4)) : -1;
}

// 0x1416DDA70 (63B) - sub_1416DDA70
void sub_1416DDA70(int64_t val) {
    int64_t cur = 0;
    if (g_ucq_idleStart > 0) {
        int64_t now = static_cast<int64_t>(sub_1411CE3C0());
        if (now > g_ucq_idleStart) {
            cur = now - g_ucq_idleStart;
        }
    }
    g_ucq_idleMax = val >= cur ? val : cur;
}

// 0x141773710 (63B) - sub_141773710
const char* sub_141773710(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableD, id, 0U, &handle);
    if (rec == nullptr) {
        return nullptr;
    }
    int32_t off = *reinterpret_cast<const int32_t*>(rec);
    return off != 0 ? reinterpret_cast<const char*>(rec + off) : g_ucq_emptyLiteral;
}

// 0x141788700 (63B) - sub_141788700
bool sub_141788700(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableE, id, 0U, &handle);
    if (rec == nullptr) {
        return true;
    }
    return (sub_14177FCC0(rec + 8, 1U) & 1U) != 0U;
}

// 0x1417A5E30 (63B) - sub_1417A5E30
void sub_1417A5E30(void*, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr >= 2) {
        sub_14109AEC0();
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x141806990 (63B) - sub_141806990
void sub_141806990(void*, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_14071DDC0(rec);
    }
    if (*modePtr == 2) {
        sub_141099150();
    }
    if (rec != nullptr) {
        sub_14071DF90(rec);
    }
}

// 0x141832A80 (63B) - sub_141832A80
const char* sub_141832A80(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableF, id, 0U, &handle);
    if (rec != nullptr) {
        int32_t off = reinterpret_cast<const UcqRecOff4*>(rec)->off;
        if (off != 0) {
            return reinterpret_cast<const char*>(rec + 4 + off);
        }
    }
    return g_ucq_emptyLiteral;
}

// 0x141868110 (63B) - sub_141868110
void sub_141868110(void*, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr == 2) {
        sub_14109B620();
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x141884D00 (63B) - sub_141884D00
void sub_141884D00(void*, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (*modePtr == 2) {
        sub_14109ABA0();
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1418DBDB0 (63B) - sub_1418DBDB0
int32_t sub_1418DBDB0(void* L) {
    char buf[0x104]{};
    const char* name = sub_141720310(sub_1418DCF20(L, 0U), buf, sizeof(buf));
    sub_14058FC10(L, name);
    return 1;
}

// 0x141A2F150 (63B) - sub_141A2F150
uint8_t* sub_141A2F150(uint8_t* out, void* unit) {
    if (unit == nullptr) {
        out[1] = 0;
        return out;
    }
    uint64_t count = 1ULL;
    sub_14132CFF0(unit, out, &count);
    return out;
}

// 0x1415F1120 (62B) - sub_1415F1120
void sub_1415F1120(uint32_t zoneId) {
    if (zoneId == g_ucq_zoneId) {
        return;
    }
    uint16_t dummy = 0U;
    if (sub_141483EA0() != nullptr) {
        sub_1414807B0(reinterpret_cast<void*>(sub_1415E87E0), &dummy);
    }
    g_ucq_zoneId = zoneId;
}

// 0x1416045B0 (62B) - sub_1416045B0
void sub_1416045B0(UcqHandleBuf* obj) {
    sub_14021D240(obj->handle);
    if (obj->cap >= 0) {
        sub_14020B190(obj->ptr, g_ucq_memFileI, -6, 0U);
        obj->ptr = nullptr;
    }
}

// 0x141685EE0 (62B) - sub_141685EE0
uint32_t sub_141685EE0(void* obj, int32_t alt) {
    bool flag = sub_1416D99E0(obj);
    if (alt == 0) {
        return flag ? 0x0FU : 0x0AU;
    }
    return flag ? 0x0EU : 0x0BU;
}

// 0x1416B4DD0 (62B) - sub_1416B4DD0
int32_t sub_1416B4DD0(const char* role) {
    if (sub_14050EC84(role, "MAINTANK") == 0) {
        return 0;
    }
    return sub_14050EC84(role, "MAINASSIST") == 0 ? 1 : 2;
}

// 0x1417D92F0 (62B) - sub_1417D92F0
void sub_1417D92F0(const UcqCtxNode* node) {
    auto* owner = reinterpret_cast<UcqOwnerVec*>(node->owner);
    uint32_t* begin = owner->begin;
    int64_t count = owner->count;
    struct Ctx {
        void* owner;
        void* cmp;
    } ctx{owner, reinterpret_cast<void*>(sub_1417DDEB0)};
    sub_1417D9720(begin, begin + count, count, &ctx);
}

// 0x14186D130 (62B) - sub_14186D130
void sub_14186D130(void*, const uint32_t* valPtr) {
    uint32_t val = *valPtr;
    if (sub_1411CA550(g_ucq_cvarObj)) {
        sub_1411C9FB0(g_ucq_cvarObj, 0U);
    }
    uint32_t mode = 0U;
    if (val != 0U) {
        mode = (val != 6U) ? 2U : 1U;
    }
    sub_14109B780(mode);
}

// 0x14186D300 (62B) - sub_14186D300
void sub_14186D300(uint8_t val, const void* ctx) {
    sub_14109B790(g_ucq_stateA, val, ctx);
    g_ucq_stateB = val;
    if (val != 0 && g_ucq_stateA != 0) {
        sub_14186D9B0();
    }
}

// 0x1418B9360 (62B) - sub_1418B9360
void sub_1418B9360(UcqFlyout* obj) {
    if (obj->arr != nullptr) {
        sub_14020B190(obj->arr, g_ucq_flyoutType, -2, 0U);
    }
    obj->cap = 0U;
    obj->count = 0U;
    obj->arr = nullptr;
    sub_1406CF160(obj);
}

// 0x141928C10 (62B) - sub_141928C10
uint8_t* sub_141928C10(uint8_t* obj, const void* key) {
    uint8_t* entry = nullptr;
    sub_1406FE2A0(obj + 8, &entry, key);
    if (entry != nullptr && (entry[0xE8] & 1U) != 0U) {
        uint8_t* body = entry + 0x20;
        if ((body[0xC8] & 1U) != 0U) {
            return body;
        }
    }
    return nullptr;
}

// 0x141966DF0 (62B) - sub_141966DF0
void* sub_141966DF0(int8_t ch) {
    uint32_t idx = static_cast<uint32_t>(ch - g_ucq_baseChar - 0x61);
    if (idx < 6U) {
        auto** slot = static_cast<void**>(sub_141A3DB50(g_ucq_slotArr + static_cast<size_t>(idx) * 0x68U));
        if (slot != nullptr) {
            return *slot;
        }
    }
    return sub_14095DD70(nullptr);
}

// 0x1415D7C50 (61B) - sub_1415D7C50
void sub_1415D7C50(uint8_t* req) {
    uint8_t* guid = req + 0x20;
    auto* word = static_cast<uint16_t*>(sub_14185F810(guid));
    if (word != nullptr) {
        *word &= 0xFAFFU;
    }
    if (g_ucq_unitMgr != nullptr) {
        sub_1402C2B90(g_ucq_unitMgr, guid);
    }
    sub_141042220();
}

// 0x141669880 (61B) - sub_141669880
int32_t sub_141669880(uint32_t id) {
    uint32_t now = sub_14097AA80();
    auto* entry = static_cast<UcqStampEntry*>(sub_1416683D0(id));
    if (entry != nullptr) {
        entry->stamp = now;
        return 1;
    }
    return 0;
}

// 0x141689C00 (61B) - sub_141689C00
void sub_141689C00(const float* params) {
    if (g_ucq_camOwner != nullptr) {
        void* cam = sub_141BA0AD0();
        if (cam != nullptr) {
            sub_14195C850(cam, params + 4, params[0], params[1]);
        }
    }
}

// 0x141690FF0 (61B) - sub_141690FF0
int32_t sub_141690FF0(void* L) {
    sub_14058FBF0(L, static_cast<double>(g_ucq_statA));
    sub_14058FBF0(L, static_cast<double>(g_ucq_statB));
    return 2;
}

// 0x1416B5CF0 (61B) - sub_1416B5CF0
void sub_1416B5CF0() {
    auto* cvar = static_cast<const UcqCvarVal*>(sub_1406CCFB0("autoAcceptQuickJoinRequests"));
    if (cvar != nullptr) {
        UcqBytePkt pkt{};
        sub_140A59E30(&pkt);
        pkt.val = cvar->value != 0U ? 1 : 0;
        sub_1402BCD10(&pkt);
    }
}

// 0x1416BA0B0 (61B) - sub_1416BA0B0
int32_t sub_1416BA0B0(void* L) {
    sub_14058FBF0(L, static_cast<double>(g_ucq_mailA));
    sub_14058FBF0(L, static_cast<double>(g_ucq_mailB));
    return 2;
}

// 0x141848240 (61B) - sub_141848240
void sub_141848240() {
    if (((g_ucq_bankGuid[1] >> 0x3A) & 0xFFU) != 0U) {
        UcqGuidFlagPkt pkt{};
        sub_140A996F0(&pkt);
        pkt.guid = *reinterpret_cast<const UcqGuid*>(g_ucq_bankGuid);
        pkt.flag = 0;
        sub_1402BCD10(&pkt);
    }
}

// 0x14186D2C0 (61B) - sub_14186D2C0
void sub_14186D2C0(void*, const uint8_t* flagPtr, const uint64_t* aPtr, const uint64_t* bPtr) {
    uint8_t flag = *flagPtr;
    sub_14109B770(flag, *aPtr, *bPtr);
    g_ucq_stateB = flag;
    if (flag != 0 && g_ucq_stateA != 0) {
        sub_14186D9B0();
    }
}

// 0x1418BCA10 (61B) - sub_1418BCA10
void sub_1418BCA10(UcqSubHolder* obj, const uint32_t* valPtr) {
    sub_1418BC400(obj);
    uint32_t val = *valPtr;
    sub_1408F9E40(obj->sub, &val, 1U, 0U);
}

// 0x14193F560 (61B) - sub_14193F560
void sub_14193F560(uint8_t* obj, const uint32_t* idPtr) {
    if (sub_141938B00(obj) && obj[0] != 0) {
        sub_1410421E0();
        sub_140211450("BNUI: Friend Invite Removed. ID %u", *idPtr);
    }
}

// 0x141949BF0 (61B) - sub_141949BF0
uint32_t sub_141949BF0() {
    auto* player = static_cast<const UcqPlayer*>(sub_141268AF0());
    if (player != nullptr) {
        uint64_t high = reinterpret_cast<const UcqPlayerInfoHigh*>(player->info)->high;
        if (((high >> 0x3A) & 0xFFU) != 0U) {
            return reinterpret_cast<const UcqPlayerExtraFlags*>(player->extra)->value;
        }
    }
    return 0xFFFFFFFFU;
}

// 0x141FEE7A0 (61B) - sub_141FEE7A0
void sub_141FEE7A0(const void* fmt, ...) {
    auto* root = reinterpret_cast<UcqCanvasRoot*>(g_ucq_canvasRoot);
    if (root->flag != 0) {
        va_list ap;
        va_start(ap, fmt);
        sub_141FEE7E0(root, fmt, ap);
        va_end(ap);
    }
}

// 0x1415CB1B0 (60B) - sub_1415CB1B0
int32_t sub_1415CB1B0() {
    void* player = sub_141268AF0();
    if (player != nullptr) {
        UcqGuid zero{};
        sub_1412DCBD0(player, &zero, 0U, 0U, 0U, 0U);
    }
    return 0;
}

// 0x1415DC850 (60B) - sub_1415DC850
uint32_t sub_1415DC850(uint32_t idx) {
    auto* zone = static_cast<const UcqZoneData*>(sub_1416B4720());
    if (zone != nullptr && ((zone->bits >> 1) & 1U) != 0U) {
        return zone->entries[idx];
    }
    return reinterpret_cast<const uint32_t*>(g_ucq_timeZoneArr)[idx];
}

// 0x1415DDC90 (60B) - sub_1415DDC90
int32_t sub_1415DDC90(int32_t val, uint8_t alt) {
    int32_t r = sub_14020C340(val, 3000);
    return r * (alt != 0 ? 35 : 50) + (alt != 0 ? 1000 : 2000);
}

// 0x1415F1580 (60B) - sub_1415F1580
void sub_1415F1580(const UcqGuid* guid) {
    if (((g_ucq_queueGuid[1] >> 0x3A) & 0xFFU) != 0U) {
        return;
    }
    sub_1415E5490(guid, 1ULL);
    g_ucq_queueGuid[0] = guid->low;
    g_ucq_queueGuid[1] = guid->high;
    sub_14109C420();
}

// 0x141618400 (60B) - sub_141618400
void sub_141618400(const UcqGuid* guid, uint8_t flag) {
    UcqGuidFlagPkt pkt{};
    sub_1424CCF10(&pkt);
    pkt.guid = *guid;
    pkt.flag = flag;
    sub_1402BCD10(&pkt);
}

// 0x1416503E0 (60B) - sub_1416503E0
uint32_t sub_1416503E0(uint32_t id) {
    void* rec = sub_140810950(id);
    if (rec != nullptr) {
        uint16_t val = sub_1416461F0(rec);
        if (val != 0U) {
            return val;
        }
    }
    return 1U;
}

// 0x14167BC30 (60B) - sub_14167BC30
uint8_t* sub_14167BC30(uint8_t* first, uint8_t* last, const UcqGuid* key) {
    for (; first != last; first += 0x48) {
        const auto* cur = reinterpret_cast<const UcqGuid*>(first);
        if (cur->low == key->low && cur->high == key->high) {
            return first;
        }
    }
    return first;
}

// 0x1418526E0 (60B) - sub_1418526E0
void sub_1418526E0(void* obj, uint8_t flag) {
    if (g_ucq_minimapState[0xEBB] == 0) {
        sub_14185DA50(obj);
        sub_1408EDE80(obj, flag);
    }
}

// 0x1418B20B0 (60B) - sub_1418B20B0
uint32_t sub_1418B20B0(UcqSubHolder* obj) {
    if ((obj->flags & 1U) != 0U) {
        return 0U;
    }
    uint32_t total = obj->total;
    if (total == 0U) {
        return 0U;
    }
    uint32_t used = sub_1418B2060(obj);
    return total > used ? (total - used) : 0U;
}

// 0x1418DEA20 (60B) - sub_1418DEA20
void sub_1418DEA20(void*, void*, const UcqReqId* req) {
    uint8_t enable = reinterpret_cast<const uint8_t*>(req)[0] == 0 ? 1 : 0;
    uint32_t id = req->id;
    sub_1418DE030(sub_1417EC320(), id, enable);
    sub_14109C1B0(id, enable);
}

// 0x1418DF160 (60B) - sub_1418DF160
void sub_1418DF160(void*, void*, const uint8_t* req) {
    uint8_t enable = req[4] != 0 ? 1 : 0;
    uint32_t id = *reinterpret_cast<const uint32_t*>(req);
    sub_1418DDFB0(sub_1417EC320(), id, enable);
    sub_14109C180(id, enable);
}

// 0x14190BFD0 (60B) - sub_14190BFD0
int32_t sub_14190BFD0(void* L) {
    void* player = sub_141268AF0();
    if (player == nullptr) {
        return 0;
    }
    sub_14058FBF0(L, static_cast<double>(sub_141245368(player)));
    return 1;
}

// 0x141936930 (60B) - sub_141936930
void sub_141936930(uint8_t* obj) {
    g_ucq_clearPtr = nullptr;
    sub_141936790(obj + 0x68);
    sub_140A21550(obj + 0x40);
    sub_1419366E0(obj + 0x20);
    sub_141936630(obj);
}

// 0x141609AB0 (59B) - sub_141609AB0
void sub_141609AB0(const UcqIntPtrPkt* pkt) {
    char buf[0xBB8]{};
    const int32_t val = *pkt->ptr;
    sub_14020C530(buf, sizeof(buf), "ClientCharacterObjectTestResponse: %d", val);
    sub_1416068E0(buf, 0U, 0U);
}

// 0x141673590 (59B) - sub_141673590
void sub_141673590(UcqObjFlags* obj) {
    sub_14166F460(obj);
    g_ucq_flagByte = obj->byte;
    g_ucq_flagWord = obj->word;
    sub_1416749B0(obj->subA, 0U);
    sub_141674FB0(obj->subB);
}

// 0x141695760 (59B) - sub_141695760
int32_t sub_141695760(const char* name) {
    auto* entry = static_cast<const UcqPresetEntry*>(sub_1416951F0(name));
    if (entry != nullptr) {
        uint32_t id = entry->id;
        for (uint32_t i = 0; i < 0xF0U; ++i) {
            if (g_ucq_presetIds[i] == id) {
                return static_cast<int32_t>(i);
            }
        }
    }
    return -1;
}

// 0x14171A3F0 (59B) - sub_14171A3F0
int32_t sub_14171A3F0(void* L) {
    if (g_ucq_kbSetupState != 2) {
        sub_140591520(L, "KBSetup_GetLanguageCount() failed because setup is not loaded");
        return 0;
    }
    sub_14058FBF0(L, static_cast<double>(g_ucq_kbLangCount));
    return 1;
}

// 0x14171A640 (59B) - sub_14171A640
int32_t sub_14171A640(void* L) {
    if (g_ucq_kbSetupState != 2) {
        sub_140591520(L, "KBSetup_GetCategoryCount() failed because setup is not loaded");
        return 0;
    }
    sub_14058FBF0(L, static_cast<double>(g_ucq_kbCatCount));
    return 1;
}

// 0x14171AE90 (59B) - sub_14171AE90
int32_t sub_14171AE90(void* L) {
    if (g_ucq_kbQueryState != 2) {
        sub_140591520(L, "KBQuery_GetArticleHeaderCount() failed because query is not loaded");
        return 0;
    }
    sub_14058FBF0(L, static_cast<double>(g_ucq_kbHeaderCount));
    return 1;
}

// 0x1417D5080 (59B) - sub_1417D5080
int32_t sub_1417D5080() {
    if (g_ucq_expireMs != 0U) {
        int32_t diff = static_cast<int32_t>(g_ucq_expireMs - sub_14097AA80());
        if (diff > 0) {
            return diff / 1000;
        }
    }
    return 0;
}

// 0x14180EED0 (59B) - sub_14180EED0
int32_t sub_14180EED0(void* L) {
    uint32_t ok = (g_ucq_spellFlagA != 0 && g_ucq_spellFlagB != 0) ? 1U : 0U;
    sub_14058F940(L, ok);
    return 1;
}

// 0x141839310 (59B) - sub_141839310
int32_t sub_141839310(void* L) {
    sub_14058F940(L, (g_ucq_raidA != 0 && g_ucq_raidB != 0) ? 1U : 0U);
    return 1;
}

// 0x141839350 (59B) - sub_141839350
int32_t sub_141839350(void* L) {
    sub_14058F940(L, (g_ucq_raidA != 0 && g_ucq_raidC != 0) ? 1U : 0U);
    return 1;
}

// 0x141839390 (59B) - sub_141839390
int32_t sub_141839390(void* L) {
    sub_14058F940(L, (g_ucq_raidA != 0 && g_ucq_raidE != 0) ? 1U : 0U);
    return 1;
}

// 0x1418393D0 (59B) - sub_1418393D0
int32_t sub_1418393D0(void* L) {
    sub_14058F940(L, (g_ucq_raidA != 0 && g_ucq_raidD != 0) ? 1U : 0U);
    return 1;
}

// 0x141845340 (59B) - sub_141845340
void sub_141845340(const void* a, const void* b, uint32_t c) {
    if (((g_ucq_bankGuid[1] >> 0x3A) & 0xFFU) != 0U) {
        sub_141847CD0(g_ucq_bankMode, 0xFFU, a, b, c, 0U);
    }
}

// 0x1418FEDE0 (59B) - sub_1418FEDE0
bool sub_1418FEDE0() {
    auto* cal = static_cast<UcqCalBits*>(g_ucq_calObj);
    if (cal == nullptr) {
        return false;
    }
    if (((cal->bits >> 6) & 1U) != 0U) {
        return sub_1401FEC20();
    }
    return sub_141947CB0(cal);
}

// 0x141A30920 (59B) - sub_141A30920
uint32_t sub_141A30920(uint32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableG, static_cast<int32_t>(id), 0U, &handle);
    return rec != nullptr ? sub_141645A00(rec + 4) : id;
}

// 0x1415CE1A0 (58B) - sub_1415CE1A0
uint8_t* sub_1415CE1A0(UcqInit30* obj) {
    obj->slotIndex = 0xFFFFFFFFU;
    obj->ownerLow = 0ULL;
    obj->ownerHigh = 0ULL;
    obj->targetLow = 0ULL;
    obj->targetHigh = 0ULL;
    obj->stateFlags = 0U;
    obj->alphaScale = 1.0f;
    obj->activeFlag = 0;
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x1415F4670 (58B) - sub_1415F4670
void* sub_1415F4670(void* out) {
    auto* mgr = static_cast<const UcqMgrWrap*>(sub_1415F45A0());
    sub_141C37460(sub_1402BABB0(), out, mgr->sub->id);
    return out;
}

// 0x1416D9910 (58B) - sub_1416D9910
bool sub_1416D9910(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableH, id, 0U, &handle);
    return rec != nullptr && (sub_1416D0AA0(rec + 0x10) & 0x20U) != 0U;
}

// 0x141797440 (58B) - sub_141797440
const char* sub_141797440(const UcqStrIdObj* obj) {
    if (obj->useId != 0) {
        const char* s = sub_1417BDE10(obj->id);
        return s != nullptr ? s : g_ucq_emptyLiteral;
    }
    return obj->text;
}

// 0x1417A5DF0 (58B) - sub_1417A5DF0
int32_t sub_1417A5DF0(void* L) {
    double val = 0.0;
    if (((g_ucq_merchantGuid[1] >> 0x3A) & 0xFFU) != 0U) {
        val = static_cast<double>(static_cast<int32_t>(g_ucq_merchantId));
    }
    sub_14058FBF0(L, val);
    return 1;
}

// 0x1417EC380 (58B) - sub_1417EC380
uint8_t* sub_1417EC380(uint8_t* out) {
    if (g_ucq_calTarget != nullptr) {
        sub_1418E7C80(g_ucq_calCtx, out, g_ucq_calTarget);
        return out;
    }
    out[4] = 0;
    return out;
}

// 0x1417ECD30 (58B) - sub_1417ECD30
uint8_t* sub_1417ECD30(uint8_t* out) {
    if (g_ucq_calTarget != nullptr) {
        sub_1418E7E40(g_ucq_calCtx, out, g_ucq_calTarget);
        return out;
    }
    out[1] = 0;
    return out;
}

// 0x141813550 (58B) - sub_141813550
uint8_t* sub_141813550(int32_t idx) {
    uint32_t id = (idx >= 0 && idx < g_ucq_slotCount) ? g_ucq_slotPtr[idx] : 0U;
    void* handle = nullptr;
    return sub_1408638B0(g_ucq_dbTableI, static_cast<int32_t>(id), 0U, &handle);
}

// 0x141832060 (58B) - sub_141832060
const char* sub_141832060(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableF, id, 0U, &handle);
    if (rec != nullptr) {
        int32_t off = *reinterpret_cast<const int32_t*>(rec);
        if (off != 0) {
            return reinterpret_cast<const char*>(rec + off);
        }
    }
    return g_ucq_emptyLiteral;
}

// 0x141865F40 (58B) - sub_141865F40
int32_t sub_141865F40(void* L) {
    uint32_t count = 0U;
    for (uint32_t i = 0; i < 10U; ++i) {
        if (reinterpret_cast<const UcqPerfEntry*>(g_ucq_perfArrA)[i].active != 0U) {
            ++count;
        }
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x141865FB0 (58B) - sub_141865FB0
int32_t sub_141865FB0(void* L) {
    uint32_t count = 0U;
    for (uint32_t i = 0; i < 10U; ++i) {
        if (reinterpret_cast<const UcqPerfEntry*>(g_ucq_perfArrB)[i].active != 0U) {
            ++count;
        }
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1418820D0 (58B) - sub_1418820D0
void sub_1418820D0(UcqGuidFlagPkt* pkt) {
    if (pkt->flag != 0) {
        sub_14164F670();
        sub_1410C70E0(0U, g_ucq_emptyStr, 0U, &pkt->guid);
        g_ucq_voidGuidOut[0] = pkt->guid.low;
        g_ucq_voidGuidOut[1] = pkt->guid.high;
    }
}

// 0x1418C2F70 (58B) - sub_1418C2F70
uint8_t* sub_1418C2F70(UcqVtblObj* obj) {
    sub_141717110(obj);
    obj->vtblA = g_ucq_vtblA;
    obj->vtblB = g_ucq_vtblB;
    obj->vtblC = g_ucq_vtblC;
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x141A31E00 (58B) - sub_141A31E00
UcqGuid* sub_141A31E00(const UcqOptSrc* src, UcqOptDst* out) {
    if (src->tag == 1U) {
        out->valid = 1;
        out->val = src->val;
    } else {
        out->valid = 0;
    }
    return reinterpret_cast<UcqGuid*>(out);
}

// 0x1415C2020 (57B) - sub_1415C2020
int32_t sub_1415C2020(void* L) {
    uint8_t pkt[0x28]{};
    sub_140A9B6F0(pkt);
    pkt[0x20] = sub_140590840(L, 1) != 0 ? 1 : 0;
    sub_1402BCD10(pkt);
    return 0;
}

// 0x141612FC0 (57B) - sub_141612FC0
void sub_141612FC0(const UcqGuid* guid) {
    struct Req {
        void* cb;
        UcqGuid guid;
    } req{g_ucq_cbA, *guid};
    sub_1409AAFC0(g_ucq_itemDb, 0U, &req, 0U, 0U);
}

// 0x141613A40 (57B) - sub_141613A40
void sub_141613A40(const UcqGuid* guid) {
    struct Req {
        void* cb;
        UcqGuid guid;
    } req{g_ucq_cbB, *guid};
    sub_1409AAFC0(g_ucq_itemDb, 0U, &req, 0U, 0U);
}

// 0x14169A390 (57B) - sub_14169A390
void sub_14169A390(UcqBits88* obj, void* L, int32_t idx) {
    int32_t val = sub_140590840(L, idx);
    uint16_t flags = obj->flags & 0xBFFFU;
    if (val != 0) {
        flags |= 0x4000U;
    }
    obj->flags = flags;
}

// 0x141765620 (57B) - sub_141765620
void sub_141765620(int32_t slot) {
    int32_t id = static_cast<int32_t>(sub_141765010(slot));
    if (sub_14132F010(id) == 0) {
        void* obj = sub_141764C80(id);
        if (obj != nullptr) {
            sub_14132ECF0(obj, 0U);
        }
    }
}

// 0x1417C9990 (57B) - sub_1417C9990
bool sub_1417C9990(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableJ, id, 0U, &handle);
    return rec != nullptr && sub_1415D4F10(rec);
}

// 0x1417ED6E0 (57B) - sub_1417ED6E0
void sub_1417ED6E0(void* a, void* b) {
    if (sub_1418E0170(g_ucq_calMgr, 1U, 4U, a, b)) {
        sub_1418E0070(g_ucq_calMgr);
    }
}

// 0x1417ED720 (57B) - sub_1417ED720
void sub_1417ED720(void* a, void* b) {
    if (sub_1418E0170(g_ucq_calMgr, 4U, 4U, a, b)) {
        sub_1418E0070(g_ucq_calMgr);
    }
}

// 0x141810980 (57B) - sub_141810980
bool sub_141810980(uint32_t id) {
    if (g_ucq_spellFlagA == 0 || g_ucq_spellFlagB == 0) {
        return false;
    }
    return sub_142375980(sub_1423759E0(id), 8U, 0x800000U);
}

// 0x141839B40 (57B) - sub_141839B40
uint32_t sub_141839B40() {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableK, sub_1408A4EE0(), 0U, &handle);
    return rec != nullptr ? sub_141839460(rec) : 0U;
}

// 0x1418DEA60 (57B) - sub_1418DEA60
void sub_1418DEA60(void*, uint8_t flag, uint32_t id) {
    uint8_t enable = flag == 0 ? 1 : 0;
    sub_1418DE030(sub_1417EC320(), id, enable);
    sub_14109C1B0(id, enable);
}

// 0x141921F20 (57B) - sub_141921F20
void sub_141921F20(void*, uint8_t flag, uint32_t val) {
    sub_141929A00(nullptr, flag, val);
}

// 0x141F8C7B0 (57B) - sub_141F8C7B0
void sub_141F8C7B0(UcqCertObj* obj) {
    obj->vtbl0 = g_ucq_certVtblA;
    obj->vtbl1 = g_ucq_certVtblB;
    sub_141F8BFB0(obj->arr);
    sub_141F91F30(&obj->ptr, obj->ptr);
}

// 0x141FE0230 (57B) - sub_141FE0230
uint8_t* sub_141FE0230(UcqTreeNode* node) {
    if (node->left == nullptr) {
        return reinterpret_cast<uint8_t*>(node);
    }
    uint8_t* res = sub_141FE0230(node->left);
    if (res != nullptr) {
        return res;
    }
    return sub_141FE0230(node->right);
}

// 0x1415C6740 (56B) - sub_1415C6740
int32_t sub_1415C6740(void* L) {
    uint32_t ok = (g_ucq_chatType == 1 || g_ucq_chatType == 8) ? 1U : 0U;
    sub_14058F940(L, ok);
    return 1;
}

// 0x1416868D0 (56B) - sub_1416868D0
bool sub_1416868D0() {
    auto* player = static_cast<const UcqPlayer*>(sub_141268AF0());
    if (player != nullptr && (reinterpret_cast<const UcqPlayerExtraFlags*>(player->extra)->flags & 0x80480000U) != 0U) {
        return sub_141249E40(const_cast<UcqPlayer*>(player));
    }
    return false;
}

// 0x1416F0E50 (56B) - sub_1416F0E50
int32_t sub_1416F0E50() {
    uint32_t tag = 0x6000000U;
    UcqGuid zero{};
    sub_1416F5400(&tag, &zero, 0U, g_ucq_emptyStr);
    return 0;
}

// 0x1416F0E90 (56B) - sub_1416F0E90
int32_t sub_1416F0E90() {
    uint32_t tag = 0x6000001U;
    UcqGuid zero{};
    sub_1416F5400(&tag, &zero, 0U, g_ucq_emptyStr);
    return 0;
}

// 0x1416F0ED0 (56B) - sub_1416F0ED0
int32_t sub_1416F0ED0() {
    uint32_t tag = 0x7000000U;
    UcqGuid zero{};
    sub_1416F5400(&tag, &zero, 0U, g_ucq_emptyStr);
    return 0;
}

// 0x14176D2F0 (56B) - sub_14176D2F0
void sub_14176D2F0() {
    if (g_ucq_lfgNextMs > 0U && sub_14097AA80() >= g_ucq_lfgNextMs) {
        uint8_t pkt[0x28]{};
        sub_140A53320(pkt);
        sub_1402BCD10(pkt);
        sub_14176D3F0();
    }
}

// 0x1417CD140 (56B) - sub_1417CD140
int32_t sub_1417CD140(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableL, id, 0U, &handle);
    return rec != nullptr ? static_cast<int32_t>(sub_1412AE210(rec + 0x28)) : -1;
}

// 0x1417ECDB0 (56B) - sub_1417ECDB0
bool sub_1417ECDB0(uint32_t expected, uint32_t id) {
    UcqOptU32 res{};
    sub_1418E5400(g_ucq_calMap, &res, id);
    return res.valid != 0 && res.val == expected;
}

// 0x1417ED3C0 (56B) - sub_1417ED3C0
void sub_1417ED3C0() {
    if (g_ucq_calTarget != nullptr) {
        sub_1401FE520(g_ucq_calTarget);
    }
    g_ucq_calClearFlag = 0;
    sub_1401FE520(g_ucq_calMapB);
    sub_1401FE520(g_ucq_calMap);
}

// 0x141818740 (56B) - sub_141818740
uint8_t* sub_141818740(UcqClearObj* obj) {
    sub_140C497E0(obj->sub);
    obj->nodeA = 0ULL;
    obj->nodeB = 0ULL;
    obj->nodeC = 0ULL;
    obj->readyFlag = 0;
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x14185BFF0 (56B) - sub_14185BFF0
void sub_14185BFF0() {
    void* cvar = sub_1406CCF60("minimapTrackedInfov2");
    if (cvar != nullptr) {
        sub_1406CE1F0(cvar, g_ucq_minimapTracked, 1U, 0U, 0U, 1U);
    }
}

// 0x14186CB20 (56B) - sub_14186CB20
void sub_14186CB20(UcqCopyPair* dst, const UcqCopyPair* src) {
    if (dst == nullptr) {
        return;
    }
    sub_140200210(dst, src->ptr, src->len);
    dst->a = src->a;
    dst->b = src->b;
}

// 0x1418E7D00 (56B) - sub_1418E7D00
uint8_t* sub_1418E7D00(const uint8_t* obj, uint8_t* out, void* ctx) {
    if ((obj[0] & 4U) != 0U) {
        sub_1418E6A40(out, obj + 0x28);
        return out;
    }
    sub_1418E3590(ctx);
    out[0x18] = 0;
    return out;
}

// 0x141F80680 (56B) - sub_141F80680
uint64_t sub_141F80680(const uint8_t* src, uint64_t totalLen, void* dst, uint64_t maxLen, uint64_t offset) {
    uint64_t avail = totalLen - offset;
    uint64_t n = maxLen < avail ? maxLen : avail;
    if (n != 0U) {
        sub_1404FF230(dst, src + offset, n);
    }
    return n;
}

// 0x141F9C390 (56B) - sub_141F9C390
void* sub_141F9C390(uint8_t* obj, uint32_t flags) {
    sub_141F9A6F0(obj + 8);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0xB8);
    }
    return obj;
}

// 0x141F9C4E0 (56B) - sub_141F9C4E0
void* sub_141F9C4E0(uint8_t* obj, uint32_t flags) {
    sub_141F9A770(obj + 8);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x60);
    }
    return obj;
}

// 0x141F9C590 (56B) - sub_141F9C590
void* sub_141F9C590(uint8_t* obj, uint32_t flags) {
    sub_1418F3880(obj + 0x18);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x30);
    }
    return obj;
}

// 0x141FD6970 (56B) - sub_141FD6970
void sub_141FD6970(UcqVecOwner* obj) {
    UcqVecHeader* vec = &obj->vec;
    int32_t cap = vec->cap;
    if (cap < 0) {
        int32_t half = cap + cap / 2;
        sub_142003140(vec, half > 0 ? half : 0);
    }
    vec->count = 0U;
}

// 0x1415D5970 (55B) - sub_1415D5970
void sub_1415D5970(UcqCtxNode* node, void*, void*, const int32_t* modePtr) {
    if (*modePtr == 2) {
        sub_1415E6DF0(node->owner);
    }
    if (node->owner != nullptr) {
        using DtorFn = void (*)(void*, uint32_t);
        auto* vtbl = *reinterpret_cast<DtorFn* const*>(node->owner);
        vtbl[0](node->owner, 1U);
    }
}

// 0x1415DD730 (55B) - sub_1415DD730
void* sub_1415DD730(void* out, void* sub, uint8_t flag) {
    uint8_t code = static_cast<uint8_t>(sub_1415DD7A0(sub, flag));
    sub_141295930(out, sub_141295C20(code), 0U);
    return out;
}

// 0x1415F13C0 (55B) - sub_1415F13C0
void sub_1415F13C0(UcqEventTri* obj) {
    sub_1415F12F0(obj->sub, nullptr, obj->eventArgA, obj->eventArgB, obj->eventKind);
}

// 0x141670910 (55B) - sub_141670910
uint32_t sub_141670910(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableM, id, 0U, &handle);
    return rec != nullptr ? sub_141328AA0(rec + 8) : 0x20D00U;
}

// 0x1416C9230 (55B) - sub_1416C9230
int32_t sub_1416C9230() {
    UcqGuidPkt pkt{};
    sub_140A98880(&pkt);
    pkt.guid = *reinterpret_cast<const UcqGuid*>(g_ucq_clearGuid);
    pkt.code = 1U;
    pkt.flag = 1;
    sub_1402BCD10(&pkt);
    return 0;
}

// 0x1416FE190 (55B) - sub_1416FE190
void sub_1416FE190() {
    if (g_ucq_lootRef != 0U && --g_ucq_lootRef == 0U && sub_1416E9A50(g_ucq_lootWindow) == 0U) {
        sub_1416FDDE0();
    }
}

// 0x1417D96E0 (55B) - sub_1417D96E0
void sub_1417D96E0(UcqOwnerVec* owner, void* cmp) {
    uint32_t* begin = owner->begin;
    int64_t count = owner->count;
    struct Ctx {
        void* owner;
        void* cmp;
    } ctx{owner, cmp};
    sub_1417D9720(begin, begin + count, count, &ctx);
}

// 0x1417F0D40 (55B) - sub_1417F0D40
uint8_t* sub_1417F0D40(UcqDbSelf* table, int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(table, id, 0U, &handle);
    if (rec != nullptr) {
        return rec;
    }
    return sub_1408638B0(table, table->fallbackId, 0U, &handle);
}

// 0x1418DF1A0 (55B) - sub_1418DF1A0
void sub_1418DF1A0(void*, uint32_t id, uint8_t flag) {
    sub_1418DDFB0(sub_1417EC320(), id, flag);
    sub_14109C180(id, flag);
}

// 0x141916250 (55B) - sub_141916250
void sub_141916250() {
    uint8_t pktA[0x30]{};
    sub_1424C8B60(pktA);
    sub_1409BC2D0(pktA);
    uint8_t pktB[0x30]{};
    sub_1424C85C0(pktB);
    sub_1409BC2D0(pktB);
}

// 0x1419E4640 (55B) - sub_1419E4640
void sub_1419E4640(void*, UcqRelPtr30* table) {
    sub_1414C5880(&table->p40, true);
    sub_1406CF160(table);
    sub_14020B190(table, g_ucq_portTypeA, -2, 0U);
}

// 0x1419E4800 (55B) - sub_1419E4800
void sub_1419E4800(void*, UcqRelPtr30* table) {
    sub_1414C5880(&table->p30, true);
    sub_1406CF160(table);
    sub_14020B190(table, g_ucq_portTypeB, -2, 0U);
}

// 0x141A2FAF0 (55B) - sub_141A2FAF0
void sub_141A2FAF0(int32_t id) {
    void* cb = g_ucq_cbD;
    sub_1412CD4A0(g_ucq_itemDbAlt, id, &cb, reinterpret_cast<void*>(sub_141A2F9F0), 1U);
}

// 0x1415C8F40 (54B) - sub_1415C8F40
int32_t sub_1415C8F40(void* L) {
    g_ucq_toggleFlag = g_ucq_toggleFlag == 0 ? 1 : 0;
    sub_1415F3A40();
    sub_14058F940(L, g_ucq_toggleFlag);
    return 1;
}

// 0x1415D7C90 (54B) - sub_1415D7C90
void sub_1415D7C90(uint8_t* req) {
    auto* unit = static_cast<const UcqPlayerWrap*>(sub_141484770(req + 0x20, 8U, g_ucq_gameUiFile, 0x394C));
    if (unit != nullptr) {
        sub_1413FC310(unit->owner);
    }
}

// 0x1416B3DA0 (54B) - sub_1416B3DA0
void sub_1416B3DA0(uint32_t val) {
    UcqValPkt pkt{};
    sub_140A58B70(&pkt);
    pkt.code = 0x17FU;
    if (val != 0U) {
        pkt.val = val;
        pkt.flag = 1;
    }
    sub_1402BCD10(&pkt);
}

// 0x1416C3A90 (54B) - sub_1416C3A90
uint32_t sub_1416C3A90(uint32_t minVal, uint32_t maxVal) {
    uint64_t r = sub_140617860(g_ucq_rngState);
    uint64_t span = static_cast<uint64_t>(maxVal - minVal + 1U);
    return minVal + static_cast<uint32_t>((r * span) >> 32);
}

// 0x1416CF570 (54B) - sub_1416CF570
int32_t sub_1416CF570(void* L) {
    if (sub_1409BC2B0(L) == 0U) {
        sub_14058F940(L, sub_1416C54C0(0x6DC7U) != 0 ? 1U : 0U);
    }
    return 1;
}

// 0x1416F4BB0 (54B) - sub_1416F4BB0
void sub_1416F4BB0() {
    uint32_t tag = 0x6000003U;
    UcqGuid zero{};
    sub_1416F5400(&tag, &zero, 0U, g_ucq_emptyStr);
}

// 0x1416F4C90 (54B) - sub_1416F4C90
void sub_1416F4C90() {
    uint32_t tag = 0x6000001U;
    UcqGuid zero{};
    sub_1416F5400(&tag, &zero, 0U, g_ucq_emptyStr);
}

// 0x1416F4FD0 (54B) - sub_1416F4FD0
void sub_1416F4FD0(const UcqGuid* guid) {
    uint32_t tag = 0x7000004U;
    uint32_t valid = ((guid->high >> 0x3A) & 0xFFU) != 0U ? 1U : 0U;
    sub_1416F5400(&tag, guid, valid, g_ucq_emptyStr);
}

// 0x1416F5250 (54B) - sub_1416F5250
void sub_1416F5250() {
    uint32_t tag = 0x7000000U;
    UcqGuid zero{};
    sub_1416F5400(&tag, &zero, 0U, g_ucq_emptyStr);
}

// 0x1416FD400 (54B) - sub_1416FD400
void sub_1416FD400() {
    uint32_t clamped = g_ucq_lootPendingMask < 0xFFFFFFFFULL ? static_cast<uint32_t>(g_ucq_lootPendingMask) : 0xFFFFFFFFU;
    sub_1416FDE40(clamped, g_ucq_lootPendingFlag);
    g_ucq_lootPending = 0U;
    g_ucq_lootPendingMask = 0ULL;
}

// 0x14187D6E0 (54B) - sub_14187D6E0
int32_t sub_14187D6E0(const char* text) {
    int32_t err = sub_14099FDF0(sub_1408A4EE0(), text);
    if (err == 0) {
        return 1;
    }
    sub_1415D90A0(err);
    return 0;
}

// 0x1418E6210 (54B) - sub_1418E6210
void sub_1418E6210(void*, UcqPairEntry* dst, uint32_t a, uint32_t b, const UcqGuid* srcB, const UcqGuid* srcA) {
    dst->guidA = *srcA;
    dst->guidB = *srcB;
    dst->a = a;
    dst->b = b;
    dst->flag = sub_14191A070(dst, nullptr);
}

// 0x141908910 (54B) - sub_141908910
int32_t sub_141908910() {
    if (sub_14168D600(0x2EU) != 0 && sub_14190F2B0()) {
        uint8_t pkt[0x38]{};
        sub_1424C8D40(pkt);
        sub_1409BC2D0(pkt);
    }
    return 0;
}

// 0x141A2EC10 (54B) - sub_141A2EC10
UcqOptU32* sub_141A2EC10(UcqOptU32* out, void* obj) {
    if (obj == nullptr) {
        out->valid = 0;
        return out;
    }
    out->val = sub_14132BA80(obj, 0U);
    out->valid = 1;
    return out;
}

// 0x141A2F430 (54B) - sub_141A2F430
void sub_141A2F430() {
    void* cvar = sub_1406CCF60("seenRegionalChatDisabled");
    if (cvar != nullptr) {
        sub_1406CE1F0(cvar, 1U, 1U, 0U, 0U, 1U);
    }
}

// 0x141A2F620 (54B) - sub_141A2F620
void sub_141A2F620(void** first, void** last) {
    for (; first != last; ++first) {
        if (*first != nullptr) {
            sub_14071DF90(*first);
        }
    }
}

// 0x141F99250 (54B) - sub_141F99250
uint8_t* sub_141F99250(UcqStrNode* dst, const UcqStrSlice* src) {
    dst->tag = 3U;
    sub_140200210(dst->str, src->ptr, src->len);
    dst->tailA = 0ULL;
    dst->tailB = 0ULL;
    dst->tailC = 0ULL;
    return reinterpret_cast<uint8_t*>(dst);
}

// 0x1415C83A0 (53B) - sub_1415C83A0
int32_t sub_1415C83A0() {
    void* player = sub_141268AF0();
    if (player != nullptr) {
        UcqGuid zero{};
        sub_1412724C0(player, &zero, 0U, 4U, 0U, 0U);
    }
    return 0;
}

// 0x1415F46B0 (53B) - sub_1415F46B0
void* sub_1415F46B0(const UcqMgrWrap* mgr, void* out) {
    sub_141C37460(sub_1402BABB0(), out, mgr->sub->id);
    return out;
}

// 0x1416DD430 (53B) - sub_1416DD430
void sub_1416DD430() {
    UcqGuidPkt pkt{};
    sub_140A98880(&pkt);
    pkt.guid = *reinterpret_cast<const UcqGuid*>(g_ucq_clearGuid);
    pkt.code = 1U;
    pkt.flag = 1;
    sub_1402BCD10(&pkt);
}

// 0x141703B70 (53B) - sub_141703B70
void sub_141703B70(void* self, void* target, void* ctx) {
    sub_141704890(target, ctx);
    if (self != nullptr) {
        using DtorFn = void (*)(void*, uint32_t);
        auto* vtbl = *reinterpret_cast<DtorFn* const*>(self);
        vtbl[0](self, 1U);
    }
}

// 0x141773750 (53B) - sub_141773750
bool sub_141773750(int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_ucq_dbTableD, id, 0U, &handle);
    return rec != nullptr && sub_141770EF0(rec + 8);
}

// 0x1417C35C0 (53B) - sub_1417C35C0
void sub_1417C35C0() {
    const char* msg = sub_140962A00("DAILY_QUESTS_RESET", -1, 0U, 0U);
    if (msg[0] != '\0') {
        sub_1416068E0(msg, 0U, 0U);
    }
}

// 0x1417EDCC0 (53B) - sub_1417EDCC0
void sub_1417EDCC0(uint32_t zero, uint8_t mode) {
    sub_1418DE3E0(zero, mode);
    if (((mode - 0x0F) & 0xFD) == 0) {
        g_ucq_calDirtyA = 1;
        g_ucq_calDirtyB = 1;
    }
    sub_1418E0070(g_ucq_calMgr);
}

// 0x1418110B0 (53B) - sub_1418110B0
void sub_1418110B0(void*, uint8_t* table) {
    sub_140255FC0(table + 0x30);
    sub_1406CF160(table);
    sub_14020B190(table, g_ucq_branchType, -2, 0U);
}

// 0x1418DD700 (53B) - sub_1418DD700
UcqOptU32* sub_1418DD700(void* map, UcqOptU32* out, const void* key) {
    const auto* node = static_cast<const UcqValNode28*>(sub_1418DDB20(map, key));
    if (node != nullptr) {
        out->val = node->val;
        out->valid = 1;
    } else {
        out->valid = 0;
    }
    return out;
}

// 0x1418ED1D0 (53B) - sub_1418ED1D0
void sub_1418ED1D0(void* a, uint8_t* out, void* b, uint32_t c, void* d) {
    out[8] = sub_1417F97C0(a, b, c, d, 0U) != 1U ? 1 : 0;
}

// 0x141955DC0 (53B) - sub_141955DC0
int32_t sub_141955DC0() {
    auto* cam = static_cast<UcqCamFlags*>(sub_141BA0AD0());
    uint32_t f = cam->flags;
    if ((f & 0x100U) != 0U) {
        cam->t1DC = g_ucq_minimapVal;
        cam->flags = f | 0x200U;
    }
    return 0;
}

// 0x141A2C5F0 (53B) - sub_141A2C5F0
UcqGuid* sub_141A2C5F0(UcqGuid* out, const char* src, uint32_t a) {
    out->low = 0ULL;
    out->high = 0ULL;
    sub_141A2C630(src, a, out, 0U, 0U);
    return out;
}

// 0x1415DC940 (52B) - sub_1415DC940
uint32_t sub_1415DC940() {
    void* handle = nullptr;
    uint32_t id = g_ucq_dbIdA;
    if (sub_1408638B0(g_ucq_zoneDb, static_cast<int32_t>(id), 0U, &handle) == nullptr) {
        id = g_ucq_dbIdB;
    }
    return id;
}

// 0x1417470E0 (52B) - sub_1417470E0
void sub_1417470E0() {
    g_ucq_camDist = 0.0f;
    if (g_ucq_camFlag != 0) {
        auto* player = static_cast<const UcqPlayerWrap*>(sub_141268AF0());
        if (player != nullptr) {
            sub_1413E1F30(player->owner);
        }
    }
}

// 0x141767DD0 (52B) - sub_141767DD0
void sub_141767DD0(uint32_t specId) {
    if (sub_14168D600(0x0EU) != 0 && specId != g_ucq_specId) {
        g_ucq_specId = specId;
        sub_141094950();
    }
}

// 0x1417EDC40 (52B) - sub_1417EDC40
void sub_1417EDC40(uint8_t val) {
    if (g_ucq_calFlagByte != val) {
        g_ucq_calFlagByte = val;
        if (val != 0) {
            sub_1418DE3E0(0U, 0x15U);
            sub_1418E0070(g_ucq_calMgr);
        }
    }
}

// 0x141845380 (52B) - sub_141845380
void sub_141845380() {
    UcqGuidFlagPkt pkt{};
    sub_140A99730(&pkt);
    pkt.guid = *reinterpret_cast<const UcqGuid*>(g_ucq_bankGuid);
    pkt.flag = static_cast<uint8_t>(g_ucq_bankMode);
    sub_1402BCD10(&pkt);
}

// 0x14191A4B0 (52B) - sub_14191A4B0
bool sub_14191A4B0(const char* name) {
    auto* cvar = static_cast<const UcqCvarVal*>(sub_1406CCFB0(name));
    if (cvar == nullptr) {
        return false;
    }
    if (((cvar->flags >> 3) & 1U) != 0U) {
        return sub_14168D600(0x23U) != 0;
    }
    return true;
}

// 0x141946BD0 (52B) - sub_141946BD0
void sub_141946BD0(void*, int32_t err) {
    if (err == 0) {
        sub_1416068E0(sub_140962A00("BNET_REPORT_SENT", -1, 0U, 0U), 0U, 0U);
    }
}

// 0x141955D70 (52B) - sub_141955D70
int32_t sub_141955D70() {
    auto* cam = static_cast<UcqCamFlags*>(sub_141BA0AD0());
    uint32_t f = cam->flags;
    if ((f & 0x40U) != 0U) {
        cam->t1D8 = g_ucq_minimapVal;
        cam->flags = f | 0x80U;
    }
    return 0;
}

// 0x1419E2D30 (52B) - sub_1419E2D30
void sub_1419E2D30() {
    auto* it = reinterpret_cast<void* const*>(g_ucq_regTableA);
    auto* end = reinterpret_cast<void* const*>(g_ucq_regTableAEnd);
    for (; it != end; it += 2) {
        sub_14071DF90(*it);
    }
}

// 0x141F8D570 (52B) - sub_141F8D570
void* sub_141F8D570(void* obj, uint32_t flags) {
    sub_141F8C090(obj);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x4E0);
    }
    return obj;
}

// 0x141FA5980 (52B) - sub_141FA5980
void sub_141FA5980(uint8_t* first, uint8_t* last) {
    for (; first != last; first += 0xB0) {
        sub_141F9B050(first);
    }
}

// 0x141FE8160 (52B) - sub_141FE8160
void sub_141FE8160(const float* srcColor) {
    auto* root = reinterpret_cast<UcqCanvasRoot*>(g_ucq_canvasRoot);
    float color[4]{
        srcColor[0],
        srcColor[1],
        srcColor[2],
        srcColor[3] * root->scale,
    };
    sub_141FD6CA0(color);
}

// 0x141644F30 (51B) - sub_141644F30
uint8_t* sub_141644F30(UcqItemCtor* obj) {
    obj->linkLow = 0ULL;
    obj->linkHigh = 0ULL;
    obj->vtbl = g_ucq_itemVtbl;
    obj->itemFlags = 0U;
    sub_1405BA730(&obj->vtbl, 0U);
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x1416724B0 (51B) - sub_1416724B0
uint8_t* sub_1416724B0(int8_t idx) {
    if (!sub_142367E20(static_cast<uint8_t>(idx))) {
        return nullptr;
    }
    return g_ucq_slotTable + static_cast<ptrdiff_t>(idx) * 0x28;
}

// 0x1416910A0 (51B) - sub_1416910A0
int32_t sub_1416910A0(void* L) {
    auto* node = static_cast<const UcqTextNode*>(sub_1416955D0(L));
    if (node == nullptr) {
        return 0;
    }
    sub_14058FC10(L, node->text);
    return 1;
}

// 0x1416FCEF0 (51B) - sub_1416FCEF0
void sub_1416FCEF0(const void* key, uint8_t flag) {
    void* obj = sub_1416E95F0(g_ucq_lootWindow, key);
    if (obj != nullptr) {
        sub_1416E9030(obj, flag);
    }
}

// 0x1417EDC80 (51B) - sub_1417EDC80
void sub_1417EDC80(uint32_t a, uint32_t b, uint32_t c, uint8_t d) {
    if (g_ucq_calTarget != nullptr) {
        sub_1418E82A0(g_ucq_calCtx, g_ucq_calTarget, a, c, b, d);
    }
}

// 0x14185BF10 (51B) - sub_14185BF10
void sub_14185BF10() {
    sub_140237A30(g_ucq_clearA, 0U);
    sub_14185C940(g_ucq_clearB, 0U);
    g_ucq_clearC = 0U;
    g_ucq_clearD = 0U;
}

// 0x141879320 (51B) - sub_141879320
uint8_t* sub_141879320(UcqListObj* obj, const UcqGuid* guid, void* arg) {
    obj->guid = *guid;
    obj->next = &obj->next;
    obj->prev = &obj->next;
    obj->count = 0ULL;
    sub_141879660(obj, arg);
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x14187CDF0 (51B) - sub_14187CDF0
int32_t sub_14187CDF0() {
    void* player = sub_141268AF0();
    if (player != nullptr) {
        UcqGuid guid = *reinterpret_cast<const UcqGuid*>(g_ucq_transGuid);
        sub_141258884(player, &guid);
    }
    sub_14187D380();
    return 0;
}

// 0x1418E8850 (51B) - sub_1418E8850
void sub_1418E8850(const uint8_t* desc, uint32_t val) {
    if (g_ucq_cvarVoice != nullptr && desc[4] != 0) {
        sub_1406CE6D0(g_ucq_cvarVoice, val, 1U, 0U, 0U, 1U);
    }
}

// 0x14190A540 (51B) - sub_14190A540
int32_t sub_14190A540(void* L) {
    uint32_t val = static_cast<uint32_t>(sub_140590840(L, 1));
    sub_1406CE1F0(g_ucq_cvarUi, val, 1U, 0U, 0U, 1U);
    return 0;
}

// 0x141955C80 (51B) - sub_141955C80
int32_t sub_141955C80() {
    auto* cam = static_cast<UcqCamFlags*>(sub_141BA0AD0());
    uint32_t f = cam->flags;
    if ((f & 1U) != 0U) {
        cam->t1CC = g_ucq_minimapVal;
        cam->flags = f | 2U;
    }
    return 0;
}

// 0x141955CD0 (51B) - sub_141955CD0
int32_t sub_141955CD0() {
    auto* cam = static_cast<UcqCamFlags*>(sub_141BA0AD0());
    uint32_t f = cam->flags;
    if ((f & 4U) != 0U) {
        cam->t1D0 = g_ucq_minimapVal;
        cam->flags = f | 8U;
    }
    return 0;
}

// 0x141955D20 (51B) - sub_141955D20
int32_t sub_141955D20() {
    auto* cam = static_cast<UcqCamFlags*>(sub_141BA0AD0());
    uint32_t f = cam->flags;
    if ((f & 0x10U) != 0U) {
        cam->t1D4 = g_ucq_minimapVal;
        cam->flags = f | 0x20U;
    }
    return 0;
}

// 0x141A2F360 (51B) - sub_141A2F360
void sub_141A2F360(const uint32_t* idPtr) {
    void* cb = g_ucq_cbC;
    sub_1409AAFC0(g_ucq_itemDb, *idPtr, &cb, 0U, 0U);
}

// 0x141A2F3A0 (51B) - sub_141A2F3A0
void sub_141A2F3A0(uint32_t id) {
    void* cb = g_ucq_cbC;
    sub_1409AAFC0(g_ucq_itemDb, id, &cb, 0U, 0U);
}

// 0x141FFAE70 (51B) - sub_141FFAE70
void sub_141FFAE70(void* mgr, void* arg, uint32_t val) {
    void* obj = sub_141FE7690(mgr);
    if (obj != nullptr) {
        sub_141FFADD0(obj, arg, val);
    }
}

// 0x1415C3D70 (50B) - sub_1415C3D70
int32_t sub_1415C3D70() {
    UcqGuid zero{};
    sub_141651950();
    sub_1410C70E0(0U, g_ucq_emptyStr, 0U, &zero);
    return 0;
}
