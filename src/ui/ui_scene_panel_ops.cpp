#include "wow/ui.h"

#include <cstdint>
#include <cstring>

using u8 = uint8_t;
using i32 = int32_t;
struct UiCooldownWidget;
struct UiCvarWriter;
struct NameplateFrame;
struct UIMapContainer;
struct HeightTileGrid;
struct UnitDisplayNameBuf;

extern "C" {
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp); // 0x14051d3d0
extern void sub_141951A70(void* obj, uint32_t zero, void* ctx); // 0x141951a70
extern uint64_t* sub_141ABE8C0(void* mgr, uint32_t* outIdx); // 0x141abe8c0
extern void* sub_141ABF040(void* self, uint32_t idx); // 0x141abf040
extern void sub_141A8FA30(void* target, uint16_t bit, uint32_t set); // 0x141a8fa30
extern void sub_141AFDE70(void* node, uint32_t flag); // 0x141afde70
extern void sub_141B4EB70(void* mgr, void* node); // 0x141b4eb70
extern void sub_1402244A0(void* dst, const void* src); // 0x1402244a0
extern uint32_t sub_14097AA80(); // 0x14097aa80
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern double sub_1405909C0(void* luaState, int32_t idx); // 0x1405909c0
extern void sub_1418987F0(uint32_t delayMs); // 0x1418987f0
extern void* sub_141A8A2E0(void* mgr, uint32_t zero_a, uint32_t id, uint32_t zero_b); // 0x141a8a2e0
extern void sub_141A880B0(void* self, void* ctx, void* item); // 0x141a880b0
extern HeightTileGrid* sub_141A4DC60(void* map, std::int32_t tile_y, std::int32_t tile_x); // 0x141a4dc60
extern uint64_t sub_141B29790(void* tile, float* pos, void* out_info, uint32_t flags); // 0x141b29790
extern void* get_arg_1415f45a0(); // 0x1415f45a0
extern bool sub_14022A910(void* mgr); // 0x14022a910
extern bool sub_1415E4500(uint8_t mode); // 0x1415e4500
extern void sub_140270180(void* table); // 0x140270180
extern void sub_14027EF90(void* entry); // 0x14027ef90
extern void sub_141697810(uint32_t a, uint32_t b); // 0x141697810
extern void sub_1418F53C0(); // 0x1418f53c0
extern void sub_1415179D0(void* cb); // 0x1415179d0
extern void sub_1409A51D0(void* iter, uint32_t a, uint32_t b); // 0x1409a51d0
extern uint32_t sub_1409AAFB0(void* iter); // 0x1409aafb0
extern int32_t sub_1409AA490(void* iter, uint32_t index); // 0x1409aa490
extern int32_t sub_1409AA4B0(void* iter, uint32_t index); // 0x1409aa4b0
extern uint32_t sub_1409AA3E0(void* iter, uint32_t index); // 0x1409aa3e0
extern void sub_1409A5740(void* iter); // 0x1409a5740
extern void sub_141B772B0(void* self, void* node, void* ctx); // 0x141b772b0
extern void sub_14167AE00(void* begin, void* end, uint8_t flag); // 0x14167ae00
extern uint32_t sub_1418B2570(); // 0x1418b2570
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t idx, uint32_t count, uint8_t a, uint8_t b); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern void w91b_lua_pushbool_14058f940(void* L, std::int32_t val); // 0x14058f940
extern bool sub_141949E30(); // 0x141949e30
extern const void* sub_141949B20(void* outGuid); // 0x141949b20
extern uint32_t sub_141949BF0(); // 0x141949bf0
extern void sub_1404FFA10(void* dst, int32_t val, size_t size); // 0x1404ffa10
extern void sub_140248C30(UIMapContainer* container); // 0x140248c30
extern void sub_1403E74B0(UnitDisplayNameBuf* nameBuf, uint32_t flags); // 0x1403e74b0
extern void sub_1403E7750(UnitDisplayNameBuf* nameBuf); // 0x1403e7750
extern void sub_1408AD3D0(void* out, void* nameBuf, void* dst); // 0x1408ad3d0
extern uint8_t* sub_1411F6DE0(uint32_t pool_id, uint32_t* out_idx, uint32_t flags); // 0x1411f6de0
extern void* sub_141268AF0(); // 0x141268af0
extern bool sub_14124973C(void* unit); // 0x14124973c
extern bool sub_1416867B0(void* map, const void* guid); // 0x1416867b0
extern void sub_140A9AB90(void* pkt); // 0x140a9ab90
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern void sub_141A70630(void* obj, void* a, void* b, void* c); // 0x141a70630
extern void sub_141A84030(void* p); // 0x141a84030
extern uint8_t* sub_141B060B0(void* self); // 0x141b060b0
extern void sub_141B684E0(void* slot); // 0x141b684e0
extern int32_t sub_141AFF200(void* self); // 0x141aff200
extern void sub_141A9A4A0(void* sub); // 0x141a9a4a0
extern void sub_141B47E50(void* mgr, void* node); // 0x141b47e50
extern void sub_141B478D0(void* node); // 0x141b478d0
extern void sub_141B073D0(void* node); // 0x141b073d0
extern void sub_141911DF0(); // 0x141911df0
extern void sub_14109A2E0(uint32_t mode); // 0x14109a2e0
extern void sub_14190F7A0(); // 0x14190f7a0
extern uint32_t sub_14126ADE0(uint32_t flag); // 0x14126ade0
extern void sub_141914FA0(uint32_t idx, uint32_t sortKey); // 0x141914fa0
extern void sub_141916AA0(); // 0x141916aa0
extern void sub_14195EC00(NameplateFrame* frame); // 0x14195ec00
extern void sub_141962BD0(NameplateFrame* frame, const void* tag, uint32_t mode); // 0x141962bd0
extern void sub_14195D040(NameplateFrame* frame); // 0x14195d040
extern void* sub_1406CCF60(const char* name); // 0x1406ccf60
extern void sub_1406CCC40(UiCvarWriter* writer); // 0x1406ccc40
extern void sub_1406CBB50(UiCvarWriter* writer, void* data, uint32_t zero); // 0x1406cbb50
extern void sub_1406CE010(UiCvarWriter* writer); // 0x1406ce010
extern void sub_140A99730(void* pkt); // 0x140a99730
extern void sub_1415D8E00(uint32_t errorCode); // 0x1415d8e00
extern uint32_t sub_141A16B30(); // 0x141a16b30
extern void sub_1406D0000(const char* name, void* cb, uint32_t a, const char* b, uint64_t c); // 0x1406d0000
extern void sub_1405BDDD0(void* outBuf, uint32_t id, uint8_t flag); // 0x1405bddd0
extern void* sub_1414C1C10(i32 id, i32 flags, void* list, i32 a4, i32 a5, u8 a6); // 0x1414c1c10
extern void sub_1414C83B0(void* opts, uint32_t mode); // 0x1414c83b0
extern void sub_1405B78A0(void* opts); // 0x1405b78a0
extern void sub_14109B7A0(); // 0x14109b7a0
extern void sub_140A5AF50(void* pkt, uint8_t flag); // 0x140a5af50
extern void sub_1409BC2D0(void* packet); // 0x1409bc2d0
extern void* sub_1406CD240(const char* name, const char* desc, uint32_t flags, const char* defaultVal,
                           void (*callback)(), uint32_t category, uint8_t flag0, void* arg7, uint8_t flag1); // 0x1406cd240
