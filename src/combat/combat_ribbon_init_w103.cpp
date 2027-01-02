#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using InitSubFn = void (*)(void*, uint32_t);
using GetDb2MetaFn = uint8_t* (*)();
using GetTextureIdFn = int32_t (*)(uint8_t*, uint64_t);
using LoadTexFn = void* (*)(int32_t, void*, uint32_t, uint8_t, uint32_t);

struct CombatLink {
    CombatLink* prev;
    CombatLink* next;
};

template<typename T>
struct TsgArray {
    uint32_t count;    // +0x00
    uint32_t pad04;    // +0x04
    T* data;           // +0x08
    uint32_t capacity; // +0x10
    uint32_t pad14;    // +0x14
    uint32_t chunk;    // +0x18
    uint32_t pad1c;    // +0x1C
};

struct Elem16 {
    uint8_t b[16];
};
static_assert(sizeof(Elem16) == 16, "Elem16 size mismatch");

struct CombatRibbonObj {
    CombatLink link;            // +0x00..+0x0F
    uint32_t count_16;          // +0x10
    uint32_t pad14;
    Elem16* data_16;            // +0x18
    uint32_t cap_16;            // +0x20
    uint32_t pad24;
    uint32_t chunk_16;          // +0x28
    uint32_t pad2c;
    uint32_t count_8;           // +0x30
    uint32_t pad34;
    uint64_t* data_8;           // +0x38
    uint32_t cap_8;             // +0x40
    uint32_t pad44;
    uint32_t chunk_8;           // +0x48
    uint32_t pad4c;
    uint8_t sub_50[0x28];       // +0x50..+0x77
    void* textures[3];          // +0x78..+0x8F
    uint32_t flags_90;          // +0x90
    uint8_t pad94[0x5C];
    uint32_t effect_id;         // +0xF0
};
static_assert(offsetof(CombatRibbonObj, data_16) == 0x18, "CombatRibbonObj::data_16 mismatch");
static_assert(offsetof(CombatRibbonObj, data_8) == 0x38, "CombatRibbonObj::data_8 mismatch");
static_assert(offsetof(CombatRibbonObj, textures) == 0x78, "CombatRibbonObj::textures mismatch");
static_assert(offsetof(CombatRibbonObj, effect_id) == 0xF0, "CombatRibbonObj::effect_id mismatch");

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_init_sub = reinterpret_cast<InitSubFn>(0x1410E9230ULL);
const auto fn_get_meta = reinterpret_cast<GetDb2MetaFn>(0x14088AD90ULL);
const auto fn_get_tex_id = reinterpret_cast<GetTextureIdFn>(0x1410E1930ULL);
const auto fn_load_tex = reinterpret_cast<LoadTexFn>(0x1414C2810ULL);

static uint32_t calc_grow_cap(uint32_t wanted, uint32_t& chunk, uint32_t default_chunk) {
    if (chunk == 0) {
        if (wanted < default_chunk) {
            uint32_t p = wanted;
            p = (p - 1) & p;
            chunk = p ? p : 1;
        } else {
            chunk = default_chunk;
        }
    }
    uint32_t rem = wanted % chunk;
    return rem ? (wanted + chunk - rem) : wanted;
}

} // namespace

