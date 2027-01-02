#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020B190
void sub_14226DF60(void* obj);                                                                         // 0x14226DF60
void sub_1403A1310(void* obj);                                                                         // 0x1403A1310
void sub_14020A260(void* ptr, size_t size);                                                            // 0x14020A260
void* sub_1409BC490(void* cache, const void* guid, void* a3, uint64_t a4);                             // 0x1409BC490
void* sub_14095DD70(const void* guid);                                                                 // 0x14095DD70
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
uint8_t sub_1412D67B0(void* unit);                                                                     // 0x1412D67B0
void sub_14058F940(void* L, uint32_t val);                                                             // 0x14058F940
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638B0
uint8_t sub_1416D0680(void* rec);                                                                      // 0x1416D0680
uint32_t sub_14097AA80();                                                                              // 0x14097AA80
void sub_14058FBF0(void* L, double val);                                                               // 0x14058FBF0
void sub_14058FBD0(void* L);                                                                           // 0x14058FBD0
int32_t sub_14050EC84(const char* a, const char* b);                                                   // 0x14050EC84
void* sub_141A4D260(uint32_t a, uint32_t b, uint8_t c);                                                // 0x141A4D260
void sub_141A579B0(void* tex, uint32_t id, uint8_t flag);                                              // 0x141A579B0
void sub_1408ED410(void* widget);                                                                      // 0x1408ED410
int32_t sub_14178EB20(void* obj);                                                                      // 0x14178EB20
uint8_t sub_14177FCC0(void* inner, uint32_t flag);                                                     // 0x14177FCC0
uint8_t sub_1415CF2B0(void* inner);                                                                    // 0x1415CF2B0
void sub_141661530(void* outInfo, uint32_t a, void* b);                                                // 0x141661530
void sub_14185C2F0(const void* m0, const void* m1, const void* a, const void* b, const void* c);       // 0x14185C2F0
bool sub_141F994D0(void* arg);                                                                         // 0x141F994D0
void sub_141F99470(void* arg, void* outStr);                                                           // 0x141F99470
void sub_1417E91A0(void* str);                                                                         // 0x1417E91A0
uint32_t sub_1416E10C0();                                                                              // 0x1416E10C0
void* sub_141268AF0();                                                                                 // 0x141268AF0
void sub_140A9A370(void* pkt);                                                                         // 0x140A9A370
void sub_1402BCD10(void* pkt);                                                                         // 0x1402BCD10
void sub_1405E44B0(void* ctrl, uint32_t a, uint32_t b);                                                // 0x1405E44B0
void sub_1418B6C50(void* obj, int32_t idx, uint32_t zero);                                             // 0x1418B6C50
void sub_1408E6E40(void* obj, uint32_t flags, uint32_t zero);                                          // 0x1408E6E40
void sub_1419612B0(void* obj);                                                                         // 0x1419612B0
void* sub_141FC0130(void* ctx, void* outStr, const void* a, double b);                                 // 0x141FC0130
void sub_141FA4460(void* owner, void* str);                                                            // 0x141FA4460
void sub_141365A20();                                                                                  // 0x141365A20
void* sub_1416B4720();                                                                                 // 0x1416B4720
void sub_1415D69F0(uint32_t a, uint32_t b, uint32_t c);                                                // 0x1415D69F0
int32_t sub_141650F10(void* L, uint32_t* outId, uint32_t a, uint32_t b, uint32_t flag);                // 0x141650F10
void* sub_1423759E0(uint32_t id);                                                                      // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                   // 0x142375980
void sub_141683390(void* ctx, void* outA, void** outB);                                                // 0x141683390
void sub_1407E4C60(void* rec);                                                                         // 0x1407E4C60
uint32_t sub_141094BE0();                                                                              // 0x141094BE0
uint32_t sub_1407E46D0(void* rec);                                                                     // 0x1407E46D0
void sub_1407E4E60(void* rec);                                                                         // 0x1407E4E60
void* sub_1418DBC10(void* L, uint32_t flag);                                                           // 0x1418DBC10
void* sub_141FC0390(void* ctx, void* outStr, uint32_t a, uint32_t b);                                  // 0x141FC0390
double sub_1405909C0(void* L, int32_t idx);                                                            // 0x1405909C0
void sub_141A27AB0(void* target, const void* a, uint8_t b, const void* c, uint8_t d);                  // 0x141A27AB0
bool sub_1416E9A60(void* loot);                                                                        // 0x1416E9A60
void sub_1416FD2E0();                                                                                  // 0x1416FD2E0
void sub_14109AC00();                                                                                  // 0x14109AC00
void sub_14109ABF0();                                                                                  // 0x14109ABF0
const int8_t* sub_1406D4F80();                                                                         // 0x1406D4F80
void* sub_1413CF460(void* inv, uint32_t itemId, uint32_t flag);                                        // 0x1413CF460
bool sub_14099F800(const char* src, char* dst, uint32_t cap, uint32_t flags, uint8_t mode);            // 0x14099F800
int32_t sub_1416C58D0(uint32_t category);                                                              // 0x1416C58D0
int64_t sub_1416C5690();                                                                               // 0x1416C5690
void sub_14168C360(void* dstSlot);                                                                     // 0x14168C360
void sub_14167AEB0(void* dstSlot, const uint32_t* begin, const uint32_t* end);                         // 0x14167AEB0
void sub_1410426C0(const void* guid, uint32_t level);                                                  // 0x1410426C0
void* sub_1416DCF50(void* ctx, void* outHandle);                                                       // 0x1416DCF50
void sub_14109B4C0(uint32_t id);                                                                       // 0x14109B4C0
void* sub_1401FE590(void* obj);                                                                        // 0x1401FE590
uint8_t* sub_140981A90(void* node, const char* key);                                                   // 0x140981A90
uint32_t sub_140529284(void* text);                                                                    // 0x140529284
void sub_141749CF0(void* dst, const void* src);                                                        // 0x141749CF0
void sub_141749D20(void* dst, const void* src);                                                        // 0x141749D20
void sub_140A56080(void* pkt);                                                                         // 0x140A56080
void sub_140A560A0(void* pkt);                                                                         // 0x140A560A0
void sub_14184D980(void* frame);                                                                       // 0x14184D980
void sub_1401FE520(void* ptr, size_t size);                                                            // 0x1401FE520
void sub_141268160(void* player, uint32_t a, uint8_t b);                                               // 0x141268160
void* sub_141FE8920(void* mgr, int64_t idx);                                                           // 0x141FE8920
void sub_141FD4160(uint32_t id, uint32_t mode, uint64_t key, float val);                               // 0x141FD4160
void sub_140A5B0F0(void* pkt);                                                                         // 0x140A5B0F0
float sub_141A4E190(void* cam);                                                                        // 0x141A4E190
void sub_1416758A0();                                                                                  // 0x1416758A0
float sub_1412CC910(void* player, uint8_t slot, uint32_t zero);                                        // 0x1412CC910
void* sub_1407EF790(uint32_t slot);                                                                    // 0x1407EF790
float sub_1412B30A0(void* rec);                                                                        // 0x1412B30A0
void sub_1418175D0();                                                                                  // 0x1418175D0
void sub_1415F2E00(const void* slot, uint32_t flag);                                                   // 0x1415F2E00
void sub_14109BC90();                                                                                  // 0x14109BC90
void sub_1415D7CE0(const void* guid, uint32_t flag);                                                   // 0x1415D7CE0
bool sub_141876B40(uint32_t spellId);                                                                  // 0x141876B40
uint8_t sub_1412D73B0(void* unit, uint32_t spellId);                                                   // 0x1412D73B0
uint8_t sub_1412D7440(void* unit, uint32_t spellId, uint32_t arg);                                     // 0x1412D7440
void sub_1418DD190(void* outEntry, const void* srcEntry);                                              // 0x1418DD190
void sub_1406CE1F0(void* cvar, uint32_t val, uint8_t a, uint32_t b, uint8_t c, uint8_t d);             // 0x1406CE1F0
void sub_1418E38B0(void* mgr, uint32_t val);                                                           // 0x1418E38B0
void sub_1408EB460(void* obj);                                                                         // 0x1408EB460
void sub_1408EFD20(void* obj, uint8_t val);                                                            // 0x1408EFD20
void sub_141A0E640(void* obj);                                                                         // 0x141A0E640
void sub_1408F08E0(void* obj);                                                                         // 0x1408F08E0
void* sub_141FC06B0(void* ctx, void* outStr, double val);                                              // 0x141FC06B0
void* sub_141FBB040(void* ctx, void* outStr, const void* a, const void* b);                            // 0x141FBB040
void* sub_141FBE630(void* ctx, void* outStr, const void* a, const void* b);                            // 0x141FBE630
void* sub_141FBDF20(void* ctx, void* outStr, const void* a, const void* b);                            // 0x141FBDF20
void* sub_141FBFCA0(void* ctx, void* outStr, const void* a, const void* b);                            // 0x141FBFCA0
void sub_14027D160(void* dst, const void* src);                                                        // 0x14027D160
void* sub_141BA0AD0();                                                                                 // 0x141BA0AD0
void sub_1416B6B40(void* owner, void* req);                                                            // 0x1416B6B40
void sub_1416B6D80(void* owner, void* req);                                                            // 0x1416B6D80
bool sub_1410C38A0(uint32_t id, uint32_t val, const void* ctx);                                        // 0x1410C38A0
void sub_14252A2D0(void* target, void* outVec, uint32_t key);                                          // 0x14252A2D0
void sub_141718CE0(void* owner, const uint32_t* key, void* extra);                                     // 0x141718CE0
int32_t sub_141742B90();                                                                               // 0x141742B90
void* sub_140963720(const char** outErr, void* L, uint32_t a, uint32_t b, uint8_t c, uint8_t d);       // 0x140963720
void sub_140591520(void* L, const char* fmt, ...);                                                     // 0x140591520
void sub_141772500();                                                                                  // 0x141772500
void sub_1410991D0(void* a, void* b, void* c, void* d, void* e);                                       // 0x1410991D0
int32_t sub_141850940();                                                                               // 0x141850940
void sub_14095F3C0(void* obj);                                                                         // 0x14095F3C0
void sub_1419EDC20();                                                                                  // 0x1419EDC20
void sub_1409B3980(void* obj);                                                                         // 0x1409B3980
void sub_1415F2C00(void* obj);                                                                         // 0x1415F2C00
void* sub_14185F810(const void* guid);                                                                 // 0x14185F810
void* sub_1416955D0(void* L);                                                                          // 0x1416955D0
uint8_t sub_1408864C0(void* db, uint32_t id);                                                          // 0x1408864C0
void sub_14058FB00(void* L, int32_t val);                                                              // 0x14058FB00
void* sub_141790D00(const char* name);                                                                 // 0x141790D00
void sub_14243F000(void* ctrl, const char* text, void* font, uint8_t flag);                            // 0x14243F000
void sub_14109A060();                                                                                  // 0x14109A060
int32_t sub_140500070(const char* a, const char* b, uint64_t maxLen);                                  // 0x140500070
bool sub_141BC0700(void* node);                                                                        // 0x141BC0700
bool sub_141BB3C50(void* item);                                                                        // 0x141BB3C50
void sub_141F91F30(void* slot, void* val);                                                             // 0x141F91F30
void sub_142002D00(void* map, void* entry);                                                            // 0x142002D00
uint16_t sub_1415CE3A0(void* rec, uint32_t idx);                                                       // 0x1415CE3A0
const char* sub_1409FE920(void* rec);                                                                  // 0x1409FE920
void sub_141608470(uint32_t flag);                                                                     // 0x141608470
void sub_1424CBC90(void* pkt, const void* src);                                                        // 0x1424CBC90
void sub_1406CF160(void* obj);                                                                         // 0x1406CF160
int32_t sub_14058F500(void* L, int32_t idx);                                                           // 0x14058F500
int32_t sub_1405908A0(void* L, int32_t idx);                                                           // 0x1405908A0
int32_t sub_1411EE990(void* inv, uint32_t slot);                                                       // 0x1411EE990
const char* sub_141824F20(int32_t code);                                                               // 0x141824F20
void sub_1415D8E00(uint32_t errorCode, const char* text);                                              // 0x1415D8E00
void sub_1402BED30(void* dst, const void* src);                                                        // 0x1402BED30
void* sub_141FB9DA0(void* ctx, void* outStr, uint8_t flag);                                            // 0x141FB9DA0
uint32_t sub_1409BC2B0(void* L);                                                                       // 0x1409BC2B0
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);                                        // 0x140590920
uint8_t sub_141A2C630(const char* src, uint32_t a, void* outGuid, uint32_t b, uint8_t c);              // 0x141A2C630
void sub_1409C61A0(void* mgr, const void* guid);                                                       // 0x1409C61A0
float sub_14020CB30(const char* s);                                                                    // 0x14020CB30
bool sub_141919760(uint32_t id);                                                                       // 0x141919760
uint32_t sub_1416E95A0(void* loot);                                                                    // 0x1416E95A0
void* sub_1416E7630(void* loot, uint32_t idx);                                                         // 0x1416E7630
void sub_1416E7DE0_free(void* loot, uint32_t idx);                                                     // 0x1401FE520
void sub_140A99960(void* pkt);                                                                         // 0x140A99960
void sub_1418941B0(void* begin, void* end, int64_t count, void* cmp);                                  // 0x1418941B0
void sub_14189D110();                                                                                  // 0x14189D110
void sub_141094BD0();                                                                                  // 0x141094BD0
void* sub_141FBFA60(void* ctx, void* outStr, uint32_t val);                                            // 0x141FBFA60
void* sub_141FB9C40(void* ctx, void* outStr, void* arg);                                               // 0x141FB9C40
void* sub_141FBDDC0(void* ctx, void* outStr, const void* arg);                                         // 0x141FBDDC0
const char* sub_1409BC3A0(void* info, char* dst, uint32_t cap, uint32_t flag);                         // 0x1409BC3A0
void* sub_1418DCF20(void* L, uint32_t idx);                                                            // 0x1418DCF20
void sub_140965A70(void* L, const void* guid);                                                         // 0x140965A70
int32_t sub_14058F530(void* L, int32_t idx);                                                           // 0x14058F530
void sub_1406CEE20(uint32_t a, const char* fmt, ...);                                                  // 0x1406CEE20
void sub_140216170(void* dst, const void* src);                                                        // 0x140216170
void* sub_141FE9FA0(void* mgr, uint32_t id);                                                           // 0x141FE9FA0
void sub_141784F50();                                                                                  // 0x141784F50
void sub_1416DC690();                                                                                  // 0x1416DC690
}

