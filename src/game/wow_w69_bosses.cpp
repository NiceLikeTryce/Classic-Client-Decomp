// Wave 69 large clean bosses: ImGui DockNodeUpdate, M2Model dispatch, LFGInfo update, PhysData pack.
// 4 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; clean field access throughout.
#include "wow/game.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct ImRect69 {
    float x, y, w, h;
};
static_assert(sizeof(ImRect69) == 16, "ImRect69 size mismatch");

struct ImWindow69 {
    u8         pad00[8];
    u32        id;
    u8         pad0C[8];
    u8         rectBuf[32];
    u8         hidden;
    u8         flag49;
    u8         pad32[6];
    u8*        viewport;
    u32        viewportId;
    u8         pad44[12];
    float      posX, posY;
    float      sizeX, sizeY;
    u8         pad60[110];
    u8         flag206;
    u8         padCF[3];
    u8         flag210;
    u8         padD3[2];
    u8         flag213;
    u8         padD6[2];
    u8         flag216;
    u8         padD9[15];
    std::int8_t skip232;
    std::int8_t skip233;
    u8         padEA[46];
    u8         posCopy[8];
    u8         pad120[448];
    u32        holeSize;
    u32        holeOff;
    u8         pad2E8[64];
    u8*        drawList;
    u8         pad330[200];
    ImWindow69* rootWin;
    u8*        navRoot;
    ImWindow69* focusWin;
    u8         pad410[73];
    u8         flag1113;
    u8         pad45A[38];
    void*      dockNode;
    u8         pad488[8];
};
static_assert(offsetof(ImWindow69, id) == 8, "id mismatch");
static_assert(offsetof(ImWindow69, hidden) == 48, "hidden mismatch");
static_assert(offsetof(ImWindow69, flag49) == 49, "flag49 mismatch");
static_assert(offsetof(ImWindow69, viewport) == 56, "viewport mismatch");
static_assert(offsetof(ImWindow69, viewportId) == 64, "viewportId mismatch");
static_assert(offsetof(ImWindow69, posX) == 80, "posX mismatch");
static_assert(offsetof(ImWindow69, sizeX) == 96, "sizeX mismatch");
static_assert(offsetof(ImWindow69, flag206) == 206, "flag206 mismatch");
static_assert(offsetof(ImWindow69, flag210) == 210, "flag210 mismatch");
static_assert(offsetof(ImWindow69, flag213) == 213, "flag213 mismatch");
static_assert(offsetof(ImWindow69, flag216) == 216, "flag216 mismatch");
static_assert(offsetof(ImWindow69, skip232) == 232, "skip232 mismatch");
static_assert(offsetof(ImWindow69, holeSize) == 736, "holeSize mismatch");
static_assert(offsetof(ImWindow69, holeOff) == 740, "holeOff mismatch");
static_assert(offsetof(ImWindow69, drawList) == 808, "drawList mismatch");
static_assert(offsetof(ImWindow69, rootWin) == 1016, "rootWin mismatch");
static_assert(offsetof(ImWindow69, navRoot) == 1024, "navRoot mismatch");
static_assert(offsetof(ImWindow69, focusWin) == 1032, "focusWin mismatch");
static_assert(offsetof(ImWindow69, flag1113) == 1113, "flag1113 mismatch");
static_assert(offsetof(ImWindow69, dockNode) == 1152, "dockNode mismatch");

struct ImViewport69 {
    u8          pad00[136];
    ImWindow69* win;
};
static_assert(offsetof(ImViewport69, win) == 136, "vp win mismatch");

struct ImTabBar69 {
    void* slot0;
    void* slot1;
    u64   pad10;
    u32   selectedId;
    u8    pad1C[116];
    void* slot18;
};
static_assert(offsetof(ImTabBar69, selectedId) == 24, "selectedId mismatch");
static_assert(offsetof(ImTabBar69, slot18) == 144, "slot18 mismatch");

struct ImPayload69 {
    u64  data;
    u8   pad08[12];
    i32  sourceId;
    char type[32];
};
static_assert(offsetof(ImPayload69, sourceId) == 20, "sourceId mismatch");
static_assert(offsetof(ImPayload69, type) == 24, "type mismatch");

struct ImCtx69 {
    u8          pad00[201];
    u8          noDocking;
    u8          padCA[742];
    i32         allocCount;
    u8          pad3B4[4740];
    float       globalAlpha;
    float       winPadX;
    float       winPadY;
    u8          pad1644[220];
    float       dockBgCol[4];
    u8          pad1730[576];
    float       emptyBgCol[4];
    u8          pad1980[784];
    i32         frameCount;
    u8          pad1C94[132];
    ImWindow69* curWin;
    u8          pad1D20[24];
    ImWindow69* focusedWin;
    u8          pad1D40[128];
    u32         nextFlags;
    i32         nextPosCond;
    i32         nextSizeCond;
    i32         nextCollapseCond;
    u8          pad1DD0[4];
    u8          nextPos[8];
    u8          nextPivot[8];
    u8          nextSize[8];
    u8          pad1DE8[16];
    u8          nextPosPivotFlag;
    u8          nextCollapsed;
    u8          pad1DFE[38];
    u32         nextBgAlpha;
    u8          pad1E28[4];
    u8          nextDockRect[32];
    u8          pad1E4C[60];
    u8          styleStack[176];
    u8          pad1F38[32];
    ImWindow69* navWin;
    u8          pad1F60[484];
    u8          dragDropActive;
    u8          pad2145[19];
    ImPayload69 payload;
};
static_assert(offsetof(ImCtx69, noDocking) == 201, "noDocking mismatch");
static_assert(offsetof(ImCtx69, allocCount) == 944, "allocCount mismatch");
static_assert(offsetof(ImCtx69, globalAlpha) == 5688, "globalAlpha mismatch");
static_assert(offsetof(ImCtx69, dockBgCol) == 5920, "dockBgCol mismatch");
static_assert(offsetof(ImCtx69, emptyBgCol) == 6512, "emptyBgCol mismatch");
static_assert(offsetof(ImCtx69, frameCount) == 7312, "frameCount mismatch");
static_assert(offsetof(ImCtx69, curWin) == 7448, "curWin mismatch");
static_assert(offsetof(ImCtx69, focusedWin) == 7480, "focusedWin mismatch");
static_assert(offsetof(ImCtx69, nextFlags) == 7616, "nextFlags mismatch");
static_assert(offsetof(ImCtx69, nextPos) == 7636, "nextPos mismatch");
static_assert(offsetof(ImCtx69, nextSize) == 7652, "nextSize mismatch");
static_assert(offsetof(ImCtx69, nextPosPivotFlag) == 7676, "nextPosPivotFlag mismatch");
static_assert(offsetof(ImCtx69, nextBgAlpha) == 7716, "nextBgAlpha mismatch");
static_assert(offsetof(ImCtx69, nextDockRect) == 7724, "nextDockRect mismatch");
static_assert(offsetof(ImCtx69, styleStack) == 7816, "styleStack mismatch");
static_assert(offsetof(ImCtx69, navWin) == 8024, "navWin mismatch");
static_assert(offsetof(ImCtx69, dragDropActive) == 8516, "dragDropActive mismatch");
static_assert(offsetof(ImCtx69, payload) == 8536, "payload mismatch");

