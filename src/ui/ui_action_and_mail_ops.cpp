#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14027D160(void* dst, const void* src);                                                        // 0x14027D160
int32_t sub_14058F500(void* L, int32_t idx);                                                           // 0x14058F500
void sub_140591520(void* L, const char* fmt, ...);                                                     // 0x140591520
int32_t sub_1405908A0(void* L, int32_t idx);                                                           // 0x1405908A0
void sub_1408F44F0(int32_t id);                                                                        // 0x1408F44F0
void sub_1408F3800(int32_t id);                                                                        // 0x1408F3800
void* sub_141FE9FA0(void* mgr, uint32_t id);                                                           // 0x141FE9FA0
void* sub_141268AF0();                                                                                 // 0x141268AF0
uint8_t sub_1412D6970(void* unit);                                                                     // 0x1412D6970
void sub_14123FF1C(void* player, uint32_t arg);                                                        // 0x14123FF1C
void sub_141846A40(uint32_t a, uint32_t* outA, uint32_t* outB);                                        // 0x141846A40
void* sub_1418469C0(uint32_t a, uint32_t b);                                                           // 0x1418469C0
void sub_140A53B10(void* pkt);                                                                         // 0x140A53B10
void sub_1402BCD10(void* pkt);                                                                         // 0x1402BCD10
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638B0
uint32_t sub_1416DFDA0(void* field);                                                                   // 0x1416DFDA0
bool sub_1418E0170(void* mgr, uint32_t a, uint8_t b, void* c, void* d);                                // 0x1418E0170
void sub_1417EE500(void* a, void* b);                                                                  // 0x1417EE500
uint32_t sub_14097AAB0();                                                                              // 0x14097AAB0
uint32_t sub_14097AA80();                                                                              // 0x14097AA80
void sub_1406CAFB0(void* cvar);                                                                        // 0x1406CAFB0
void sub_1406CE260(void* cvar, const char* val, uint8_t a, uint32_t b, uint8_t c, uint8_t d);          // 0x1406CE260
void sub_1416149D0(char* dst, uint32_t a, uint32_t b);                                                 // 0x1416149D0
void sub_14058FC10(void* L, const char* str);                                                          // 0x14058FC10
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                                     // 0x1406EE840
void sub_141673C60(const void* guid);                                                                  // 0x141673C60
uint8_t* sub_141695130(uint32_t macroId);                                                              // 0x141695130
void sub_14126BAB0(void* player, void* dst, uint32_t flag);                                            // 0x14126BAB0
void sub_141344A10(void* db, uint32_t a, const void* req, const void* b, uint32_t zero);               // 0x141344A10
uint32_t sub_14099BB00();                                                                              // 0x14099BB00
void sub_1418FB190(uint8_t code, const char* msg);                                                     // 0x1418FB190
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020B190
void sub_14027D610(void* table);                                                                       // 0x14027D610
void sub_14058FBF0(void* L, double val);                                                               // 0x14058FBF0
void sub_14109AC00();                                                                                  // 0x14109AC00
void sub_14109ABF0();                                                                                  // 0x14109ABF0
void sub_14125474C(uint32_t a, uint32_t b);                                                            // 0x14125474C
void sub_140A450E0(void* obj);                                                                         // 0x140A450E0
void sub_14020A260(void* ptr, size_t size);                                                            // 0x14020A260
void sub_14058F940(void* L, uint32_t val);                                                             // 0x14058F940
void sub_14058FBD0(void* L);                                                                           // 0x14058FBD0
void sub_14109BAE0();                                                                                  // 0x14109BAE0
void sub_14181A2E0(void* a, void* b, uint32_t c, uint32_t d);                                          // 0x14181A2E0
void* sub_1418DBC10(void* L, uint32_t flag);                                                           // 0x1418DBC10
int32_t sub_140590840(void* L, int32_t idx);                                                           // 0x140590840
void sub_141150EA0(void* field, uint32_t val);                                                         // 0x141150EA0
void sub_1424C8930(void* pkt, const void* guid);                                                       // 0x1424C8930
void sub_1409BC2D0(void* pkt);                                                                         // 0x1409BC2D0
bool sub_1418C6A50();                                                                                  // 0x1418C6A50
void* sub_1418C5720();                                                                                 // 0x1418C5720
void sub_1418C7BB0(void* mgr, void* target, uint32_t zero, uint32_t val);                              // 0x1418C7BB0
void* sub_141933FB0();                                                                                 // 0x141933FB0
void* sub_141937760(void* mgr, const void* handle);                                                    // 0x141937760
uint64_t sub_14193E5B0(void* node);                                                                    // 0x14193E5B0
int32_t sub_1416516B0(uint32_t id, uint32_t zero, uint8_t flag, uint32_t z2, uint32_t z3);             // 0x1416516B0
const char* sub_14050EE10(const char* haystack, const char* needle);                                   // 0x14050EE10
uint32_t sub_140527D54(const char* s, char** endPtr, uint32_t base);                                   // 0x140527D54
void sub_140445720(void* tree, void* elem);                                                            // 0x140445720
void sub_140A58240(void* pkt);                                                                         // 0x140A58240
void sub_1416F6CE0(void* obj);                                                                         // 0x1416F6CE0
void sub_1410C93F0();                                                                                  // 0x1410C93F0
void sub_1410DC9B0();                                                                                  // 0x1410DC9B0
void sub_140A424E0(void* p);                                                                           // 0x140A424E0
const char* sub_1417BDE10(uint32_t id);                                                                // 0x1417BDE10
void sub_141795A70(void* obj);                                                                         // 0x141795A70
void sub_140A57250(void* pkt);                                                                         // 0x140A57250
void sub_141876F10(void* player, void* dst);                                                           // 0x141876F10
void sub_141877910();                                                                                  // 0x141877910
void sub_140A991F0(void* pkt);                                                                         // 0x140A991F0
void sub_141099B70();                                                                                  // 0x141099B70
void* sub_1418DCF20(void* L, uint32_t idx);                                                            // 0x1418DCF20
void sub_141FD6CA0(const float* vec);                                                                  // 0x141FD6CA0
void sub_1412042D4(void* player, uint32_t mode);                                                       // 0x1412042D4
void sub_140A9A990(void* pkt);                                                                         // 0x140A9A990
uint8_t sub_14162BAA0(void* field);                                                                    // 0x14162BAA0
uint32_t sub_14165CED0(void* field);                                                                   // 0x14165CED0
void sub_1418DD7E0(void* map, void* out, const void* key);                                             // 0x1418DD7E0
void sub_1418E2AE0(void* mgr, uint32_t id);                                                            // 0x1418E2AE0
void* sub_141924820(void* ctx, void* a, void* b);                                                      // 0x141924820
void* sub_141BB2730();                                                                                 // 0x141BB2730
uint8_t sub_141BD8F60(void* svc, void* clubId, void* streamId);                                        // 0x141BD8F60
void sub_14164D000(uint32_t a, uint32_t one);                                                          // 0x14164D000
void sub_141648140(uint32_t a, uint32_t one, uint32_t b, uint32_t c);                                  // 0x141648140
int32_t sub_1411CE3D0();                                                                               // 0x1411CE3D0
void sub_14109B940();                                                                                  // 0x14109B940
void sub_141659890();                                                                                  // 0x141659890
const void* sub_141949B00(void* out);                                                                  // 0x141949B00
void sub_141949900(void* mgr, const void* a, const void* b);                                           // 0x141949900
void sub_141C459E0(void* outDate);                                                                     // 0x141C459E0
void sub_141947800(void* obj);                                                                         // 0x141947800
int32_t sub_14058F530(void* L, int32_t idx);                                                           // 0x14058F530
void sub_140A3C850(void** slot);                                                                       // 0x140A3C850
void sub_14024DE60(void* cb, uint32_t zero);                                                           // 0x14024DE60
void sub_141A32F00();                                                                                  // 0x141A32F00
void sub_1413FBBF0(void* owner, uint32_t val);                                                         // 0x1413FBBF0
void sub_141683390(void* ctx, void* outA, void** outB);                                                // 0x141683390
void* sub_141BA0AD0();                                                                                 // 0x141BA0AD0
void sub_14195FB40(void* cam);                                                                         // 0x14195FB40
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);             // 0x141484770
void sub_141244DA8(void* unit, uint32_t val);                                                          // 0x141244DA8
void sub_1417609D0(void* dst, const void* src);                                                        // 0x1417609D0
int32_t sub_1412CEAC0(int32_t baseLevel);                                                              // 0x1412CEAC0
int32_t sub_140590AD0(void* L, int32_t idx);                                                           // 0x140590AD0
uint16_t sub_1417E2F50(void* field);                                                                   // 0x1417E2F50
double sub_1405909C0(void* L, int32_t idx);                                                            // 0x1405909C0
void sub_142446760(void* obj, const void* src);                                                        // 0x142446760
const void* sub_141268770();                                                                           // 0x141268770
void sub_141484B90(const void* mgr, uint32_t a, uint8_t b, void* cb, uint32_t c, uint64_t d, uint32_t e, uint64_t f, uint64_t g); // 0x141484B90
void sub_14020AA50();                                                                                  // 0x14020AA50
void* sub_1406CD240(const char* name, const char* desc, uint32_t flags, const char* defaultVal, void* cb, uint32_t cat, uint8_t f0, void* arg7, uint8_t f1); // 0x1406CD240
}