extern const char g_utg_memFile[];           // 0x142BE49A0
extern const char g_utg_memFileH[];          // 0x142BE7068
extern uint8_t g_utg_vtableA[16];            // 0x1426A43B8
extern uint8_t g_utg_vtableB[16];            // 0x1425F1E48
extern void* g_utg_targetPair[2];            // 0x1431A6B98
extern void* g_utg_overrideTarget;           // 0x1431A6BA0
extern uint8_t g_utg_nameCache[16];          // 0x142B8DE90
extern uint64_t g_utg_gossipGuid[2];         // 0x1431AD000
extern const char g_utg_gossipFile[];        // 0x1427FF2A0
extern int32_t g_utg_curGossipId;            // 0x1431AD0B4
extern uint8_t g_utg_gossipDb[16];           // 0x142CED4C0
extern uint32_t g_utg_readyTimer;            // 0x1431AE260
extern float g_utg_identityMat[16];          // 0x1425E76E0
extern uint8_t g_utg_timeZoneArr[16];        // 0x142BADB34
extern uint32_t g_utg_defaultZone;           // 0x1431716BC
extern void* g_utg_curPreset;                // 0x1431A6218
extern uint32_t g_utg_presetIds[0xF0];       // 0x1431A6240
extern uint32_t g_utg_queueActive;           // 0x1431AE268
extern uint32_t g_utg_queueCount;            // 0x1431AE288
extern uint8_t* g_utg_queueData;             // 0x1431AE290
extern int32_t g_utg_curStatIdx;             // 0x1431D18C4
extern uint32_t g_utg_statTable[6];          // 0x14280D5B0
extern uint32_t g_utg_pollIdx;               // 0x1431AE034
extern uint32_t g_utg_pollCap;               // 0x1431AE038
extern uint8_t g_utg_pollEntries[16];        // 0x1431AE0E0
extern void* g_utg_tradeUnit;                // 0x1431709D8
extern uint8_t g_utg_lootWindow[16];         // 0x1431AE390
extern void* g_utg_lootAlt;                  // 0x1431AE380
extern uint8_t g_utg_lootFlagA;              // 0x1431AE389
extern uint8_t g_utg_lootFlagB;              // 0x1431AE38A
extern uint64_t g_utg_alertMask;             // 0x1431C1E28
extern uint64_t g_utg_alertEntries[16];      // 0x1431C16C0
extern uint64_t g_utg_alertKey;              // 0x1431C16B8
extern uint8_t* g_utg_inviteList;            // 0x1431A6930
extern uint32_t g_utg_inviteCount;           // 0x1431A6928
extern uint32_t g_utg_reqState;              // 0x1431B641C
extern void* g_utg_cbSlotA;                  // 0x14337DCA0
extern void* g_utg_cbSlotB;                  // 0x14337DCB0
extern const char g_utg_minimapFile[];       // 0x1427EE400
extern uint32_t g_utg_savedFlags;            // 0x1431EE400
extern uint32_t g_utg_savedSlots[5];         // 0x142BBD570
extern uint8_t* g_utg_canvasRoot;            // 0x14329D1A8
extern void* g_utg_camOwner;                 // 0x1432539F8
extern void* g_utg_clearPtrs[11];            // 0x142F2F8B8
extern void* g_utg_clearP1;                  // 0x142F2FA50
extern void* g_utg_clearP2;                  // 0x142F2FBA0
extern void* g_utg_clearP3;                  // 0x142F2FC08
extern void* g_utg_clearP4;                  // 0x142F2FC60
extern void* g_utg_clearP5;                  // 0x142F2FCB0
extern void* g_utg_clearP6;                  // 0x142F2ED48
extern void* g_utg_clearP7;                  // 0x142F2EBA0
extern void* g_utg_clearP8;                  // 0x142F2F918
extern void* g_utg_clearP9;                  // 0x142F2FB38
extern void* g_utg_clearP10;                 // 0x142F2FA98
extern int32_t g_utg_slotIdx;                // 0x1431C15D0
extern uint64_t g_utg_slotGuids[20];         // 0x1431C15F0
extern uint32_t g_utg_guildDirty;            // 0x1431C2100
extern uint64_t g_utg_guildGuid[2];          // 0x1431C2930
extern uint32_t g_utg_guildMetaA;            // 0x1431C210C
extern uint32_t g_utg_guildMetaB;            // 0x1431C2110
extern void* g_utg_cvarPtr;                  // 0x1431F03D8
extern uint8_t g_utg_questEntries[16];       // 0x14280E29C
extern uint8_t g_utg_regTableA[16];          // 0x142BC03B0
extern uint8_t g_utg_regTableAEnd[16];       // 0x142BC0430
extern uint8_t g_utg_regTableB[16];          // 0x1428217C0
extern uint8_t g_utg_regTableBEnd[16];       // 0x142822320
extern const char g_utg_tooltipFile[];       // 0x142824DA0
extern const char g_utg_guildFile[];         // 0x142828BA0
extern uint8_t g_utg_itemDb[16];             // 0x142CCC420
extern uint8_t* g_utg_lfgText;               // 0x1431B6C58
extern const char g_utg_emptyStr[];          // 0x1425E1A15
extern void* g_utg_defaultFont;              // 0x142CBCF40
extern uint64_t g_utg_bankGuid[2];           // 0x1431D1908
extern uint64_t g_utg_bankExtra[2];          // 0x1431D1918
extern uint8_t g_utg_uiFlagByte;             // 0x1431F199E
extern int32_t g_utg_uiIntA;                 // 0x1431F424C
extern int32_t g_utg_uiIntB;                 // 0x1431F4270
extern float g_utg_uiFloatA;                 // 0x1431F4274
extern uint32_t g_utg_curTokenTag;           // 0x1428BBD3C
extern uint32_t g_utg_cdExpireMs;            // 0x143171670
extern uint8_t g_utg_spellDbA[16];           // 0x142CFA5B0
extern uint8_t g_utg_spellDbB[16];           // 0x142CF9820
extern uint8_t g_utg_stageMode;              // 0x143171E71
extern uint8_t g_utg_stageData[16];          // 0x143173510
extern const char g_utg_hashType[];          // 0x142C2F8A8
extern const char g_utg_spellOverType[];     // 0x142C2F4D0
extern uint32_t g_utg_timerEndMs;            // 0x1431AD130
extern uint32_t g_utg_dirtyBits;             // 0x142BBC088
extern uint8_t g_utg_objVtblA[16];           // 0x1425E4720
extern uint8_t g_utg_objVtblB[16];           // 0x1428285E8
extern uint8_t g_utg_objVtblC[16];           // 0x1428286A8
extern uint8_t g_utg_nameMap[16];            // 0x142D24720
extern uint8_t g_utg_bankSlots[16];          // 0x1431C4BF4
extern uint32_t g_utg_sortCount;             // 0x1431EFAB8
extern void* g_utg_sortPtr;                  // 0x1431EFAC0
extern uint8_t g_utg_pairFlagA;              // 0x1431B62D8
extern uint8_t g_utg_pairFlagB;              // 0x1431B62D9

