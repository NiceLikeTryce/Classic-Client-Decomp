#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {
void* sub_141924510(void* mgr, void* a, void* b, const void* c);                                                // 0x141924510
uint8_t sub_1419308C0(void* mgr, const void* key);                                                              // 0x1419308C0
void sub_14192EC80(void* mgr, void* item, void* a, void* b);                                                    // 0x14192EC80
void sub_141098C10(void* a, void* b, const void* guid);                                                         // 0x141098C10
void* sub_141268AF0();                                                                                          // 0x141268AF0
bool sub_141634D50(void* ctx, uint32_t id, uint8_t kind, void* player, uint64_t zero, void* out);               // 0x141634D50
uint32_t sub_141651850(uint32_t id, uint8_t flag);                                                              // 0x141651850
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                                              // 0x1406EE840
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                               // 0x1408638B0
uint32_t sub_141328AA0(void* rec);                                                                              // 0x141328AA0
void sub_1408ED980(void* obj, void* ctx);                                                                       // 0x1408ED980
bool sub_141A577F0(void* model);                                                                                // 0x141A577F0
void* sub_1408EAEA0(void* obj, uint32_t idx, uint32_t flag);                                                    // 0x1408EAEA0
void sub_1408DC0D0(void* ctx, void* obj, void* item, void* cb, void* self, uint8_t flag);                       // 0x1408DC0D0
void* sub_141869690(void* outBuf, int32_t itemId);                                                              // 0x141869690
void* sub_1406F42C0(void* db, const void* key, void* ctx, void* cb, uint64_t a, uint64_t b);                    // 0x1406F42C0
uint32_t sub_1417BB670(void* player, void* rec);                                                                // 0x1417BB670
bool sub_1417C0EA0(int32_t id);                                                                                 // 0x1417C0EA0
void sub_1416C56A0(int32_t id, uint32_t a, uint32_t* outSec, uint32_t b, uint64_t c);                           // 0x1416C56A0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                      // 0x141484770
void sub_1416EB020(void* list, uint32_t count, void* caller);                                                   // 0x1416EB020
void sub_1416E85E0(void* list);                                                                                 // 0x1416E85E0
void sub_1417DE5E0(void* vec, void* const* itemPtr);                                                            // 0x1417DE5E0
void sub_1417DD3D0(void* parent, uint32_t index);                                                               // 0x1417DD3D0
bool sub_14099F800(const char* src, char* dst, uint32_t cap, uint32_t flags, uint8_t mode);                     // 0x14099F800
void sub_14109A020();                                                                                           // 0x14109A020
void sub_142036520(void* ctx, void* a, void* b, uint8_t flag);                                                  // 0x142036520
void* sub_1409BC490(void* cache, const void* guid, void* a3, uint64_t a4);                                      // 0x1409BC490
void* sub_1409BB9D0(void* cache, uint32_t key, void* outGuid, void* a4, uint64_t a5);                           // 0x1409BB9D0
void sub_1410425C0();                                                                                           // 0x1410425C0
void sub_140A9A510(void* pkt);                                                                                  // 0x140A9A510
void sub_1402BCD10(void* packet);                                                                               // 0x1402BCD10
void sub_14109AE80();                                                                                           // 0x14109AE80
bool sub_1408C43E0(void* obj);                                                                                  // 0x1408C43E0
int32_t sub_14020B8F0(const char* a, const char* b, int64_t n);                                                 // 0x14020B8F0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                  // 0x14020B190
char* sub_14020BCF0(const char* src, uint32_t a, uint32_t b);                                                   // 0x14020BCF0
const void* sub_141268770();                                                                                    // 0x141268770
uint32_t sub_141672D20(void* ctx, uint32_t id, void* a, void* b);                                               // 0x141672D20
void* sub_14185F810(void* guid);                                                                                // 0x14185F810
void sub_140213010(void* slot);                                                                                 // 0x140213010
void sub_141785CA0(void* mgr, void* child);                                                                     // 0x141785CA0
void sub_14178BDE0(void* mgr, void* node);                                                                      // 0x14178BDE0
void sub_140996490(void* member);                                                                               // 0x140996490
void sub_14020A260(void* ptr, size_t size);                                                                     // 0x14020A260
bool sub_1417C2CD0(int32_t id);                                                                                 // 0x1417C2CD0
bool sub_1417C9980(void* rec);                                                                                  // 0x1417C9980
void sub_14109B5B0(int32_t id);                                                                                 // 0x14109B5B0
void sub_1417CEF30(void* vec, uint32_t count);                                                                  // 0x1417CEF30
void sub_1412F7760(void* unit, uint32_t flag);                                                                  // 0x1412F7760
void sub_141717310(void* widget);                                                                               // 0x141717310
void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);                                             // 0x142362B20
void sub_1401FE520(const void* ptr);                                                                            // 0x1401FE520
void* sub_14020A0E0(size_t sz, int32_t align, const char* file, uint32_t hash, int32_t line);                   // 0x14020A0E0
void* sub_141DC67F0(void* mem);                                                                                 // 0x141DC67F0
void* sub_141DA0E60(void* mem);                                                                                 // 0x141DA0E60
uint32_t sub_14182F6D0(void* rec);                                                                              // 0x14182F6D0
uint32_t sub_14182EDF0(void* entry);                                                                            // 0x14182EDF0
void* sub_1418D3830(void* pool);                                                                                // 0x1418D3830
void sub_1418D53D0(void* vec, void** ptr);                                                                      // 0x1418D53D0
int32_t sub_14058F500(void* L, int32_t idx);                                                                    // 0x14058F500
void sub_140591520(void* luaState, const char* fmt, ...);                                                       // 0x140591520
int32_t sub_1405908A0(void* L, int32_t idx);                                                                    // 0x1405908A0
void sub_1409C6360(void* table, const void* guid, uint32_t mode);                                               // 0x1409C6360
void sub_140A7F680(void* pkt, uint32_t value);                                                                  // 0x140A7F680
void* sub_1401FE590(void* obj);                                                                                 // 0x1401FE590
uint8_t* sub_140981A90(void* node, const char* key);                                                            // 0x140981A90
int32_t sub_14050EC84(const char* a, const char* b);                                                            // 0x14050EC84
const char* sub_1404FF180(const char* text, int32_t ch);                                                        // 0x1404FF180
bool sub_1417F9390(void* ctx, const void* fmt, char* out, uint32_t outCap, const void* src, const void* endPtr, uint8_t sep, uint8_t zero); // 0x1417F9390
void sub_1401FEB10(void* str, size_t len);                                                                      // 0x1401FEB10
int32_t sub_1411CE3D0();                                                                                        // 0x1411CE3D0
void sub_141816640(void* state, uint8_t* scratch, int32_t level, uint32_t zero);                                // 0x141816640
void sub_1404FE03C(int32_t* guard);                                                                             // 0x1404FE03C
int32_t sub_1404FDD34(void (*cleanup)());                                                                       // 0x1404FDD34
void sub_1404FDFDC(int32_t* guard);                                                                             // 0x1404FDFDC
void sub_141A18350(void* dst, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, uint8_t z, uint8_t f, uint32_t u0, uint32_t u1, uint32_t u2, uint32_t u3, void* a8); // 0x141A18350
uint32_t sub_1416E10C0();                                                                                       // 0x1416E10C0
uint64_t sub_141651720(uint32_t a, uint32_t b);                                                                 // 0x141651720
void* sub_141656E70(void* map, const uint64_t* key);                                                            // 0x141656E70
uint8_t* sub_1416614A0(uint32_t id);                                                                            // 0x1416614A0
void sub_140A55EE0(void* pkt);                                                                                  // 0x140A55EE0
void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp);                                   // 0x14051D3D0
void sub_14109B4B0();                                                                                           // 0x14109B4B0
bool sub_141765D20(uint32_t slot);                                                                              // 0x141765D20
bool sub_141766960(uint32_t slot);                                                                              // 0x141766960
bool sub_141769F20(int32_t slot, uint8_t* outFlag);                                                             // 0x141769F20
void sub_141094980(int32_t slotPlusOne);                                                                        // 0x141094980
void sub_1410949A0(int32_t slotPlusOne);                                                                        // 0x1410949A0
void sub_14099E830(void* box, uint32_t a, uint32_t b);                                                          // 0x14099E830
double sub_1405909C0(void* luaState, int32_t idx);                                                              // 0x1405909C0
void sub_14058FBF0(void* luaState, double val);                                                                 // 0x14058FBF0
bool sub_141803C40(void* a, void* b, void** outVec, uint32_t* outIdx, uint32_t* outExtra);                      // 0x141803C40
void* sub_1418DBC10(void* L, uint32_t flag);                                                                    // 0x1418DBC10
uint32_t sub_141483EB0();                                                                                       // 0x141483EB0
uint8_t* sub_14194AC40();                                                                                       // 0x14194AC40
bool sub_14194B4F0(void* mgr);                                                                                  // 0x14194B4F0
bool sub_1402B8AE0();                                                                                           // 0x1402B8AE0
void sub_1402B8970();                                                                                           // 0x1402B8970
void sub_14109A680();                                                                                           // 0x14109A680
void* sub_1416D5770();                                                                                          // 0x1416D5770
void sub_14109B4C0(uint32_t id);                                                                                // 0x14109B4C0
void sub_14109B4A0();                                                                                           // 0x14109B4A0
void sub_1416D3360(void* item, uint32_t flag);                                                                  // 0x1416D3360
int16_t sub_1416D0170(void* rec, uint32_t flag);                                                                // 0x1416D0170
uint32_t sub_1416E95A0(void* lootWindow);                                                                       // 0x1416E95A0
uint8_t* sub_1416E7630(void* lootWindow, uint32_t slot);                                                        // 0x1416E7630
void sub_1407E4C60(void* rec);                                                                                  // 0x1407E4C60
void sub_1407E4E60(void* rec);                                                                                  // 0x1407E4E60
bool sub_14070E250(void* rec, uint32_t id);                                                                     // 0x14070E250
void sub_1417649A0(uint32_t id, const void* guid, uint8_t flag);                                                // 0x1417649A0
const void* sub_1416F3610(void* outGuid, uint32_t mode);                                                        // 0x1416F3610
uint8_t sub_1412C8690(void* player, uint8_t flag);                                                              // 0x1412C8690
uint8_t sub_1415E41F0();                                                                                        // 0x1415E41F0
void sub_14124A728(void* obj);                                                                                  // 0x14124A728
void sub_1419663E0(void* cam, float zoom);                                                                      // 0x1419663E0
void sub_1414322E0(void* link);                                                                                 // 0x1414322E0
const void* sub_141431C50(void* link);                                                                          // 0x141431C50
void sub_1420031E0(void* vec, int32_t newCap);                                                                  // 0x1420031E0
uint32_t sub_14097AA80();                                                                                       // 0x14097AA80
void sub_14166A210(void* item);                                                                                 // 0x14166A210
void* sub_1402BABB0();                                                                                          // 0x1402BABB0
uint32_t* sub_1402BAE80(void* mgr);                                                                             // 0x1402BAE80
void* sub_141684B80(uint32_t a, uint32_t b);                                                                    // 0x141684B80
void sub_1402244A0(void* dst, const void* src);                                                                 // 0x1402244A0
int64_t sub_14124581C(void* player);                                                                            // 0x14124581C
void sub_14058F940(void* L, uint32_t val);                                                                      // 0x14058F940
void sub_1417B59D0(void* outVec, uint32_t lookupId);                                                            // 0x1417B59D0
int32_t sub_1417B97D0(void* player, uint32_t lookupId, const void* spec);                                       // 0x1417B97D0
void sub_1406E4FC0(void* vec, uint32_t count, void* ctx);                                                       // 0x1406E4FC0
void sub_14192CAB0(void* mgr, const void* a, void* b);                                                          // 0x14192CAB0
uint32_t sub_141938C40(void* out, void* target);                                                                // 0x141938C40
void sub_14192CD80(void* mgr, const uint32_t* key, void* a, void* b);                                           // 0x14192CD80
void sub_14020C530(char* dst, size_t size, const char* fmt, ...);                                               // 0x14020C530
void sub_1404FF230(void* dst, const void* src, size_t size);                                                    // 0x1404FF230
void sub_140BE1860(void* slot);                                                                                 // 0x140BE1860
void sub_140860A60(void* slot, void* cb, uint64_t arg2);                                                        // 0x140860A60
bool sub_141A568E0(void* model);                                                                                // 0x141A568E0
bool sub_141A569B0(void* model);                                                                                // 0x141A569B0
const float* sub_141A565B0(void* model);                                                                        // 0x141A565B0
}

