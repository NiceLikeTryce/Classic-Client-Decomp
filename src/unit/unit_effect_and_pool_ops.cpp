// Tier 3 Unit rebuild batch: spell visual child management, anim event queue insert,
// aura/skill rank comparison, modifier list rebuild, BLP loader, static init table,
// effect event dispatch, customization apply, movement force pools, and pool teardown.

#include "wow/unit.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

extern "C" {
uint32_t sub_1401FEC30(const void* source);
void sub_1401FFF90(char* outPath, uint64_t capacity, const char* src, const char* ext);
uint8_t sub_14020A9A0();
void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
uint16_t sub_14027C420(void* effect);
void sub_1404FDFDC(int32_t* guard);
void sub_1404FE03C(int32_t* guard);
uint8_t sub_1405AE040(const char* path, void** outData, uint32_t* outSize, uint8_t localOverride, uint32_t tag);
const char* sub_1405AC210(char* outBuf, uint32_t size);
void sub_1405AFAB0(void* ptr);
void sub_1405B78E0(void* log, uint32_t level, const char* fmt, ...);
void sub_1405F30A0(void* queue);
void sub_1405F58F0(void* opts);
void sub_1406017B0(void* dst, const void* src);
uint8_t sub_140605BF0(const void* rec, uint32_t flag);
void* sub_140709680(int32_t spellId);
void* sub_14071CF80();
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
uint8_t sub_140869B00(void* db, uint32_t id);
void sub_1409C4F40(void* params);
void sub_140A0A3F0(void* params);
void* sub_140A3C670(uint32_t fmt, uint32_t w, uint32_t h, uint8_t hasMip);
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);
void sub_141192830(uint32_t val);
int32_t sub_1411F6E50(uint32_t itemSize, uint32_t align, const char* name, uint32_t flags, uint8_t zero);
void sub_1411F7040(uint32_t poolId, uint32_t tag);
void sub_1411F7D80(void* pool);
void* sub_141268AF0();
uint8_t sub_141296CB0(void* unit, uint8_t mode);
void sub_141298550(void* unit, uint32_t eventId, const void* ctx);
uint8_t sub_1412DA930(void* unit, uint32_t val);
uint32_t sub_141311BC0(void* anim);
int32_t sub_141311D60(void* anim);
uint64_t sub_141315F70(void* model, uint32_t id, uint32_t extra, const void* opts);
void sub_141317C30(void* p);
void sub_141318D20(void* mgr, uint32_t mode);
void sub_14131A1E0(void* mgr, void* ev, uint32_t mode, uint32_t param);
void sub_14131A2C0(void* anim, int32_t idx, uint32_t mode, float rate);
void sub_14131A4E0(void* a, uint32_t b, const void* c);
void sub_14131A730(void* obj, uint32_t a, uint32_t b);
void sub_14131C240(void* list, uint32_t count, const uint32_t* vals);
void* sub_14133A800(void* obj);
void sub_141390680(void* node, uint32_t flag);
uint8_t sub_14139D480(void* unit, void* child, uint8_t flag);
void sub_14139D590(void* unit, uint8_t flag);
float sub_1413D1FE0(const void* rec, uint32_t mode);
uint8_t sub_1413D3550(const void* rec);
void sub_1413EABF0(void* model, const void* opts, const void* blk, const void* ids);
void sub_1413EEF50(void* obj, uint32_t flag);
void sub_1413F3C60(void* obj, float rate);
uint16_t sub_1413FCF00(const void* rec);
void sub_141406D20(void* dst, uint32_t val);
void* sub_141437350(void* arg);
void sub_141449E90(void* arg);
void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_1414BCBD0(void* data, uint32_t size, void** outTex, void* header);
uint16_t sub_1414BF3D0(void* data, uint32_t size);
void sub_1414BFCA0(void* data, uint32_t size, void** outTex, void* header);
uint8_t sub_1414C0B40(void* header, void* data, uint32_t size);
void sub_1415F2AC0(void* obj, uint32_t flag);
void sub_141743CC0(const void* src, void* dst);
void sub_141A4CF90(void* mgr, uint8_t flag, float val);
void sub_1424A5D10(void* header, uint32_t fmt, void* tex, uint32_t zero);
void* sub_1402133E0();