extern void sub_1412679A0(void* player, const void* guid, uint32_t id, uint32_t zero); // 0x1412679a0
extern void sub_141A37910(); // 0x141a37910
extern void sub_141AA3360(); // 0x141aa3360
extern int32_t sub_1419159C0(const void* a, const void* b); // 0x1419159c0
extern void sub_141948830(); // 0x141948830
extern void sub_14186D300(); // 0x14186d300
extern void sub_14109ADD0(); // 0x14109add0
extern void sub_140A99EC0(void* pkt); // 0x140a99ec0
extern void sub_140B1AB70(void* slot); // 0x140b1ab70
extern bool sub_141769F20(int32_t slot, uint8_t* outFlag); // 0x141769f20
extern void sub_1410949C0(); // 0x1410949c0
extern void sub_140A845D0(void* pkt); // 0x140a845d0

extern uint32_t g_uiFreeACnt_1431C2940; // 0x1431c2940
extern void** g_uiFreeAArr_1431C2948; // 0x1431c2948
extern uint32_t g_uiFreeBCnt_1431C2960; // 0x1431c2960
extern void** g_uiFreeBArr_1431C2968; // 0x1431c2968
extern uint16_t g_uiSortCols_1431F63F0[]; // 0x1431f63f0
extern uint32_t g_uiSortActiveCol_142BBF3C4; // 0x142bbf3c4
extern uint64_t g_uiListHead_142BBF608; // 0x142bbf608
extern int32_t g_uiListOff_142BBF5F8; // 0x142bbf5f8
extern uint64_t g_uiDelayGuidHi_1431EFA68[]; // 0x1431efa68
extern uint32_t g_uiDelayEnabled_1431EE730; // 0x1431ee730
extern int32_t g_uiDelayLock_1431EE714; // 0x1431ee714
extern uint32_t g_uiDelayDur_1431EE724; // 0x1431ee724
extern uint32_t g_uiDelayStart_142BBD810; // 0x142bbd810
extern uint8_t g_uiTblA_142BB6A30[]; // 0x142bb6a30
extern uint8_t g_uiTblB_142BB69E0[]; // 0x142bb69e0
extern uint64_t g_uiFlagPtr_1431A6230; // 0x1431a6230
extern uint32_t g_uiFlagState_1431A6214; // 0x1431a6214
extern uint32_t g_uiFlagBlock_1431A6644; // 0x1431a6644
extern void* g_uiCbVtbl_14280FB70; // 0x14280fb70
extern uint32_t g_uiCbStateA_142BBD220; // 0x142bbd220
extern uint32_t g_uiCbStateB_142BBD290; // 0x142bbd290
extern uint32_t g_uiFilterCnt2_1431F1990; // 0x1431f1990
extern uint8_t g_uiFilterArr2_1431F1A10[]; // 0x1431f1a10
extern uint8_t g_uiPanelBase_143209908[]; // 0x143209908
extern uint8_t* g_uiPoolMgr2_1432488F0; // 0x1432488f0
extern uint8_t g_uiSpecialGuids_1431AD860[]; // 0x1431ad860
extern uint8_t g_uiValidMap_1431A5EC0[]; // 0x1431a5ec0
extern uint8_t* g_uiPoolMgr3_1432469F0; // 0x1432469f0
extern uint8_t g_uiJournalList_1431EFB90[]; // 0x1431efb90
extern uint32_t g_uiSortCnt2_1431F1984; // 0x1431f1984
extern void* g_uiSortArr2_1431F4838; // 0x1431f4838
extern uint32_t g_uiSortKey2_1431F1A00; // 0x1431f1a00
extern uint8_t g_uiSortExtra_1431F199F; // 0x1431f199f
extern uint8_t g_uiNameplateTag_142B78DE0[]; // 0x142b78de0
extern uint32_t g_uiActionCamRef_143245290; // 0x143245290
extern uint64_t g_uiGlobalHead_142BC4A48; // 0x142bc4a48
extern int32_t g_uiGlobalOff_142BC4A38; // 0x142bc4a38
extern void* g_uiShaderInitId2_1425E5A90; // 0x1425e5a90
extern uint32_t g_uiShaderOpt_142BC4AA4; // 0x142bc4aa4
extern uint32_t g_uiReady_143170A54; // 0x143170a54
extern int32_t g_uiSelIdx_1431D18C4; // 0x1431d18c4
extern uint32_t g_uiReqCost_14280D5B0[]; // 0x14280d5b0
extern uint64_t g_uiPendingCost_1431D18D0; // 0x1431d18d0
extern uint8_t g_uiSelGuid_1431D1908[16]; // 0x1431d1908
extern uint8_t g_uiRegFlagA_14320A148; // 0x14320a148
extern uint8_t g_uiRegFlagB_14320A149; // 0x14320a149
extern uint8_t g_uiRegFlagC_14320A14A; // 0x14320a14a
extern uint8_t g_uiRegFlagD_14320A14B; // 0x14320a14b
extern const char g_uiDefaultOne_1425E8B68[]; // 0x1425e8b68
extern uint8_t g_uiAddonArr2_1431A7BA0[]; // 0x1431a7ba0
extern uint8_t g_uiAddonGuid2_1431AD000[16]; // 0x1431ad000
extern uint8_t g_uiReqSent_1431A6C32; // 0x1431a6c32
extern uint8_t g_uiReqGuid_1431A6CC8[16]; // 0x1431a6cc8
extern uint32_t g_uiReqCooldown_1431A6C48; // 0x1431a6c48
extern uint8_t g_uiCacheA_1431B4CF0[]; // 0x1431b4cf0
extern uint8_t g_uiCacheB_1431B4DB0[]; // 0x1431b4db0
extern uint8_t g_uiClearBuf_1431C16A0[]; // 0x1431c16a0
extern uint64_t g_uiClearPtrs_1431C1E20[4]; // 0x1431c1e20
extern uint32_t g_uiClearA_1431C1680; // 0x1431c1680
extern uint32_t g_uiClearB_1431C1684; // 0x1431c1684
extern uint8_t g_uiClearGuid_1431C17E0[32]; // 0x1431c17e0
extern uint8_t g_uiClearSlots_1431C1800[]; // 0x1431c1800
extern uint8_t* g_uiTimerObjA_1431A6BA0; // 0x1431a6ba0
extern uint8_t* g_uiTimerObjB_1431A6B98; // 0x1431a6b98
extern uint64_t g_uiTrackHead_142BB9B80; // 0x142bb9b80
}