extern uint8_t* g_uam_canvasRoot;            // 0x14329D1A8
extern uint32_t g_uam_combatMode;            // 0x143170A54
extern uint32_t g_uam_pendingId;             // 0x1431A6B38
extern uint8_t g_uam_achDb[16];              // 0x142D076A0
extern uint8_t g_uam_calMgr[16];             // 0x1431C0D00
extern uint8_t g_uam_calMap[16];             // 0x1431C0D30
extern uint8_t g_uam_calFlag;                // 0x1431C0D68
extern void* g_uam_calTarget;                // 0x1431C0CD8
extern void* g_uam_defaultFont;              // 0x142CBCF40
extern void* g_uam_nameObj;                  // 0x143171868
extern char g_uam_nameBuf[256];              // 0x1431F2350
extern uint8_t g_uam_unitCache[16];          // 0x142BB6848
extern void* g_uam_targetPair[2];            // 0x1431A6B98
extern uint32_t g_uam_macroSlots[128];       // 0x1431B4750
extern uint32_t g_uam_perfState;             // 0x1431DEBF0
extern uint32_t g_uam_perfSent;              // 0x1431E9538
extern uint32_t g_uam_perfArg;               // 0x1431DEBF4
extern uint8_t g_uam_perfBuf[16];            // 0x1431ED840
extern uint8_t g_uam_itemDb[16];             // 0x142CD3BF0
extern uint8_t g_uam_itemCbStr[16];          // 0x142811F88
extern uint8_t g_uam_spellNameDb[16];        // 0x142CDEA50
extern const char g_uam_emptyStr[];          // 0x1425E1A15
extern uint8_t g_uam_calObjFlag;             // 0x1431F0A5B
extern void* g_uam_calObj;                   // 0x1431F0A50
extern void* g_uam_calTimerCvar;             // 0x143171A00
extern uint32_t g_uam_calLastMs;             // 0x1431F0A60
extern const char g_uam_addonFile[];         // 0x14281FE10
extern const char g_uam_addonType[];         // 0x142C3AFE0
extern void* g_uam_lootAlt;                  // 0x1431AE380
extern uint8_t g_uam_lootFlagA;              // 0x1431AE389
extern uint8_t g_uam_lootFlagB;              // 0x1431AE38A
extern uint32_t g_uam_mailInit;              // 0x1431C1688
extern uint64_t g_uam_mailGuid[2];           // 0x1431B6CE8
extern uint32_t g_uam_mailCount;             // 0x1431B6CE0
extern uint64_t g_uam_auctionCount;          // 0x1431C2A38
extern uint8_t* g_uam_auctionData;           // 0x1431C2A30
extern uint32_t g_uam_petReady;              // 0x1431EE2D0
extern uint8_t g_uam_petBuf[16];             // 0x1431EE2D8
extern uint64_t g_uam_voidGuid[2];           // 0x1431EE4C8
extern uint8_t g_uam_spellFlagA;             // 0x1431C1522
extern uint8_t g_uam_spellFlagB;             // 0x1431C1521
extern uint8_t g_uam_spellFlagC;             // 0x1431C1520
extern uint32_t g_uam_spellVal;              // 0x1431C1524
extern uint32_t g_uam_spellEnd;              // 0x1431C1528
extern uint32_t g_uam_timerVal;              // 0x1431AD134
extern uint8_t g_uam_partySlots[16];         // 0x1431AE2A8
extern uint8_t g_uam_partyCtx[16];           // 0x142BB7DD0
extern uint32_t g_uam_dbIdA;                 // 0x14317161C
extern uint32_t g_uam_dbIdB;                 // 0x143171618
extern uint8_t g_uam_zoneDb[16];             // 0x142D16540
extern int32_t g_uam_markerId;               // 0x1431A4FE4
extern uint8_t g_uam_markerDb[16];           // 0x142CE8F00
extern uint8_t g_uam_mapDb[16];              // 0x142CF6D80
extern uint64_t g_uam_ptrBase;               // 0x142BBD6A0
extern uint64_t g_uam_ptrCount;              // 0x142BBD698
extern void* g_uam_cbHolder;                 // 0x143245168
extern uint32_t g_uam_cbA;                   // 0x143245164
extern uint32_t g_uam_cbB;                   // 0x143245170
extern const char g_uam_gameUiFile[];        // 0x1427E8870
extern void* g_uam_camOwner;                 // 0x1432539F8
extern uint8_t g_uam_camActive;              // 0x1431A5F5E
extern float g_uam_camPitch;                 // 0x1431A5F44
extern const char g_uam_defaultEmpty[];      // 0x1425E56CC

