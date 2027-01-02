#include "wow/ui.h"
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

extern "C" char g_va_14125ACB4; // 0x14125ACB4
extern "C" char g_va_1417D4CA0; // 0x1417D4CA0
extern "C" char g_va_1425E1A15; // 0x1425E1A15
extern "C" char g_va_1425E7F90; // 0x1425E7F90
extern "C" char g_va_1425E96C0; // 0x1425E96C0
extern "C" char g_va_1426B5470; // 0x1426B5470
extern "C" char g_va_1427BD3C0; // 0x1427BD3C0
extern "C" char g_va_1427D4FA0; // 0x1427D4FA0
extern "C" char g_va_142803B00; // 0x142803B00
extern "C" char g_va_1428059CC; // 0x1428059CC
extern "C" char g_va_1428059D0; // 0x1428059D0
extern "C" char g_va_14280E29C; // 0x14280E29C
extern "C" char g_va_1428123C8; // 0x1428123C8
extern "C" char g_va_1428125E0; // 0x1428125E0
extern "C" char g_va_1428126C8; // 0x1428126C8
extern "C" char g_va_1428C1A80; // 0x1428C1A80
extern "C" char g_va_1428C1AA0; // 0x1428C1AA0
extern "C" char g_va_142BADB90; // 0x142BADB90
extern "C" char g_va_142BB7918; // 0x142BB7918
extern "C" char g_va_142BB97E8; // 0x142BB97E8
extern "C" char g_va_142BB9CD0; // 0x142BB9CD0
extern "C" char g_va_142BBAFF0; // 0x142BBAFF0
extern "C" char g_va_142BBB280; // 0x142BBB280
extern "C" char g_va_142BBB288; // 0x142BBB288
extern "C" char g_va_142BBB290; // 0x142BBB290
extern "C" char g_va_142BBC560; // 0x142BBC560
extern "C" char g_va_142BBC562; // 0x142BBC562
extern "C" char g_va_142BBC563; // 0x142BBC563
extern "C" char g_va_142BBC568; // 0x142BBC568
extern "C" char g_va_142BDD658; // 0x142BDD658
extern "C" char g_va_142BDD938; // 0x142BDD938
extern "C" char g_va_142CC9790; // 0x142CC9790
extern "C" char g_va_142CCC420; // 0x142CCC420
extern "C" char g_va_142CECEF0; // 0x142CECEF0
extern "C" char g_va_142CED4C0; // 0x142CED4C0
extern "C" char g_va_142CF9C00; // 0x142CF9C00
extern "C" char g_va_142D076A0; // 0x142D076A0
extern "C" char g_va_142D0E2D0; // 0x142D0E2D0
extern "C" char g_va_142D16350; // 0x142D16350
extern "C" char g_va_143170A52; // 0x143170A52
extern "C" char g_va_143171A10; // 0x143171A10
extern "C" char g_va_143171CF0; // 0x143171CF0
extern "C" char g_va_1431A3C60; // 0x1431A3C60
extern "C" char g_va_1431A56D0; // 0x1431A56D0
extern "C" char g_va_1431A56D8; // 0x1431A56D8
extern "C" char g_va_1431A5E58; // 0x1431A5E58
extern "C" char g_va_1431A5E60; // 0x1431A5E60
extern "C" char g_va_1431A5E90; // 0x1431A5E90
extern "C" char g_va_1431A5EA0; // 0x1431A5EA0
extern "C" char g_va_1431A5EB0; // 0x1431A5EB0
extern "C" char g_va_1431A66F0; // 0x1431A66F0
extern "C" char g_va_1431A66F8; // 0x1431A66F8
extern "C" char g_va_1431A6B98; // 0x1431A6B98
extern "C" char g_va_1431A6BA0; // 0x1431A6BA0
extern "C" char g_va_1431AD010; // 0x1431AD010
extern "C" char g_va_1431AD0B4; // 0x1431AD0B4
extern "C" char g_va_1431AD124; // 0x1431AD124
extern "C" char g_va_1431AD128; // 0x1431AD128
extern "C" char g_va_1431ADC98; // 0x1431ADC98
extern "C" char g_va_1431ADCA0; // 0x1431ADCA0
extern "C" char g_va_1431AE010; // 0x1431AE010
extern "C" char g_va_1431AE034; // 0x1431AE034
extern "C" char g_va_1431AE038; // 0x1431AE038
extern "C" char g_va_1431AE0E0; // 0x1431AE0E0
extern "C" char g_va_1431B4A20; // 0x1431B4A20
extern "C" char g_va_1431B6238; // 0x1431B6238
extern "C" char g_va_1431B6378; // 0x1431B6378
extern "C" char g_va_1431B8E60; // 0x1431B8E60
extern "C" char g_va_1431B8E70; // 0x1431B8E70
extern "C" char g_va_1431B94B8; // 0x1431B94B8
extern "C" char g_va_1431B9500; // 0x1431B9500
extern "C" char g_va_1431B9510; // 0x1431B9510
extern "C" char g_va_1431C1520; // 0x1431C1520
extern "C" char g_va_1431C1521; // 0x1431C1521
extern "C" char g_va_1431C1522; // 0x1431C1522
extern "C" char g_va_1431C1528; // 0x1431C1528
extern "C" char g_va_1431C15F0; // 0x1431C15F0
extern "C" char g_va_1431C1680; // 0x1431C1680
extern "C" char g_va_1431C1684; // 0x1431C1684
extern "C" char g_va_1431C1E54; // 0x1431C1E54
extern "C" char g_va_1431C1E5C; // 0x1431C1E5C
extern "C" char g_va_1431C1EB0; // 0x1431C1EB0
extern "C" char g_va_1431D1908; // 0x1431D1908
extern "C" char g_va_1431D1918; // 0x1431D1918
extern "C" char g_va_1431D1920; // 0x1431D1920
extern "C" char g_va_1431D1F1C; // 0x1431D1F1C
extern "C" char g_va_1431DEC0C; // 0x1431DEC0C
extern "C" char g_va_1431DEC20; // 0x1431DEC20
extern "C" char g_va_1431E9538; // 0x1431E9538
extern "C" char g_va_1431ED840; // 0x1431ED840
extern "C" char g_va_1431EDC4C; // 0x1431EDC4C
extern "C" char g_va_1431EDC88; // 0x1431EDC88
extern "C" char g_va_1431EDC90; // 0x1431EDC90
extern "C" char g_va_1431EDD20; // 0x1431EDD20
extern "C" char g_va_1431EE524; // 0x1431EE524
extern "C" char g_va_1431EE718; // 0x1431EE718
extern "C" char g_va_1431EE738; // 0x1431EE738
extern "C" char g_va_1431EE73C; // 0x1431EE73C
extern "C" char g_va_1431EFA78; // 0x1431EFA78
extern "C" char g_va_1431EFA88; // 0x1431EFA88
extern "C" char g_va_1431F0988; // 0x1431F0988
extern "C" char g_va_1431F0A50; // 0x1431F0A50
extern "C" char g_va_1431F1A04; // 0x1431F1A04
extern "C" char g_va_14329D1A8; // 0x14329D1A8