namespace {

struct UtgGuid {
    uint64_t low;
    uint64_t high;
};

struct UtgStrBuf {
    void* ptr;
    uint64_t len;
    int64_t cap;
};

struct UtgTwoBufs {
    uint8_t pad0[0x08];
    uint8_t base[0x30];
    UtgStrBuf bufA;
    UtgStrBuf bufB;
};

struct UtgActionReq {
    uint8_t pad0[0x20];
    uint8_t kind;
    uint8_t pad1[0x07];
    UtgGuid guid;
};

struct UtgVtblBase {
    uint8_t pad0[0x04];
    int32_t vbaseOffset;
};

struct UtgListNode {
    uint8_t pad0[0x10];
    UtgListNode* first;
    const char* name;
    uint8_t pad1[0x60];
    UtgListNode* next;
};

struct UtgListIter {
    UtgListNode* cur;
    uint32_t index;
};

struct UtgTexOwner {
    uint8_t pad0[0x300];
    void* tex;
};

struct UtgTransformHost {
    uint8_t pad0[0x31C];
    float matA[16];
    float matB[16];
    float matC[16];
};

struct UtgArgVec {
    UtgStrBuf** data;
    uint64_t count;
};

struct UtgPlayerZone {
    uint8_t pad0[0xE9A0];
    uint8_t sub[0x738];
    uint32_t zoneId;
};

struct UtgPresetObj {
    uint8_t pad0[0x30];
    uint32_t presetId;
};

struct UtgCtrlHost {
    uint8_t pad0[0x568];
    void* ctrl;
    uint8_t pad1[0x10];
    uint32_t flagsA[19];
    uint32_t flagsB[19];
};

struct UtgBoundsObj {
    uint8_t pad0[0xA8];
    uint32_t flags;
    uint8_t pad1[0x90];
    uint32_t srcB;
    uint32_t srcA;
    uint8_t pad2[0x14C];
    uint32_t dstA;
    uint8_t pad3[0x0C];
    uint32_t savedC;
    uint8_t pad4[0x0C];
    uint32_t dstC;
    uint8_t pad5[0x0C];
    uint32_t dstB;
};

struct UtgCmdBase {
    uint64_t tag;
    uint8_t* owner;
    uint8_t payload[0x28];
    double valD;
};

struct UtgCmdInts {
    uint64_t tag;
    uint8_t* owner;
    uint32_t a;
    uint32_t b;
};

struct UtgCmdByte {
    uint64_t tag;
    uint8_t* owner;
    uint8_t flag;
};

struct UtgCmdPtr {
    uint64_t tag;
    uint8_t* owner;
    void* ptr;
};

struct UtgBlockCopy {
    uint8_t pad0[0x78];
    uint8_t dst[0x10];
    uint8_t srcHead[0x08];
    uint64_t limit;
    uint64_t addVal;
};

struct UtgBlockDelta {
    uint8_t pad0[0x20];
    uint64_t total;
};

struct UtgTradeUnit {
    uint8_t pad0[0x4E0];
    UtgGuid guid;
    uint8_t pad1[0x3AC];
    uint8_t flags;
};

struct UtgPollPlayer {
    uint8_t pad0[0x11EB8];
    uint8_t sub[0x1688];
    uint32_t value;
};

struct UtgColorObj {
    uint8_t pad0[0x308];
    float r;
    float g;
    float b;
};

struct UtgRecWrap {
    uint8_t pad0[0x08];
    uint32_t* outId;
};

struct UtgZoneObj {
    uint8_t pad0[0x190];
    uint32_t flags;
    uint32_t zoneId;
};

struct UtgPairItem {
    uint8_t pad0[0x28];
    uint32_t val;
};

struct UtgSlotObj {
    uint8_t pad0[0x10];
    uint32_t value;
};

struct UtgSlotWrap {
    uint8_t pad0[0x10];
    UtgSlotObj* obj;
};

struct UtgAlertElem {
    UtgGuid guid;
    uint8_t pad0[0x18];
};

struct UtgRealmObj {
    uint8_t pad0[0x40];
    char realm[0x81];
    uint8_t pad1[0x444];
    uint8_t dirty;
};

struct UtgDoubleFlag {
    double value;
    uint8_t valid;
};

struct UtgUintVec {
    uint32_t* data;
    uint64_t count;
    int64_t cap;
};

struct UtgInviteRec {
    UtgGuid guid;
    uint8_t pad0[0x28];
    uint64_t key;
};

struct UtgInviteRef {
    uint8_t pad0[0x20];
    struct {
        uint64_t key;
        uint32_t level;
    }* info;
};

struct UtgGossipReq {
    uint8_t pad0[0x20];
    uint8_t handle[0x50];
    uint8_t a;
    uint8_t b;
    uint8_t c;
    uint8_t d;
};

struct UtgGossipRes {
    uint8_t pad0[0x10];
    uint32_t id;
    uint8_t pad1[0x40];
    uint32_t status;
    uint8_t pad2[0x30];
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint32_t d;
};

struct UtgArticleNode {
    uint8_t pad0[0x08];
    int32_t type;
    uint8_t pad1[0x34];
    void* doc;
};

struct UtgEntry40 {
    uint8_t data[0x18];
    uint64_t extra;
    uint32_t tag;
    uint32_t pad0;
};

struct UtgCanvasSub {
    uint8_t pad0[0xD1];
    uint8_t dirty;
};

struct UtgCanvasRoot {
    uint8_t pad0[0x1D18];
    UtgCanvasSub* sub;
    uint8_t pad1[0x158];
    uint8_t map[0x13F0];
    uint8_t elemMgr[1];
};

struct UtgCamOwner {
    uint8_t pad0[0x348];
    void* cam;
};

struct UtgGuidOwner {
    uint8_t pad0[0x168];
    UtgGuid guid;
};

struct UtgSortItem {
    uint8_t pad0[0x2C];
    uint8_t kind;
    uint8_t pad1[0x33];
};

struct UtgOutEntry {
    uint8_t pad0[0x60];
    uint8_t valid;
};

struct UtgCvarDesc {
    uint8_t flags;
    uint8_t pad0[0x03];
    uint8_t enabled;
};

struct UtgCvarObj {
    uint8_t pad0[0x5C];
    uint32_t val;
};

struct UtgItemState {
    uint8_t pad0[0x2D8];
    void* handle;
    uint8_t pad1[0x04];
    uint32_t active;
    uint8_t pad2[0x58C];
    uint8_t flags;
};

struct UtgEntry56 {
    uint32_t id;
    uint32_t pad0;
    uint8_t body[0x28];
    uint32_t tail;
    uint32_t pad1;
};

struct UtgCamPos {
    uint8_t pad0[0x13C];
    uint32_t y;
    uint32_t x;
    uint32_t z;
};

struct UtgQuestEntry {
    uint32_t raceMask;
    uint32_t kind;
    uint8_t pad0[0x28];
};

struct UtgEntry48A {
    uint8_t body[0x28];
    uint32_t a;
    uint32_t b;
};

struct UtgEntry48B {
    uint32_t a;
    uint32_t b;
    uint8_t body[0x28];
};

struct UtgRegItem {
    void* obj;
    void* pad0;
};

struct UtgTooltipNode {
    UtgGuid guid;
    uint8_t isUnit;
    uint8_t pad0[0x07];
};

struct UtgUnitWrap {
    void* pad0;
    struct {
        uint8_t pad0[0x180];
        void* channel;
    }* owner;
};

struct UtgGuildFlagsSub {
    uint8_t pad0[0x30];
    uint32_t flags;
};

struct UtgGuildPlayer {
    uint8_t pad0[0xE9A0];
    UtgGuildFlagsSub* sub;
};

struct UtgCurrencyNode {
    uint8_t pad0[0x580];
    uint32_t itemId;
};

struct UtgTokenSlice {
    const char* ptr;
    uint64_t len;
};

struct UtgTokenNode {
    uint8_t pad0[0x18];
    const UtgTokenSlice* slice;
    uint32_t tag;
};

struct UtgVec12 {
    uint8_t* data;
    uint64_t count;
};

struct UtgStrOwner {
    uint8_t pad0[0x10];
    void* ptr;
    uint64_t len;
    int64_t cap;
    uint8_t pad1[0x10];
    void* field;
};

struct UtgHashTable {
    uint8_t pad0[0x50];
    void* buckets;
    uint64_t count;
    int64_t cap;
};

struct UtgCloneObj {
    void* vtbl;
    void* a;
    void* b;
    uint8_t body[0x10];
};

struct UtgCloneObj32 {
    void* vtbl;
    void* a;
    uint32_t b;
    uint32_t pad0;
    uint8_t body[0x10];
};

struct UtgElemState {
    uint8_t pad0[0x48];
    float x0;
    float y0;
    float x1;
    float y1;
    uint8_t pad1[0x60];
    uint32_t flags;
};

struct UtgF32Pair {
    float x;
    float y;
};

struct UtgRectInfo {
    uint32_t status;
    float x;
    float y;
    uint8_t valid;
    uint8_t pad0[0x0B];
    uint32_t id;
};

struct UtgFloatHost {
    uint8_t pad0[0x508];
    float value;
};

struct UtgXmlField {
    uint8_t pad0[0x48];
    void* txt;
};

struct UtgCodePkt {
    uint8_t pad0[0x20];
    uint16_t code;
    uint8_t pad1[0x16];
};

struct UtgFloatPkt {
    uint8_t pad0[0x20];
    float val;
    uint8_t pad1[0x14];
};

struct UtgPlayerRaceSub {
    uint8_t pad0[0xB5];
    uint8_t race;
};

struct UtgPlayerRace {
    uint8_t pad0[0x188];
    const UtgPlayerRaceSub* sub;
};

struct UtgLfgText {
    uint8_t pad0[0x5C5];
    char text[1];
};

struct UtgElem12 {
    uint8_t data[0x0C];
};

struct UtgElemVec {
    uint8_t pad0[0xA8];
    UtgElem12* items;
    uint64_t count;
};

struct UtgLootEntry {
    uint8_t pad0;
    uint8_t skip;
    uint8_t pad1[6];
    uint32_t kind;
};

struct UtgObjC0 {
    uint8_t pad0[0xC0];
    uint32_t kind;
    uint32_t pad1;
    UtgGuid guid;
};

} // namespace

