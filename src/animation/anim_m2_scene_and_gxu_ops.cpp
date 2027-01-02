// Engine/Source/Model2/M2Scene.cpp, Gxu/TextEffect.cpp, Model2/M2Shared.cpp
// Rebuilt 1-to-1 from 0x141154CE0 (199B), 0x1424A3C20 (191B), 0x1411290A0 (191B)

#include "wow/animation.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct M2SceneIndexBuf {
    u8 pad00[0xD6A0];
    u64 neededCount;   // +0xD6A0
    u64 padD6A8;
    void* data;        // +0xD6B0
    u32 capacity;      // +0xD6B8
};

struct GxuTextEffectList {
    void* bufA;        // +0x00
    void* bufB;        // +0x08
    void* bufC;        // +0x10
    u64 pad18;
    u64 pad20;
    void** items;      // +0x28
    u64 count;         // +0x30
    std::int64_t cap;  // +0x38
};

struct M2SharedAnimHeader {
    u8 pad00[0x44];
    u32 attachCount;   // +0x44
};

struct M2SharedSeqObj {
    u8 pad00[0x10];
    u8 flags10;        // +0x10
    u8 pad11[0x3B];
    u8 nameSlot[0x18C];// +0x4C
    M2SharedAnimHeader* header; // +0x1D8
    u8 pad1E0[0x30];
    const u32* seqIds; // +0x210
};

extern const char g_m2_scene_alloc_tag[];   // 0x1427B9840
extern const char g_gxu_text_free_tag[];    // 0x142973810
extern const char g_gxu_text_vec_tag[];     // 0x142C53110
extern const u32 g_m2_attach_table[];       // 0x1427B8CC0
extern const char g_m2_err_fmt[];           // 0x1427B8CE0
extern const char g_m2_empty_name[];        // 0x1427B8570
extern const char g_m2_err_seq[];           // 0x1427B8EF8

extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w97am_err_hdr_141137120(const char* file, std::int32_t line); // 0x141137D20
extern "C" const char* M2GetModelPathStr(void* nameSlot); // 0x1401FFFB0
extern "C" void w97am_err_msg_141137070(const char* fmt, const char* name); // 0x141137C70
extern "C" std::int32_t w93c_q_chk_1405abe00(std::uint32_t seqId, std::int32_t z0, std::int32_t z1); // 0x1405ABE00

static inline u32 anim_fnv1a_c(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x141154CE0 (199B) — Grow M2Scene power-of-two uint32 index scratch buffer
void M2Scene_GrowIndexBuffer(M2SceneIndexBuf* scene) {
    if (scene->neededCount <= scene->capacity) {
        return;
    }
    blz_free_14020a400(scene->data);
    u32 nextCap = scene->capacity ? scene->capacity : 1u;
    while (static_cast<u64>(nextCap) < scene->neededCount) {
        nextCap *= 2u;
    }
    scene->capacity = nextCap;
    std::size_t bytes = static_cast<std::size_t>(nextCap) > (std::size_t(-1) / 4u)
        ? std::size_t(-1)
        : static_cast<std::size_t>(nextCap) * 4u;
    scene->data = blz_alloc_tagged_14020a0e0(
        bytes, 0x12u, g_m2_scene_alloc_tag, anim_fnv1a_c(g_m2_scene_alloc_tag), 0x123A);
}

// 0x1424A3C20 (191B) — Release Gxu TextEffect entries and free backing arrays
void GxuTextEffect_ClearAll(GxuTextEffectList* list) {
    for (u64 i = 0; i < list->count; ++i) {
        void* item = list->items[i];
        if (item) {
            using DtorFn = void (*)(void*, i32);
            auto* vtbl = *reinterpret_cast<DtorFn* const*>(item);
            vtbl[0](item, 1);
        }
    }
    list->count = 0;
    w57a_SMemFree(list->bufB, g_gxu_text_free_tag, 0x9C);
    w57a_SMemFree(list->bufA, g_gxu_text_free_tag, 0x9D);
    w57a_SMemFree(list->bufC, g_gxu_text_free_tag, 0x9E);
    if (list->cap >= 0) {
        w57a_SMemFree(list->items, g_gxu_text_vec_tag, -6);
        list->items = nullptr;
    }
}

// 0x1411290A0 (191B) — Check whether M2Shared attachment sequence slot is ready (state == 2)
bool M2Shared_IsAttachSeqReady(M2SharedSeqObj* m2) {
    u32 count = m2->header->attachCount;
    u32 base = 4u - count;
    u32 found = count;
    for (u32 i = 0; i < count; ++i) {
        if (g_m2_attach_table[i + base] <= 0x100u) {
            found = i;
            break;
        }
    }
    if (found == count || found == 0xFFFFFFFFu) {
        w97am_err_hdr_141137120(g_m2_err_fmt, 0x1034);
        const char* name = (m2->flags10 & 1u) ? M2GetModelPathStr(m2->nameSlot) : g_m2_empty_name;
        w97am_err_msg_141137070(g_m2_err_seq, name);
        return false;
    }
    if (!m2->seqIds) {
        return false;
    }
    return w93c_q_chk_1405abe00(m2->seqIds[found], 0, 0) == 2;
}

} // namespace wow