namespace {
struct UiLinkS {
    uint8_t* prev;
    uint8_t* next;
};
struct UiFilterRowS {
    uint32_t flags;
    uint32_t target;
};
struct UiCvarValS {
    uint8_t pad00[0x5c];
    uint32_t value;
};
struct UiAddonArrRowS {
    uint32_t id;
    uint8_t pad04[0x14];
    uint32_t state;
};
struct UiIconPktOutS {
    uint64_t zero;
    uint32_t val;
};
struct UiIconPktS {
    uint8_t pad00[0x20];
    UiIconPktOutS* out;
    uint8_t pad28[0x08];
};
struct UiRawVecS {
    uint8_t* data;
    uint64_t count;
    int64_t cap;
};

struct UiVeiledElemS {
    uint64_t pad00;
    void* ptr;
    uint64_t pad10;
    int64_t cap;
    uint64_t pad20;
    uint64_t pad28;
};
static_assert(sizeof(UiVeiledElemS) == 0x30, "UiVeiledElemS size");

struct UiSortEntryS {
    uint64_t pad00;
    uint64_t pad08;
    uint8_t** items;       // +0x10
    uint8_t pad18[0x10];
    uint32_t count;        // +0x28
    uint8_t pad2c[0x4f0];
    uint8_t cols[12];      // +0x51c..+0x527
    uint8_t activeCol;     // +0x528
};

struct UiVisNodeS {
    uint8_t pad00[0x30];
    void* target;          // +0x30
    uint8_t pad38[0x0c];
    uint32_t flag44;       // +0x44
    uint8_t pad48[0x02];
    uint8_t flag4a;        // +0x4a
};

struct UiTileMaskS {
    uint8_t pad000[0x2d0];
    uint8_t sub2d0[1];
};

struct UiClearRelS {
    uint8_t pad00[0x30];
    int32_t linkOff;       // +0x30
    uint8_t pad34[0x0c];
    uintptr_t headRaw;     // +0x40
    uint8_t pad48[0x60];
    uint8_t subA8[0x20];   // +0xa8
    uint32_t count;        // +0xc8
};

struct UiMemberGuidS {
    uint8_t pad00[0x48];
    uint64_t lo;           // +0x48
    uint16_t hi;           // +0x50
};

struct UiBindChildS {
    uint8_t pad00[0x20];
    int32_t linkOff;       // +0x20
    uint8_t pad24[0x0c];
    uintptr_t headRaw;     // +0x30
};
struct UiBindMetaS {
    uint8_t pad00[0x08];
    uint8_t flags;         // +0x08
    uint8_t pad09[0x0f];
    uint8_t* ctx;          // +0x18
    uint8_t pad20[0x28];
    uint32_t id;           // +0x48
};
struct UiBindNodeS {
    uint64_t pad00;
    const UiBindMetaS* meta;
};
struct UiBindCtxS {
    uint8_t pad00[0x58];
    void* mgr;
};

struct UiTileHeightSelfS {
    uint8_t pad00[0x28];
    uint8_t* fallback;
};
struct UiTileHeightTileS {
    uint8_t pad00[0x84];
    uint8_t flags;
};

struct UiAuraIdSelfS {
    uint8_t pad000[0x248];
    uint32_t auraId;
};

struct UiTerrainMgrS {
    uint8_t pad000[0x1e8];
    int32_t linkOff;
    uint8_t pad1ec[0x0c];
    uintptr_t headRaw;
};
struct UiTerrainSelfS {
    uint8_t pad00[0x20];
    const UiTerrainMgrS* mgr;
};
struct UiTerrainNodeS {
    uint8_t pad00[0x10];
    uint32_t flags;
};

struct UiCommVecS {
    uint8_t* begin;
    uint64_t count;
    int64_t cap;
};

struct UiCdMsWidgetS {
    uint8_t pad000[0x304];
    uint32_t rem;          // +0x304
    uint8_t pad308[0x08];
    float scale;           // +0x310
};

struct UiPoolHdrS {
    uint64_t pad00;
    uint32_t stride;       // +0x08
    uint32_t pad0c;
    volatile int64_t live; // +0x10
    volatile int64_t total;// +0x18
    uint64_t pad20;
    uint32_t poolId;       // +0x28
};

struct UiPoolSlotPairS {
    void* owner;           // +0x00
    void* payload;         // +0x08
    uint8_t clear[0x20];   // +0x10
};
struct UiPoolOwnerS {
    uint8_t pad00[0x0c];
    uint16_t count;
};

struct UiReleaseListS {
    uint8_t pad00[0x10];
    int32_t linkOff;       // +0x10
    uint8_t pad14[0x0c];
    uintptr_t headRaw;     // +0x20
};
struct UiReleaseNodeS {
    uint8_t pad00[0x38];
    void* slot38;          // +0x38
    void* slot40;          // +0x40
};

struct UiInsertParentS {
    uint8_t pad000[0x378];
    int32_t linkOff;       // +0x378
    uint32_t pad37c;       // +0x37c
    uint8_t* head;         // +0x380
};

struct UiCostDataS {
    uint8_t pad000[0x870];
    uint64_t money;
};
struct UiCostPlayerS {
    uint8_t pad00000[0x11eb8];
    const UiCostDataS* data;
};

struct UiCdDurWidgetS {
    uint8_t pad000[0x5f8];
    float duration;        // +0x5f8
    uint8_t pad5fc[0x2a0];
    uint8_t flags89c;      // +0x89c
};

struct UiActionCamSelfS {
    uint8_t pad000[0x354];
    uint8_t clear354[0x08];// +0x354
    float factor;          // +0x35c
    uint8_t clear360[0x1c];// +0x360
    uint32_t pad37c;       // +0x37c
    uint8_t clear380[0x10];// +0x380
};

struct UiGlobalEntryS {
    uint8_t pad000[0x1d4];
    uint32_t id;
};

struct UiChunkSubA {
    uint8_t pad00[0x38];
    uint8_t* b;
};
struct UiChunkSubB {
    uint8_t pad0000[0x11e8];
    void* c;
};
struct UiChunkSlotS {
    uint8_t pad00[0x10];
    UiChunkSubA* a;        // +0x10
    uint8_t pad18[0x0c];
    uint8_t flag24;        // +0x24
    uint8_t flag25;        // +0x25
    uint8_t pad26[0x02];
    void* slots[0x18];     // +0x28
};

struct UiMeshSubS {
    uint8_t pad00[0x0c];
    uint32_t count;        // +0x0c
    uint32_t pad10;        // +0x10
    uint32_t start;        // +0x14
    uint16_t base;         // +0x18
    uint16_t pad1a;        // +0x1a
};
static_assert(sizeof(UiMeshSubS) == 0x1c, "UiMeshSubS size");
struct UiMeshObjS {
    uint8_t pad000[0x208];
    const UiMeshSubS* subs;// +0x208
    uint8_t pad210[0x10];
    const uint16_t* idx;   // +0x220
    uint8_t pad228[0x08];
    uint32_t subCount;     // +0x230
};

struct UiTagListS {
    uint8_t pad00[0x20];
    int32_t linkOff;       // +0x20
    uint8_t pad24[0x0c];
    uintptr_t headRaw;     // +0x30
};
struct UiTagNodeS {
    uint8_t pad00[0x54];
    uint32_t tag;
};

struct UiNameplateFlagsS {
    uint8_t pad00[0xa8];
    uint32_t flags;
};

struct UiBnetSubElemS {
    uint8_t pad00[0x48];
    void* ptr;             // +0x48
    uint32_t pad50;        // +0x50
    uint8_t owned;         // +0x54
    uint8_t pad55[3];      // +0x55
};
static_assert(sizeof(UiBnetSubElemS) == 0x58, "UiBnetSubElemS size");

struct UiAdvPoiElemS {
    uint8_t pad00[0x18];
    uint8_t flag;
    uint8_t pad19[7];
};
static_assert(sizeof(UiAdvPoiElemS) == 0x20, "UiAdvPoiElemS size");
struct UiAdvPoiVecS {
    uint8_t* data;
    uint64_t count;
    int64_t cap;
};

struct UiWorldQueryArrS {
    uint32_t count;        // +0x00
    uint32_t pad04;        // +0x04
    void* data;            // +0x08
    uint32_t cap;          // +0x10
    uint32_t pad14;        // +0x14
};
struct UiWorldQuerySelfS {
    UiWorldQueryArrS a;    // +0x00
    uint64_t pad18;        // +0x18
    UiWorldQueryArrS b;    // +0x20
};

struct UiTimerObjS {
    uint8_t pad000[0x1f8];
    int64_t end;
};

struct UiIconPendingNodeS {
    uint8_t* prev;         // +0x00
    uint8_t* next;         // +0x08
    uint64_t pad10;        // +0x10
    uint32_t id;           // +0x18
    uint32_t val;          // +0x1c
    uint8_t pad20[0x30c];
    uint32_t slotId;       // +0x32c
};
} // namespace