// 0x141F8CA20 (99B) - sub_141F8CA20
void sub_141F8CA20(UtgTwoBufs* obj) {
    if (obj->bufB.cap >= 0) {
        sub_14020B190(obj->bufB.ptr, g_utg_memFile, -6, 0U);
        obj->bufB.ptr = nullptr;
    }
    if (obj->bufA.cap >= 0) {
        sub_14020B190(obj->bufA.ptr, g_utg_memFile, -6, 0U);
        obj->bufA.ptr = nullptr;
    }
    sub_14226DF60(obj->base);
}

// 0x141FC7B60 (99B) - sub_141FC7B60
void* sub_141FC7B60(uint8_t* self, uint32_t flags) {
    uint8_t* base = self - 0x80;
    sub_1403A1310(self - 0x78);
    auto* vb = *reinterpret_cast<const UtgVtblBase* const*>(base);
    *reinterpret_cast<void**>(base + vb->vbaseOffset) = g_utg_vtableA;
    *reinterpret_cast<void**>(self) = g_utg_vtableB;
    if ((flags & 1U) != 0U) {
        sub_14020A260(base, 0x98);
    }
    return base;
}

// 0x1416B75A0 (98B) - sub_1416B75A0
void sub_1416B75A0(const UtgActionReq* req) {
    void* target = req->kind == 1 ? g_utg_targetPair[1] : g_utg_targetPair[0];
    if (target == nullptr) {
        return;
    }
    void* active = g_utg_overrideTarget != nullptr ? g_utg_overrideTarget : g_utg_targetPair[0];
    if (active != target) {
        return;
    }
    if (sub_1409BC490(g_utg_nameCache, &req->guid, nullptr, 0ULL) == nullptr) {
        sub_14095DD70(&req->guid);
    }
}

// 0x1416C10A0 (98B) - sub_1416C10A0
int32_t sub_1416C10A0(void* L) {
    uint64_t guid[2]{g_utg_gossipGuid[0], g_utg_gossipGuid[1]};
    uint8_t result = 0;
    void* unit = sub_141484770(guid, 8U, g_utg_gossipFile, 0x2CC);
    if (unit != nullptr) {
        result = sub_1412D67B0(unit);
    }
    sub_14058F940(L, result);
    return 1;
}

// 0x1416CC880 (98B) - sub_1416CC880
int32_t sub_1416CC880(void* L) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_utg_gossipDb, g_utg_curGossipId, 0U, &handle);
    uint32_t ok = (rec != nullptr && sub_1416D0680(rec + 0x10) != 0) ? 1U : 0U;
    sub_14058F940(L, ok);
    return 1;
}

// 0x1416F18B0 (98B) - sub_1416F18B0
int32_t sub_1416F18B0(void* L) {
    uint32_t timer = g_utg_readyTimer;
    if (timer == 0U) {
        sub_14058FBD0(L);
        return 1;
    }
    uint32_t diff = 0U;
    if (timer != sub_14097AA80()) {
        diff = timer - sub_14097AA80();
    }
    sub_14058FBF0(L, static_cast<double>(diff));
    return 1;
}

// 0x14171D050 (98B) - sub_14171D050
void sub_14171D050(UtgListIter* iter, const char* name) {
    UtgListNode* node = iter->cur;
    if (node == nullptr) {
        return;
    }
    node = node->first;
    iter->index = 0U;
    while (node != nullptr) {
        if (sub_14050EC84(node->name, name) == 0) {
            break;
        }
        node = node->next;
        ++iter->index;
    }
    iter->cur = node;
}

// 0x14171ED40 (98B) - sub_14171ED40
void* sub_14171ED40(UtgTexOwner* owner) {
    if (owner->tex == nullptr) {
        owner->tex = sub_141A4D260(0U, 5U, 1U);
        sub_141A579B0(owner->tex, 0x3FBFE40AU, 0U);
        sub_141A579B0(owner->tex, 0x1000U, 1U);
        sub_1408ED410(owner);
    }
    return owner->tex;
}

// 0x14178A0F0 (98B) - sub_14178A0F0
bool sub_14178A0F0(uint8_t* obj) {
    int32_t kind = sub_14178EB20(obj);
    uint8_t* inner = obj + 8;
    if ((sub_14177FCC0(inner, 0U) & 2U) == 0U) {
        return false;
    }
    if (sub_1415CF2B0(inner) != 1U) {
        return false;
    }
    if ((sub_14177FCC0(inner, 0U) & 4U) != 0U) {
        return false;
    }
    return static_cast<uint32_t>(kind - 1) <= 1U;
}

// 0x1417A03C0 (98B) - sub_1417A03C0
bool sub_1417A03C0(uint32_t a, void* b, uint32_t* outId, UtgF32Pair* outPos) {
    UtgRectInfo info{};
    sub_141661530(&info, a, b);
    if (info.status == 1U || info.valid == 0) {
        return false;
    }
    *outId = info.id;
    outPos->x = info.x;
    outPos->y = info.y;
    return true;
}

// 0x14185C280 (98B) - sub_14185C280
void sub_14185C280(UtgTransformHost* host) {
    float id[16]{};
    for (int i = 0; i < 16; ++i) {
        id[i] = g_utg_identityMat[i];
    }
    sub_14185C2F0(id, id, host->matA, host->matB, host->matC);
}