struct ImDockNode69 {
    u32           id;
    u32           sharedFlags;
    u32           localFlags;
    i32           state;
    ImDockNode69* parentNode;
    ImDockNode69* childNodes[2];
    i32           windowsSize;
    u32           pad2C;
    ImWindow69**  windowsData;
    ImTabBar69*   tabBar;
    float         posX, posY;
    float         sizeX, sizeY;
    u8            pad50[12];
    ImRect69      centralRect;
    ImRect69      workRect;
    u8            pad7C[4];
    ImWindow69*   hostWindow;
    ImWindow69*   onlyWindow;
    ImDockNode69* centralNode;
    ImDockNode69* onlyNodeWithWindows;
    i32           lastFrameAlive;
    i32           lastFrameActive;
    i32           lastFrameFocused;
    u32           lastFocusedNodeId;
    u32           selectedTabId;
    u32           wantCloseTabId;
    u32           authority;
    u8            flagsBC;
    u8            flagsBD;
};
static_assert(offsetof(ImDockNode69, hostWindow) == 128, "hostWindow mismatch");
static_assert(offsetof(ImDockNode69, centralNode) == 144, "centralNode mismatch");
static_assert(offsetof(ImDockNode69, authority) == 184, "authority mismatch");
static_assert(offsetof(ImDockNode69, flagsBC) == 188, "flagsBC mismatch");

struct M2CmdNode69 {
    u32          kind;
    u32          pad04;
    M2CmdNode69* next;
    u32          seqId;
    u32          pad14;
    u32          arg;
};
static_assert(offsetof(M2CmdNode69, arg) == 24, "arg mismatch");

struct M2SubHdr69 {
    u8  pad00[120];
    u32 seqId;
};
static_assert(offsetof(M2SubHdr69, seqId) == 120, "seqId mismatch");

struct M2OwnerCtx69 {
    u8  pad00[1064];
    u64 subCtx;
};
static_assert(offsetof(M2OwnerCtx69, subCtx) == 1064, "subCtx mismatch");

struct M2TableHdr69 {
    u16 limit;
    u16 baseHi;
    u32 baseLo;
};

struct M2TblEntry69 {
    u8  pad00[12];
    u32 flags;
    u8  pad10[44];
    u16 nextIdx;
    u16 pad3E;
};
static_assert(sizeof(M2TblEntry69) == 64, "M2TblEntry69 size mismatch");

struct M2Table69 {
    u8            pad00[16];
    M2TableHdr69* hdr0;
    u64           map0;
    u8            pad20[72];
    M2TableHdr69* hdr1;
    u64           map1;
};
static_assert(offsetof(M2Table69, hdr1) == 104, "hdr1 mismatch");

struct M2Model69 {
    u8            pad00[8];
    u8            flags;
    u8            pad09[15];
    M2SubHdr69*   subHdr;
    u8            pad20[72];
    M2CmdNode69** tailPtr;
    u8            pad70[864];
    M2OwnerCtx69* owner;
    u8            pad3D8[544];
    u64           target;
    M2Table69*    tbl;
};
static_assert(offsetof(M2Model69, subHdr) == 24, "subHdr mismatch");
static_assert(offsetof(M2Model69, tailPtr) == 104, "tailPtr mismatch");
static_assert(offsetof(M2Model69, owner) == 976, "owner mismatch");
static_assert(offsetof(M2Model69, target) == 1528, "target mismatch");
static_assert(offsetof(M2Model69, tbl) == 1536, "tbl mismatch");

struct LfgStr69 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(LfgStr69) == 40, "LfgStr69 size mismatch");

struct LfgNode69 {
    u64        prev;
    LfgNode69* next;
    u32        id;
};
static_assert(offsetof(LfgNode69, id) == 16, "id mismatch");