extern void sub_14139C7C0();           // 0x14139c7c0
extern const void* g_1425E9C90;        // 0x1425e9c90
extern const void* g_1425E9C98;        // 0x1425e9c98
extern const void* g_1426F72A0;        // 0x1426f72a0
extern const char g_1427C3170[];       // 0x1427c3170
extern const char g_1427C31D0[];       // 0x1427c31d0
extern const char g_1427C31E0[];       // 0x1427c31e0
extern const char g_1427C3DA8[];       // 0x1427c3da8
extern const char g_1427C46D0[];       // 0x1427c46d0
extern const char g_1427C6930[];       // 0x1427c6930
extern const char g_1427C6990[];       // 0x1427c6990
extern const char g_1427D0A20[];       // 0x1427d0a20
extern const char g_1427D6BE8[];       // 0x1427d6be8
extern const char g_1427D6C28[];       // 0x1427d6c28
extern uint32_t g_142BAA3C0;           // 0x142baa3c0
extern volatile int64_t g_142BAA3C8;   // 0x142baa3c8
extern uint32_t g_142BAA3E0;           // 0x142baa3e0
extern uint64_t g_142BAA438;           // 0x142baa438
extern uint64_t g_142BAA450;           // 0x142baa450
extern uint64_t g_142BAA468;           // 0x142baa468
extern uint64_t g_142BAA480;           // 0x142baa480
extern uint64_t g_142BAA498;           // 0x142baa498
extern uint64_t g_142BAA4B0;           // 0x142baa4b0
extern uint32_t g_142BAA55C;           // 0x142baa55c
extern const char g_142BECCE0[];       // 0x142becce0
extern uint8_t g_142CC95A0[];          // 0x142cc95a0
extern uint8_t g_142CD3A00[];          // 0x142cd3a00
extern uint8_t g_142D1B890[];          // 0x142d1b890
extern uint64_t g_142F42010;           // 0x142f42010
extern uint64_t g_142F42018;           // 0x142f42018
extern int32_t g_142F9145C;            // 0x142f9145c
extern void* g_142F8FD40;              // 0x142f8fd40
extern void* g_142F8FD48;              // 0x142f8fd48
extern uint8_t g_142FBC200[];          // 0x142fbc200
extern uint8_t g_142FBC208;            // 0x142fbc208
extern void* g_142FBC218;              // 0x142fbc218
extern uint64_t g_142FBC220;           // 0x142fbc220
extern int32_t g_142FBC3C8;            // 0x142fbc3c8
extern uint8_t g_142FBC3D0[];          // 0x142fbc3d0
extern uint8_t g_142FBC400[];          // 0x142fbc400
extern int32_t g_142FBC4C0;            // 0x142fbc4c0
extern uint8_t* g_1431701B0;           // 0x1431701b0
}

