#include "wow/unit.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// Tier 3 (unit): vehicle passenger transform, effect teardown, GUID map lookup, and taxi init/shutdown helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using f64 = double;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct Guid128 {
    u64 lo;
    u64 hi;
};

struct Vec3f {
    f64 xy;
    u32 z;
};

struct UnitVtblObj {
    void** vtbl;
};

struct UnitVehiclePass {
    u8 pad00[0x10];
    UnitVtblObj* baseObj;
    u8 pad18[0x08];
    u32 flag20;
    u8 pad24[0x14];
    Guid128 mountGuid;
    u8 pad48[0x2C];
    u32 seatId;
};

struct UnitEffectObj {
    u8 pad00[0x08];
    Guid128 guid;
    u8 pad18[0x4C];
    u32 flags64;
    u8 pad68[0x20];
    u8* attachNode;
    u32 handle90;
    u8 pad94[0x08];
    std::int8_t stage9C;
};

struct UnitOptU32 {
    u32 val;
    u8 has;
};

struct UnitChildNode {
    u8 pad00[0x70];
    u8 key70[0x190];
    UnitChildNode* next;
};

struct UnitChildOwner {
    u8 pad00[0xB0];
    UnitChildNode* head;
};

struct UnitGuidHashNode {
    u8 pad00[0x08];
    UnitGuidHashNode* next;
    u8 pad10[0x18];
    u32 hash;
    u32 pad2C;
    Guid128 guid;
};

struct UnitGuidHashBucket {
    i32 linkOff;
    u8 pad04[0x0C];
    u64 head;
};

struct UnitGuidMapOwner {
    u8 pad00[0xE930];
    const UnitGuidHashBucket* buckets;
    u8 padE938[0x10];
    u32 bucketCount;
};

struct UnitModelLink {
    u8 pad00[0x18];
    void* model;
};

struct UnitModelOwner {
    UnitModelLink* link;
    u8 pad08[0x60];
    u32 flags68;
};

struct UnitActorSub {
    u8 pad00[0x08];
    void* owner8;
    u8 pad10[0x170];
    const u32* data180;
    u8 pad188[0x30];
    void* mgr1B8;
};

struct UnitActorWrap {
    u8 pad00[0x08];
    UnitActorSub* sub;
    u8 pad10[0x28];
    void* handle38;
};

struct UnitAttachOwner {
    u8 pad00[0x08];
    UnitVtblObj* target;
    u8 pad10[0x40];
    Guid128 guid50;
    u8 pad60[0x108];
    u8 transform168[8];
};

struct UnitArrayAppender {
    u8 pad00[0x08];
    u8* cursor;
    u8 pad10[0x08];
    void** outPtrs;
    u8 pad20[0x0C];
    u32 count;
};

struct UnitTaxiObj {
    u64 raw[6];
};

} // namespace