// 0x1418F4530 (98B) - sub_1418F4530
void sub_1418F4530(void*, void*, const UtgArgVec* args) {
    if (args->count < 1U || !sub_141F994D0(args->data[0])) {
        return;
    }
    UtgStrBuf str{};
    sub_141F99470(args->data[0], &str);
    sub_1417E91A0(str.ptr);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141651720 (97B) - sub_141651720
int64_t sub_141651720(int32_t sec, uint32_t ms) {
    if (ms >= 1000U) {
        return 0;
    }
    if (ms == 0U) {
        ms = sub_1416E10C0();
        if (ms == 0U) {
            auto* player = static_cast<UtgPlayerZone*>(sub_141268AF0());
            if (player != nullptr) {
                ms = player->zoneId;
            }
        }
    }
    return static_cast<int64_t>(sec) * 1000 + ms;
}

// 0x141693DC0 (97B) - sub_141693DC0
int32_t sub_141693DC0(void* L) {
    auto* cur = static_cast<const UtgPresetObj*>(g_utg_curPreset);
    if (cur == nullptr || cur->presetId == 0U) {
        sub_14058FBD0(L);
        return 1;
    }
    int32_t idx = -1;
    for (uint32_t i = 0; i < 0xF0U; ++i) {
        if (g_utg_presetIds[i] == cur->presetId) {
            idx = static_cast<int32_t>(i);
            break;
        }
    }
    sub_14058FBF0(L, static_cast<double>(idx + 1));
    return 1;
}

// 0x1416F4C20 (97B) - sub_1416F4C20
void sub_1416F4C20() {
    if (g_utg_queueActive == 0U) {
        return;
    }
    struct Pkt {
        uint8_t hdr[0x20];
        UtgGuid guid;
    } pkt{};
    sub_140A9A370(&pkt);
    if (g_utg_queueCount > 0U) {
        pkt.guid = *reinterpret_cast<const UtgGuid*>(g_utg_queueData);
    }
    sub_1402BCD10(&pkt);
    g_utg_queueActive = 0U;
}

// 0x1418443D0 (97B) - sub_1418443D0
int32_t sub_1418443D0(void* L) {
    if (sub_141268AF0() == nullptr) {
        return 0;
    }
    int32_t idx = g_utg_curStatIdx;
    if (static_cast<uint32_t>(idx) < 6U && g_utg_statTable[idx] != 0U) {
        sub_14058FBF0(L, static_cast<double>(g_utg_statTable[idx]));
        return 1;
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x1418B6380 (97B) - sub_1418B6380
void sub_1418B6380(UtgCtrlHost* host, int32_t idx, uint32_t a, uint32_t b) {
    if (host->ctrl == nullptr) {
        return;
    }
    sub_1405E44B0(host->ctrl, a, b);
    host->flagsA[idx] = 0U;
    host->flagsB[idx] = 0U;
    sub_1418B6C50(host, idx, 0U);
    sub_1408E6E40(host, 0x30U, 0U);
}

// 0x14195D0E0 (97B) - sub_14195D0E0
void sub_14195D0E0(UtgBoundsObj* obj, int32_t enable) {
    sub_1419612B0(obj);
    uint32_t f = obj->flags;
    obj->flags = enable != 0 ? (f | 0x20U) : (f & ~0x20U);
    obj->dstA = obj->srcA;
    obj->dstC = obj->srcB;
    obj->dstB = obj->savedC;
}

// 0x141F9D350 (97B) - sub_141F9D350
void sub_141F9D350(const UtgCmdBase* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FC0130(owner + 0x680, &str, cmd->payload, cmd->valD);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x1415F0DB0 (96B) - sub_1415F0DB0
void sub_1415F0DB0(uint32_t idx, uint32_t val) {
    auto* arr = reinterpret_cast<uint32_t*>(g_utg_timeZoneArr);
    uint32_t prevB = arr[1];
    uint32_t prevA = arr[0];
    arr[idx] = val;
    sub_141365A20();
    auto* zone = static_cast<const UtgZoneObj*>(sub_1416B4720());
    uint32_t z = (zone != nullptr && ((zone->flags >> 1) & 1U) == 0U) ? zone->zoneId : g_utg_defaultZone;
    sub_1415D69F0(z, prevB, prevA);
}

// 0x14163B660 (96B) - sub_14163B660
int32_t sub_14163B660(void* L) {
    uint32_t itemId = 0U;
    if (sub_141650F10(L, &itemId, 0U, 0U, 1U) == 0) {
        return 0;
    }
    void* rec = sub_1423759E0(itemId);
    bool ok = sub_142375980(rec, 0U, 0x40U);
    sub_14058F940(L, ok ? 1U : 0U);
    return 1;
}

// 0x141683B40 (96B) - sub_141683B40
bool sub_141683B40(void* ctx, uint32_t idx, uint32_t* outVal) {
    if (idx >= 2U) {
        return false;
    }
    uint8_t dummy[0x30]{};
    void* base = nullptr;
    sub_141683390(ctx, dummy, &base);
    if (base == nullptr) {
        *outVal = 0U;
        return true;
    }
    auto* items = static_cast<const UtgPairItem*>(base);
    *outVal = items[idx].val;
    return true;
}

// 0x1416E14E0 (96B) - sub_1416E14E0
uint32_t sub_1416E14E0() {
    auto* player = static_cast<const UtgPollPlayer*>(sub_141268AF0());
    if (player == nullptr) {
        return 0U;
    }
    uint32_t idx = g_utg_pollIdx;
    uint32_t base = 0U;
    if (idx < g_utg_pollCap) {
        base = *reinterpret_cast<const uint32_t*>(g_utg_pollEntries + static_cast<size_t>(idx) * 0x40U);
    }
    return player->value - base;
}

// 0x14188F130 (96B) - sub_14188F130
void sub_14188F130(const UtgRecWrap* wrap, void*, void* const* recPtr, const int32_t* modePtr) {
    void* rec = *recPtr;
    int32_t mode = *modePtr;
    if (rec != nullptr) {
        sub_1407E4C60(rec);
    }
    if (mode == 0) {
        *wrap->outId = sub_1407E46D0(rec);
    } else if (mode == 2) {
        sub_141094BE0();
    }
    if (rec != nullptr) {
        sub_1407E4E60(rec);
    }
}

// 0x1418DB280 (96B) - sub_1418DB280
int32_t sub_1418DB280(void* L) {
    auto* obj = static_cast<const UtgColorObj*>(sub_1418DBC10(L, 0U));
    sub_14058FBF0(L, static_cast<double>(obj->r));
    sub_14058FBF0(L, static_cast<double>(obj->g));
    sub_14058FBF0(L, static_cast<double>(obj->b));
    return 3;
}

// 0x141F9D4B0 (96B) - sub_141F9D4B0
void sub_141F9D4B0(const UtgCmdInts* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FC0390(owner + 0x680, &str, cmd->a, cmd->b);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141FC3420 (96B) - sub_141FC3420
void sub_141FC3420(UtgBlockCopy* dst, UtgBlockDelta* delta) {
    if (static_cast<int64_t>(dst->limit) >= *reinterpret_cast<const int64_t*>(dst->srcHead)) {
        delta->total += dst->addVal;
        for (size_t i = 0; i < 0x10; ++i) {
            dst->dst[i] = 0;
        }
        for (size_t i = 0; i < 0x08; ++i) {
            dst->srcHead[i] = 0;
        }
        dst->limit = 0;
        dst->addVal = 0;
    }
}

// 0x1415DE170 (95B) - sub_1415DE170
bool sub_1415DE170(void* L, int32_t idx, uint64_t* outVal) {
    double v = sub_1405909C0(L, idx);
    if (v < 0.0 || v > 9223372036854775808.0) {
        return false;
    }
    uint64_t add = 0ULL;
    if (v >= 9223372036854775808.0) {
        v -= 9223372036854775808.0;
        if (v < 9223372036854775808.0) {
            add = 0x8000000000000000ULL;
        }
    }
    *outVal = static_cast<uint64_t>(static_cast<int64_t>(v)) + add;
    return true;
}

// 0x1415F2C00 (95B) - sub_1415F2C00
void sub_1415F2C00(const UtgGuid* guid) {
    auto* unit = static_cast<UtgTradeUnit*>(g_utg_tradeUnit);
    if (unit == nullptr) {
        return;
    }
    if (unit->guid.low != guid->low || unit->guid.high != guid->high) {
        return;
    }
    if ((unit->flags & 0x10U) != 0U) {
        return;
    }
    UtgGuid zero{};
    sub_141A27AB0(unit, &zero, 1U, &zero, 0U);
}

// 0x1416FDDE0 (95B) - sub_1416FDDE0
void sub_1416FDDE0() {
    if (sub_1416E9A60(g_utg_lootWindow)) {
        return;
    }
    auto* player = static_cast<const uint8_t*>(sub_141268AF0());
    if (player != nullptr && player[0x11E48] != 0) {
        sub_1416FD2E0();
        return;
    }
    if (g_utg_lootAlt != nullptr) {
        g_utg_lootFlagA = 1;
        g_utg_lootFlagB = 0;
        sub_14109AC00();
        return;
    }
    sub_14109ABF0();
}

// 0x1417285A0 (95B) - sub_1417285A0
int32_t sub_1417285A0(void* L) {
    const int8_t* vals = sub_1406D4F80();
    int8_t v0 = vals[0];
    int8_t v1 = vals[1];
    int8_t v2 = vals[2];
    int8_t median = v0;
    if (v1 < v0) {
        median = (v2 < v1) ? v2 : v1;
    } else if (v2 < v0) {
        median = v2;
    }
    sub_14058FBF0(L, static_cast<double>(median + 1));
    return 1;
}

// 0x14178A090 (95B) - sub_14178A090
bool sub_14178A090(uint8_t* obj) {
    uint8_t* inner = obj + 8;
    if (sub_1415CF2B0(inner) != 1U) {
        return false;
    }
    if (sub_14178EB20(obj) != 5) {
        return false;
    }
    if ((sub_14177FCC0(inner, 0U) & 2U) == 0U) {
        return false;
    }
    return (sub_14177FCC0(inner, 0U) & 4U) == 0U;
}

// 0x14178A160 (95B) - sub_14178A160
bool sub_14178A160(uint8_t* obj) {
    uint8_t* inner = obj + 8;
    if (sub_1415CF2B0(inner) != 1U) {
        return false;
    }
    if (sub_14178EB20(obj) != 3) {
        return false;
    }
    if ((sub_14177FCC0(inner, 0U) & 2U) == 0U) {
        return false;
    }
    return (sub_14177FCC0(inner, 0U) & 4U) == 0U;
}

// 0x1417FC830 (95B) - sub_1417FC830
int32_t sub_1417FC830(void* L) {
    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player != nullptr) {
        auto* wrap = static_cast<const UtgSlotWrap*>(sub_1413CF460(player + 0x28FE0, 0x1B24U, 0U));
        if (wrap != nullptr && wrap->obj != nullptr) {
            sub_14058FBF0(L, static_cast<double>(wrap->obj->value));
            return 1;
        }
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x1418194D0 (95B) - sub_1418194D0
bool sub_1418194D0(const UtgGuid* guid) {
    if (((g_utg_alertMask >> 0x3A) & 0xFFU) == 0U) {
        return false;
    }
    const auto* arr = reinterpret_cast<const UtgAlertElem*>(g_utg_alertEntries);
    for (uint32_t i = 0; i < 7U; ++i) {
        if (arr[i].guid.low == guid->low && arr[i].guid.high == guid->high) {
            return true;
        }
    }
    return false;
}

// 0x1419494F0 (95B) - sub_1419494F0
void sub_1419494F0(UtgRealmObj* obj, const char* name) {
    if (name == nullptr) {
        return;
    }
    size_t i = 0;
    while (name[i] == obj->realm[i]) {
        if (obj->realm[i] == '\0') {
            return;
        }
        ++i;
    }
    sub_14099F800(name, obj->realm, 0x20U, 0x81U, 1U);
    obj->dirty = 1;
}

// 0x141685550 (94B) - sub_141685550
UtgDoubleFlag* sub_141685550(void*, UtgDoubleFlag* out) {
    int64_t total = sub_1416C58D0(0x2151U);
    if (total > 0) {
        int64_t rem = total - sub_1416C5690();
        if (rem > 0) {
            out->value = static_cast<double>(rem);
            out->valid = 1;
            return out;
        }
    }
    out->valid = 0;
    return out;
}

// 0x141688B90 (94B) - sub_141688B90
void sub_141688B90(uint8_t* owner, UtgUintVec* src) {
    void* dst = owner + 0x1E0;
    sub_14168C360(dst);
    sub_14167AEB0(dst, src->data, src->data + src->count);
    if (src->cap >= 0) {
        sub_14020B190(src->data, g_utg_memFileH, -6, 0U);
        src->data = nullptr;
    }
}

// 0x1416A8930 (94B) - sub_1416A8930
void sub_1416A8930(const UtgInviteRef* ref) {
    auto* begin = reinterpret_cast<const UtgInviteRec*>(g_utg_inviteList);
    const UtgInviteRec* end = begin + g_utg_inviteCount;
    uint64_t key = ref->info->key;
    for (const UtgInviteRec* it = begin; it != end; ++it) {
        if (it->key == key) {
            uint32_t level = ref->info->level;
            if (level < 5U) {
                level = 5U;
            }
            sub_1410426C0(&it->guid, level);
            return;
        }
    }
}

// 0x1416DC200 (94B) - sub_1416DC200
void sub_1416DC200(UtgGossipReq* req) {
    auto* res = static_cast<UtgGossipRes*>(sub_1416DCF50(req->handle, req));
    if (res != nullptr) {
        res->status = 3U;
        res->a = req->a;
        res->c = req->c;
        res->b = req->b;
        res->d = req->d;
        sub_14109B4C0(res->id);
    }
}

// 0x14171CA00 (94B) - sub_14171CA00
uint32_t sub_14171CA00(const UtgArticleNode* node) {
    if (node->type != 2 || node->doc == nullptr) {
        return 0U;
    }
    void* root = sub_1401FE590(node->doc);
    if (root == nullptr) {
        return 0U;
    }
    uint8_t* art = sub_140981A90(root, "Article");
    if (art == nullptr) {
        return 0U;
    }
    auto* fld = reinterpret_cast<const UtgXmlField*>(sub_140981A90(art, "id"));
    if (fld == nullptr) {
        return 0U;
    }
    return fld->txt != nullptr ? sub_140529284(fld->txt) : 0U;
}

// 0x14171CBF0 (94B) - sub_14171CBF0
uint32_t sub_14171CBF0(const UtgArticleNode* node) {
    if (node->type != 2 || node->doc == nullptr) {
        return 0U;
    }
    void* root = sub_1401FE590(node->doc);
    if (root == nullptr) {
        return 0U;
    }
    uint8_t* art = sub_140981A90(root, "Article");
    if (art == nullptr) {
        return 0U;
    }
    auto* fld = reinterpret_cast<const UtgXmlField*>(sub_140981A90(art, "languageId"));
    if (fld == nullptr) {
        return 0U;
    }
    return fld->txt != nullptr ? sub_140529284(fld->txt) : 0U;
}

// 0x141748BB0 (94B) - sub_141748BB0
UtgEntry40* sub_141748BB0(const UtgEntry40* first, const UtgEntry40* last, UtgEntry40* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst != nullptr) {
            sub_141749CF0(dst, first);
            dst->extra = first->extra;
            dst->tag = first->tag;
        }
    }
    return dst;
}

// 0x141748C10 (94B) - sub_141748C10
UtgEntry40* sub_141748C10(const UtgEntry40* first, const UtgEntry40* last, UtgEntry40* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst != nullptr) {
            sub_141749D20(dst, first);
            dst->extra = first->extra;
            dst->tag = first->tag;
        }
    }
    return dst;
}

// 0x141785F20 (94B) - sub_141785F20
void sub_141785F20() {
    g_utg_reqState = 0U;
    uint8_t pktA[0x38]{};
    sub_140A56080(pktA);
    sub_1402BCD10(pktA);
    UtgCodePkt pktB{};
    sub_140A560A0(&pktB);
    pktB.code = 0x7F01U;
    sub_1402BCD10(&pktB);
    g_utg_cbSlotA = reinterpret_cast<void*>(sub_141784F50);
    g_utg_cbSlotB = reinterpret_cast<void*>(sub_1401FE520);
}

// 0x14184E540 (94B) - sub_14184E540
void* sub_14184E540(void* frame, uint32_t flags) {
    sub_14184D980(frame);
    if ((flags & 1U) != 0U) {
        if ((flags & 4U) != 0U) {
            sub_1401FE520(frame, 0x540);
        } else {
            sub_14020B190(frame, g_utg_minimapFile, 0xBE, 0U);
        }
    }
    return frame;
}

// 0x14187CD90 (94B) - sub_14187CD90
int32_t sub_14187CD90() {
    void* player = sub_141268AF0();
    g_utg_savedFlags = 0U;
    for (int i = 0; i < 5; ++i) {
        g_utg_savedSlots[i] = 0xFFFFFFFFU;
    }
    if (player != nullptr) {
        sub_141268160(player, 0U, 1U);
    }
    return 0;
}

// 0x141FD5080 (94B) - sub_141FD5080
void sub_141FD5080(int32_t idx, const uint64_t* keyPtr, float val) {
    auto* root = reinterpret_cast<UtgCanvasRoot*>(g_utg_canvasRoot);
    root->sub->dirty = 1;
    uint64_t key = *keyPtr;
    uint32_t id = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_141FE8920(root->sub, idx)));
    sub_141FD4160(id, 1U, key, val);
}

