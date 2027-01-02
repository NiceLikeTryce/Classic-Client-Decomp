// Tier 3 Combat rebuild batch: spell area geometry tessellation, aura/channel trigger,
// target assist/attack filter, model attachment fallback, spell effect subtype matching,
// combat container destructor, and list teardown.

#include "wow/combat.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

extern "C" {
void sub_140255FC0(void* list);
uint16_t sub_14027C420(void* effect);
void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
uint8_t sub_1408864C0(void* db, uint32_t itemId);
void sub_1410552E0(const void* guid, uint32_t val, const void* extra);
void sub_1410AD160(void* obj);
void sub_1410AD1F0(void* obj);
int32_t sub_1410B7580(void* effect);
int32_t sub_1410B8460(void* rec);
void sub_1410BBAD0(void* list);
void sub_1410BBB60(void* list);
uint8_t sub_1410E0E00(const void* rec);
float sub_1410E1910(const void* rec);
void sub_1410E1D00(void* mesh, uint8_t flag, const void* verts, uint32_t count, const void* bits, float z0, uint8_t b1, float z1);
void sub_1410E1FF0(void* mesh, uint8_t flag, uint8_t b1, const void* verts, uint64_t count, float z0, const void* bits);
void sub_1410E2AB0(void* self, float radius, float startAng, float arcFrac, void* outBuf);
void* sub_141106A30(uint32_t spellId, uint32_t index);
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);
int32_t sub_141106C10(uint32_t spellId);
void sub_141125910(void* node);
void sub_14117FDB0();
void sub_1412B5890(void* unit, uint32_t spellId, int32_t val, const void* guid, uint32_t a, uint8_t b, uint8_t c, const void* zeroGuid);
bool sub_1412B6EC0(void* caster, void* target, uint32_t a, uint32_t b);
bool sub_1412B7220(void* unit, void* target, uint32_t mode);
uint8_t sub_1412D7B20(void* caster, void* target);
uint8_t sub_1412D7BB0(void* caster, void* target);
void sub_1412EA350(void* unit, int32_t val);
void sub_1412EA360(void* unit, int32_t val);
void sub_1412EC870(void* unit, uint32_t spellId, int32_t a, int32_t b);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_1419E2C10(const void* guid, const void* zeroGuid, uint32_t spellId, void (*cb)());
void sub_141A55AD0(void* model, int32_t attachId, void* effect);
void* sub_141A56080(void* model, uint32_t slot);
uint8_t sub_141A565D0(void* model, int32_t attachId);
uint8_t sub_141A568E0(void* model);
bool sub_142375980(void* rec, uint32_t b, uint32_t c);
void* sub_1423759E0(uint32_t id);

extern void sub_141041E00();           // 0x141041e00
extern const char g_1427B3AA0[];       // 0x1427b3aa0
extern float g_142BA55B4;              // 0x142ba55b4
extern uint8_t g_142BA5D38[];          // 0x142ba5d38
extern uint64_t g_142BA5D48;           // 0x142ba5d48
extern uint8_t g_142CCC420[];          // 0x142ccc420
extern uint8_t g_142D04C00[];          // 0x142d04c00
}

namespace {

struct CombatGuid {
    uint64_t lo;
    uint64_t hi;
};

struct ArcPt {
    float x;
    float y;
};

struct ArcOut {
    uint32_t count;
    uint32_t pad04;
    ArcPt* pts;
};

struct CombatAreaGeom {
    uint8_t pad00[0x34];
    float outerRadius;
    float innerRadius;
    float negFlag;
    uint8_t pad40[0x08];
    uint32_t mode;
    uint32_t recId;
    uint8_t pad50[0xC0];
    uint8_t meshPrimary[0x88];
    uint8_t meshAlt[0xB8];
    uint32_t flags250;
    uint8_t pad254[0x24];
    uint8_t dirty;
};

struct CombatCastMsg {
    uint8_t pad00[0x20];
    CombatGuid targetGuid;
    uint32_t spellId;
    int32_t param34;
    int32_t channelMs;
    int32_t extra3C;
    int32_t extra40;
    uint8_t hasExtra;
    uint8_t pad45[3];
    CombatGuid srcGuid;
    int32_t srcVal;
    uint8_t pad5C[0x14];
    uint8_t hasSrc;
};

struct UnitDescPtr {
    uint8_t pad00[0x80];
    CombatGuid ownerGuid;
};

struct CombatUnitObj {
    uint8_t pad00[0x188];
    const UnitDescPtr* desc;
};

struct SpellEffArray {
    uint8_t pad00[8];
    void** entries;
};

struct CombatListGroup {
    uint8_t list00[0x18];
    uint8_t list18[0x18];
    uint8_t list30[0x18];
    uint8_t list48[0x18];
    uint8_t obj60[0x20];
    uint8_t obj80[0x10];
};

struct TsListHeader {
    uint8_t pad00[0x68];
    int32_t linkOffset;
    uint8_t pad6C[0x0C];
    uint64_t headTagged;
};

} // namespace