extern uint8_t g_ufw_141632900_60[16]; // 0x141632900
extern uint8_t g_ufw_1416DC890_80[16]; // 0x1416DC890
extern uint8_t g_ufw_1416E2450_121[16]; // 0x1416E2450
extern uint8_t g_ufw_1416E51B0_123[16]; // 0x1416E51B0
extern uint8_t g_ufw_14171E000_5[16]; // 0x14171E000
extern "C" void g_ufw_1425C1470_71(); // 0x1425C1470
extern "C" void g_ufw_1425C6C30_67(); // 0x1425C6C30
extern const char g_ufw_1425E1A15_61[]; // 0x1425E1A15
extern const char g_ufw_1425EAA54_57[]; // 0x1425EAA54
extern uint8_t g_ufw_1427BD3C0_100[64]; // 0x1427BD3C0
extern const char g_ufw_1427E8870_27[]; // 0x1427E8870
extern const char g_ufw_1427E8948_47[]; // 0x1427E8948
extern const char g_ufw_1427F72C0_11[]; // 0x1427F72C0
extern const char g_ufw_1427FE100_29[]; // 0x1427FE100
extern const char g_ufw_1428064F0_105[]; // 0x1428064F0
extern const char g_ufw_14280A490_85[]; // 0x14280A490
extern uint8_t g_ufw_14280E29C_58[64]; // 0x14280E29C
extern uint8_t g_ufw_142811BA0_35[16]; // 0x142811BA0
extern uint8_t g_ufw_142811E10_36[16]; // 0x142811E10
extern uint8_t g_ufw_142811EF8_37[16]; // 0x142811EF8
extern uint8_t g_ufw_142813510_39[16]; // 0x142813510
extern uint8_t g_ufw_142813780_40[16]; // 0x142813780
extern uint8_t g_ufw_142813868_41[16]; // 0x142813868
extern const char g_ufw_14281E500_44[]; // 0x14281E500
extern const char g_ufw_14281E5F0_43[]; // 0x14281E5F0
extern const char g_ufw_142820070_108[]; // 0x142820070
extern const char g_ufw_142820E30_99[]; // 0x142820E30
extern const float g_ufw_142B8C254_87; // 0x142B8C254
extern const float g_ufw_142B8C25C_86; // 0x142B8C25C
extern uint8_t g_ufw_142B8DE90_13[16]; // 0x142B8DE90
extern uint8_t g_ufw_142B8DEE8_14[16]; // 0x142B8DEE8
extern uint8_t g_ufw_142B8E010_6[16]; // 0x142B8E010
extern uint8_t g_ufw_142BB5F50_69[16]; // 0x142BB5F50
extern uint8_t g_ufw_142BB6610_2[64]; // 0x142BB6610
extern uint8_t g_ufw_142BB6848_3[16]; // 0x142BB6848
extern float g_ufw_142BB7160_19; // 0x142BB7160
extern const int32_t g_ufw_142BB7840_79; // 0x142BB7840
extern uint8_t g_ufw_142BBD450_59[64]; // 0x142BBD450
extern uint8_t g_ufw_142BBD780_68[16]; // 0x142BBD780
extern uint64_t g_ufw_142BBD790_66; // 0x142BBD790
extern uint8_t g_ufw_142BBF670_107[64]; // 0x142BBF670
extern const char g_ufw_142BE49A0_30[]; // 0x142BE49A0
extern const char g_ufw_142BE4E80_53[]; // 0x142BE4E80
extern const char g_ufw_142C33ED8_31[]; // 0x142C33ED8
extern const uint32_t g_ufw_142CBA4E0_0; // 0x142CBA4E0
extern uint8_t g_ufw_142CDAA60_122[16]; // 0x142CDAA60
extern uint8_t g_ufw_142CED4C0_96[16]; // 0x142CED4C0
extern uint8_t g_ufw_142CF8A90_4[16]; // 0x142CF8A90
extern uint8_t g_ufw_142D076A0_120[16]; // 0x142D076A0
extern uint8_t g_ufw_142D07E60_45[16]; // 0x142D07E60
extern uint8_t g_ufw_142D0D350_46[16]; // 0x142D0D350
extern uint8_t g_ufw_142D13BF0_7[16]; // 0x142D13BF0
extern uint8_t g_ufw_142D24720_49[16]; // 0x142D24720
extern uint64_t g_ufw_142F2EE40_110; // 0x142F2EE40
extern uint64_t g_ufw_142F2EE90_113; // 0x142F2EE90
extern uint64_t g_ufw_142F2EF90_118; // 0x142F2EF90
extern uint64_t g_ufw_142F2EFF0_119; // 0x142F2EFF0
extern uint64_t g_ufw_142F2F078_116; // 0x142F2F078
extern uint64_t g_ufw_142F2F0C0_117; // 0x142F2F0C0
extern uint64_t g_ufw_142F2F0F8_114; // 0x142F2F0F8
extern uint64_t g_ufw_142F2F980_115; // 0x142F2F980
extern uint64_t g_ufw_142F2F9C8_111; // 0x142F2F9C8
extern uint64_t g_ufw_142F2FAB8_112; // 0x142F2FAB8
extern void* g_ufw_1431709B0_24; // 0x1431709B0
extern char* g_ufw_1431709C8_26; // 0x1431709C8
extern const int32_t g_ufw_143171684_101; // 0x143171684
extern const uint32_t g_ufw_143171688_102; // 0x143171688
extern const uint32_t g_ufw_14317168C_103; // 0x14317168C
extern const uint8_t g_ufw_14317175C_22; // 0x14317175C
extern const uint8_t g_ufw_14317175D_21; // 0x14317175D
extern const uint8_t g_ufw_143171B80_23; // 0x143171B80
extern const uint8_t g_ufw_143171B81_25; // 0x143171B81
extern uint8_t g_ufw_143171BD0_48[64]; // 0x143171BD0
extern uint8_t g_ufw_143171E70_28; // 0x143171E70
extern uint8_t g_ufw_1431A3AF0_8[64]; // 0x1431A3AF0
extern uint8_t g_ufw_1431A3B00_9[64]; // 0x1431A3B00
extern uint8_t g_ufw_1431A3B10_10[64]; // 0x1431A3B10
extern uint8_t g_ufw_1431A5C00_72[64]; // 0x1431A5C00
extern int32_t g_ufw_1431A5C20_70; // 0x1431A5C20
extern uint8_t g_ufw_1431A6978_16[64]; // 0x1431A6978
extern const uint32_t g_ufw_1431A6B60_15; // 0x1431A6B60
extern uint8_t g_ufw_1431A6C33_18; // 0x1431A6C33
extern uint8_t g_ufw_1431A6C60_109[64]; // 0x1431A6C60
extern uint8_t g_ufw_1431A6CD0_17[64]; // 0x1431A6CD0
extern uint32_t g_ufw_1431AD0B4_54; // 0x1431AD0B4
extern uint32_t g_ufw_1431AD124_88; // 0x1431AD124
extern uint32_t g_ufw_1431AD128_92; // 0x1431AD128
extern uint8_t g_ufw_1431AD12C_94; // 0x1431AD12C
extern uint32_t g_ufw_1431AD130_89; // 0x1431AD130
extern uint32_t g_ufw_1431AD134_90; // 0x1431AD134
extern uint8_t g_ufw_1431AD150_78[64]; // 0x1431AD150
extern const uint32_t g_ufw_1431AD3D0_76; // 0x1431AD3D0
extern uint32_t g_ufw_1431AD3D4_77; // 0x1431AD3D4
extern const int32_t g_ufw_1431AD3E4_75; // 0x1431AD3E4
extern uint32_t g_ufw_1431AD4C4_91; // 0x1431AD4C4
extern uint32_t g_ufw_1431ADC78_93; // 0x1431ADC78
extern uint32_t g_ufw_1431ADC98_56; // 0x1431ADC98
extern void* g_ufw_1431ADCA0_52; // 0x1431ADCA0
extern uint32_t g_ufw_1431ADCA8_55; // 0x1431ADCA8
extern const uint32_t* const g_ufw_1431ADFA0_51; // 0x1431ADFA0
extern const int32_t g_ufw_1431ADFA8_50; // 0x1431ADFA8
extern const uint64_t g_ufw_1431ADFA8_95; // 0x1431ADFA8
extern uint8_t g_ufw_1431AE2A8_98[64]; // 0x1431AE2A8
extern uint8_t g_ufw_1431AE390_97[16]; // 0x1431AE390
extern uint8_t g_ufw_1431B4CF0_81[64]; // 0x1431B4CF0
extern uint8_t g_ufw_1431B4DB0_82[64]; // 0x1431B4DB0
extern uint8_t g_ufw_1431B6378_104[16]; // 0x1431B6378
extern int32_t g_ufw_1431B700C_33; // 0x1431B700C
extern uint8_t g_ufw_1431B71C0_32[64]; // 0x1431B71C0
extern uint8_t g_ufw_1431B94E0_34[64]; // 0x1431B94E0
extern const uint32_t g_ufw_1431C0A20_83; // 0x1431C0A20
extern const uint8_t* const g_ufw_1431C0A60_84; // 0x1431C0A60
extern uint8_t g_ufw_1431C158C_62; // 0x1431C158C
extern uint8_t g_ufw_1431C1590_63[16]; // 0x1431C1590
extern uint8_t g_ufw_1431C15B0_64[16]; // 0x1431C15B0
extern uint8_t g_ufw_1431C2AB0_12[64]; // 0x1431C2AB0
extern uint8_t g_ufw_1431D1F90_106[64]; // 0x1431D1F90
extern int32_t g_ufw_1431EE4E8_65; // 0x1431EE4E8
extern uint8_t g_ufw_1431EFBF0_38[16]; // 0x1431EFBF0
extern uint8_t g_ufw_1431EFDE8_42[16]; // 0x1431EFDE8