namespace {

using i8 = int8_t;
using i16 = int16_t;
using wow::i32;
using i64 = int64_t;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Point2i {
    i32 x;
    i32 y;
};

struct Guid16 {
    u64 lo;
    u64 hi;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct SplitViewHost {
    u8 pad0[0x44];
    i32 splitY;
    i32 offsetX;
    i32 offsetY;
    u8 pad50[0x228];
    void** topView;
    void** botView;
};

struct HashLinkNode {
    u8 pad0[0x50];
    u8 tableBody[0x8];
    HashLinkNode* prev;
    HashLinkNode* next;
};

struct ClosureSlot {
    u64 raw;
};

struct BrowserCallbackMsg {
    ClosureSlot slot;
    void* self;
    void* target;
};

struct TextureRenderNode {
    u8 pad0[0x8];
    u32 flags;
    u8 padC[0x3C];
    u8* textureObj;
};

struct TextureTypeHdr {
    u8 pad0[0x0E];
    u16 kindTag;
};

struct StrOffsetRec {
    i32 offset;
};

struct TitleEntry {
    u32 titleId;
    u8 pad4[0x10];
    char name[0x200];
    u32 flag214;
    u32 pad218;
};

struct ClosureArgHost {
    u8 pad0[0x30];
    void* vtable;
};

struct BrowserPosRec {
    float x;
    float y;
    float z;
    float w;
};

struct SslVertexRec {
    u32 packed;
    float x;
    float y;
    float z;
};

struct SslBufHolder {
    u8 pad0[0x58];
    i32 count;
    u32 pad5C;
    SslVertexRec* items;
};

struct SslGlobalState {
    u8 pad0[0x11C];
    u32 frameCounter;
    u8 pad120[0x16];
    u8 isBusy;
    u8 pad137[0x1F1];
    SslBufHolder* bufHolder;
};

struct SslMainState {
    u8 pad0[0xD1];
    u8 dirty;
    u8 padD2[0x2];
    u8 blocked;
    u8 padD5[0x1EB];
    float colorA;
    float colorB;
    float colorC;
    float colorD;
    u8 pad2D0[0x58];
    SslBufHolder* bufHolder;
};

struct SslRootCtx {
    u8 pad0[0x3B0];
    i32 allocCount;
    u8 pad3B4[0x11AC];
    void (*onResetA)();
    u8 pad1568[0x90];
    void (*onResetB)(void*);
    u8 pad1600[0x718];
    SslMainState* mainState;
    u8 pad1D20[0x4C8];
    u8* extState;
    u8 pad21F0[0x1078];
    u8 mapBody[0x10];
};

struct ItemSlotObj {
    u8 pad0[0x568];
    void* owner;
    u8 pad570[0x10];
    u32 valuesA[19];
    u32 valuesB[19];
};

struct PlayerClassRec {
    u8 pad0[0xB5];
    u8 classId;
};

struct PlayerClassHost {
    u8 pad0[0x188];
    PlayerClassRec* desc;
};

struct AbilityMaskEntry {
    u32 classMask;
    u32 mode;
    u8 rest[0x28];
};

struct PlayerBitfieldTable {
    u8 pad0[0x21B4];
    u32 groupA[4];
    u32 groupB[6];
};

struct PlayerUiData {
    u8 pad0[0x11EB0];
    u8 bookData[0x8];
    PlayerBitfieldTable* table;
};

struct CraftInlineEntry {
    u32 pad0;
    u32 pad4;
    u32 pad8;
};

struct CraftContainer {
    u8 pad0[0x20];
    u32 flag20;
    u32 flag24;
    u8 pad28[1];
    u8 hasExtra;
    u8 pad2A[0x16];
    u32 inlineCount;
    u8 pad44[0x4];
    CraftInlineEntry* heapEntries;
    u8 pad50[0x20];
    i32 inlineCap;
    u8 pad74[0x24];
    void* target;
};

struct CameraTargetRef {
    u8 pad0[0x98];
    Guid16 guid;
    u8 padA8[0x1C];
    i32 pendingCount;
    u8 padC8[0x168];
    float zoomDelta;
};

struct OwnedVec38 {
    void* ptr;
    u64 count;
    u64 pad10;
    i64 cap;
};

struct UnitFlagsByte {
    u8 pad0[0x308];
    u8 flags;
    u8 pad309[0x7];
    float alpha;
};

struct ResetSlotObj {
    void** vtableMain;
    u8 pad8[0x20];
    void** vtableSub;
    u8 pad30[0x1A8];
    void** vtableAlt;
    u8 pad1E0[0x120];
    u64 zero300;
    u8 flags308;
    u8 pad309[0x7];
    float alpha310;
    u8 pad314[0xC];
    void* slotA;
    void* slotB;
    void* slotC;
    u8 pad338[0x18];
    void** owned;
};

struct CvarListItem {
    const char* name;
    u8 pad8[0x48];
    u8 enabled;
    u8 useDefault;
    u8 pad52[0x6];
};

struct CvarListVec {
    CvarListItem* items;
    u64 count;
};

struct OwnedCloseObj {
    u8 pad0[0x8];
    void** mainPtr;
    void** secPtr;
    u8 pad18[0xB];
    u8 active;
    u8 pad24[0x4];
    void* subPtr;
};

struct FactionNode {
    u32 pad0;
    u32 factionId;
};

struct BfStatusNode {
    u8 pad0[0x8];
    BfStatusNode* next;
    u32 id;
    u8 pad14[0x24];
    const u32* flagsPtr;
};

struct ChatWinEntry {
    u8 pad0[0xC];
    i32 uninteractable;
    u8 pad10[0x118];
};

struct MirrorTimerState {
    i32 type;
    i32 value;
    i32 maxValue;
    i32 scale;
    i32 paused;
    u8 pad14[0x8];
};

struct VoiceChatVec {
    void* basePtr;
    u64 pad8;
    i64 baseCap;
    u8 pad18[0x10];
    u8* items;
    u64 count;
    i64 cap;
};

struct SortedKeyEntry {
    u32 key;
    u32 pad4;
    void* ptr;
};

struct SortedKeyMap {
    i32 count;
    i32 pad4;
    SortedKeyEntry* entries;
};

struct CidrParser {
    struct Out {
        u8 pad0[0x14];
        u32 maskBits;
        u8 pad18[0xC];
        u32 flags;
    }* out;
    const char* errText;
    const char* cursor;
    i32 errCode;
    u8 pad1C[0x4];
    i32 line;
    u8 pad24[0x20];
    u32 parserFlags;
    void (*reportFn)(i32, const void*, void*);
    void* reportCtx;
};

struct CidrErrorRec {
    const char* msg;
    const char* pos;
    i32 line;
};

struct CameraInsetsObj {
    void** vtable;
    u8 pad8[0x4AC];
    float insets[4];
};

struct CvarFlagObj {
    u8 pad0[0x50];
    u8* modeByte;
};

struct CvarWrap {
    CvarFlagObj* cvar;
    u8 cached;
};

struct QuestListNode {
    u8 pad0[0x8];
    QuestListNode* next;
};

struct ColorVecPair {
    u8 pad0[0x10];
    float baseX;
    float baseY;
    float baseZ;
    u8 pad1C[0xC];
    float curX;
    float curY;
    float curZ;
    u8 pad34[0x65];
    u8 useDelta;
};

struct SslTaskNode {
    u32 id;
    u32 pad4;
    u32 flags;
    u32 padC;
    struct Inner {
        u8 pad0[0x8];
        u32 flags;
    }* inner;
};

struct QuestStateEntry {
    u8 pad0[0x8];
    u64 key;
    u8 pad10[0xC8];
};

struct QuestItemRec {
    u8 pad0[0x4];
    u32 flags;
    u8 pad8[0x80];
};

struct ReallocCounter {
    u32 count;
    u8 pad4[0x7C];
    i32 cached;
};

struct PetIdEntry {
    u32 petId;
    u8 pad4[0x90];
};

struct ActiveFlagMgr {
    u8 pad0[0x190];
    u32 flags;
};

struct GuildEventItem {
    u8 pad0[0x8];
    u32 kind;
    u32 flag;
    u8 pad10[0xE0];
    u32 expires;
};

struct CvarValObj {
    u8 pad0[0x58];
    float floatVal;
    i32 intVal;
};

struct ChannelMemberObj {
    u8 pad0[0x500];
    u32 flags;
    u8 active;
};

struct GuildBankSlotRow {
    u32 count;
    u32 pad4;
    void** items;
    u8 pad10[0x10];
};

struct GuildBankUnit {
    u8 pad0[0x188];
    struct Desc {
        u8 pad0[0x124];
        i32 level;
    }* desc;
};

struct FactionLinkEntry {
    u8 pad0[0x8];
    i32 parentId;
};

struct UiSlotPool {
    u8 pad0[0x550];
    void* listObj;
    void* singleObj;
};

struct UiTabSlot {
    u8 pad0[0x38];
    u32 tabId;
    u32 pad3C;
};

struct UiGuidList {
    u8 pad0[0x140];
    struct SlotEntry {
        u8 pad0[0x10];
        Guid16 guid;
    }* slots[4];
    u8 pad160[0x1C];
    u32 count;
};

struct QuestHeaderBuf {
    u8 pad0[0x20];
    u8 data[0x10];
};

struct CertVecObj {
    void** certs;
    u64 count;
    i64 cap;
};

struct ArticleListNode {
    u8 pad0[0x80];
    ArticleListNode* next;
};

struct ArticleHost {
    u8 pad0[0x40];
    void* source;
    u8 pad48[0x10];
    i32 count;
    u32 pad5C;
    ArticleListNode* head;
    i32 cursor;
};

struct RefArrayOwner {
    u8 pad0[0x10];
    void** ptr;
};

struct UiObjOwner {
    u8 pad0[0x10];
    void* refA;
    u8 pad18[0x8];
    void* refB;
};

struct UiCallbackData {
    u8 pad0[0x8];
    void* owner;
};

struct UiFlagBox {
    void** vtable;
    u8 pad8[0xB0];
    u32 flags;
    u8 padBC[0xF4];
    Guid16 guid;
};

struct SslClearObj {
    u8 pad0[0x38];
    u64 zeroA;
    u64 zeroB;
    u64 zeroC;
    u8 pad50[0x8];
    u16 zeroD;
    u8 zeroE;
    u8 pad5B[0x27];
    u8 active;
};

struct SslPairPtrs {
    u8 pad0[0xC8];
    void* ptrA;
    u8 padD0[0x8];
    void* ptrB;
};

struct SslPairSmall {
    u8 pad0[0x8];
    void* ptrA;
    u8 pad10[0x8];
    void* ptrB;
};

struct WidgetTypeNode {
    void** vtable;
    u8 pad8[0x48];
    WidgetTypeNode* child;
    u8 pad58[0x18];
    i32 typeId;
};

struct WidgetWalker {
    void* pad0;
    WidgetTypeNode* prev;
    WidgetTypeNode* cur;
    i32 searchId;
};

struct StreamAlignBuf {
    u8* base;
    u64 pos;
    u64 cap;
};

struct UiNotifyPair {
    u8 pad0[0x4];
    u8 channel;
    u8 enabled;
    u8 pad6[0x2];
    u64 valA;
    u64 valB;
    u8 hasVal;
};

struct UiNotifySlot {
    u64 val;
    u8 valid;
};

struct UiOptionalU32 {
    u32 val;
    u8 valid;
};

struct UiOptionalU64 {
    u64 val;
    u8 valid;
};

struct UiOptFloat {
    float val;
    u8 valid;
};

struct UiOptI32 {
    i32 val;
    u8 valid;
};

struct UiCopyState {
    void* vtable;
    void* owner;
    void* strData;
    u64 strLen;
    u8 pad20[0x18];
    u8 tree[0x10];
};

struct UiSmallCopy {
    void* vtable;
    void* owner;
    void* strData;
    u64 strLen;
    u8 pad20[0x18];
    void* payload;
};

struct UiTradeSkillEntry {
    i32 skillId;
    u8 pad4[0x1C];
};

struct UiRaidProfile {
    u8 pad0[0x4];
    char name[4];
};

struct UiTimerTarget {
    u8 pad0[0x25C];
    u32 timestamp;
    Guid16 guid;
};

struct UiTimerData {
    u8 pad0[0x40];
    u32 timestamp;
};

struct UiQuestInfoState {
    u8 pad0[0x18];
    i32 value;
};

struct UiQuestBitfield {
    u8 pad0[0xBC];
    u8 flags;
};

struct UiQuestRewardReq {
    u32 id;
    u32 pad4;
};

struct UiStringSlot {
    const char* str;
    u64 len;
};

struct UiRangeEntry {
    u8 pad0[0x20];
    u32 key;
    u32 flag;
    u8 pad28[0x28];
    u8 flag50;
    u8 pad51[0x7];
};

struct UiRefObj {
    void** vtable;
    u32 pad8;
    volatile long refCount;
};

extern "C" {
void sub_14164E1D0(HashLinkNode* self);
void sub_140270180(void* body);
void sub_141645270(HashLinkNode* self);
void sub_14020B190(void* ptr, const char* tag, i32 line, u32 flags);
void sub_14109A060();
void sub_1415D7CE0(const Guid16* guid, i32 zero);
void sub_1415E8670(const Guid16* guid);
void sub_1416C19A0();
void sub_14109A070();
void sub_141A914E0(TextureRenderNode* self, i32 mode);
void sub_14114ABB0(void* tex, i32 negOne, i32 mode, i32 negOne2, i32 z1, float f1, i32 one, i32 z2, u8 z3, u16 z4, i32 z5, float f2);
i32 sub_14058F500(void* L, i32 idx);
void sub_140591520(void* L, const char* fmt, ...);
i32 sub_1405908A0(void* L, i32 idx);
void* sub_1408638B0(void* table, u32 id, i32 flag, void* outHandle);
void sub_14058FC10(void* L, const char* str);
double sub_1405909C0(void* L, i32 idx);
u32 sub_1408D6340(i32 id);
const char* sub_1408D6E30(u32 val);
i32 sub_14058F530(void* L, i32 idx);
i32 sub_140590650(void* L, i32 idx);
void sub_14058FBD0(void* L);
void sub_1418E5C10(void* table, void* a, const Guid16* guid, void* b, void* slot);
bool sub_14200FDC0(void* self, float* vec, u32 flags, i32 zero);
void sub_1420360B0(SslBufHolder* buf);
void* sub_141924430(void* self, const void* a);
void* sub_141921360(void* self, void* out, const void* a, void* ctx);
void sub_140D41B60(void* dst, const void* src);
void sub_140D426E0(void* obj);
void sub_1405E00E0(u8* out, i32 idx);
void sub_1405E46E0(void* owner, u32 id);
void sub_1418B6C50(ItemSlotObj* self, i32 idx, i32 zero);
void sub_1408E6E40(ItemSlotObj* self, i32 id, i32 zero);
void* sub_141268AF0();
void sub_14058F940(void* L, i32 val);
void sub_140A58010(void* buf);
void sub_140A5BA60(void* data, const void* src);
void sub_1402BCD10(void* msg);
void sub_140A5B590(void* buf);
void sub_1416EA8A0(void* target, const void* entry);
void* sub_14095DB00();
void sub_14058FE40(void* L, i32 idx);
i32 sub_1408C0CE0();
void* sub_140963720(void** outErr, void* L, i32 expected, i32 argIdx, u8 optA, u8 optB);
void sub_142028D20(u8* ext);
void* sub_141484770(const Guid16* guid, i32 typeMask, const char* file, i32 line);
bool sub_14124A728(void* obj);
void sub_1419663E0(CameraTargetRef* self, float delta);
void* sub_14020A0E0(u64 size, u32 align, const char* file, i32 line);
void* sub_140BDBFF0(void* mem);
void* sub_1415F45A0();
bool sub_14022A910(void* metrics);
void sub_1402244A0(Guid16* out, const Guid16* zero);
void sub_1424C8B10(void* buf, const Guid16* guid);
void sub_1408CB170(void* body);
void sub_1408EB460(void* body);
void sub_1414C5880(void** slot, u8 flag);
void sub_1408E81A0(void* body);
i32 sub_1418B2570();
i32 sub_140590840(void* L, i32 idx);
bool sub_141919760(i32 mode);
i32 sub_1411EE6D0(void* book);
void sub_14058FBF0(void* L, double val);
void sub_1418E5400(void* table, void* out, i32 key);
u64* sub_140228380(void* list);
bool sub_14168D600(i32 feature);
bool sub_140993AF0(void* mgr);
bool sub_14167A450();
void sub_1415D8E00(i32 eventId, ...);
void sub_1417E8EF0(void* player, const char* msg, u8 isBug);
i8 sub_14174B1F0(void* payload);
void sub_140200210(void* dst, const void* src, u64 len);
u64 sub_1402B8BB0();
void sub_14109C300(i32 id, u64 a, u64 b);
void sub_140A58B70(void* buf);
bool sub_141938B00(void* L);
void sub_140211450(const char* fmt, ...);
bool sub_141A30D10(void* body, u64* a, u64* b, i32* c);
void* sub_1418DBC10(void* L, i32 idx);
void sub_140A84B20(void* buf);
void sub_1407E4C60(void* obj);
void sub_1407E4E60(void* obj);
void sub_14109AF90(const Guid16* guid);
bool sub_1408864C0(void* table, u32 id);
void sub_141FDC2B0(i32 id, u8 flag);
void sub_141FDBEA0(i32 id);
void sub_141FDE460(SslRootCtx* root, SslTaskNode* node, u8 flag);
void* sub_141FE9FA0(const SortedKeyMap* map, u32 key);
void sub_141099150();
void sub_141FBE310(void* mgr, void* out, void* a, void* b, void* c, u8 flag);
void sub_141FA4460(void* browser, void* msg);
void* sub_141BB34F0();
u8 sub_14187DFB0(void* payload);
i32 sub_14050EC84(const char* a, const char* b);
void sub_1406E4FC0(void* self, i32 delta, void* retAddr);
void sub_14184F7B0(void* self);
void* sub_1423759E0();
bool sub_142375980(void* obj, i32 a, i32 b);
i32 sub_1416DF980(void* payload);
void* sub_142385920();
void sub_1408A7D50(void* obj);
void sub_1415DCCC0(char* out, i32 cap, const void* fmt, i32 arg, i32 one);
void sub_141667820(i32 id, void* a, i32 z1, char* b, i32 z2);
void sub_1414807B0(void* cb, void* ctx);
void sub_14109A2E0(i32 flag);
bool sub_1401FEC20(void* obj);
bool sub_141947CB0(void* obj);
void sub_141948E50(void* obj, i32 a, i32 b, i32 c);
void* sub_1418FD5B0();
void sub_140A54A60(void* buf);
void sub_1409BC2D0(void* buf);
void sub_1406CAFB0(void* cvar);
void sub_1406CE260(void* cvar, const char* val, u8 a, i32 z, u8 b);
void sub_141C44A80(void* obj);
void sub_142266A50(void* obj);
void sub_14020A260(void* ptr, u64 size);
void sub_1412679A0(void* player, void* a, u32 b, i32 z);
void sub_14126F490(void* player, void* a, u32 b);
bool sub_1417CE470(u32 id);
void sub_1417CEDA0(u32 id, u8 flag);
u32 sub_1402133C0();
u32 sub_140617860(u32 seed);
u32 sub_14097AA80();
void sub_141041510(const char* name);
void* sub_14070DE90(void* obj, i32 zero);
void sub_14071DDC0(void* obj);
void sub_14071DF90(void* obj);
const char* sub_14085A220(void* obj);
void sub_140FFEC00(void* begin, void* end, u8 flag);
u32 sub_14097D310();
void sub_14097E5E0(u32 val);
void sub_141918030();
void sub_14051D3D0(void* base, u32 count, u64 elemSize, void* cmp);
void sub_14190F7A0();
u32 sub_14126ADE0(i32 flag);
void sub_141914FA0(u32 idx, u32 val);
i32 sub_1409661A0(void* L, i32 idx, float* out4);
void sub_1418C1FF0();
void sub_14109BAF0(i32 a, i32 b);
void sub_140A85480(void* buf);
void sub_1406CEB70(CvarWrap* wrap, u8 mode);
void sub_1406CD0A0(CvarWrap* wrap, i32 val, u8 flag);
i32 sub_141786F30(QuestListNode* node);
i32 sub_141A4ED00(float* vec, float zero);
void sub_14058FB00(void* L, i32 val);
void sub_14058FAB0(void* L, const char* fmt, const char* name);
void sub_14058F380(void* L, i32 idx);
void sub_14058FFB0(void* L, i32 idx);
i32 sub_141FDCB80();
void* sub_141FCCFD0(void* mem, i32 id);
void sub_141FFA760(void* map, i32 key, void* val);
void sub_1404E1350(void* body);
void sub_141429E40(void* payload, i32 flag);
i32 sub_141AB1C50(void* obj, i32 id);
void sub_1403E4B00(void* slot);
void sub_1403E58F0(void* slot);
void sub_1403E78B0(void* slot);
void sub_1404E1320(void* body);
void sub_1404E1360(void* body);
void sub_141F910C0(void* obj);
void sub_1416F3610(void* out, i32 zero);
void sub_140A85170(void* buf);
void sub_140A855E0(void* buf);
i8 sub_14167E530(void* payload);
i8 sub_14165CED0(void* payload);
i8 sub_14174B000(void* obj);
i32 sub_14174D4B0(void* obj);
i32 sub_14174D0E0(void* obj);
i32 sub_14174CD60(void* obj);
void sub_1406CEE20(i32 level, const char* fmt, i32 a, i32 b, i32 c, i32 d);
u32 sub_140527D28(const char* str, char** endPtr, i32 base);
i32 sub_141A4DC50();
void sub_141A51F30(void* obj, u8 flag);
void sub_1406CE1F0(void* cvar, i32 val, u8 a, i32 z, u8 b);
void sub_1418E3FC0(void* target, i32 val);
i32 sub_14182F6D0(void* payload);
i32 sub_141830290(void* payload);
void* sub_1409BC490(void* mgr, const Guid16* guid, i32 a, i32 b);
void sub_141AAA280(void* out, void* dst, const Vec3* src, float w);
void sub_141A91D30(void* obj, const Vec3* pos, float w, float zero);
void sub_1403E8200(void* fn, i32 z);
void sub_1403E8220(void* fn, i32 z);
void sub_141854570();
void sub_1417E5EF0();
void sub_1408628E0(void* table, void* fn);
i16 sub_1412AE210(void* payload);
void sub_140A9B750(void* buf);
bool sub_1413301C0(void* item);
bool sub_1413302F0(void* item);
void* sub_141BB4280();
void sub_1410421D0(void* obj);
CvarValObj* sub_1406CCF60(const char* name);
void sub_1416068E0(const char* text, i32 code, i32 z);
bool sub_1410D9A70();
void sub_1415D6B20(i32 a, i32 b);
void sub_141A32E60(i32 mode);
void sub_141A32DD0(i32 mode);
void* sub_14178A510(void* inner, i32 two, i32 z1, i32 z2);
i32 sub_1416983B0(void* node);
void sub_141768F00(i64 id);
void sub_14166F220(void* table);
void sub_1416732B0(void* obj, void* ctx);
void* sub_141FCC4D0(void* mem, void* arg);
void sub_141FEC510(void* ctx);
void sub_14203B440(void* item);
void sub_142003280(void* arr, i32 newCap);
void sub_141FD6510(void* self);
void sub_141F99B40(void* dst, const void* src);
void sub_141A57680(WidgetWalker* self, WidgetTypeNode** pNode);
void sub_141ACC3F0(void* a, void* b, void* c, void* d, void* e, float f, void* g, i32 h, void* i, i32 j, i32 k);
void sub_141A32F30();
void sub_14024D450(i32 a, i32 b);
void sub_142524710();
void* sub_141634F70(u32 a, u32 b);
i32 sub_1418EB9A0(void* rec);
void sub_14020B810(char* dst, u32 cap, const char* fmt, i32 val);
void sub_1421D2710(void* self, u64 needed);
void sub_14109C270(u8 ch, const void* a, const void* b, u8 flag);
void sub_1417CF0A0(u32 id, u8 flag);
void sub_141A521A0(i32 mode);
void* sub_141BA0AD0();
void sub_141962690(void* cam, i32 mode, u32 val, i32 z);
bool sub_141908120(i32 tab);
void sub_1424C8580(void* buf, i32 idx);
void* sub_141268770();
void sub_1414850C0(void* mgr, i32 off, u8 kind, void* fn, void* z);
void sub_141824350(void* ctx);
void sub_1418DE3E0(void* unused, u8 flag);
void sub_1418E0070(void* ctx);
void sub_1417B7D60(i32 idx, u8 collapse, u8 isAuto);
void sub_140A59F40(void* buf);
const char* sub_1410CF150(i32 mask);
const char* sub_140962A00(const char* str, i32 negOne, i32 z1, i32 z2);
i32 sub_141FE88C0(void* ctx, void* a, i32 z);
void sub_142021740(i32 a, i32 b, void* c, i32 z);
void sub_14244CD70(void* obj, float zero, float val);
void sub_141DA0E60(void* buf);
void* sub_141BB3530();
bool sub_141DF6D30(void* mgr, void* buf);
u32 sub_141BB4230(u32* pVal);
void sub_141DA2240(void* buf);
void* sub_1418E5610(void* table, void* out, const void* key, u8* pOpt);
i64 sub_1411C9D60(const char* path, u32 access, i32 z, i32 disp, u32 flags);
void sub_1411CD420(void* buf);
void sub_1411CD880(void* buf, u32* outVal);
void sub_1411CB770(i64 handle, i32 z, u32* pA, u32* pB);
void sub_1411C9B40(i64 handle);
void sub_14109A2B0();
void sub_14187D280();
void sub_14109B3A0();
void sub_1401FE520(i32 flag);
void sub_1415F3A40();
void sub_1415EF8B0();
i32 sub_141650F10(void* L, i32* outId, i32 z1, i32 z2, i32 one);
i32 sub_141651850(i32 id, u8 flag);
void sub_140965A60(void* L, i32 val);
i32 sub_1413E88D0();
bool sub_14124973C(void* player);
u32 sub_141483EB0();
i8 sub_1402C1300(void* payload);
void sub_1408F0890(void* obj);
void* sub_141483EA0();
void sub_1415F3D90(i32 zero);
void sub_1415F3C90(u8 flag, float a, float b, float c);
void sub_141042270();
void sub_141FBE0A0(void* mgr, void* out, void* a, u8 b, void* c);
void* sub_141A3DA60(void* map, const char* key, u8 tag);
void sub_14058FB50(void* L, const char* str, u64 len);
UiStringSlot* sub_141A3DBE0(void* map, const UiStringSlot* key, u8 tag, void* outHandle);
void sub_1419492D0(void* obj, i32 idx, u8 flag);
void sub_141804C60(void* item);
void* sub_1404FF180(void* out, u8 ch);
void sub_1417F9390(i32 z, void* fn, void* dst, i32 arg, void* src, void* extra);
void* sub_1401FE590(void* src);
void* sub_140981A90(void* doc, const char* tag);
void sub_14027D160(void* dst, const void* src);
i32 sub_141650AB0(void* L, i32* outId, u8* outFlag, i32 z, i32 one, void* extra);
i32 sub_1416558E0(i32 id, u8 flag);
void* sub_141772FA0(i32 id);
void sub_1417738C0(void* obj);
void sub_141630D80(void* payload);
void sub_141266150(void* player, i32 idx, i32 z);
void sub_1415F2E00(const Guid16* guid, i32 one);
void sub_141094BE0();
i32 sub_1412CEAC0(i32 a, i32 b);
i32 sub_1417CDC30(void* obj);
i32 sub_14132CB30(void* item);
void sub_141773530(u32 id, void* out);
void sub_141310C70(void* obj);
i8 sub_140711490(void* payload);
i32 sub_141244CA0(void* a, i32 b, i32 one);
float sub_1416D3150(void* payload);
bool sub_1415D5CC0(const Guid16* guid);
float sub_1413FF4C0(void* obj);
void sub_140C497E0(void* body);
void sub_140B1F580(void* dst, const void* src);
void sub_141F89F10(void* obj);
void sub_141F8C090(void* obj);
void* sub_14194AC40();
void* sub_14194AC50(void* mgr);
void sub_141A3AF60(void* a, void* b);
void sub_140963360(void* L, u64 val);
void sub_1418DE4E0(void* out, void* a, void* b);
void sub_1417ED990(void* obj);
void sub_140FFEB90(void* begin, void* end, u8 flag);
bool sub_141896070(void* payload);
void sub_1418619A0(void* obj, i64 val);
void sub_1418618E0(void* obj);
void sub_1408ED980(void* self);
void* sub_1408EAEA0(void* self, i32 z1, i32 z2);
void sub_1408DC0D0(void* dst, void* src, void* extra, void* fn, void* self, u8 flag);
void sub_1416D6610(Guid16* out, u32 idx);
void* sub_14020B0A0(u64 size, u32 align, const char* file, i32 line, i32 zero);
void sub_14189E1F0();
void sub_14131A730(void* obj, i32 one, i32 z);
void sub_141317C30(void* obj);
void sub_141317DF0(void* obj);
}

inline void ReleaseSslPtr(void* ptr) {
    if (!ptr) {
        return;
    }
    auto* root = *reinterpret_cast<SslRootCtx**>(&g_va_14329D1A8);
    if (root) {
        --root->allocCount;
    }
    using FreeFn = void (*)(void*, void*);
    reinterpret_cast<FreeFn>(*reinterpret_cast<void**>(&g_va_142BDD658))(ptr, nullptr);
}

inline void DestroyClosureSlot(ClosureSlot* slot) {
    u64 raw = slot->raw;
    if (raw & 1) {
        void* heapObj = reinterpret_cast<void*>(raw & ~1ULL);
        if (heapObj) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn>((*static_cast<void***>(heapObj))[0])(heapObj, 0);
            sub_14020B190(heapObj, nullptr, -6, 0);
        }
    } else {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(slot))[0])(slot, 0);
    }
}

