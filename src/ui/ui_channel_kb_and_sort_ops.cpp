#include "wow/ui.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// Tier 4 (ui): channel copy, KB setup, GUID lookup, median sort, list push, and tree cleanup helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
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

struct GuidTableEntry {
    Guid128 guid;
    u32 value;
    u32 pad14;
};

struct ListNodeGuid {
    ListNodeGuid* next;
    ListNodeGuid* prev;
    Guid128 guid;
};

struct ListHeadGuid {
    ListNodeGuid* next;
    ListNodeGuid* prev;
    u64 count;
};

struct ModTreeNode {
    ModTreeNode* data;
    u64 count;
    i64 cap;
    u8 pad18[0x10];
};

struct UiChannelSrc {
    u8 pad00[0x30];
    char name[0x81];
    char desc[0x407];
    u32 idA;
    u32 idB;
    u32 flags;
    u32 extra;
    u8 flagByte;
};

struct UiChannelDst {
    u8 pad00[0x40];
    char name[0x81];
    char desc[0x401];
    u8 flagByte;
    u8 zeroByte;
    u32 limit;
    u8 idABuf[0x1C];
    u8 idBBuf[0x1C];
    u32 flags;
    u8 pad504[0x14];
    u32 extra;
};

struct UiPlayerWrap {
    u8 pad00[0x198];
    u8* sub198;
};

struct UiStateSlot {
    u8 pad00[0xE0];
    i32 valE0;
};

struct UiResetObj {
    u8 pad00[0x28];
    u32 a28;
    u32 pad2C;
    u64 b30;
    u32 c38;
    u8 pad3C[0x0C];
    u32 sentinel48;
};

} // namespace

struct PlayerTravelState;
struct PlayerVec3;

extern "C" {

extern char g_va_142bb84b8; // 0x142bb84b8
extern char g_va_142bb8514; // 0x142bb8514
extern char g_va_142802020; // 0x142802020
extern char g_va_1431a6bb0; // 0x1431a6bb0
extern char g_va_1431a6be0; // 0x1431a6be0
extern char g_va_142be6d60; // 0x142be6d60
extern char g_va_142c33180; // 0x142c33180

extern void* sub_141268AF0(void); // 0x141268af0
extern void sub_14118E340(PlayerTravelState*, PlayerVec3*, const void*); // 0x14118e340
extern void sub_141C46AB0(u32 val, void* outBuf); // 0x141c46ab0
extern void sub_140591520(void*, const char*, ...); // 0x140591520
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern uint8_t* sub_1402C0090(uint8_t*, uint8_t*, uint8_t*, void*); // 0x1402c0090
extern void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t); // 0x14020b0a0
extern void sub_14026D360(void* obj, uint32_t flag); // 0x14026d360
extern void sub_14194A3D0(void* sub); // 0x14194a3d0
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern void sub_141F9F360(void* self); // 0x141f9f360
extern UiStateSlot* sub_141885700(void* self, u32 zero); // 0x141885700

} // extern "C"

// 0x141949da0 (336B) - sub_141949DA0
Vec3f* sub_141949DA0(Vec3f* outVec) {
    auto* player = static_cast<UiPlayerWrap*>(sub_141268AF0());
    Vec3f tmp{};
    if (player != nullptr) {
        sub_14118E340(reinterpret_cast<PlayerTravelState*>(player->sub198), reinterpret_cast<PlayerVec3*>(&tmp), player->sub198 + 0x20);
    }
    *outVec = tmp;
    return outVec;
}

// 0x141948730 (332B) - sub_141948730
u8 sub_141948730(void* dstPtr, const void* srcPtr) {
    auto* dst = static_cast<UiChannelDst*>(dstPtr);
    auto* src = static_cast<const UiChannelSrc*>(srcPtr);
    dst->flags = src->flags;
    dst->flagByte = src->flagByte;
    dst->extra = src->extra;
    size_t i = 0;
    for (; i < 0x80; ++i) {
        dst->name[i] = src->name[i];
        if (src->name[i] == '\0') break;
    }
    if (i == 0x80) dst->name[0x80] = '\0';
    size_t j = 0;
    for (; j < 0x400; ++j) {
        dst->desc[j] = src->desc[j];
        if (src->desc[j] == '\0') break;
    }
    if (j == 0x400) dst->desc[0x400] = '\0';
    dst->zeroByte = 0;
    dst->limit = 0x64u;
    sub_141C46AB0(src->idA, dst->idABuf);
    sub_141C46AB0(src->idB, dst->idBBuf);
    return 1;
}