extern void* g_ufw_142D1E720_20; // 0x142D1E720
extern void* g_ufw_1431A6B98_74; // 0x1431A6B98
extern void* g_ufw_1431A6BA0_73; // 0x1431A6BA0
extern void* g_ufw_14329D1A8_1; // 0x14329D1A8

namespace {

struct UiFwoGuid {
    uint64_t low;
    uint64_t high;
};

struct UiPacketBuf {
    uint8_t header[0x20];
    uint8_t flag;
    uint8_t tail[0x17];
};

struct UiStringSlot {
    char* data;
    uint64_t length;
    int64_t capacity;
};

struct UiTripleString {
    uint8_t pad0[0x08];
    UiStringSlot first;
    uint8_t pad1[0x10];
    UiStringSlot second;
    uint8_t pad2[0x10];
    UiStringSlot third;
    uint8_t pad3[0x18];
    uint8_t dirty;
    uint8_t pad4[0x0F];
    uint8_t tail[16];
};

struct UiEventKey {
    uint8_t pad0[0x20];
    void* target;
};

struct UiLinkTarget {
    UiFwoGuid guid;
    uint8_t extra[16];
};

struct UiPlayerSub {
    uint8_t pad0[0x46];
    uint8_t raceOrClass;
    uint8_t pad1[0x6F1];
    uint32_t realmId;
};

struct UiPlayerInner {
    uint8_t pad0[0xB5];
    uint8_t classIndex;
    uint8_t pad1[1];
    uint8_t specOrGender;
    uint8_t pad2[0x284];
    UiFwoGuid targetGuid;
};

struct UiPlayerObj {
    uint8_t pad0[0x188];
    UiPlayerInner* inner;
    uint8_t pad1[0xE608];
    int8_t flagByte;
    uint8_t pad2[0x205];
    UiPlayerSub* sub;
};

struct UiRenderPart {
    uint8_t pad0[0x2F8];
    uint32_t renderFlags;
    uint8_t pad1[4];
    void* model;
    uint8_t pad2[0x198];
    uint32_t indexWord;
    uint32_t stateFlags;
};

struct UiChatTarget {
    UiFwoGuid guid;
    uint8_t pad0[0x170];
    UiFwoGuid activeGuid;
    uint32_t flags;
};

struct UiChildContainer {
    uint8_t pad0[0x18];
    uint8_t pad1[0x68];
    void** items;
    uint64_t count;
};

struct UiChildNode {
    uint8_t pad0[0x08];
    void* parent;
};

struct UiMacroEntry {
    char name[0x41];
    char body[0x100];
    uint8_t tail[0x2007];
};

struct UiLuaStateRoot {
    uint8_t pad0[0x328];
    void* stackCtx;
    uint8_t pad1[0x230];
    uint32_t color[4];
};

struct UiCanvasStack {
    uint8_t pad0[0x58];
    int32_t top;
    uint8_t pad1[4];
    uint32_t* slots;
};

struct UiCanvasRoot {
    uint8_t pad0[0x0D1];
    uint8_t dirty;
    uint8_t pad1[0x1EE];
    float savedVals[4];
    uint8_t pad2[0x58];
    UiCanvasStack* stack;
};

struct UiCanvasGlobal {
    uint8_t pad0[0x1CB8];
    int32_t historyCount;
    uint8_t pad1[4];
    uint64_t* historyItems;
    uint8_t pad2[0x50];
    UiCanvasRoot* root;
    uint8_t pad3[0x34];
    uint32_t modeFlags;
    uint8_t pad4[0x160];
    uint8_t modeVec[16];
};

struct UiLfgEntry {
    uint8_t pad0[0x58];
    int32_t count;
    uint8_t pad1[4];
    void** players;
};

struct UiChannelEntry {
    uint32_t id;
    uint8_t pad0[4];
    uint32_t flags;
};

struct UiGuidListPair {
    uint32_t a;
    uint32_t b;
};

struct UiGuidListHolder {
    uint8_t pad0[0x20];
    UiGuidListPair* items;
    uint64_t count;
};

struct UiFrameVtableOwner {
    void* vtable0;
    uint8_t pad0[0x20];
    void* vtable1;
    uint8_t pad1[0x1A8];
    void* vtable2;
};

struct UiLazySlotOwner {
    uint8_t pad0[0x10];
    uint32_t flags;
    uint8_t pad1[4];
    void* slotA;
    uint8_t pad2[0x20];
    void* slotB;
};

struct UiPoolOwner {
    uint8_t pad0[0x310];
    void** freeItems;
    uint64_t freeCount;
    uint8_t pad1[8];
    uint8_t activeVec[16];
};

struct UiPoolTarget {
    uint8_t pad0[0x128];
    void* cached;
};

struct UiTotemSlot {
    uint8_t pad0[0x08];
    UiFwoGuid guid;
    uint8_t pad1[0x20];
};

struct UiXmlOwner {
    uint8_t pad0[0x08];
    uint32_t kind;
    uint8_t pad1[0x34];
    void* doc;
};

struct UiXmlNode {
    uint8_t pad0[0x48];
    const char* text;
};

struct UiClassFilterRow {
    uint32_t classMask;
    uint32_t kind;
    uint8_t pad0[0x28];
};

struct UiMapNode {
    uint8_t pad0[0x08];
    UiMapNode* left;
    UiMapNode* right;
    uint8_t pad1[0x08];
    UiFwoGuid key;
    UiFwoGuid value;
};

struct UiChatFormState {
    uint8_t* ptr;
    uint64_t len;
    uint64_t cap;
    uint8_t inlineBuf[0x10];
    const char* s0;
    const char* s1;
    uint32_t z0;
    uint32_t z1;
    const char* s2;
    const char* s3;
    uint64_t q0;
    uint64_t q1;
    uint64_t q2;
    uint64_t q3;
    uint64_t q4;
    uint32_t z2;
};

struct UiSearchContext {
    uint8_t pad0[0x10];
    uint32_t* ids;
    uint64_t count;
    uint8_t pad1[0x30];
    void* filterPtr;
    uint8_t pad2[0x20];
    uint8_t extra[16];
};

struct UiBigParam {
    uint8_t pad0[0x08];
    void* a1;
    void* a2;
    void* a3;
    void* a4;
    void* a5;
    void* a6;
    void* a7;
    uint8_t flag;
    uint8_t pad1[3];
    uint32_t u0;
    uint32_t u1;
    uint32_t u2;
    uint32_t u3;
    void* a8;
};

struct UiEntryWithFlag {
    uint8_t pad0[0x40];
    void* payload;
};

struct UiTabOwner {
    uint8_t pad0[0x10];
    UiFwoGuid guid;
};

struct UiGuidFlagEntry {
    UiFwoGuid guid;
    uint8_t flag;
};

struct UiVec48Item {
    UiFwoGuid value;
    uint8_t pad0[0x10];
    uint32_t keyA;
    uint32_t keyB;
    uint8_t pad1[0x08];
};

struct UiVec48Owner {
    uint8_t pad0[0x60];
    UiVec48Item* items;
    uint64_t count;
};

struct UiTextRange {
    const char* begin;
    const char* end;
};

struct UiOptString {
    uint32_t hasValue;
    uint8_t pad0[4];
    UiTextRange* range;
};

struct UiQuestEntry {
    uint8_t pad0[0x10];
    uint32_t id;
};

struct UiQuestSortItem {
    uint8_t pad0[0x28];
    int32_t category;
};

struct UiCheckBoxGroup {
    uint8_t pad0[0x2C];
    uint8_t box0[0x201];
    uint8_t box1[0x101];
    uint8_t box2[0x1A0];
    uint8_t dirtyFlags;
};

struct UiStatusRec {
    uint8_t pad0[0x38];
    uint8_t flags;
    uint32_t status;
    uint8_t pad1[0x1C];
    uint32_t ownerId;
};

struct UiTimerEntry {
    uint8_t pad0[0x5C];
    int32_t expireTime;
};

struct UiUnitTimerHolder {
    uint8_t pad0[0x920];
    UiTimerEntry* timer;
};

struct UiQueryItem {
    uint8_t pad0[0x04];
    uint8_t kind;
    uint8_t pad1[3];
    uint32_t value;
    uint8_t pad2[0x12C];
};

struct UiQueryVec {
    UiQueryItem* end;
    UiQueryItem* begin;
};

struct UiCamObj {
    uint8_t pad0[0x98];
    UiFwoGuid targetGuid;
    uint8_t pad1[8];
    UiFwoGuid focusGuid;
    uint8_t pad2[4];
    int32_t lockCount;
    uint8_t pad3[0x168];
    float savedZoom;
    uint8_t pad4[0x174];
    void* vehicleLink;
};

struct UiStreamBuf {
    uint8_t pad0[0x80];
    uint8_t* data;
    uint64_t size;
    uint64_t pos;
};

struct UiModelHolder {
    uint8_t pad0[0x38];
    void* model;
};

struct UiModelMatrixOut {
    float matrix[16];
    uint8_t valid;
};

struct UiChatFlagState {
    uint8_t pad0[0x10];
    uint8_t enabled;
};

struct UiChatSubFlags {
    uint8_t pad0[0x04];
    uint8_t flag4;
};

struct UiChatFilterFlags {
    uint8_t pad0[0x0C];
    uint8_t flagC;
};

struct UiVec4Array {
    uint32_t count;
    uint8_t pad0[4];
    uint8_t* data;
};

struct UiGuildPosObj {
    uint8_t pad0[0x214];
    float targetPos[3];
    float curPos[3];
    uint32_t timestamp;
};

struct UiTooltipCfg {
    uint8_t pad0[0x08];
    float a;
    float b;
    uint8_t c;
    uint8_t pad1[3];
    float d;
    uint8_t e;
    uint8_t pad2[3];
    float f;
    uint8_t g;
};

struct UiScaleObj {
    uint8_t pad0[0x4AC];
    float x;
    float y;
};

struct UiPartyInfo {
    uint8_t pad0[0x16];
    uint16_t level;
};

struct UiLootSlotFlags {
    uint8_t first;
    uint8_t second;
    uint8_t pad0[0x0E];
    int32_t count;
};

struct UiGuidArrayRef {
    uint32_t count;
    uint8_t pad0[4];
    UiFwoGuid* items;
};

struct UiWorldObj {
    uint8_t pad0[0xEB9];
    uint8_t showFrame;
};

struct UiVecInt {
    int32_t count;
    int32_t capacity;
    uint32_t* data;
};

struct UiIntVec {
    uint32_t count;
    uint8_t pad0[4];
    uint32_t* data;
};

struct UiGuidRefItem {
    uint8_t pad0[0x08];
    UiFwoGuid guid;
};

struct UiGuildIdRec {
    uint8_t pad0[0x10];
    uint32_t id;
};

struct UiQuestPtrList {
    uint32_t count;
    uint8_t pad0[4];
    uint8_t* data;
};

struct UiGuildStatRec {
    uint8_t pad0[0x20];
    uint32_t count;
    uint8_t pad1[4];
    void* items;
};

inline uint32_t ui_parse_decimal_opt(const UiOptString* opt) {
    const UiTextRange* r = opt->range;
    uint32_t val = 0;
    for (const char* p = r->begin; p < r->end; ++p) {
        uint8_t d = static_cast<uint8_t>(*p - '0');
        if (d > 9U) {
            break;
        }
        val = val * 10U + d;
    }
    return val;
}

inline uint32_t ui_tls_slot_value() {
    uint64_t tlsArr = __readgsqword(0x58);
    uint32_t tlsIdx = g_ufw_142CBA4E0_0;
    const uint8_t* slot = *reinterpret_cast<uint8_t* const*>(tlsArr + static_cast<uint64_t>(tlsIdx) * 8ULL);
    return *reinterpret_cast<const uint32_t*>(slot + 0x110);
}

inline UiCanvasGlobal* ui_canvas_global() {
    return static_cast<UiCanvasGlobal*>(g_ufw_14329D1A8_1);
}
} // namespace

