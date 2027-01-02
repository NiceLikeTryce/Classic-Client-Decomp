#include "wow/ui.h"
#include <cstdint>
#include <intrin.h>

namespace {

using wow::i32;
using i64 = int64_t;
using wow::u32;
using wow::u64;
using wow::u8;

struct Db2IterState {
    i32 curId;              // +0x00
    u8 pad4[0x201C];
    void* table2020;        // +0x2020
    u8 pad2028[0x8];
    u8 flag2030;            // +0x2030
};

struct SchannelBufDesc {
    u32 ulVersion;
    u32 cBuffers;
    void* pBuffers;
};

struct SchannelSecBuf {
    u32 cbBuffer;
    u32 BufferType;
    void* pvBuffer;
};

struct SchannelConn {
    u8 pad0[0x50];
    u8 ctx50[0x10];         // +0x50
    u32 hdrSize60;          // +0x60
    u32 trlSize64;          // +0x64
};

struct QuestCacheNode {
    QuestCacheNode* next;   // +0x00
    i32 key;                // +0x08
    u32 padC;
    u8 entry[0x2FA0];       // +0x10
};

struct QuestCacheMap {
    u64 bucketMask;         // +0x00 (actually cap, mask = cap - 1)
    QuestCacheNode** buckets; // +0x08
    u64 pad10;
    u64 pad18;
    void (*requestFn)(const i32*, const void*); // +0x20
};

struct QuestCacheEntry {
    u8 pad0[0x60];
    u8 flags60;             // +0x60
    u8 pad61[0x2DE3];
    i32 val2E44;            // +0x2E44
    u8 pad2E48[0x110];
    i32 id2F58;             // +0x2F58
    u8 pad2F5C[0x34];
    u32 status2F90;         // +0x2F90
};

struct AchCacheEntry {
    u8 pad0[0xFAD];
    u8 flagsFAD;            // +0xFAD
    u8 padFAE[2];
    i32 idFB0;              // +0xFB0
    u8 padFB4[0x34];
    u32 statusFE8;          // +0xFE8
};

struct StreamBuf {
    void** vtable;          // +0x00
    void* inner8;           // +0x08
    u8 pad10[0x58];
    u8* rxBase68;           // +0x68
    u64 rxSize70;           // +0x70
    u8 pad78[8];
    u64 rxPos80;            // +0x80
    u8 pad88[8];
    u8* txBase90;           // +0x90
    u8 pad98[0x10];
    u64 txSizeA8;           // +0xA8
    u64 txPosB0;            // +0xB0
};

struct UiSlot40 {
    u64 tagged;
};

struct UiSlotOwner {
    u8 pad0[0x1D8];
    UiSlot40 slot;          // +0x1D8
};

struct UiSharedCtrl {
    void** vtable;
    volatile long refStrong; // +0x08
    volatile long refWeak;   // +0x0C
};

struct UiTlsObj {
    void** vtable;          // +0x00
    u8 pad8[0x18];
    UiSharedCtrl* ctrl20;   // +0x20
    u8 pad28[8];
    UiSharedCtrl* ctrl30;   // +0x30
    u8 pad38[0x18];
    void* ctx50;            // +0x50
    void* ctx58;            // +0x58
};

struct UiCertElem {
    u8 pad0[8];
    u8* certCtx;            // +0x08
};

struct UiCertArray {
    u8 pad0[0xC];
    u32 count;              // +0x0C
    UiCertElem** items;     // +0x10
};

struct UiCertChain {
    u8 pad0[0xC];
    u32 count;              // +0x0C
    UiCertArray** arrays;   // +0x10
};

struct UiCertCtx {
    u8 pad0[0x18];
    void* certInfo;         // +0x18
};

struct UiElapsedNode {
    UiElapsedNode* prev;    // +0x00
    UiElapsedNode* next;    // +0x08
    u32 id;                 // +0x10
    u32 pad14;
    u64 pad18;
    u64 timestamp;          // +0x20
};

struct UiSslNode {
    u8 pad0[8];
    void* p8;               // +0x08
    u8 pad10[0x80];
    void* p90;              // +0x90
};

struct UiSslHolder {
    u8 pad0[0x18];
    void* p18;              // +0x18
    void* p20;              // +0x20
    u8 pad28[8];
    void* p30;              // +0x30
    UiSslNode* p38;         // +0x38
};

struct UiSslCounter {
    u8 pad0[0x3B0];
    i32 activeCount;        // +0x3B0
};

struct UiVec3 {
    float x;
    float y;
    float z;
};

struct UiTtsDeque {
    void*** map;            // +0x00
    u64 mapSize;            // +0x08
    u64 start;              // +0x10
    u64 count;              // +0x18
};

struct UiCmdQueue {
    u8 pad0[0xED8];
    u8 mutex[8];            // +0xED8
    u8 queue[8];            // +0xEE0
};

struct UiPlayerDesc {
    u8 pad0[0x168];
    u32 flags168;           // +0x168
};

struct UiPlayerSub28FE8 {
    u8 pad0[0x110];
    u64 guid110[2];         // +0x110
};

struct UiPlayerMin {
    u8 pad0[0x188];
    UiPlayerDesc* desc188;  // +0x188
    u8 pad190[0x8];
    u8* sub198;             // +0x198
    u8 pad1A0[0xE800];
    u8* subE9A0;            // +0xE9A0
    u8 padE9A8[0x3508];
    u8 inv11EB0[8];         // +0x11EB0
    u8 pad11EB8[0x17128];
    u32 count28FE0;         // +0x28FE0
    u32 pad28FE4;
    UiPlayerSub28FE8* sub28FE8; // +0x28FE8
};

struct UiPlayerSub198 {
    u8 pad0[0x20];
    u8 pos20[8];            // +0x20
};

struct UiPlayerSubE9A0 {
    u8 pad0[0x738];
    u32 val738;             // +0x738
};

struct UiItemEntry {
    u8 pad0[0x8];
    u8 sub8[8];             // +0x08
};

struct UiObjScale {
    void** vtable;          // +0x00
    u8 pad8[0x18];
    u8 type20;              // +0x20
    u8 pad21[0x1A83];
    float scale1AA4;        // +0x1AA4
};

struct UiCamObj {
    void** vtable;          // +0x00
    u8 pad8[0x340];
    float fov348;           // +0x348
    float pad34C;
    float farClip350;       // +0x350
};

struct UiCertSrcInfo {
    u8 pad0[0x20];
    void* store20;          // +0x20
};

struct UiTlsSlot {
    u8 pad0[0x110];
    i32 guard110;           // +0x110
};

struct UiBucketItem {
    u64 f0;
    void* ptr8;             // +0x08
    u64 reserved10;
    i64 cap18;              // +0x18
    u8 pad20[0x20];
};

struct UiBucketVec {
    UiBucketItem* items;    // +0x00
    u64 count;              // +0x08
    u8 pad10[8];
    u8 inner18[0x208];      // +0x18
    u64 bucketCap220;       // +0x220
    u64* buckets228;        // +0x228
    u64 entryCount230;      // +0x230
    u64 iterCount238;       // +0x238
};

struct UiOptFunctor {
    u8 pad0[0x10];
    void** ptr10;           // +0x10
    u8 data18[0x18];        // +0x18
    u8 hasVal30;            // +0x30
};

struct UiOptDest {
    u8 pad0[0x18];
    u8 hasVal18;            // +0x18
};

struct UiCopyBlob {
    u8 strings[5][0x28];    // +0x00..+0xC7
    u8 vecs[4][0x18];       // +0xC8..+0x127
};

struct UiEventEntry {
    u8 payload[0x10];       // +0x00
    u64 key;                // +0x10
    u8 tag;                 // +0x18
    u8 pad19[7];
    u32 x;                  // +0x20
    u32 y;                  // +0x24
    u8 flag;                // +0x28
    u8 pad29[7];
};

struct UiEventTable {
    u8 pad0[0x60];
    UiEventEntry* entries;  // +0x60
    u64 count;              // +0x68
};

struct UiFilterCfg {
    u8 pad0[0x10];
    const u32* ops;         // +0x10
    u64 count;              // +0x18
    u8 pad20[0x30];
    const char* pattern;    // +0x50
    u8 pad58[0x20];
    u8 matcher[8];          // +0x78
};

struct UiFilterSrc {
    u32 pad0;
    i32 strId;              // +0x04
    const char* text;       // +0x08
};

struct UiFeatEntry {
    u32 id;                 // +0x00
    u8 pad4[0x2C];
};

struct UiFeatList {
    u8 pad0[0x10];
    const UiFeatEntry* entries; // +0x10
    u64 count;              // +0x18
};

struct UiFeatDetail {
    u8 pad0[0xA8];
    const u8* items;        // +0xA8
    u64 count;              // +0xB0
};

struct UiItemRef {
    u8 pad0[0x60];
    u8 flag60;              // +0x60
};

struct UiPortraitObj {
    u8 pad0[0x28];
    void** vtbl28;          // +0x28
    u8 pad30[0x2D8];
    i32 mode308;            // +0x308
    u8 pad30C[0x2E0];
    u32 portraitFlags5EC;   // +0x5EC
    u8 pad5F0[0x2AC];
    u8 flags89C;            // +0x89C
};

extern "C" {
bool sub_1417A34C0(void* rec, u8 flag); // 0x1417A34C0
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags); // 0x14020B0A0
void sub_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230
void* sub_141FC8360(); // 0x141FC8360
void sub_141FC7100(void* conn, i32 level, const char* msg); // 0x141FC7100
QuestCacheEntry* sub_1406DBEF0(QuestCacheMap* map, const i32* id); // 0x1406DBEF0
void sub_1406F1070(QuestCacheMap* map, QuestCacheNode** outNode, const i32* id); // 0x1406F1070
AchCacheEntry* sub_1406DB510(QuestCacheMap* map, const i32* id); // 0x1406DB510
i32 sub_14058F530(void* L, i32 idx); // 0x14058F530
i32 sub_14058F500(void* L, i32 idx); // 0x14058F500
void sub_140591520(void* L, const char* fmt, ...); // 0x140591520
const char* sub_140590920(void* L, int idx, std::size_t* len); // 0x140590920
double sub_1405909C0(void* L, i32 idx); // 0x1405909C0
i32 sub_1405908A0(void* L, i32 idx); // 0x1405908A0
i32 sub_140590840(void* L, i32 idx); // 0x140590840
void sub_14058FBF0(void* L, double v); // 0x14058FBF0
void sub_14058F940(void* L, i32 v); // 0x14058F940
i32 sub_14050EC84(const char* a, const char* b); // 0x14050EC84
void* sub_141268AF0(); // 0x141268AF0
void* sub_141484770(const void* guid, u32 type, const char* file, u32 line); // 0x141484770
i32 sub_14132AB10(void* item); // 0x14132AB10
i32 sub_14132E7B0(void* item); // 0x14132E7B0
i32 sub_14132BA80(void* item, u8 flag); // 0x14132BA80
void sub_141FC58D0(StreamBuf* s, void* outInfo, const u64* bufs); // 0x141FC58D0
void sub_141FC69D0(StreamBuf* s, u32 code); // 0x141FC69D0
void sub_14027D160(void* dst, const void* src); // 0x14027D160
void sub_140F89BB0(void* dst, const void* src); // 0x140F89BB0
void sub_141431680(float* outVal, void* obj); // 0x141431680
void sub_1415A1A70(void* out, float scale); // 0x1415A1A70
void sub_141FC39B0(void** pCtx); // 0x141FC39B0
void sub_141FC89C0(void* a, void* b, i32 c); // 0x141FC89C0
bool sub_14168D600(i32 id); // 0x14168D600
bool sub_140993AF0(void* g); // 0x140993AF0
void sub_14109B780(i32 err); // 0x14109B780
void sub_141517030(const char* msg, UiSlot40* dst); // 0x141517030
void* sub_1418DBC10(void* L, u8 flag); // 0x1418DBC10
void* sub_140963720(const char** outErr, void* L, i32 id, i32 argIdx, u8 b1, u8 b2); // 0x140963720
void sub_14171FA20(void* obj, void* tgt); // 0x14171FA20
void sub_1404FE03C(i32* guard); // 0x1404FE03C
void sub_1404FDFDC(i32* guard); // 0x1404FDFDC
u64 sub_1402B8BB0(); // 0x1402B8BB0
void sub_14109C320(i32 id); // 0x14109C320
bool sub_1415F3E60(const void* guid); // 0x1415F3E60
void sub_14118E340(UiVec3* out, void* a, void* b); // 0x14118E340
void sub_14109C100(u32 x, u32 y); // 0x14109C100
bool sub_14191A070(const void* data); // 0x14191A070
bool sub_141721010(void* model, u32 id, const u64* guid, i32 slot); // 0x141721010
u32 sub_1419126A0(i32 tab); // 0x1419126A0
i32 sub_141913300(i32 tab); // 0x141913300
void sub_141809210(); // 0x141809210
void sub_141099150(); // 0x141099150
i32 sub_141809480(i32 idx); // 0x141809480
void sub_1404E0D10(void* lock); // 0x1404E0D10
void sub_1404E0D40(void* lock); // 0x1404E0D40
void sub_141F99920(void* dst, void* src); // 0x141F99920
void sub_141720B60(void* model, u32 id, u8 loop); // 0x141720B60
bool sub_141938B00(void* L); // 0x141938B00
void sub_141BBA350(void* outId, u64 val); // 0x141BBA350
void* sub_141933F30(); // 0x141933F30
void* sub_14193E330(void* mgr, const void* id); // 0x14193E330
void sub_141941380(void* mgr, i32 zero, void* found); // 0x141941380
i32 sub_140863790(void* db, i32 a, i32 b); // 0x140863790
int32_t* sub_1408824F0(void* list, int32_t* outIdx); // 0x1408824F0
i32 sub_1410B4550(void* p); // 0x1410B4550
u32 sub_141244C54(void* p); // 0x141244C54
i32 sub_1416E2190(void* slot, u32 a, u32 b, u32 c); // 0x1416E2190
void sub_1417DBE30(void* inner); // 0x1417DBE30
void sub_1417DC070(UiBucketVec* self); // 0x1417DC070
i32* sub_14077FFD0(i32 id); // 0x14077FFD0
i32 sub_141672BC0(const char* text, const char* pat, void* matcher); // 0x141672BC0
u8 sub_141811550(void* p); // 0x141811550
i32 sub_1411EEA70(void* inv, u32 bag); // 0x1411EEA70
i32 sub_1411EEBD0(void* inv, u32 bag, i32 slot); // 0x1411EEBD0
uint8_t* sub_1408638B0(void* db, int32_t id, uint32_t f, void* out); // 0x1408638B0
u32 sub_141811D20(void* p); // 0x141811D20
void* sub_141933FB0(); // 0x141933FB0
UiFeatDetail* sub_141937760(void* mgr, const u32* id); // 0x141937760
UiItemRef* sub_1419378E0(void* mgr, const void* item); // 0x1419378E0
void sub_1418E21F0(void* src, UiSlot40* dst); // 0x1418E21F0
void sub_1418E9240(UiOptDest* dst, const void* src); // 0x1418E9240

extern i32 g_aucOwnerCnt_1431EFAB8; // 0x1431EFAB8
extern i32 g_aucBidderTot_1431EFAD8; // 0x1431EFAD8
extern i32 g_aucBidderCur_1431EE66C; // 0x1431EE66C
extern i32 g_aucListTot_1431EFA98; // 0x1431EFA98
extern i32 g_aucListCur_1431EE528; // 0x1431EE528
extern QuestCacheMap g_questMap_142B8E018; // 0x142B8E018
extern u32 g_questArrCnt_1431B7000; // 0x1431B7000
extern const u8 g_questArr_1431B71C0[]; // 0x1431B71C0
extern QuestCacheMap g_achMap_142B8E068; // 0x142B8E068
extern u32 g_achIdx_1431D1A04; // 0x1431D1A04
extern u32 g_achCnt_1431D1A10; // 0x1431D1A10
extern const i32* g_achIds_1431D1A18; // 0x1431D1A18
extern u8 g_achReqCtx_1431D19F0[]; // 0x1431D19F0
extern void (*g_achReqFn_142B8E088)(const i32*, void*); // 0x142B8E088
extern const u32 g_objTypeFlags_1427BD3C0[]; // 0x1427BD3C0
extern void* (*g_certEnum_1425D0160)(void*, void*, u32, u32*); // 0x1425D0160
extern i32 (*g_certAdd_1425D01E8)(void*, void*, u32, void*); // 0x1425D01E8
extern i32 (*g_certVerifyTime_1425D0178)(const u64*, void*); // 0x1425D0178
extern u8 g_twitterOn_1431EE210; // 0x1431EE210
extern u8 g_twitterSvc_142BBD2F0[]; // 0x142BBD2F0
extern void* g_twitterVtbl_14280FAE0; // 0x14280FAE0
extern i32 g_tlsIdx_142CBA4E0; // 0x142CBA4E0
extern i32 g_guard_142F343D0; // 0x142F343D0
extern i32 g_typeId_142F343CC; // 0x142F343CC
extern i32 g_typeSeq_142D20D70; // 0x142D20D70
extern void* g_vtbl_1428C4DC8; // 0x1428C4DC8
extern void* g_vtbl_1428C4D60; // 0x1428C4D60
extern UiElapsedNode* g_elapsedHead_142BB76A0; // 0x142BB76A0
extern UiSslCounter* g_sslCnt_14329D1A8; // 0x14329D1A8
extern void* g_sslHeap_14329D1B8; // 0x14329D1B8
extern void (*g_sslFree_142BDD658)(void*, void*); // 0x142BDD658
extern const float g_distMaxSq_1425E485C; // 0x1425E485C
extern const float g_twoPi_14276E440; // 0x14276E440
extern i32 g_craftMask_142BBB500; // 0x142BBB500
extern void* g_vtbl_1428C37C0; // 0x1428C37C0
extern u8 g_bnSvc_142BB9090[]; // 0x142BB9090
extern u8 g_auraDb_142CDAA60[]; // 0x142CDAA60
extern void* g_auraList_142D077E0; // 0x142D077E0
extern u8 g_spellSlotBase_1431AE050[]; // 0x1431AE050
extern void* g_spellSlotAlt_1431AE018[]; // 0x1431AE018
extern u32 g_spellSlotId_1431AE028; // 0x1431AE028
extern u8 g_fadeActive_143171E50; // 0x143171E50
extern u8 g_fadeDir_143171E51; // 0x143171E51
extern u8 g_fadeFlag2_143171E52; // 0x143171E52
extern u8 g_fadeFlag3_143171E53; // 0x143171E53
extern u32 g_fadeState_143171E54; // 0x143171E54
extern float g_fadeDur_143171E58; // 0x143171E58
extern void (*g_fadeCb_143171E60)(void*); // 0x143171E60
extern void* g_fadeCtx_143171E68; // 0x143171E68
extern u8* g_invSlot_1431C1530; // 0x1431C1530
extern u8 g_itemDb_142CDD8E0[]; // 0x142CDD8E0
extern void* g_optVtbl_14281B1D8; // 0x14281B1D8
}