// 0x14182e5c0 (139B) - ui_clear_free_pointer_pools
extern "C" void sub_14182E5C0() {
    for (uint32_t i = 0; i < g_uiFreeACnt_1431C2940; ++i) {
        sub_14020A260(g_uiFreeAArr_1431C2948[i], 0x30u);
    }
    g_uiFreeACnt_1431C2940 = 0u;
    for (uint32_t i = 0; i < g_uiFreeBCnt_1431C2960; ++i) {
        sub_14020A260(g_uiFreeBArr_1431C2968[i], 0x24u);
    }
    g_uiFreeBCnt_1431C2960 = 0u;
}

// 0x14191dbe0 (139B) - ui_destroy_club_member_veiled_vec
extern "C" void sub_14191DBE0(uint8_t* vecRaw) {
    auto* vec = reinterpret_cast<UiRawVecS*>(vecRaw);
    auto* cur = reinterpret_cast<UiVeiledElemS*>(vec->data);
    auto* end = cur + vec->count;
    for (; cur != end; ++cur) {
        if (cur->cap >= 0) {
            sub_14020B190(cur->ptr, "unk", -6, 0u);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AVClubMemberDescriptionVeiled@bgs@@", -6, 0u);
        vec->data = nullptr;
    }
}

// 0x141949630 (139B) - ui_sort_column_and_refresh
extern "C" bool sub_141949630(uint8_t* selfRaw, uint8_t col, uint8_t toggle) {
    auto* self = reinterpret_cast<UiSortEntryS*>(selfRaw);
    for (uint32_t i = 0; i < 6u; ++i) {
        if (i == col) {
            if (toggle != 0u) {
                self->cols[i * 2u + 1u] = (self->cols[i * 2u + 1u] == 0u) ? 1u : 0u;
            }
            self->activeCol = static_cast<uint8_t>(i);
        } else {
            self->cols[i * 2u + 1u] = 0u;
        }
        uint16_t pairVal = 0u;
        memcpy(&pairVal, &self->cols[i * 2u], 2u);
        g_uiSortCols_1431F63F0[i] = pairVal;
    }
    g_uiSortActiveCol_142BBF3C4 = self->activeCol;
    sub_14051D3D0(self->items, self->count, 8u, reinterpret_cast<void*>(&sub_141948830));
    return true;
}

// 0x1419537e0 (139B) - ui_visit_visible_entries
extern "C" void sub_1419537E0(void* ctx) {
    const uintptr_t raw = g_uiListHead_142BBF608;
    uint8_t* nodeRaw = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t off = g_uiListOff_142BBF5F8;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkS*>(nodeRaw + off)->next;
        auto* node = reinterpret_cast<UiVisNodeS*>(nodeRaw);
        if (node->flag44 == 0u && node->flag4a == 0u) {
            sub_141951A70(node->target, 0u, ctx);
        }
        nodeRaw = next;
    }
}

// 0x141abeb70 (139B) - ui_set_tile_bitmask_flag
extern "C" void sub_141ABEB70(uint8_t* selfRaw, uint32_t key, uint16_t bit, uint32_t setVal) {
    auto* self = reinterpret_cast<UiTileMaskS*>(selfRaw);
    uint32_t idx = key;
    uint64_t* words = sub_141ABE8C0(self->sub2d0, &idx);
    uint64_t& w = words[bit >> 6];
    const uint64_t mask = 1ULL << (bit & 0x3fu);
    w = (setVal != 0u) ? (w | mask) : (w & ~mask);
    void* target = sub_141ABF040(self, idx);
    if (target != nullptr) {
        sub_141A8FA30(target, bit, setVal);
    }
}

// 0x141b4e6c0 (139B) - ui_clear_and_release_nodes
extern "C" void sub_141B4E6C0(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiClearRelS*>(selfRaw);
    sub_141AFDE70(self->subA8, 0u);
    self->count = 0u;
    const uintptr_t raw = self->headRaw;
    uint8_t* node = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t off = self->linkOff;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkS*>(node + off)->next;
        sub_141B4EB70(self, node);
        node = next;
    }
}

// 0x1416d80f0 (138B) - ui_pack_member_guid
extern "C" uint64_t* sub_1416D80F0(const uint8_t* selfRaw, uint64_t* outGuid) {
    const auto* self = reinterpret_cast<const UiMemberGuidS*>(selfRaw);
    const uint16_t hi = self->hi;
    const uint64_t lo = self->lo;
    if (hi != 0u && lo != 0u) {
        outGuid[0] = lo;
        outGuid[1] = (static_cast<uint64_t>(hi) + 0x20000ULL) << 0x2a;
    } else {
        outGuid[0] = 0u;
        outGuid[1] = 0u;
    }
    if (((outGuid[1] >> 0x3a) & 0xfdu) != 0u) {
        uint64_t z[2] = {0u, 0u};
        uint64_t tmp[2];
        sub_1402244A0(tmp, z);
        outGuid[0] = tmp[0];
        outGuid[1] = tmp[1];
    }
    return outGuid;
}

// 0x141886330 (138B) - ui_lua_trigger_delayed_action
extern "C" int32_t sub_141886330(void* L) {
    if ((g_uiDelayGuidHi_1431EFA68[1] >> 0x3a) == 0u ||
        g_uiDelayEnabled_1431EE730 == 0u ||
        g_uiDelayLock_1431EE714 > 0) {
        return 0;
    }
    if (g_uiDelayDur_1431EE724 != 0u) {
        const int32_t target = static_cast<int32_t>(g_uiDelayStart_142BBD810 + g_uiDelayDur_1431EE724);
        if (static_cast<int32_t>(sub_14097AA80()) < target) {
            return 0;
        }
    }
    uint32_t delay = 0u;
    if (sub_14058F500(L, 1) != 0) {
        delay = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(L, 1))) * 50u;
    }
    sub_1418987F0(delay);
    return 0;
}

// 0x141a88240 (138B) - ui_find_and_bind_first_matching_child
extern "C" void sub_141A88240(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiBindChildS*>(selfRaw);
    const uintptr_t raw = self->headRaw;
    uint8_t* nodeRaw = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t off = self->linkOff;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkS*>(nodeRaw + off)->next;
        const UiBindMetaS* meta = reinterpret_cast<UiBindNodeS*>(nodeRaw)->meta;
        if ((meta->flags & 0x20u) != 0u) {
            auto* ctx = reinterpret_cast<UiBindCtxS*>(meta->ctx);
            void* found = sub_141A8A2E0(ctx->mgr, 0u, meta->id, 0u);
            if (found != nullptr) {
                sub_141A880B0(self, ctx, found);
                return;
            }
        }
        nodeRaw = next;
    }
}

// 0x141ab63c0 (138B) - ui_query_world_tile_height
extern "C" void sub_141AB63C0(uint8_t* selfRaw, float* pos, void* outInfo, uint32_t flags) {
    const uint32_t tx = static_cast<uint32_t>(static_cast<int32_t>((17066.666f - pos[0]) * (1.0f / 533.33331f)));
    const uint32_t ty = static_cast<uint32_t>(static_cast<int32_t>((17066.666f - pos[1]) * (1.0f / 533.33331f)));
    auto* tile = reinterpret_cast<UiTileHeightTileS*>(sub_141A4DC60(selfRaw, static_cast<std::int32_t>(ty), static_cast<std::int32_t>(tx)));
    if (tile == nullptr) {
        return;
    }
    if ((tile->flags & 0x10u) != 0u) {
        tile = reinterpret_cast<UiTileHeightTileS*>(reinterpret_cast<UiTileHeightSelfS*>(selfRaw)->fallback);
    }
    sub_141B29790(tile, pos, outInfo, flags);
}