namespace {

struct UamGuid {
    uint64_t low;
    uint64_t high;
};

struct UamCanvasRoot {
    uint8_t pad0[0x1638];
    float scale;
    uint8_t pad1[0xC4];
    float colors[64][4];
    uint8_t pad2[0x1768];
    uint8_t elemMgr[1];
};

struct UamElemPos {
    uint8_t pad0[0x40];
    double x;
    uint8_t pad1[0x70];
    uint32_t flags;
};

struct UamCopy83 {
    uint8_t partA[0x28];
    uint8_t partB[0x28];
    uint8_t f0;
    uint8_t f1;
    uint8_t f2;
};

struct UamCopy96 {
    uint32_t a;
    uint32_t b;
    uint8_t partA[0x28];
    uint8_t partB[0x28];
};

struct UamStrObj {
    const char* ptr;
    uint64_t len;
};

struct UamOptU32 {
    uint32_t val;
    uint8_t valid;
};

struct UamOptU64 {
    uint64_t val;
    uint8_t valid;
};

struct UamTimeWindow {
    uint8_t pad0[0x300];
    uint32_t startMs;
    uint32_t pad1;
    uint32_t endMs;
};

struct UamCvarState {
    uint8_t pad0[0x5C];
    uint32_t value;
};

struct UamCvarDef {
    const char* name;
    uint8_t pad0[0x48];
    uint8_t active;
    uint8_t useDefault;
};

struct UamPlayerSub {
    uint8_t pad0[0x188];
    uint8_t* info;
    uint8_t pad1[0xE810];
    uint8_t* extra;
    uint8_t pad2[0x3510];
    uint8_t* state;
};

struct UamAddonTable {
    uint8_t pad0[0x38];
    void* ptr;
};

struct UamObjSlotE0 {
    uint8_t pad0[0xE0];
    void* obj;
};

struct UamCalEvent {
    uint64_t id;
    uint8_t pad0[0x08];
    uint8_t** items;
    uint8_t pad1[0x10];
    uint32_t count;
    uint8_t pad2[0x4D4];
    uint32_t flags;
    uint8_t pad3[0x34];
    uint64_t extra;
};

struct UamU32Vec {
    uint32_t* data;
    uint64_t count;
};

struct UamIter3 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct UamSpan {
    const uint8_t* ptr;
    uint64_t len;
};

struct UamRec78 {
    uint8_t pad0[0x78];
    uint32_t val;
};

struct UamDepthNode {
    uint8_t pad0[0x338];
    UamDepthNode* next;
    int32_t depth;
};

struct UamU32PtrPkt {
    uint8_t pad0[0x20];
    uint32_t* body;
    uint8_t pad1[0x10];
};

struct UamU8PtrPkt {
    uint8_t pad0[0x20];
    uint8_t* body;
    uint8_t pad1[0x08];
};

struct UamU64ArrObj {
    uint8_t pad0[0x68];
    const uint64_t* arr;
    uint32_t count;
};

struct UamUnitFlagEntry {
    uint8_t pad0[0x18 + 0x28];
    uint32_t flags;
};

struct UamTargetGuid {
    uint8_t pad0[0x180];
    UamGuid guid;
};

struct UamMacroRec {
    uint8_t pad0[0x588];
    uint32_t id;
};

struct UamSpellObj {
    uint8_t pad0[0x30];
    int32_t id;
};

#pragma pack(push, 1)
struct UamPlayerInfoFields {
    uint8_t pad0[0x124];
    int32_t level;
    uint8_t pad1[0x40];
    uint32_t flags;
    uint8_t pad2[0x1D0];
    UamGuid guid;
};
#pragma pack(pop)
static_assert(offsetof(UamPlayerInfoFields, guid) == 0x33C, "UamPlayerInfoFields::guid");

struct UamPlayerExtraFields {
    uint8_t pad0[0x30];
    uint32_t flags;
};

struct UamHandleRec {
    uint8_t data[0x30];
};

struct UamHandleOwner {
    uint8_t pad0[0x10];
    const UamHandleRec* handles;
    uint64_t count;
};

struct UamNameObj {
    uint8_t pad0[0x2C];
    char name[0x388];
    uint32_t id;
    uint8_t useId;
};

struct UamAuctionEntry {
    uint32_t id;
    uint8_t pad0[0x824];
};

struct UamGuidCodePkt {
    uint8_t pad0[0x20];
    UamGuid guid;
    uint16_t code;
    uint8_t pad1[0x16];
};

struct UamTimeObj {
    uint8_t pad0[0x34C];
    uint32_t startMs;
};

struct UamTimerObj {
    uint8_t pad0[0x20];
    uint32_t a;
    uint32_t b;
    uint32_t pad1;
    float scale;
};

struct UamBodyPair {
    uint8_t pad0[0x34];
    int32_t a;
    int32_t b;
};

struct UamUnitCachePair {
    uint8_t pad0[0x18];
    UamBodyPair body;
};

struct UamCalPkt {
    uint8_t pad0[0x20];
    uint64_t id;
    uint8_t payload[1];
};

struct UamCalInitObj {
    uint8_t pad0[0x08];
    uint32_t eventId;
    uint32_t pad1;
    uint64_t eventGuid;
    uint32_t eventType;
    uint32_t pad2;
    uint32_t eventFlags;
    uint8_t pad3[0x4A4];
    uint8_t dateA[0x1C];
    uint8_t dateB[1];
};

struct UamUnitReq {
    uint8_t pad0[0x20];
    UamGuid guid;
    uint32_t value;
};

struct UamUnitWrap {
    void* pad0;
    void* owner;
};

struct UamCopy24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
    uint32_t e;
};