// 0x141FD5180 (94B) - sub_141FD5180
void sub_141FD5180(int64_t idx, const uint64_t* keyPtr, float val) {
    auto* root = reinterpret_cast<UtgCanvasRoot*>(g_utg_canvasRoot);
    root->sub->dirty = 1;
    uint64_t key = *keyPtr;
    uint32_t id = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_141FE8920(root->sub, idx)));
    sub_141FD4160(id, 1U, key, val);
}

// 0x1415EF850 (93B) - sub_1415EF850
void sub_1415EF850() {
    UtgFloatPkt pkt{};
    sub_140A5B0F0(&pkt);
    auto* owner = static_cast<const UtgCamOwner*>(g_utg_camOwner);
    pkt.val = (owner != nullptr && owner->cam != nullptr) ? sub_141A4E190(owner->cam) : 100.0f;
    sub_1402BCD10(&pkt);
}

// 0x141677110 (93B) - sub_141677110
void sub_141677110() {
    sub_1416758A0();
    g_utg_clearPtrs[0] = nullptr;
    g_utg_clearP1 = nullptr;
    g_utg_clearP2 = nullptr;
    g_utg_clearP3 = nullptr;
    g_utg_clearP4 = nullptr;
    g_utg_clearP5 = nullptr;
    g_utg_clearP6 = nullptr;
    g_utg_clearP7 = nullptr;
    g_utg_clearP8 = nullptr;
    g_utg_clearP9 = nullptr;
    g_utg_clearP10 = nullptr;
}

// 0x141816240 (93B) - sub_141816240
int32_t sub_141816240() {
    void* player = sub_141268AF0();
    float speed = 0.0f;
    if (player != nullptr) {
        speed = sub_1412CC910(player, 5U, 0U);
    }
    if (!(speed > 0.0f)) {
        auto* rec = static_cast<uint8_t*>(sub_1407EF790(5U));
        if (rec == nullptr) {
            return 1000;
        }
        speed = sub_1412B30A0(rec + 8);
    }
    return static_cast<int32_t>(1000.0f / speed);
}

// 0x141817320 (93B) - sub_141817320
void sub_141817320() {
    int32_t idx = g_utg_slotIdx;
    sub_1418175D0();
    if (static_cast<uint32_t>(idx) <= 9U) {
        uint64_t* slot = g_utg_slotGuids + static_cast<size_t>(idx) * 2U;
        if (((slot[1] >> 0x3A) & 0xFFU) != 0U) {
            sub_1415F2E00(slot, 1U);
            slot[0] = 0ULL;
            slot[1] = 0ULL;
        }
    }
}

// 0x14182D410 (93B) - sub_14182D410
void sub_14182D410() {
    g_utg_guildDirty = 0U;
    if (g_utg_guildGuid[0] != 0ULL || g_utg_guildGuid[1] != 0ULL) {
        sub_14109BC90();
        uint64_t copy[2]{g_utg_guildGuid[0], g_utg_guildGuid[1]};
        sub_1415D7CE0(copy, 0U);
        g_utg_guildGuid[0] = 0ULL;
        g_utg_guildGuid[1] = 0ULL;
        g_utg_guildMetaA = 0U;
        g_utg_guildMetaB = 0U;
    }
}

// 0x1418777C0 (93B) - sub_1418777C0
bool sub_1418777C0(uint32_t spellId, uint8_t alt) {
    if (alt != 0U) {
        return sub_141876B40(spellId);
    }
    void* player = sub_141268AF0();
    if (player == nullptr) {
        return false;
    }
    if (sub_1412D73B0(player, spellId) != 0U) {
        return true;
    }
    return sub_1412D7440(player, spellId, 0U) != 0U;
}

// 0x1418DD6A0 (93B) - sub_1418DD6A0
UtgOutEntry* sub_1418DD6A0(const UtgSortItem* const* list, UtgOutEntry* out, uint8_t kind) {
    if (kind != 1 && kind != 4) {
        const UtgSortItem* begin = list[0];
        uint64_t count = reinterpret_cast<uint64_t>(list[1]);
        const UtgSortItem* end = begin + count;
        for (const UtgSortItem* it = begin; it != end; ++it) {
            if (it->kind == kind) {
                sub_1418DD190(out, it);
                return out;
            }
        }
    }
    out->valid = 0;
    return out;
}

// 0x1418E86B0 (93B) - sub_1418E86B0
void sub_1418E86B0(const UtgCvarDesc* desc, void* mgr, uint8_t val) {
    auto* cvar = static_cast<UtgCvarObj*>(g_utg_cvarPtr);
    if (cvar == nullptr || desc->enabled == 0) {
        return;
    }
    if ((desc->flags & 0x20U) != 0U && cvar->val == val) {
        return;
    }
    sub_1406CE1F0(cvar, val, 1U, 0U, 0U, 1U);
    sub_1418E38B0(mgr, val);
}

// 0x141A29920 (93B) - sub_141A29920
void sub_141A29920(UtgItemState* state) {
    auto* base = reinterpret_cast<uint8_t*>(state) - 0x28;
    if (state->handle == nullptr || state->active == 0U) {
        sub_1408EB460(base);
    }
    sub_1408EFD20(base, 0xFFU);
    state->flags &= 0xEFU;
    sub_141A0E640(base);
    sub_1408F08E0(state);
}

// 0x141F9CE60 (93B) - sub_141F9CE60
void sub_141F9CE60(const UtgCmdBase* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    double val = *reinterpret_cast<const double*>(cmd->payload);
    void* res = sub_141FC06B0(owner + 0x680, &str, val);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141F9D2F0 (93B) - sub_141F9D2F0
void sub_141F9D2F0(const UtgCmdBase* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FBB040(owner + 0x680, &str, cmd->payload, &cmd->valD);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141F9D450 (93B) - sub_141F9D450
void sub_141F9D450(const UtgCmdBase* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FBE630(owner + 0x680, &str, cmd->payload, &cmd->valD);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141F9DDA0 (93B) - sub_141F9DDA0
void sub_141F9DDA0(const UtgCmdBase* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FBDF20(owner + 0x680, &str, cmd->payload, &cmd->valD);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141F9E060 (93B) - sub_141F9E060
void sub_141F9E060(const UtgCmdBase* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FBFCA0(owner + 0x680, &str, cmd->payload, &cmd->valD);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x1415E5750 (92B) - sub_1415E5750
int32_t sub_1415E5750(const char* name) {
    if (sub_14050EC84(name, "EXHAUSTION") == 0) {
        return 0;
    }
    if (sub_14050EC84(name, "BREATH") == 0) {
        return 1;
    }
    return sub_14050EC84(name, "FEIGNDEATH") == 0 ? 2 : 3;
}

// 0x14162FE90 (92B) - sub_14162FE90
UtgEntry56* sub_14162FE90(const UtgEntry56* first, const UtgEntry56* last, UtgEntry56* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst != nullptr) {
            dst->id = first->id;
            sub_14027D160(dst->body, first->body);
            dst->tail = first->tail;
        }
    }
    return dst;
}

// 0x141682D60 (92B) - sub_141682D60
bool sub_141682D60(void*, uint32_t* outX, uint32_t* outY, uint32_t* outZ) {
    auto* cam = static_cast<const UtgCamPos*>(sub_141BA0AD0());
    if (cam == nullptr) {
        return false;
    }
    *outX = cam->x;
    *outY = cam->y;
    *outZ = cam->z;
    return true;
}

// 0x1416B6D20 (92B) - sub_1416B6D20
void sub_1416B6D20(const UtgActionReq* req) {
    for (uint32_t i = 0; i < 2U; ++i) {
        auto* owner = static_cast<UtgGuidOwner*>(g_utg_targetPair[i]);
        if (owner != nullptr && owner->guid.low == req->guid.low && owner->guid.high == req->guid.high) {
            sub_1416B6B40(owner, const_cast<UtgActionReq*>(req));
            return;
        }
    }
}

// 0x1416B6FF0 (92B) - sub_1416B6FF0
void sub_1416B6FF0(const UtgActionReq* req) {
    for (uint32_t i = 0; i < 2U; ++i) {
        auto* owner = static_cast<UtgGuidOwner*>(g_utg_targetPair[i]);
        if (owner != nullptr && owner->guid.low == req->guid.low && owner->guid.high == req->guid.high) {
            sub_1416B6D80(owner, const_cast<UtgActionReq*>(req));
            return;
        }
    }
}

// 0x1416F8840 (92B) - sub_1416F8840
void sub_1416F8840(uint32_t val, const void* ctx) {
    struct Entry {
        uint32_t id;
        uint8_t flag;
        uint8_t pad0[3];
    };
    auto* arr = reinterpret_cast<Entry*>(g_utg_timerEndMs);
    for (uint32_t i = 0; i < 10U; ++i) {
        if (arr[i].id != 0U && sub_1410C38A0(arr[i].id, val, ctx)) {
            arr[i].flag = 1;
        }
    }
}

// 0x141719240 (92B) - sub_141719240
void sub_141719240(UtgFloatHost* host, void* target, const uint32_t* key, void* extra) {
    if (target == nullptr) {
        return;
    }
    UtgF32Pair vec{};
    sub_14252A2D0(target, &vec, *key);
    host->value = vec.y;
    sub_141718CE0(host, key, extra);
}

// 0x1417421B0 (92B) - sub_1417421B0
void sub_1417421B0(void* L, uint8_t flag) {
    const char* err = nullptr;
    sub_140963720(&err, L, static_cast<uint32_t>(sub_141742B90()), 1U, flag, 0U);
    if (err != nullptr) {
        sub_140591520(L, err);
    }
}

// 0x141775060 (92B) - sub_141775060
void sub_141775060() {
    if (g_utg_pairFlagA == 0 || g_utg_pairFlagB == 0) {
        return;
    }
    sub_141772500();
    uint8_t a[8]{}, b[8]{}, c[8]{}, d[8]{}, e[24]{};
    sub_1410991D0(e, d, c, b, a);
}

// 0x14184D2F0 (92B) - sub_14184D2F0
void sub_14184D2F0(void* L, uint8_t flag) {
    const char* err = nullptr;
    sub_140963720(&err, L, static_cast<uint32_t>(sub_141850940()), 1U, flag, 0U);
    if (err != nullptr) {
        sub_140591520(L, err);
    }
}

// 0x1418508E0 (92B) - sub_1418508E0
uint32_t sub_1418508E0() {
    uint32_t raceMask = 0U;
    auto* player = static_cast<const UtgPlayerRace*>(sub_141268AF0());
    if (player != nullptr) {
        raceMask = 1U << player->sub->race;
    }
    uint32_t count = 0U;
    const auto* arr = reinterpret_cast<const UtgQuestEntry*>(g_utg_questEntries);
    for (uint32_t i = 0; i < 13U; ++i) {
        if (arr[i].kind != 3U && (arr[i].raceMask == 0U || (arr[i].raceMask & raceMask) != 0U)) {
            ++count;
        }
    }
    return count;
}

// 0x14186CB60 (92B) - sub_14186CB60
UtgEntry48A* sub_14186CB60(const UtgEntry48A* first, const UtgEntry48A* last, UtgEntry48A* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst != nullptr) {
            sub_14027D160(dst->body, first->body);
            dst->a = first->a;
            dst->b = first->b;
        }
    }
    return dst;
}

// 0x14193BA80 (92B) - sub_14193BA80
UtgEntry48B* sub_14193BA80(const UtgEntry48B* first, const UtgEntry48B* last, UtgEntry48B* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst != nullptr) {
            dst->a = first->a;
            dst->b = first->b;
            sub_14027D160(dst->body, first->body);
        }
    }
    return dst;
}