// 0x14192C730 (134B) - sub_14192C730
void sub_14192C730(void* mgr, const void* ctx, void** keyPtr, UiEventKey* eventKey) {
    auto* item = static_cast<UiFwoGuid*>(sub_141924510(mgr, *keyPtr, eventKey->target, ctx));
    if (item != nullptr && sub_1419308C0(mgr, item + 1) == 0) {
        sub_14192EC80(mgr, item, keyPtr, eventKey);
        UiFwoGuid guid = *item;
        sub_141098C10(*keyPtr, eventKey->target, &guid);
    }
}

// 0x1416353D0 (133B) - sub_1416353D0
uint8_t sub_1416353D0(void* ctx, uint32_t id, void* out) {
    auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    uint8_t kind = player->inner->specOrGender;
    if (kind == 2U) {
        kind = player->sub->raceOrClass;
    }
    return sub_141634D50(ctx, id, kind, player, 0, out) ? 1 : 0;
}

// 0x141670880 (133B) - sub_141670880
uint32_t sub_141670880(const UiFwoGuid* guid) {
    const auto* selfGuid = reinterpret_cast<const UiFwoGuid*>(&g_ufw_142BB6610_2);
    if (guid->low == selfGuid->low && guid->high == selfGuid->high) {
        return sub_141651850(0x3B86BU, 1);
    }
    uint8_t* entry = nullptr;
    sub_1406EE840(reinterpret_cast<void*>(&g_ufw_142BB6848_3), &entry, guid);
    if (entry != nullptr) {
        auto* rec = reinterpret_cast<const UiGuildIdRec*>(entry + 0x18);
        uint32_t handle = 0;
        uint8_t* db = sub_1408638B0(reinterpret_cast<void*>(&g_ufw_142CF8A90_4), static_cast<int32_t>(rec->id), 0, &handle);
        if (db != nullptr) {
            return sub_141328AA0(db + 8);
        }
    }
    return 0x20D00U;
}

// 0x14171F2F0 (133B) - sub_14171F2F0
void sub_14171F2F0(UiRenderPart* part, void* ctx) {
    sub_1408ED980(part, ctx);
    if ((part->stateFlags & 1U) != 0 && part->model != nullptr && sub_141A577F0(part->model)) {
        void* item = sub_1408EAEA0(part, part->indexWord & 0xFU, 0);
        uint8_t isSpecial = (part->renderFlags & 0x1E00U) == 0x1200U ? 1 : 0;
        sub_1408DC0D0(ctx, part, item, reinterpret_cast<void*>(&g_ufw_14171E000_5), part, isSpecial);
    }
}

// 0x1417B9640 (133B) - sub_1417B9640
uint32_t sub_1417B9640(int32_t itemId, void* cb, void* ctx) {
    void* player = sub_141268AF0();
    if (player == nullptr) {
        return 0;
    }
    uint8_t keyBuf[16];
    void* keyCtx = sub_141869690(keyBuf, itemId);
    void* rec = sub_1406F42C0(reinterpret_cast<void*>(&g_ufw_142B8E010_6), &itemId, keyCtx, cb, reinterpret_cast<uint64_t>(ctx), 0);
    if (rec != nullptr) {
        return sub_1417BB670(player, rec);
    }
    return 0;
}

// 0x1417C9680 (133B) - sub_1417C9680
uint8_t sub_1417C9680(int32_t id, uint32_t* outMin) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_ufw_142D13BF0_7), id, 0, &handle);
    if (rec == nullptr && !sub_1417C0EA0(id)) {
        return 0;
    }
    uint32_t sec = 0;
    sub_1416C56A0(id, 0, &sec, 0, 0);
    uint32_t mins = sec / 60U;
    if (sec % 60U != 0) {
        ++mins;
    }
    *outMin = mins;
    return 1;
}

// 0x141618DC0 (132B) - sub_141618DC0
void sub_141618DC0(const UiFwoGuid* target, const UiFwoGuid* owner) {
    auto* gTarget = reinterpret_cast<UiFwoGuid*>(&g_ufw_1431A3AF0_8);
    auto* gOwner = reinterpret_cast<UiFwoGuid*>(&g_ufw_1431A3B00_9);
    auto* gActive = reinterpret_cast<UiFwoGuid*>(&g_ufw_1431A3B10_10);
    *gTarget = *target;
    *gOwner = *owner;
    if (static_cast<uint8_t>(target->high >> 58) != 0) {
        auto* unit = static_cast<UiPlayerObj*>(sub_141484770(
            gTarget,
            0x10U,
            reinterpret_cast<const char*>(&g_ufw_1427F72C0_11),
            0x22AEU));
        if (unit != nullptr) {
            *gActive = unit->inner->targetGuid;
            return;
        }
    }
    *gActive = UiFwoGuid{};
}

// 0x1417DB180 (132B) - sub_1417DB180
void sub_1417DB180(uint8_t* owner, UiChildNode* child) {
    auto* cont = reinterpret_cast<UiChildContainer*>(owner + 0x18);
    uint32_t count = static_cast<uint32_t>(cont->count);
    uint32_t idx = count;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t rev = count - i - 1U;
        if (cont->items[rev] == nullptr) {
            idx = rev;
            break;
        }
    }
    if (idx < cont->count) {
        cont->items[idx] = child;
    } else {
        void* tmp = child;
        sub_1417DE5E0(&cont->items, &tmp);
        idx = static_cast<uint32_t>(cont->count) - 1U;
    }
    sub_1417DD3D0(cont, idx);
    child->parent = cont;
}

// 0x141848280 (132B) - sub_141848280
void sub_141848280(int32_t slot, const char* name, const char* body) {
    auto* entries = reinterpret_cast<UiMacroEntry*>(&g_ufw_1431C2AB0_12);
    UiMacroEntry& entry = entries[slot];
    sub_14099F800(name, entry.name, 0x41U, 0x30U, 1);
    size_t i = 0;
    for (; i < 0x100U; ++i) {
        char ch = body[i];
        entry.body[i] = ch;
        if (ch == '\0') {
            break;
        }
    }
    if (i == 0x100U) {
        entry.body[0x100] = '\0';
    }
    sub_14109A020();
}

// 0x141FF44D0 (132B) - sub_141FF44D0
void sub_141FF44D0(void* const* a, void* const* b, uint8_t flag) {
    UiCanvasRoot* root = ui_canvas_global()->root;
    root->dirty = 1;
    sub_142036520(root->stack, *a, *b, flag);
    UiCanvasStack* stack = root->stack;
    uint32_t* ptr = stack->slots + (static_cast<int64_t>(stack->top) * 4) - 4;
    std::memcpy(root->savedVals, ptr, sizeof(root->savedVals));
}

// 0x1416AB1A0 (131B) - sub_1416AB1A0
void sub_1416AB1A0(const UiFwoGuid* guid) {
    void* name = sub_1409BC490(reinterpret_cast<void*>(&g_ufw_142B8DE90_13), guid, nullptr, 0);
    UiFwoGuid out{};
    void* entry = sub_1409BB9D0(
        reinterpret_cast<void*>(&g_ufw_142B8DEE8_14),
        g_ufw_1431A6B60_15,
        &out,
        nullptr,
        0);
    if (name != nullptr && entry != nullptr) {
        const auto* active = reinterpret_cast<const UiFwoGuid*>(&g_ufw_1431A6978_16);
        if (guid->low == active->low && guid->high == active->high) {
            sub_1410425C0();
        }
    }
}