inline void* UnwrapTsListHead(void* rawPtr) {
    u64 raw = reinterpret_cast<u64>(rawPtr);
    return (rawPtr && !(raw & 1)) ? rawPtr : nullptr;
}

inline i32 ParseIntAutoBase(const char* str) {
    i32 base = 10;
    if (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) {
        base = 16;
    }
    return static_cast<i32>(sub_140527D28(str, nullptr, base));
}

inline void AdjustFactionActiveLua(void* L, const char* usage, u8 inactive) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, usage);
        return;
    }
    u32 idx = static_cast<u32>(sub_1405909C0(L, 1)) - 1;
    if (idx <= *reinterpret_cast<const u32*>(&g_va_1431B8E60)) {
        auto** arr = *reinterpret_cast<FactionNode***>(&g_va_1431B94B8);
        u32 id = arr[idx]->factionId;
        if (id) {
            sub_1417CF0A0(id, inactive);
        }
    }
}

inline void ToggleQuestHeaderLua(void* L, const char* usage, u8 collapse) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, usage);
        return;
    }
    i32 idx = sub_1405908A0(L, 1);
    u8 isAuto = sub_140590840(L, 2) != 0;
    sub_1417B7D60(idx - 1, collapse, isAuto);
}

struct UiQueueElem {
    u8 pad0[0x8];
    u8 payload[0x8];
};