// 0x141697b70 (137B) - ui_sync_session_table_state
extern "C" void sub_141697B70() {
    if (sub_14022A910(get_arg_1415f45a0()) && !sub_1415E4500(6u)) {
        sub_140270180(g_uiTblA_142BB6A30);
        sub_14027EF90(g_uiTblB_142BB69E0);
        g_uiFlagPtr_1431A6230 = 0u;
        g_uiFlagState_1431A6214 = 1u;
    }
    if (g_uiFlagBlock_1431A6644 == 0u && g_uiFlagState_1431A6214 != 0u) {
        sub_141697810(4u, 0u);
        sub_141697810(5u, 1u);
        g_uiFlagState_1431A6214 = 0u;
    }
}

// 0x14169ff30 (137B) - ui_heap_sift_down_i32
extern "C" void sub_14169FF30(int32_t* arr, int64_t hole, int64_t bottom, const int32_t* val) {
    const int64_t top = hole;
    int64_t idx = hole * 2 + 2;
    while (idx < bottom) {
        if (arr[idx] < arr[idx - 1]) {
            --idx;
        }
        arr[hole] = arr[idx];
        hole = idx;
        idx = idx * 2 + 2;
    }
    if (idx == bottom) {
        arr[hole] = arr[idx - 1];
        hole = idx - 1;
    }
    while (hole > top) {
        const int64_t parent = (hole - 1) >> 1;
        if (arr[parent] >= *val) {
            break;
        }
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = *val;
}

// 0x14186da40 (137B) - ui_shutdown_callback_helper
extern "C" void sub_14186DA40() {
    sub_1418F53C0();
    void* cb[2] = {&g_uiCbVtbl_14280FB70, reinterpret_cast<void*>(&sub_14186D300)};
    sub_1415179D0(cb);
    const uintptr_t raw = reinterpret_cast<uintptr_t>(cb[0]);
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~1ULL) : cb;
    if (obj != nullptr) {
        using DtorFn = void (*)(void*, uint32_t);
        auto** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 0u);
        if ((reinterpret_cast<uintptr_t>(cb[0]) & 1u) != 0u) {
            sub_14020B190(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(cb[0]) & ~1ULL), nullptr, -6, 0u);
        }
    }
    g_uiCbStateA_142BBD220 = 0u;
    g_uiCbStateB_142BBD290 = 0u;
}

// 0x141a20b20 (137B) - ui_update_first_aura_id
extern "C" void sub_141A20B20(uint8_t* selfRaw, uint32_t id) {
    uint8_t iter[0x30] = {};
    sub_1409A51D0(iter, id, 0u);
    const uint32_t count = sub_1409AAFB0(iter);
    for (uint32_t i = 0; i < count; ++i) {
        if (sub_1409AA490(iter, i) != 0 && sub_1409AA4B0(iter, i) == 0) {
            reinterpret_cast<UiAuraIdSelfS*>(selfRaw)->auraId = sub_1409AA3E0(iter, i);
            break;
        }
    }
    sub_1409A5740(iter);
}

// 0x141b77220 (137B) - ui_visit_active_terrain_nodes
extern "C" void sub_141B77220(uint8_t* selfRaw, void* ctx) {
    const UiTerrainMgrS* mgr = reinterpret_cast<UiTerrainSelfS*>(selfRaw)->mgr;
    const uintptr_t raw = mgr->headRaw;
    uint8_t* nodeRaw = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t off = mgr->linkOff;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkS*>(nodeRaw + off)->next;
        const uint32_t flags = reinterpret_cast<UiTerrainNodeS*>(nodeRaw)->flags;
        if ((flags & 0x8010u) == 0u && (flags & 0x40u) != 0u) {
            sub_141B772B0(selfRaw, nodeRaw, ctx);
        }
        nodeRaw = next;
    }
}

// 0x14167d7f0 (136B) - ui_destroy_commentator_player_vecs
extern "C" void sub_14167D7F0(uint8_t* selfRaw, uint8_t flag) {
    struct CommPair {
        uint8_t pad00[0x20];
        UiCommVecS vecs[2];
    };
    auto* vecs = reinterpret_cast<CommPair*>(selfRaw)->vecs;
    for (int i = 1; i >= 0; --i) {
        UiCommVecS* v = &vecs[i];
        sub_14167AE00(v->begin, v->begin + v->count * 0x1b0u, flag);
        if (v->cap >= 0) {
            sub_14020B190(v->begin, ".?AUCommentatorPlayerInfoExtended@CGCommentator@@", -6, 0u);
            v->begin = nullptr;
        }
    }
}

// 0x1418b06e0 (136B) - ui_lua_get_cooldown_remaining_ms
extern "C" int32_t sub_1418B06E0(void* L) {
    const char* err = nullptr;
    auto* w = reinterpret_cast<UiCdMsWidgetS*>(sub_140963720(&err, L, sub_1418B2570(), 1u, 0u, 0u));
    if (err != nullptr) {
        sub_140591520(L, err);
        w = nullptr;
    }
    const float ms = static_cast<float>(w->rem) * w->scale;
    lua_pushnum_14058fbf0(L, static_cast<double>(static_cast<uint32_t>(static_cast<int32_t>(ms))));
    return 1;
}

// 0x14190f220 (136B) - ui_check_active_filter_flag
extern "C" bool sub_14190F220() {
    if (!sub_141949E30()) {
        return false;
    }
    uint8_t buf[16] = {};
    const uint64_t* g = static_cast<const uint64_t*>(sub_141949B20(buf));
    if ((g[1] >> 0x3a) == 0u) {
        return false;
    }
    const uint32_t target = sub_141949BF0();
    const uint32_t count = g_uiFilterCnt2_1431F1990;
    for (uint32_t i = 0; i < count; ++i) {
        const auto* row = reinterpret_cast<const UiFilterRowS*>(g_uiFilterArr2_1431F1A10 + static_cast<size_t>(i) * 0x84u);
        if (row->target == target) {
            return ((row->flags >> 15) & 1u) != 0u;
        }
    }
    return false;
}

// 0x141a0fcf0 (136B) - ui_reset_two_panels
extern "C" void sub_141A0FCF0() {
    struct PanelSlot {
        uint32_t id;
        uint32_t pad04;
        uint8_t clear[0x20];
    };
    static_assert(sizeof(PanelSlot) == 0x28, "PanelSlot size");
    struct PanelBlock {
        uint32_t header;       // -0x218
        uint8_t clear[0x214];  // -0x214
        uint8_t map[0x20];     // +0x00
        uint32_t count;        // +0x20
        uint32_t pad24;        // +0x24
        PanelSlot slots[2];    // +0x28..+0x77
    };
    static_assert(sizeof(PanelBlock) == 0x290, "PanelBlock size");
    auto* blocks = reinterpret_cast<PanelBlock*>(g_uiPanelBase_143209908 - 0x218);
    for (int i = 0; i < 2; ++i) {
        sub_1404FFA10(blocks[i].clear, 0, 0x210u);
        blocks[i].header = 0u;
        sub_140248C30(reinterpret_cast<UIMapContainer*>(blocks[i].map));
        blocks[i].count = 0u;
        for (int j = 0; j < 2; ++j) {
            blocks[i].slots[j].id = 0u;
            memset(blocks[i].slots[j].clear, 0, 0x20u);
        }
    }
}

