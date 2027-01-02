// Classic/Source/Object/ObjectClient/TextEffectManager.cpp, ParticleSystem2.cpp,
// Engine/Source/Model2/M2Model.cpp, Engine/Source/Model2/M3Shared.cpp
// Rebuilt 1-to-1 from 0x141396B50 (228B), 0x1414984C0 (219B),
// 0x1411415E0 (218B), 0x14116F500 (216B)

#include "wow/animation.h"
#include <cstdint>

namespace wow {

struct ParticleDynBuf {
    u32 capacity;      // +0x00
    u32 pad04;
    void* data;        // +0x08
    u32 used;          // +0x10
};

struct TextEffectObj {
    u8 pad00[0xC8];
    void* extraPtrA;         // +0xC8
    u64 padD0;
    std::int64_t extraCapA;  // +0xD8
    u8 padE0[0x10];
    void* extraPtrB;         // +0xF0
    u64 padF8;
    std::int64_t extraCapB;  // +0x100
    u8 pad108[0x28];
    void* slotBufs[0x0C];    // +0x130
    u8 pad190[0x08];
    void* texSlotA;          // +0x198
    void* texSlotB;          // +0x1A0
};

struct M2ModelCVarDesc {
    const void* const* vtbl; // +0x00
    u32 flags;               // +0x08
    u32 pad0C;
    u64 slot10;              // +0x10
    u64 slot18;              // +0x18
    const char* name;        // +0x20
    i32 handle;              // +0x28
    u32 pad2C;
    u64 slot30;              // +0x30
};

struct M3ListNode {
    M3ListNode* next;
    std::uintptr_t prevRaw;
};

struct M3SharedObj {
    u8 pad00[0x18];
    M3ListNode listLink;     // +0x18
    u8 pad28[0x110];
    void* subA;              // +0x138
    M3ListNode childHead;    // +0x140
    void* subB;              // +0x150
    u8 pad158[0x28];
    void* shaderBuf;         // +0x180
};

extern const char g_text_eff_free_tag[];     // 0x1427D13F0
extern const char g_text_eff_extra_tag[];    // 0x142BE55A0
extern const char g_particle2_alloc_tag[];   // 0x1427D5C40
extern const char g_m2_model_alloc_tag[];    // 0x1427B9320
extern const void* g_cvar_vtbl_base[];       // 0x1425EA890
extern const void* g_cvar_vtbl_derived[];    // 0x1425EA898
extern const char g_m2_model_cvar_name[];    // 0x1427B9530
extern void* g_m2_model_cvar_ptr;            // 0x142F42870
extern const char g_m3_shared_free_tag[];    // 0x1427BA250

extern "C" void w94d_ma_rel_tex_1414c6480(void* slot); // 0x1414C6480
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* cvar); // 0x1411F8980
extern "C" i32 w92b_pool_create_1411f7a50(i32 id, i32 flags, const char* desc, i32 cat, i32 hidden); // 0x1411F7A50
extern "C" void w97ab_async_cancel_1408a7d50(void* sub); // 0x1408A8950
extern "C" void w97m_obj_free_14150c090(void* sub); // 0x14150CC90