static inline void freePtr(void* p, const char* file, i32 line) {
    reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(p, file, line, 0);
}

static inline void destroySlot40(UiSlot40* slot) {
    void** obj = (slot->tagged & 1u)
        ? reinterpret_cast<void**>(slot->tagged & ~1ULL)
        : reinterpret_cast<void**>(slot);
    if (!obj) {
        return;
    }
    void** vtbl = reinterpret_cast<void**>(obj[0]);
    reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(obj, 0);
    if (slot->tagged & 1u) {
        freePtr(reinterpret_cast<void*>(slot->tagged & ~1ULL), nullptr, -6);
    }
    slot->tagged = 1;
}

static inline void sslFreeWithDec(void* ptr) {
    if (!ptr) {
        return;
    }
    if (g_sslCnt_14329D1A8) {
        --g_sslCnt_14329D1A8->activeCount;
    }
    g_sslFree_142BDD658(ptr, g_sslHeap_14329D1B8);
}

static inline i32 ensureTypeId() {
    auto** tlsArr = reinterpret_cast<UiTlsSlot**>(__readgsqword(0x58));
    UiTlsSlot* tls = tlsArr[g_tlsIdx_142CBA4E0];
    if (g_guard_142F343D0 > tls->guard110) {
        sub_1404FE03C(&g_guard_142F343D0);
        if (g_guard_142F343D0 == -1) {
            g_typeId_142F343CC = ++g_typeSeq_142D20D70;
            sub_1404FDFDC(&g_guard_142F343D0);
        }
    }
    return g_typeId_142F343CC;
}

