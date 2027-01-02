#include "wow/combat.h"

#include <cstdint>

extern "C" {
char g_va_142c25558; // 0x142c25558
char g_va_142be5010; // 0x142be5010
char g_va_142c25588; // 0x142c25588
char g_va_1425e485c; // 0x1425e485c
char g_va_1425e95a8; // 0x1425e95a8
char g_va_142f34e4c; // 0x142f34e4c
char g_va_142f354f0; // 0x142f354f0
char g_va_142f354f8; // 0x142f354f8

void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void* sub_141106A30(uint32_t id, uint32_t arg);
float sub_1410B9CD0(void* obj);
uint8_t sub_1410CF900(void* a1, void* a2, void* outA, void* outB);
void* sub_141102100(void* queue);
}

namespace {

struct RawBlzVec {
    void* data;
    uint64_t count;
    int64_t cap;
};

struct MeshGenArrays {
    RawBlzVec vertsA;
    RawBlzVec vertsB;
    RawBlzVec triangles;
    RawBlzVec normals;
    uint8_t pad60[0x10];
    RawBlzVec edges;
};

static void free_vec_if_heap(RawBlzVec& vec, const char* tag) {
    if (vec.cap >= 0) {
        sub_14020B190(vec.data, tag, -6, 0);
        vec.data = nullptr;
    }
}

} // namespace

// 0x1410e0670 (703B) - sub_1410E0670
void sub_1410E0670(void* meshPtr) {
    auto* mesh = static_cast<MeshGenArrays*>(meshPtr);
    free_vec_if_heap(mesh->edges, &g_va_142c25558);
    free_vec_if_heap(mesh->normals, &g_va_142be5010);
    free_vec_if_heap(mesh->triangles, &g_va_142c25588);
    free_vec_if_heap(mesh->vertsB, &g_va_142be5010);
    free_vec_if_heap(mesh->vertsA, &g_va_142be5010);
}

// 0x1410dd960 (505B) - sub_1410DD960
float sub_1410DD960(void* ctx, uint32_t spellId, uint32_t rank) {
    void* spell = sub_141106A30(spellId, rank);
    if (spell == nullptr) {
        return 0.0f;
    }
    float val = sub_1410B9CD0(spell);
    if (val > 0.0f && ctx != nullptr) {
        val *= *reinterpret_cast<const float*>(&g_va_1425e485c);
        float addMod = 0.0f;
        float mulMod = 0.0f;
        if (sub_1410CF900(reinterpret_cast<void*>(static_cast<uintptr_t>(spellId)),
                          reinterpret_cast<void*>(uintptr_t{0x18}),
                          &addMod, &mulMod) != 0) {
            val = (val + addMod) * mulMod;
        }
        val *= *reinterpret_cast<const float*>(&g_va_1425e95a8);
    }
    return val;
}

// 0x1410d08a0 (400B) - sub_1410D08A0
int32_t sub_1410D08A0(void) {
    if ((*reinterpret_cast<const uint32_t*>(&g_va_142f34e4c) & 0x100000u) == 0) {
        return 2;
    }
    if (*reinterpret_cast<const uint64_t*>(&g_va_142f354f0) == 0 &&
        *reinterpret_cast<const uint64_t*>(&g_va_142f354f8) == 0) {
        return 2;
    }
    return (sub_141102100(&g_va_142f354f0) != nullptr) ? 1 : 2;
}