// 0x1416BEE00 (131B) - sub_1416BEE00
void sub_1416BEE00(uint8_t* msg) {
    float val = **reinterpret_cast<float* const*>(msg + 0x20);
    const auto* active = reinterpret_cast<const UiFwoGuid*>(&g_ufw_1431A6CD0_17);
    if (static_cast<uint8_t>(active->high >> 58) != 0) {
        g_ufw_1431A6C33_18 = 1;
        return;
    }
    uint8_t pkt[0x40];
    sub_140A9A510(pkt);
    sub_1402BCD10(pkt);
    float absVal = val < 0.0f ? -val : val;
    auto& dst = g_ufw_142BB7160_19;
    if (absVal < 2.3841858e-7f) {
        dst = 0.0f;
        sub_14109AE80();
    } else {
        dst = val;
    }
}

// 0x1415F38F0 (130B) - sub_1415F38F0
void sub_1415F38F0() {
    auto* world = static_cast<UiWorldObj*>(g_ufw_142D1E720_20);
    if (world == nullptr) {
        return;
    }
    if (g_ufw_14317175D_21 != 0 ||
        g_ufw_14317175C_22 == 0 ||
        (g_ufw_143171B80_23 & 4U) == 0) {
        world->showFrame = 0;
        return;
    }
    void* obj = g_ufw_1431709B0_24;
    if (obj != nullptr && !sub_1408C43E0(obj)) {
        world->showFrame = 1;
        return;
    }
    world->showFrame = g_ufw_143171B81_25 != 0 ? 1 : 0;
}

// 0x1418E56A0 (130B) - sub_1418E56A0
UiFwoGuid* sub_1418E56A0(UiVec48Owner* owner, UiFwoGuid* out, uint32_t keyA, uint32_t keyB) {
    UiVec48Item* end = owner->items + owner->count;
    for (UiVec48Item* it = owner->items; it != end; ++it) {
        if (it->keyA == keyA && it->keyB == keyB) {
            *out = it->value;
            return out;
        }
    }
    *out = UiFwoGuid{};
    return out;
}

// 0x1415F0C00 (129B) - sub_1415F0C00
void sub_1415F0C00(const char* text) {
    auto*& stored = g_ufw_1431709C8_26;
    if (text == nullptr || text[0] == '\0') {
        if (stored != nullptr && stored[0] != '\0') {
            stored[0] = '\0';
        }
        return;
    }
    if (stored != nullptr && sub_14020B8F0(stored, text, 0x7FFFFFFFLL) == 0) {
        return;
    }
    sub_14020B190(stored, reinterpret_cast<const char*>(&g_ufw_1427E8870_27), 0x3EFF, 0);
    stored = sub_14020BCF0(text, 0, 0);
}

// 0x141604520 (129B) - sub_141604520
UiGuidFlagEntry* sub_141604520(UiGuidFlagEntry* out, const UiFwoGuid* guid, uint8_t flag) {
    out->guid = *guid;
    out->flag = flag;
    const auto* selfGuid = static_cast<const UiFwoGuid*>(sub_141268770());
    if (selfGuid->low == guid->low && selfGuid->high == guid->high) {
        auto& gFlag = g_ufw_143171E70_28;
        if (flag != gFlag) {
            gFlag = flag;
        }
    }
    return out;
}

// 0x14166BCF0 (129B) - sub_14166BCF0
uint32_t sub_14166BCF0(UiSearchContext* ctx, void* target) {
    for (uint32_t i = 0; i < ctx->count; ++i) {
        uint32_t res = sub_141672D20(target, ctx->ids[i], ctx->filterPtr, ctx->extra);
        if (res == 2U || res == 0U) {
            return res;
        }
    }
    return 1U;
}

// 0x1416B5250 (129B) - sub_1416B5250
uint32_t sub_1416B5250(UiTabOwner* owner) {
    if (static_cast<uint8_t>(owner->guid.high >> 58) != 2U) {
        return 0;
    }
    UiFwoGuid copy = owner->guid;
    auto* player = static_cast<UiPlayerObj*>(sub_141484770(
        &copy,
        0x10U,
        reinterpret_cast<const char*>(&g_ufw_1427FE100_29),
        0x93U));
    if (player != nullptr) {
        return player->sub->realmId;
    }
    copy = owner->guid;
    auto* info = static_cast<UiPartyInfo*>(sub_14185F810(&copy));
    return info->level;
}

// 0x1416CFB10 (129B) - sub_1416CFB10
void sub_1416CFB10(UiTripleString* obj) {
    const char* tag = reinterpret_cast<const char*>(&g_ufw_142BE49A0_30);
    sub_140213010(obj->tail);
    obj->dirty = 0;
    if (obj->third.capacity >= 0) {
        sub_14020B190(obj->third.data, tag, -6, 0);
    }
    if (obj->second.capacity >= 0) {
        sub_14020B190(obj->second.data, tag, -6, 0);
    }
    if (obj->first.capacity >= 0) {
        sub_14020B190(obj->first.data, tag, -6, 0);
    }
}

// 0x141785C10 (129B) - sub_141785C10
void sub_141785C10(void* mgr, UiLfgEntry* entry) {
    for (int32_t i = entry->count - 1; i >= 0; --i) {
        sub_141785CA0(mgr, entry->players[i]);
    }
    sub_14178BDE0(mgr, entry);
    if (entry->players != nullptr) {
        sub_14020B190(entry->players, reinterpret_cast<const char*>(&g_ufw_142C33ED8_31), -2, 0);
    }
    sub_140996490(entry);
    sub_14020A260(entry, 0x78U);
}

// 0x1417C6180 (129B) - sub_1417C6180
void sub_1417C6180(int32_t id) {
    const auto* entries = reinterpret_cast<const UiChannelEntry*>(&g_ufw_1431B71C0_32);
    bool found = false;
    for (uint32_t i = 0; i < 0x32U; ++i) {
        if ((entries[i].flags & 1U) == 0 && entries[i].id == static_cast<uint32_t>(id)) {
            found = true;
            break;
        }
    }
    if (!found) {
        uint32_t handle = 0;
        uint8_t* rec = sub_1417C2CD0(id)
            ? sub_1408638B0(reinterpret_cast<void*>(&g_ufw_142D13BF0_7), id, 0, &handle)
            : nullptr;
        if (rec == nullptr || !sub_1417C9980(rec)) {
            id = 0;
        }
    }
    auto& current = g_ufw_1431B700C_33;
    if (current != id) {
        current = id;
        sub_14109B5B0(id);
    }
}

// 0x1417CC8C0 (129B) - sub_1417CC8C0
void sub_1417CC8C0(UiGuidListHolder* src) {
    auto* dst = reinterpret_cast<UiGuidListHolder*>(&g_ufw_1431B94E0_34);
    sub_1417CEF30(dst, static_cast<uint32_t>(src->count));
    for (uint32_t i = 0; i < src->count; ++i) {
        dst->items[i] = src->items[i];
    }
    void* player = sub_141268AF0();
    if (player != nullptr) {
        sub_1412F7760(player, 0);
    }
}

// 0x1418AEA60 (129B) - sub_1418AEA60
UiFrameVtableOwner* sub_1418AEA60(UiFrameVtableOwner* obj, uint32_t flags) {
    obj->vtable0 = reinterpret_cast<void*>(&g_ufw_142811BA0_35);
    obj->vtable1 = reinterpret_cast<void*>(&g_ufw_142811E10_36);
    obj->vtable2 = reinterpret_cast<void*>(&g_ufw_142811EF8_37);
    sub_141717310(obj);
    if ((flags & 1U) != 0) {
        if ((flags & 4U) == 0) {
            sub_142362B20(reinterpret_cast<void*>(&g_ufw_1431EFBF0_38), obj, 0, 0);
        } else {
            sub_1401FE520(obj);
        }
    }
    return obj;
}

// 0x1418C2FF0 (129B) - sub_1418C2FF0
UiFrameVtableOwner* sub_1418C2FF0(UiFrameVtableOwner* obj, uint32_t flags) {
    obj->vtable0 = reinterpret_cast<void*>(&g_ufw_142813510_39);
    obj->vtable1 = reinterpret_cast<void*>(&g_ufw_142813780_40);
    obj->vtable2 = reinterpret_cast<void*>(&g_ufw_142813868_41);
    sub_141717310(obj);
    if ((flags & 1U) != 0) {
        if ((flags & 4U) == 0) {
            sub_142362B20(reinterpret_cast<void*>(&g_ufw_1431EFDE8_42), obj, 0, 0);
        } else {
            sub_1401FE520(obj);
        }
    }
    return obj;
}

// 0x141931350 (129B) - sub_141931350
void sub_141931350(UiLazySlotOwner* owner) {
    owner->flags |= 8U;
    if (owner->slotB != nullptr) {
        return;
    }
    const char* file = reinterpret_cast<const char*>(&g_ufw_14281E5F0_43);
    uint32_t hash = 0x811C9DC5U;
    for (const char* p = file + 1; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    void* mem = sub_14020A0E0(0x30U, 0x0B, file, hash, 0x950);
    owner->slotB = mem != nullptr ? sub_141DC67F0(mem) : nullptr;
}

// 0x1419313E0 (129B) - sub_1419313E0
void sub_1419313E0(UiLazySlotOwner* owner) {
    owner->flags |= 1U;
    if (owner->slotA != nullptr) {
        return;
    }
    const char* file = reinterpret_cast<const char*>(&g_ufw_14281E500_44);
    uint32_t hash = 0x811C9DC5U;
    for (const char* p = file + 1; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    void* mem = sub_14020A0E0(0x20U, 0x0B, file, hash, 0xA7);
    owner->slotA = mem != nullptr ? sub_141DA0E60(mem) : nullptr;
}

// 0x141832DA0 (128B) - sub_141832DA0
void* sub_141832DA0(uint32_t* out, int32_t id) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_ufw_142D07E60_45), id, 0, &handle);
    if (rec != nullptr) {
        uint32_t nextId = sub_14182F6D0(rec + 8);
        uint32_t handle2 = 0;
        uint8_t* entry = sub_1408638B0(reinterpret_cast<void*>(&g_ufw_142D0D350_46), static_cast<int32_t>(nextId), 0, &handle2);
        if (entry != nullptr) {
            out[0] = sub_14182EDF0(entry);
            reinterpret_cast<uint8_t*>(out)[4] = 1;
            return out;
        }
    }
    reinterpret_cast<uint8_t*>(out)[4] = 0;
    return out;
}