static inline u32 anim_fnv1a_b(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x141396B50 (228B) — Scalar deleting destructor for TextEffect entry
TextEffectObj* TextEffect_ScalarDelete(TextEffectObj* self, u32 flags) {
    if (self->texSlotA) {
        w94d_ma_rel_tex_1414c6480(&self->texSlotA);
    }
    if (self->texSlotB) {
        w94d_ma_rel_tex_1414c6480(&self->texSlotB);
    }
    for (i32 i = 0; i < 0x0C; ++i) {
        w57a_SMemFree(self->slotBufs[i], g_text_eff_free_tag, 0x278);
    }
    if (self->extraCapB >= 0) {
        w57a_SMemFree(self->extraPtrB, g_text_eff_extra_tag, -6);
    }
    if (self->extraCapA >= 0) {
        w57a_SMemFree(self->extraPtrA, g_text_eff_extra_tag, -6);
    }
    if (flags & 1u) {
        blz_free_sized_14020a260(self, 0x250u);
    }
    return self;
}

// 0x1414984C0 (219B) — Ensure ParticleSystem2 dynamic buffer capacity
bool ParticleSystem2_ReserveBuf(ParticleDynBuf* buf, u32 minCap) {
    if (minCap <= buf->capacity) {
        return true;
    }
    u32 doubledOld = buf->capacity * 2u;
    u32 nextCap = (doubledOld > minCap ? buf->capacity : minCap) * 2u;
    if (nextCap <= buf->capacity) {
        return false;
    }
    void* nextData = w57a_AllocTagged(
        nextCap, 0x15u, g_particle2_alloc_tag, anim_fnv1a_b(g_particle2_alloc_tag), 0xE22, 0u);
    if (!nextData) {
        return false;
    }
    u32 copyLen = buf->used < buf->capacity ? buf->used : buf->capacity;
    w92_memmove_1404ffe30(nextData, buf->data, copyLen);
    w57a_SMemFree(buf->data, g_particle2_alloc_tag, 0xE27);
    buf->data = nextData;
    buf->capacity = nextCap;
    return true;
}

// 0x1411415E0 (218B) — Register M2Model diagnostic CVar entry
void M2Model_InitCVar() {
    auto* cvar = static_cast<M2ModelCVarDesc*>(w57a_AllocTagged(
        sizeof(M2ModelCVarDesc), 0x12u, g_m2_model_alloc_tag, anim_fnv1a_b(g_m2_model_alloc_tag), 0x3C27, 0u));
    *cvar = {};
    cvar->vtbl = g_cvar_vtbl_base;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(cvar));
    cvar->vtbl = g_cvar_vtbl_derived;
    cvar->name = g_m2_model_cvar_name;
    cvar->flags = 0x68u;
    cvar->handle = w92b_pool_create_1411f7a50(0x68, 0x400, g_m2_model_cvar_name, 0x12, 0);
    cvar->vtbl = g_cvar_vtbl_derived;
    cvar->slot30 = 0;
    g_m2_model_cvar_ptr = cvar;
}

// 0x14116F500 (216B) — Release M3Shared sub-resources and unlink intrusive list node
void M3Shared_Teardown(M3SharedObj* self) {
    if (self->subA) {
        w97ab_async_cancel_1408a7d50(self->subA);
        self->subA = nullptr;
    }
    w57a_SMemFree(self->shaderBuf, g_m3_shared_free_tag, 0x78);
    self->shaderBuf = nullptr;
    if (self->subB) {
        w97m_obj_free_14150c090(self->subB);
        self->subB = nullptr;
    }
    M3ListNode* sentinel = &self->childHead;
    M3ListNode* cur = sentinel->next;
    while (cur != sentinel) {
        M3ListNode* next = cur->next;
        cur->prevRaw = 0;
        cur->next = nullptr;
        cur = next;
    }
    sentinel->prevRaw = 0;
    sentinel->next = nullptr;

    M3ListNode* nextNode = self->listLink.next;
    if (nextNode) {
        std::uintptr_t prevRaw = self->listLink.prevRaw;
        M3ListNode** prevLink = nullptr;
        if ((prevRaw & 1u) == 0 && prevRaw != 0) {
            std::int32_t off = static_cast<std::int32_t>(
                reinterpret_cast<std::uintptr_t>(&self->listLink) - static_cast<u32>(nextNode->prevRaw));
            prevLink = reinterpret_cast<M3ListNode**>(prevRaw + off);
        } else {
            prevLink = reinterpret_cast<M3ListNode**>(prevRaw & ~std::uintptr_t(1));
        }
        *prevLink = nextNode;
        nextNode->prevRaw = self->listLink.prevRaw;
        self->listLink.next = nullptr;
        self->listLink.prevRaw = 0;
    }
}

} // namespace wow