struct LfgPkt69 {
    u8         pad00[32];
    u8         guid[20];
    u32        category;
    u8         pad38[8];
    u8         sub;
    u8         reason;
    u8         notify;
    u8         flag67;
    u8         active;
    u8         queued;
    u8         flag70;
    u8         pad47[1];
    const u32* ids;
    u64        idCount;
    u8         pad58[8];
    u32        extraId;
    u8         pad64[4];
    u8         extraGuid[8];
    u64        suspendFlag;
};
static_assert(offsetof(LfgPkt69, category) == 52, "category mismatch");
static_assert(offsetof(LfgPkt69, active) == 68, "active mismatch");
static_assert(offsetof(LfgPkt69, ids) == 72, "ids mismatch");
static_assert(offsetof(LfgPkt69, idCount) == 80, "idCount mismatch");
static_assert(offsetof(LfgPkt69, extraId) == 96, "extraId mismatch");
static_assert(offsetof(LfgPkt69, suspendFlag) == 112, "suspendFlag mismatch");

struct LfgInfo69 {
    u8  pad00[56];
    u8  active;
    u8  queued;
    u8  flag58;
    u8  pad3B[1];
    u8  flag60;
    u8  pad3D[27];
    u64 listCount;
    u8  pad60[8];
    u64 vecLen;
};
static_assert(offsetof(LfgInfo69, active) == 56, "active mismatch");
static_assert(offsetof(LfgInfo69, listCount) == 88, "listCount mismatch");
static_assert(offsetof(LfgInfo69, vecLen) == 104, "vecLen mismatch");

struct LfgStrBuf69 {
    u64          ptr;
    u64          len;
    std::int64_t capBits;
    u8           pad18[256];
    u8           valid;
};
static_assert(offsetof(LfgStrBuf69, valid) == 280, "valid mismatch");

struct LfgCtxBuf69 {
    u8           pad00[128];
    u8           hasData;
    u8           pad81[23];
    LfgStr69*    items;
    u64          itemCount;
    std::int64_t itemCap;
    u8           padB0[72];
    u8           valid;
};
static_assert(offsetof(LfgCtxBuf69, hasData) == 128, "hasData mismatch");
static_assert(offsetof(LfgCtxBuf69, items) == 152, "items mismatch");
static_assert(offsetof(LfgCtxBuf69, valid) == 248, "valid mismatch");

struct PhysBlobDesc69 {
    u32 counts[60];
    u8  padF0[32];
    u64 basePtr;
};

struct PhysSrcPtrs69 {
    const u8* arr0;
    const u8* arr1;
    const u8* arr2;
    const u8* arr3;
    const u8* arr4;
    const u8* arr5;
    const u8* arr6;
    const u8* arr7;
    const u8* arr8;
};

extern "C" {
    extern ImCtx69* qword_14329D1A8;
    extern void (*off_142BDD658)(void*);
    extern u8 xmmword_1425E7700[16];
    extern u8 xmmword_1427D5FA0[16];
    extern u32 dword_1431B6748;
    extern u8 xmmword_1431B6720[16];
    extern u64 qword_1431B6740;
    extern u8 byte_1431B674C;
    extern u32 dword_1431B6750;
    extern u8 byte_1431B6754;
    extern u32 dword_1431B6758;
    extern u32 dword_1431B6760;
    extern u8 unk_1431B6768;
    extern u8 unk_1431B65D0;
    extern u8 qword_142CFB720;
    extern const char Buf[];
    extern const char aD_9[];
    extern const char aAvBasicStringD[];
    extern const char aAvTslistUdfque[];
    extern const char aAvwowguid[];
    extern u8 __ImageBase;

    void* sub_14020B0A0(i32 size, u32 tag, const char* file, u32 hash, i32 line, i32 flags);
    void  sub_14020B190(void* ptr, const char* tag, u32 flags);
    void  sub_1404FF230(void* dst, const void* src, u64 size);

    void  sub_141FE3410();
    void  sub_141FDECA0(void* child, void* ctx);
    void  sub_141FCC340(void* tabBar);
    void  sub_141FE7970(void* win);
    void  sub_141FE01C0(void* node);
    void  sub_14203E650(void* dst, u64 sz, const char* fmt, u32 id);
    void  sub_142002FA0(void* vec, const void* mod);
    void  sub_141FCFF90(const char* name, void* openPtr, u32 flags);
    void  sub_141FF4210(i32 count);
    void  sub_141FD5260();
    void  sub_1420399E0(void* splitter, void* dl, i32 count);
    void  sub_142038FB0(void* splitter, void* dl, i32 idx);
    void  sub_1420346E0(void* splitter, void* dl);
    u8    sub_141FDED80(void* win, u64 id);
    void  sub_141FE0C60(void* node, u64 pos, u64 size, u8 flag);
    void  sub_141FE0F40(void* node);
    u32   sub_141FD6CA0(const void* col);
    void  sub_142031960(void* dl, const void* pMin, const void* pMax, u32 col, i32 a, i32 b);
    void  sub_1420383E0(void* dl, const void* outer, const void* inner, u32 col, i32 rnd);
    void  sub_141FE2390(void* node, void* host);
    void  sub_141FD3150(void* win);
    void  sub_141FE16A0(void* node);
    void  sub_141FF7FE0(void* win);
    void  sub_141FE4BF0();

    void         sub_1411857B0(u32 a2, u16* out, M2Table69* tbl, M2TableHdr69* hdr, u64 map, u64 ctx);
    u16          sub_141185400(u16 key, u64 map, M2TableHdr69* hdr);
    void         sub_14118A770(u64 p, u16 idx, u8 flag);
    void         sub_141128A00(M2OwnerCtx69* ctx);
    M2CmdNode69* sub_14116B860(M2Model69* self, u64 a2, u64 a3, u64 a4);

    void       sub_140BE1B60(void* guid);
    void       sub_1417826C0(void* list);
    void       sub_140A3D1E0(void* dst, const void* src);
    LfgNode69* sub_14178A510(void* list, i32 mode, u64 val);
    u8         sub_1416B4720();
    void       sub_14178C7E0(void* dst, u64 val);
    void       sub_1415D8E00(u32 evt, u64 arg);
    LfgInfo69* sub_141785DD0(const void* guid);
    void       sub_141548680(u32 a, u64 b, u8 c, u64 d, u64 e, u64 f);
    i32*       sub_1408638B0(void* db, u32 id, u64 c, const char** out);
    u8         sub_14177FCC0(void* rec, i32 flag);
    void       sub_14177E950(LfgStrBuf69* dst, const char** name);
    void       sub_1416D6100(LfgCtxBuf69* out);
    void*      sub_140962A00(const char* name, u32 a, u64 b);
    void       sub_1416068E0(void* frame, u64 a, u64 b);
    void       sub_1417857D0(LfgInfo69* info, void* out);
    u32        sub_141786F30(const void* entry);
    void       sub_14177F4D0(LfgInfo69* info);
    void       sub_140255FC0(void* list);
}

