#include "wow/unit.h"
#include <cstdint>
#include <xmmintrin.h>

namespace {

using i8 = int8_t;
using wow::i32;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::u8;

struct UnitScaleChain {
    void** vtable;          // +0x00
    u8 pad8[0x190];
    void* mount198;         // +0x198
    u8 pad1A0[0x1904];
    float scale1AA4;        // +0x1AA4
};

struct UnitGuidBox {
    u64 lo;
    u64 hi;
};

struct UnitDisplayObj {
    void** vtable;          // +0x00
    struct Inner {
        u8 pad0[0x180];
        void* model180;     // +0x180
    }* inner8;              // +0x08
    UnitGuidBox* guid10;    // +0x10
    u8 pad18[0x8];
    u8 type20;              // +0x20
    u8 pad21[0x1947];
    u32 flags1968;          // +0x1968
};

struct UnitEquipState {
    void** vtable;          // +0x00
    u8 pad8[0x180];
    struct Desc {
        u8 pad0[0x164];
        u32 flags164;       // +0x164
        u8 flags168;        // +0x168
    }* desc188;             // +0x188
};

struct UnitFacingBase {
    u8 pad0[0x8];
    void* model8;           // +0x08
    u64 handle10;           // +0x10
    u8 pad18[0x1A8];
    float facing1C0;        // +0x1C0
};

struct UnitFacingData {
    u8 pad0[0x384];
    float primaryAngle;     // +0x384
    u8 pad388[0x18];
    u8 usePrimary;          // +0x3A0
    u8 pad3A1[0x13];
    float fallbackAngle;    // +0x3B4
};

struct UnitPolyDef {
    u8 pad0[0x28];
    void* verts;            // +0x28
    u8 pad30[0x24];
    i32 vertCount;          // +0x54
};

struct UnitLinkNode {
    u8 pad0[0x8];
    UnitLinkNode* next;     // +0x08
    u32 id10;               // +0x10
    u8 pad14[0x4];
    u64 guid18[2];          // +0x18
    u8 pad28[0xD];
    u8 tag35;               // +0x35
    u8 pad36[0x97];
    u8 skipCD;              // +0xCD
    u8 skipCE;              // +0xCE
};

struct UnitHeightLim {
    u8 pad0[0x8];
    float maxHeight;        // +0x08
};

struct UnitHeightActor {
    void** vtable;          // +0x00
    u8 pad8[0x1F8];
    void* gear200;          // +0x200
};

struct UnitAuraCb {
    u8 pad0[0x18];
    void* visual18;         // +0x18
    u8 pad20[0x60];
    void (*cb80)(void*, u32, void*, u32); // +0x80
    void* ctx88;            // +0x88
    u8 pad90[0x4];
    u32 flags94;            // +0x94
};

struct UnitSoundReq {
    u8 pad0[0x8];
    u32 entryId;            // +0x08
};

struct UnitSoundActor {
    u8 pad0[0x1B8];
    void* override1B8;      // +0x1B8
    u8 pad1C0[0x40];
    void* gear200;          // +0x200
};

struct UnitPacketHdr {
    u8 pad0[0x8];
    u32 rawId;              // +0x08
    u8 padC[0x4];
    u8 kind;                // +0x10
};

struct UnitPacketOut {
    u64 id0;                // +0x00
    u8 body8[0x50];         // +0x08
    u8 tail58[0x14];        // +0x58
    u64 id6C;               // +0x6C
    u8 pad74[0xC];
    u8 end80[8];            // +0x80
};

struct UnitKindActor {
    u8 pad0[0x1D0];
    u32 stateFlags1D0;      // +0x1D0
    u8 pad1D4[0x2C];
    void* gear200;          // +0x200
};

struct UnitWeaponMeta {
    u8 pad0[0x5];
    u8 slotKind;            // +0x05
};

struct UnitAnimModel {
    u8 pad0[0x8];
    struct Inner {
        u8 pad0[0x180];
        struct State {
            u8 pad0[0x4C];
            u32 animId;     // +0x4C
        }* state180;        // +0x180
        u8 pad188[0x2E8];
        void* ctrl470;      // +0x470
        u8 pad478[0x6C];
        u32 kitId4E4;       // +0x4E4
    }* inner8;              // +0x08
};

struct UnitSlotWrap {
    u64 tagged;
};

struct UnitItemRec {
    u8 pad0[0x10E];
    u16 itemSub;            // +0x10E
};

struct UnitPoolElem {
    u8 pad0[0x148];
    void* ref148;           // +0x148
};

struct UnitPoolMgr {
    u8 pad0[0x8];
    UnitPoolElem** items8;  // +0x08
    u8 pad10[0x10];
    u32 freeCount20;        // +0x20
    u32 pad24;
    u32* freeIds28;         // +0x28
};

struct UnitZVec {
    float x;
    float y;
    float z;
};

struct UnitZActor {
    void** vtable;          // +0x00
    void* model8;           // +0x08
    u8 pad10[0x16E0];
    float height16F0;       // +0x16F0
};

struct UnitMat4 {
    float m[16];
};

struct UnitGoState {
    u8 pad0[0x180];
    struct Desc {
        u8 pad0[0x24];
        u32 flags24;        // +0x24
    }* desc180;             // +0x180
    u8 pad188[0x2E8];
    void* ctrl470;          // +0x470
};

extern "C" {
i32 sub_1413BDF60(void* obj); // 0x1413BDF60
void* sub_141484770(const void* guid, u32 type, const char* file, u32 line); // 0x141484770
float sub_14118E250(void* mount, float scale); // 0x14118E250
void sub_1409B3980(void* m); // 0x1409B3980
void sub_1409B3930(void* m); // 0x1409B3930
void sub_14129FE90(void* inner); // 0x14129FE90
void sub_141041A80(UnitGuidBox* g); // 0x141041A80
void sub_141273510(); // 0x141273510
void sub_141480850(void* fn, u32 zero); // 0x141480850
void sub_1412A44C0(void* self, void* a2); // 0x1412A44C0
void sub_1411EA4E0(u64* handle, u8 val); // 0x1411EA4E0
float sub_141598B50(float v); // 0x141598B50
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags); // 0x14020B0A0
void sub_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230
void sub_140A820C0(void* pkt); // 0x140A820C0
void sub_1402BCD10(void* pkt); // 0x1402BCD10
void sub_14109AB40(u32 id); // 0x14109AB40
void sub_141374F70(); // 0x141374F70
i32 sub_141A51610(void* model, float* outA, float* outB, float* outC); // 0x141A51610
void sub_141A51640(void* model, float* outA, u32* outB); // 0x141A51640
float sub_141A4E610(); // 0x141A4E610
void sub_1403E4B00(void* p); // 0x1403E4B00
void sub_141A56CD0(void* vis); // 0x141A56CD0
void sub_141A574D0(void* vis, u8 flag); // 0x141A574D0
bool sub_140869B00(void* db, u32 id); // 0x140869B00
u32 sub_1413E8040(u32 id); // 0x1413E8040
u32 sub_141310500(void* ov, u32 id, u32 flag); // 0x141310500
i32 sub_1402483D0(void* p); // 0x1402483D0
i32 sub_1413E61A0(u32 a, i32 b); // 0x1413E61A0
u8 sub_1413DC1B0(void* rec); // 0x1413DC1B0
u32 sub_1413DED70(void* p); // 0x1413DED70
const u64* sub_141268770(); // 0x141268770
bool sub_1401FEC20(); // 0x1401FEC20
void sub_1403E78B0(void* p); // 0x1403E78B0
void sub_1413623C0(UnitAnimModel* m); // 0x1413623C0
void sub_141362700(UnitAnimModel* m); // 0x141362700
void sub_140371970(void* dst, const void* src); // 0x140371970
UnitItemRec* sub_14132C120(void* actor, void* item, u32 a, u32 b); // 0x14132C120
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
void sub_1406E4FC0(void* arr, u32 count, u64 zero); // 0x1406E4FC0
u32 sub_1413E7730(void* actor, u32 flag); // 0x1413E7730
void* sub_141424FE0(u32 id); // 0x141424FE0
u32 sub_141185260(void* rec, u32 flag); // 0x141185260
void sub_141399C50(void* go); // 0x141399C50
void sub_14139A250(void* go); // 0x14139A250

extern const u32 g_objTypeFlags_1427BD3C0[]; // 0x1427BD3C0
extern void* g_dispCb_1412F1A20; // 0x1412F1A20
extern const float g_twoPi_14276E440; // 0x14276E440
extern UnitLinkNode* g_dbCacheHead_142BAA018; // 0x142BAA018
extern u64 g_unitSlotArr_14316B1E0[8]; // 0x14316B1E0
extern u64 g_unitSlot220_14316B220; // 0x14316B220
extern u64 g_unitSlot228_14316B228; // 0x14316B228
extern u64 g_unitSlot230_14316B230; // 0x14316B230
extern u64 g_unitSlot238_14316B238; // 0x14316B238
extern u64 g_unitSlot240_14316B240; // 0x14316B240
extern u64 g_unitSlot248_14316B248; // 0x14316B248
extern u8 g_soundVarDb_142CD3A00[]; // 0x142CD3A00
extern void (*g_cbTbl_1427D93E0[])(void**); // 0x1427D93E0
extern void* g_cbOut_14316D870[]; // 0x14316D870
extern const float g_halfScale_1425E7698; // 0x1425E7698
}