struct UamSrcBits {
    uint8_t pad0[0x90];
    uint32_t mask;
    uint8_t pad1[0xEC];
    uint32_t bits;
};

struct UamDstFlag {
    uint8_t pad0[0x568];
    uint8_t flag;
};

} // namespace

// 0x1418DE3F0 (71B) - sub_1418DE3F0
void sub_1418DE3F0(UamCopy83* dst, const UamCopy83* src) {
    if (dst == nullptr) {
        return;
    }
    sub_14027D160(dst->partA, src->partA);
    sub_14027D160(dst->partB, src->partB);
    dst->f0 = src->f0;
    dst->f1 = src->f1;
    dst->f2 = src->f2;
}

// 0x1419E9690 (71B) - sub_1419E9690
int32_t sub_1419E9690(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: PreloadMovie(movieId)");
        return 0;
    }
    sub_1408F44F0(sub_1405908A0(L, 1));
    return 0;
}

// 0x1419E96E0 (71B) - sub_1419E96E0
int32_t sub_1419E96E0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: CancelPreloadingMovie(movieId)");
        return 0;
    }
    sub_1408F3800(sub_1405908A0(L, 1));
    return 0;
}

// 0x141FDC3F0 (71B) - sub_141FDC3F0
void sub_141FDC3F0(uint32_t id, double val) {
    auto* root = reinterpret_cast<UamCanvasRoot*>(g_uam_canvasRoot);
    auto* elem = static_cast<UamElemPos*>(sub_141FE9FA0(root->elemMgr, id));
    if (elem != nullptr) {
        elem->flags = (elem->flags & ~6U) | 1U;
        elem->x = val;
    }
}

// 0x1415C1FD0 (70B) - sub_1415C1FD0
int32_t sub_1415C1FD0() {
    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player != nullptr && ((player[0x11C9C] & 2U) != 0U || sub_1412D6970(player) != 0)) {
        if (g_uam_combatMode != 0U) {
            sub_14123FF1C(player, 1U);
        }
    }
    return 0;
}

// 0x1415DE120 (70B) - sub_1415DE120
uint32_t sub_1415DE120(int32_t ok, uint32_t id, int32_t skip) {
    if (ok == 0 || skip != 0) {
        return 0U;
    }
    uint32_t a = 0U;
    uint32_t b = 0U;
    sub_141846A40(id, &a, &b);
    const auto* rec = static_cast<const UamRec78*>(sub_1418469C0(a, b));
    return rec->val;
}

// 0x141626DE0 (70B) - sub_141626DE0
int32_t sub_141626DE0(UamDepthNode* node, int32_t depth) {
    if (node == nullptr) {
        return 0;
    }
    int32_t d = depth + 1;
    if (node->next != nullptr) {
        d = sub_141626DE0(node->next, d);
    }
    int32_t cur = node->depth;
    node->depth = cur >= d ? cur : d;
    return d;
}

// 0x1416A1FE0 (70B) - sub_1416A1FE0
bool sub_1416A1FE0() {
    if (g_uam_pendingId == 0U) {
        return false;
    }
    UamU32PtrPkt pkt{};
    sub_140A53B10(&pkt);
    *pkt.body = g_uam_pendingId;
    sub_1402BCD10(&pkt);
    g_uam_pendingId = 0U;
    return true;
}

// 0x1416E1D30 (70B) - sub_1416E1D30
UamOptU32* sub_1416E1D30(UamOptU32* out, int32_t id) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_uam_achDb, id, 0U, &handle);
    if (rec == nullptr) {
        out->valid = 0;
        return out;
    }
    out->val = sub_1416DFDA0(rec + 4);
    out->valid = 1;
    return out;
}

// 0x1417ED760 (70B) - sub_1417ED760
void sub_1417ED760(void* a, void* b) {
    if (sub_1418E0170(g_uam_calMgr, 1U, 4U, a, b)) {
        sub_1417EE500(a, b);
    }
}

// 0x1418D33E0 (70B) - sub_1418D33E0
bool sub_1418D33E0(const UamTimeWindow* win) {
    if (g_uam_defaultFont == nullptr) {
        return true;
    }
    if (win->startMs == 0U) {
        return false;
    }
    if (sub_14097AAB0() < win->startMs) {
        return false;
    }
    return sub_14097AA80() >= win->endMs;
}

// 0x1418E8E00 (70B) - sub_1418E8E00
void sub_1418E8E00(void*, void* cvar, const UamCvarDef* def) {
    if (def->active == 0 || cvar == nullptr) {
        return;
    }
    if (def->useDefault != 0) {
        sub_1406CAFB0(cvar);
        return;
    }
    sub_1406CE260(cvar, def->name, 1U, 0U, 0U, 1U);
}

// 0x14190BE80 (70B) - sub_14190BE80
int32_t sub_14190BE80(void* L) {
    auto* obj = static_cast<const UamCvarState*>(g_uam_nameObj);
    if (obj == nullptr || obj->value != 0U) {
        sub_1416149D0(g_uam_nameBuf, 0U, 0U);
    }
    sub_14058FC10(L, g_uam_nameBuf);
    return 1;
}