// 0x1417a1ef0 (293B) - sub_1417A1EF0
Db2IterState* sub_1417A1EF0(Db2IterState* it) {
    auto advance = [&]() {
        void** vtbl = *reinterpret_cast<void***>(it->table2020);
        reinterpret_cast<void (*)(void*, Db2IterState*)>(vtbl[7])(it->table2020, it);
    };
    advance();
    for (;;) {
        u8 buf[0x2000];
        u64 flags = 0x8000000000000400ULL;
        bool keepGoing = false;
        if (it->curId != -1) {
            void** vtbl = *reinterpret_cast<void***>(it->table2020);
            void* rec = reinterpret_cast<void* (*)(void*, Db2IterState*)>(vtbl[5])(it->table2020, it);
            if (!sub_1417A34C0(rec, it->flag2030)) {
                keepGoing = true;
            }
        }
        if ((flags & 0x8000000000000000ULL) == 0) {
            freePtr(buf, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 0xFF);
        }
        if (!keepGoing) {
            break;
        }
        advance();
    }
    return it;
}

struct UiApiHolder {
    u8 pad0[0x8];
    void** fnTbl;           // +0x08
};

// 0x141fc3b50 (253B) - sub_141FC3B50
bool sub_141FC3B50(SchannelConn* c, u64 /*a2*/, u32 len, u64 off, u64* cursor) {
    u8* base = reinterpret_cast<u8*>(*cursor + off);
    u8* payload = base + c->hdrSize60;
    sub_1404FF230(payload, nullptr, len);
    SchannelSecBuf bufs[4]{};
    bufs[0] = { c->hdrSize60, 7, base };
    bufs[1] = { len, 1, payload };
    bufs[2] = { c->trlSize64, 6, payload + len };
    SchannelBufDesc desc{ 0, 4, bufs };
    auto* api = static_cast<UiApiHolder*>(sub_141FC8360());
    auto encFn = reinterpret_cast<i32 (*)(void*, u32, SchannelBufDesc*, u32)>(api->fnTbl[0xC8 / 8]);
    if (encFn(c->ctx50, 0, &desc, 0) < 0) {
        sub_141FC7100(c, 1, "schannel encrypt message failed");
        return false;
    }
    *cursor += static_cast<u64>(bufs[0].cbBuffer + bufs[1].cbBuffer + bufs[2].cbBuffer);
    return true;
}