// 0x1419E24F0 (92B) - sub_1419E24F0
void sub_1419E24F0() {
    auto* a = reinterpret_cast<const UtgRegItem*>(g_utg_regTableA);
    auto* aEnd = reinterpret_cast<const UtgRegItem*>(g_utg_regTableAEnd);
    for (; a != aEnd; ++a) {
        sub_14095F3C0(a->obj);
    }
    sub_1419EDC20();
    auto* b = reinterpret_cast<const UtgRegItem*>(g_utg_regTableB);
    auto* bEnd = reinterpret_cast<const UtgRegItem*>(g_utg_regTableBEnd);
    for (; b != bEnd; ++b) {
        sub_14095F3C0(b->obj);
    }
}

// 0x141A14040 (92B) - sub_141A14040
void sub_141A14040(void*, void*, UtgTooltipNode* node, uint32_t skip) {
    if (skip == 0U) {
        if (node->isUnit != 0) {
            auto* wrap = static_cast<UtgUnitWrap*>(sub_141484770(&node->guid, 8U, g_utg_tooltipFile, 0x172));
            if (wrap != nullptr) {
                sub_1409B3980(wrap->owner->channel);
            }
        } else {
            sub_1415F2C00(&node->guid);
        }
    }
    sub_14020A260(node, 0x18);
}

// 0x141A17540 (92B) - sub_141A17540
void sub_141A17540(void*, void*, UtgTooltipNode* node, uint32_t skip) {
    if (skip == 0U) {
        if (node->isUnit != 0) {
            auto* wrap = static_cast<UtgUnitWrap*>(sub_141484770(&node->guid, 8U, g_utg_tooltipFile, 0x160));
            if (wrap != nullptr) {
                sub_1409B3980(wrap->owner->channel);
            }
        } else {
            sub_1415F2C00(&node->guid);
        }
    }
    sub_14020A260(node, 0x18);
}

// 0x141A31560 (92B) - sub_141A31560
uint8_t sub_141A31560(const void* guid) {
    auto* player = static_cast<const UtgGuildPlayer*>(sub_141484770(guid, 0x10U, g_utg_guildFile, 0x245));
    if (player != nullptr) {
        return static_cast<uint8_t>((player->sub->flags >> 10) & 1U);
    }
    const auto* word = static_cast<const uint16_t*>(sub_14185F810(guid));
    return word != nullptr ? static_cast<uint8_t>((*word >> 12) & 1U) : 0U;
}

// 0x141A315C0 (92B) - sub_141A315C0
uint8_t sub_141A315C0(const void* guid) {
    auto* player = static_cast<const UtgGuildPlayer*>(sub_141484770(guid, 0x10U, g_utg_guildFile, 0x236));
    if (player != nullptr) {
        return static_cast<uint8_t>((player->sub->flags >> 11) & 1U);
    }
    const auto* word = static_cast<const uint16_t*>(sub_14185F810(guid));
    return word != nullptr ? static_cast<uint8_t>((*word >> 11) & 1U) : 0U;
}

// 0x141692BA0 (91B) - sub_141692BA0
int32_t sub_141692BA0(void* L) {
    auto* node = static_cast<const UtgCurrencyNode*>(sub_1416955D0(L));
    if (node != nullptr && sub_1408864C0(g_utg_itemDb, node->itemId) != 0) {
        sub_14058FB00(L, static_cast<int32_t>(node->itemId));
        return 1;
    }
    return 0;
}

// 0x141796AB0 (91B) - sub_141796AB0
void sub_141796AB0() {
    void* ctrl = sub_141790D00("LFGComment");
    if (ctrl == nullptr) {
        return;
    }
    const char* text = g_utg_lfgText != nullptr ? reinterpret_cast<const UtgLfgText*>(g_utg_lfgText)->text : g_utg_emptyStr;
    sub_14243F000(ctrl, text, g_utg_defaultFont, 1U);
}

// 0x141844440 (91B) - sub_141844440
void sub_141844440() {
    sub_14109A060();
    uint64_t copy[2]{g_utg_bankGuid[0], g_utg_bankGuid[1]};
    sub_1415D7CE0(copy, 0U);
    g_utg_bankExtra[0] = 0ULL;
    g_utg_bankExtra[1] = 0ULL;
    g_utg_bankGuid[0] = 0ULL;
    g_utg_bankGuid[1] = 0ULL;
}

// 0x141916EB0 (91B) - sub_141916EB0
int32_t sub_141916EB0(void* L) {
    sub_14058F940(L, g_utg_uiFlagByte);
    sub_14058FBF0(L, static_cast<double>(g_utg_uiIntA));
    sub_14058FBF0(L, static_cast<double>(g_utg_uiIntB));
    sub_14058FBF0(L, static_cast<double>(g_utg_uiFloatA));
    return 4;
}

// 0x141930850 (91B) - sub_141930850
bool sub_141930850(const UtgTokenNode* node) {
    if (node->tag != g_utg_curTokenTag) {
        return false;
    }
    uint64_t len = node->slice->len;
    uint64_t cmpLen = len > 5U ? 5U : len;
    if (cmpLen > 0U && sub_140500070(node->slice->ptr, "group", cmpLen) != 0) {
        return false;
    }
    return len == 5U && sub_141BC0700(const_cast<UtgTokenNode*>(node));
}

// 0x14193E5B0 (91B) - sub_14193E5B0
uint64_t sub_14193E5B0(const UtgElemVec* obj) {
    UtgElem12* it = obj->items;
    UtgElem12* end = it + obj->count;
    uint64_t count = 0U;
    for (; it != end; ++it) {
        if (sub_141BB3C50(it)) {
            ++count;
        }
    }
    return count;
}

// 0x141F9C330 (91B) - sub_141F9C330
void* sub_141F9C330(UtgStrOwner* obj, uint32_t flags) {
    sub_141F91F30(&obj->field, obj->field);
    if (obj->cap >= 0) {
        sub_14020B190(obj->ptr, g_utg_memFile, -6, 0U);
    }
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x60);
    }
    return obj;
}

// 0x141FD4100 (91B) - sub_141FD4100
void sub_141FD4100(int64_t idx, const uint64_t* keyPtr, float val) {
    auto* root = reinterpret_cast<UtgCanvasRoot*>(g_utg_canvasRoot);
    root->sub->dirty = 1;
    uint64_t key = *keyPtr;
    uint32_t id = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_141FE8920(root->sub, idx)));
    sub_141FD4160(id, 0U, key, val);
}

// 0x141FF5050 (91B) - sub_141FF5050
void sub_141FF5050(int32_t idx, const UtgGuid* val) {
    auto* root = reinterpret_cast<UtgCanvasRoot*>(g_utg_canvasRoot);
    auto* slots = reinterpret_cast<UtgGuid*>(g_utg_canvasRoot) + 0x170;
    struct MapEntry {
        int32_t idx;
        UtgGuid prev;
    } entry{idx, slots[idx]};
    sub_142002D00(root->map, &entry);
    slots[idx] = *val;
}

// 0x1415C85E0 (90B) - sub_1415C85E0
int32_t sub_1415C85E0(void* L) {
    int32_t rem = 0;
    if (g_utg_cdExpireMs != 0U) {
        int32_t diff = static_cast<int32_t>(g_utg_cdExpireMs - sub_14097AA80());
        rem = diff > 0 ? diff : 0;
    }
    sub_14058FBF0(L, static_cast<double>(rem / 1000));
    return 1;
}

// 0x1415DC0A0 (90B) - sub_1415DC0A0
const char* sub_1415DC0A0(int32_t id) {
    void* handle = nullptr;
    uint8_t* recA = sub_1408638B0(g_utg_spellDbA, id, 0U, &handle);
    if (recA == nullptr) {
        return nullptr;
    }
    uint16_t subId = sub_1415CE3A0(recA, 0U);
    uint8_t* recB = sub_1408638B0(g_utg_spellDbB, subId, 0U, &handle);
    return recB != nullptr ? sub_1409FE920(recB + 0x0C) : nullptr;
}