// 0x141670570 (69B) - sub_141670570
uint32_t sub_141670570(const UamU64ArrObj* obj, uint64_t val) {
    uint32_t count = obj->count;
    const uint64_t* arr = obj->arr;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t pos = count - i - 1U;
        if (arr[pos] == val) {
            return pos;
        }
    }
    return count;
}

// 0x141673640 (69B) - sub_141673640
void sub_141673640(UamUnitReq* req) {
    UamUnitFlagEntry* entry = nullptr;
    sub_1406EE840(g_uam_unitCache, &entry, &req->guid);
    if (entry != nullptr) {
        entry->flags |= 4U;
        sub_141673C60(&req->guid);
    }
}

// 0x1416B43D0 (69B) - sub_1416B43D0
bool sub_1416B43D0(const UamGuid* guid, int32_t idx) {
    const auto* target = static_cast<const UamTargetGuid*>(g_uam_targetPair[idx]);
    if (target == nullptr) {
        return false;
    }
    return guid->low == target->guid.low && guid->high == target->guid.high;
}

// 0x141765260 (69B) - sub_141765260
uint32_t sub_141765260(int32_t idx) {
    uint32_t val = g_uam_macroSlots[idx];
    uint32_t macroId = (val != 0U && (val & 0xF0000000U) == 0x40000000U) ? (val & ~0x40000000U) : 0U;
    const auto* rec = reinterpret_cast<const UamMacroRec*>(sub_141695130(macroId));
    return rec != nullptr ? rec->id : 0U;
}

// 0x1418697C0 (69B) - sub_1418697C0
void sub_1418697C0() {
    if (g_uam_perfState == 2U && g_uam_perfSent == 0U) {
        void* player = sub_141268AF0();
        if (player != nullptr) {
            sub_14126BAB0(player, g_uam_perfBuf, g_uam_perfArg);
            g_uam_perfSent = 1U;
        }
    }
}

// 0x1418AEF10 (69B) - sub_1418AEF10
void sub_1418AEF10(void* ctx, uint32_t, uint32_t tag) {
    struct Key {
        void* ctx;
        uint32_t tag;
        uint32_t pad;
    } key{ctx, tag, 0U};
    struct Req {
        void* cbStr;
        Key key;
    } req{g_uam_itemCbStr, key};
    sub_141344A10(g_uam_itemDb, 0U, &req, ctx, 0U);
}

// 0x1418BA380 (69B) - sub_1418BA380
const char* sub_1418BA380(const UamSpellObj* obj) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_uam_spellNameDb, obj->id, 0U, &handle);
    if (rec == nullptr) {
        return nullptr;
    }
    int32_t off = *reinterpret_cast<const int32_t*>(rec + 8);
    return off != 0 ? reinterpret_cast<const char*>(rec + 8 + off) : g_uam_emptyStr;
}

// 0x1418FB570 (69B) - sub_1418FB570
bool sub_1418FB570() {
    if (g_uam_calObjFlag != 0) {
        return false;
    }
    auto* cvar = static_cast<const UamCvarState*>(g_uam_calTimerCvar);
    if (cvar != nullptr && cvar->value != 0U) {
        return true;
    }
    uint32_t now = sub_14099BB00();
    return g_uam_calLastMs == 0U || static_cast<int32_t>(now - g_uam_calLastMs) >= 2000;
}

// 0x141947600 (69B) - sub_141947600
bool sub_141947600(const UamCalEvent* ev, uint32_t idx) {
    if (idx >= ev->count) {
        return false;
    }
    if (((ev->flags >> 10) & 1U) != 0U && ev->items[idx][0x1F] == 0) {
        sub_1418FB190(0x28U, "CALENDAR_ERROR_NO_MODERATOR");
        return false;
    }
    return true;
}

// 0x14194CA80 (69B) - sub_14194CA80
void sub_14194CA80(void*, UamAddonTable* table) {
    sub_14020B190(table->ptr, g_uam_addonFile, 0x8C, 0U);
    sub_14027D610(table);
    sub_14020B190(table, g_uam_addonType, -2, 0U);
}

// 0x1415CCB50 (68B) - sub_1415CCB50
int32_t sub_1415CCB50(void* L) {
    auto* player = static_cast<const UamPlayerSub*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    sub_14058FBF0(L, static_cast<double>(player->info[0x284] + 1));
    return 1;
}

// 0x1416FD2E0 (68B) - sub_1416FD2E0
void sub_1416FD2E0() {
    if (g_uam_lootAlt != nullptr) {
        g_uam_lootFlagA = 1;
        g_uam_lootFlagB = 1;
        sub_14109AC00();
    } else {
        sub_14109ABF0();
    }
    if (sub_141268AF0() == nullptr) {
        sub_14125474C(0U, 0U);
    }
}

// 0x141720010 (68B) - sub_141720010
void sub_141720010(UamObjSlotE0* slot) {
    if (slot->obj != nullptr) {
        sub_140A450E0(slot->obj);
        sub_14020A260(slot->obj, 0x90);
        slot->obj = nullptr;
    }
}

// 0x1418035A0 (68B) - sub_1418035A0
int32_t sub_1418035A0(void* L) {
    auto* player = static_cast<const UamPlayerSub*>(sub_141268AF0());
    if (player != nullptr) {
        sub_14058F940(L, player->state[0x3D44]);
    } else {
        sub_14058FBD0(L);
    }
    return 1;
}

// 0x141817FF0 (68B) - sub_141817FF0
int32_t sub_141817FF0() {
    if (g_uam_mailInit == 0U) {
        sub_14109BAE0();
    }
    uint8_t a[0x10]{};
    uint8_t b[0x10]{};
    sub_14181A2E0(b, a, 0U, 0U);
    return 0;
}

// 0x141865910 (68B) - sub_141865910
int32_t sub_141865910(void* L) {
    uint32_t ok = (g_uam_perfSent != 0U && sub_141268AF0() != nullptr) ? 1U : 0U;
    sub_14058F940(L, ok);
    return 1;
}

// 0x1418D9FA0 (68B) - sub_1418D9FA0
int32_t sub_1418D9FA0(void* L) {
    auto* obj = static_cast<uint8_t*>(sub_1418DBC10(L, 0U));
    uint32_t flag = sub_140590840(L, 2) != 0 ? 1U : 0U;
    sub_141150EA0(obj + 0x408, flag);
    return 0;
}