extern "C" {

extern char g_va_142ccbe50; // 0x142ccbe50
extern char g_va_1427d1520; // 0x1427d1520
extern char g_va_1427c6930; // 0x1427c6930
extern char g_va_142f91590; // 0x142f91590
extern char g_va_142cd3bf0; // 0x142cd3bf0
extern char g_va_142fa6058; // 0x142fa6058
extern char g_va_142cdcf30; // 0x142cdcf30
extern char g_va_142ccb0c0; // 0x142ccb0c0
extern char g_va_142ccaaf0; // 0x142ccaaf0
extern char g_va_1427d2620; // 0x1427d2620
extern char g_va_141424db0; // 0x141424db0
extern char g_va_1413631a0; // 0x1413631a0

extern uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*); // 0x1408638b0
extern void* sub_141484770(const void*, uint32_t, const char*, uint32_t); // 0x141484770
extern bool sub_141A568E0(void*); // 0x141a568e0
extern void sub_1413C9B20(void* self, void* mount, void* model, void* rec, Vec3f* outPos, u64 zero); // 0x1413c9b20
extern u8 sub_1413E9D90(void); // 0x1413e9d90
extern void* sub_141484700(const void*, int32_t, const char*, uint32_t); // 0x141484700
extern UnitOptU32* sub_1405DFD60(UnitOptU32* outOpt, u32 stage); // 0x1405dfd60
extern void sub_142362B20(void* pool, void* node, uint32_t arg2, uint32_t arg3); // 0x142362b20
extern void sub_1413F5BD0(void* target); // 0x1413f5bd0
extern void sub_14125A338(void* obj, u32 evt, Guid128* guid); // 0x14125a338
extern void sub_1413EFD70(void* target, u32 evt); // 0x1413efd70
extern void sub_1415F2AC0(void* subObj, uint32_t mode); // 0x1415f2ac0
extern void sub_1408626D0(void* table, u32 handle, void* self); // 0x1408626d0
extern bool sub_141406CA0(const void*, const void*); // 0x141406ca0
extern void sub_141344FF0(void* node); // 0x141344ff0
extern void sub_1401FE520(const void* guid); // 0x1401fe520
extern void sub_1408628E0(void* table, void* fn); // 0x1408628e0
extern void sub_142529DD0(void* obj); // 0x142529dd0
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern void sub_142529980(void* obj); // 0x142529980
extern void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t); // 0x14020b0a0
extern u8 sub_142529E70(void* obj); // 0x142529e70
extern void sub_140860A60(void*, void (*cb)(), uint64_t); // 0x140860a60
extern uint8_t sub_141A56740(void* model, uint32_t animId); // 0x141a56740
extern void sub_141069A50(void* target, void* self); // 0x141069a50
extern void sub_140394500(void* target, void* xform); // 0x140394500
extern void* sub_141A55730(void* objA, void* objB, uint32_t flags); // 0x141a55730
extern void sub_14129D590(void* owner, void* model, uint32_t a, uint32_t b); // 0x14129d590
extern void sub_141319E10(void* sub, void* model, uint32_t flag); // 0x141319e10
extern void sub_141A56A30(void* model); // 0x141a56a30
extern void sub_1413F1990(void* target, void* model); // 0x1413f1990
extern void* sub_1414ACBF0(void* cursor); // 0x1414acbf0
extern void sub_14131A730(void*, uint32_t, uint32_t); // 0x14131a730
extern void sub_141317C30(void* handle); // 0x141317c30
extern bool sub_1412962F0(void*); // 0x1412962f0
extern void* sub_141315F70(void* mgr, u32 id, i32 negOne, u32 zero); // 0x141315f70
extern int32_t sub_141313C50(void* handle); // 0x141313c50
extern void sub_14131A4E0(void*, uint32_t, const void*); // 0x14131a4e0

} // extern "C"

// 0x1413c8be0 (1517B) - sub_1413C8BE0
Vec3f* sub_1413C8BE0(void* self, Vec3f* outPos) {
    auto* vp = static_cast<UnitVehiclePass*>(self);
    void* seatRec = nullptr;
    if (vp->seatId != 0) {
        u8 info[8]{};
        seatRec = sub_1408638B0(&g_va_142ccbe50, vp->seatId, 0u, info);
    }
    if (vp->flag20 != 0 && static_cast<u8>(vp->mountGuid.hi >> 58) != 0) {
        auto* mount = static_cast<UnitVtblObj*>(
            sub_141484770(&vp->mountGuid, 8u, va_ptr<const char>(g_va_1427d1520), 0x687u));
        if (mount != nullptr) {
            using GetModelFn = void* (*)(UnitVtblObj*);
            void* model = reinterpret_cast<GetModelFn>(mount->vtbl[0x2F8 / 8])(mount);
            if (model != nullptr && sub_141A568E0(model) != 0 && seatRec != nullptr) {
                Vec3f tmp{ 0.0, 0u };
                sub_1413C9B20(vp, mount, model, seatRec, &tmp, 0u);
                *outPos = tmp;
                return outPos;
            }
        }
    }
    using FallbackPosFn = void (*)(UnitVtblObj*, Vec3f*);
    reinterpret_cast<FallbackPosFn>(vp->baseObj->vtbl[0x1C0 / 8])(vp->baseObj, outPos);
    return outPos;
}