static inline u32 WowFnv1a69(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

static inline void WowMemFreeImGui69(void* ptr) {
    if (qword_14329D1A8) --qword_14329D1A8->allocCount;
    off_142BDD658(ptr);
}

// 0x141FE2390 (3773B) ImGui::DockNodeUpdate
void ImGuiDockNodeUpdate69(ImDockNode69* node) {
    ImCtx69* g = qword_14329D1A8;
    node->flagsBC &= ~2u;
    node->lastFrameAlive = g->frameCount;
    node->onlyNodeWithWindows = nullptr;
    node->centralNode = nullptr;

    if (!node->parentNode) {
        sub_141FE3410();
        struct TreeInfo { ImDockNode69* central; ImDockNode69* onlyWin; i32 count; } info = {};
        if (node->windowsSize > 0) { info.onlyWin = node; info.count = 1; }
        if (node->localFlags & 0x800u) info.central = node;
        if (node->childNodes[0]) sub_141FDECA0(node->childNodes[0], &info);
        if (node->childNodes[1]) sub_141FDECA0(node->childNodes[1], &info);
        node->centralNode = info.central;
        node->onlyNodeWithWindows = (info.count == 1) ? info.onlyWin : nullptr;
        if (!node->selectedTabId && info.onlyWin) node->selectedTabId = info.onlyWin->id;
        if (info.onlyWin && info.onlyWin->windowsSize > 0) {
            i32 pick = 0;
            for (i32 i = 0; i < info.onlyWin->windowsSize; ++i) {
                if (!info.onlyWin->windowsData[i]->flag49) { pick = i; break; }
            }
            std::memcpy(&node->centralRect, info.onlyWin->windowsData[pick]->rectBuf, 32);
        }
    }

    if (node->tabBar && (node->localFlags & 0x1000u)) {
        sub_141FCC340(node->tabBar);
        node->tabBar = nullptr;
    }

    u32 combined = node->sharedFlags | node->localFlags;
    bool canHide = node->windowsSize <= 1 && !node->parentNode && !(node->localFlags & 0x400u) &&
                   !node->childNodes[0] && !g->noDocking;
    if (canHide && (!node->windowsSize || !node->windowsData[0]->hidden)) {
        if (node->windowsSize == 1) {
            ImWindow69* win = node->windowsData[0];
            std::memcpy(&node->posX, &win->posX, 8);
            std::memcpy(&node->sizeX, &win->sizeX, 8);
            node->authority = (node->authority & 0xFFFFFE00u) | 0x92u;
            if (node->hostWindow) {
                if (g->navWin == node->hostWindow) sub_141FE7970(win);
                win->viewport = node->hostWindow->viewport;
                win->viewportId = node->hostWindow->viewportId;
                if (node->hostWindow->flag206) {
                    reinterpret_cast<ImViewport69*>(win->viewport)->win = win;
                    win->flag206 = 1;
                }
            }
        }
        if (node->hostWindow) {
            if (node->hostWindow->dockNode == node) node->hostWindow->dockNode = nullptr;
            node->hostWindow = nullptr;
        }
        if (node->windowsSize == 1) {
            node->onlyWindow = node->windowsData[0];
            node->onlyWindow->flag1113 &= ~1u;
        }
        if (node->tabBar) {
            if (node->tabBar->slot18) WowMemFreeImGui69(node->tabBar->slot18);
            if (node->tabBar->slot1) WowMemFreeImGui69(node->tabBar->slot1);
            WowMemFreeImGui69(node->tabBar);
            node->tabBar = nullptr;
        }
        node->state = 1;
        node->flagsBC &= 0xE3u;
        node->wantCloseTabId = 0;
        node->lastFrameActive = g->frameCount;
        if ((node->flagsBC & 0x40u) && node->windowsSize == 1) sub_141FE01C0(node);
        return;
    }

    if ((node->flagsBC & 1u) && !node->hostWindow && !node->parentNode &&
        !(node->localFlags & 0x400u) && !node->childNodes[0]) {
        ImWindow69* firstWin = node->windowsData[0];
        if (node->lastFocusedNodeId) {
            for (i32 i = 0; i < node->windowsSize; ++i) {
                if (node->windowsData[i]->id == node->lastFocusedNodeId) {
                    firstWin = node->windowsData[i];
                    break;
                }
            }
        }
        if (firstWin->skip232 > 0 || firstWin->skip233 > 0) {
            node->state = 2;
            return;
        }
    }

    node->flagsBC = (node->windowsSize > 0 && !(combined & 0x4000u)) ? ((node->flagsBC & 0xF3u) | 8u) : (node->flagsBC & 0xF3u);
    for (i32 i = 0; i < node->windowsSize; ++i) {
        ImWindow69* w = node->windowsData[i];
        node->flagsBC = (node->flagsBC & ~4u) | ((node->flagsBC | (w->flag216 << 2)) & 4u);
        w->flag1113 = (w->flag1113 & 0xFEu) | (node->windowsSize > 1 ? 1u : 0u);
    }
    if (combined & 0x8000u) node->flagsBC &= ~4u;

    ImWindow69* host = nullptr;
    bool beganHost = false;
    if (node->localFlags & 0x400u) {
        host = node->hostWindow;
    } else if (node->parentNode) {
        host = node->parentNode->hostWindow;
        node->hostWindow = host;
        node->authority &= 0xFFFFFE00u;
    } else if (node->flagsBC & 1u) {
        ImWindow69* w0 = node->windowsSize > 0 ? node->windowsData[0] : nullptr;
        i32 authPos = static_cast<i32>(node->authority << 29) >> 29;
        if (authPos == 2 && w0) {
            g->nextFlags |= 1u; g->nextPosCond = 1;
            std::memcpy(g->nextPos, &w0->posX, 8);
            std::memset(g->nextPivot, 0, 8);
            g->nextPosPivotFlag = 1;
        } else if (authPos == 1) {
            g->nextFlags |= 1u; g->nextPosCond = 1;
            std::memcpy(g->nextPos, &node->posX, 8);
            std::memset(g->nextPivot, 0, 8);
            g->nextPosPivotFlag = 1;
        }
        i32 authSize = static_cast<i32>(node->authority << 26) >> 29;
        if (authSize == 2 && w0) {
            g->nextFlags |= 2u; g->nextSizeCond = 1;
            std::memcpy(g->nextSize, &w0->sizeX, 8);
        } else if (authSize == 1) {
            g->nextFlags |= 2u; g->nextSizeCond = 1;
            std::memcpy(g->nextSize, &node->sizeX, 8);
        }
        if ((node->authority & 0x38u) == 0x10u && w0) {
            g->nextFlags |= 8u; g->nextCollapseCond = 1;
            g->nextCollapsed = w0->flag210;
        }
        if ((node->authority & 0x1C0u) == 0x80u && w0) {
            g->nextFlags |= 0x100u;
            g->nextBgAlpha = w0->viewportId;
        }
        g->nextFlags |= 0x400u;
        std::memcpy(g->nextDockRect, &node->centralRect, 32);
        char nameBuf[24];
        sub_14203E650(nameBuf, 20, "##DockNode_%02X", node->id);
        struct StyleMod { i32 idx; float x, y; } mod = { 1, g->winPadX, g->winPadY };
        sub_142002FA0(g->styleStack, &mod);
        g->winPadX = 0.0f; g->winPadY = 0.0f;
        sub_141FCFF90(nameBuf, nullptr, 537399609u);
        sub_141FF4210(1);
        host = g->curWin;
        node->hostWindow = host;
        beganHost = true;
        std::memcpy(host->posCopy, &host->posX, 8);
        host->dockNode = node;
        std::memcpy(&node->posX, &host->posX, 8);
        std::memcpy(&node->sizeX, &host->sizeX, 8);
        if (host->flag213) sub_141FD5260();
        node->authority &= 0xFFFFFE00u;
    }

    if ((node->flagsBC & 0x40u) && node->hostWindow) sub_141FE01C0(node);

    bool didSplit = false;
    u32 passthru = combined & 8u;
    if (!node->parentNode) {
        if (g->navWin) {
            auto* root = reinterpret_cast<ImWindow69*>(g->navWin->navRoot);
            if (root->dockNode && root->rootWin == host) {
                node->selectedTabId = *static_cast<u32*>(root->dockNode);
            }
        }
        if (host && passthru) {
            sub_1420399E0(host->drawList + 168, host->drawList, 2);
            sub_142038FB0(host->drawList + 168, host->drawList, 1);
            didSplit = true;
        }
    }

    ImDockNode69* cn = node->centralNode;
    bool hole = false;
    if (!node->parentNode && host && passthru && cn && !cn->childNodes[0] && !cn->windowsSize) {
        ImPayload69* pl = g->dragDropActive ? &g->payload : nullptr;
        if (!pl || pl->sourceId == -1 || std::strcmp("_IMWINDOW", pl->type) != 0 || !sub_141FDED80(host, pl->data)) {
            hole = true;
            ImDockNode69* root = cn;
            while (root->parentNode) root = root->parentNode;
            float l = cn->posX, t = cn->posY, r = l + cn->sizeX, b = t + cn->sizeY;
            if (l > root->posX) l += 4.0f;
            if (r < root->posX + root->sizeX) r -= 4.0f;
            if (t > root->posY) t += 4.0f;
            if (b < root->posY + root->sizeY) b -= 4.0f;
            if (l <= r && t <= b) {
                ImWindow69* rw = host->rootWin;
                u32 packedSz = static_cast<u16>(static_cast<i32>(r - l)) | (static_cast<u32>(static_cast<u16>(static_cast<i32>(b - t))) << 16);
                host->holeSize = packedSz;
                host->holeOff = static_cast<u16>(static_cast<i32>(l - host->posX)) | (static_cast<u32>(static_cast<u16>(static_cast<i32>(t - host->posY))) << 16);
                rw->holeSize = packedSz;
                rw->holeOff = static_cast<u16>(static_cast<i32>(l - rw->posX)) | (static_cast<u32>(static_cast<u16>(static_cast<i32>(t - rw->posY))) << 16);
            }
        }
    }

    if (host) {
        if (!node->parentNode) {
            u64 pos64 = 0, sz64 = 0;
            std::memcpy(&pos64, &host->posX, 8);
            std::memcpy(&sz64, &host->sizeX, 8);
            sub_141FE0C60(node, pos64, sz64, 0);
            sub_141FE0F40(node);
        }
        if (!node->childNodes[0] && !node->windowsSize && (node->flagsBC & 1u) && !passthru) {
            float col[4] = { g->emptyBgCol[0], g->emptyBgCol[1], g->emptyBgCol[2], g->emptyBgCol[3] * g->globalAlpha };
            float pMax[2] = { node->posX + node->sizeX, node->posY + node->sizeY };
            sub_142031960(host->drawList, &node->posX, pMax, sub_141FD6CA0(col), 0, 0);
        }
    }

    if (didSplit && (node->flagsBC & 1u)) {
        sub_142038FB0(host->drawList + 168, host->drawList, 0);
        float col[4] = { g->dockBgCol[0], g->dockBgCol[1], g->dockBgCol[2], g->dockBgCol[3] * g->globalAlpha };
        u32 ucol = sub_141FD6CA0(col);
        if (hole) {
            ImRect69 outer = { node->posX, node->posY, node->posX + node->sizeX, node->posY + node->sizeY };
            ImRect69 inner = { cn->posX, cn->posY, cn->posX + cn->sizeX, cn->posY + cn->sizeY };
            sub_1420383E0(host->drawList, &outer, &inner, ucol, 0);
        } else {
            float pMax[2] = { node->posX + node->sizeX, node->posY + node->sizeY };
            sub_142031960(host->drawList, &node->posX, pMax, ucol, 0, 0);
        }
        sub_1420346E0(host->drawList + 168, host->drawList);
    }

    if (host && node->windowsSize > 0) sub_141FE2390(node, host);
    else { node->wantCloseTabId = 0; node->flagsBC &= 0xEDu; }

    if (node->tabBar && node->tabBar->selectedId) node->lastFocusedNodeId = node->tabBar->selectedId;
    else if (node->windowsSize > 0) node->lastFocusedNodeId = node->windowsData[0]->id;

    if (host && (node->flagsBC & 1u) && !node->parentNode) {
        if (!g->focusedWin || g->focusedWin->focusWin != host) sub_141FD3150(host);
    }
    node->lastFrameActive = g->frameCount;
    if (host) {
        if (node->childNodes[0]) sub_141FE16A0(node->childNodes[0]);
        if (node->childNodes[1]) sub_141FE16A0(node->childNodes[1]);
        if (!node->parentNode) sub_141FF7FE0(host);
    }
    if (beganHost) sub_141FE4BF0();
}

// 0x141146420 (1551B) M2Model.cpp update/queue command
void M2ModelDispatchEvent69(M2Model69* self, u64 a2, u64 a3, u64 a4) {
    if (self->flags & 1u) {
        M2TableHdr69* hdr = self->tbl->hdr0;
        u64 map = self->tbl->map0;
        u16 key = 0;
        u8 tmp[6] = {};
        sub_1411857B0(static_cast<u32>(a2), &key, self->tbl, hdr, map, self->owner->subCtx);
        if (tmp[5] == 1) { hdr = self->tbl->hdr1; map = self->tbl->map1; }
        u16 idx = sub_141185400(key, map, hdr);
        while (idx < hdr->limit) {
            u64 base = hdr->baseLo | (static_cast<u64>(hdr->baseHi) << 32);
            auto* entry = reinterpret_cast<M2TblEntry69*>(base) + idx;
            if (!(entry->flags & 0x130u)) {
                if (self->target) sub_14118A770(self->target, idx, tmp[5] != 0 ? 1 : 0);
                else sub_141128A00(self->owner);
            }
            idx = entry->nextIdx;
        }
    } else {
        M2CmdNode69* cmd = sub_14116B860(self, a2, a3, a4);
        if (cmd) {
            cmd->next = nullptr;
            cmd->kind = 15;
            cmd->seqId = self->subHdr->seqId;
            cmd->arg = static_cast<u32>(a2);
            *self->tailPtr = cmd;
            self->tailPtr = &cmd->next;
        }
    }
}

// 0x141784FA0 (1530B) LFGInfo.cpp update queue entry
void LfgInfoUpdateQueue69(const LfgPkt69* pkt) {
    u64 link[3] = {};
    u8 guid[36] = {};
    sub_140BE1B60(guid);
    u8 flags[4] = {};
    u8 extra[4] = {};
    u32 listHdr[2] = { 0, 0 };
    u64 listNode = reinterpret_cast<u64>(listHdr);
    auto* listHead = reinterpret_cast<LfgNode69*>(reinterpret_cast<u8*>(&listNode) + 1);
    u64 listCount = 0;
    sub_1417826C0(listHdr);
    LfgStr69 vec = {};

    flags[0] = pkt->active ? 1 : 0;
    if (pkt->active) {
        flags[1] = pkt->queued ? 1 : 0;
        flags[2] = pkt->flag70 ? 1 : 0;
        extra[0] = pkt->flag67;
        std::memcpy(guid, pkt->guid, 32);
        sub_140A3D1E0(&vec, pkt->extraGuid);
        listCount = static_cast<u32>(pkt->idCount) | (static_cast<u64>(pkt->extraId) << 32);
        for (u64 i = 0; i < pkt->idCount; ++i) {
            u32 id = pkt->ids[i];
            bool found = false;
            for (LfgNode69* n = (reinterpret_cast<u64>(listHead) & 1u) ? nullptr : listHead;
                 n && !(reinterpret_cast<u64>(n) & 1u);
                 n = n->next) {
                if (n->id == id) { found = true; break; }
            }
            if (!found) { sub_14178A510(listHdr, 2, 0)->id = id; listCount += 1; }
        }
    }

    sub_1416B4720();
    if (dword_1431B6748 && (!pkt->active || pkt->flag70)) {
        for (u64 i = 0; i < pkt->idCount; ++i) {
            if (pkt->ids[i] == dword_1431B6748) {
                sub_140BE1B60(xmmword_1431B6720);
                qword_1431B6740 = 0; dword_1431B6748 = 0; byte_1431B674C = 0;
                dword_1431B6750 = 0; byte_1431B6754 = 0; dword_1431B6758 = 0; dword_1431B6760 = 0;
                sub_14178C7E0(&unk_1431B6768, 0);
                if (pkt->active) sub_1415D8E00(800, 0);
                break;
            }
        }
    }

    LfgInfo69* info = sub_141785DD0(pkt->guid);
    bool changed = ((flags[0] != 0) != (info->active != 0)) || ((flags[1] != 0) != (info->queued != 0)) ||
                   ((extra[0] != 0) != (info->flag60 != 0)) || ((flags[2] != 0) != (info->flag58 != 0)) ||
                   (listCount != info->listCount) || (vec.len != info->vecLen);
    if (changed && pkt->notify) {
        bool wasQueued = info->queued != 0;
        if (flags[1] && !wasQueued && static_cast<u32>(listCount) != 0) {
            sub_141548680(8462, 0, 1, 0, link[0], link[1]);
            u32 msgId = 809;
            if (flags[0]) {
                if (pkt->category == 2 && pkt->sub == 4) msgId = 810;
                else if (pkt->category == 2 && pkt->sub == 2) msgId = 811;
                else if (pkt->category == 2 && pkt->sub == 3) {
                    msgId = 812;
                    if (pkt->idCount == 1) {
                        const char* nameOut = Buf;
                        i32* rec = sub_1408638B0(&qword_142CFB720, pkt->ids[0] & 0xFFFFFu, 0, &nameOut);
                        if (rec && !(sub_14177FCC0(rec + 2, 1) & 1)) {
                            nameOut = *rec ? (reinterpret_cast<const char*>(rec) + *rec) : Buf;
                            LfgStrBuf69 strBuf = {};
                            sub_14177E950(&strBuf, &nameOut);
                            msgId = 540;
                            if (strBuf.valid) {
                                sub_1415D8E00(msgId, strBuf.ptr);
                                if (strBuf.capBits >= 0) sub_14020B190(reinterpret_cast<void*>(strBuf.ptr), aD_9, 4294967290u);
                                msgId = 0;
                            }
                        }
                    }
                } else if (pkt->category == 2 && pkt->sub == 5) msgId = 813;
                else if (pkt->category == 2 && pkt->sub == 6) {
                    LfgCtxBuf69 ctxBuf = {};
                    sub_1416D6100(&ctxBuf);
                    msgId = (ctxBuf.valid && ctxBuf.hasData) ? 539u : 814u;
                    if (ctxBuf.valid) {
                        for (u64 i = 0; i < ctxBuf.itemCount; ++i) {
                            if (ctxBuf.items[i].capBits >= 0) sub_14020B190(ctxBuf.items[i].ptr, aD_9, 4294967290u);
                        }
                        if (ctxBuf.itemCap >= 0) sub_14020B190(ctxBuf.items, aAvBasicStringD, 4294967290u);
                    }
                }
            }
            if (msgId) sub_1415D8E00(msgId, flags[0]);
        } else if ((!flags[1] && wasQueued) || (!flags[2] && info->flag58)) {
            switch (pkt->reason) {
                case 8:
                case 16:
                    sub_141548680(17341, 0, 1, 0, link[0], link[1]);
                    sub_1415D8E00(816, 0);
                    break;
                case 14:
                    if (flags[1] && pkt->suspendFlag && flags[0] && pkt->category == 2 && pkt->sub == 4) {
                        sub_1416068E0(sub_140962A00("PVP_SUSPENDED_QUEUE_STATUS", 0xFFFFFFFFu, 0), 0, 0);
                    }
                    break;
                case 0x2E: sub_1415D8E00(735, reinterpret_cast<u64>(&__ImageBase)); break;
                case 0x30: sub_1415D8E00(736, reinterpret_cast<u64>(&__ImageBase)); break;
                case 0x31: sub_1415D8E00(737, reinterpret_cast<u64>(&__ImageBase)); break;
                case 0x32: sub_1415D8E00(738, reinterpret_cast<u64>(&__ImageBase)); break;
                case 0x33: sub_1415D8E00(739, reinterpret_cast<u64>(&__ImageBase)); break;
                default: break;
            }
        }
    }

    sub_1417857D0(info, link);
    if ((sub_1416B4720() != 0) == (pkt->flag67 != 0) && !flags[2]) {
        u32 slot = sub_141786F30(link);
        if (slot < 7) std::memset(&unk_1431B65D0 + 48 * slot, 0, 44);
    }
    if (!info->active) {
        sub_14177F4D0(info);
        sub_14020B190(info, aAvTslistUdfque, 4294967294u);
    }
    sub_140BE1B60(guid);
    sub_1417826C0(listHdr);
    if (vec.capBits >= 0) sub_14020B190(vec.ptr, aAvwowguid, 4294967290u);
    sub_140255FC0(listHdr);
}

// 0x1414A9DF0 (1504B) PhysData.cpp pack contiguous physics blob
u8* PhysDataPackContiguous69(PhysBlobDesc69* dst, const PhysSrcPtrs69* src) {
    static const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Physics\\PhysData.cpp";
    const u32* c = dst->counts;
    u32 total = 60 * (c[0] + 2 * c[42]) +
                16 * (c[8] + c[54] + 2 * (c[16] + 4 * c[46])) +
                116 * c[38] + 124 * c[34] +
                28 * (c[30] + c[4] + c[50]) +
                24 * (c[58] + 2 * c[20]);

    u8* cur = static_cast<u8*>(sub_14020B0A0(static_cast<i32>(total), 20, kFile, WowFnv1a69(kFile), 588, 0));
    dst->basePtr = reinterpret_cast<u64>(cur);
    auto* ptrs = reinterpret_cast<u64*>(dst);

    auto copyBlock = [&](u32 count, u32 elemBytes, u32 ptrIdx) {
        if (!count) return;
        u64 sz = static_cast<u64>(count) * elemBytes;
        sub_1404FF230(cur, reinterpret_cast<const void*>(ptrs[ptrIdx]), sz);
        ptrs[ptrIdx] = reinterpret_cast<u64>(cur);
        cur += sz;
    };

    auto putU32 = [](u8* p, u32 v) { std::memcpy(p, &v, 4); };
    auto putU64 = [](u8* p, u64 v) { std::memcpy(p, &v, 8); };

    copyBlock(c[0], 60, 1);
    copyBlock(c[4], 28, 3);
    copyBlock(c[8], 16, 5);

    if (c[16]) {
        u64 sz = static_cast<u64>(c[16]) * 32;
        if (src->arr5) {
            ptrs[9] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[16]; ++i) {
                const u8* s = src->arr5 + i * 20;
                u8* d = cur + i * 32;
                std::memcpy(d, s, 20);
                putU32(d + 20, 0);
                putU32(d + 24, 0x3F800000u);
                putU32(d + 28, 0);
            }
        } else {
            sub_1404FF230(cur, reinterpret_cast<const void*>(ptrs[9]), sz);
            ptrs[9] = reinterpret_cast<u64>(cur);
        }
        cur += sz;
    }

    if (c[20]) {
        u64 sz = static_cast<u64>(c[20]) * 48;
        if (src->arr6) {
            ptrs[11] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[20]; ++i) {
                const u8* s = src->arr6 + i * 28;
                u8* d = cur + i * 48;
                std::memcpy(d, s, 2);
                std::memcpy(d + 2, s + 16, 2);
                std::memcpy(d + 4, s + 4, 8);
                std::memcpy(d + 12, s + 12, 4);
                std::memcpy(d + 16, s + 20, 8);
                std::memcpy(d + 24, xmmword_1425E7700, 16);
                putU64(d + 40, 1063675494ULL);
            }
        } else if (src->arr7) {
            ptrs[11] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[20]; ++i) {
                const u8* s = src->arr7 + i * 32;
                u8* d = cur + i * 48;
                std::memcpy(d, s, 2);
                std::memcpy(d + 2, s + 16, 2);
                std::memcpy(d + 4, s + 4, 8);
                std::memcpy(d + 12, s + 12, 4);
                std::memcpy(d + 16, s + 20, 12);
                std::memcpy(d + 28, xmmword_1427D5FA0, 16);
                putU32(d + 44, 0);
            }
        } else if (src->arr8) {
            ptrs[11] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[20]; ++i) {
                const u8* s = src->arr8 + i * 44;
                u8* d = cur + i * 48;
                std::memcpy(d, s, 40);
                putU32(d + 40, 1063675494u);
                u16 tail = 0;
                std::memcpy(&tail, s + 40, 2);
                putU32(d + 44, tail);
            }
        } else {
            sub_1404FF230(cur, reinterpret_cast<const void*>(ptrs[11]), sz);
            ptrs[11] = reinterpret_cast<u64>(cur);
        }
        cur += sz;
    }

    copyBlock(c[30], 28, 16);

    if (c[34]) {
        u64 sz = static_cast<u64>(c[34]) * 124;
        if (src->arr2) {
            ptrs[18] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[34]; ++i) {
                const u8* s = src->arr2 + i * 116;
                u8* d = cur + i * 124;
                std::memcpy(d, s, 116);
                putU32(d + 116, 0x3F800000u);
                putU32(d + 120, 1060320051u);
            }
        } else {
            sub_1404FF230(cur, reinterpret_cast<const void*>(ptrs[18]), sz);
            ptrs[18] = reinterpret_cast<u64>(cur);
        }
        cur += sz;
    }

    if (c[38]) {
        u64 sz = static_cast<u64>(c[38]) * 116;
        if (src->arr0) {
            ptrs[20] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[38]; ++i) {
                std::memcpy(cur + i * 116, src->arr0 + i * 104, 104);
                std::memset(cur + i * 116 + 104, 0, 12);
            }
        } else if (src->arr1) {
            ptrs[20] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[38]; ++i) {
                std::memcpy(cur + i * 116, src->arr1 + i * 112, 112);
                putU32(cur + i * 116 + 112, 0);
            }
        } else {
            sub_1404FF230(cur, reinterpret_cast<const void*>(ptrs[20]), sz);
            ptrs[20] = reinterpret_cast<u64>(cur);
        }
        cur += sz;
    }

    if (c[42]) {
        u64 sz = static_cast<u64>(c[42]) * 120;
        if (src->arr4) {
            ptrs[22] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[42]; ++i) {
                u8* d = cur + i * 120;
                std::memcpy(d, src->arr4 + i * 112, 112);
                putU32(d + 112, 0x3F800000u);
                putU32(d + 116, 0x3F333333u);
            }
        } else {
            sub_1404FF230(cur, reinterpret_cast<const void*>(ptrs[22]), sz);
            ptrs[22] = reinterpret_cast<u64>(cur);
        }
        cur += sz;
    }

    if (c[46]) {
        u64 sz = static_cast<u64>(c[46]) * 128;
        if (src->arr3) {
            ptrs[24] = reinterpret_cast<u64>(cur);
            for (u32 i = 0; i < c[46]; ++i) {
                u8* d = cur + i * 128;
                std::memcpy(d, src->arr3 + i * 120, 120);
                putU32(d + 120, 0x3F800000u);
                putU32(d + 124, 0x3F333333u);
            }
        } else {
            sub_1404FF230(cur, reinterpret_cast<const void*>(ptrs[24]), sz);
            ptrs[24] = reinterpret_cast<u64>(cur);
        }
        cur += sz;
    }

    copyBlock(c[50], 28, 26);
    copyBlock(c[54], 16, 28);
    copyBlock(c[58], 24, 30);
    return cur;
}

} // namespace wow