struct UiRecOffset4 {
    u32 pad0;
    u8 payload[0x8];
};

struct UiRecOffsetC {
    u8 pad0[0xC];
    u8 payload[0x8];
};

struct UiRecOffset10 {
    u8 pad0[0x10];
    u8 payload[0x8];
};

struct UiRecOffset18 {
    u8 pad0[0x18];
    u8 payload[0x8];
};

struct UiArrHead10 {
    u8 pad0[0x10];
    ArticleListNode* head;
};

struct UiSelfMsg20 {
    u8 pad0[0x20];
    void* msgPtr;
};

struct UiSelfCallback18 {
    u8 pad0[0x8];
    void* owner;
    void* target;
    ClosureSlot slot;
};

struct UiSelfStr8 {
    u8 pad0[0x8];
    const char** outStr;
};

struct UiSelfOpt8 {
    u8 pad0[0x8];
    u8 payload[0x8];
};

struct UiSelfGuid10 {
    u8 pad0[0x8];
    void* luaState;
    Guid16 guid;
};

struct UiMsgHeadBody {
    u8 head[0x20];
    u8 sub[0x18];
    u32 a;
    u32 b;
    u32 c;
    u32 zero;
    u8 body[0x18];
};

inline void DrainUiQueue() {
    auto* countPtr = reinterpret_cast<u64*>(&g_va_142BBB290);
    while (*countPtr > 0) {
        auto** base = *reinterpret_cast<UiQueueElem***>(&g_va_142BBB288);
        UiQueueElem* found = nullptr;
        if (base) {
            u64 cap = *reinterpret_cast<const u64*>(&g_va_142BBB280);
            for (u64 i = 0; i < cap; ++i) {
                if (base[i]) {
                    found = base[i];
                    break;
                }
            }
        }
        sub_141804C60(found->payload);
    }
}

inline void CheckAndPushPlayerBit(void* L, u32 maxIdx, bool useGroupB) {
    u32 group = static_cast<u32>(sub_1405908A0(L, 1)) - 1;
    u32 bit = 1U << (sub_1405908A0(L, 2) - 1);
    if (group <= maxIdx) {
        auto* player = static_cast<PlayerUiData*>(sub_141268AF0());
        if (player) {
            u32 val = useGroupB ? player->table->groupB[group] : player->table->groupA[group];
            sub_14058F940(L, (val & bit) == bit);
        }
    }
}

// 0x141f91390 (125B) - sub_141F91390
extern "C" void sub_141F91390(SplitViewHost* self, i32 a, const Point2i* pt, i32 b) {
    using GetViewFn = void** (*)(void**);
    using DispatchFn = void (*)(void**, i32, const Point2i*, i32);
    Point2i adj{};
    void** view;
    const Point2i* pass;
    if (pt->y < self->splitY) {
        view = reinterpret_cast<GetViewFn>(self->topView[0x22])(self->topView);
        pass = pt;
    } else {
        adj.x = pt->x + self->offsetX;
        adj.y = pt->y - self->offsetY;
        view = reinterpret_cast<GetViewFn>(self->botView[0x22])(self->botView);
        pass = &adj;
    }
    reinterpret_cast<DispatchFn>(view[5])(view, a, pass, b);
}

// 0x141fa4b00 (124B) - sub_141FA4B00
extern "C" bool sub_141FA4B00(void** self, void** other) {
    BrowserCallbackMsg msg{};
    msg.slot.raw = 0x1428C3880ULL;
    msg.self = self;
    msg.target = *other;
    using SendFn = void (*)(void**, void*, BrowserCallbackMsg*);
    reinterpret_cast<SendFn>(self[2])(self, nullptr, &msg);
    DestroyClosureSlot(&msg.slot);
    return true;
}

// 0x141847590 (124B) - sub_141847590
extern "C" void sub_141847590(const Guid16* guid) {
    auto* cur = reinterpret_cast<Guid16*>(&g_va_1431D1908);
    if (!(guid->hi >> 58)) {
        sub_14109A060();
        Guid16 prev = *cur;
        sub_1415D7CE0(&prev, 0);
        Guid16 zero{};
        *reinterpret_cast<u64*>(&g_va_1431D1918) = 0;
        *reinterpret_cast<u64*>(&g_va_1431D1920) = 0;
        *cur = zero;
        return;
    }
    sub_1415E8670(guid);
    *cur = *guid;
    sub_1416C19A0();
    sub_14109A070();
}

// 0x141a501b0 (123B) - sub_141A501B0
extern "C" void sub_141A501B0(TextureRenderNode* self, i32 mode) {
    if (self->flags & 0x10) {
        sub_141A914E0(self, mode);
        return;
    }
    if ((self->flags & 0x40) && self->textureObj) {
        auto* hdr = reinterpret_cast<const TextureTypeHdr*>(self->textureObj);
        void* tex = (hdr->kindTag == 0) ? self->textureObj : nullptr;
        sub_14114ABB0(tex, -1, mode, -1, 0, 1.0f, 1, 0, 0, 0, 0, 1.0f);
    }
}

// 0x1419ece40 (123B) - sub_1419ECE40
extern "C" i32 sub_1419ECE40(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: GetUITextureKitInfo(uiTextureKitID)");
        return 0;
    }
    i32 id = sub_1405908A0(L, 1);
    void* handle = nullptr;
    auto* rec = static_cast<const StrOffsetRec*>(
        sub_1408638B0(reinterpret_cast<void*>(&g_va_142D0E2D0), static_cast<u32>(id), 0, &handle));
    if (!rec) {
        return 0;
    }
    const char* name = (rec->offset == 0)
        ? reinterpret_cast<const char*>(&g_va_1425E1A15)
        : reinterpret_cast<const char*>(rec) + rec->offset;
    sub_14058FC10(L, name);
    return 1;
}