static inline QuestCacheEntry* findOrInsertQuest(i32 id) {
    if (g_questMap_142B8E018.buckets) {
        u64 h = static_cast<u64>(static_cast<i64>(id));
        h ^= h >> 33;
        h *= 0xff51afd7ed558ccdULL;
        h ^= h >> 33;
        h *= 0xc4ceb9fe1a85ec53ULL;
        h ^= h >> 33;
        QuestCacheNode* node = g_questMap_142B8E018.buckets[h & (g_questMap_142B8E018.bucketMask - 1)];
        while (node && node->key != id) {
            node = node->next;
        }
        if (node) {
            return reinterpret_cast<QuestCacheEntry*>(node->entry);
        }
    }
    QuestCacheEntry* e = sub_1406DBEF0(&g_questMap_142B8E018, &id);
    e->id2F58 = id;
    return e;
}

// 0x1417b9db0 (248B) - sub_1417B9DB0
i32 sub_1417B9DB0(i32 id) {
    if (id < 1) {
        return 0;
    }
    QuestCacheEntry* e = findOrInsertQuest(id);
    if (e->status2F90 & 1u) {
        return e->val2E44;
    }
    if ((e->status2F90 & 2u) == 0) {
        u64 dummy[2]{ 0, 0 };
        g_questMap_142B8E018.requestFn(&id, dummy);
        e->status2F90 |= 2u;
    }
    return 0;
}

// 0x1418863c0 (243B) - sub_1418863C0
i32 sub_1418863C0(void* L) {
    if (!sub_14058F530(L, 1)) {
        sub_140591520(L, "Usage: GetNumAuctionItems(\"type\")");
        return 0;
    }
    const char* type = sub_140590920(L, 1, nullptr);
    i32 total = 0;
    if (sub_14050EC84(type, "owner") == 0) {
        sub_14058FBF0(L, static_cast<double>(g_aucOwnerCnt_1431EFAB8));
        total = g_aucOwnerCnt_1431EFAB8;
        sub_14058FBF0(L, static_cast<double>(total));
    } else if (sub_14050EC84(type, "bidder") == 0) {
        sub_14058FBF0(L, static_cast<double>(g_aucBidderTot_1431EFAD8));
        total = g_aucBidderCur_1431EE66C;
        sub_14058FBF0(L, static_cast<double>(total));
    } else if (sub_14050EC84(type, "list") == 0) {
        sub_14058FBF0(L, static_cast<double>(g_aucListTot_1431EFA98));
        total = g_aucListCur_1431EE528;
        sub_14058FBF0(L, static_cast<double>(total));
    }
    return 2;
}

// 0x141765380 (236B) - sub_141765380
i32 sub_141765380() {
    auto* player = static_cast<UiPlayerMin*>(sub_141268AF0());
    if (!player) {
        return 0;
    }
    if (player->desc188->flags168 & 0x400u) {
        return 0;
    }
    u64 guid[2]{ 0, 0 };
    if (player->count28FE0 > 0x11u) {
        guid[0] = player->sub28FE8->guid110[0];
        guid[1] = player->sub28FE8->guid110[1];
    }
    void* item = sub_141484770(guid, 2, "", 0x79D);
    if (!item || sub_14132AB10(item) != 2) {
        return 0;
    }
    const i32 k = sub_14132E7B0(item);
    if (k == 2 || k == 3 || k == 0x12 || k == 0x13) {
        return sub_14132BA80(item, 1);
    }
    return 0;
}

// 0x141fc57e0 (225B) - sub_141FC57E0
void sub_141FC57E0(StreamBuf* s) {
    u64 bufs[4]{
        reinterpret_cast<u64>(s->txBase90 + s->txPosB0),
        s->txSizeA8 - s->txPosB0,
        reinterpret_cast<u64>(s->rxBase68 + s->rxPos80),
        s->rxSize70 - s->rxPos80
    };
    struct StepOut {
        u64 txAdv;
        u64 rxAdv;
        u8 hasErr;
        u8 pad[3];
        u32 errCode;
    } out{};
    sub_141FC58D0(s, &out, bufs);
    s->txPosB0 += out.txAdv;
    s->rxPos80 += out.rxAdv;
    void** vtbl = *reinterpret_cast<void***>(s->inner8);
    if (!reinterpret_cast<bool (*)(void*)>(vtbl[0x58 / 8])(s->inner8)) {
        sub_1404FF230(s->txBase90, s->txBase90 + s->txPosB0, s->txSizeA8 - s->txPosB0);
        s->txSizeA8 -= s->txPosB0;
        s->txPosB0 = 0;
    }
    if (out.hasErr) {
        sub_141FC69D0(s, out.errCode);
    }
}

