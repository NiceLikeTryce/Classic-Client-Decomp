#include "wow/unit.h"
#include <cstdint>
#include <xmmintrin.h>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct UnitVec3 {
    float x;
    float y;
    float z;
};

struct Matrix4x4 {
    float m[16];
};

struct UnitSlot4Item {
    u8 active;
    u8 pad[7];
};

struct UnitSlotOwner {
    void** vtable;          // +0x00
    u8 pad8[0x20];
    u32 flags28;            // +0x28
    u32 pad2C;
    void* obj30;            // +0x30
    u8 pad38[0x40];
    u32 mask78;             // +0x78
    u8 pad7C[0xE4];
    UnitSlot4Item slots[4]; // +0x160
};

struct UnitEquipObj {
    u8 pad0[0x8];
    u64 guid8;              // +0x08
    u64 guid10;             // +0x10
    u8 pad18[0x1E8];
    void* obj200;           // +0x200
};

struct UnitPoseObj {
    void** vtable;          // +0x00
    void* model8;           // +0x08
    u8 pad10[0x138];
    u32 poseState148;       // +0x148
    u32 flags14C;           // +0x14C
};

struct UnitVisModel {
    void** vtable;          // +0x00
    u8 pad8[0x468];
    void* ctrl470;          // +0x470
    u8 pad478[0x64];
    u32 state4DC;           // +0x4DC
    u8 flags4E0;            // +0x4E0
};

struct UnitVisChild {
    u8 pad0[0x8];
    UnitVisModel* owner;    // +0x08
    u8 pad10[0x10];
    void* p20;              // +0x20
    void* p28;              // +0x28
    void* p30;              // +0x30
    u8 pad38[0x10];
    u8 flags48;             // +0x48
};

struct UnitAnimSub8 {
    u8 pad0[0x15C];
    u32 state15C;           // +0x15C
};

struct UnitAnimSub10 {
    u8 pad0[0x14];
    u32 flags14;            // +0x14
};

struct UnitAnimObj {
    u8 pad0[0x8];
    UnitAnimSub8* sub8;     // +0x08
    UnitAnimSub10* sub10;   // +0x10
    u8 pad18[0x128];
    i32 anim140;            // +0x140
    u8 pad144[0x32C];
    void* ctrl470;          // +0x470
};

struct UnitFacingSub8 {
    void** vtable;          // +0x00
    u8 pad8[0x68];
    u8 inner70[8];          // +0x70
};

struct UnitFacingObj {
    u8 pad0[0x8];
    UnitFacingSub8* sub8;   // +0x08
    u64 handle10;           // +0x10
    u8 pad18[0x1A8];
    float facing1C0;        // +0x1C0
};

struct UnitFacingSrc {
    u8 pad0[0x384];
    float primaryAngle;     // +0x384
    u8 pad388[0x18];
    u8 usePrimary;          // +0x3A0
    u8 pad3A1[0x13];
    float fallbackAngle;    // +0x3B4
};

struct UnitAttachInfo180 {
    u8 pad0[0x20];
    i32 val20;              // +0x20
};

struct UnitAttachSub8 {
    u8 pad0[0x10];
    void* ptr10;            // +0x10
    u8 pad18[0x168];
    UnitAttachInfo180* info180; // +0x180
};

struct UnitAttachOwner {
    void** vtable;          // +0x00
    UnitAttachSub8* sub8;   // +0x08
    u8 pad10[0x8];
    u8 data18[8];           // +0x18
};

struct UnitRangeEntry {
    u8 active;
    u8 pad1[3];
    float distSq;
    u32 pad8;
};

struct UnitPrioObj {
    void** vtable;          // +0x00
    u8 pad8[0x130];
    i32 active138;          // +0x138
    u8 flag13C;             // +0x13C
    u8 pad13D[3];
    i32 prio140;            // +0x140
};

struct UnitCursorPacket {
    u64 guidLo;
    u64 guidHi;
    u64 zero10;
    u64 zero18;
    u64 zero20;
    u32 zero28;
    u32 magic2C;
    u8 tail30;
};