// 0x1419ecd90 (123B) - sub_1419ECD90
extern "C" i32 sub_1419ECD90(void* L) {
    if (sub_14058F500(L, 1)) {
        i32 val = static_cast<i32>(sub_1405909C0(L, 1));
        sub_14058FC10(L, sub_1408D6E30(sub_1408D6340(val)));
        return 1;
    }
    if (sub_14058F530(L, 1)) {
        sub_140590650(L, 1);
        return 1;
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x1418650b0 (123B) - sub_1418650B0
extern "C" i32 sub_1418650B0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: GetAvailableTitle(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405908A0(L, 1)) - 1;
    if (idx < *reinterpret_cast<const u32*>(&g_va_1431DEC0C)) {
        auto* arr = reinterpret_cast<const TitleEntry*>(&g_va_1431DEC20);
        sub_14058FC10(L, arr[idx].name);
    } else {
        sub_14058FC10(L, nullptr);
    }
    return 1;
}

// 0x1417eff20 (123B) - sub_1417EFF20
extern "C" void sub_1417EFF20(void* ctx, const Guid16* guid, void* arg) {
    if (guid->lo == 0 && guid->hi == 0) {
        return;
    }
    ClosureSlot slot{ 0x142809798ULL };
    sub_1418E5C10(reinterpret_cast<void*>(&g_va_142BBAFF0), ctx, guid, arg, &slot);
    DestroyClosureSlot(&slot);
}

// 0x14200fd40 (122B) - sub_14200FD40
extern "C" bool sub_14200FD40(void* self, Vec3* vec, u32 flags) {
    BrowserPosRec tmp{ vec->x, vec->y, vec->z, 1.0f };
    if (!sub_14200FDC0(self, &tmp.x, flags | 2, 0)) {
        return false;
    }
    vec->x = tmp.x;
    vec->y = tmp.y;
    vec->z = tmp.z;
    return true;
}

// 0x1420053e0 (122B) - sub_1420053E0
extern "C" const char* sub_1420053E0(const char* str, i32* outVal) {
    bool neg = false;
    const char* p = str;
    if (*p == '-') {
        neg = true;
        ++p;
    }
    if (*p == '+') {
        ++p;
    }
    i32 val = 0;
    while (*p >= '0' && *p <= '9') {
        val = val * 10 + (*p - '0');
        ++p;
    }
    *outVal = neg ? -val : val;
    return p;
}

// 0x141ff3f10 (122B) - sub_141FF3F10
extern "C" void sub_141FF3F10() {
    auto* root = *reinterpret_cast<SslRootCtx**>(&g_va_14329D1A8);
    SslMainState* state = root->mainState;
    state->dirty = 1;
    sub_1420360B0(state->bufHolder);
    const SslVertexRec& rec = state->bufHolder->items[state->bufHolder->count - 1];
    state->colorA = *reinterpret_cast<const float*>(&rec.packed);
    state->colorB = rec.x;
    state->colorC = rec.y;
    state->colorD = rec.z;
}

// 0x14192c6b0 (122B) - sub_14192C6B0
extern "C" void sub_14192C6B0(void* self, const void* arg) {
    void* found = sub_141924430(self, arg);
    if (!found) {
        return;
    }
    u8 bufA[0x200]{};
    u8 bufB[0x200]{};
    void* built = sub_141921360(self, bufA, arg, found);
    sub_140D41B60(bufB, built);
    sub_140D426E0(bufA);
    sub_140D426E0(bufB);
}

// 0x1418f5580 (122B) - sub_1418F5580
extern "C" void sub_1418F5580() {
    using ReleaseFn = void (*)(void*);
    auto release = *reinterpret_cast<ReleaseFn*>(&g_va_142BDD938);
    auto** slots = reinterpret_cast<void**>(&g_va_1431F0988);
    for (i32 i = 0; i < 6; ++i) {
        if (slots[i]) {
            release(slots[i]);
        }
    }
}

// 0x1418b63f0 (122B) - sub_1418B63F0
extern "C" void sub_1418B63F0(ItemSlotObj* self, i32 idx) {
    if (!self->owner) {
        return;
    }
    u8 out[8]{};
    sub_1405E00E0(out, idx);
    if (!out[4]) {
        return;
    }
    sub_1405E46E0(self->owner, *reinterpret_cast<const u32*>(out));
    if (idx <= 0x12) {
        self->valuesA[idx] = 0;
        self->valuesB[idx] = 0;
        sub_1418B6C50(self, idx, 0);
    }
    sub_1408E6E40(self, 0x30, 0);
}

// 0x14185d270 (122B) - sub_14185D270
extern "C" bool sub_14185D270(u32 mask) {
    auto* player = static_cast<PlayerClassHost*>(sub_141268AF0());
    u32 classBit = player ? (1U << player->desc->classId) : 0;
    u32 outMask = 0;
    const auto* entries = reinterpret_cast<const AbilityMaskEntry*>(&g_va_14280E29C);
    for (u32 i = 0; i < 13; ++i) {
        u32 bit = 1U << i;
        if ((mask & bit) && entries[i].mode != 3) {
            if (entries[i].classMask == 0 || (classBit & entries[i].classMask)) {
                outMask |= bit;
            }
        }
    }
    *reinterpret_cast<u32*>(&g_va_1431D1F1C) = outMask;
    return false;
}

// 0x141803300 (122B) - sub_141803300
extern "C" i32 sub_141803300(void* L) {
    CheckAndPushPlayerBit(L, 5, true);
    return 1;
}

// 0x141801d30 (122B) - sub_141801D30
extern "C" i32 sub_141801D30(void* L) {
    CheckAndPushPlayerBit(L, 3, false);
    return 1;
}

// 0x141798840 (122B) - sub_141798840
extern "C" void sub_141798840(u32 a, const void* src, u32 b, u32 c) {
    UiMsgHeadBody msg{};
    sub_140A58010(msg.head);
    msg.a = a;
    msg.b = b;
    msg.c = c;
    msg.zero = 0;
    sub_140A5BA60(msg.body, src);
    sub_1402BCD10(msg.head);
    sub_140A5B590(msg.sub);
}

// 0x1416eacf0 (122B) - sub_1416EACF0
extern "C" void sub_1416EACF0(CraftContainer* self) {
    u32 count = (self->inlineCap != -1) ? static_cast<u32>(self->inlineCap) : self->inlineCount;
    for (u32 i = 0; i < count; ++i) {
        const CraftInlineEntry* arr = (self->inlineCap != -1)
            ? reinterpret_cast<const CraftInlineEntry*>(&self->inlineCount)
            : self->heapEntries;
        sub_1416EA8A0(self->target, &arr[i]);
    }
    if (self->hasExtra && static_cast<i32>(self->flag24) > 0) {
        sub_1416EA8A0(self->target, &self->flag20);
    }
}

// 0x1415ce090 (122B) - sub_1415CE090
extern "C" void* sub_1415CE090(const char* name, u8 opt) {
    void* L = sub_14095DB00();
    sub_14058FC10(L, name);
    sub_14058FE40(L, -10002);
    void* err = nullptr;
    void* res = sub_140963720(&err, L, sub_1408C0CE0(), -1, 0, opt);
    sub_140590650(L, -2);
    return res;
}

// 0x141fd2a20 (121B) - sub_141FD2A20
extern "C" void sub_141FD2A20(u32* out, u32 val, float fval) {
    auto* root = *reinterpret_cast<SslRootCtx**>(&g_va_14329D1A8);
    auto* state = reinterpret_cast<SslGlobalState*>(root->mainState);
    if (root->extState && root->extState[0x1FA]) {
        sub_142028D20(root->extState);
    }
    out[6] = state->frameCounter;
    *reinterpret_cast<float*>(&out[5]) = fval;
    out[3] = 0;
    out[4] = 0;
    out[1] = 0;
    out[2] = val;
    out[0] = 0xFFFFFFFFU;
}

// 0x14195d040 (121B) - sub_14195D040
extern "C" void sub_14195D040(CameraTargetRef* self) {
    if (--self->pendingCount != 0) {
        return;
    }
    auto* obj = static_cast<u8*>(sub_141484770(
        &self->guid,
        1,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp",
        0xAF4));
    if (!obj) {
        return;
    }
    const auto* typeFlags = reinterpret_cast<const u32*>(&g_va_1427BD3C0);
    if (((typeFlags[obj[0x20]] >> 4) & 1) && sub_14124A728(obj)) {
        return;
    }
    sub_1419663E0(self, -self->zoomDelta);
}

// 0x141941ba0 (121B) - sub_141941BA0
extern "C" void sub_141941BA0(OwnedVec38* self) {
    struct Entry {
        u64 pad0;
        void* heapPtr;
        u64 pad10;
        i64 cap;
        u64 pad20[3];
    };
    auto* cur = static_cast<Entry*>(self->ptr);
    Entry* end = cur + self->count;
    for (; cur != end; ++cur) {
        if (cur->cap >= 0) {
            sub_14020B190(cur->heapPtr, ".D", -6, 0);
        }
    }
    self->count = 0;
}

// 0x141933cd0 (121B) - sub_141933CD0
extern "C" void** sub_141933CD0(void** out) {
    static const char* const kFile = reinterpret_cast<const char*>(&g_va_1426B5470);
    u32 hash = 0x811C9DC5U;
    for (const char* p = kFile; *p; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193U;
    }
    void* mem = sub_14020A0E0(0x20, 0xB, kFile, 0x1E7);
    *out = mem ? sub_140BDBFF0(mem) : nullptr;
    return out;
}

// 0x141916730 (121B) - sub_141916730
extern "C" void sub_141916730(const Guid16* guid) {
    if (sub_14022A910(sub_1415F45A0())) {
        return;
    }
    Guid16 tmp = *guid;
    if ((tmp.hi >> 58) & 0xFD) {
        Guid16 zero{};
        sub_1402244A0(&tmp, &zero);
    }
    u8 buf[0x30]{};
    sub_1424C8B10(buf, &tmp);
    sub_1409BC2D0(buf);
}

// 0x1418b20f0 (121B) - sub_1418B20F0
extern "C" void sub_1418B20F0(ResetSlotObj* self) {
    self->zero300 = 0;
    if (self->flags308 & 0x20) {
        self->flags308 &= ~0x20;
        sub_1408CB170(&self->vtableSub);
    }
    if (self->flags308 & 1) {
        self->flags308 &= ~1;
        sub_1408CB170(&self->vtableSub);
    }
    self->flags308 &= ~0x80;
    self->alpha310 = 1.0f;
    sub_1408EB460(self);
}

// 0x1418b1730 (121B) - sub_1418B1730
extern "C" void sub_1418B1730(ResetSlotObj* self) {
    self->vtableMain = reinterpret_cast<void**>(&g_va_1428123C8);
    self->vtableSub = reinterpret_cast<void**>(&g_va_1428125E0);
    self->vtableAlt = reinterpret_cast<void**>(&g_va_1428126C8);
    if (self->owned) {
        using DtorFn = void (*)(void**, i32);
        reinterpret_cast<DtorFn>(self->owned[0])(self->owned, 1);
    }
    sub_1414C5880(&self->slotA, 1);
    sub_1414C5880(&self->slotB, 1);
    sub_1414C5880(&self->slotC, 1);
    sub_1408E81A0(self);
}

// 0x1418b0290 (121B) - sub_1418B0290
extern "C" i32 sub_1418B0290(void* L) {
    void* err = nullptr;
    auto* obj = static_cast<UnitFlagsByte*>(
        sub_140963720(&err, L, sub_1418B2570(), 1, 0, 0));
    if (err) {
        sub_140591520(L, static_cast<const char*>(err));
        obj = nullptr;
    }
    i32 val = sub_140590840(L, 2);
    obj->flags = (obj->flags & ~2) | (val ? 2 : 0);
    return 0;
}

// 0x141866720 (121B) - sub_141866720
extern "C" i32 sub_141866720(void* L) {
    if (!sub_141919760(1)) {
        sub_14058FBF0(L, 0.0);
        return 1;
    }
    auto* player = static_cast<PlayerUiData*>(sub_141268AF0());
    i32 count = player ? sub_1411EE6D0(player->bookData) : 0;
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1417e9120 (121B) - sub_1417E9120
extern "C" bool sub_1417E9120(const char* text) {
    if (!text || !*text || !sub_14168D600(0x1B) ||
        !*reinterpret_cast<const u8*>(&g_va_142BBC560) ||
        !*reinterpret_cast<const u8*>(&g_va_142BBC563) ||
        !sub_140993AF0(reinterpret_cast<void*>(&g_va_142BBC568))) {
        return false;
    }
    if (sub_14167A450()) {
        sub_1415D8E00(0x393);
    }
    sub_1417E8EF0(sub_141268AF0(), text, 1);
    return true;
}

// 0x141756290 (121B) - sub_141756290
extern "C" i32 sub_141756290() {
    struct Node {
        u64 pad0;
        Node* next;
        u32 id;
    };
    auto* node = static_cast<Node*>(UnwrapTsListHead(*reinterpret_cast<void**>(&g_va_142BB97E8)));
    i32 total = 0;
    while (node && !(reinterpret_cast<u64>(node) & 1)) {
        Node* next = node->next;
        void* handle = nullptr;
        auto* rec = static_cast<UiRecOffsetC*>(
            sub_1408638B0(reinterpret_cast<void*>(&g_va_142CECEF0), node->id, 0, &handle));
        if (rec) {
            total += sub_14174B1F0(rec->payload);
        }
        node = next;
    }
    return total;
}

// 0x1416ccef0 (121B) - sub_1416CCEF0
extern "C" i32 sub_1416CCEF0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: GetBattlefieldInfo(index)");
        return 0;
    }
    if (!sub_141268AF0()) {
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405909C0(L, 1)) - 1;
    if (idx >= *reinterpret_cast<const u32*>(&g_va_1431ADC98)) {
        return 0;
    }
    const i32* arr = *reinterpret_cast<const i32**>(&g_va_1431ADCA0);
    sub_14058FBF0(L, static_cast<double>(arr[idx]));
    return 1;
}

// 0x1416c5370 (121B) - sub_1416C5370
extern "C" void sub_1416C5370(UiSelfMsg20* self) {
    struct Entry {
        u64 a;
        u64 b;
        u64 timestamp;
    };
    struct Msg {
        u64 a;
        u64 b;
        i32 slot;
    };
    auto* msg = static_cast<Msg*>(self->msgPtr);
    auto* table = reinterpret_cast<Entry*>(&g_va_1431AD010);
    table[msg->slot].a = msg->b;
    table[msg->slot].b = msg->a;
    u64 ts = sub_1402B8BB0();
    table[msg->slot].timestamp = ts;
    if (*reinterpret_cast<const u8*>(&g_va_143170A52)) {
        sub_14109C300(msg->slot, msg->b, msg->a);
    }
}

// 0x1416ae5d0 (121B) - sub_1416AE5D0
extern "C" i32 sub_1416AE5D0(void* L) {
    u32 mask = 0;
    if (sub_140590840(L, 1)) mask |= 2;
    if (sub_140590840(L, 2)) mask |= 4;
    if (sub_140590840(L, 3)) mask |= 8;
    struct Msg {
        u8 head[0x20];
        u16 opcode;
        u16 pad;
        u32 mask;
        u8 hasMask;
        u8 padEnd[7];
    } msg{};
    sub_140A58B70(msg.head);
    msg.opcode = 0x17F;
    if (mask) {
        msg.mask = mask;
        msg.hasMask = 1;
    }
    sub_1402BCD10(msg.head);
    return 0;
}

// 0x14193f5a0 (120B) - sub_14193F5A0
extern "C" void sub_14193F5A0(const u8* state, u32 errCode) {
    if (!sub_141938B00(nullptr) || !state[0]) {
        return;
    }
    i32 ev = 0x34D;
    if (errCode == 0x138B) ev = 0x34A;
    else if (errCode == 0x1391) ev = 0x34B;
    else if (errCode == 0x1389) ev = 0x34C;
    else if (errCode == 0x14) ev = 0x349;
    sub_1415D8E00(ev);
    sub_140211450("BNUI: Friend Invite Send Result: %u", errCode);
}

// 0x141934950 (120B) - sub_141934950
extern "C" void sub_141934950(UiSelfOpt8* self, UiOptionalU64* outA, UiOptionalU64* outB, UiOptionalU32* outC) {
    u64 a = 0;
    u64 b = 0;
    i32 c = 0;
    if (sub_141A30D10(self->payload, &a, &b, &c)) {
        outA->val = a;
        outA->valid = 1;
        outB->val = b;
        outB->valid = 1;
        outC->val = static_cast<u32>(c);
        outC->valid = 1;
    }
}

// 0x1418da830 (120B) - sub_1418DA830
extern "C" i32 sub_1418DA830(void* L) {
    struct FogCam {
        void** vtable;
        u8 pad8[0x370];
        float fogFar;
    };
    auto* cam = static_cast<FogCam*>(sub_1418DBC10(L, 0));
    if (!sub_14058F500(L, 2)) {
        using NameFn = const char* (*)(FogCam*);
        const char* name = reinterpret_cast<NameFn>(cam->vtable[1])(cam);
        sub_140591520(L, "Usage: %s:SetFogFar(value)", name ? name : "<unnamed>");
    }
    cam->fogFar = static_cast<float>(sub_1405909C0(L, 2));
    return 0;
}

// 0x1417aae30 (120B) - sub_1417AAE30
extern "C" void sub_1417AAE30(UiSelfGuid10* self, void* unused, u8** pRef, const i32* pCode) {
    (void)unused;
    u8* obj = *pRef;
    i32 code = *pCode;
    if (obj) {
        sub_1407E4C60(obj);
    }
    if (code == 0) {
        sub_14058FBF0(self->luaState, static_cast<double>(static_cast<i8>(obj[0x160])));
    } else if (code == 2) {
        Guid16 guid = self->guid;
        sub_14109AF90(&guid);
    }
    if (obj) {
        sub_1407E4E60(obj);
    }
}

// 0x141655860 (120B) - sub_141655860
extern "C" bool sub_141655860(u32 id) {
    if (!sub_1408864C0(reinterpret_cast<void*>(&g_va_142CCC420), id)) {
        return false;
    }
    u32 count = *reinterpret_cast<const u32*>(&g_va_1431A56D0);
    auto** items = *reinterpret_cast<const u32***>(&g_va_1431A56D8);
    for (u32 i = 0; i < count; ++i) {
        u32 kind = items[i][0];
        u32 val = items[i][1];
        if (kind == 1 && val == id) {
            return true;
        }
        if (kind == 3 && (val & 0x3F000000U) == 0x01000000U && (val & 0xFFFFFFU) == id) {
            return true;
        }
    }
    return false;
}

