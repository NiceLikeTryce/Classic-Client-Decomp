// Tier 3 Player rebuild batch: spell visual kit cache lookup, spline event queuing,
// item bag query, AFK clear handler, tracked object cleanup, and socket teardown.

#include "wow/player.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FE520(const void* guid);
void sub_1402134D0(void* obj, const char* fmt, ...);
uint64_t sub_1402560A0(void* listNode);
void sub_1402BCD10(void* packet);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
void* sub_1408A6DB0(void* node);
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);
void sub_140A5A960(void* pkt);
uint8_t sub_140B8DD50(const void* guidA, const void* guidB);
void sub_1410414A0(uint8_t a, uint8_t b);
void sub_14109A310(const void* guid);
void sub_14109B9E0();
uint8_t sub_1410B4370(const void* field);
void* sub_141192950(const void* pos);
void sub_1411980A0(void* spline, uint32_t timestamp, const void* update);
void sub_14119A650(void* self);
void sub_1411AC830(void* queue, void* ev);
void* sub_1411ACDF0(uint32_t timestamp, uint64_t kind);
void sub_1411D4080(void* obj);
void sub_1411DAD60(void* mgr, void* sockObj, uint64_t kind);
void sub_1411EA270(void* inner, uint32_t flag);
int32_t sub_141244D60(void* player);
void* sub_141248918(void* bucket);
int32_t sub_141249540();
uint8_t sub_1412497F0(void* player);
void sub_1412545B0(uint32_t mode);
void sub_14125E950(void* sub);
void sub_141261C30(void* tree, void* outIt, void* hint);
const void* sub_141268770();
void* sub_141268AF0();
void sub_1412A2600(void* obj);
uint32_t sub_1412CDC30(void* unit);
uint8_t sub_1412D72E0(void* actor);
void sub_1412EB500(void* unit);
uint32_t sub_14132AB10(void* obj);
uint32_t sub_14132E7B0(void* obj);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_1415D8130();
void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags);
void sub_14165AB40(uint32_t flag);
void sub_14165B2D0();
void sub_141768180();
void sub_1417D50E0(const void* guid, uint32_t a, uint32_t b, uint32_t c, uint8_t d, uint8_t e);
void sub_141916250();
void* sub_141933FB0();
void sub_141938200(void* obj, uint32_t flag);
void sub_1424CC760(void* pkt, const char* text);

extern const char g_1425E1A15[];       // 0x1425e1a15
extern const char g_1425EAA54[];       // 0x1425eaa54
extern const char g_1425F7068[];       // 0x1425f7068
extern const void* g_1427BC610;        // 0x1427bc610
extern const char g_1427C1460[];       // 0x1427c1460
extern const void* g_1427C16D8;        // 0x1427c16d8
extern const char g_1427C1A20[];       // 0x1427c1a20
extern const char g_1427C1AF8[];       // 0x1427c1af8
extern const char g_1427C1FF0[];       // 0x1427c1ff0
extern uint8_t g_142CFA990[];          // 0x142cfa990
extern void* g_1431717A8;              // 0x1431717a8
}