// 0x141340580 (1456B) - sub_141340580
void sub_141340580(void* self) {
    auto* eff = static_cast<UnitEffectObj*>(self);
    if (((eff->flags64 >> 18) & 1u) == 0) return;
    eff->flags64 &= ~(1u << 18);
    i32 prevStage = eff->stage9C;
    eff->stage9C = 0x1D;
    if (prevStage < 0x1D) {
        i32 mode = static_cast<std::int8_t>(sub_1413E9D90());
        void* target = sub_141484700(&eff->guid, mode, va_ptr<const char>(g_va_1427c6930), 0xC76u);
        if (target != nullptr) {
            UnitOptU32 opt{};
            UnitOptU32* res = sub_1405DFD60(&opt, static_cast<u32>(static_cast<u8>(prevStage)));
            u32 evt = res->has != 0 ? res->val : 0x81u;
            if (eff->attachNode != nullptr) {
                void* obj = sub_141484770(&eff->guid, 0x10u, va_ptr<const char>(g_va_1427c6930), 0xC7Cu);
                Guid128 g{};
                std::memcpy(&g, eff->attachNode + 4, sizeof(g));
                sub_142362B20(&g_va_142f91590, eff->attachNode, 0u, 0u);
                eff->attachNode = nullptr;
                sub_1413F5BD0(target);
                sub_14125A338(obj, evt, &g);
            } else if (evt <= 0x12u) {
                sub_1413EFD70(target, evt);
                sub_1415F2AC0(&eff->guid, 3u);
            }
        }
    }
    if (eff->attachNode != nullptr) {
        sub_142362B20(&g_va_142f91590, eff->attachNode, 0u, 0u);
        eff->attachNode = nullptr;
    }
    if (eff->handle90 != 0) {
        sub_1408626D0(&g_va_142cd3bf0, eff->handle90, eff);
        eff->handle90 = 0;
    }
}

// 0x1412961c0 (1280B) - sub_1412961C0
void sub_1412961C0(void* self, void* key) {
    UnitChildNode* cur = static_cast<UnitChildOwner*>(self)->head;
    while (cur != nullptr) {
        UnitChildNode* next = cur->next;
        if (sub_141406CA0(cur->key70, key) != 0) {
            sub_141344FF0(cur);
        }
        cur = next;
    }
}

// 0x1412d7930 (995B) - sub_1412D7930
u8 sub_1412D7930(void* self, const Guid128* guid) {
    auto* map = static_cast<UnitGuidMapOwner*>(self);
    sub_1401FE520(guid);
    u32 count = map->bucketCount;
    if (count == 0xFFFFFFFFu) return 0;
    u64 sum = guid->lo * 0xD6D018F5ULL + guid->hi * 0xA2AA033BULL;
    u32 hash = static_cast<u32>(sum) + static_cast<u32>(sum >> 32);
    u32 bucketIdx = hash % count;
    const UnitGuidHashBucket* b = &map->buckets[bucketIdx];
    u64 rawHead = b->head;
    auto* node = ((rawHead & 1u) == 0 && rawHead != 0)
        ? reinterpret_cast<const UnitGuidHashNode*>(rawHead)
        : nullptr;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        if (node->hash == hash && node->guid.lo == guid->lo && node->guid.hi == guid->hi) {
            return 1;
        }
        u64 nextPtr = 0;
        std::memcpy(&nextPtr, reinterpret_cast<const u8*>(node) + b->linkOff + 8, sizeof(nextPtr));
        node = reinterpret_cast<const UnitGuidHashNode*>(nextPtr);
    }
    return 0;
}

// 0x141424c50 (942B) - sub_141424C50
void sub_141424C50(void) {
    void* obj = va_ref<void*>(g_va_142fa6058);
    if (obj == nullptr) return;
    sub_1408628E0(&g_va_142cdcf30, &g_va_141424db0);
    sub_1408628E0(&g_va_142ccb0c0, &g_va_141424db0);
    sub_1408628E0(&g_va_142ccaaf0, &g_va_141424db0);
    sub_142529DD0(va_ref<void*>(g_va_142fa6058));
    sub_14020B190(va_ref<void*>(g_va_142fa6058), va_ptr<const char>(g_va_1427d2620), 0xE6, 0u);
    va_ref<void*>(g_va_142fa6058) = nullptr;
}