struct UnitSpeedSub8 {
    void** vtable;          // +0x00
    u8 pad8[0x38];
    u8 inner40[8];          // +0x40
};

struct UnitSpeedObj {
    void** vtable;          // +0x00
    UnitSpeedSub8* sub8;    // +0x08
};

struct UnitVisualSub8 {
    void** vtable;          // +0x00
    u8 pad8[0xE990];
    u8 slotE998[8];         // +0xE998
};

struct UnitVisualObj {
    u8 pad0[0x8];
    UnitVisualSub8* sub8;   // +0x08
};

extern "C" {
bool sub_1401FEC20(); // 0x1401FEC20
void sub_141A559B0(void* p); // 0x141A559B0
void sub_141A55940(void* p); // 0x141A55940
const u64* sub_1414839C0(); // 0x1414839C0
i32 sub_14118A720(void* p); // 0x14118A720
u8 sub_1402481F0(void* p); // 0x1402481F0
u8 sub_1413DC380(void* p); // 0x1413DC380
bool sub_141A568F0(void* p); // 0x141A568F0
void sub_141A56230(void* p, u32* outVal, float* outF); // 0x141A56230
void sub_14129D350(void* m, i32 v); // 0x14129D350
i32 sub_1412958F0(void* m); // 0x1412958F0
void sub_1412937E0(void* m); // 0x1412937E0
void sub_14129D6F0(void* m, i32 v); // 0x14129D6F0
void sub_141368960(void* m, i32 v); // 0x141368960
bool sub_141851930(); // 0x141851930
void* sub_141268AF0(); // 0x141268AF0
bool sub_141237C8C(void* p, void* q); // 0x141237C8C
void sub_1412A44C0(void* o, void* a2); // 0x1412A44C0
void sub_1411EA4E0(u64* h, u8 v); // 0x1411EA4E0
void sub_14129D430(void* p, u8 v); // 0x14129D430
float sub_141598B50(float v); // 0x141598B50
void sub_1412949C0(i32 a, i32 b, void* c, i32 d, void* e, void* f, void* g, i32 h); // 0x1412949C0
void sub_1415D8E00(i32 err); // 0x1415D8E00
const Matrix4x4* sub_1415946C0(const Matrix4x4* src, Matrix4x4* dst); // 0x1415946C0
float sub_141A55DB0(void* p); // 0x141A55DB0
u8 sub_141295210(void* p); // 0x141295210
void sub_1412A2DD0(void* o, float v); // 0x1412A2DD0
void sub_14129DC20(void* m, i32 v); // 0x14129DC20
void* sub_1402133E0(); // 0x1402133E0
void* sub_141A577C0(void* mgr); // 0x141A577C0
void sub_141A575F0(void* fx, void* a, float b, const UnitVec3* pos); // 0x141A575F0
void sub_1412E24C0(void* m, u32 a, u8 b); // 0x1412E24C0

extern void (*g_cbTbl_1427D93E0[])(void**); // 0x1427D93E0
extern void* g_cbOut_14316D870[]; // 0x14316D870
extern const UnitRangeEntry g_ranges_142BA7800[]; // 0x142BA7800
extern const i32 g_prioRank_1427C3990[]; // 0x1427C3990
extern u8 g_cursorDirty_14316B6F2; // 0x14316B6F2
extern void* g_cursorMgr_142CB24C0; // 0x142CB24C0
extern const float g_twoPi_14276E440; // 0x14276E440
extern const float g_byteScale_14269FDC4; // 0x14269FDC4
}