// 0x1418D3000 (128B) - sub_1418D3000
uint8_t sub_1418D3000(UiPoolOwner* owner, UiPoolTarget* target) {
    if (target->cached != nullptr) {
        return 1;
    }
    void* item = nullptr;
    if (owner->freeCount == 0) {
        item = sub_1418D3830(owner);
    } else {
        --owner->freeCount;
        item = owner->freeItems[owner->freeCount];
    }
    sub_1418D53D0(owner->activeVec, &item);
    target->cached = item;
    return item != nullptr ? 1 : 0;
}

// 0x1415C59D0 (127B) - sub_1415C59D0
int32_t sub_1415C59D0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, reinterpret_cast<const char*>(&g_ufw_1427E8948_47));
        return 0;
    }
    int32_t idx = sub_1405908A0(L, 1) - 1;
    if (idx >= 0 && idx < 6) {
        const auto* slots = reinterpret_cast<const UiTotemSlot*>(&g_ufw_143171BD0_48);
        if (static_cast<uint8_t>(slots[idx].guid.high >> 58) != 0) {
            sub_1409C6360(reinterpret_cast<void*>(&g_ufw_142D24720_49), &slots[idx].guid, 3U);
        }
    }
    return 0;
}

// 0x1416DD1F0 (127B) - sub_1416DD1F0
void sub_1416DD1F0(int32_t index) {
    if (sub_141268AF0() == nullptr) {
        return;
    }
    int32_t count = g_ufw_1431ADFA8_50;
    if (index < 0 || index >= count) {
        return;
    }
    const auto* ids = g_ufw_1431ADFA0_51;
    uint32_t questId = ids[index];
    uint8_t pkt[0x30];
    sub_140A7F680(pkt, questId);
    sub_1402BCD10(pkt);
    auto*& list = g_ufw_1431ADCA0_52;
    if (list != nullptr) {
        sub_14020B190(list, reinterpret_cast<const char*>(&g_ufw_142BE4E80_53), -2, 0);
    }
    g_ufw_1431AD0B4_54 = questId;
    g_ufw_1431ADCA8_55 = 0;
    g_ufw_1431ADC98_56 = 0;
    list = nullptr;
}

// 0x14171D960 (127B) - sub_14171D960
int32_t sub_14171D960(UiXmlOwner* owner, const char* keyA, const char* keyB) {
    if (owner->kind != 2U || owner->doc == nullptr) {
        return 0;
    }
    void* root = sub_1401FE590(owner->doc);
    if (root == nullptr) {
        return 0;
    }
    uint8_t* child = sub_140981A90(root, keyA);
    if (child == nullptr) {
        return 0;
    }
    auto* leaf = reinterpret_cast<UiXmlNode*>(sub_140981A90(child, keyB));
    if (leaf == nullptr || leaf->text == nullptr) {
        return 0;
    }
    return sub_14050EC84(leaf->text, reinterpret_cast<const char*>(&g_ufw_1425EAA54_57)) == 0 ? 1 : 0;
}

// 0x141850A30 (127B) - sub_141850A30
int32_t sub_141850A30(uint32_t targetIndex) {
    auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
    uint32_t classBit = player != nullptr ? (1U << player->inner->classIndex) : 0U;
    const auto* rows = reinterpret_cast<const UiClassFilterRow*>(&g_ufw_14280E29C_58);
    uint32_t matched = 0;
    for (uint32_t i = 0; i < 0x0DU; ++i) {
        if (rows[i].kind != 3U && (rows[i].classMask == 0U || (classBit & rows[i].classMask) != 0U)) {
            if (matched == targetIndex) {
                return static_cast<int32_t>(i);
            }
            ++matched;
        }
    }
    return -1;
}

// 0x141871900 (127B) - sub_141871900
UiFwoGuid* sub_141871900(UiFwoGuid* out, const UiFwoGuid* key) {
    auto* sentinel = reinterpret_cast<UiMapNode*>(&g_ufw_142BBD450_59);
    UiMapNode* cur = sentinel->left;
    UiMapNode* best = sentinel;
    while (cur != nullptr) {
        bool less = (cur->key.high < key->high) ||
                    (cur->key.high == key->high && cur->key.low < key->low);
        if (less) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    bool found = best != sentinel &&
                 !((key->high < best->key.high) ||
                   (key->high == best->key.high && key->low < best->key.low));
    *out = found ? best->value : UiFwoGuid{};
    return out;
}

// 0x1416329D0 (126B) - sub_1416329D0
uint8_t sub_1416329D0(const char* fmt, char* out, uint32_t outCap) {
    if (fmt == nullptr) {
        return 0;
    }
    out[0] = '\0';
    const char* firstPct = sub_1404FF180(fmt, '%');
    return sub_1417F9390(
        nullptr,
        reinterpret_cast<const void*>(&g_ufw_141632900_60),
        out,
        outCap,
        fmt,
        &firstPct,
        '%',
        0) ? 1 : 0;
}

// 0x1416A1940 (126B) - sub_1416A1940
UiChatFormState* sub_1416A1940(UiChatFormState* state) {
    state->ptr = state->inlineBuf;
    state->len = 0;
    state->cap = static_cast<uint64_t>(0x800000000000000FULL);
    state->inlineBuf[0] = 0;
    sub_1401FEB10(state, 0);
    state->ptr[0] = 0;
    state->len = 0;
    const char* empty = reinterpret_cast<const char*>(&g_ufw_1425E1A15_61);
    state->s0 = empty;
    state->s1 = empty;
    state->z0 = 0;
    state->s2 = empty;
    state->s3 = empty;
    state->q0 = 0;
    state->q1 = 0;
    state->q2 = 0;
    state->q3 = 0;
    state->q4 = 0;
    state->z2 = 0;
    return state;
}

// 0x141816470 (126B) - sub_141816470
void sub_141816470(void* state) {
    g_ufw_1431C158C_62 = 0;
    std::memset(reinterpret_cast<void*>(&g_ufw_1431C1590_63), 0, 0x1C);
    std::memset(reinterpret_cast<void*>(&g_ufw_1431C15B0_64), 0, 0x1C);
    uint8_t scratch[7 * 0x0C]{};
    int32_t level = sub_1411CE3D0();
    sub_141816640(state, scratch, level, 0);
}

// 0x141882950 (126B) - sub_141882950
void* sub_141882950() {
    auto& guard = g_ufw_1431EE4E8_65;
    if (guard > static_cast<int32_t>(ui_tls_slot_value())) {
        sub_1404FE03C(&guard);
        if (guard == -1) {
            uint64_t val = 0x142BBD788ULL | 1ULL;
            g_ufw_142BBD790_66 = val;
            sub_1404FDD34(g_ufw_1425C6C30_67);
            sub_1404FDFDC(&guard);
        }
    }
    return reinterpret_cast<void*>(&g_ufw_142BBD780_68);
}

// 0x141A0EBA0 (126B) - sub_141A0EBA0
uint8_t sub_141A0EBA0(const UiBigParam* p, void* dst) {
    sub_141A18350(
        dst, p->a1, p->a2, p->a3, p->a4, p->a5, p->a6, p->a7,
        0, p->flag, p->u0, p->u1, p->u2, p->u3, p->a8);
    return 1;
}

// 0x1416557E0 (125B) - sub_1416557E0
uint8_t sub_1416557E0(uint32_t a, uint32_t b) {
    if (a == 0U) {
        return 0;
    }
    if (b == 0U) {
        b = sub_1416E10C0();
        if (b == 0U) {
            auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
            if (player != nullptr) {
                b = player->sub->realmId;
            }
        }
    }
    uint64_t key = sub_141651720(a, b);
    auto* entry = static_cast<UiEntryWithFlag*>(sub_141656E70(reinterpret_cast<void*>(&g_ufw_142BB5F50_69), &key));
    return (entry != nullptr && entry->payload != nullptr) ? 1 : 0;
}

// 0x14165FFC0 (125B) - sub_14165FFC0
uint8_t* sub_14165FFC0(uint32_t id) {
    auto& guard = g_ufw_1431A5C20_70;
    if (guard > static_cast<int32_t>(ui_tls_slot_value())) {
        sub_1404FE03C(&guard);
        if (guard == -1) {
            sub_1404FDD34(g_ufw_1425C1470_71);
            sub_1404FDFDC(&guard);
        }
    }
    uint8_t* rec = sub_1416614A0(id);
    if (rec != nullptr) {
        return rec + 0x28;
    }
    return reinterpret_cast<uint8_t*>(&g_ufw_1431A5C00_72);
}

// 0x1416AD390 (125B) - sub_1416AD390
int32_t sub_1416AD390() {
    auto* item = static_cast<UiChatTarget*>(g_ufw_1431A6BA0_73);
    if (item == nullptr) {
        item = static_cast<UiChatTarget*>(g_ufw_1431A6B98_74);
        if (item == nullptr) {
            return 0;
        }
    }
    if (((item->flags >> 1) & 1U) != 0) {
        return 0;
    }
    const auto* selfGuid = static_cast<const UiFwoGuid*>(sub_141268770());
    if (selfGuid->low == item->activeGuid.low && selfGuid->high == item->activeGuid.high && sub_141268AF0() != nullptr) {
        UiPacketBuf pkt{};
        sub_140A55EE0(&pkt);
        pkt.flag = 1;
        sub_1402BCD10(&pkt);
    }
    return 0;
}

// 0x1416AD410 (125B) - sub_1416AD410
int32_t sub_1416AD410() {
    auto* item = static_cast<UiChatTarget*>(g_ufw_1431A6BA0_73);
    if (item == nullptr) {
        item = static_cast<UiChatTarget*>(g_ufw_1431A6B98_74);
        if (item == nullptr) {
            return 0;
        }
    }
    if (((item->flags >> 1) & 1U) == 0) {
        return 0;
    }
    const auto* selfGuid = static_cast<const UiFwoGuid*>(sub_141268770());
    if (selfGuid->low == item->activeGuid.low && selfGuid->high == item->activeGuid.high && sub_141268AF0() != nullptr) {
        UiPacketBuf pkt{};
        sub_140A55EE0(&pkt);
        pkt.flag = 0;
        sub_1402BCD10(&pkt);
    }
    return 0;
}

// 0x1416DDF50 (125B) - sub_1416DDF50
void sub_1416DDF50() {
    if (g_ufw_1431AD3E4_75 != 0) {
        return;
    }
    uint32_t total = g_ufw_1431AD3D0_76;
    auto& visible = g_ufw_1431AD3D4_77;
    visible = 0;
    auto** items = reinterpret_cast<UiQuestSortItem**>(&g_ufw_1431AD150_78);
    int32_t filter = g_ufw_142BB7840_79;
    for (uint32_t i = 0; i < total; ++i) {
        if (filter == -1 || items[i]->category == filter) {
            ++visible;
        }
    }
    sub_14051D3D0(items, total, 8U, reinterpret_cast<void*>(&g_ufw_1416DC890_80));
    sub_14109B4B0();
}

// 0x1417047F0 (125B) - sub_1417047F0
int32_t sub_1417047F0(const uint8_t* a, const uint8_t* b, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        uint8_t ca = a[i];
        uint8_t cb = b[i];
        if (ca >= 'A' && ca <= 'Z') {
            ca = static_cast<uint8_t>(ca + 0x20U);
        }
        if (cb >= 'A' && cb <= 'Z') {
            cb = static_cast<uint8_t>(cb + 0x20U);
        }
        if (ca != cb) {
            return static_cast<int32_t>(ca) - static_cast<int32_t>(cb);
        }
    }
    return 0;
}