// 0x1413ff4f0 (156B) - sub_1413FF4F0
float sub_1413FF4F0(UnitScaleChain* start) {
    float sum = 0.0f;
    UnitScaleChain* cur = start;
    while (cur) {
        sum += cur->scale1AA4;
        if (!sub_1413BDF60(cur)) {
            return sub_14118E250(cur->mount198, sum);
        }
        void* parentGuid = reinterpret_cast<void* (*)(UnitScaleChain*)>(cur->vtable[0x210 / 8])(cur);
        cur = static_cast<UnitScaleChain*>(sub_141484770(parentGuid, 8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitAnim_C.cpp", 0xB9D));
    }
    return reinterpret_cast<float (*)(UnitScaleChain*)>(start->vtable[0x1D0 / 8])(start);
}

// 0x1412de7d0 (156B) - sub_1412DE7D0
void sub_1412DE7D0(UnitDisplayObj* self) {
    if (self->inner8->model180) {
        sub_1409B3980(self->inner8->model180);
    }
    sub_1409B3930(self->inner8->model180);
    sub_14129FE90(self->inner8);
    UnitGuidBox box = *self->guid10;
    sub_141041A80(&box);
    if ((g_objTypeFlags_1427BD3C0[self->type20] >> 5) & 1u) {
        sub_141273510();
        sub_141480850(g_dispCb_1412F1A20, 0);
    } else {
        reinterpret_cast<void (*)(UnitDisplayObj*)>(self->vtable[0x238 / 8])(self);
    }
    self->flags1968 &= ~0x800u;
}

// 0x1412d6210 (156B) - sub_1412D6210
i32 sub_1412D6210(UnitEquipState* self, i32 slot) {
    if (slot == 2) {
        return 0;
    }
    if (self->desc188->flags164 & 0x200000u) {
        if (slot == 0) {
            const u8* r = reinterpret_cast<const u8* (*)(UnitEquipState*, i32, u8)>(self->vtable[0x388 / 8])(self, 0, 1);
            if (r && r[0] == 2) {
                return 1;
            }
            return 0;
        }
        if (sub_1412D6210(self, 0) == 0) {
            const u8* r = reinterpret_cast<const u8* (*)(UnitEquipState*, i32, u8)>(self->vtable[0x388 / 8])(self, 1, 1);
            if (r && r[0] == 2) {
                return 1;
            }
        }
    }
    return (slot == 1 && (self->desc188->flags168 & 0x80u) != 0) ? 1 : 0;
}

// 0x141339550 (154B) - sub_141339550
void sub_141339550(UnitFacingBase* self, void* a2, const UnitFacingData* src) {
    sub_1412A44C0(self, a2);
    sub_1411EA4E0(&self->handle10, 7);
    void** vtbl = *reinterpret_cast<void***>(self->model8);
    reinterpret_cast<void (*)(void*, u64, i32)>(vtbl[1])(self->model8, self->handle10, 0);
    const float ang = src->usePrimary ? src->primaryAngle : src->fallbackAngle;
    if (ang >= 0.0f && ang <= g_twoPi_14276E440) {
        self->facing1C0 = ang;
    } else {
        self->facing1C0 = sub_141598B50(ang);
    }
}

// 0x1414ac2e0 (151B) - sub_1414AC2E0
void sub_1414AC2E0(UnitPolyDef* def, const void* verts, i32 count) {
    def->vertCount = count;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Physics\\PhysicsPolytopeShapeDef.cpp";
    u32 h = 0x811C9DC5u;
    for (const char* p = file; *p; ++p) {
        h ^= static_cast<u8>(*p);
        h *= 0x01000193u;
    }
    (void)h;
    const u64 bytes = static_cast<u64>(count) * 12;
    void* mem = sub_14020B0A0(static_cast<i32>(bytes), 0x14, file, 0, 0x27, 0);
    def->verts = mem;
    sub_1404FF230(mem, verts, bytes);
}

// 0x1413747b0 (150B) - sub_1413747B0
void sub_1413747B0() {
    UnitLinkNode* cur = g_dbCacheHead_142BAA018;
    if ((reinterpret_cast<u64>(cur) & 1u) != 0) {
        cur = nullptr;
    }
    while (cur && (reinterpret_cast<u64>(cur) & 1u) == 0) {
        UnitLinkNode* next = cur->next;
        if (!cur->skipCE) {
            struct Pkt {
                u8 head[0x20];
                u64 guid[2];
                u8 tag;
                u8 zero;
                u8 tail[0xE];
            } pkt{};
            sub_140A820C0(&pkt);
            pkt.guid[0] = cur->guid18[0];
            pkt.guid[1] = cur->guid18[1];
            pkt.tag = cur->tag35;
            pkt.zero = 0;
            sub_1402BCD10(&pkt);
            if (!cur->skipCD) {
                sub_14109AB40(cur->id10);
            }
        }
        cur = next;
    }
    sub_141374F70();
}

// 0x1413ea7c0 (149B) - sub_1413EA7C0
i32 sub_1413EA7C0(UnitHeightActor* self, const UnitHeightLim* lim) {
    float a = 0.0f, b = 0.0f, c = 0.0f;
    void* m1 = reinterpret_cast<void* (*)(UnitHeightActor*)>(self->vtable[8])(self);
    if (!sub_141A51610(m1, &a, &b, &c)) {
        return 0;
    }
    float d = 0.0f;
    u32 ok = 0;
    void* m2 = reinterpret_cast<void* (*)(UnitHeightActor*)>(self->vtable[8])(self);
    sub_141A51640(m2, &d, &ok);
    if (ok == 0) {
        return 0;
    }
    if (sub_141A4E610() + b <= lim->maxHeight) {
        return 0;
    }
    void** vtbl = *reinterpret_cast<void***>(self->gear200);
    return reinterpret_cast<i32 (*)(void*)>(vtbl[0xB0 / 8])(self->gear200) == 0 ? 1 : 0;
}

// 0x1414cd5e0 (148B) - sub_1414CD5E0
void sub_1414CD5E0() {
    for (u64& slot : g_unitSlotArr_14316B1E0) {
        sub_1403E4B00(&slot);
    }
    sub_1403E4B00(&g_unitSlot248_14316B248);
    sub_1403E4B00(&g_unitSlot240_14316B240);
    sub_1403E4B00(&g_unitSlot238_14316B238);
    sub_1403E4B00(&g_unitSlot220_14316B220);
    sub_1403E4B00(&g_unitSlot230_14316B230);
    sub_1403E4B00(&g_unitSlot228_14316B228);
}

// 0x141393bc0 (148B) - sub_141393BC0
i32 sub_141393BC0(UnitAuraCb* a, i32 mode) {
    if (!a) {
        return 1;
    }
    if (a->cb80) {
        u8 buf[0x10]{};
        a->cb80(a->ctx88, 0, buf, 0);
    }
    const u32 hi = (a->flags94 >> 2) & 3u;
    u8 val = static_cast<u8>(mode & 1);
    if (hi == 1) {
        val = 1;
    } else if (hi == 2) {
        val = 0;
    }
    sub_141A56CD0(a->visual18);
    sub_141A574D0(a->visual18, val);
    a->flags94 &= ~0xFu;
    return 1;
}

// 0x1413e67d0 (147B) - sub_1413E67D0
i32 sub_1413E67D0(UnitSoundActor* self, const UnitSoundReq* req) {
    if (!sub_140869B00(g_soundVarDb_142CD3A00, req->entryId)) {
        return 0;
    }
    u32 id = sub_1413E8040(req->entryId);
    if (self->override1B8) {
        id = sub_141310500(self->override1B8, id, 1);
    }
    void** vtbl = *reinterpret_cast<void***>(self->gear200);
    u8* rec = reinterpret_cast<u8* (*)(void*, i32)>(vtbl[4])(self->gear200, 0);
    const i32 var = rec ? sub_1402483D0(rec + 0x18) : 0;
    return sub_1413E61A0(id, var);
}

// 0x1413e8a30 (146B) - sub_1413E8A30
i32 sub_1413E8A30(UnitKindActor* self) {
    void** vtbl = *reinterpret_cast<void***>(self->gear200);
    u8* p20 = reinterpret_cast<u8* (*)(void*, i32)>(vtbl[4])(self->gear200, 0);
    void* p28 = reinterpret_cast<void* (*)(void*, i32)>(vtbl[5])(self->gear200, 0);
    if (p28) {
        const u8 k = sub_1413DC1B0(p28);
        if (k < 5) {
            return static_cast<i8>(k);
        }
    }
    if (p20) {
        const u32 k = sub_1413DED70(p20 + 0x18);
        if (k < 5) {
            return static_cast<i32>(k);
        }
    }
    return 1;
}

// 0x1412954a0 (146B) - sub_1412954A0
bool sub_1412954A0(u8* self, u8 mode) {
    const u64* g = sub_141268770();
    const u64* my = reinterpret_cast<const u64*>(self + 8);
    if (g[0] == my[0] && g[1] == my[1]) {
        return true;
    }
    void* obj30 = *reinterpret_cast<void**>(self + 0x30);
    void** vtbl = *reinterpret_cast<void***>(obj30);
    u8 a[0x10]{};
    u8 b[0x10]{};
    reinterpret_cast<void (*)(void*, u8*)>(vtbl[0xF8 / 8])(obj30, a);
    reinterpret_cast<void (*)(void*, u8*)>(vtbl[0x100 / 8])(obj30, b);
    if (mode == 0xA && a[0] == 0) {
        return true;
    }
    if (!sub_1401FEC20()) {
        return true;
    }
    if (b[0] != 0 && a[0] == 0) {
        return true;
    }
    return false;
}

// 0x1414ecc90 (144B) - sub_1414ECC90
void sub_1414ECC90(UnitPacketOut* out, const UnitPacketHdr* hdr, u32 rawId) {
    const u64 packed = (static_cast<u64>(rawId & 0xFFFF0000u) << 16) | (rawId & 0xFFFFu);
    u8 body[0x14]{};
    body[0] = hdr->kind;
    body[0xC] = 1;
    body[0xE] = 1;
    u8 tail[0x14]{};
    tail[0xC] = 1;
    out->id0 = packed;
    out->id6C = packed;
    sub_1404FF230(out->body8, body, 0x14);
    sub_1404FF230(out->tail58, tail, 0x14);
    sub_1403E78B0(out->end80);
}

// 0x1413f3560 (143B) - sub_1413F3560
bool sub_1413F3560(UnitKindActor* self, u32 want) {
    void** vtbl = *reinterpret_cast<void***>(self->gear200);
    auto* meta = reinterpret_cast<const UnitWeaponMeta* (*)(void*, i32, i32)>(vtbl[1])(self->gear200, 0, 0);
    if (!meta) {
        return true;
    }
    u32 kind = meta->slotKind;
    if ((self->stateFlags1D0 >> 22) & 1u) {
        if (kind == 3) {
            kind = 1;
        }
    } else if ((self->stateFlags1D0 >> 24) & 1u) {
        if (kind == 2) {
            kind = 11;
        } else if (kind == 7) {
            kind = 12;
        }
    }
    const u32 target = (((1u << kind) & 0x108u) != 0 ? 1u : 0u) + 0x59u;
    return want == target;
}

// 0x1413611a0 (143B) - sub_1413611A0
void sub_1413611A0(UnitAnimModel* m, bool flag) {
    sub_1413623C0(m);
    u32 kit = m->inner8->kitId4E4;
    if (kit == 0) {
        if (m->inner8->state180->animId == 0x688) {
            if (flag) {
                void** vtbl = *reinterpret_cast<void***>(m->inner8->ctrl470);
                reinterpret_cast<void (*)(void*, i32)>(vtbl[0xB8 / 8])(m->inner8->ctrl470, 1);
            }
            sub_141362700(m);
            return;
        }
        kit = 0x13EE;
    }
    m->inner8->kitId4E4 = kit;
    void** vtbl = *reinterpret_cast<void***>(m->inner8->ctrl470);
    reinterpret_cast<void (*)(void*, u32, u8)>(vtbl[0xC0 / 8])(m->inner8->ctrl470, kit, 1);
    sub_141362700(m);
}

// 0x14132cf00 (142B) - sub_14132CF00
u16 sub_14132CF00(void* actor, UnitSlotWrap* slot) {
    u8 tmp[0x28]{};
    sub_140371970(tmp, slot);
    UnitItemRec* rec = sub_14132C120(actor, tmp, 0, 0);
    const u16 res = rec ? rec->itemSub : 0;
    void** obj = (slot->tagged & 1u)
        ? reinterpret_cast<void**>(slot->tagged & ~1ULL)
        : reinterpret_cast<void**>(slot);
    if (obj) {
        void** vtbl = reinterpret_cast<void**>(obj[0]);
        reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(obj, 0);
        if (slot->tagged & 1u) {
            reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(
                reinterpret_cast<void*>(slot->tagged & ~1ULL), nullptr, -6, 0);
        }
        slot->tagged = 1;
    }
    return res;
}

// 0x1414dc5f0 (140B) - sub_1414DC5F0
void sub_1414DC5F0(UnitPoolMgr* mgr, u32 idx) {
    UnitPoolElem* e = mgr->items8[idx];
    if (e->ref148) {
        void** vtbl = *reinterpret_cast<void***>(e->ref148);
        reinterpret_cast<void (*)(void*)>(vtbl[2])(e->ref148);
        e->ref148 = nullptr;
    }
    mgr->items8[idx] = reinterpret_cast<UnitPoolElem*>(reinterpret_cast<u64>(mgr->items8[idx]) | 1ULL);
    sub_1406E4FC0(&mgr->freeCount20, 1, 0);
    mgr->freeIds28[mgr->freeCount20++] = idx;
}

// 0x1413ea5b0 (140B) - sub_1413EA5B0
bool sub_1413EA5B0(UnitKindActor* self) {
    if ((self->stateFlags1D0 >> 30) & 1u) {
        return false;
    }
    const u32 kit = sub_1413E7730(self, 0);
    void* rec = sub_141424FE0(kit);
    if (rec && ((sub_141185260(rec, 0) >> 24) & 1u)) {
        return true;
    }
    if (rec && ((sub_141185260(rec, 0) >> 21) & 1u)) {
        void** vtbl = *reinterpret_cast<void***>(self->gear200);
        return reinterpret_cast<void* (*)(void*, i32, i32)>(vtbl[1])(self->gear200, 0, 0) == nullptr;
    }
    return false;
}

// 0x14150c0d0 (138B) - sub_14150C0D0
i32 sub_14150C0D0(i32 idx) {
    void* buf[8]{};
    void* target = g_cbOut_14316D870[idx];
    for (i32 i = 0; i < 8; ++i) {
        buf[idx] = nullptr;
        g_cbTbl_1427D93E0[i](buf);
        if (buf[idx] == target) {
            return i;
        }
    }
    return -1;
}

// 0x1412d7a90 (138B) - sub_1412D7A90
i32 sub_1412D7A90(UnitZActor* self) {
    void* m = nullptr;
    if (self->model8) {
        void** mv = *reinterpret_cast<void***>(self->model8);
        m = reinterpret_cast<void* (*)(void*)>(mv[8])(self->model8);
    }
    float a = 0.0f, b = 0.0f, c = 0.0f;
    float diff = 0.0f;
    if (sub_141A51610(m, &a, &b, &c)) {
        UnitZVec tmp{};
        const UnitZVec* p = reinterpret_cast<const UnitZVec* (*)(UnitZActor*, UnitZVec*)>(self->vtable[0x1C0 / 8])(self, &tmp);
        diff = b - p->z;
    }
    return diff > (self->height16F0 * g_halfScale_1425E7698) ? 1 : 0;
}

// 0x141431340 (137B) - sub_141431340
i32 sub_141431340(UnitZVec* v, void* obj) {
    if (!obj) {
        return 0;
    }
    UnitMat4 mat{};
    void** vtbl = *reinterpret_cast<void***>(obj);
    const UnitMat4* m = reinterpret_cast<const UnitMat4* (*)(void*, UnitMat4*)>(vtbl[0x2D0 / 8])(obj, &mat);
    __m128 vx = _mm_set1_ps(v->x);
    __m128 vy = _mm_set1_ps(v->y);
    __m128 vz = _mm_set1_ps(v->z);
    __m128 r = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(vx, _mm_loadu_ps(&m->m[0])), _mm_mul_ps(vy, _mm_loadu_ps(&m->m[4]))),
        _mm_add_ps(_mm_mul_ps(vz, _mm_loadu_ps(&m->m[8])), _mm_loadu_ps(&m->m[12])));
    alignas(16) float out[4];
    _mm_store_ps(out, r);
    v->x = out[0];
    v->y = out[1];
    v->z = out[2];
    return 1;
}

// 0x14135fa00 (137B) - sub_14135FA00
i32 sub_14135FA00(const void* guid, u32 /*a2*/, u32 /*a3*/, const u32* nextFlags) {
    auto* go = static_cast<UnitGoState*>(sub_141484770(guid, 0x40,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp", 0x1AFC));
    const u32 diff = go->desc180->flags24 ^ *nextFlags;
    if (go->ctrl470) {
        void** vtbl = *reinterpret_cast<void***>(go->ctrl470);
        reinterpret_cast<void (*)(void*, u32)>(vtbl[0x60 / 8])(go->ctrl470, diff);
    }
    if (diff & 0x40u) {
        if ((go->desc180->flags24 >> 6) & 1u) {
            sub_141399C50(go);
        } else {
            sub_14139A250(go);
        }
    }
    return 1;
}

} // namespace