// 0x1410e2660 (1104B) - sub_1410E2660
extern "C" void sub_1410E2660(CombatAreaGeom* self, float startAng, float endAng, float outerRadius,
                              float innerRadius, uint8_t isClosed, uint8_t useAltMesh) {
    constexpr float kEps = 1.1920929e-07f;
    constexpr float kTiny = 2.3841858e-07f;
    constexpr float kInvTwoPi = 0.15915494f;
    float adjEnd = endAng;
    if (isClosed == 0 && self->outerRadius > kEps) {
        adjEnd += -0.001f;
    }

    float borderHalf = 0.0f;
    float adjOuter = outerRadius;
    float adjInner = innerRadius;
    if (useAltMesh == 0 && self->mode <= 1u) {
        uint8_t handleBuf[16];
        uint8_t* rec = sub_1408638B0(g_142D04C00, static_cast<int32_t>(self->recId), 0, handleBuf);
        if (self->mode == 0 && rec != nullptr && (sub_1410E0E00(rec) & 1u) != 0) {
            if (sub_1410E1910(rec) > kEps) {
                const float half = sub_1410E1910(rec) * 0.5f;
                if (half > kEps) {
                    borderHalf = half;
                    adjOuter = outerRadius - half;
                    if (adjOuter < 0.0f) {
                        adjOuter = 0.0f;
                    }
                    adjInner = innerRadius + half;
                    if (isClosed != 0) {
                        const float angPad = half / adjInner;
                        startAng -= angPad;
                        adjEnd += angPad;
                    }
                }
            }
        }
    }

    const int32_t maxSegs = static_cast<int32_t>(g_142BA55B4) + 1;
    const float arcFrac = (adjEnd - startAng) * kInvTwoPi;

    ArcOut innerArc;
    innerArc.count = 0;
    innerArc.pts = static_cast<ArcPt*>(_alloca(static_cast<size_t>(maxSegs) * sizeof(ArcPt)));

    ArcOut outerArc;
    outerArc.count = 0;
    outerArc.pts = static_cast<ArcPt*>(_alloca(static_cast<size_t>(maxSegs) * sizeof(ArcPt)));

    if (adjInner > kEps) {
        sub_1410E2AB0(self, adjInner, startAng, arcFrac, &innerArc);
    }
    if (adjOuter > kEps) {
        sub_1410E2AB0(self, adjOuter, startAng, arcFrac, &outerArc);
    } else {
        if (isClosed != 0) {
            const float xVal = (self->negFlag > 0.0f) ? -borderHalf : borderHalf;
            outerArc.pts[0].x = xVal;
            outerArc.pts[0].y = 0.0f;
        } else {
            outerArc.pts[0].x = 0.0f;
            outerArc.pts[0].y = 0.0f;
        }
        outerArc.count = 1;
    }

    const uint32_t totalPts = outerArc.count + innerArc.count;
    ArcPt* verts = static_cast<ArcPt*>(_alloca(static_cast<size_t>(totalPts) * sizeof(ArcPt)));
    const uint32_t maskBytes = ((totalPts + 31u) >> 5) * 4u;
    uint32_t* bits = static_cast<uint32_t*>(_alloca(maskBytes));
    sub_1404FFA10(bits, 0, maskBytes);

    verts[0] = outerArc.pts[0];
    uint32_t outCount = 1;
    for (uint32_t i = 0; i < innerArc.count; ++i) {
        verts[outCount++] = innerArc.pts[i];
    }
    for (uint32_t i = outerArc.count; i > 1; --i) {
        verts[outCount++] = outerArc.pts[i - 1];
    }

    if (isClosed == 0) {
        bits[0] |= 1u;
        bits[innerArc.count >> 5] |= (1u << (innerArc.count & 31u));
    }

    if (useAltMesh != 0) {
        const float absBorder = (borderHalf < 0.0f) ? -borderHalf : borderHalf;
        if (absBorder < kTiny) {
            borderHalf = 1.0f;
        }
        void* dstMesh = ((self->flags250 & 0x10u) != 0) ? self->meshPrimary : self->meshAlt;
        sub_1410E1D00(dstMesh, self->mode == 1 ? 1 : 0, verts, outCount, bits, 0.0f, 0, borderHalf);
    } else {
        uint8_t flag = 0;
        if (self->mode <= 1u) {
            uint8_t handleBuf[16];
            uint8_t* rec = sub_1408638B0(g_142D04C00, static_cast<int32_t>(self->recId), 0, handleBuf);
            if (rec != nullptr) {
                flag = (~sub_1410E0E00(rec)) & 1u;
            }
        }
        if (outCount >= 3u) {
            sub_1410E1FF0(self->meshPrimary, flag, 1, verts, outCount, 0.0f, bits);
        }
        self->dirty = 1;
    }
    self->innerRadius = innerRadius;
    self->outerRadius = outerRadius;
}