// 0x141fa6010 (225B) - sub_141FA6010
UiCopyBlob* sub_141FA6010(UiCopyBlob* dst, const UiCopyBlob* src) {
    for (i32 i = 0; i < 5; ++i) {
        sub_14027D160(dst->strings[i], src->strings[i]);
    }
    for (i32 i = 0; i < 4; ++i) {
        u64* v = reinterpret_cast<u64*>(dst->vecs[i]);
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
        sub_140F89BB0(dst->vecs[i], src->vecs[i]);
    }
    return dst;
}

// 0x1417c6390 (224B) - sub_1417C6390
i32 sub_1417C6390(u32 idx) {
    if (idx >= g_questArrCnt_1431B7000) {
        return 0;
    }
    const i32* idPtr = reinterpret_cast<const i32*>(g_questArr_1431B71C0 + static_cast<size_t>(idx) * 12);
    if (idPtr[2] & 1) {
        return 0;
    }
    if (*idPtr < 1) {
        return 0;
    }
    QuestCacheNode* node = nullptr;
    sub_1406F1070(&g_questMap_142B8E018, &node, idPtr);
    QuestCacheEntry* e = nullptr;
    if (node) {
        e = reinterpret_cast<QuestCacheEntry*>(node->entry);
    } else {
        e = sub_1406DBEF0(&g_questMap_142B8E018, idPtr);
        e->id2F58 = *idPtr;
    }
    if (e->status2F90 & 1u) {
        return (e->flags60 & 2u) ? 1 : 0;
    }
    if ((e->status2F90 & 2u) == 0) {
        u64 dummy[2]{ 0, 0 };
        g_questMap_142B8E018.requestFn(idPtr, dummy);
        e->status2F90 |= 2u;
    }
    return 0;
}