// 0x141fdbe20 (119B) - sub_141FDBE20
extern "C" void sub_141FDBE20(i32 id) {
    auto* root = *reinterpret_cast<SslRootCtx**>(&g_va_14329D1A8);
    auto* node = static_cast<SslTaskNode*>(
        sub_141FE9FA0(reinterpret_cast<const SortedKeyMap*>(root->mapBody), static_cast<u32>(id)));
    if (!node) {
        return;
    }
    sub_141FDC2B0(id, 1);
    sub_141FDBEA0(id);
    if (((node->flags >> 11) & 1) && node->inner) {
        node->inner->flags |= 0x800U;
    }
    sub_141FDE460(root, node, 1);
}

// 0x14187eb90 (119B) - sub_14187EB90
extern "C" i32 sub_14187EB90(const u32** pA, const u32** pB) {
    void* hA = nullptr;
    void* hB = nullptr;
    auto* rA = static_cast<UiRecOffset4*>(sub_1408638B0(reinterpret_cast<void*>(&g_va_142CF9C00), **pA, 0, &hA));
    auto* rB = static_cast<UiRecOffset4*>(sub_1408638B0(reinterpret_cast<void*>(&g_va_142CF9C00), **pB, 0, &hB));
    if (rA && rB) {
        u8 vB = sub_14187DFB0(rB->payload);
        u8 vA = sub_14187DFB0(rA->payload);
        if (vA < vB) {
            return -1;
        }
    }
    return 1;
}

// 0x141869050 (119B) - sub_141869050
extern "C" u32 sub_141869050(const char* kind, u32 idx) {
    if (!sub_14050EC84(kind, "reward")) {
        if (idx < 4) {
            return reinterpret_cast<const u32*>(&g_va_1431EDC4C)[idx];
        }
        return 0;
    }
    if (!sub_14050EC84(kind, "required")) {
        if (idx < *reinterpret_cast<const u64*>(&g_va_1431EDC90)) {
            auto* arr = *reinterpret_cast<const UiQuestRewardReq**>(&g_va_1431EDC88);
            return arr[idx].id;
        }
        return 0;
    }
    return 0;
}

// 0x141866120 (119B) - sub_141866120
extern "C" i32 sub_141866120(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: IsQuestItemHidden(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405908A0(L, 1)) - 1;
    i32 hidden = 0;
    if (idx < 10) {
        auto* items = reinterpret_cast<const QuestItemRec*>(&g_va_1431EDD20);
        hidden = (items[idx].flags >> 3) & 1;
    }
    sub_14058FBF0(L, static_cast<double>(hidden));
    return 1;
}

// 0x14185c700 (119B) - sub_14185C700
extern "C" void sub_14185C700(ReallocCounter* self, u32 newCount) {
    if (self->cached != -1) {
        if (newCount <= 0x20) {
            self->cached = static_cast<i32>(newCount);
            return;
        }
        sub_14184F7B0(self);
    }
    if (newCount > self->count) {
        sub_1406E4FC0(self, static_cast<i32>(newCount - self->count), nullptr);
    }
    self->count = newCount;
}

// 0x141810be0 (119B) - sub_141810BE0
extern "C" bool sub_141810BE0(void* unused, i32* outDiff, u32* outVal) {
    (void)unused;
    if (!*reinterpret_cast<const u8*>(&g_va_1431C1522) ||
        *reinterpret_cast<const u8*>(&g_va_1431C1521) == 0 ||
        !sub_142375980(sub_1423759E0(), 8, 0x800000)) {
        return false;
    }
    *outDiff = static_cast<i32>(*reinterpret_cast<const u8*>(&g_va_1431C1521)) -
               static_cast<i32>(*reinterpret_cast<const u8*>(&g_va_1431C1520));
    if (outVal) {
        *outVal = *reinterpret_cast<const u32*>(&g_va_1431C1528);
    }
    return true;
}

// 0x141762070 (119B) - sub_141762070
extern "C" i32 sub_141762070(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: GetActionCount(slot)");
        return 0;
    }
    i32 slot = static_cast<i32>(sub_1405909C0(L, 1));
    i32 count = 0;
    if (slot >= 1 && slot <= 0xB4) {
        count = reinterpret_cast<const i32*>(&g_va_1431B4A20)[slot - 1];
    }
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1416e3cf0 (119B) - sub_1416E3CF0
extern "C" bool sub_1416E3CF0(const u8* self, i32 target) {
    auto* ids = reinterpret_cast<const u32*>(self + 0x28);
    for (i32 i = 0; i < 4; ++i) {
        void* handle = nullptr;
        auto* rec = static_cast<UiRecOffset4*>(
            sub_1408638B0(reinterpret_cast<void*>(&g_va_142D076A0), ids[i], 0, &handle));
        if (rec && sub_1416DF980(rec->payload) == target) {
            return true;
        }
    }
    return false;
}

// 0x14167aac0 (119B) - sub_14167AAC0
extern "C" void sub_14167AAC0() {
    auto* mgr = static_cast<u8*>(sub_142385920());
    if (!mgr[0x1C1]) {
        return;
    }
    auto* refCount = reinterpret_cast<i32*>(&g_va_1431A5EB0);
    if (*refCount == 0 || --(*refCount) > 0) {
        return;
    }
    auto** activePtr = reinterpret_cast<void**>(&g_va_1431A5E90);
    *reinterpret_cast<u64*>(&g_va_1431A5EA0) = 0;
    if (*activePtr) {
        sub_1408A7D50(*activePtr);
    }
    *activePtr = nullptr;
    auto* mgr2 = static_cast<u8*>(sub_142385920());
    if (mgr2 && mgr2[0x1C1]) {
        using ResetFn = void (*)(void*, i32);
        reinterpret_cast<ResetFn>((*reinterpret_cast<void***>(mgr2))[5])(mgr2, 0);
    }
}

struct UiEventMsgLayout {
    u8 pad0[0x20];
    u8 payload[0x2];
    i32 eventSubId;
    u8 pad26[0xA];
    u8 formatArgs[0x34];
    i32 count;
    u8 pad68[0x3];
    i32 eventId;
};

// 0x14190fe10 (118B) - sub_14190FE10
extern "C" void sub_14190FE10(UiEventMsgLayout* self) {
    char buf[0x140]{};
    sub_1415DCCC0(buf, 0x132, self->formatArgs, self->count, 1);
    sub_141667820(self->eventSubId, self->payload, 0, buf, 0);
    sub_1414807B0(reinterpret_cast<void*>(&g_va_14125ACB4), nullptr);
    sub_1415D8E00(self->eventId, buf);
    *reinterpret_cast<u32*>(&g_va_1431F1A04) = 0;
    sub_14109A2E0(1);
}

// 0x141906e90 (118B) - sub_141906E90
extern "C" bool sub_141906E90(i32 a, i32 b, i32 c) {
    auto* obj = *reinterpret_cast<ChannelMemberObj**>(&g_va_1431F0A50);
    if (!obj) {
        return false;
    }
    bool ok = ((obj->flags >> 6) & 1) ? sub_1401FEC20(obj) : sub_141947CB0(obj);
    if (!ok) {
        return false;
    }
    sub_141948E50(obj, a, b, c);
    return true;
}

// 0x1418e8e50 (118B) - sub_1418E8E50
extern "C" void sub_1418E8E50(void* unused, void* cvar, const CvarListVec* vec) {
    (void)unused;
    for (u64 i = 0; i < vec->count; ++i) {
        const CvarListItem& item = vec->items[i];
        if (!item.enabled || !cvar) {
            continue;
        }
        if (item.useDefault) {
            sub_1406CAFB0(cvar);
        } else {
            sub_1406CE260(cvar, item.name, 1, 0, 1);
        }
    }
}

// 0x1418e0a40 (118B) - sub_1418E0A40
extern "C" void sub_1418E0A40(OwnedCloseObj* self) {
    if (self->mainPtr) {
        sub_141C44A80(self->mainPtr);
    }
    if (self->subPtr) {
        sub_142266A50(self->subPtr);
        sub_14020A260(self->subPtr, 8);
    }
    self->subPtr = nullptr;
    self->active = 0;
    if (self->secPtr) {
        using DtorFn = void (*)(void**, i32);
        reinterpret_cast<DtorFn>(self->secPtr[0])(self->secPtr, 1);
    }
    if (self->mainPtr) {
        using DtorFn = void (*)(void**, i32);
        reinterpret_cast<DtorFn>(self->mainPtr[0])(self->mainPtr, 1);
    }
}

// 0x141869ed0 (118B) - sub_141869ED0
extern "C" void sub_141869ED0(u32 idx) {
    if (idx > *reinterpret_cast<const u32*>(&g_va_1431DEC0C) ||
        *reinterpret_cast<const i32*>(&g_va_1431E9538) != 0) {
        return;
    }
    void* player = sub_141268AF0();
    if (!player) {
        return;
    }
    auto* arr = reinterpret_cast<const TitleEntry*>(&g_va_1431DEC20);
    if (arr[idx].flag214) {
        sub_1412679A0(player, reinterpret_cast<void*>(&g_va_1431ED840), arr[idx].titleId, 0);
    } else {
        sub_14126F490(player, reinterpret_cast<void*>(&g_va_1431ED840), arr[idx].titleId);
    }
    *reinterpret_cast<i32*>(&g_va_1431E9538) = 1;
}

// 0x1417caa30 (118B) - sub_1417CAA30
extern "C" i32 sub_1417CAA30(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: FactionToggleAtWar(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405909C0(L, 1)) - 1;
    if (idx <= *reinterpret_cast<const u32*>(&g_va_1431B8E60)) {
        auto** arr = *reinterpret_cast<FactionNode***>(&g_va_1431B94B8);
        u32 id = arr[idx]->factionId;
        if (id) {
            sub_1417CEDA0(id, !sub_1417CE470(id));
        }
    }
    return 0;
}

// 0x14176d3f0 (118B) - sub_14176D3F0
extern "C" void sub_14176D3F0() {
    u32 raw = sub_140617860(sub_1402133C0());
    u32 bits = (raw & 0x7FFFFFU) | 0x3F800000U;
    float f = *reinterpret_cast<const float*>(&bits);
    float one = *reinterpret_cast<const float*>(&g_va_1425E96C0);
    float r = (static_cast<i32>(raw) < 0) ? (one - f) : (f - one);
    u32 now = sub_14097AA80();
    i32 delta = static_cast<i32>(
        r * *reinterpret_cast<const float*>(&g_va_1428059CC) +
        *reinterpret_cast<const float*>(&g_va_1428059D0));
    *reinterpret_cast<u32*>(&g_va_1431B6238) = now + static_cast<u32>(delta);
}

// 0x1416c9110 (118B) - sub_1416C9110
extern "C" i32 sub_1416C9110(void* L) {
    auto* node = static_cast<BfStatusNode*>(UnwrapTsListHead(*reinterpret_cast<void**>(&g_va_142BB7918)));
    u32 targetId = *reinterpret_cast<const u32*>(&g_va_1431AD124);
    i32 matched = 0;
    while (node && !(reinterpret_cast<u64>(node) & 1)) {
        if (node->id == targetId) {
            if (((*node->flagsPtr >> 16) & 0xF) == 4) {
                matched = 1;
            }
            break;
        }
        node = node->next;
    }
    sub_14058F940(L, matched);
    return 1;
}

// 0x1415f9a10 (118B) - sub_1415F9A10
extern "C" i32 sub_1415F9A10(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: SetChatWindowUninteractable(index, uninteractable)");
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405909C0(L, 1)) - 1;
    if (idx < 10) {
        auto* wins = reinterpret_cast<ChatWinEntry*>(&g_va_1431A3C60);
        wins[idx].uninteractable = sub_140590840(L, 2);
    }
    return 0;
}

// 0x1415e6300 (118B) - sub_1415E6300
extern "C" void sub_1415E6300(UiSelfMsg20* self) {
    i32 idx = *static_cast<const i32*>(self->msgPtr);
    const char* name = "UNKNOWN";
    if (idx == 0) name = "EXHAUSTION";
    else if (idx == 1) name = "BREATH";
    else if (idx == 2) name = "FEIGNDEATH";
    sub_141041510(name);
    if (static_cast<u32>(idx) <= 2) {
        auto* timers = reinterpret_cast<MirrorTimerState*>(&g_va_143171CF0);
        timers[idx].type = 3;
        timers[idx].value = 0;
        timers[idx].maxValue = 0;
        timers[idx].scale = 0;
        timers[idx].paused = 0;
    }
}