// 0x14171a930 (317B) - sub_14171A930
i32 sub_14171A930(void* L) {
    if (va_ref<i32>(g_va_142bb84b8) != 2) {
        sub_140591520(L, va_ptr<const char>(g_va_142802020));
        return 0;
    }
    lua_pushnum_14058fbf0(L, static_cast<f64>(va_ref<i32>(g_va_142bb8514)));
    return 1;
}

// 0x1416b5200 (208B) - sub_1416B5200
u32 sub_1416B5200(const void* self) {
    Guid128 guid{};
    std::memcpy(&guid, static_cast<const u8*>(self) + 0x168, sizeof(guid));
    auto* cur = va_ptr<const GuidTableEntry>(g_va_1431a6bb0);
    auto* end = va_ptr<const GuidTableEntry>(g_va_1431a6be0);
    for (; cur != end; ++cur) {
        if (cur->guid.lo == guid.lo && cur->guid.hi == guid.hi) {
            return cur->value;
        }
    }
    return 0;
}

// 0x1417b46c0 (204B) - sub_1417B46C0
i32* sub_1417B46C0(i32* first, i32* last, void* cmp) {
    i32* mid = first + ((last - first) / 2);
    i32* back = last - 1;
    i64 step = ((back - first) + 1) / 8;
    i32* a = reinterpret_cast<i32*>(sub_1402C0090(reinterpret_cast<uint8_t*>(first), reinterpret_cast<uint8_t*>(first + step), reinterpret_cast<uint8_t*>(first + step * 2), cmp));
    i32* b = reinterpret_cast<i32*>(sub_1402C0090(reinterpret_cast<uint8_t*>(mid - step), reinterpret_cast<uint8_t*>(mid), reinterpret_cast<uint8_t*>(mid + step), cmp));
    i32* c = reinterpret_cast<i32*>(sub_1402C0090(reinterpret_cast<uint8_t*>(back - step * 2), reinterpret_cast<uint8_t*>(back - step), reinterpret_cast<uint8_t*>(back), cmp));
    return reinterpret_cast<i32*>(sub_1402C0090(reinterpret_cast<uint8_t*>(a), reinterpret_cast<uint8_t*>(b), reinterpret_cast<uint8_t*>(c), cmp));
}

// 0x141811010 (224B) - sub_141811010
void sub_141811010(void* listPtr, const Guid128* guid) {
    auto* list = static_cast<ListHeadGuid*>(listPtr);
    auto* tag = va_ptr<const char>(g_va_142be6d60);
    u32 hash = 0x811C9DC5u;
    for (const char* s = tag; *s != '\0'; ++s) {
        hash = (hash ^ static_cast<u8>(*s)) * 0x01000193u;
    }
    auto* node = static_cast<ListNodeGuid*>(sub_14020B0A0(0x20u, 0x0Bu, tag, 0u, 0xFFFFFFFAu, 0u));
    if (node != nullptr) {
        node->guid = *guid;
    }
    node->next = list->next;
    node->prev = reinterpret_cast<ListNodeGuid*>(list);
    list->next = node;
    node->next->prev = node;
    list->count += 1;
}

// 0x14194a090 (159B) - sub_14194A090
void sub_14194A090(void* self) {
    auto* obj = static_cast<UiResetObj*>(self);
    sub_14026D360(obj, 1u);
    obj->sentinel48 = 0xFFFFFFFFu;
    sub_14194A3D0(&obj->a28);
    obj->c38 = 0u;
    obj->a28 = 0u;
    obj->b30 = 0u;
}

// 0x14174a780 (128B) - sub_14174A780
void sub_14174A780(void* self) {
    auto* node = static_cast<ModTreeNode*>(self);
    for (u64 i = 0; i < node->count; ++i) {
        sub_14174A780(&node->data[i]);
    }
    if (node->cap >= 0) {
        sub_14020B190(node->data, va_ptr<const char>(g_va_142c33180), -6, 0u);
        node->data = nullptr;
    }
}

// 0x141f994e0 (128B) - sub_141F994E0
void* sub_141F994E0(void* self) {
    sub_141F9F360(self);
    return self;
}

// 0x141885850 (124B) - sub_141885850
i32 sub_141885850(void* self) {
    UiStateSlot* slot = sub_141885700(self, 0u);
    return slot != nullptr ? slot->valE0 : -1;
}

} // namespace wow