namespace {

struct PGuid16B {
    uint64_t lo;
    uint64_t hi;
};

struct TsListLink {
    TsListLink* next;
    uint64_t prevTagged;
};

static void unlinkTsLink(TsListLink* link) {
    TsListLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    const uint64_t prevTagged = link->prevTagged;
    TsListLink** prevSlot = nullptr;
    if ((prevTagged & 1u) == 0 && prevTagged != 0) {
        const auto* nextWords = reinterpret_cast<const int32_t*>(next);
        const int64_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - nextWords[2];
        prevSlot = reinterpret_cast<TsListLink**>(prevTagged + diff);
    } else {
        prevSlot = reinterpret_cast<TsListLink**>(prevTagged & ~uint64_t(1));
    }
    *prevSlot = next;
    next->prevTagged = prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

struct TrackedObjP {
    const void* vtable;
    uint8_t pad08[0x08];
    uint8_t inner10[0x180];
    uint8_t bucket190[0x18];
    uint8_t bucketsA[2][0x18];
    uint8_t pad1D8[0x20];
    uint8_t sub1F8[0x28];
    uint8_t sub220[0x28];
    uint8_t sub248[0x28];
};

struct SplineUpdateMsg {
    PGuid16B guid;
    uint8_t* pts;
    uint32_t ptCount;
    uint32_t pad1C;
    uint32_t flags20;
    uint8_t pad24[0x28];
    uint32_t speed4C;
    uint8_t pad50;
    uint8_t flag51;
    uint8_t pad52[2];
    uint8_t flag54;
    uint8_t pad55[0x67];
    uint32_t overrideSpeedBC;
    uint8_t padC0[8];
    uint8_t hasOverrideC8;
};

struct SplineStateObj {
    uint8_t pad00[0x20C];
    uint32_t speed20C;
};

struct SplineQueueOwner {
    uint8_t pad00[0x190];
    uint8_t queue190[0x10];
};

struct SplineDeferredEv {
    uint8_t pad00[0x30];
    PGuid16B guid;
    uint8_t pad40[0x0C];
    uint8_t flags4C;
    uint8_t pad4D;
    uint8_t flag4E;
    uint8_t pad4F[0x19];
    void* spline;
    uint8_t pad70[0x1C];
    uint32_t flags8C;
};

struct KitMapNode {
    uint8_t pad00[0x08];
    KitMapNode* left;
    KitMapNode* right;
    uint8_t pad18[0x08];
    int32_t key;
};

struct KitCacheOwner {
    uint8_t pad00[0x220];
    KitMapNode* map220;
    uint8_t pad228[0x20];
    KitMapNode* map248;
};

struct BagOwnerP {
    uint8_t pad00[0x28FE0];
    uint32_t count;
    uint32_t pad28FE4;
    PGuid16B* guids;
};

struct PlayerMountObj {
    uint8_t pad00[0x1900];
    uint64_t val1900;
    PGuid16B guid1908;
    uint8_t pad1918[4];
    uint8_t flags191C;
};

struct SocketDerivedP {
    const void* vtable;
    uint8_t pad08[0xA8];
    void* mgrB0;
    uint8_t padB8[0x08];
    TsListLink linkC0;
    uint8_t nodeD0[0x10];
};

struct GroupInviteReq {
    uint8_t pad00[0x20];
    PGuid16B guid;
    uint32_t val30;
    uint32_t val34;
    uint8_t flag38;
    uint8_t flag39;
};

static void eraseKitEntry(KitMapNode** rootSlot, int32_t kitId) {
    KitMapNode* cur = *rootSlot;
    KitMapNode* hint = reinterpret_cast<KitMapNode*>(rootSlot);
    while (cur != nullptr) {
        if (cur->key < kitId) {
            cur = cur->right;
        } else if (cur->key > kitId) {
            hint = cur;
            cur = cur->left;
        } else {
            hint = static_cast<KitMapNode*>(sub_1408A6DB0(cur));
            break;
        }
    }
    uint8_t itBuf[16];
    sub_141261C30(rootSlot, itBuf, hint);
}

} // namespace

// 0x14125e9b0 (502B) - sub_14125E9B0
extern "C" void sub_14125E9B0(TrackedObjP* self) {
    self->vtable = &g_1427C16D8;
    sub_1411EA270(self->inner10, 0x0B);
    sub_14125E950(self->sub248);
    sub_14125E950(self->sub220);
    sub_14125E950(self->sub1F8);

    for (int32_t i = 1; i >= 0; --i) {
        uint8_t* bucket = self->bucketsA[i];
        void* raw = sub_141248918(bucket);
        while (raw != nullptr) {
            unlinkTsLink(reinterpret_cast<TsListLink*>(raw));
            raw = sub_141248918(bucket);
        }
        unlinkTsLink(reinterpret_cast<TsListLink*>(bucket + 8));
    }

    void* raw = sub_141248918(self->bucket190);
    while (raw != nullptr) {
        unlinkTsLink(reinterpret_cast<TsListLink*>(raw));
        raw = sub_141248918(self->bucket190);
    }
    unlinkTsLink(reinterpret_cast<TsListLink*>(self->bucket190 + 8));
    sub_1412A2600(self);
}

// 0x1411a7e20 (257B) - sub_1411A7E20
extern "C" void sub_1411A7E20(SplineQueueOwner* self, uint32_t timestamp, const SplineUpdateMsg* msg) {
    const uint8_t* lastPt = msg->pts + static_cast<size_t>(msg->ptCount - 1u) * 12u;
    SplineStateObj* spline = static_cast<SplineStateObj*>(sub_141192950(lastPt));
    if (msg->hasOverrideC8 != 0) {
        spline->speed20C = msg->overrideSpeedBC;
    } else if ((msg->flags20 & 0x8000000u) != 0) {
        spline->speed20C = msg->speed4C;
    }
    sub_1411980A0(spline, timestamp, msg);

    SplineDeferredEv* ev = static_cast<SplineDeferredEv*>(sub_1411ACDF0(timestamp, 0x42));
    ev->flags4C |= 2u;
    ev->flags8C |= 0x400u | 0x20u | 0x4004000u | (1u << 11);
    ev->guid = msg->guid;
    ev->flag4E = msg->flag51;
    ev->spline = spline;
    ev->flags4C = static_cast<uint8_t>((ev->flags4C & ~4u) | ((msg->flag54 & 1u) << 2));
    sub_1411AC830(self->queue190, ev);
    sub_14119A650(self);
}

// 0x14125f940 (205B) - sub_14125F940
extern "C" void sub_14125F940(const int32_t* kitIdPtr, const PGuid16B* guid, uint32_t, int32_t failed) {
    KitCacheOwner* obj = static_cast<KitCacheOwner*>(sub_141484770(guid, 0x800, g_1427C1A20, 0x189));
    if (obj == nullptr) {
        return;
    }
    const int32_t kitId = *kitIdPtr;
    sub_1402134D0(obj, g_1427C1AF8, kitId, (failed == 0) ? g_1425EAA54 : g_1425F7068);
    if (failed == 0) {
        eraseKitEntry(&obj->map248, kitId);
    }
}

// 0x1412477c0 (184B) - sub_1412477C0
extern "C" uint32_t sub_1412477C0(const PGuid16B* guid, const void*, uint32_t, const void*) {
    if (sub_140B8DD50(guid, sub_141268770()) != 0) {
        sub_141916250();
    }
    PGuid16B copy = *guid;
    sub_14109A310(&copy);
    return 1;
}

// 0x14126baf0 (178B) - sub_14126BAF0
extern "C" uint32_t sub_14126BAF0(const BagOwnerP* owner, uint32_t targetA, uint32_t targetB) {
    for (uint32_t i = 0; i < 0x17u; ++i) {
        PGuid16B guid = (i < owner->count) ? owner->guids[i] : PGuid16B{ 0, 0 };
        void* item = sub_141484770(&guid, 2, g_1427C1FF0, 0x11C8);
        if (item != nullptr && sub_14132AB10(item) == targetA && sub_14132E7B0(item) == targetB) {
            return 1;
        }
    }
    return 0;
}

// 0x141238a50 (168B) - sub_141238A50
extern "C" void sub_141238A50(const void*, int32_t force) {
    if (sub_141249540() == 0) {
        return;
    }
    if (force == 0 && sub_141244D60(g_1431717A8) == 0) {
        return;
    }
    sub_1412545B0(0);
    sub_1416068E0(sub_140962A00(g_1427C1460, -1, 0, 0), 0, 0);
    sub_141938200(sub_141933FB0(), 0);
    uint8_t pkt[0x200];
    sub_1424CC760(pkt, g_1425E1A15);
    sub_1402BCD10(pkt);
    sub_1401FE520(pkt);
}

// 0x14126e300 (163B) - sub_14126E300
extern "C" uint32_t sub_14126E300() {
    PlayerMountObj* player = static_cast<PlayerMountObj*>(sub_141268AF0());
    if (player != nullptr) {
        player->flags191C &= ~1u;
        player->val1900 = 0;
        sub_1412EB500(player);
        player->guid1908 = PGuid16B{ 0, 0 };
        if (sub_1412D72E0(player) != 0) {
            uint8_t handleBuf[16];
            uint8_t* rec = sub_1408638B0(g_142CFA990, static_cast<int32_t>(sub_1412CDC30(player)), 0, handleBuf);
            if (rec != nullptr && (sub_1410B4370(rec + 4) & 8u) == 0) {
                sub_1415D8130();
            }
        }
    }
    sub_14165B2D0();
    sub_14165AB40(0);
    sub_141768180();
    sub_14109B9E0();
    return 1;
}

// 0x141261b10 (159B) - sub_141261B10
extern "C" void sub_141261B10(KitCacheOwner* obj, int32_t kitId, int32_t failed) {
    sub_1402134D0(obj, g_1427C1AF8, kitId, (failed == 0) ? g_1425EAA54 : g_1425F7068);
    if (failed == 0) {
        eraseKitEntry(&obj->map220, kitId);
    }
}

// 0x1411d3ff0 (139B) - sub_1411D3FF0
extern "C" void sub_1411D3FF0(SocketDerivedP* self) {
    self->vtable = &g_1427BC610;
    sub_1411DAD60(self->mgrB0, self, 4);
    sub_1402560A0(self->nodeD0);
    unlinkTsLink(&self->linkC0);
    sub_1411D4080(self);
}

// 0x1412678d0 (127B) - sub_1412678D0
extern "C" void sub_1412678D0(const GroupInviteReq* req) {
    void* player = sub_141268AF0();
    if (player != nullptr && sub_1412497F0(player) != 0) {
        uint8_t pkt[0x60];
        sub_140A5A960(pkt);
        std::memcpy(pkt + 0x20, &req->guid, sizeof(PGuid16B));
        pkt[0x30] = 0;
        sub_1402BCD10(pkt);
        return;
    }
    sub_1417D50E0(&req->guid, req->val30, req->val34, 0x1D4C0, req->flag39, req->flag38);
    sub_1410414A0(req->flag39, req->flag38);
}