// 0x141a0f1a0 (117B) - sub_141A0F1A0
extern "C" void sub_141A0F1A0(UiSelfCallback18* self, void* unused, void** pRef, const i32* pCode) {
    (void)unused;
    void* obj = *pRef;
    i32 code = *pCode;
    if (obj) {
        sub_1407E4C60(obj);
    }
    if (code == 0) {
        *static_cast<void**>(self->target) = sub_14070DE90(obj, 0);
    } else if (code == 2) {
        ClosureSlot* slot = &self->slot;
        u64 raw = slot->raw;
        void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : slot;
        using CbFn = void (*)(void*);
        reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target);
    }
    if (obj) {
        sub_1407E4E60(obj);
    }
}

// 0x1418060a0 (117B) - sub_1418060A0
extern "C" void sub_1418060A0(UiSelfStr8* self, void* unused, void** pRef, const i32* pCode) {
    (void)unused;
    void* obj = *pRef;
    i32 code = *pCode;
    if (obj) {
        sub_14071DDC0(obj);
    }
    if (code == 0) {
        const char* str = sub_14085A220(obj);
        *self->outStr = (*str != '\0') ? str : nullptr;
    } else if (code == 2) {
        sub_141099150();
    }
    if (obj) {
        sub_14071DF90(obj);
    }
}

// 0x1417ea7f0 (117B) - sub_1417EA7F0
extern "C" void sub_1417EA7F0(VoiceChatVec* self, u8 flag) {
    sub_140FFEC00(self->items, self->items + self->count * 0x60, flag);
    if (self->cap >= 0) {
        sub_14020B190(self->items, ".?AUVoiceChatChannel@@", -6, 0);
        self->items = nullptr;
    }
    if (self->baseCap >= 0) {
        sub_14020B190(self->basePtr, ".D", -6, 0);
    }
}

// 0x1415c3700 (117B) - sub_1415C3700
extern "C" i32 sub_1415C3700(void* L) {
    if (sub_14022A910(sub_1415F45A0())) {
        return 0;
    }
    u32 val = sub_14097D310();
    if (sub_14058F500(L, 1)) {
        val = static_cast<u32>(sub_1405908A0(L, 1));
        sub_14097E5E0(val);
    }
    sub_14058FBF0(L, static_cast<double>(static_cast<i32>(val)));
    return 1;
}

// 0x141fe9fa0 (116B) - sub_141FE9FA0
extern "C" void* sub_141FE9FA0(const SortedKeyMap* map, u32 key) {
    i64 count = map->count;
    SortedKeyEntry* cur = map->entries;
    SortedKeyEntry* end = cur + count;
    while (count > 0) {
        u64 half = static_cast<u64>(count) >> 1;
        if (cur[half].key < key) {
            cur += half + 1;
            count -= static_cast<i64>(half) + 1;
        } else {
            count = static_cast<i64>(half);
        }
    }
    return (cur != end && cur->key == key) ? cur->ptr : nullptr;
}

// 0x1418db9f0 (116B) - sub_1418DB9F0
extern "C" i32 sub_1418DB9F0(void* L) {
    auto* cam = static_cast<CameraInsetsObj*>(sub_1418DBC10(L, 0));
    float insets[4]{};
    if (!sub_1409661A0(L, 2, insets)) {
        using NameFn = const char* (*)(CameraInsetsObj*);
        const char* name = reinterpret_cast<NameFn>(cam->vtable[1])(cam);
        sub_140591520(L, "Usage: %s:SetViewInsets(l, r, t, b)", name ? name : "<unnamed>");
    }
    for (i32 i = 0; i < 4; ++i) {
        cam->insets[i] = insets[i];
    }
    return 0;
}

// 0x141818cb0 (116B) - sub_141818CB0
extern "C" void sub_141818CB0() {
    auto* flagA = reinterpret_cast<i32*>(&g_va_1431C1680);
    auto* flagB = reinterpret_cast<i32*>(&g_va_1431C1684);
    if (sub_14168D600(7)) {
        sub_1418C1FF0();
        if (*flagA) {
            *flagA = 0;
            sub_14109BAF0(0, *flagB);
            u8 buf[0x38]{};
            sub_140A85480(buf);
            sub_1402BCD10(buf);
        }
    }
    if (*flagB) {
        *flagB = 0;
        sub_14109BAF0(*flagA, 0);
    }
}

// 0x14178d090 (116B) - sub_14178D090
extern "C" void sub_14178D090(i32 val, u8 flag) {
    auto* cvar = *reinterpret_cast<CvarFlagObj**>(&g_va_143171A10);
    if (!cvar) {
        return;
    }
    CvarWrap wrap{ cvar, 0 };
    u8 mode = *cvar->modeByte;
    if (mode != 2) {
        sub_1406CEB70(&wrap, mode);
    }
    sub_1406CD0A0(&wrap, val, flag != wrap.cached);
}

// 0x141785f80 (116B) - sub_141785F80
extern "C" QuestListNode* sub_141785F80(i32 targetState) {
    auto* node = static_cast<QuestListNode*>(UnwrapTsListHead(*reinterpret_cast<void**>(&g_va_142BB9CD0)));
    while (node && !(reinterpret_cast<u64>(node) & 1)) {
        QuestListNode* next = node->next;
        if (sub_141786F30(node) == targetState) {
            return node;
        }
        node = next;
    }
    return nullptr;
}

// 0x141688ea0 (116B) - sub_141688EA0
extern "C" void sub_141688EA0(ColorVecPair* self, float x, float y, float z) {
    Vec3 tmp{ x, y, z };
    if (!sub_141A4ED00(&tmp.x, 0.0f)) {
        return;
    }
    self->curX = tmp.x;
    self->curY = tmp.y;
    self->curZ = tmp.z;
    if (!self->useDelta) {
        self->baseX = tmp.x;
        self->baseY = tmp.y;
        self->baseZ = tmp.z;
    }
}

// 0x1415e4bb0 (116B) - sub_1415E4BB0
extern "C" void sub_1415E4BB0() {
    void* L = sub_14095DB00();
    const auto* names = reinterpret_cast<const char* const*>(&g_va_142BADB90);
    for (u32 i = 1; i <= 0x41A; ++i) {
        sub_14058FB00(L, static_cast<i32>(i));
        sub_14058FAB0(L, "LE_GAME_%s", names[(i - 1) * 3]);
        sub_14058F380(L, -2);
        sub_14058FFB0(L, -10002);
    }
}

// 0x141f89fd0 (115B) - sub_141F89FD0
extern "C" void sub_141F89FD0(u8* self) {
    struct DtorObj {
        void** vtableMain;
        void** vtableSub;
        u8 pad10[0x8];
        UiRefObj* refObj;
        u8 body[0x38];
        void** owned;
    };
    auto* obj = reinterpret_cast<DtorObj*>(self);
    obj->vtableMain = reinterpret_cast<void**>(&g_va_1428C1A80);
    obj->vtableSub = reinterpret_cast<void**>(&g_va_1428C1AA0);
    if (obj->owned) {
        using DtorFn = void (*)(void**, i32);
        reinterpret_cast<DtorFn>(obj->owned[0])(obj->owned, 1);
    }
    sub_1404E1350(obj->body);
    obj->vtableSub = reinterpret_cast<void**>(&g_va_142803B00);
    if (obj->refObj && _InterlockedExchangeAdd(&obj->refObj->refCount, -1) == 1) {
        using DestroyFn = void (*)(UiRefObj*);
        reinterpret_cast<DestroyFn>(obj->refObj->vtable[3])(obj->refObj);
    }
    obj->vtableMain = reinterpret_cast<void**>(&g_va_1427D4FA0);
}

// 0x1417cab20 (106B) - sub_1417CAB20
extern "C" i32 sub_1417CAB20(void* L) {
    AdjustFactionActiveLua(L, "Usage: SetFactionActive(index)", 0);
    return 0;
}

// 0x1417caab0 (106B) - sub_1417CAAB0
extern "C" i32 sub_1417CAAB0(void* L) {
    AdjustFactionActiveLua(L, "Usage: SetFactionInactive(index)", 1);
    return 0;
}

// 0x1417af580 (105B) - sub_1417AF580
extern "C" i32 sub_1417AF580(void* L) {
    ToggleQuestHeaderLua(L, "Usage: ExpandQuestHeader(index[, isAuto])", 0);
    return 0;
}

// 0x1417af510 (105B) - sub_1417AF510
extern "C" i32 sub_1417AF510(void* L) {
    ToggleQuestHeaderLua(L, "Usage: CollapseQuestHeader(index[, isAuto])", 1);
    return 0;
}

// 0x1417fe260 (103B) - sub_1417FE260
extern "C" i32 sub_1417FE260() {
    DrainUiQueue();
    return 0;
}

// 0x141803880 (101B) - sub_141803880
extern "C" void sub_141803880() {
    DrainUiQueue();
}

// 0x1417e91a0 (107B) - sub_1417E91A0
extern "C" bool sub_1417E91A0(const char* text) {
    if (!text || !*text ||
        !*reinterpret_cast<const u8*>(&g_va_142BBC560) ||
        !*reinterpret_cast<const u8*>(&g_va_142BBC563) ||
        !sub_140993AF0(reinterpret_cast<void*>(&g_va_142BBC568))) {
        return false;
    }
    if (sub_14167A450()) {
        sub_1415D8E00(0x393);
    }
    sub_1417E8EF0(sub_141268AF0(), text, 1);
    return true;
}

// 0x1417e90b0 (107B) - sub_1417E90B0
extern "C" bool sub_1417E90B0(const char* text) {
    if (!text || !*text ||
        !*reinterpret_cast<const u8*>(&g_va_142BBC560) ||
        !*reinterpret_cast<const u8*>(&g_va_142BBC562) ||
        !sub_140993AF0(reinterpret_cast<void*>(&g_va_142BBC568))) {
        return false;
    }
    if (sub_14167A450()) {
        sub_1415D8E00(0x394);
    }
    sub_1417E8EF0(sub_141268AF0(), text, 0);
    return true;
}

// 0x141fce840 (107B) - sub_141FCE840
extern "C" void sub_141FCE840(SslPairPtrs* self) {
    ReleaseSslPtr(self->ptrB);
    ReleaseSslPtr(self->ptrA);
}

// 0x141fcde50 (106B) - sub_141FCDE50
extern "C" void sub_141FCDE50(SslPairSmall* self) {
    sub_141FD6510(self);
    ReleaseSslPtr(self->ptrB);
    ReleaseSslPtr(self->ptrA);
}

// 0x141fdb150 (107B) - sub_141FDB150
extern "C" void sub_141FDB150(SslClearObj* self) {
    auto* root = *reinterpret_cast<SslRootCtx**>(&g_va_14329D1A8);
    if (self->active) {
        if (root->onResetB) {
            root->onResetB(nullptr);
        }
        if (root->onResetA) {
            root->onResetA();
        }
        if (*reinterpret_cast<const u32*>(self) != 0x11111111U) {
            self->active = 0;
        }
    }
    self->zeroA = 0;
    self->zeroB = 0;
    self->zeroC = 0;
    self->zeroD = 0;
    self->zeroE = 0;
}

// 0x141851690 (101B) - sub_141851690
extern "C" bool sub_141851690(void* unused, const char* typeName) {
    (void)unused;
    return !sub_14050EC84(typeName, "Minimap") ||
           !sub_14050EC84(typeName, "Frame") ||
           !sub_14050EC84(typeName, "Region") ||
           !sub_14050EC84(typeName, "Object");
}

// 0x141698bc0 (105B) - sub_141698BC0
extern "C" i32 sub_141698BC0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: GetRaidProfileName(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405908A0(L, 1)) - 1;
    if (idx >= *reinterpret_cast<const u32*>(&g_va_1431A66F0)) {
        return 0;
    }
    auto** arr = *reinterpret_cast<const UiRaidProfile***>(&g_va_1431A66F8);
    if (!arr[idx]) {
        return 0;
    }
    sub_14058FC10(L, arr[idx]->name);
    return 1;
}

// 0x141679440 (105B) - sub_141679440
extern "C" i32 sub_141679440(void* L) {
    i32 found = 0;
    if (!sub_14022A910(sub_1415F45A0())) {
        u32 count = *reinterpret_cast<const u32*>(&g_va_1431A5E58);
        const u32* arr = *reinterpret_cast<const u32**>(&g_va_1431A5E60);
        for (i32 i = static_cast<i32>(count) - 1; i >= 0; --i) {
            if (arr[i] != 0) {
                found = 1;
                break;
            }
        }
    }
    sub_14058F940(L, found);
    return 1;
}

// 0x1415c76d0 (105B) - sub_1415C76D0
extern "C" i32 sub_1415C76D0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: Script_GetSchoolString(schoolMask)");
        return 0;
    }
    i32 mask = static_cast<i32>(sub_1405909C0(L, 1));
    sub_14058FC10(L, sub_140962A00(sub_1410CF150(mask), -1, 0, 0));
    return 1;
}