// 0x141a64d40 (136B) - ui_format_unit_display_name
extern "C" void sub_141A64D40(void* const* self, void* unused, void* dst, void* out) {
    (void)unused;
    uint8_t nameBuf[0x68] = {};
    sub_1403E74B0(reinterpret_cast<UnitDisplayNameBuf*>(nameBuf), 1u);
    sub_1403E7750(reinterpret_cast<UnitDisplayNameBuf*>(nameBuf));
    sub_1408AD3D0(dst, nameBuf, static_cast<uint8_t*>(*self) + 0xa0);
    (void)out;
}

// 0x141b06140 (136B) - ui_alloc_pool_entry_pair
extern "C" void* sub_141B06140(uint8_t* ownerRaw, void* payload) {
    reinterpret_cast<UiPoolOwnerS*>(ownerRaw)->count += 1u;
    auto* pool = reinterpret_cast<UiPoolHdrS*>(g_uiPoolMgr2_1432488F0);
    uint32_t tag = 0u;
    uint8_t* slotRaw = sub_1411F6DE0(pool->poolId, &tag, 0u);
    if (slotRaw != nullptr) {
        *reinterpret_cast<uint32_t*>(slotRaw + pool->stride - 4) = tag;
        pool->live += 1;
        pool->total += 1;
    }
    auto* slot = reinterpret_cast<UiPoolSlotPairS*>(slotRaw);
    slot->owner = ownerRaw;
    slot->payload = payload;
    memset(slot->clear, 0, 0x20u);
    return slot;
}

// 0x1416dd2a0 (135B) - ui_send_guid_query_if_allowed
extern "C" void sub_1416DD2A0(const uint64_t* guid) {
    bool found = false;
    for (uint32_t i = 0; i < 0x0fu; ++i) {
        const uint64_t* e = reinterpret_cast<const uint64_t*>(g_uiSpecialGuids_1431AD860 + i * 16u);
        if (e[0] == guid[0] && e[1] == guid[1]) {
            found = true;
            break;
        }
    }
    if (!found) {
        void* p = sub_141268AF0();
        if (p == nullptr || !sub_14124973C(p)) {
            return;
        }
        uint64_t copy[2] = {guid[0], guid[1]};
        if (!sub_1416867B0(g_uiValidMap_1431A5EC0, copy)) {
            return;
        }
    }
    uint8_t pkt[0x30] = {};
    sub_140A9AB90(pkt);
    memcpy(pkt + 0x20, guid, 16u);
    sub_1402BCD10(pkt);
}

// 0x141a70dd0 (135B) - ui_alloc_and_init_pool_item
extern "C" void sub_141A70DD0(void* a, void* b, void* c) {
    auto* pool = reinterpret_cast<UiPoolHdrS*>(g_uiPoolMgr3_1432469F0);
    uint32_t tag = 0u;
    uint8_t* slot = sub_1411F6DE0(pool->poolId, &tag, 0u);
    if (slot != nullptr) {
        *reinterpret_cast<uint32_t*>(slot + pool->stride - 4) = tag;
        pool->live += 1;
        pool->total += 1;
    }
    sub_141A70630(slot, a, b, c);
}

// 0x141a7ac70 (135B) - ui_release_list_subobjects
extern "C" void sub_141A7AC70(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiReleaseListS*>(selfRaw);
    const uintptr_t raw = self->headRaw;
    uint8_t* nodeRaw = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t off = self->linkOff;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkS*>(nodeRaw + off)->next;
        auto* node = reinterpret_cast<UiReleaseNodeS*>(nodeRaw);
        if (node->slot40 != nullptr) {
            sub_141A84030(node->slot40);
            node->slot40 = nullptr;
        }
        if (node->slot38 != nullptr) {
            sub_141A84030(node->slot38);
            node->slot38 = nullptr;
        }
        nodeRaw = next;
    }
}

// 0x141b3e000 (135B) - ui_insert_new_child_front
extern "C" uint8_t* sub_141B3E000(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiInsertParentS*>(selfRaw);
    uint8_t* node = sub_141B060B0(self);
    *reinterpret_cast<uint8_t**>(node) = selfRaw;
    const int32_t off = self->linkOff;
    auto* link = reinterpret_cast<UiLinkS*>(node + off);
    uint8_t* prev = link->prev;
    if (prev != nullptr) {
        uint8_t* nxt = link->next;
        uint8_t** slot = nullptr;
        if ((reinterpret_cast<uintptr_t>(nxt) & 1u) == 0u && nxt != nullptr) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                                  *reinterpret_cast<int32_t*>(&reinterpret_cast<UiLinkS*>(prev)->next);
            slot = reinterpret_cast<uint8_t**>(nxt + delta);
        } else {
            slot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(nxt) & ~1ULL);
        }
        *slot = prev;
        reinterpret_cast<UiLinkS*>(prev)->next = link->next;
        link->prev = nullptr;
        link->next = nullptr;
    }
    auto* head = reinterpret_cast<UiLinkS*>(self->head);
    link->prev = reinterpret_cast<uint8_t*>(head);
    link->next = head->next;
    head->next = node;
    self->head = reinterpret_cast<uint8_t*>(link);
    return node;
}

// 0x1418a17b0 (133B) - ui_save_adventure_journal_cvar
extern "C" void sub_1418A17B0() {
    struct Writer {
        void* cvar;
        void* buf;
        uint64_t pad10;
        int64_t cap;
        uint8_t active;
        uint8_t mode;
        uint8_t flag;
        uint8_t pad23[13];
    };
    Writer w{};
    w.mode = 1u;
    void* cvar = sub_1406CCF60("actionedAdventureJournalEntries");
    w.cvar = cvar;
    w.flag = 1u;
    if (cvar != nullptr) {
        sub_1406CCC40(reinterpret_cast<UiCvarWriter*>(&w));
    }
    sub_1406CBB50(reinterpret_cast<UiCvarWriter*>(&w), g_uiJournalList_1431EFB90, 0u);
    sub_1406CE010(reinterpret_cast<UiCvarWriter*>(&w));
    if (w.cap >= 0) {
        sub_14020B190(w.buf, "unk", -6, 0u);
    }
}

// 0x14183a420 (133B) - ui_confirm_selected_action_cost
extern "C" int32_t sub_14183A420() {
    auto* player = static_cast<UiCostPlayerS*>(sub_141268AF0());
    if (player == nullptr || g_uiReady_143170A54 == 0u) {
        return 0;
    }
    const uint32_t cost = g_uiReqCost_14280D5B0[g_uiSelIdx_1431D18C4];
    if (player->data->money + g_uiPendingCost_1431D18D0 < cost) {
        sub_1415D8E00(0x127u);
        return 0;
    }
    uint8_t pkt[0x40] = {};
    sub_140A99730(pkt);
    memcpy(pkt + 0x20, g_uiSelGuid_1431D1908, 16u);
    pkt[0x30] = static_cast<uint8_t>(g_uiSelIdx_1431D18C4);
    sub_1402BCD10(pkt);
    return 0;
}