// 0x141291510 (279B) - sub_141291510
void sub_141291510(UnitSlotOwner* self) {
    const bool ready = sub_1401FEC20();
    for (i32 i = 0; i < 4; ++i) {
        if (!self->slots[i].active) {
            continue;
        }
        u32 bit = 0x80;
        if (i == 0) {
            bit = 1;
        } else if (i == 1) {
            bit = 8;
        } else if (i == 2) {
            bit = 0x20;
        } else if (i == 3) {
            bit = 0x40;
        }
        if (!ready) {
            void** vtbl = *reinterpret_cast<void***>(self->obj30);
            reinterpret_cast<void (*)(void*, u8)>(vtbl[0x130 / 8])(self->obj30, 1);
        }
        using GetFn = void* (*)(UnitSlotOwner*);
        void* tgt = reinterpret_cast<GetFn>(self->vtable[3])(self);
        if (!tgt) {
            continue;
        }
        self->mask78 |= bit;
        void** vtbl30 = *reinterpret_cast<void***>(self->obj30);
        u64 val = 0;
        reinterpret_cast<void (*)(void*, u64*)>(vtbl30[0xF8 / 8])(self->obj30, &val);
        if ((val & 0xFFu) == 0) {
            reinterpret_cast<void (*)(void*, u64*)>(vtbl30[0x100 / 8])(self->obj30, &val);
            if ((val & 0xFFu) == 0) {
                continue;
            }
        }
        if (((val >> 32) & 4u) != 0) {
            sub_141A559B0(tgt);
        } else {
            sub_141A55940(tgt);
        }
        self->flags28 |= 0x4000u;
    }
}

// 0x1413ea860 (206B) - sub_1413EA860
i32 sub_1413EA860(UnitEquipObj* self) {
    const u64* g = sub_1414839C0();
    if (g[0] == self->guid8 && g[1] == self->guid10) {
        return 0;
    }
    if (sub_14118A720(self) != 0) {
        void** vtbl = *reinterpret_cast<void***>(self->obj200);
        u8* p20 = reinterpret_cast<u8* (*)(void*, i32)>(vtbl[4])(self->obj200, 0);
        if (p20 && (sub_1402481F0(p20 + 0x18) & 4u) != 0) {
            void* p38 = reinterpret_cast<void* (*)(void*)>(vtbl[7])(self->obj200);
            if (p38 && (sub_1413DC380(p38) & 1u) != 0) {
                return 1;
            }
        }
    }
    void** vtbl = *reinterpret_cast<void***>(self->obj200);
    if (reinterpret_cast<void* (*)(void*)>(vtbl[7])(self->obj200) != nullptr) {
        return 0;
    }
    u8* p20 = reinterpret_cast<u8* (*)(void*, i32)>(vtbl[4])(self->obj200, 0);
    if (sub_14118A720(self) != 0 && (sub_1402481F0(p20 + 0x18) & 4u) != 0) {
        return 1;
    }
    return 0;
}

// 0x1412a48b0 (174B) - sub_1412A48B0
void sub_1412A48B0(UnitPoseObj* self) {
    using GetFn = void* (*)(UnitPoseObj*);
    void* p = reinterpret_cast<GetFn>(self->vtable[0x2F8 / 8])(self);
    const bool b = sub_141A568F0(p);
    void* p2 = reinterpret_cast<GetFn>(self->vtable[0x2F8 / 8])(self);
    float f = 0.0f;
    if (p2) {
        sub_141A56230(p2, &self->poseState148, &f);
    } else {
        self->poseState148 = 0;
    }
    if ((self->flags14C & 0x10000u) == 0) {
        reinterpret_cast<void (*)(UnitPoseObj*, i32)>(self->vtable[0x198 / 8])(self, 0);
    }
    void* m = self->model8;
    sub_14129D350(m, b ? 0 : 1);
    if (sub_1412958F0(m) != 0) {
        sub_1412937E0(m);
    }
    sub_14129D6F0(m, 0);
}