// 0x1416083F0 (90B) - sub_1416083F0
void sub_1416083F0() {
    switch (g_utg_stageMode) {
        case 1: {
            uint8_t pkt[0xA8]{};
            sub_1424CBC90(pkt, g_utg_stageData);
            sub_1402BCD10(pkt);
            break;
        }
        case 2:
            sub_141608470(0U);
            break;
        case 3:
            sub_141608470(1U);
            break;
        default:
            break;
    }
}

// 0x141639120 (90B) - sub_141639120
void sub_141639120(void*, UtgHashTable* table) {
    table->count = 0U;
    if (table->cap >= 0) {
        sub_14020B190(table->buckets, g_utg_hashType, -6, 0U);
        table->buckets = nullptr;
    }
    sub_1406CF160(table);
    sub_14020B190(table, g_utg_spellOverType, -2, 0U);
}

// 0x1416CB9B0 (90B) - sub_1416CB9B0
int32_t sub_1416CB9B0(void* L) {
    double rem = 0.0;
    if (g_utg_timerEndMs != 0U) {
        uint32_t now = sub_14097AA80();
        if (static_cast<int32_t>(now) < static_cast<int32_t>(g_utg_timerEndMs)) {
            rem = static_cast<double>(g_utg_timerEndMs - now);
        }
    }
    sub_14058FBF0(L, rem);
    return 1;
}

// 0x1416E5D50 (90B) - sub_1416E5D50
int32_t sub_1416E5D50(void* L, int32_t useZero, int32_t idx) {
    if (sub_14058F500(L, idx) != 0) {
        return sub_1405908A0(L, idx) - 1;
    }
    return useZero != 0 ? 0 : static_cast<int32_t>(g_utg_pollIdx);
}

// 0x1417AAF80 (90B) - sub_1417AAF80
int32_t sub_1417AAF80(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: KeyRingButtonIDToInvSlotID(buttonID)");
        return 0;
    }
    int32_t id = static_cast<int32_t>(sub_1405909C0(L, 1));
    sub_14058FBF0(L, static_cast<double>(id + 0x5E));
    return 1;
}

// 0x141817D40 (90B) - sub_141817D40
int32_t sub_141817D40(void* L) {
    double val = 0.0;
    if (((g_utg_alertMask >> 0x3A) & 0xFFU) != 0U) {
        val = static_cast<double>(g_utg_alertKey);
    }
    sub_14058FBF0(L, val);
    return 1;
}

// 0x1418259C0 (90B) - sub_1418259C0
int32_t sub_1418259C0(void*, uint32_t slot) {
    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player != nullptr) {
        int32_t code = sub_1411EE990(player + 0x11EB0, slot);
        if (code != -1) {
            sub_1415D8E00(0x43U, sub_141824F20(code));
            g_utg_dirtyBits |= 4U;
        }
    }
    return 1;
}

// 0x141878BF0 (90B) - sub_141878BF0
int32_t sub_141878BF0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetVoidStorageSlotPageIndex(slot)");
        return 0;
    }
    uint32_t slot = static_cast<uint32_t>(sub_1405908A0(L, 1) - 1);
    sub_14058FB00(L, static_cast<int32_t>(slot / 80U + 1U));
    return 1;
}

// 0x141A105E0 (90B) - sub_141A105E0
UtgCloneObj* sub_141A105E0(const UtgCloneObj* src, UtgCloneObj* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_utg_objVtblA;
    dst->a = src->a;
    dst->b = src->b;
    *reinterpret_cast<uint64_t*>(dst->body) = 1ULL;
    sub_1402BED30(dst->body, src->body);
    dst->vtbl = g_utg_objVtblB;
    return dst;
}

// 0x141F9CD10 (90B) - sub_141F9CD10
void sub_141F9CD10(const UtgCmdByte* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FB9DA0(owner + 0x680, &str, cmd->flag);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x1415CB380 (89B) - sub_1415CB380
int32_t sub_1415CB380(void* L) {
    if (sub_1409BC2B0(L) >= 1U) {
        const char* str = sub_140590920(L, 1, nullptr);
        UtgGuid guid{};
        if (sub_141A2C630(str, 1U, &guid, 1U, 0U) != 0U) {
            sub_1409C61A0(g_utg_nameMap, &guid);
        }
    }
    return 0;
}

// 0x141625FF0 (89B) - sub_141625FF0
bool sub_141625FF0(void*, void*, const char* text) {
    float val = sub_14020CB30(text);
    float limit = sub_141919760(1U) ? 41.0f : 20.0f;
    return val >= 0.0f && val <= limit;
}

// 0x141638740 (89B) - sub_141638740
int32_t sub_141638740(void* L) {
    uint32_t itemId = 0U;
    if (sub_141650F10(L, &itemId, 0U, 0U, 1U) == 0) {
        return 0;
    }
    sub_14058F940(L, sub_1408864C0(g_utg_itemDb, itemId));
    return 1;
}

// 0x1416FCE90 (89B) - sub_1416FCE90
void sub_1416FCE90(uint32_t idx) {
    if (idx >= sub_1416E95A0(g_utg_lootWindow)) {
        return;
    }
    const auto* entry = static_cast<const UtgLootEntry*>(sub_1416E7630(g_utg_lootWindow, idx));
    if (entry->skip != 0) {
        return;
    }
    entry = static_cast<const UtgLootEntry*>(sub_1416E7630(g_utg_lootWindow, idx));
    if (entry->kind == 3U) {
        sub_1416E7DE0_free(g_utg_lootWindow, idx);
    }
}

// 0x141846EB0 (89B) - sub_141846EB0
void sub_141846EB0(int32_t slot) {
    if (((g_utg_bankGuid[1] >> 0x3A) & 0xFFU) == 0U) {
        return;
    }
    struct Pkt {
        uint8_t hdr[0x20];
        UtgGuid guid;
        uint8_t slot;
        uint8_t active;
    } pkt{};
    sub_140A99960(&pkt);
    pkt.guid.low = g_utg_bankGuid[0];
    pkt.guid.high = g_utg_bankGuid[1];
    pkt.slot = static_cast<uint8_t>(slot);
    uint32_t flag = *reinterpret_cast<const uint32_t*>(g_utg_bankSlots + static_cast<size_t>(slot) * 0x2148U);
    pkt.active = flag != 0U ? 1 : 0;
    sub_1402BCD10(&pkt);
}

// 0x14189E1F0 (89B) - sub_14189E1F0
void sub_14189E1F0() {
    uint32_t count = g_utg_sortCount;
    if (count > 1U) {
        auto* begin = static_cast<uint8_t*>(g_utg_sortPtr);
        uint8_t* end = begin + static_cast<size_t>(count) * 0x288U;
        sub_1418941B0(begin, end, static_cast<int64_t>(count), reinterpret_cast<void*>(sub_14189D110));
    }
    sub_141094BD0();
}

// 0x141F9C7E0 (89B) - sub_141F9C7E0
void sub_141F9C7E0(const UtgCmdInts* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FBFA60(owner + 0x680, &str, cmd->a);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141F9D510 (89B) - sub_141F9D510
void sub_141F9D510(const UtgCmdPtr* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FB9C40(owner + 0x680, &str, cmd->ptr);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141F9E000 (89B) - sub_141F9E000
void sub_141F9E000(const UtgCmdBase* cmd) {
    uint8_t* owner = cmd->owner;
    UtgStrBuf str{};
    void* res = sub_141FBDDC0(owner + 0x680, &str, cmd->payload);
    sub_141FA4460(owner, res);
    if (str.cap >= 0) {
        sub_14020B190(str.ptr, g_utg_memFile, -6, 0U);
    }
}

// 0x141683AE0 (88B) - sub_141683AE0
uint32_t sub_141683AE0() {
    auto* player = static_cast<const UtgGuildPlayer*>(sub_141268AF0());
    if (player == nullptr) {
        return 0U;
    }
    uint32_t f = player->sub->flags;
    if ((f >> 31) != 0U) {
        return 3U;
    }
    if (((f >> 22) & 1U) != 0U) {
        return 2U;
    }
    return ((f >> 19) & 1U) != 0U ? 1U : 0U;
}

// 0x1416DB160 (88B) - sub_1416DB160
void sub_1416DB160(const uint8_t* req) {
    void* info = sub_1409BC490(g_utg_nameCache, req + 0x20, reinterpret_cast<void*>(sub_1416DC690), 0ULL);
    if (info != nullptr) {
        char buf[0x138]{};
        sub_1409BC3A0(info, buf, 0x132U, 0U);
        sub_1415D8E00(0x223U, buf);
    }
}

// 0x1418DC040 (88B) - sub_1418DC040
int32_t sub_1418DC040(void* L) {
    const auto* obj = static_cast<const UtgObjC0*>(sub_1418DCF20(L, 0U));
    UtgGuid guid{};
    if (obj->kind == 3U) {
        guid = obj->guid;
    }
    sub_140965A70(L, &guid);
    return 1;
}

// 0x1419EB2E0 (88B) - sub_1419EB2E0
int32_t sub_1419EB2E0(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: ConsoleAddMessage(message)");
    }
    const char* msg = sub_140590920(L, 1, nullptr);
    if (msg != nullptr && msg[0] != '\0') {
        sub_1406CEE20(0U, "%s", msg);
    }
    return 0;
}

// 0x141A10480 (88B) - sub_141A10480
UtgCloneObj32* sub_141A10480(const UtgCloneObj32* src, UtgCloneObj32* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_utg_objVtblA;
    dst->a = src->a;
    dst->b = src->b;
    *reinterpret_cast<uint64_t*>(dst->body) = 1ULL;
    sub_1402BED30(dst->body, src->body);
    dst->vtbl = g_utg_objVtblC;
    return dst;
}

// 0x141A17C60 (88B) - sub_141A17C60
UtgCloneObj32* sub_141A17C60(const UtgCloneObj32* src, UtgCloneObj32* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtbl = g_utg_objVtblA;
    dst->a = src->a;
    dst->b = src->b;
    *reinterpret_cast<uint64_t*>(dst->body) = 1ULL;
    sub_140216170(dst->body, src->body);
    dst->vtbl = g_utg_objVtblC;
    return dst;
}

// 0x141FDC440 (88B) - sub_141FDC440
void sub_141FDC440(uint32_t id, UtgF32Pair pos) {
    auto* root = reinterpret_cast<UtgCanvasRoot*>(g_utg_canvasRoot);
    auto* elem = static_cast<UtgElemState*>(sub_141FE9FA0(root->elemMgr, id));
    if (elem != nullptr) {
        elem->flags = (elem->flags & ~0x30U) | 8U;
        elem->x1 = pos.x;
        elem->y1 = pos.y;
        elem->x0 = pos.x;
        elem->y0 = pos.y;
    }
}