// 0x1419eea80 (132B) - ui_lua_get_cooldown_duration_and_flag
extern "C" int32_t sub_1419EEA80(void* L) {
    const char* err = nullptr;
    auto* w = reinterpret_cast<UiCdDurWidgetS*>(sub_140963720(&err, L, sub_141A16B30(), 1u, 0u, 0u));
    if (err != nullptr) {
        sub_140591520(L, err);
        w = nullptr;
    }
    lua_pushnum_14058fbf0(L, w->duration);
    w91b_lua_pushbool_14058f940(L, (w->flags89c >> 5) & 1);
    return 2;
}

// 0x141a37e50 (132B) - ui_init_action_cam_state
extern "C" void sub_141A37E50(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiActionCamSelfS*>(selfRaw);
    memset(self->clear354, 0, sizeof(self->clear354));
    self->factor = 2.0f;
    memset(self->clear360, 0, sizeof(self->clear360));
    self->pad37c = 0u;
    memset(self->clear380, 0, sizeof(self->clear380));
    if (g_uiActionCamRef_143245290 == 0u) {
        sub_1406D0000("ActionCam", reinterpret_cast<void*>(&sub_141A37910), 4u, nullptr, 0u);
    }
    ++g_uiActionCamRef_143245290;
}

// 0x141a88ad0 (132B) - ui_collect_global_entries
extern "C" void sub_141A88AD0(void* unused, void* outBuf) {
    (void)unused;
    const uintptr_t raw = g_uiGlobalHead_142BC4A48;
    uint8_t* node = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t off = g_uiGlobalOff_142BC4A38;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkS*>(node + off)->next;
        sub_1405BDDD0(outBuf, reinterpret_cast<UiGlobalEntryS*>(node)->id, 1u);
        node = next;
    }
}

// 0x141afff00 (132B) - ui_release_chunk_slots
extern "C" void sub_141AFFF00(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiChunkSlotS*>(selfRaw);
    for (int i = 0; i < 0x18; ++i) {
        if (self->slots[i] != nullptr) {
            sub_141B684E0(self->slots[i]);
        }
    }
    if (self->slots[0] != nullptr && sub_141AFF200(self) != 0) {
        self->flag24 |= 0x80u;
        self->flag25 |= 0x10u;
        UiChunkSubA* a = self->a;
        if (a->b != nullptr) {
            void* c = reinterpret_cast<UiChunkSubB*>(a->b)->c;
            if (c != nullptr) {
                sub_141A9A4A0(c);
            }
        }
    }
}

// 0x141b3dac0 (132B) - ui_copy_mesh_indices
extern "C" void sub_141B3DAC0(const uint8_t* selfRaw, uint16_t* dst) {
    uint32_t outIdx = 0u;
    const auto* meshPtr = reinterpret_cast<const UiMeshObjS* const*>(selfRaw);
    const uint32_t subCount = (*meshPtr)->subCount;
    for (uint32_t i = 0; i < subCount; ++i) {
        const UiMeshObjS* m = *meshPtr;
        const UiMeshSubS* sub = &m->subs[i];
        const uint16_t* src = m->idx + sub->start;
        for (uint32_t j = 0; j < sub->count; ++j) {
            dst[outIdx++] = static_cast<uint16_t>(src[j] + sub->base);
        }
    }
}

// 0x141b47d70 (132B) - ui_remove_nodes_by_tag
extern "C" void sub_141B47D70(uint8_t* selfRaw, uint8_t tag) {
    auto* self = reinterpret_cast<UiTagListS*>(selfRaw);
    const uintptr_t raw = self->headRaw;
    uint8_t* node = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    const int32_t off = self->linkOff;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = reinterpret_cast<UiLinkS*>(node + off)->next;
        if (reinterpret_cast<UiTagNodeS*>(node)->tag == tag) {
            sub_141B47E50(self, node);
            sub_141B478D0(node);
            sub_141B073D0(node);
        }
        node = next;
    }
}

// 0x141911d60 (130B) - ui_refresh_and_sort_list
extern "C" void sub_141911D60() {
    sub_141911DF0();
    sub_14051D3D0(g_uiSortArr2_1431F4838, g_uiSortCnt2_1431F1984, 8u,
                  reinterpret_cast<void*>(&sub_1419159C0));
    sub_14109A2E0(0u);
    sub_14190F7A0();
    const uint32_t key = g_uiSortKey2_1431F1A00;
    const uint32_t count = sub_14126ADE0(1u);
    for (uint32_t i = 0; i < count; ++i) {
        sub_141914FA0(i, key);
    }
    if (g_uiSortExtra_1431F199F != 0u) {
        sub_141916AA0();
    }
}

// 0x141aa7770 (130B) - ui_create_shader_handle_simple
extern "C" void* sub_141AA7770(void* unused, uint8_t flag) {
    (void)unused;
    struct ListHead {
        void* idPtr;
        void* next;
        void* prev;
        uint64_t zero;
    };
    ListHead list = {};
    list.idPtr = g_uiShaderInitId2_1425E5A90;
    list.next = &list.next;
    list.prev = &list.next;
    list.zero = 0u;
    void* res = sub_1414C1C10(0, 0x82094, &list, 0x20, static_cast<int32_t>(g_uiShaderOpt_142BC4AA4), flag);
    sub_1414C83B0(&list, 2u);
    sub_1405B78A0(&list);
    return res;
}

// 0x141966170 (131B) - ui_set_nameplate_focus_state
extern "C" void sub_141966170(uint8_t* frame, uint32_t focused) {
    uint32_t& flags = reinterpret_cast<UiNameplateFlagsS*>(frame)->flags;
    if (focused != 0u) {
        if ((flags & 0x1000u) == 0u) {
            flags = (flags & ~0x4000u) | 0x1000u;
            sub_14195EC00(reinterpret_cast<NameplateFrame*>(frame));
        }
        sub_141962BD0(reinterpret_cast<NameplateFrame*>(frame), g_uiNameplateTag_142B78DE0, 0u);
    }
    if ((flags & 0x1000u) != 0u && focused == 0u) {
        sub_14195D040(reinterpret_cast<NameplateFrame*>(frame));
        flags &= ~0x5000u;
        sub_141962BD0(reinterpret_cast<NameplateFrame*>(frame), g_uiNameplateTag_142B78DE0, 0u);
    }
}

// 0x141a2f540 (131B) - ui_apply_regional_chat_flags
extern "C" void sub_141A2F540(const uint8_t* cfg) {
    g_uiRegFlagA_14320A148 = cfg[0x120];
    g_uiRegFlagB_14320A149 = cfg[0x14f];
    g_uiRegFlagC_14320A14A = cfg[0x14b];
    g_uiRegFlagD_14320A14B = cfg[0x150];
    if (cfg[0x14f] != 0u) {
        const auto* cvar = static_cast<const UiCvarValS*>(sub_1406CCF60("seenRegionalChatDisabled"));
        if (cvar != nullptr && cvar->value == 0u) {
            sub_14109B7A0();
            if (g_uiRegFlagD_14320A14B == 0u) {
                g_uiRegFlagD_14320A14B = 1u;
                uint8_t pkt[0x38] = {};
                sub_140A5AF50(pkt, 1u);
                sub_1409BC2D0(pkt);
            }
        }
    }
}

// 0x141a9a200 (131B) - ui_register_weather_cvars
extern "C" void sub_141A9A200() {
    sub_1406CD240("weatherDensity", nullptr, 0u, g_uiDefaultOne_1425E8B68, &sub_141AA3360, 1u, 0u, nullptr, 0u);
    sub_1406CD240("RAIDweatherDensity", nullptr, 0u, g_uiDefaultOne_1425E8B68, &sub_141AA3360, 1u, 0u,
                  reinterpret_cast<void*>(1), 0u);
}