// 0x141768100 (125B) - sub_141768100
void sub_141768100() {
    auto* flagsA = reinterpret_cast<uint8_t*>(&g_ufw_1431B4CF0_81);
    auto* flagsB = reinterpret_cast<uint8_t*>(&g_ufw_1431B4DB0_82);
    for (uint32_t i = 0; i < 0xB4U; ++i) {
        if (sub_141765D20(i)) {
            uint8_t outFlag = 0;
            bool ok = sub_141769F20(static_cast<int32_t>(i), &outFlag);
            flagsA[i] = ok ? 1 : 0;
            flagsB[i] = outFlag;
            sub_141094980(static_cast<int32_t>(i + 1U));
            sub_1410949A0(static_cast<int32_t>(i + 1U));
        }
    }
}

// 0x141769420 (125B) - sub_141769420
void sub_141769420() {
    auto* flagsA = reinterpret_cast<uint8_t*>(&g_ufw_1431B4CF0_81);
    auto* flagsB = reinterpret_cast<uint8_t*>(&g_ufw_1431B4DB0_82);
    for (uint32_t i = 0; i < 0xB4U; ++i) {
        if (sub_141766960(i)) {
            uint8_t outFlag = 0;
            bool ok = sub_141769F20(static_cast<int32_t>(i), &outFlag);
            flagsA[i] = ok ? 1 : 0;
            flagsB[i] = outFlag;
            sub_141094980(static_cast<int32_t>(i + 1U));
            sub_1410949A0(static_cast<int32_t>(i + 1U));
        }
    }
}

// 0x141795A70 (125B) - sub_141795A70
void sub_141795A70(UiCheckBoxGroup* group) {
    if ((group->dirtyFlags & 1U) != 0) {
        group->dirtyFlags &= static_cast<uint8_t>(~1U);
        sub_14099E830(group->box0, 0, 0);
    }
    if ((group->dirtyFlags & 2U) != 0) {
        group->dirtyFlags &= static_cast<uint8_t>(~2U);
        sub_14099E830(group->box1, 0, 0);
    }
    if ((group->dirtyFlags & 4U) != 0) {
        group->dirtyFlags &= static_cast<uint8_t>(~4U);
        sub_14099E830(group->box2, 0, 0);
    }
}

// 0x1417D57D0 (125B) - sub_1417D57D0
int32_t sub_1417D57D0(void* L) {
    uint32_t subIdx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 2)));
    uint32_t outerIdx = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1))) - 1U;
    float value = 0.0f;
    if (outerIdx < g_ufw_1431C0A20_83) {
        const uint8_t* table = g_ufw_1431C0A60_84;
        const auto* rec = reinterpret_cast<const UiGuildStatRec*>(table + static_cast<size_t>(outerIdx) * 0x28U);
        if (subIdx < rec->count) {
            uint32_t mapped = static_cast<const uint32_t*>(rec->items)[subIdx];
            value = *reinterpret_cast<const float*>(table + static_cast<size_t>(mapped) * 0x28U + 8);
        }
    }
    sub_14058FBF0(L, static_cast<double>(value));
    return 1;
}

// 0x141803E10 (125B) - sub_141803E10
void* sub_141803E10(void* a, void* b) {
    void* vecPtr = nullptr;
    uint32_t slot = 0;
    uint32_t extra = 0;
    if (!sub_141803C40(a, b, &vecPtr, &slot, &extra)) {
        return nullptr;
    }
    auto* arr = static_cast<UiGuidArrayRef*>(vecPtr);
    UiFwoGuid guid{};
    if (slot < arr->count) {
        guid = arr->items[slot];
    }
    return sub_141484770(&guid, 2U, reinterpret_cast<const char*>(&g_ufw_14280A490_85), 0x276U);
}

// 0x1418DB820 (125B) - sub_1418DB820
int32_t sub_1418DB820(void* L) {
    auto* scale = static_cast<UiScaleObj*>(sub_1418DBC10(L, 0));
    float baseScale = g_ufw_142B8C25C_86;
    float denom = g_ufw_142B8C254_87;
    float factor = (baseScale * 1024.0f) / denom;
    sub_14058FBF0(L, static_cast<double>(scale->x * factor));
    sub_14058FBF0(L, static_cast<double>(scale->y * factor));
    return 2;
}

// 0x141961F90 (125B) - sub_141961F90
void sub_141961F90(UiGuildPosObj* obj, const float* pos) {
    obj->targetPos[0] = pos[0];
    obj->targetPos[1] = pos[1];
    obj->targetPos[2] = pos[2];
    obj->timestamp = sub_141483EB0();
    uint8_t* mgr = sub_14194AC40();
    if (sub_14194B4F0(mgr)) {
        obj->curPos[0] = obj->targetPos[0];
        obj->curPos[1] = obj->targetPos[1];
        obj->curPos[2] = obj->targetPos[2];
    } else {
        const float* fallback = reinterpret_cast<const float*>(sub_14194AC40() + 0x30);
        obj->curPos[0] = fallback[0];
        obj->curPos[1] = fallback[1];
        obj->curPos[2] = fallback[2];
    }
}

// 0x1415F4BC0 (124B) - sub_1415F4BC0
void sub_1415F4BC0(UiTooltipCfg* cfg) {
    cfg->a = 0.0f;
    cfg->b = 0.0f;
    cfg->c = 0;
    cfg->d = 300.0f;
    cfg->e = 0;
    cfg->f = 60.0f;
    cfg->g = 0;
    if (sub_1402B8AE0()) {
        sub_1402B8970();
    }
    sub_14109A680();
}

// 0x1416D4340 (124B) - sub_1416D4340
void sub_1416D4340() {
    auto* entry = static_cast<UiQuestEntry*>(sub_1416D5770());
    if (entry == nullptr) {
        sub_14109B4C0(0);
        sub_14109B4A0();
        return;
    }
    uint32_t id = entry->id;
    sub_1416D3360(entry, 1);
    auto& activeId = g_ufw_1431AD124_88;
    if (id == activeId) {
        g_ufw_1431AD130_89 = 0;
        g_ufw_1431AD134_90 = 0;
        g_ufw_1431AD4C4_91 = 0;
        g_ufw_1431AD128_92 = 0;
        g_ufw_1431ADC78_93 = 0;
        g_ufw_1431AD12C_94 = 0;
        activeId = 0;
    }
    sub_14109B4C0(id);
    sub_14109B4A0();
}

// 0x1416D9770 (124B) - sub_1416D9770
uint8_t sub_1416D9770(int32_t targetVal) {
    const auto* ids = g_ufw_1431ADFA0_51;
    uint64_t count = g_ufw_1431ADFA8_95;
    for (uint64_t i = 0; i < count; ++i) {
        uint32_t handle = 0;
        uint8_t* rec = sub_1408638B0(reinterpret_cast<void*>(&g_ufw_142CED4C0_96), static_cast<int32_t>(ids[i]), 0, &handle);
        if (rec != nullptr && static_cast<int32_t>(sub_1416D0170(rec + 0x10, 0)) == targetVal) {
            return 1;
        }
    }
    return 0;
}

// 0x1416FD990 (124B) - sub_1416FD990
uint32_t sub_1416FD990(uint32_t slot) {
    void* win = reinterpret_cast<void*>(&g_ufw_1431AE390_97);
    if (slot >= sub_1416E95A0(win)) {
        return 0;
    }
    auto* entry = reinterpret_cast<const UiLootSlotFlags*>(sub_1416E7630(win, slot));
    if (entry->first != 0) {
        return 3U;
    }
    entry = reinterpret_cast<const UiLootSlotFlags*>(sub_1416E7630(win, slot));
    if (entry->second != 0) {
        return 2U;
    }
    entry = reinterpret_cast<const UiLootSlotFlags*>(sub_1416E7630(win, slot));
    if (entry->count > 0) {
        return 1U;
    }
    return 0U;
}