// 0x1418E99B0 (68B) - sub_1418E99B0
void sub_1418E99B0(UamCopy96* dst, const UamCopy96* src) {
    if (dst == nullptr) {
        return;
    }
    dst->a = src->a;
    dst->b = src->b;
    sub_14027D160(dst->partA, src->partA);
    sub_14027D160(dst->partB, src->partB);
}

// 0x1418FF150 (68B) - sub_1418FF150
UamOptU64* sub_1418FF150(UamOptU64* out) {
    auto* cal = static_cast<const UamCalEvent*>(g_uam_calObj);
    if (cal != nullptr) {
        out->val = cal->extra;
        out->valid = 1;
    } else {
        out->valid = 0;
    }
    return out;
}

// 0x141916290 (68B) - sub_141916290
void sub_141916290() {
    auto* player = static_cast<const UamPlayerSub*>(sub_141268AF0());
    if (player == nullptr) {
        return;
    }
    const auto* info = reinterpret_cast<const UamPlayerInfoFields*>(player->info);
    if (((info->guid.high >> 0x3A) & 0xFFU) != 0U) {
        uint8_t pkt[0x38]{};
        sub_1424C8930(pkt, &info->guid);
        sub_1409BC2D0(pkt);
    }
}

// 0x14192F700 (68B) - sub_14192F700
void sub_14192F700(void*, void* target, uint32_t val, uint8_t skip) {
    if (target != nullptr && skip == 0U && sub_1418C6A50()) {
        sub_1418C7BB0(sub_1418C5720(), target, 0U, val);
    }
}

// 0x14193E610 (68B) - sub_14193E610
uint64_t sub_14193E610(const UamHandleOwner* owner, uint64_t idx) {
    if (idx >= owner->count) {
        return 0U;
    }
    void* node = sub_141937760(sub_141933FB0(), &owner->handles[idx]);
    return node != nullptr ? sub_14193E5B0(node) : 0U;
}

// 0x141635DD0 (67B) - sub_141635DD0
uint32_t sub_141635DD0(uint32_t id) {
    uint8_t flag = sub_141268AF0() != nullptr ? 1U : 0U;
    int32_t res = sub_1416516B0(id, 0U, flag, 0U, 0U);
    return res != 0 ? static_cast<uint32_t>(res) : 0x21433U;
}

// 0x141651800 (67B) - sub_141651800
uint32_t sub_141651800(const char* text) {
    const char* p = sub_14050EE10(text, "0123456789");
    if (p == nullptr) {
        return 0U;
    }
    uint32_t base = (p[0] == '0' && (p[1] == 'x' || p[1] == 'X')) ? 16U : 10U;
    return sub_140527D54(p, nullptr, base);
}

// 0x141673070 (67B) - sub_141673070
void sub_141673070(void*, void* tree, UamU32Vec* vec, uint32_t idx) {
    sub_140445720(tree, &vec->data[idx]);
    vec->data[idx] = vec->data[vec->count - 1U];
    --vec->count;
}

// 0x1416B3EC0 (67B) - sub_1416B3EC0
void sub_1416B3EC0(const uint8_t* req) {
    UamU8PtrPkt pkt{};
    sub_140A58240(&pkt);
    uint8_t val = 0x7FU;
    if (req[4] != 0) {
        uint32_t kind = *reinterpret_cast<const uint32_t*>(req);
        if (kind == 0U) {
            val = 0U;
        } else if (kind == 1U) {
            val = 1U;
        }
    }
    *pkt.body = val;
    sub_1402BCD10(&pkt);
}

// 0x1416CBA10 (67B) - sub_1416CBA10
int32_t sub_1416CBA10(void* L) {
    double elapsed = 0.0;
    if (g_uam_timerVal != 0U) {
        elapsed = static_cast<double>(sub_14097AA80() - g_uam_timerVal);
    }
    sub_14058FBF0(L, elapsed);
    return 1;
}

// 0x1416E3D70 (67B) - sub_1416E3D70
bool sub_1416E3D70() {
    auto* player = static_cast<const UamPlayerSub*>(sub_141268AF0());
    if (player == nullptr) {
        return false;
    }
    if (((reinterpret_cast<const UamPlayerInfoFields*>(player->info)->flags >> 9) & 1U) != 0U) {
        return true;
    }
    return ((reinterpret_cast<const UamPlayerExtraFields*>(player->extra)->flags >> 5) & 1U) != 0U;
}

// 0x1416F5200 (67B) - sub_1416F5200
void sub_1416F5200() {
    auto* slots = reinterpret_cast<uint64_t*>(g_uam_partySlots);
    for (int i = 0; i < 5; ++i) {
        slots[i] = 0ULL;
    }
    sub_1416F6CE0(g_uam_partyCtx);
    sub_1410C93F0();
    sub_1410DC9B0();
}

// 0x141702D90 (67B) - sub_141702D90
void sub_141702D90(uint8_t* first, uint8_t* last) {
    for (; first != last; first += 0x100) {
        sub_140A424E0(first + 0xE8);
    }
}

// 0x141797490 (67B) - sub_141797490
const char* sub_141797490(UamNameObj* obj) {
    if (obj->useId != 0) {
        const char* s = sub_1417BDE10(obj->id);
        return s != nullptr ? s : g_uam_emptyStr;
    }
    sub_141795A70(obj);
    return obj->name;
}

// 0x141839750 (67B) - sub_141839750
void sub_141839750(uint32_t idx) {
    if (idx >= g_uam_auctionCount) {
        return;
    }
    UamU32PtrPkt pkt{};
    sub_140A57250(&pkt);
    *pkt.body = reinterpret_cast<const UamAuctionEntry*>(g_uam_auctionData)[idx].id;
    sub_1402BCD10(&pkt);
}

// 0x141876AF0 (67B) - sub_141876AF0
void sub_141876AF0() {
    if (g_uam_petReady != 0U) {
        return;
    }
    g_uam_petReady = 1U;
    if (sub_141268AF0() != nullptr) {
        sub_141876F10(sub_141268AF0(), g_uam_petBuf);
        sub_141877910();
    }
}