// 0x14181ace0 (109B) - sub_14181ACE0
extern "C" i32 sub_14181ACE0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: SelectTradeSkill(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405909C0(L, 1)) - 1;
    i32 selected = 0;
    if (idx < *reinterpret_cast<const u32*>(&g_va_1431C1E5C)) {
        auto* arr = *reinterpret_cast<const UiTradeSkillEntry**>(&g_va_1431C1EB0);
        i32 val = arr[idx].skillId;
        if (val > 0) {
            selected = val;
        }
    }
    *reinterpret_cast<i32*>(&g_va_1431C1E54) = selected;
    return 0;
}

// 0x1417d3b00 (104B) - sub_1417D3B00
extern "C" i32 sub_1417D3B00(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: UnstablePet(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(sub_1405909C0(L, 1)) - 1;
    if (idx < *reinterpret_cast<const u32*>(&g_va_1431B9500)) {
        auto* arr = reinterpret_cast<const PetIdEntry*>(&g_va_1431B9510);
        using UnstableFn = void (*)(u32);
        reinterpret_cast<UnstableFn>(&g_va_1417D4CA0)(arr[idx].petId);
    }
    return 0;
}

// 0x14177ad00 (108B) - sub_14177AD00
extern "C" i32 sub_14177AD00(void* L) {
    void* item = sub_141484770(
        reinterpret_cast<const Guid16*>(&g_va_1431B6378),
        2,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ItemSocketInfo.cpp",
        0x11E);
    sub_14058F940(L, (item && sub_1413301C0(item) && !sub_1413302F0(item)) ? 1 : 0);
    return 1;
}

// 0x14177a2f0 (102B) - sub_14177A2F0
extern "C" i32 sub_14177A2F0(void* L) {
    Guid16 guid = *reinterpret_cast<const Guid16*>(&g_va_1431B6378);
    void* item = sub_141484770(
        &guid,
        2,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ItemSocketInfo.cpp",
        0x1A5);
    i32 count = item ? sub_14132CB30(item) : 0;
    sub_14058FBF0(L, static_cast<double>(count));
    return 1;
}

// 0x1416ccf70 (112B) - sub_1416CCF70
extern "C" i32 sub_1416CCF70(void* L) {
    i32 res = 0;
    if (sub_141919760(1)) {
        void* handle = nullptr;
        auto* rec = static_cast<UiRecOffset10*>(sub_1408638B0(
            reinterpret_cast<void*>(&g_va_142CED4C0),
            *reinterpret_cast<const u32*>(&g_va_1431AD0B4),
            0,
            &handle));
        if (rec && sub_14167E530(rec->payload) == 4) {
            res = 1;
        }
    }
    sub_14058F940(L, res);
    return 1;
}

// 0x1416cc8f0 (102B) - sub_1416CC8F0
extern "C" i32 sub_1416CC8F0(void* L) {
    void* handle = nullptr;
    auto* rec = static_cast<UiRecOffset18*>(sub_1408638B0(
        reinterpret_cast<void*>(&g_va_142D16350),
        *reinterpret_cast<const u32*>(&g_va_1431AD128),
        0,
        &handle));
    double val = rec ? static_cast<double>(sub_1416D3150(rec->payload))
                     : *reinterpret_cast<const double*>(&g_va_1425E7F90);
    sub_14058FBF0(L, val);
    return 1;
}

// 0x1416ad200 (103B) - sub_1416AD200
extern "C" i32 sub_1416AD200(void* L) {
    void* ptr = nullptr;
    if (sub_14058F500(L, 1)) {
        u32 idx = static_cast<u32>(sub_1405908A0(L, 1)) - 1;
        if (idx <= 1) {
            ptr = reinterpret_cast<void**>(&g_va_1431A6B98)[idx];
        } else {
            ptr = *reinterpret_cast<void**>(&g_va_1431A6BA0);
            if (!ptr) ptr = *reinterpret_cast<void**>(&g_va_1431A6B98);
        }
    } else {
        ptr = *reinterpret_cast<void**>(&g_va_1431A6BA0);
        if (!ptr) ptr = *reinterpret_cast<void**>(&g_va_1431A6B98);
    }
    sub_14058F940(L, ptr != nullptr);
    return 1;
}

// 0x14178cd80 (105B) - sub_14178CD80
extern "C" void sub_14178CD80(const char* str) {
    struct Msg {
        u8 head[0x20];
        u8 flag;
        u8 pad[0xF];
    } msg{};
    sub_140A59F40(msg.head);
    msg.flag = (str && ParseIntAutoBase(str) != 0) ? 1 : 0;
    sub_1402BCD10(msg.head);
}

// 0x1418175d0 (101B) - sub_1418175D0
extern "C" void sub_1418175D0() {
    auto* cur = reinterpret_cast<Guid16*>(&g_va_1431C15F0);
    auto* end = reinterpret_cast<Guid16*>(&g_va_1431C1680);
    for (; cur != end; ++cur) {
        if ((cur->hi >> 58) && !sub_141484770(
                cur,
                2,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ScrappingMachineUI.cpp",
                0x147)) {
            cur->lo = 0;
            cur->hi = 0;
        }
    }
}

// 0x1415cab80 (103B) - sub_1415CAB80
extern "C" i32 sub_1415CAB80(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: CancelPendingEquip(index)");
        return 0;
    }
    void* player = sub_141268AF0();
    if (player) {
        sub_141266150(player, sub_1405908A0(L, 1), 0);
    }
    return 0;
}

// 0x141fc52b0 (100B) - sub_141FC52B0
extern "C" void* sub_141FC52B0(u64 count) {
    static const char* const kTag = ".?AV?$Closer@PEBU_CERT_CONTEXT@@@cssl@@";
    u32 hash = 0x811C9DC5U;
    for (const char* p = kTag; *p; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193U;
    }
    return sub_14020B0A0(count * 8, hash, kTag, -6, 0);
}

// 0x141717af0 (102B) - sub_141717AF0
extern "C" void sub_141717AF0(UiSlotPool* self) {
    if (self->singleObj) {
        sub_14131A730(self->singleObj, 1, 0);
        sub_141317C30(self->singleObj);
        self->singleObj = nullptr;
    }
    if (self->listObj) {
        sub_141317DF0(self->listObj);
        sub_141310C70(self->listObj);
        self->listObj = nullptr;
    }
}

// 0x1416b5420 (102B) - sub_1416B5420
extern "C" bool sub_1416B5420(const UiGuidList* self, const Guid16* guid) {
    if (!(guid->hi >> 58)) {
        return false;
    }
    for (u32 i = 0; i < self->count; ++i) {
        const auto* slot = (i < 4) ? self->slots[i] : nullptr;
        if (slot->guid.lo == guid->lo && slot->guid.hi == guid->hi) {
            return true;
        }
    }
    return false;
}

// 0x14171d770 (103B) - sub_14171D770
extern "C" void sub_14171D770(ArticleHost* self) {
    void* doc = sub_1401FE590(self->source);
    if (!doc) {
        self->count = 0;
        return;
    }
    auto* arr = static_cast<UiArrHead10*>(sub_140981A90(doc, "ArticleHeaders"));
    if (!arr) {
        self->count = 0;
        return;
    }
    self->cursor = 0;
    ArticleListNode* cur = arr->head;
    self->head = cur;
    i32 cnt = 0;
    while (cur) {
        ++cnt;
        cur = cur->next;
    }
    self->count = cnt;
}

// 0x1415dded0 (102B) - sub_1415DDED0
extern "C" void sub_1415DDED0(const Guid16* guid, UiOptFloat* out) {
    void* unit = sub_141484770(
        guid,
        8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp",
        0x3725);
    if (unit && sub_1415D5CC0(guid)) {
        out->val = sub_1413FF4C0(unit);
        out->valid = 1;
    }
}

// 0x1416e1270 (102B) - sub_1416E1270
extern "C" UiOptI32* sub_1416E1270(UiOptI32* out, void* a, i32 b) {
    if (sub_141268AF0()) {
        i32 val = sub_141244CA0(a, b, 1);
        if (val > 0) {
            out->valid = 1;
            out->val = val;
            return out;
        }
    }
    out->valid = 0;
    return out;
}

// 0x141897430 (102B) - sub_141897430
extern "C" void sub_141897430() {
    auto* g = reinterpret_cast<Guid16*>(&g_va_1431EFA78);
    if (!(g->hi >> 58)) {
        return;
    }
    sub_1415F2E00(g, 1);
    Guid16 zero{};
    *reinterpret_cast<Guid16*>(&g_va_1431EFA88) = zero;
    *g = zero;
    *reinterpret_cast<u8*>(&g_va_1431EE524) = 0;
    sub_141094BE0();
}

// 0x141896a80 (102B) - sub_141896A80
extern "C" void sub_141896A80(void* unusedA, void* unusedB, void** pRef, const i32* pCode) {
    (void)unusedA;
    (void)unusedB;
    void* obj = *pRef;
    if (obj) {
        sub_1407E4C60(obj);
    }
    if (*pCode >= 2) {
        auto* pendingA = reinterpret_cast<i32*>(&g_va_1431EE738);
        if (*pendingA == 0 || --(*pendingA) == 0) {
            if (*reinterpret_cast<const i32*>(&g_va_1431EE73C) == 0 &&
                *reinterpret_cast<const i32*>(&g_va_1431EE718) <= 0) {
                sub_14189E1F0();
            }
        }
    }
    if (obj) {
        sub_1407E4E60(obj);
    }
}

// 0x141869980 (102B) - sub_141869980
extern "C" bool sub_141869980(i32 mode, i32 cap) {
    auto* player = static_cast<GuildBankUnit*>(sub_141268AF0());
    if (!player) {
        return false;
    }
    i32 level = player->desc->level;
    i32 base;
    i32 delta;
    if (mode == -1) {
        base = (cap < level) ? cap : level;
        delta = 5;
    } else {
        base = mode;
        delta = sub_1412CEAC0(level, cap);
    }
    return (delta + base) < level;
}

// 0x1417ce150 (102B) - sub_1417CE150
extern "C" bool sub_1417CE150(u32 idx, u32 targetId) {
    if (targetId == 0xFFFFFFFFU) {
        return false;
    }
    auto** table = reinterpret_cast<FactionLinkEntry**>(&g_va_1431B8E70);
    while (targetId != 0 && idx < 0xC8) {
        FactionLinkEntry* entry = table[idx];
        if (!entry) {
            return false;
        }
        i32 parent = entry->parentId;
        if (static_cast<u32>(parent) == targetId) {
            return true;
        }
        if (static_cast<u32>(parent + 1) <= 1) {
            return false;
        }
        idx = static_cast<u32>(sub_1417CDC30(entry));
    }
    return false;
}

// 0x1417734c0 (102B) - sub_1417734C0
extern "C" void sub_1417734C0(const char** pLink, void* out) {
    const char* found = nullptr;
    for (const char* p = *pLink; *p; ++p) {
        if (p[0] == 'c' && p[1] == 'u' && p[2] == 'r' && p[3] == 'r' && p[4] == 'e' &&
            p[5] == 'n' && p[6] == 'c' && p[7] == 'y' && p[8] == ':') {
            found = p;
            break;
        }
    }
    u32 id = found ? static_cast<u32>(ParseIntAutoBase(found + 9)) : 0;
    sub_141773530(id, out);
}

// 0x1416e5cd0 (102B) - sub_1416E5CD0
extern "C" i32 sub_1416E5CD0() {
    if (!*reinterpret_cast<const u8*>(&g_va_1431AE010)) {
        return -1;
    }
    u32 idx = *reinterpret_cast<const u32*>(&g_va_1431AE034);
    u32 count = *reinterpret_cast<const u32*>(&g_va_1431AE038);
    u32 id = 0;
    if (idx < count) {
        auto* slots = reinterpret_cast<const UiTabSlot*>(&g_va_1431AE0E0);
        id = slots[idx].tabId;
    }
    void* handle = nullptr;
    auto* rec = static_cast<UiRecOffsetC*>(
        sub_1408638B0(reinterpret_cast<void*>(&g_va_142CC9790), id, 0, &handle));
    return rec ? sub_140711490(rec->payload) : -1;
}

// 0x1417f9fb0 (102B) - sub_1417F9FB0
extern "C" bool sub_1417F9FB0(const char** pStr, u32* outVal) {
    const char* p = *pStr;
    u32 val = 0;
    bool any = false;
    while (*p) {
        u8 ch = static_cast<u8>(*p);
        if (ch < '0' || ch > '9') {
            break;
        }
        ++p;
        *pStr = p;
        val = val * 10 + (ch - '0');
        any = true;
    }
    if (!any) {
        return false;
    }
    *outVal = val;
    return true;
}

} // namespace
