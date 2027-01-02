#include "wow/unit.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (unit): relation check, GUID list rewrite, pool teardown, and script actor cleanup helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct Guid128 {
    u64 lo;
    u64 hi;
};

struct UnitFactionInfo {
    u8 pad00[0x14];
    u32 flags14;
};

struct UnitSub180 {
    u8 pad00[0x20];
    u32 team20;
};

struct UnitSub478 {
    u8 pad00[0x04];
    u32 team04;
};

struct UnitObj8 {
    u8 pad00[0x10];
    const UnitFactionInfo* faction;
    u8 pad18[0x168];
    const UnitSub180* sub180;
    u8 pad188[0x2F0];
    const UnitSub478* sub478;
};

struct UnitWrap8 {
    void** vtbl;
    UnitObj8* obj;
};

struct UnitListNode {
    u8 pad00[0x58];
    Guid128 guid;
    u32 refCount;
    u8 pad6C[0x204];
    UnitListNode* next;
};

struct UnitExtraBuf {
    u8 pad00[0x40];
    void* data;
    u8 pad48[0x08];
    i64 cap;
};

struct UnitPoolOwner {
    u8 pad00[0x64];
    u32 flags64;
    u8 pad68[0x20];
    void* slots[12];
    UnitExtraBuf* extra;
};

struct UnitFixedArr {
    u8 pad00[0x08];
    void* data;
};

struct UnitInteractProto {
    u8 pad00[0x164];
    u32 flags164;
};

struct UnitInteractObj {
    u8 pad00[0x08];
    void* sub08;
    u8 pad10[0x178];
    const UnitInteractProto* proto;
};

struct UnitPairOut {
    u32 lo;
    u32 hi;
};

} // namespace

struct UnitTargetMover;
struct UnitTargetGuid128;

extern "C" {

extern char g_va_142f918a8; // 0x142f918a8
extern char g_va_142be6d98; // 0x142be6d98
extern char g_va_142f915b8; // 0x142f915b8
extern char g_va_142c2a3a8; // 0x142c2a3a8

extern u8 sub_141362CC0(void* self); // 0x141362cc0
extern UnitTargetMover* sub_141102100(const UnitTargetGuid128*); // 0x141102100
extern void sub_141100D40(void* obj); // 0x141100d40
extern void sub_1410F8280(void* obj); // 0x1410f8280
extern void sub_1410E7150(void* item); // 0x1410e7150
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern void sub_142362B20(void* pool, void* node, uint32_t arg2, uint32_t arg3); // 0x142362b20
extern void sub_1413A6E90(void* self, void* arr, u32 zero); // 0x1413a6e90
extern u8 sub_141296EB0(void* sub); // 0x141296eb0
extern UnitPairOut* sub_141296090(void* sub, UnitPairOut* outVal); // 0x141296090
extern int32_t sub_141650A50(void* unit); // 0x141650a50
extern void* sub_141268AF0(void); // 0x141268af0
extern bool sub_1412B6EC0(void*, void*, uint32_t, uint32_t); // 0x1412b6ec0

} // extern "C"

// 0x141359d30 (780B) - sub_141359D30
u32 sub_141359D30(void* self) {
    auto* wrap = static_cast<UnitWrap8*>(self);
    UnitObj8* obj = wrap->obj;
    if (obj->sub478 != nullptr && obj->sub180->team20 != obj->sub478->team04) {
        if (sub_141362CC0(wrap) == 0) {
            using CheckFn = u8 (*)(void*);
            auto fn = reinterpret_cast<CheckFn>(wrap->vtbl[0x40 / 8]);
            if (fn(wrap) != 0) return 0x7Cu;
        }
    }
    return ((obj->faction->flags14 >> 3) & 1u) != 0 ? 0xA7u : 0u;
}

// 0x141382880 (620B) - sub_141382880
void sub_141382880(const Guid128* newGuid, const Guid128* oldGuid) {
    if (oldGuid->lo == newGuid->lo && oldGuid->hi == newGuid->hi) return;
    auto* node = va_ref<UnitListNode*>(g_va_142f918a8);
    while (node != nullptr) {
        if (node->guid.lo == oldGuid->lo && node->guid.hi == oldGuid->hi) {
            if (node->refCount != 0) {
                void* oldObj = sub_141102100(reinterpret_cast<const UnitTargetGuid128*>(&node->guid));
                if (oldObj != nullptr) {
                    sub_141100D40(oldObj);
                    node->refCount -= 1;
                }
            }
            node->guid = *newGuid;
            void* newObj = sub_141102100(reinterpret_cast<const UnitTargetGuid128*>(&node->guid));
            if (newObj != nullptr) {
                sub_1410F8280(newObj);
                node->refCount += 1;
            }
        }
        node = node->next;
    }
}

// 0x141342200 (482B) - sub_141342200
void sub_141342200(void* self) {
    auto* o = static_cast<UnitPoolOwner*>(self);
    if ((o->flags64 & 0x01000000u) == 0) return;
    for (size_t i = 0; i < 12; ++i) {
        if (o->slots[i] != nullptr) sub_1410E7150(o->slots[i]);
        o->slots[i] = nullptr;
    }
    UnitExtraBuf* ex = o->extra;
    if (ex != nullptr) {
        if (ex->cap >= 0) {
            sub_14020B190(ex->data, va_ptr<const char>(g_va_142be6d98), -6, 0u);
            ex->data = nullptr;
        }
        sub_142362B20(&g_va_142f915b8, ex, 0u, 0u);
    }
    o->extra = nullptr;
}

// 0x1413a7590 (401B) - sub_1413A7590
u32 sub_1413A7590(void* self, void* arrPtr) {
    auto* arr = static_cast<UnitFixedArr*>(arrPtr);
    sub_1413A6E90(self, arr, 0u);
    if (arr->data != nullptr) {
        sub_14020B190(arr->data, va_ptr<const char>(g_va_142c2a3a8), -2, 0u);
    }
    return 1u;
}

// 0x1414203c0 (366B) - sub_1414203C0
UnitPairOut* sub_1414203C0(void* self, UnitPairOut* outVal) {
    auto* obj = static_cast<UnitInteractObj*>(self);
    if (sub_141296EB0(obj->sub08) != 0) {
        sub_141296090(obj->sub08, outVal);
        return outVal;
    }
    UnitPairOut tmp{ 0u, 0u };
    if (((obj->proto->flags164 >> 26) & 1u) != 0 && sub_141650A50(obj) != 0) {
        void* player = sub_141268AF0();
        if (player != nullptr && sub_1412B6EC0(player, obj, 0u, 0u) == 0) {
            tmp.lo = 0x0Cu;
        }
    }
    *outVal = tmp;
    return outVal;
}

} // namespace wow