// 0x14195f460 (223B) - sub_14195F460
float* sub_14195F460(u8* cam, float* out) {
    auto* obj = static_cast<UiObjScale*>(sub_141484770(cam + 0xB0, 1,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp", 0x19C4));
    if (!obj) {
        out[0] = 1.0f; out[1] = 0.0f; out[2] = 0.0f;
        out[3] = 0.0f; out[4] = 1.0f; out[5] = 0.0f;
        out[6] = 0.0f; out[7] = 0.0f; out[8] = 1.0f;
        return out;
    }
    float scale = 1.0f;
    if ((g_objTypeFlags_1427BD3C0[obj->type20] >> 3) & 1u) {
        void* guid = reinterpret_cast<void* (*)(void*)>(obj->vtable[0x210 / 8])(obj);
        void* target = sub_141484770(guid, 1,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp", 0x19CC);
        scale = obj->scale1AA4;
        sub_141431680(&scale, target);
    } else {
        scale = reinterpret_cast<float (*)(void*)>(obj->vtable[0x1D0 / 8])(obj);
    }
    sub_1415A1A70(out, scale);
    return out;
}

// 0x141f81e10 (220B) - sub_141F81E10
void sub_141F81E10(UiSlotOwner* owner, UiSlot40* src) {
    UiSlot40* dst = &owner->slot;
    if (src == dst) {
        return;
    }
    destroySlot40(dst);
    void** srcObj = (src->tagged & 1u)
        ? reinterpret_cast<void**>(src->tagged & ~1ULL)
        : reinterpret_cast<void**>(src);
    if (!srcObj) {
        return;
    }
    struct SlotInfo {
        u64 size;
        u64 align;
        u8 flag;
    } info{};
    void** vtbl = reinterpret_cast<void**>(srcObj[0]);
    reinterpret_cast<void (*)(void*, SlotInfo*)>(vtbl[2])(srcObj, &info);
    void* mem = nullptr;
    if (info.flag && info.size <= 0x28 && info.align <= 8) {
        mem = dst;
    } else {
        mem = sub_14020B0A0(static_cast<i32>(info.size), 0xB, nullptr, 0, -6, 0);
        if (mem != dst) {
            dst->tagged = reinterpret_cast<u64>(mem) | 1ULL;
        }
    }
    reinterpret_cast<void (*)(void*, void*)>(vtbl[4])(srcObj, mem);
}

// 0x141fc7bd0 (220B) - sub_141FC7BD0
bool sub_141FC7BD0(u8*** self, void* dstStore, UiCertSrcInfo* srcInfo) {
    u32 dummy = 0;
    void* srcStore = srcInfo->store20;
    void* cert = g_certEnum_1425D0160(srcStore, srcInfo, 0, &dummy);
    while (cert) {
        void* hold = cert;
        if (!g_certAdd_1425D01E8(dstStore, cert, 3, nullptr)) {
            void* logger = **self;
            if (logger) {
                void** vtbl = *reinterpret_cast<void***>(logger);
                reinterpret_cast<void (*)(void*, i32, const char*, u64, u64)>(vtbl[1])(
                    logger, 1, "AddServerCertificatesToCertStore: Cannot add certificate", 0, 0);
            }
            if (hold) {
                sub_141FC39B0(&hold);
            }
            return false;
        }
        dummy = 0;
        cert = g_certEnum_1425D0160(srcStore, cert, 0, &dummy);
        if (hold) {
            sub_141FC39B0(&hold);
        }
    }
    return true;
}

// 0x14186beb0 (217B) - sub_14186BEB0
i32 sub_14186BEB0(void* L) {
    if (!g_twitterOn_1431EE210 || !sub_14168D600(0x25)) {
        return 0;
    }
    if (!sub_140993AF0(g_twitterSvc_142BBD2F0)) {
        sub_14109B780(2);
        return 0;
    }
    if (!sub_14058F530(L, 1)) {
        sub_140591520(L, "Usage: TwitterPostMessage(message[, itemID, usedCustomText])");
        return 0;
    }
    UiSlot40 slot{ reinterpret_cast<u64>(&g_twitterVtbl_14280FAE0) };
    const char* msg = sub_140590920(L, 1, nullptr);
    sub_141517030(msg, &slot);
    destroySlot40(&slot);
    return 0;
}

// 0x1418db740 (216B) - sub_1418DB740
i32 sub_1418DB740(void* L) {
    void* obj = sub_1418DBC10(L, 0);
    const char* err = nullptr;
    void* tgt = sub_140963720(&err, L, ensureTypeId(), 2, 0, 0);
    if (err) {
        sub_140591520(L, err);
        tgt = nullptr;
    }
    sub_14171FA20(obj, tgt);
    return 0;
}

static inline void releaseSharedCtrl(UiSharedCtrl* ctrl) {
    if (!ctrl) {
        return;
    }
    if (_InterlockedExchangeAdd(&ctrl->refStrong, -1) == 1) {
        reinterpret_cast<void (*)(UiSharedCtrl*)>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->refWeak, -1) == 1) {
            reinterpret_cast<void (*)(UiSharedCtrl*)>(ctrl->vtable[3])(ctrl);
        }
    }
}

// 0x141fc2d80 (213B) - sub_141FC2D80
void sub_141FC2D80(UiTlsObj* self) {
    self->vtable = &g_vtbl_1428C4DC8;
    if (self->ctx50 || self->ctx58) {
        auto* api = static_cast<UiApiHolder*>(sub_141FC8360());
        reinterpret_cast<void (*)(void*)>(api->fnTbl[0x48 / 8])(&self->ctx50);
    }
    auto* api = static_cast<UiApiHolder*>(sub_141FC8360());
    reinterpret_cast<void (*)(void*)>(api->fnTbl[0x20 / 8])(&self->ctrl30);
    releaseSharedCtrl(self->ctrl30);
    self->vtable = &g_vtbl_1428C4D60;
    releaseSharedCtrl(self->ctrl20);
}

// 0x141fc7d50 (212B) - sub_141FC7D50
bool sub_141FC7D50(void* ctx, const UiCertChain* chain, const i64* nowSec) {
    if (!nowSec || chain->count == 0) {
        return true;
    }
    const i64 ftSec = (*nowSec / 1000000000LL) + 11644473600LL;
    const u64 fileTime = static_cast<u64>(ftSec * 10000000LL);
    const UiCertArray* arr = chain->arrays[0];
    for (u32 i = 0; i < arr->count; ++i) {
        UiCertCtx* cert = reinterpret_cast<UiCertCtx*>(arr->items[i]->certCtx);
        if (g_certVerifyTime_1425D0178(&fileTime, cert->certInfo) != 0) {
            sub_141FC89C0(ctx, cert, 2);
            return false;
        }
    }
    return true;
}

// 0x141848f70 (206B) - sub_141848F70
bool sub_141848F70() {
    if (g_achIdx_1431D1A04 >= g_achCnt_1431D1A10) {
        return false;
    }
    const i32* idPtr = g_achIds_1431D1A18 + g_achIdx_1431D1A04;
    if (*idPtr < 1) {
        return false;
    }
    QuestCacheNode* node = nullptr;
    sub_1406F1070(&g_achMap_142B8E068, &node, idPtr);
    AchCacheEntry* e = nullptr;
    if (node) {
        e = reinterpret_cast<AchCacheEntry*>(node->entry);
    } else {
        e = sub_1406DB510(&g_achMap_142B8E068, idPtr);
        e->idFB0 = *idPtr;
    }
    if (e->statusFE8 & 1u) {
        return ((e->flagsFAD >> 1) & 1u) != 0;
    }
    if ((e->statusFE8 & 2u) == 0) {
        g_achReqFn_142B8E088(idPtr, g_achReqCtx_1431D19F0);
        e->statusFE8 |= 2u;
    }
    return false;
}

// 0x1416c7030 (204B) - sub_1416C7030
void sub_1416C7030(i32 id, bool reset) {
    UiElapsedNode* cur = g_elapsedHead_142BB76A0;
    if ((reinterpret_cast<u64>(cur) & 1u) != 0) {
        cur = nullptr;
    }
    while (cur && (reinterpret_cast<u64>(cur) & 1u) == 0) {
        UiElapsedNode* next = cur->next;
        if (cur->id == static_cast<u32>(id)) {
            if (reset) {
                cur->timestamp = sub_1402B8BB0();
            } else {
                if (cur->prev) {
                    UiElapsedNode** nextPtr = nullptr;
                    if (next && (reinterpret_cast<u64>(next) & 1u) == 0) {
                        const i32 delta = static_cast<i32>(reinterpret_cast<u64>(cur)) - static_cast<i32>(reinterpret_cast<u64>(cur->prev->next));
                        nextPtr = reinterpret_cast<UiElapsedNode**>(reinterpret_cast<u8*>(next) + delta);
                    } else {
                        nextPtr = reinterpret_cast<UiElapsedNode**>(reinterpret_cast<u64>(next) & ~1ULL);
                    }
                    *nextPtr = cur->prev;
                    cur->prev->next = next;
                    cur->prev = nullptr;
                    cur->next = nullptr;
                }
                freePtr(cur, ".?AV?$TSList@UELAPSEDTIME@@V?$TSGetLink@UELAPSEDTIME@@@@$07@@", -2);
            }
            break;
        }
        cur = next;
    }
    sub_14109C320(id);
}

// 0x141fce6e0 (204B) - sub_141FCE6E0
void sub_141FCE6E0(UiSslHolder* h) {
    if (UiSslNode* n = h->p38) {
        sslFreeWithDec(n->p90);
        sslFreeWithDec(n->p8);
        sslFreeWithDec(n);
    }
    h->p38 = nullptr;
    h->p20 = nullptr;
    h->p18 = nullptr;
    sslFreeWithDec(h->p30);
}

// 0x1415d5ab0 (204B) - sub_1415D5AB0
bool sub_1415D5AB0(const void* guid) {
    auto* player = static_cast<UiPlayerMin*>(sub_141268AF0());
    if (!player || !sub_1415F3E60(guid)) {
        return false;
    }
    void* obj = sub_141484770(guid, 0x10,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp", 0x3DFE);
    UiVec3 tmp{};
    void** vtbl = *reinterpret_cast<void***>(obj);
    const UiVec3* p = reinterpret_cast<const UiVec3* (*)(void*, UiVec3*)>(vtbl[0x1C0 / 8])(obj, &tmp);
    UiVec3 out{};
    auto* sub = reinterpret_cast<UiPlayerSub198*>(player->sub198);
    sub_14118E340(&out, sub->pos20, nullptr);
    const float dx = out.x - p->x;
    const float dy = out.y - p->y;
    const float dz = out.z - p->z;
    return (dx * dx + dy * dy + dz * dz) <= g_distMaxSq_1425E485C;
}

// 0x1418e5b40 (202B) - sub_1418E5B40
void sub_1418E5B40(UiEventTable* tbl, const u8* match, const u8* payload, UiSlot40* cb) {
    const bool flag = sub_14191A070(payload);
    const u64 wantKey = *reinterpret_cast<const u64*>(match);
    const u8 wantTag = match[8];
    for (u64 i = 0; i < tbl->count; ++i) {
        UiEventEntry& e = tbl->entries[i];
        if (e.key != wantKey || e.tag != wantTag) {
            continue;
        }
        for (i32 k = 0; k < 16; ++k) {
            e.payload[k] = payload[k];
        }
        e.flag = flag ? 1 : 0;
        sub_14109C100(e.x, e.y);
        void** obj = (cb->tagged & 1u)
            ? reinterpret_cast<void**>(cb->tagged & ~1ULL)
            : reinterpret_cast<void**>(cb);
        u32 x = e.x;
        u32 y = e.y;
        void** vtbl = reinterpret_cast<void**>(obj[0]);
        reinterpret_cast<void (*)(void*, u32*, u32*)>(vtbl[1])(obj, &x, &y);
    }
}

// 0x1418f67e0 (171B) - sub_1418F67E0
void sub_1418F67E0(UiTtsDeque* dq) {
    const u64 end = dq->start + dq->count;
    for (u64 i = dq->start; i < end; ++i) {
        void** block = dq->map[(i >> 3) & (dq->mapSize - 1)];
        void* obj = block[(i & 7) * 3];
        if (obj) {
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void (*)(void*)>(vtbl[2])(obj);
        }
    }
    for (u64 i = 0; i < dq->mapSize; ++i) {
        freePtr(dq->map[i], ".?AUWinTtsVoice@@", -6);
    }
    freePtr(dq->map, ".PEAUWinTtsVoice@@", -6);
}

// 0x1418da940 (179B) - sub_1418DA940
i32 sub_1418DA940(void* L) {
    auto* obj = static_cast<UiCamObj*>(sub_1418DBC10(L, 0));
    if (!sub_14058F500(L, 2)) {
        const char* name = reinterpret_cast<const char* (*)(void*)>(obj->vtable[1])(obj);
        sub_140591520(L, "Usage: %s:SetCameraFieldOfView(radians)", name ? name : "<unnamed>");
        return 0;
    }
    float v = static_cast<float>(sub_1405909C0(L, 2));
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v > g_twoPi_14276E440) {
        v = 6.28318548f;
    }
    obj->fov348 = v;
    return 0;
}

// 0x1418dab10 (166B) - sub_1418DAB10
i32 sub_1418DAB10(void* L) {
    auto* obj = static_cast<UiCamObj*>(sub_1418DBC10(L, 0));
    if (!sub_14058F500(L, 2)) {
        const char* name = reinterpret_cast<const char* (*)(void*)>(obj->vtable[1])(obj);
        sub_140591520(L, "Usage: %s:SetCameraFarClip(value)", name ? name : "<unnamed>");
        return 0;
    }
    float v = static_cast<float>(sub_1405909C0(L, 2));
    if (v < 0.0f) {
        v = 0.0f;
    }
    obj->farClip350 = v;
    return 0;
}

// 0x1418dcf20 (184B) - sub_1418DCF20
void* sub_1418DCF20(void* L, u8 flag) {
    const char* err = nullptr;
    void* res = sub_140963720(&err, L, ensureTypeId(), 1, flag, 0);
    if (err) {
        sub_140591520(L, err);
        return nullptr;
    }
    return res;
}

// 0x1418dbf60 (162B) - sub_1418DBF60
i32 sub_1418DBF60(void* L) {
    void* obj = sub_1418DCF20(L, 0);
    if (!sub_14058F530(L, 2)) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        const char* name = reinterpret_cast<const char* (*)(void*)>(vtbl[1])(obj);
        sub_140591520(L, "Usage: %s:SetModelByCreatureDisplayID(creatureDisplayID)", name ? name : "<unnamed>");
        return 0;
    }
    const u32 id = static_cast<u32>(sub_1405908A0(L, 2));
    const u64 guid[2]{ 0, 0 };
    const bool ok = sub_141721010(obj, id, guid, -1);
    sub_14058F940(L, ok ? 1 : 0);
    return 1;
}