// 0x1410E4230 (927B) - CombatRibbonInitAndLoadTextures
void __fastcall CombatRibbonInitAndLoadTextures(
    CombatRibbonObj* obj,
    uint32_t elem_count,
    uint32_t init_arg,
    const uint8_t* src_desc,
    uint32_t effect_id,
    uint8_t* db2_row,
    void* tex_ctx) {
    obj->count_8 = 0;
    obj->data_8 = nullptr;
    obj->cap_8 = 0;
    obj->chunk_8 = 0;
    obj->textures[0] = nullptr;
    obj->textures[1] = nullptr;
    obj->textures[2] = nullptr;
    obj->flags_90 = 0;

    auto*& head = *reinterpret_cast<CombatLink**>(0x142BA6200ULL);
    obj->link.prev = head;
    obj->link.next = head->next;
    head->next = &obj->link;
    head = &obj->link;

    if (elem_count > obj->count_16) {
        if (elem_count > obj->cap_16) {
            uint32_t new_cap = calc_grow_cap(elem_count, obj->chunk_16, 0x10);
            Elem16* old_buf = obj->data_16;
            obj->data_16 = nullptr;
            obj->cap_16 = new_cap;
            if (new_cap) {
                obj->data_16 = static_cast<Elem16*>(
                    fn_alloc(static_cast<uint64_t>(new_cap) * 16, 8, nullptr, 0, -7, 0));
            }
            if (old_buf) {
                uint32_t cp = (new_cap < obj->count_16) ? new_cap : obj->count_16;
                for (uint32_t i = 0; i < cp; ++i) {
                    obj->data_16[i] = old_buf[i];
                }
                fn_free(old_buf, reinterpret_cast<const char*>(0x142BE79F0ULL), -2, 0);
            }
        }
        obj->count_16 = elem_count;
    }

    if (elem_count > obj->count_8) {
        if (elem_count > obj->cap_8) {
            uint32_t new_cap = calc_grow_cap(elem_count, obj->chunk_8, 0x20);
            uint64_t* old_buf = obj->data_8;
            obj->data_8 = nullptr;
            obj->cap_8 = new_cap;
            if (new_cap) {
                obj->data_8 = static_cast<uint64_t*>(
                    fn_alloc(static_cast<uint64_t>(new_cap) * 8, 8, nullptr, 0, -7, 0));
            }
            if (old_buf) {
                uint32_t cp = (new_cap < obj->count_8) ? new_cap : obj->count_8;
                for (uint32_t i = 0; i < cp; ++i) {
                    obj->data_8[i] = old_buf[i];
                }
                fn_free(old_buf, reinterpret_cast<const char*>(0x142C26118ULL), -2, 0);
            }
        }
        obj->count_8 = elem_count;
    }

    fn_init_sub(obj->sub_50, init_arg);
    if (obj->data_16) {
        *obj->data_16 = *reinterpret_cast<const Elem16*>(src_desc + 8);
    }
    obj->effect_id = effect_id;

    uint8_t* meta = fn_get_meta();
    for (uint32_t i = 0; i < 3; ++i) {
        uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 0x140);
        bool in_sec = false;
        if (sec) {
            uint64_t base = *reinterpret_cast<uint64_t*>(sec + 8);
            uint64_t span = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(sec + 0x40)) *
                            static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(sec + 0x30));
            in_sec = (reinterpret_cast<uint64_t>(db2_row) - base) < span;
        }
        int32_t tex_val = 0;
        if (in_sec) {
            uint8_t* field = *reinterpret_cast<uint8_t**>(meta + 0x10);
            if (*reinterpret_cast<uint32_t*>(field + 0x590) == 4) {
                uint32_t bit_off = *reinterpret_cast<uint32_t*>(field + 0x594);
                uint32_t bit_cnt = *reinterpret_cast<uint32_t*>(field + 0x598);
                uint64_t raw = *reinterpret_cast<uint64_t*>(db2_row + (bit_off >> 3));
                uint32_t shift = 64 - bit_cnt;
                uint64_t idx = (raw << (shift - (bit_off & 7))) >> shift;
                uint8_t* pal_wrap = *reinterpret_cast<uint8_t**>(meta + 0x40);
                int32_t* pal = *reinterpret_cast<int32_t**>(pal_wrap + 0x1D8);
                tex_val = pal[idx * 3 + i];
            }
        } else {
            uint8_t* gdesc = *reinterpret_cast<uint8_t**>(0x142761840ULL);
            int32_t off = *reinterpret_cast<int32_t*>(gdesc + 0xEC);
            tex_val = *reinterpret_cast<int32_t*>(db2_row + off + i * 4);
        }
        if (tex_val > 0) {
            int32_t tid = fn_get_tex_id(db2_row, i);
            uint8_t dummy[16]{};
            obj->textures[i] = fn_load_tex(tid, tex_ctx, 1, 0, reinterpret_cast<uintptr_t>(dummy) & 0xFFFFFFFFu);
        }
    }
}

} // namespace wow