// 0x1410bcdd0 (560B) - sub_1410BCDD0
extern "C" void sub_1410BCDD0(CombatCastMsg* msg) {
    const uint32_t spellId = msg->spellId;
    int32_t val34 = msg->param34;
    const int32_t channelMs = msg->channelMs;
    int32_t extra3C = 0;
    int32_t extra40 = 0;
    if (msg->hasExtra != 0) {
        extra3C = msg->extra3C;
        extra40 = msg->extra40;
    }

    if (msg->hasSrc != 0 && msg->srcVal > 0) {
        CombatGuid srcGuid = msg->srcGuid;
        void* srcUnit = sub_141484770(&srcGuid, 8, g_1427B3AA0, 0x247E);
        if (srcUnit != nullptr) {
            int32_t auraVal = 0;
            const int32_t effCount = sub_141106C10(spellId);
            for (int32_t i = 0; i < effCount; ++i) {
                void* eff = sub_141106A30(spellId, static_cast<uint32_t>(i));
                if (sub_1410B8460(eff) == 6 && sub_14027C420(eff) == 0x17) {
                    auraVal = sub_1410B7580(eff);
                    break;
                }
            }
            const CombatGuid zeroGuid{ 0, 0 };
            sub_1412B5890(srcUnit, spellId, auraVal, &msg->targetGuid,
                          static_cast<uint32_t>(msg->srcVal), 1, 1, &zeroGuid);
        }
    }

    if (channelMs > 0 && sub_1408864C0(g_142CCC420, spellId) != 0) {
        void* spellRec = sub_1423759E0(spellId);
        if (!sub_142375980(spellRec, 4, 0x8000000) && !sub_142375980(spellRec, 3, 0x2000)) {
            void* targetUnit = sub_141484770(&msg->targetGuid, 8, g_1427B3AA0, 0x24AD);
            if (targetUnit != nullptr) {
                if (msg->hasExtra != 0) {
                    sub_1412EA360(targetUnit, extra3C);
                    sub_1412EA350(targetUnit, extra40);
                }
                sub_1412EC870(targetUnit, spellId, val34, channelMs);
                const CombatGuid zeroGuid{ 0, 0 };
                sub_1419E2C10(&msg->targetGuid, &zeroGuid, spellId, sub_141041E00);
            }
        }
    }
}

// 0x1410de310 (430B) - sub_1410DE310
extern "C" CombatUnitObj* sub_1410DE310(CombatUnitObj* caster, CombatUnitObj* target,
                                        uint32_t spellId, uint32_t flags) {
    void* spellRec = sub_1423759E0(spellId);
    const uint32_t flagA = sub_142375980(spellRec, 6, 8) ? 1u : 0u;
    const uint32_t flagB = sub_142375980(spellRec, 8, 0x80000000u) ? 1u : 0u;
    const uint32_t flagC = sub_142375980(spellRec, 0x0B, 0x4000u) ? 1u : 0u;

    if ((flags & 0x10Cu) != 0) {
        if (!sub_1412B7220(caster, target, flagB)) {
            return target;
        }
        CombatGuid ownerGuid = target->desc->ownerGuid;
        CombatUnitObj* owner = static_cast<CombatUnitObj*>(sub_141484770(&ownerGuid, 8, g_1427B3AA0, 0x1425));
        if (owner == nullptr || !sub_1412B6EC0(caster, owner, flagA, flagC)) {
            return nullptr;
        }
        if ((flags & 8u) != 0 && sub_1412D7B20(caster, owner) != 0) {
            return owner;
        }
        if ((flags & 4u) != 0 && sub_1412D7BB0(caster, owner) != 0) {
            return owner;
        }
        if ((flags & 0x100u) != 0) {
            return owner;
        }
        return nullptr;
    }

    if ((flags & 0x80u) != 0) {
        if (!sub_1412B6EC0(caster, target, flagA, flagC)) {
            return target;
        }
        CombatGuid ownerGuid = target->desc->ownerGuid;
        CombatUnitObj* owner = static_cast<CombatUnitObj*>(sub_141484770(&ownerGuid, 8, g_1427B3AA0, 0x1436));
        if (owner != nullptr && sub_1412B7220(caster, owner, flagB)) {
            return owner;
        }
        return nullptr;
    }
    return target;
}