// 0x14190ba90 (162B) - sub_14190BA90
i32 sub_14190BA90(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: GetGuildBankTabPermissions(tab)");
        return 0;
    }
    const i32 tab = sub_1405908A0(L, 1);
    const u32 perms = sub_1419126A0(tab - 1);
    sub_14058F940(L, perms & 1u);
    sub_14058F940(L, perms & 2u);
    sub_14058F940(L, perms & 4u);
    sub_14058FBF0(L, static_cast<double>(sub_141913300(tab - 1)));
    return 4;
}

// 0x141806c70 (160B) - sub_141806C70
i32 sub_141806C70(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: CollapseCraftSkillLine(index)");
        return 0;
    }
    const i32 idx = static_cast<i32>(sub_1405909C0(L, 1));
    if (idx - 1 < 0) {
        g_craftMask_142BBB500 = 0;
        sub_141809210();
        sub_141099150();
        return 0;
    }
    const i32 bit = sub_141809480(idx - 1);
    if (bit < 0) {
        sub_140591520(L, "Bad skill line in CollapseCraftSkillLine");
        return 0;
    }
    g_craftMask_142BBB500 &= ~(1 << bit);
    sub_141809210();
    sub_141099150();
    return 0;
}

// 0x1419efc20 (159B) - sub_1419EFC20
i32 sub_1419EFC20(void* L) {
    const char* err = nullptr;
    UiPortraitObj* obj = static_cast<UiPortraitObj*>(sub_140963720(&err, L, ensureTypeId(), 1, 0, 0));
    if (err) {
        sub_140591520(L, err);
        obj = nullptr;
    }
    if (obj->mode308 == 8 || obj->mode308 == 11 || obj->mode308 == 12) {
        reinterpret_cast<void (*)(void*)>(obj->vtbl28[0xB0 / 8])(&obj->vtbl28);
        obj->flags89C &= ~0x10u;
    } else {
        obj->flags89C |= 0x10u;
        obj->portraitFlags5EC = 0x40000000u;
    }
    return 0;
}

// 0x141fa4920 (159B) - sub_141FA4920
void sub_141FA4920(UiCmdQueue* q, u32 a, u32 b) {
    struct Cmd {
        void* vtbl;
        UiCmdQueue* self;
        u32 a;
        u32 b;
    } cmd{ &g_vtbl_1428C37C0, q, a, b };
    sub_1404E0D10(q->mutex);
    sub_141F99920(q->queue, &cmd);
    sub_1404E0D40(q->mutex);
    destroySlot40(reinterpret_cast<UiSlot40*>(&cmd));
}

// 0x1418dce60 (159B) - sub_1418DCE60
i32 sub_1418DCE60(void* L) {
    void* obj = sub_1418DCF20(L, 0);
    if (!sub_14058F500(L, 2)) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        const char* name = reinterpret_cast<const char* (*)(void*)>(vtbl[1])(obj);
        sub_140591520(L, "Usage: %s:PlayAnimationKit(id[, loop])", name ? name : "<unnamed>");
        return 0;
    }
    const u8 loop = sub_140590840(L, 3) != 0 ? 1 : 0;
    const u32 id = static_cast<u32>(sub_1405908A0(L, 2));
    sub_141720B60(obj, id, loop);
    return 0;
}

// 0x141744f10 (165B) - sub_141744F10
i32 sub_141744F10(void* L) {
    if (!sub_141938B00(L)) {
        return 0;
    }
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: BNSendFriendInviteByID(ID)");
        return 0;
    }
    if (!sub_140993AF0(g_bnSvc_142BB9090)) {
        return 0;
    }
    const u64 val = static_cast<u64>(static_cast<i64>(sub_1405909C0(L, 1)));
    u8 outId[8]{};
    sub_141BBA350(outId, val);
    if (outId[4] == 0) {
        return 0;
    }
    void* found = sub_14193E330(sub_141933F30(), outId);
    if (found) {
        sub_141941380(sub_141933F30(), 0, found);
    }
    return 0;
}