// 0x141882080 (67B) - sub_141882080
void sub_141882080() {
    if (((g_uam_voidGuid[1] >> 0x3A) & 0xFFU) != 0U) {
        UamGuidCodePkt pkt{};
        sub_140A991F0(&pkt);
        pkt.guid = *reinterpret_cast<const UamGuid*>(g_uam_voidGuid);
        pkt.code = 0U;
        sub_1402BCD10(&pkt);
    }
    sub_141099B70();
}

// 0x1418DCC50 (67B) - sub_1418DCC50
int32_t sub_1418DCC50(void* L) {
    auto* obj = static_cast<uint8_t*>(sub_1418DCF20(L, 0U));
    uint8_t bit = sub_140590840(L, 2) != 0 ? 1 : 0;
    obj[0xBC] = static_cast<uint8_t>((obj[0xBC] & 0xFEU) | bit);
    return 0;
}

// 0x14195E950 (67B) - sub_14195E950
float sub_14195E950(const UamTimeObj* obj) {
    float t = static_cast<float>(sub_14097AA80() - obj->startMs) * 0.001f;
    if (t < 0.0f) {
        return 0.0f;
    }
    return t < 1.0f ? t : 1.0f;
}

// 0x141FE81A0 (67B) - sub_141FE81A0
void sub_141FE81A0(int32_t idx, float alpha) {
    auto* root = reinterpret_cast<UamCanvasRoot*>(g_uam_canvasRoot);
    float s = alpha * root->scale;
    float color[4]{
        root->colors[idx][0],
        root->colors[idx][1],
        root->colors[idx][2],
        root->colors[idx][3] * s,
    };
    sub_141FD6CA0(color);
}

// 0x1415C0060 (66B) - sub_1415C0060
int32_t sub_1415C0060() {
    void* player = sub_141268AF0();
    if (player != nullptr) {
        sub_1412042D4(player, 3U);
    }
    UamGuidCodePkt pkt{};
    sub_140A9A990(&pkt);
    pkt.guid = *reinterpret_cast<const UamGuid*>(g_uam_voidGuid);
    sub_1402BCD10(&pkt);
    return 0;
}

// 0x1415DC8F0 (66B) - sub_1415DC8F0
uint8_t* sub_1415DC8F0() {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_uam_zoneDb, static_cast<int32_t>(g_uam_dbIdA), 0U, &handle);
    if (rec != nullptr) {
        return rec;
    }
    return sub_1408638B0(g_uam_zoneDb, static_cast<int32_t>(g_uam_dbIdB), 0U, &handle);
}

// 0x1415DDBD0 (66B) - sub_1415DDBD0
int32_t sub_1415DDBD0(const UamTimerObj* timer) {
    uint32_t now = sub_14097AA80();
    uint32_t end = timer->b + timer->a;
    if (end == 0U || static_cast<int32_t>(now) >= static_cast<int32_t>(end)) {
        return 0;
    }
    return static_cast<int32_t>(static_cast<float>(end - now) / timer->scale);
}

// 0x14162DF60 (66B) - sub_14162DF60
uint32_t sub_14162DF60() {
    if (g_uam_markerId > 0) {
        void* handle = nullptr;
        uint8_t* rec = sub_1408638B0(g_uam_markerDb, g_uam_markerId, 0U, &handle);
        if (rec != nullptr) {
            return sub_14162BAA0(rec + 4);
        }
    }
    return 7U;
}

// 0x14179F6B0 (66B) - sub_14179F6B0
bool sub_14179F6B0(int32_t id, uint8_t* outBit) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_uam_mapDb, id, 0U, &handle);
    if (rec == nullptr) {
        return false;
    }
    *outBit = static_cast<uint8_t>((sub_14165CED0(rec + 4) >> 10) & 1U);
    return true;
}

// 0x1417ED370 (66B) - sub_1417ED370
void sub_1417ED370(const void* key) {
    UamOptU32 res{};
    sub_1418DD7E0(g_uam_calMap, &res, key);
    if (res.valid != 0 && g_uam_calTarget != nullptr && g_uam_calFlag != 0) {
        sub_1418E2AE0(g_uam_calTarget, res.val);
    }
}

// 0x14187F230 (66B) - sub_14187F230
UamIter3* sub_14187F230(UamIter3* out) {
    uint64_t end = g_uam_ptrBase + g_uam_ptrCount * 8ULL;
    out->a = 0ULL;
    out->b = end;
    out->c = end;
    return out;
}

// 0x141881410 (66B) - sub_141881410
UamIter3* sub_141881410(void*, UamIter3* out) {
    uint64_t end = g_uam_ptrBase + g_uam_ptrCount * 8ULL;
    out->a = 0ULL;
    out->b = end;
    out->c = end;
    return out;
}

// 0x14192BD50 (66B) - sub_14192BD50
void sub_14192BD50(void* ctx, void* clubId, void* streamId) {
    if (sub_141924820(ctx, clubId, streamId) != nullptr) {
        sub_141BD8F60(sub_141BB2730(), clubId, streamId);
    }
}

// 0x141658020 (65B) - sub_141658020
void sub_141658020(uint32_t a, uint32_t b, uint32_t c) {
    sub_14164D000(a, 1U);
    sub_141648140(b, 1U, a, c);
}

// 0x141674330 (65B) - sub_141674330
int32_t sub_141674330(const void* guid) {
    UamUnitCachePair* entry = nullptr;
    sub_1406EE840(g_uam_unitCache, &entry, guid);
    if (entry != nullptr) {
        return entry->body.a != entry->body.b ? 1 : 0;
    }
    return 0;
}

// 0x14180FD20 (65B) - sub_14180FD20
void sub_14180FD20() {
    uint8_t cur = g_uam_spellFlagC;
    if (cur == g_uam_spellFlagB) {
        g_uam_spellEnd = static_cast<uint32_t>(sub_1411CE3D0()) + g_uam_spellVal;
        cur = g_uam_spellFlagC;
    }
    g_uam_spellFlagC = static_cast<uint8_t>(cur - 1U);
    sub_14109B940();
    sub_141659890();
}