// 0x141764260 (124B) - sub_141764260
void sub_141764260(const UiGuidRefItem* item, const uint32_t* idPtr, void* const* recPtr, const uint32_t* modePtr) {
    void* rec = *recPtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if ((*modePtr & 0xFFFFFFFDU) == 0U) {
        uint32_t id = *idPtr;
        uint8_t flag = sub_14070E250(rec, id) ? 1 : 0;
        UiFwoGuid guid = item->guid;
        sub_1417649A0(id, &guid, flag);
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x141765930 (124B) - sub_141765930
uint8_t sub_141765930(uint32_t targetId) {
    const auto* ids = reinterpret_cast<const uint32_t*>(&g_ufw_1431AE2A8_98);
    for (uint32_t i = 0; i < 10U; ++i) {
        UiFwoGuid guid{};
        const auto* res = static_cast<const UiFwoGuid*>(sub_1416F3610(&guid, 0));
        if (static_cast<uint8_t>(res->high >> 58) != 0 && ((targetId ^ ids[i]) & 0x3FFFFFFFU) == 0U) {
            return 1;
        }
    }
    return 0;
}

// 0x1418D6E70 (124B) - sub_1418D6E70
uint32_t sub_1418D6E70(void*, const UiOptString* opt) {
    void* player = sub_141268AF0();
    uint32_t actual = player != nullptr ? sub_1412C8690(player, 1) : sub_1415E41F0();
    if (opt->hasValue == 0U) {
        return actual;
    }
    return actual == ui_parse_decimal_opt(opt) ? 1U : 0U;
}

// 0x1418D7F90 (124B) - sub_1418D7F90
uint32_t sub_1418D7F90(void*, const UiOptString* opt) {
    auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
    uint32_t actual = (player != nullptr && player->flagByte < 0) ? 1U : 0U;
    if (opt->hasValue == 0U) {
        return actual;
    }
    return actual == ui_parse_decimal_opt(opt) ? 1U : 0U;
}

// 0x14195EC00 (124B) - sub_14195EC00
void sub_14195EC00(UiCamObj* cam) {
    int32_t prev = cam->lockCount++;
    if (prev != 0) {
        return;
    }
    auto* unit = static_cast<uint8_t*>(sub_141484770(
        &cam->targetGuid,
        1U,
        reinterpret_cast<const char*>(&g_ufw_142820E30_99),
        0xADEU));
    if (unit == nullptr) {
        return;
    }
    uint8_t kind = unit[0x20];
    const auto* table = reinterpret_cast<const uint32_t*>(&g_ufw_1427BD3C0_100);
    if (((table[kind] >> 4) & 1U) != 0) {
        sub_14124A728(unit);
    }
    sub_1419663E0(cam, cam->savedZoom);
}

// 0x141966200 (124B) - sub_141966200
void sub_141966200(UiCamObj* cam) {
    if (cam->vehicleLink == nullptr) {
        return;
    }
    sub_1414322E0(cam->vehicleLink);
    if (cam->vehicleLink == nullptr) {
        return;
    }
    UiFwoGuid guid = *static_cast<const UiFwoGuid*>(sub_141431C50(cam->vehicleLink));
    if (static_cast<uint8_t>(guid.high >> 58) != 0) {
        if (sub_141484770(&guid, 1U, reinterpret_cast<const char*>(&g_ufw_142820E30_99), 0x19A1U) == nullptr) {
            return;
        }
    }
    cam->focusGuid = guid;
}

// 0x141FF4B40 (124B) - sub_141FF4B40
void sub_141FF4B40(uint32_t mask, uint8_t enable) {
    UiCanvasGlobal* g = ui_canvas_global();
    uint32_t val = g->modeFlags;
    val = enable != 0 ? (val | mask) : (val & ~mask);
    g->modeFlags = val;
    auto* vec = reinterpret_cast<UiVecInt*>(g->modeVec);
    if (vec->count == vec->capacity) {
        int32_t grown = vec->capacity != 0 ? (vec->capacity + (vec->capacity / 2)) : 8;
        int32_t minCap = vec->count + 1;
        sub_1420031E0(vec, grown > minCap ? grown : minCap);
    }
    vec->data[vec->count++] = val;
}

// 0x1415DCDF0 (123B) - sub_1415DCDF0
void sub_1415DCDF0(int32_t* outRem, uint32_t* outA, uint32_t* outB) {
    *outRem = 0;
    int32_t endTime = g_ufw_143171684_101;
    if (endTime != 0) {
        int32_t rem = endTime - static_cast<int32_t>(sub_14097AA80());
        if (rem > 0) {
            *outRem = rem;
        }
    }
    *outA = g_ufw_143171688_102;
    *outB = g_ufw_14317168C_103;
}

// 0x14166B2E0 (123B) - sub_14166B2E0
void sub_14166B2E0(UiStatusRec* rec) {
    uint32_t prev = rec->status;
    uint32_t selfId = *sub_1402BAE80(sub_1402BABB0());
    uint8_t flags = rec->flags;
    uint32_t next = 0;
    if ((flags & 0x80U) != 0) {
        next = (selfId == rec->ownerId) ? 6U : 5U;
    } else if ((flags & 0x0CU) != 0) {
        next = 4U;
    } else if ((flags & 0x02U) != 0) {
        next = 3U;
    } else if ((flags & 0x01U) != 0) {
        next = 2U;
    } else if ((flags & 0x10U) != 0) {
        next = 1U;
    }
    rec->status = next;
    if (prev != next) {
        sub_14166A210(rec);
    }
}

// 0x141684A40 (123B) - sub_141684A40
UiFwoGuid* sub_141684A40(void*, UiFwoGuid* out, uint32_t a, uint32_t b) {
    const auto* slot = static_cast<const UiFwoGuid*>(sub_141684B80(a, b));
    *out = slot != nullptr ? *slot : UiFwoGuid{};
    if ((static_cast<uint8_t>(out->high >> 58) & 0xFDU) != 0U) {
        UiFwoGuid zero{};
        UiFwoGuid norm{};
        sub_1402244A0(&norm, &zero);
        *out = norm;
    }
    return out;
}

// 0x14177AC80 (123B) - sub_14177AC80
int32_t sub_14177AC80(void* L) {
    auto* unit = static_cast<UiUnitTimerHolder*>(sub_141484770(
        reinterpret_cast<const void*>(&g_ufw_1431B6378_104),
        2U,
        reinterpret_cast<const char*>(&g_ufw_1428064F0_105),
        0x10FU));
    uint32_t active = 0;
    if (unit != nullptr && unit->timer != nullptr) {
        int64_t now = sub_14124581C(sub_141268AF0());
        int64_t rem = static_cast<int64_t>(unit->timer->expireTime) - now + 0x1C20LL;
        active = rem > 0 ? 1U : 0U;
    }
    sub_14058F940(L, active);
    return 1;
}

// 0x1417B96D0 (123B) - sub_1417B96D0
int32_t sub_1417B96D0(void* player, uint32_t lookupId, uint32_t kind, uint32_t value) {
    UiQueryVec vec{};
    sub_1417B59D0(&vec, lookupId);
    for (UiQueryItem* it = vec.begin; it != vec.end; ++it) {
        if (it->kind == kind && it->value == value) {
            return sub_1417B97D0(player, lookupId, it);
        }
    }
    return 0;
}

// 0x1418545F0 (123B) - sub_1418545F0
void sub_1418545F0(uint32_t value) {
    auto* vec = reinterpret_cast<UiIntVec*>(&g_ufw_1431D1F90_106);
    for (int32_t i = static_cast<int32_t>(vec->count) - 1; i >= 0; --i) {
        if (vec->data[i] == value) {
            vec->data[i] = vec->data[vec->count - 1U];
            uint32_t nextCount = vec->count - 1U;
            if (nextCount > vec->count) {
                sub_1406E4FC0(vec, nextCount - vec->count, nullptr);
            }
            vec->count = nextCount;
        }
    }
}

// 0x14192CA30 (123B) - sub_14192CA30
void sub_14192CA30(UiChatFlagState* state, const UiChatSubFlags* a, UiChatFilterFlags* b, void* c) {
    if (state->enabled == 0) {
        return;
    }
    if (a->flag4 != 0) {
        sub_14192CAB0(state, a, c);
        return;
    }
    if (b->flagC != 0) {
        uint8_t local[8]{};
        uint32_t key = sub_141938C40(local, b);
        sub_14192CD80(state, &key, b, c);
    }
}

// 0x14194EEE0 (123B) - sub_14194EEE0
char* sub_14194EEE0(int32_t idxA, int32_t idxB, char* dst, uint32_t cap) {
    const auto* names = reinterpret_cast<const char* const*>(&g_ufw_142BBF670_107);
    if (idxA != 0) {
        const char* src = names[idxA];
        if (cap != 0U) {
            uint32_t i = 0;
            for (; i < cap - 1U; ++i) {
                dst[i] = src[i];
                if (src[i] == '\0') {
                    return dst;
                }
            }
            dst[i] = '\0';
        }
        return dst;
    }
    sub_14020C530(dst, cap, reinterpret_cast<const char*>(&g_ufw_142820070_108), names[idxB]);
    return dst;
}

// 0x141FC5040 (123B) - sub_141FC5040
uint8_t sub_141FC5040(UiStreamBuf* buf, void* dst, uint64_t count, uint64_t* outRead) {
    uint64_t avail = buf->size - buf->pos;
    uint64_t toRead = avail < count ? avail : count;
    if (toRead == 0) {
        return 0;
    }
    sub_1404FF230(dst, buf->data + buf->pos, toRead);
    *outRead = toRead;
    buf->pos += toRead;
    return 1;
}

// 0x141FD51E0 (123B) - sub_141FD51E0
void sub_141FD51E0(uint64_t target) {
    UiCanvasGlobal* g = ui_canvas_global();
    uint64_t* items = g->historyItems;
    if (items[0] == target) {
        return;
    }
    for (int32_t i = 0; i < g->historyCount; ++i) {
        if (items[i] == target) {
            sub_1404FF230(items + 1, items, static_cast<size_t>(i) * 8U);
            g->historyItems[0] = target;
            return;
        }
    }
}

// 0x1416BDB40 (122B) - sub_1416BDB40
void sub_1416BDB40() {
    uint8_t* slots = reinterpret_cast<uint8_t*>(&g_ufw_1431A6C60_109);
    for (uint32_t i = 0; i < 3U; ++i) {
        sub_140BE1860(slots + i * 0x20U);
    }
    g_ufw_142F2EE40_110 = 0x1416BDE10ULL;
    g_ufw_142F2F9C8_111 = 0x1416BE420ULL;
    g_ufw_142F2FAB8_112 = 0x1416BED10ULL;
    g_ufw_142F2EE90_113 = 0x1416BEE00ULL;
    g_ufw_142F2F0F8_114 = 0x1416BECD0ULL;
}

// 0x1416E3C70 (122B) - sub_1416E3C70
void sub_1416E3C70() {
    g_ufw_142F2F980_115 = 0x1416E0D80ULL;
    g_ufw_142F2F078_116 = 0x1416E0DC0ULL;
    g_ufw_142F2F0C0_117 = 0x1416E0DB0ULL;
    g_ufw_142F2EF90_118 = 0x1416E0D60ULL;
    g_ufw_142F2EFF0_119 = 0x1416E0B30ULL;
    sub_140860A60(reinterpret_cast<void*>(&g_ufw_142D076A0_120), reinterpret_cast<void*>(&g_ufw_1416E2450_121), 0);
    sub_140860A60(reinterpret_cast<void*>(&g_ufw_142CDAA60_122), reinterpret_cast<void*>(&g_ufw_1416E51B0_123), 0);
}

// 0x141720340 (122B) - sub_141720340
UiModelMatrixOut* sub_141720340(UiModelHolder* holder, UiModelMatrixOut* out) {
    if (holder->model != nullptr && sub_141A568E0(holder->model) && sub_141A569B0(holder->model)) {
        const float* mat = sub_141A565B0(holder->model);
        std::memcpy(out->matrix, mat, sizeof(out->matrix));
        out->valid = 1;
        return out;
    }
    out->valid = 0;
    return out;
}