// 0x1416e4110 (164B) - sub_1416E4110
bool sub_1416E4110(i32 id, i32 mode) {
    if (mode == 0) {
        return sub_140863790(g_auraDb_142CDAA60, 1, id) > 0;
    }
    if (!g_auraList_142D077E0) {
        return false;
    }
    i32 idx = *sub_1408824F0(g_auraList_142D077E0, &mode);
    while (idx != -2) {
        void** vtbl = *reinterpret_cast<void***>(g_auraList_142D077E0);
        u8* item = reinterpret_cast<u8* (*)(void*, i32*)>(vtbl[0x58 / 8])(g_auraList_142D077E0, &idx);
        if (sub_1410B4550(item + 4) == id) {
            return true;
        }
        reinterpret_cast<void (*)(void*, i32*)>(vtbl[0x50 / 8])(g_auraList_142D077E0, &idx);
    }
    return false;
}

// 0x1416e2340 (160B) - sub_1416E2340
i32 sub_1416E2340(i32 idx, void* p, u32 a, u32 b, u32 c) {
    const u32 val = sub_141244C54(p);
    auto* player = static_cast<UiPlayerMin*>(sub_141268AF0());
    if (player) {
        auto* sub = reinterpret_cast<UiPlayerSubE9A0*>(player->subE9A0);
        if (val == sub->val738) {
            return sub_1416E2190(g_spellSlotBase_1431AE050 + static_cast<size_t>(idx) * 0x48, a, b, c);
        }
    }
    void* alt = g_spellSlotAlt_1431AE018[idx];
    if (alt && g_spellSlotId_1431AE028 != 0 && val == g_spellSlotId_1431AE028) {
        return sub_1416E2190(alt, a, b, c);
    }
    return 0;
}

// 0x1415f5230 (186B) - sub_1415F5230
void sub_1415F5230(float dur, void (*cb)(void*), void* ctx, u8 skipOld) {
    if (!g_fadeActive_143171E50) {
        return;
    }
    void (*oldCb)(void*) = nullptr;
    void* oldCtx = nullptr;
    g_fadeDur_143171E58 = dur;
    g_fadeDir_143171E51 = 0;
    g_fadeState_143171E54 = 1;
    g_fadeFlag2_143171E52 = 0;
    if (!skipOld && g_fadeCb_143171E60) {
        oldCb = g_fadeCb_143171E60;
        oldCtx = g_fadeCtx_143171E68;
    }
    g_fadeCb_143171E60 = cb;
    g_fadeCtx_143171E68 = ctx;
    if (oldCb) {
        oldCb(oldCtx);
        cb = g_fadeCb_143171E60;
        ctx = g_fadeCtx_143171E68;
    }
    g_fadeFlag3_143171E53 = 0;
    if (dur == 0.0f) {
        g_fadeActive_143171E50 = 0;
        g_fadeDir_143171E51 = 0;
        g_fadeState_143171E54 = 0;
        if (cb) {
            cb(ctx);
        }
    }
}

// 0x1417dbd70 (177B) - sub_1417DBD70
void sub_1417DBD70(UiBucketVec* self) {
    for (u64 i = 0; i < self->count; ++i) {
        UiBucketItem& item = self->items[i];
        if (item.cap18 >= 0) {
            freePtr(item.ptr8, ".D", -6);
        }
    }
    self->count = 0;
    sub_1417DBE30(self->inner18);
    for (u64 i = 0; i < self->bucketCap220; ++i) {
        self->buckets228[i * 2] = 0;
    }
    self->entryCount230 = 0;
    self->iterCount238 = 0;
    sub_1417DC070(self);
}

// 0x1417d9360 (182B) - sub_1417D9360
i32 sub_1417D9360(UiFilterCfg* cfg, const UiFilterSrc* src) {
    for (u64 i = 0; i < cfg->count; ++i) {
        const u32 op = cfg->ops[i];
        const char* txt = nullptr;
        if (op == 1) {
            const i32* rec = sub_14077FFD0(src->strId);
            if (!rec) {
                continue;
            }
            txt = (*rec == 0) ? "" : (reinterpret_cast<const char*>(rec) + *rec);
        } else {
            txt = src->text;
        }
        const i32 r = sub_141672BC0(txt, cfg->pattern, cfg->matcher);
        if (r == 2 || r == 0) {
            return r;
        }
    }
    return 1;
}

// 0x141813490 (182B) - sub_141813490
void* sub_141813490(u32 wantId) {
    auto* player = static_cast<UiPlayerMin*>(sub_141268AF0());
    if (!player) {
        return nullptr;
    }
    const u32 bag = sub_141811550(g_invSlot_1431C1530 + 4);
    void* inv = player->inv11EB0;
    const i32 n = sub_1411EEA70(inv, bag);
    for (i32 i = 0; i < n; ++i) {
        const i32 id = sub_1411EEBD0(inv, bag, i);
        u64 outDummy = 0;
        auto* item = reinterpret_cast<UiItemEntry*>(sub_1408638B0(g_itemDb_142CDD8E0, id, 0, &outDummy));
        if (item && (sub_141811D20(item->sub8) & 0xFFFFu) == wantId) {
            return item;
        }
    }
    return nullptr;
}

// 0x14193e6a0 (187B) - sub_14193E6A0
bool sub_14193E6A0(const UiFeatList* list, const u32* wantId) {
    bool found = false;
    for (u64 i = 0; i < list->count; ++i) {
        if (list->entries[i].id == *wantId) {
            found = true;
            break;
        }
    }
    if (!found) {
        return false;
    }
    UiFeatDetail* det = sub_141937760(sub_141933FB0(), wantId);
    if (!det) {
        return false;
    }
    for (u64 i = 0; i < det->count; ++i) {
        UiItemRef* ref = sub_1419378E0(sub_141933FB0(), det->items + i * 0xC);
        if (ref && ref->flag60 != 0) {
            return true;
        }
    }
    return false;
}

// 0x1418f5fb0 (178B) - sub_1418F5FB0
UiOptDest* sub_1418F5FB0(const UiOptFunctor* src, UiOptDest* dst) {
    if (!*src->ptr10) {
        dst->hasVal18 = 0;
        return dst;
    }
    if (!src->hasVal30) {
        UiSlot40 slot{ reinterpret_cast<u64>(&g_optVtbl_14281B1D8) };
        sub_1418E21F0(const_cast<UiOptFunctor*>(src), &slot);
        destroySlot40(&slot);
    }
    dst->hasVal18 = src->hasVal30;
    if (src->hasVal30) {
        sub_1418E9240(dst, src->data18);
    }
    return dst;
}

} // namespace