namespace {

struct TsLinkU {
    TsLinkU* next;
    uint64_t prevTagged;
};

struct TsListU {
    int32_t linkOffset;
    uint32_t pad04;
    TsLinkU* head;
    uint64_t tailTagged;
};

static inline TsLinkU* nextOfTagged(uint64_t tagged) {
    return ((tagged & 1u) == 0 && tagged != 0) ? reinterpret_cast<TsLinkU*>(tagged) : nullptr;
}

static void unlinkNodeU(TsLinkU* link) {
    TsLinkU* next = link->next;
    if (next == nullptr) {
        return;
    }
    const uint64_t prevTagged = link->prevTagged;
    TsLinkU** prevSlot = nullptr;
    if ((prevTagged & 1u) == 0 && prevTagged != 0) {
        const auto* nextWords = reinterpret_cast<const int32_t*>(next);
        const int64_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - nextWords[2];
        prevSlot = reinterpret_cast<TsLinkU**>(prevTagged + diff);
    } else {
        prevSlot = reinterpret_cast<TsLinkU**>(prevTagged & ~uint64_t(1));
    }
    *prevSlot = next;
    next->prevTagged = prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

struct VisualChildNode {
    TsLinkU link;
    uint8_t pad10[0x10];
    uint8_t guid[0x10];
    uint32_t flags30;
    uint8_t pad34[0x08];
    int32_t state3C;
    uint8_t pad40[0x130];
    uint32_t flags170;
};

struct UnitModelRef {
    uint8_t pad00[0x1B8];
    void* modelMgr;
    uint8_t pad1C0[0x18];
    void* modList;
    uint8_t pad1E0[0xE0];
    uint16_t overrideFlag;
    uint8_t pad2C2[6];
    void* overridePtr;
};

struct UnitDescU {
    uint8_t pad00[0xB4];
    uint8_t race;
    uint8_t padB5[0xD3];
    uint32_t val188;
    uint32_t pad18C;
    uint32_t val190;
    uint8_t pad194[0x34];
    float speedScale;
};

struct VisualUnitU {
    uint8_t pad00[0x08];
    UnitModelRef* modelRef;
    uint8_t pad10[0x178];
    const UnitDescU* desc;
    uint8_t pad190[0x1760];
    int32_t spell18F0;
    uint8_t pad18F4[0xDC];
    void* anim;
    uint8_t pad19D8[0x160];
    TsListU childList;
    uint8_t pad1B50[0x28];
    uint32_t auraCount;
    uint8_t pad1B7C[0x8C];
    uint8_t auraTable[0xB0];
    uint8_t pad1CB8[0xE860 - 0x1CB8];
    uint64_t ownerVal;
};

struct AnimEventObj {
    uint8_t pad00[0x10];
    uint8_t* animOwner;
    uint8_t pad18[0x20];
    uint16_t flags38;
    uint8_t pad3A[0x12];
    int32_t timeA;
    int32_t timeB;
};

struct AnimEventMgr {
    uint32_t flags00;
    uint8_t pad04[0x24];
    TsListU queue;
    uint8_t pad40[0x32C];
    int32_t nextTime;
};

struct SpellEffRec {
    uint8_t pad00[8];
    uint8_t** items;
};

struct SpellDb2Meta {
    uint8_t pad00[0x08];
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct SpellDb2Bit {
    uint8_t pad00[0x248];
    uint32_t fieldType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct SpellDb2Cols {
    uint8_t pad00[0xC0];
    const uint32_t* vals;
};

struct SpellDb2Store {
    uint8_t pad00[0x10];
    const SpellDb2Bit* bit;
    uint8_t pad18[0x28];
    const SpellDb2Cols* cols;
    uint8_t pad48[0xF8];
    const SpellDb2Meta* meta;
};

struct SpellDb2Legacy {
    uint8_t pad00[0x60];
    int32_t off60;
};

struct BlpHdr {
    uint8_t pad00[0x10];
    uint32_t width;
    uint32_t height;
    uint8_t pad18[0x08];
    uint32_t fmt;
    uint32_t mips;
    uint32_t type;
    uint8_t pad2C[0x44];
};

struct EffectEventData {
    uint8_t pad00[0x08];
    uint8_t guid[0x10];
    uint8_t pad18[0x24];
    uint32_t kitId;
    uint8_t pad40[0x24];
    uint32_t flags64;
    uint32_t flags68;
};

struct CustomMsg {
    uint8_t pad00[0x20];
    uint8_t guid[0x10];
    uint32_t val30;
    uint8_t b34;
    uint8_t b35;
    uint8_t b36;
    uint8_t pad37;
    uint8_t str38[0x18];
    uint8_t blk50[0x10];
    const uint32_t* ids;
    uint64_t idCount;
};

struct PoolObjU {
    const void* vtable;
    uint32_t elemSize;
    uint32_t pad0C;
    uint64_t allocPtr;
    uint64_t allocCap;
    const char* name;
    int32_t handle;
    uint32_t pad2C;
    uint64_t nextPool;
};

struct StaticInitSlot {
    uint8_t flag;
    uint8_t pad01[7];
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint32_t d;
    uint32_t pad24;
    uint64_t e;
};
static_assert(sizeof(StaticInitSlot) == 0x30, "StaticInitSlot size");

static uint32_t fnv1aU(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

static uint32_t readSpellEffMisc(const uint8_t* rec, uint32_t subIdx) {
    const SpellDb2Store* store = static_cast<const SpellDb2Store*>(sub_14071CF80());
    if (store->meta != nullptr) {
        const uint64_t diff = reinterpret_cast<uintptr_t>(rec) - store->meta->baseAddr;
        if (diff < static_cast<uint64_t>(store->meta->count * store->meta->stride)) {
            if (store->bit->fieldType != 4) {
                return 0;
            }
            const uint32_t shift = 64u - store->bit->bitWidth - (store->bit->bitOffset & 7u);
            uint64_t raw = 0;
            std::memcpy(&raw, rec + (store->bit->bitOffset >> 3), sizeof(raw));
            const uint32_t row = static_cast<uint32_t>((raw << shift) >> (64u - store->bit->bitWidth));
            return store->cols->vals[row * 2u + subIdx];
        }
    }
    const SpellDb2Legacy* leg = static_cast<const SpellDb2Legacy*>(g_1426F72A0);
    uint32_t val = 0;
    std::memcpy(&val, rec + leg->off60 + subIdx * 4u, sizeof(val));
    return val;
}

static void drainPoolList(uint64_t* headPtr) {
    for (;;) {
        uint64_t cur = *headPtr;
        if ((cur & 1u) != 0 || cur == 0) {
            break;
        }
        uint8_t* node = reinterpret_cast<uint8_t*>(cur);
        sub_141390680(node, 0);
        _InterlockedExchangeAdd64(&g_142BAA3C8, -1);
        uint32_t tag = 0;
        std::memcpy(&tag, node + g_142BAA3C0 - 4, sizeof(tag));
        sub_1411F7040(g_142BAA3E0, tag);
    }
}

} // namespace

// 0x14139fd90 (1945B) - sub_14139FD90
extern "C" void sub_14139FD90(VisualUnitU* unit) {
    uint32_t targetFlags = 0x688;
    TsListU saved;
    saved.linkOffset = 0;
    saved.head = reinterpret_cast<TsLinkU*>(&saved.head);
    saved.tailTagged = reinterpret_cast<uintptr_t>(&saved.head) | 1u;

    uint32_t count = 0;
    if (unit->anim != nullptr) {
        targetFlags = sub_141311BC0(unit->anim);
    } else if (nextOfTagged(unit->childList.tailTagged) != nullptr) {
        const VisualChildNode* first = reinterpret_cast<const VisualChildNode*>(unit->childList.tailTagged);
        targetFlags = first->flags170 & 0xFFFFu;
    }

    TsLinkU* cur = nextOfTagged(unit->childList.tailTagged);
    while (cur != nullptr) {
        VisualChildNode* node = reinterpret_cast<VisualChildNode*>(cur);
        TsLinkU* nxt = nextOfTagged(cur->prevTagged);
        if ((node->flags170 & 0x10000u) == 0) {
            ++count;
            unlinkNodeU(cur);
            cur->next = saved.head;
            cur->prevTagged = saved.head->prevTagged;
            saved.head->prevTagged = reinterpret_cast<uintptr_t>(cur);
            saved.head = cur;
        }
        cur = nxt;
    }

    const bool overCap = (count >= g_142BAA55C);
    if (count != 0) {
        VisualChildNode** matching = static_cast<VisualChildNode**>(_alloca(count * sizeof(void*)));
        VisualChildNode** other = static_cast<VisualChildNode**>(_alloca(count * sizeof(void*)));
        VisualChildNode** remove = static_cast<VisualChildNode**>(_alloca(count * sizeof(void*)));

        uint32_t idx = 0;
        uint32_t otherCount = 0;
        TsLinkU* scan = nextOfTagged(saved.tailTagged);
        while (scan != nullptr) {
            VisualChildNode* node = reinterpret_cast<VisualChildNode*>(scan);
            TsLinkU* nxt = nextOfTagged(scan->prevTagged);
            matching[idx] = nullptr;
            other[idx] = nullptr;
            remove[idx] = nullptr;
            void* obj = sub_141484770(node->guid, 8, g_1427D0A20, 0x1CD);
            bool dead = false;
            if (obj != nullptr) {
                const uint8_t* p = static_cast<const uint8_t*>(obj);
                const uint8_t* sub10 = *reinterpret_cast<const uint8_t* const*>(p + 0x10);
                uint32_t st = 0;
                std::memcpy(&st, sub10 + 0x14, sizeof(st));
                if ((st & 1u) != 0 && (st & 2u) == 0) {
                    dead = true;
                } else {
                    const uint8_t* sub188 = *reinterpret_cast<const uint8_t* const*>(p + 0x188);
                    int64_t hp = 0;
                    std::memcpy(&hp, sub188 + 0xC0, sizeof(hp));
                    if (hp <= 0) {
                        dead = true;
                    }
                }
            }
            if (obj == nullptr || !dead) {
                if ((node->flags170 & 0xFFFFu) == targetFlags) {
                    matching[idx++] = node;
                } else {
                    other[idx++] = node;
                    ++otherCount;
                }
            } else {
                remove[idx++] = node;
            }
            scan = nxt;
        }

        uint32_t keepOther = (otherCount > 1u) ? 1u : otherCount;
        uint32_t keepTotal = (count > 1u) ? 1u : count;
        uint32_t keepMatch = keepTotal - keepOther;
        for (uint32_t i = count; i-- > 0;) {
            if (matching[i] != nullptr) {
                if (keepMatch != 0) {
                    --keepMatch;
                } else {
                    remove[i] = matching[i];
                }
            }
            if (other[i] != nullptr) {
                if (keepOther != 0) {
                    --keepOther;
                } else {
                    remove[i] = other[i];
                }
            }
        }
        for (uint32_t i = 0; i < count; ++i) {
            if (remove[i] != nullptr) {
                sub_14139D480(unit, remove[i], 0);
            }
        }
    }

    TsLinkU* restore = nextOfTagged(saved.tailTagged);
    while (restore != nullptr) {
        TsLinkU* nxt = nextOfTagged(restore->prevTagged);
        unlinkNodeU(restore);
        restore->next = unit->childList.head;
        restore->prevTagged = unit->childList.head->prevTagged;
        unit->childList.head->prevTagged = reinterpret_cast<uintptr_t>(restore);
        unit->childList.head = restore;
        restore = nxt;
    }

    TsLinkU* head = nextOfTagged(unit->childList.tailTagged);
    if (head != nullptr) {
        VisualChildNode* first = reinterpret_cast<VisualChildNode*>(head);
        if (unit->modelRef->overridePtr != nullptr) {
            sub_1413F3C60(unit->modelRef, 2.0f);
        } else {
            float rate = 0.0f;
            if (unit->anim != nullptr) {
                rate = 2.0f;
            } else {
                first->flags170 |= 0x10000u;
                const bool alt = (first->state3C >= 0 && (first->flags30 & 0x8000u) == 0);
                uint32_t kitId = (unit->modelRef->overrideFlag != 0) ? unit->modelRef->overrideFlag : (alt ? 0x262Du : 0x23DBu);
                uint32_t extra = (unit->modelRef->overrideFlag != 0) ? 0xFFFFFFFFu : (first->flags170 & 0xFFFFu);
                uint8_t opts[0x28] = {};
                sub_141406D20(opts, 0x0F);
                uint32_t hash = sub_1401FEC30(opts);
                std::memcpy(opts + 0x18, &hash, sizeof(hash));
                uint64_t newAnim = sub_141315F70(unit->modelRef->modelMgr, kitId, extra, opts);
                unit->anim = reinterpret_cast<void*>(newAnim);
                if (newAnim != 0) {
                    uint64_t cb[2] = { unit->ownerVal, 0 };
                    sub_14131A4E0(unit->anim, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_14139C7C0)), cb);
                    if (unit->desc->speedScale > 0.0f) {
                        const float inv = 1.0f / unit->desc->speedScale;
                        if (inv > 1.0f) {
                            rate = (inv < 2.0f) ? inv : 2.0f;
                        }
                    }
                }
            }
            if (unit->anim != nullptr && rate > 0.0f) {
                const int32_t n = sub_141311D60(unit->anim);
                for (int32_t i = 0; i < n; ++i) {
                    sub_14131A2C0(unit->anim, i, 2, rate);
                }
            }
        }
    }
    if (overCap) {
        sub_14139D590(unit, 1);
    }
}

// 0x14130e530 (713B) - sub_14130E530
extern "C" uint32_t sub_14130E530(AnimEventMgr* mgr, AnimEventObj* ev, uint32_t baseTime,
                                  int32_t delay, uint32_t slot, uint32_t param) {
    uint32_t ownerFlags = 0;
    std::memcpy(&ownerFlags, ev->animOwner + 0x50, sizeof(ownerFlags));
    if ((ownerFlags & 0x88000u) != 0) {
        return 0;
    }
    if ((ev->flags38 & 2u) != 0 && slot == 1) {
        return 1;
    }
    if ((ev->flags38 & 1u) != 0 && slot == 0) {
        return 1;
    }
    if (delay <= 0) {
        sub_14131A1E0(mgr, ev, (slot == 0) ? 1u : 2u, param);
        return 0;
    }

    if (delay <= g_142F9145C) {
        delay = g_142F9145C + 1;
    }
    int32_t fireTime = static_cast<int32_t>(baseTime) + delay;
    if (fireTime == -1) {
        fireTime = 0;
    }
    if (slot == 0) {
        ev->timeA = fireTime;
        if (ev->timeB != -1 && (fireTime - ev->timeB) > 0) {
            return 1;
        }
    } else {
        ev->timeB = fireTime;
        if (slot == 1 && ev->timeA != -1 && (fireTime - ev->timeA) > 0) {
            return 1;
        }
    }

    sub_1405F30A0(ev);
    TsLinkU* link = reinterpret_cast<TsLinkU*>(reinterpret_cast<uint8_t*>(ev) + mgr->queue.linkOffset);
    unlinkNodeU(link);

    TsLinkU* cur = nextOfTagged(mgr->queue.tailTagged);
    while (cur != nullptr) {
        AnimEventObj* node = reinterpret_cast<AnimEventObj*>(cur);
        int32_t t = node->timeB;
        if (node->timeA != -1 && (t == -1 || node->timeA < t)) {
            t = node->timeA;
        }
        if (fireTime < t) {
            TsLinkU* target = reinterpret_cast<TsLinkU*>(reinterpret_cast<uint8_t*>(node) + mgr->queue.linkOffset);
            link->next = target->next;
            link->prevTagged = target->next->prevTagged;
            target->next->prevTagged = reinterpret_cast<uintptr_t>(ev);
            target->next = link;
            goto after_insert;
        }
        cur = nextOfTagged(cur->prevTagged);
    }
    link->next = mgr->queue.head;
    link->prevTagged = mgr->queue.head->prevTagged;
    mgr->queue.head->prevTagged = reinterpret_cast<uintptr_t>(ev);
    mgr->queue.head = link;

after_insert:
    if ((ev->flags38 & 2u) != 0 && (ev->flags38 & 3u) != 0) {
        const uint16_t oldFlags = ev->flags38;
        ev->flags38 &= 0xFFFCu;
        if ((oldFlags & 2u) != 0) {
            uint32_t f = 0;
            std::memcpy(&f, ev->animOwner + 0x50, sizeof(f));
            f = ((((f >> 6) - 1u) << 6) ^ f) & 0xFC0u ^ f;
            std::memcpy(ev->animOwner + 0x50, &f, sizeof(f));
            ownerFlags = f;
        }
        if ((((ownerFlags >> 6) ^ ownerFlags) & 0x3Fu) == 0) {
            if (param != 0) {
                sub_14131A730(ev->animOwner, 1, 0);
            }
            return 0;
        }
    }

    TsLinkU* first = nextOfTagged(mgr->queue.tailTagged);
    if (first != nullptr) {
        const AnimEventObj* headEv = reinterpret_cast<const AnimEventObj*>(first);
        int32_t t = headEv->timeB;
        if (headEv->timeA != -1 && (t == -1 || headEv->timeA < t)) {
            t = headEv->timeA;
        }
        mgr->nextTime = t;
        sub_141318D20(mgr, 2);
        return 1;
    }
    mgr->flags00 &= ~2u;
    mgr->nextTime = -1;
    return 1;
}

// 0x1413d87b0 (621B) - sub_1413D87B0
extern "C" uint8_t sub_1413D87B0(uint32_t id) {
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    if ((player[0xE7B5] & 8u) != 0) {
        uint32_t count = 0;
        std::memcpy(&count, player + 0x1B78, sizeof(count));
        for (uint32_t i = 0; i < count; ++i) {
            const uint8_t* aura = player + (i + 0x28u) * 0xB0u;
            uint32_t spellId = 0;
            uint32_t mask = 0;
            std::memcpy(&spellId, aura + 0x88, sizeof(spellId));
            std::memcpy(&mask, aura + 0xA0, sizeof(mask));
            uint32_t effCount = 0;
            const SpellEffRec* arr = reinterpret_cast<const SpellEffRec*>(sub_141106BE0(spellId, &effCount));
            for (uint32_t j = 0; j < effCount; ++j) {
                uint8_t* eff = arr->items[j];
                if (eff != nullptr && sub_14027C420(eff) == 0x14B && ((mask >> j) & 1u) != 0) {
                    const uint32_t otherId = readSpellEffMisc(eff, 1);
                    uint8_t h0[16], h1[16];
                    const uint8_t* recOther = sub_1408638B0(g_142D1B890, static_cast<int32_t>(otherId), 0, h0);
                    const uint8_t* recCur = sub_1408638B0(g_142D1B890, static_cast<int32_t>(id), 0, h1);
                    if (recOther == nullptr || recCur == nullptr) {
                        return 0;
                    }
                    if (sub_1413D3550(recOther) != sub_1413D3550(recCur)) {
                        return 0;
                    }
                    return (sub_1413D1FE0(recOther, 0) >= sub_1413D1FE0(recCur, 0)) ? 1 : 0;
                }
            }
        }
    }
    void* mgr = sub_1402133E0();
    if (mgr == nullptr) {
        return 0;
    }
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D1B890, static_cast<int32_t>(id), 0, handleBuf);
    if (rec == nullptr) {
        return 0;
    }
    const float val = sub_1413D1FE0(rec, 0);
    sub_141A4CF90(mgr, sub_1413D3550(rec), val);
    return 1;
}

// 0x1414058e0 (550B) - sub_1414058E0
extern "C" void sub_1414058E0(VisualUnitU* unit) {
    if (unit->modelRef->modList == nullptr) {
        return;
    }
    uint32_t* outIds = static_cast<uint32_t*>(_alloca(static_cast<size_t>(unit->auraCount + 1u) * sizeof(uint32_t)));
    uint32_t outCount = 0;
    void* rec = sub_140709680(unit->spell18F0);
    if (rec != nullptr) {
        const uint16_t v = sub_1413FCF00(rec);
        if (v != 0) {
            outIds[outCount++] = v;
        }
    }
    const uint8_t* base = reinterpret_cast<const uint8_t*>(unit);
    for (uint32_t i = 0; i < unit->auraCount; ++i) {
        const uint8_t* aura = base + (i + 0x28u) * 0xB0u;
        uint32_t spellId = 0;
        uint32_t mask = 0;
        std::memcpy(&spellId, aura + 0x88, sizeof(spellId));
        std::memcpy(&mask, aura + 0xA0, sizeof(mask));
        uint32_t effCount = 0;
        const SpellEffRec* arr = reinterpret_cast<const SpellEffRec*>(sub_141106BE0(spellId, &effCount));
        for (uint32_t j = 0; j < effCount; ++j) {
            uint8_t* eff = arr->items[j];
            if (eff != nullptr && sub_14027C420(eff) == 0x139 && ((mask >> j) & 1u) != 0) {
                outIds[outCount++] = readSpellEffMisc(eff, 0);
            }
        }
    }
    sub_14131C240(unit->modelRef->modList, outCount, outIds);
}

// 0x1414c4b00 (522B) - sub_1414C4B00
extern "C" void* sub_1414C4B00(const char* name, uint32_t* outW, uint32_t* outH, uint32_t* outFmt,
                               uint8_t* outNoMip, void* logObj, uint32_t* outType, uint8_t localOverride) {
    char fullPath[0x104];
    sub_1401FFF90(fullPath, sizeof(fullPath), name, g_1427C3DA8);
    void* data = nullptr;
    uint32_t size = 0;
    if (sub_1405AE040(fullPath, &data, &size, localOverride, 0x17) == 0) {
        if (logObj != nullptr) {
            char errBuf[0x200];
            sub_1405B78E0(logObj, 3, g_1427D6BE8, fullPath, sub_1405AC210(errBuf, sizeof(errBuf)));
        }
        return nullptr;
    }

    const uint16_t blpType = sub_1414BF3D0(data, size);
    if (data == nullptr) {
        return nullptr;
    }
    void* tex = nullptr;
    uint32_t fmt = (outFmt != nullptr) ? *outFmt : 8u;
    BlpHdr hdr = {};
    if (blpType == 0) {
        sub_1414BFCA0(data, size, &tex, &hdr);
    } else if (blpType == 1) {
        if (sub_1414C0B40(&hdr, data, size) != 0) {
            if (fmt == 8u) {
                fmt = hdr.fmt;
            }
            tex = sub_140A3C670(fmt, hdr.width, hdr.height, hdr.type == 2 ? 1 : 0);
            sub_1424A5D10(&hdr, fmt, tex, 0);
        }
    } else if (blpType == 2) {
        sub_1414BCBD0(data, size, &tex, &hdr);
    }
    sub_1405AFAB0(data);
    if (tex != nullptr) {
        if (outW != nullptr) {
            *outW = hdr.width;
        }
        if (outH != nullptr) {
            *outH = hdr.height;
        }
        if (outNoMip != nullptr) {
            *outNoMip = (hdr.mips == 0) ? 1 : 0;
        }
        if (outType != nullptr) {
            *outType = hdr.mips & 0x3Fu;
        }
        return tex;
    }
    if (logObj != nullptr) {
        sub_1405B78E0(logObj, 3, g_1427D6C28, name);
    }
    return nullptr;
}

// 0x141469380 (503B) - sub_141469380
extern "C" void* sub_141469380() {
    if (g_142FBC3C8 > 0) {
        sub_1404FE03C(&g_142FBC3C8);
        if (g_142FBC3C8 == -1) {
            StaticInitSlot* slots = reinterpret_cast<StaticInitSlot*>(g_142FBC200 + 0x48);
            for (int i = 0; i < 8; ++i) {
                slots[i] = {};
            }
            sub_1404FDFDC(&g_142FBC3C8);
        }
    }
    if (g_142FBC4C0 > 0) {
        sub_1404FE03C(&g_142FBC4C0);
        if (g_142FBC4C0 == -1) {
            sub_141449E90(g_142FBC3D0);
            sub_1404FDFDC(&g_142FBC4C0);
        }
    }
    uint8_t initBuf[0x1C8] = {};
    std::memcpy(g_142FBC200, initBuf, sizeof(initBuf));
    g_142FBC218 = sub_141437350(g_142FBC400);
    g_142FBC220 = 0;
    g_142FBC208 = 1;
    return g_142FBC200;
}

// 0x141342c80 (464B) - sub_141342C80
extern "C" void sub_141342C80(uint32_t, uint32_t, uint32_t, uint32_t eventFourCC,
                              uint32_t eventId, void* arg108, EffectEventData* const* dataPtr) {
    EffectEventData* data = *dataPtr;
    void* obj = sub_141484700(data->guid, static_cast<int8_t>(sub_14020A9A0()), g_1427C6930, 0x300);
    if (obj == nullptr || data == nullptr) {
        return;
    }
    if (eventFourCC == 0x444E5324u) {
        uint64_t idLo = 0, idHi = 0;
        const uint8_t* p = static_cast<const uint8_t*>(obj);
        std::memcpy(&idLo, p + 0x08, sizeof(idLo));
        std::memcpy(&idHi, p + 0x10, sizeof(idHi));
        uint8_t params[0x180];
        sub_140A0A3F0(params);
        params[0x124] = 1;
        uint32_t mode = 2;
        std::memcpy(params + 0x14, &mode, sizeof(mode));
        void* ctxArg = arg108;
        if (idLo == g_142F42010 && idHi == g_142F42018 &&
            sub_141296CB0(obj, 2) != 0 && (data->flags64 & 0x100000u) == 0) {
            int32_t cvarVal = 0;
            if (g_1431701B0 != nullptr) {
                std::memcpy(&cvarVal, g_1431701B0 + 0x5C, sizeof(cvarVal));
            }
            const uint32_t ch = 0x6E;
            std::memcpy(params + 0x84, &ch, sizeof(ch));
            if (cvarVal != 0) {
                ctxArg = nullptr;
            }
        }
        uint64_t evCtx[7] = {
            reinterpret_cast<uintptr_t>(ctxArg),
            reinterpret_cast<uintptr_t>(params),
            0,
            reinterpret_cast<uintptr_t>(g_1427C6990),
            0, 0, 0,
        };
        sub_141298550(obj, eventId, evCtx);
        sub_1409C4F40(params);
    } else if (eventFourCC == 0x54494824u && (data->flags68 & 0x100000u) == 0) {
        void* hit = sub_14133A800(obj);
        if (hit == nullptr) {
            return;
        }
        uint8_t handleBuf[16];
        const uint8_t* rec = sub_1408638B0(g_142CD3A00, static_cast<int32_t>(data->kitId), 0, handleBuf);
        if (rec != nullptr && (sub_140605BF0(rec, 0) & 0x40u) != 0) {
            return;
        }
        sub_1413EEF50(hit, 0);
    }
}

// 0x1412be510 (462B) - sub_1412BE510
extern "C" void sub_1412BE510(const CustomMsg* msg) {
    VisualUnitU* unit = static_cast<VisualUnitU*>(sub_141484770(msg->guid, 8, g_1427C46D0, 0x950));
    if (unit == nullptr || sub_1412DA930(unit, msg->val30) == 0) {
        return;
    }
    uint8_t opts[0x40];
    sub_1405F58F0(opts);
    uint32_t raceId = msg->b34;
    const UnitDescU* desc = unit->desc;
    if (desc->val190 == desc->val188) {
        const uint8_t* base = reinterpret_cast<const uint8_t*>(unit);
        uint32_t overrideRace = 0;
        std::memcpy(&overrideRace, base + 0xE870, sizeof(overrideRace));
        raceId = (overrideRace != 0 && (base[0xE7B8] & 0x40u) != 0) ? overrideRace : desc->race;
    }
    if (sub_140869B00(g_142CC95A0, raceId) == 0) {
        raceId = 1;
    }
    std::memcpy(opts + 0x00, &raceId, sizeof(raceId));
    opts[0x04] = msg->b35;
    const uint32_t b36 = msg->b36;
    std::memcpy(opts + 0x08, &b36, sizeof(b36));

    uint8_t strBuf[0x38] = {};
    uint8_t* strPtr = strBuf + 0x18;
    const uint64_t ssoTag = 0x8000000000000023ULL;
    std::memcpy(strBuf + 0x00, &strPtr, sizeof(strPtr));
    std::memcpy(strBuf + 0x10, &ssoTag, sizeof(ssoTag));
    sub_141743CC0(msg->str38, strBuf);
    sub_1406017B0(opts, strBuf);

    uint32_t ids[12] = {};
    for (uint32_t i = 0; i <= 10u && i < msg->idCount; ++i) {
        ids[i] = msg->ids[i];
    }
    sub_1413EABF0(unit->modelRef, opts, msg->blk50, ids);
    const uint8_t* base = reinterpret_cast<const uint8_t*>(unit);
    void* obj10 = *reinterpret_cast<void* const*>(base + 0x10);
    sub_1415F2AC0(obj10, 3);

    uint64_t capA = 0, capB = 0;
    std::memcpy(&capA, strBuf + 0x10, sizeof(capA));
    if ((capA & 0x8000000000000000ULL) == 0) {
        void* p = nullptr;
        std::memcpy(&p, strBuf, sizeof(p));
        sub_14020B190(p, g_142BECCE0, -6, 0);
    }
    std::memcpy(&capB, opts + 0x38, sizeof(capB));
    if ((capB & 0x8000000000000000ULL) == 0) {
        void* p = nullptr;
        std::memcpy(&p, opts + 0x28, sizeof(p));
        sub_14020B190(p, g_142BECCE0, -6, 0);
    }
}

// 0x1412861e0 (454B) - sub_1412861E0
extern "C" void sub_1412861E0() {
    PoolObjU* p0 = static_cast<PoolObjU*>(sub_14020B0A0(0x38, 3, g_1427C3170, fnv1aU(g_1427C3170 + 1), 0x21, 0));
    p0->vtable = &g_1425E9C90;
    p0->elemSize = 0;
    p0->allocPtr = 0;
    p0->allocCap = 0;
    p0->name = nullptr;
    sub_1411F7D80(p0);
    p0->vtable = &g_1425E9C98;
    p0->elemSize = 0x50;
    p0->name = g_1427C31D0;
    p0->nextPool = 0;
    p0->handle = sub_1411F6E50(0x50, 5, g_1427C31D0, 3, 0);
    g_142F8FD40 = p0;

    PoolObjU* p1 = static_cast<PoolObjU*>(sub_14020B0A0(0x38, 3, g_1427C3170, fnv1aU(g_1427C3170 + 1), 0x22, 0));
    p1->vtable = &g_1425E9C90;
    p1->elemSize = 0;
    p1->allocPtr = 0;
    p1->allocCap = 0;
    p1->name = nullptr;
    sub_1411F7D80(p1);
    p1->vtable = &g_1425E9C98;
    p1->elemSize = 0x48;
    p1->name = g_1427C31E0;
    p1->nextPool = 0;
    p1->handle = sub_1411F6E50(0x48, 5, g_1427C31E0, 3, 0);
    g_142F8FD48 = p1;

    sub_141192830(0x10);
}

// 0x141391620 (451B) - sub_141391620
extern "C" void sub_141391620() {
    drainPoolList(&g_142BAA438);
    drainPoolList(&g_142BAA450);
    drainPoolList(&g_142BAA468);
    drainPoolList(&g_142BAA480);
    drainPoolList(&g_142BAA498);
    drainPoolList(&g_142BAA4B0);
}