// 0x141424cd0 (814B) - sub_141424CD0
u8 sub_141424CD0(void) {
    void* cur = va_ref<void*>(g_va_142fa6058);
    if (cur != nullptr) {
        sub_142529980(cur);
        return 1;
    }
    auto* tag = va_ptr<const char>(g_va_1427d2620);
    u32 hash = 0x811C9DC5u;
    for (const char* s = tag; *s != '\0'; ++s) {
        hash = (hash ^ static_cast<u8>(*s)) * 0x01000193u;
    }
    auto* obj = static_cast<UnitTaxiObj*>(sub_14020B0A0(0x30u, 3u, tag, 0xCDu, 0u, 0u));
    va_ref<UnitTaxiObj*>(g_va_142fa6058) = obj;
    *obj = UnitTaxiObj{};
    if (sub_142529E70(obj) == 0) return 0;
    sub_140860A60(&g_va_142cdcf30, reinterpret_cast<void(*)()>(&g_va_141424db0), 0u);
    sub_140860A60(&g_va_142ccb0c0, reinterpret_cast<void(*)()>(&g_va_141424db0), 0u);
    sub_140860A60(&g_va_142ccaaf0, reinterpret_cast<void(*)()>(&g_va_141424db0), 0u);
    return 1;
}

// 0x141344e50 (688B) - sub_141344E50
u8 sub_141344E50(void* self) {
    auto* o = static_cast<UnitModelOwner*>(self);
    if ((o->flags68 & 0xC0000000u) != 0) return 0;
    if (o->link == nullptr) return 0;
    if (sub_141A568E0(o->link->model) == 0) return 0;
    return sub_141A56740(o->link->model, 0x9Fu);
}

// 0x14138bde0 (688B) - sub_14138BDE0
void sub_14138BDE0(void* self, u8 flag, void* srcA, void* srcB) {
    auto* o = static_cast<UnitAttachOwner*>(self);
    UnitVtblObj* tgt = o->target;
    sub_141069A50(tgt, o);
    sub_140394500(tgt, o->transform168);
    Guid128 guid = o->guid50;
    using SetGuidFn = void (*)(UnitVtblObj*, Guid128*, u8);
    reinterpret_cast<SetGuidFn>(tgt->vtbl[8 / 8])(tgt, &guid, flag);
    void* m1 = sub_141A55730(srcA, srcB == nullptr ? srcA : srcA, 0u);
    sub_14129D590(tgt, m1, 0u, 0u);
    auto* sub = reinterpret_cast<UnitActorSub*>(tgt);
    sub_141319E10(sub->mgr1B8, m1, 0u);
    sub_141A56A30(m1);
    if (srcB != nullptr) {
        void* m2 = sub_141A55730(srcB, srcB, 0u);
        sub_1413F1990(tgt, m2);
        sub_141A56A30(m2);
    }
}

// 0x1414a5580 (672B) - sub_1414A5580
void sub_1414A5580(void* self) {
    auto* a = static_cast<UnitArrayAppender*>(self);
    void* val = sub_1414ACBF0(a->cursor);
    a->cursor += 0x70;
    a->outPtrs[a->count] = val;
    a->count += 1;
}

// 0x141353e00 (653B) - sub_141353E00
void sub_141353E00(void* self) {
    auto* w = static_cast<UnitActorWrap*>(self);
    if (w->handle38 != nullptr) {
        sub_14131A730(w->handle38, 1u, 0u);
        if (w->handle38 != nullptr) {
            sub_141317C30(w->handle38);
            w->handle38 = nullptr;
        }
    }
    UnitActorSub* sub = w->sub;
    u32 id = sub->data180[0x50 / 4];
    if (id == 0) return;
    void* mgr = nullptr;
    if (sub_1412962F0(sub) != 0) {
        mgr = static_cast<UnitActorSub*>(sub->owner8)->mgr1B8;
    }
    void* h = sub_141315F70(mgr, id, -1, 0u);
    w->handle38 = h;
    if (h == nullptr) return;
    if (sub_141313C50(h) != 0) {
        sub_141317C30(w->handle38);
        w->handle38 = nullptr;
        return;
    }
    void* ctx[2]{ w, nullptr };
    sub_14131A4E0(w->handle38, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&g_va_1413631a0)), ctx);
}

} // namespace wow