// 0x1418FC270 (65B) - sub_1418FC270
void sub_1418FC270(const UamCalPkt* pkt) {
    auto* cal = static_cast<UamCalEvent*>(g_uam_calObj);
    if (cal != nullptr && pkt->id == cal->id) {
        uint8_t buf[0x10]{};
        const void* src = sub_141949B00(buf);
        sub_141949900(g_uam_calObj, src, pkt->payload);
    }
}

// 0x141946E80 (65B) - sub_141946E80
uint8_t* sub_141946E80(UamCalInitObj* obj) {
    obj->eventId = 0U;
    obj->eventGuid = 0ULL;
    obj->eventType = 0U;
    obj->eventFlags = 0U;
    sub_141C459E0(obj->dateA);
    sub_141C459E0(obj->dateB);
    sub_141947800(obj);
    return reinterpret_cast<uint8_t*>(obj);
}

// 0x1419724B0 (65B) - sub_1419724B0
int32_t sub_1419724B0(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: GetUnitHealthRegenRateFromSpirit(\"unit\")");
        return 0;
    }
    sub_14058FBF0(L, 0.0);
    return 1;
}

// 0x14199A490 (65B) - sub_14199A490
int32_t sub_14199A490(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: GetCritChanceFromAgility(\"unit\")");
        return 0;
    }
    sub_14058FBF0(L, 0.0);
    return 1;
}

// 0x14199AA70 (65B) - sub_14199AA70
int32_t sub_14199AA70(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: GetSpellCritChanceFromIntellect(\"unit\")");
        return 0;
    }
    sub_14058FBF0(L, 0.0);
    return 1;
}

// 0x141A320F0 (65B) - sub_141A320F0
void sub_141A320F0() {
    if (g_uam_cbHolder != nullptr) {
        sub_140A3C850(&g_uam_cbHolder);
        g_uam_cbHolder = nullptr;
        g_uam_cbA = 0U;
        g_uam_cbB = 0U;
    }
    sub_14024DE60(reinterpret_cast<void*>(sub_141A32F00), 0U);
}

// 0x1415D7BB0 (64B) - sub_1415D7BB0
void sub_1415D7BB0(UamUnitReq* req) {
    auto* unit = static_cast<UamUnitWrap*>(sub_141484770(&req->guid, 8U, g_uam_gameUiFile, 0x3942));
    if (unit != nullptr) {
        sub_1413FBBF0(unit->owner, req->value);
    }
}

// 0x1416834F0 (64B) - sub_1416834F0
UamOptU32* sub_1416834F0(void* ctx, UamOptU32* out) {
    uint8_t dummy[0x20]{};
    void* ptr = nullptr;
    sub_141683390(ctx, dummy, &ptr);
    if (ptr == nullptr) {
        out->valid = 0;
        return out;
    }
    out->val = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(ptr) + 8);
    out->valid = 1;
    return out;
}

// 0x141686B40 (64B) - sub_141686B40
void sub_141686B40() {
    if (g_uam_camOwner != nullptr && g_uam_camActive != 0) {
        sub_14195FB40(sub_141BA0AD0());
        g_uam_camPitch = 1.5707963705062866f;
        g_uam_camActive = 0;
    }
}

// 0x1416E12E0 (64B) - sub_1416E12E0
void sub_1416E12E0(uint32_t val, const void* guid) {
    void* obj = sub_141484770(guid, 0x10U, g_uam_gameUiFile, 0x43E);
    if (obj != nullptr) {
        sub_141244DA8(obj, val);
    }
}

// 0x141748B70 (64B) - sub_141748B70
void sub_141748B70(UamCopy24* dst, const UamCopy24* src) {
    if (dst == nullptr) {
        return;
    }
    dst->a = 0ULL;
    dst->b = 0ULL;
    dst->c = 0ULL;
    sub_1417609D0(dst, src);
    dst->d = src->d;
    dst->e = src->e;
}

// 0x1417AF5F0 (64B) - sub_1417AF5F0
int32_t sub_1417AF5F0(void* L) {
    auto* player = static_cast<const UamPlayerSub*>(sub_141268AF0());
    int32_t val = 0;
    if (player != nullptr) {
        val = sub_1412CEAC0(reinterpret_cast<const UamPlayerInfoFields*>(player->info)->level);
    }
    sub_14058FBF0(L, static_cast<double>(val));
    return 1;
}

// 0x1417C5A00 (64B) - sub_1417C5A00
int32_t sub_1417C5A00(void* L) {
    if (sub_140590AD0(L, 1) != 5 && sub_140590AD0(L, 1) > 0) {
        sub_140591520(L, "Usage: GetTaskPOIs([table])");
    }
    return 0;
}

// 0x1417E88C0 (64B) - sub_1417E88C0
bool sub_1417E88C0(int32_t id, uint32_t expected) {
    void* handle = nullptr;
    uint8_t* rec = sub_1408638B0(g_uam_mapDb, id, 0U, &handle);
    if (rec == nullptr) {
        return false;
    }
    return static_cast<uint32_t>(sub_1417E2F50(rec + 4)) == expected;
}

// 0x1418346A0 (64B) - sub_1418346A0
int32_t sub_1418346A0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GMReportLag(number)");
        return 0;
    }
    (void)sub_1405909C0(L, 1);
    return 0;
}

// 0x1418AF4C0 (64B) - sub_1418AF4C0
void sub_1418AF4C0(UamDstFlag* dst, const UamSrcBits* src) {
    sub_142446760(dst, src);
    if ((src->mask & 0x800U) != 0U && (src->bits & 1U) != 0U) {
        dst->flag = static_cast<uint8_t>((src->bits >> 1) & 1U);
    }
}

// 0x1418BDD70 (64B) - sub_1418BDD70
void sub_1418BDD70() {
    sub_141484B90(sub_141268770(), 0x60U, 5U, reinterpret_cast<void*>(sub_14020AA50), 4U, 0ULL, 0U, 0ULL, 0ULL);
}

// 0x14191A520 (64B) - sub_14191A520
void* sub_14191A520(const char* name, const UamOptU64* defOpt) {
    const char* defVal = defOpt->valid != 0 ? reinterpret_cast<const char*>(defOpt->val) : g_uam_defaultEmpty;
    return sub_1406CD240(name, nullptr, 0U, defVal, nullptr, 4U, 1U, nullptr, 1U);
}