// 0x1416c2f40 (131B) - ui_select_addon_entry
extern "C" void sub_1416C2F40(int32_t targetIdx) {
    int32_t vis = 0;
    for (uint32_t i = 0; i < 0x28u; ++i) {
        const auto* e = reinterpret_cast<const UiAddonArrRowS*>(g_uiAddonArr2_1431A7BA0 + static_cast<size_t>(i) * 0x21cu);
        const uint32_t id = e->id;
        if (id == 0u) {
            break;
        }
        if (e->state - 4u <= 1u) {
            continue;
        }
        if (vis == targetIdx) {
            void* p = sub_141268AF0();
            if (p != nullptr) {
                uint8_t guid[16];
                memcpy(guid, g_uiAddonGuid2_1431AD000, 16u);
                sub_1412679A0(p, guid, id, 0u);
            }
        }
        ++vis;
    }
}

// 0x141702ff0 (131B) - ui_destroy_bnet_challenge_vec
extern "C" void sub_141702FF0(uint8_t* vecRaw) {
    auto* vec = reinterpret_cast<UiRawVecS*>(vecRaw);
    auto* cur = reinterpret_cast<UiBnetSubElemS*>(vec->data);
    auto* end = cur + vec->count;
    for (; cur != end; ++cur) {
        if (cur->ptr != nullptr && cur->owned != 0u) {
            sub_14020B190(cur->ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h",
                          0x82, 0u);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUJSONBnetChallengeSubmissionInput@@", -6, 0u);
        vec->data = nullptr;
    }
}

// 0x1416ba020 (129B) - ui_request_guid_details_throttled
extern "C" int32_t sub_1416BA020() {
    if (g_uiReqSent_1431A6C32 != 0u) {
        return 0;
    }
    uint64_t guid[2];
    memcpy(guid, g_uiReqGuid_1431A6CC8, 16u);
    if ((guid[1] >> 0x3a) == 0u) {
        return 0;
    }
    const uint32_t now = sub_14097AA80();
    if (g_uiReqCooldown_1431A6C48 != 0u && static_cast<int32_t>(now - g_uiReqCooldown_1431A6C48) < 0) {
        sub_14109ADD0();
        return 0;
    }
    g_uiReqCooldown_1431A6C48 = now + 0xea60u;
    g_uiReqSent_1431A6C32 = 1u;
    uint8_t pkt[0x40] = {};
    sub_140A99EC0(pkt);
    memcpy(pkt + 0x20, guid, 16u);
    sub_1402BCD10(pkt);
    return 0;
}

// 0x14187aac0 (129B) - ui_destroy_adventure_map_pois
extern "C" void sub_14187AAC0(uint8_t* selfRaw) {
    auto* vecs = reinterpret_cast<UiAdvPoiVecS*>(selfRaw);
    for (int i = 3; i >= 0; --i) {
        UiAdvPoiVecS* p = &vecs[i];
        auto* cur = reinterpret_cast<UiAdvPoiElemS*>(p->data);
        auto* end = cur + p->count;
        for (; cur != end; ++cur) {
            cur->flag = 0u;
        }
        if (p->cap >= 0) {
            sub_14020B190(p->data, ".?AVAdventureMapPOI@@", -6, 0u);
            p->data = nullptr;
        }
    }
}

// 0x141adce00 (129B) - ui_insertion_sort_ptrs_by_key
extern "C" void sub_141ADCE00(uint8_t** begin, uint8_t** end) {
    for (uint8_t** it = begin + 1; it != end; ++it) {
        uint8_t* val = *it;
        uint8_t** hole = it;
        while (hole != begin) {
            uint8_t* prev = *(hole - 1);
            const bool less = (val[0xdb] != prev[0xdb])
                                  ? (val[0xdb] < prev[0xdb])
                                  : (*reinterpret_cast<const uint64_t*>(val) < *reinterpret_cast<const uint64_t*>(prev));
            if (!less) {
                break;
            }
            *hole = prev;
            --hole;
        }
        *hole = val;
    }
}

// 0x141b5b130 (129B) - ui_free_world_query_arrays
extern "C" void sub_141B5B130(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiWorldQuerySelfS*>(selfRaw);
    if (self->a.data != nullptr) {
        sub_14020B190(self->a.data, ".?AV?$TSFixedArray@VCWorldQueryElement@@$07@@", -2, 0u);
    }
    self->a.cap = 0u;
    self->a.count = 0u;
    self->a.data = nullptr;
    if (self->b.data != nullptr) {
        sub_14020B190(self->b.data, ".?AV?$TSFixedArray@PEAVCM2Model2@@$07@@", -2, 0u);
    }
    self->b.cap = 0u;
    self->b.count = 0u;
    self->b.data = nullptr;
}

// 0x141818dd0 (132B) - ui_reset_scrapping_state_slots
extern "C" void sub_141818DD0() {
    memset(g_uiClearPtrs_1431C1E20, 0, sizeof(g_uiClearPtrs_1431C1E20));
    g_uiClearA_1431C1680 = 0u;
    g_uiClearB_1431C1684 = 0u;
    sub_1404FFA10(g_uiClearBuf_1431C16A0, 0, 0x138u);
    memset(g_uiClearGuid_1431C17E0, 0, sizeof(g_uiClearGuid_1431C17E0));
    for (uint32_t i = 0; i < 7u; ++i) {
        sub_140B1AB70(g_uiClearSlots_1431C1800 + static_cast<size_t>(i) * 0xe0u);
    }
}

// 0x141769e90 (130B) - ui_refresh_slot_availability_cache
extern "C" void sub_141769E90() {
    bool changed = false;
    for (int32_t i = 0; i < 0xb4; ++i) {
        uint8_t flag = 0u;
        const uint8_t avail = sub_141769F20(i, &flag) ? 1u : 0u;
        if (avail != g_uiCacheA_1431B4CF0[i] || flag != g_uiCacheB_1431B4DB0[i]) {
            g_uiCacheA_1431B4CF0[i] = avail;
            g_uiCacheB_1431B4DB0[i] = flag;
            changed = true;
        }
    }
    if (changed) {
        sub_1410949C0();
    }
}

// 0x1416b2f20 (132B) - ui_lua_get_timer_remaining_sec
extern "C" int32_t sub_1416B2F20(void* L) {
    auto* obj = reinterpret_cast<UiTimerObjS*>(g_uiTimerObjA_1431A6BA0);
    if (obj == nullptr) {
        obj = reinterpret_cast<UiTimerObjS*>(g_uiTimerObjB_1431A6B98);
    }
    double sec = 0.0;
    if (obj != nullptr) {
        const int64_t now = static_cast<int64_t>(sub_14097AA80());
        if (obj->end > now) {
            sec = static_cast<double>((obj->end - now) / 1000);
        }
    }
    lua_pushnum_14058fbf0(L, sec);
    return 1;
}

// 0x141779870 (134B) - ui_cancel_pending_icon_slot
extern "C" void sub_141779870(uint32_t id) {
    const uintptr_t raw = g_uiTrackHead_142BB9B80;
    auto* node = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<UiIconPendingNodeS*>(raw);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        auto* next = reinterpret_cast<UiIconPendingNodeS*>(node->next);
        if (node->slotId == 0u && node->id == id) {
            const uint32_t val = node->val;
            if (val <= 4u) {
                UiIconPktS pkt{};
                sub_140A845D0(&pkt);
                pkt.out->zero = 0u;
                pkt.out->val = val;
                sub_1402BCD10(&pkt);
            }
            node->val = 0xffffffffu;
            return;
        }
        node = next;
    }
}