// 0x1413675a0 (170B) - sub_1413675A0
void sub_1413675A0(UnitVisChild* self) {
    UnitVisModel* m = self->owner;
    const u8 oldBit = m->flags4E0 & 1u;
    u8 nextBit = 0;
    if (m->state4DC == 1u) {
        if (self->p30 != nullptr || (self->p20 != nullptr && self->p28 == nullptr)) {
            nextBit = 1;
        }
    }
    if ((self->flags48 & 6u) == 2u && m->state4DC == 0u) {
        nextBit ^= 1u;
    }
    if (nextBit == oldBit) {
        return;
    }
    m->flags4E0 = (m->flags4E0 & 0xFEu) | nextBit;
    if (!m->vtable) {
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(m->vtable);
    if (!reinterpret_cast<void* (*)(void*)>(vtbl[8])(m->vtable)) {
        return;
    }
    void** cVtbl = *reinterpret_cast<void***>(m->ctrl470);
    if (reinterpret_cast<bool (*)(void*)>(cVtbl[0x1B0 / 8])(m->ctrl470)) {
        sub_141368960(m, 0);
    }
}

// 0x141367490 (169B) - sub_141367490
void sub_141367490(UnitAnimObj* self) {
    const u32 mask = self->sub10->flags14 & 0x24u;
    const i32 a = self->anim140;
    const bool special = (a == 2 || a == 3 || a == 4);
    if ((!special || sub_141851930()) && mask != 0) {
        self->sub8->state15C = 0x7B;
        return;
    }
    void* p = sub_141268AF0();
    if (p && sub_141237C8C(p, self)) {
        self->sub8->state15C = 0x7D;
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(self->ctrl470);
    self->sub8->state15C = reinterpret_cast<u32 (*)(void*)>(vtbl[0x168 / 8])(self->ctrl470);
}

// 0x1413357a0 (169B) - sub_1413357A0
void sub_1413357A0(UnitFacingObj* self, void* a2, const UnitFacingSrc* src) {
    sub_1412A44C0(self, a2);
    sub_1411EA4E0(&self->handle10, 8);
    void** vtbl = self->sub8->vtable;
    reinterpret_cast<void (*)(void*, u64, i32)>(vtbl[1])(self->sub8, self->handle10, 0);
    sub_14129D430(self->sub8->inner70, 1);
    const float ang = src->usePrimary ? src->primaryAngle : src->fallbackAngle;
    if (ang >= 0.0f && ang <= g_twoPi_14276E440) {
        self->facing1C0 = ang;
    } else {
        self->facing1C0 = sub_141598B50(ang);
    }
}

// 0x14135aa20 (168B) - sub_14135AA20
void sub_14135AA20(UnitAttachOwner* self, i32 a, i32 b, void* c, i32 d) {
    i32 s1 = 0;
    i32 s2 = 0;
    reinterpret_cast<void (*)(UnitAttachOwner*, i32, i32*, i32*)>(self->vtable[0x88 / 8])(self, 0, &s1, &s2);
    if (s1 != 0) {
        return;
    }
    void* p10 = self->sub8->ptr10;
    UnitAttachInfo180* p180 = self->sub8->info180;
    u64 pair[2]{ 0, 0 };
    sub_1412949C0(a, b, c, p180->val20, self->data18, pair, p10, d);
}

// 0x14150bfc0 (164B) - sub_14150BFC0
i32 sub_14150BFC0(i32 idx, u32 mask) {
    mask |= 1u;
    void* buf[8]{};
    i32 last = 0;
    for (i32 i = 0; i < 8; ++i) {
        if ((mask & (1u << i)) == 0) {
            continue;
        }
        buf[idx] = nullptr;
        g_cbTbl_1427D93E0[i](buf);
        if (buf[idx]) {
            last = i;
            g_cbOut_14316D870[idx] = buf[idx];
        }
    }
    return last;
}

// 0x1412bc320 (163B) - sub_1412BC320
bool sub_1412BC320(void* obj, i32 idx, const UnitVec3* target) {
    const UnitRangeEntry& e = g_ranges_142BA7800[idx];
    if (!e.active || e.distSq == 0.0f) {
        return true;
    }
    UnitVec3 pos{};
    void** vtbl = *reinterpret_cast<void***>(obj);
    const UnitVec3* p = reinterpret_cast<const UnitVec3* (*)(void*, UnitVec3*)>(vtbl[0x1C0 / 8])(obj, &pos);
    const float dx = target->x - p->x;
    const float dy = target->y - p->y;
    const float dz = target->z - p->z;
    if (dx * dx + dy * dy + dz * dz >= e.distSq) {
        sub_1415D8E00(0x15D);
        return false;
    }
    return true;
}

// 0x1412a60e0 (162B) - sub_1412A60E0
void sub_1412A60E0(UnitPrioObj* self, i32 next) {
    if (((next - 2) & 0xFFFFFFFDu) == 0 && self->prio140 == next && !sub_141851930()) {
        self->active138 = 0;
        self->flag13C = 0;
    }
    const i32 cur = self->prio140;
    if (next == cur && (g_prioRank_1427C3990[next] == 0 || self->active138 != 0)) {
        return;
    }
    if (g_prioRank_1427C3990[next] == g_prioRank_1427C3990[cur]
        && (g_prioRank_1427C3990[next] == 0 || self->active138 != 0)) {
        self->prio140 = next;
        return;
    }
    self->prio140 = next;
    reinterpret_cast<void (*)(UnitPrioObj*)>(self->vtable[0x240 / 8])(self);
}

// 0x1414f4170 (160B) - sub_1414F4170
void sub_1414F4170(u8** holder) {
    if (!g_cursorDirty_14316B6F2 || !holder || !*holder) {
        return;
    }
    const u8 idx = (*holder)[8];
    UnitCursorPacket pkt{};
    pkt.magic2C = 0x01010000u;
    pkt.tail30 = 1;
    void** vtbl = *reinterpret_cast<void***>(g_cursorMgr_142CB24C0);
    if (reinterpret_cast<const u8*>(&pkt.zero10)[idx] != 0) {
        reinterpret_cast<void (*)(void*, UnitCursorPacket*)>(vtbl[0xD0 / 8])(g_cursorMgr_142CB24C0, &pkt);
    } else {
        reinterpret_cast<void (*)(void*, UnitCursorPacket*)>(vtbl[0xC8 / 8])(g_cursorMgr_142CB24C0, &pkt);
    }
    g_cursorDirty_14316B6F2 = 0;
}

// 0x1414314e0 (159B) - sub_1414314E0
i32 sub_1414314E0(UnitVec3* v, void* obj) {
    if (!obj) {
        return 0;
    }
    Matrix4x4 src{};
    Matrix4x4 inv{};
    void** vtbl = *reinterpret_cast<void***>(obj);
    const Matrix4x4* p = reinterpret_cast<const Matrix4x4* (*)(void*, Matrix4x4*)>(vtbl[0x2D0 / 8])(obj, &src);
    const Matrix4x4* m = sub_1415946C0(p, &inv);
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

// 0x1412a4ed0 (159B) - sub_1412A4ED0
void sub_1412A4ED0(UnitSpeedObj* self) {
    if (!self->sub8) {
        return;
    }
    void** mv = *reinterpret_cast<void***>(self->sub8);
    if (!reinterpret_cast<void* (*)(void*)>(mv[8])(self->sub8)) {
        return;
    }
    if (!reinterpret_cast<i32 (*)(UnitSpeedObj*)>(self->vtable[0x1A0 / 8])(self)) {
        sub_14129DC20(self->sub8, 0);
        return;
    }
    void* p = reinterpret_cast<void* (*)(UnitSpeedObj*)>(self->vtable[0x2F8 / 8])(self);
    if (p) {
        sub_1412A2DD0(self, sub_141A55DB0(p));
    } else {
        const float v = static_cast<float>(sub_141295210(self->sub8->inner40)) * g_byteScale_14269FDC4;
        sub_1412A2DD0(self, v);
    }
}

// 0x1412b6d00 (158B) - sub_1412B6D00
void sub_1412B6D00(UnitVisualObj* self, const u32* id, const float* val, const u8* flag) {
    const u32 a = *id;
    const float b = *val;
    const u8 c = *flag;
    void* fx = sub_141A577C0(sub_1402133E0());
    if (fx) {
        UnitVec3 pos{};
        void** vtbl = self->sub8->vtable;
        const UnitVec3* p = reinterpret_cast<const UnitVec3* (*)(void*, UnitVec3*)>(vtbl[0x1C0 / 8])(self->sub8, &pos);
        sub_141A575F0(fx, self->sub8->slotE998, b, p);
    }
    sub_1412E24C0(self->sub8, a, c);
}

} // namespace