// 0x1410f13b0 (332B) - sub_1410F13B0
extern "C" uint8_t sub_1410F13B0(void* effect, void* model, int8_t attachId) {
    if (attachId == 0x24) {
        void* sub = sub_141A56080(model, 2);
        if (sub != nullptr && sub_141A568E0(sub) != 0 && sub_141A565D0(sub, 0x24) != 0) {
            sub_141A55AD0(sub, 0x24, effect);
            return 1;
        }
        if (sub_141A565D0(model, 0x23) != 0) {
            sub_141A55AD0(model, 0x23, effect);
            return 1;
        }
        if (sub_141A565D0(model, 0x24) != 0) {
            sub_141A55AD0(model, 0x24, effect);
            return 1;
        }
        return 0;
    }

    if (attachId == -2) {
        void* sub = sub_141A56080(model, 1);
        if (sub != nullptr && sub_141A568E0(sub) != 0) {
            for (int32_t i = 4; i >= 0; --i) {
                if (sub_141A565D0(sub, i) != 0) {
                    sub_141A55AD0(sub, i, effect);
                    return 1;
                }
            }
        }
    }

    if (sub_141A565D0(model, attachId) != 0) {
        sub_141A55AD0(model, attachId, effect);
        return 1;
    }
    return 0;
}

// 0x141110140 (139B) - sub_141110140
extern "C" uint8_t sub_141110140(uint32_t spellId, int32_t auraA, int32_t auraB) {
    uint32_t count = 0;
    SpellEffArray* arr = reinterpret_cast<SpellEffArray*>(sub_141106BE0(spellId, &count));
    for (uint32_t i = 0; i < count; ++i) {
        void* eff = arr->entries[i];
        if (eff == nullptr) {
            continue;
        }
        if (static_cast<int16_t>(sub_14027C420(eff)) == auraA ||
            static_cast<int16_t>(sub_14027C420(arr->entries[i])) == auraB) {
            return 1;
        }
    }
    return 0;
}

// 0x1410ad320 (131B) - sub_1410AD320
extern "C" void sub_1410AD320(CombatListGroup* grp) {
    sub_1410BBB60(grp->list00);
    sub_1410BBB60(grp->list18);
    sub_1410BBAD0(grp->list30);
    sub_1410BBAD0(grp->list48);
    sub_1410AD1F0(grp->obj80);
    sub_1410AD160(grp->obj60);
    sub_140255FC0(grp->list48);
    sub_140255FC0(grp->list30);
    sub_140255FC0(grp->list18);
    sub_140255FC0(grp->list00);
}

// 0x141113110 (92B) - sub_141113110
extern "C" void sub_141113110(TsListHeader* hdr) {
    uint64_t cur = ((hdr->headTagged & 1u) == 0 && hdr->headTagged != 0) ? hdr->headTagged : 0;
    while ((cur & 1u) == 0 && cur != 0) {
        uint8_t* node = reinterpret_cast<uint8_t*>(cur);
        uint64_t next = 0;
        std::memcpy(&next, node + hdr->linkOffset + 8, sizeof(next));
        sub_141125910(node);
        cur = next;
    }
    sub_14117FDB0();
}

// 0x141113bf0 (86B) - sub_141113BF0
extern "C" void sub_141113BF0() {
    uint64_t cur = ((g_142BA5D48 & 1u) == 0 && g_142BA5D48 != 0) ? g_142BA5D48 : 0;
    int32_t linkOff = 0;
    std::memcpy(&linkOff, g_142BA5D38, sizeof(linkOff));
    while ((cur & 1u) == 0 && cur != 0) {
        uint8_t* node = reinterpret_cast<uint8_t*>(cur);
        uint64_t next = 0;
        std::memcpy(&next, node + linkOff + 8, sizeof(next));
        sub_141125910(node);
        cur = next;
    }
    sub_14117FDB0();
}

// 0x141099a20 (45B) - sub_141099A20
extern "C" void sub_141099A20(const CombatGuid* guid, uint32_t val, const void* extra) {
    CombatGuid copy = *guid;
    sub_1410552E0(&copy, val, extra);
}

// 0x1410aca90 (34B) - sub_1410ACA90
extern "C" bool sub_1410ACA90(uint32_t spellId, uint32_t flag) {
    void* rec = sub_1423759E0(spellId);
    return sub_142375980(rec, 9, flag);
}
