// 0x141160800 (350B) - Combat_ComputeStateHash  [real=0x141160800]
#include "wow/combat.h"
#include <cstdint>
#include <intrin.h>

struct CombatHashSubEntry {
    uint8_t pad00[0x08];
    uint32_t w0; // 0x08
    uint32_t w1; // 0x0C
    uint32_t w2; // 0x10
};
static_assert(sizeof(CombatHashSubEntry) >= 0x14, "CombatHashSubEntry size");

struct CombatHashConfig {
    uint8_t pad00[0x58];
    uint32_t a0; // 0x58
    uint32_t a1; // 0x5C
    uint32_t a2; // 0x60
    uint8_t pad64[0x18];
    uint32_t b0; // 0x7C
    uint32_t b1; // 0x80
    uint32_t b2; // 0x84
    uint8_t pad88[0x0C];
    uint32_t c0; // 0x94
    uint32_t c1; // 0x98
    uint32_t c2; // 0x9C
    uint8_t padA0[0x64];
    uint32_t d0; // 0x104
};
static_assert(offsetof(CombatHashConfig, d0) == 0x104, "d0 offset");

struct CombatHashMeta {
    uint8_t pad00[0x48];
    uint16_t entryCount; // 0x48
};
static_assert(offsetof(CombatHashMeta, entryCount) == 0x48, "entryCount offset");

struct CombatHashOwner {
    uint8_t pad00[0x1D8];
    const CombatHashMeta* meta; // 0x1D8
};
static_assert(offsetof(CombatHashOwner, meta) == 0x1D8, "meta offset");

struct CombatHashRoot {
    uint8_t pad00[0x0E];
    uint16_t kind;                  // 0x0E
    uint8_t pad10[0x300];
    const CombatHashConfig* cfg;    // 0x310
    uint8_t pad318[0x50];
    uint32_t t0;                    // 0x368
    uint32_t t1;                    // 0x36C
    uint32_t t2;                    // 0x370
    uint32_t t3;                    // 0x374
    uint32_t t4;                    // 0x378
    uint32_t t5;                    // 0x37C
    uint8_t pad380[0x50];
    const CombatHashOwner* owner;   // 0x3D0
    uint8_t pad3D8[0xD0];
    const uint8_t* subEntries;      // 0x4A8
};
static_assert(offsetof(CombatHashRoot, cfg) == 0x310, "cfg offset");
static_assert(offsetof(CombatHashRoot, owner) == 0x3D0, "owner offset");
static_assert(offsetof(CombatHashRoot, subEntries) == 0x4A8, "subEntries offset");

struct CombatHashTag {
    uint8_t pad00[0x08];
    uint16_t index; // 0x08
};
static_assert(offsetof(CombatHashTag, index) == 0x08, "index offset");

struct CombatHashState {
    uint8_t pad00[0x10];
    const CombatHashRoot* root; // 0x10
    uint32_t hash;              // 0x18
    uint8_t pad1C[0x14];
    uint32_t seed;              // 0x30
    uint8_t pad34[0x0C];
    const CombatHashTag* tag;   // 0x40
};
static_assert(offsetof(CombatHashState, hash) == 0x18, "hash offset");
static_assert(offsetof(CombatHashState, seed) == 0x30, "seed offset");
static_assert(offsetof(CombatHashState, tag) == 0x40, "tag offset");

// 0x141160800 (350B) - Combat_ComputeStateHash
extern "C" void Combat_ComputeStateHash(void*, CombatHashState* state) {
    const CombatHashRoot* root = (state->root->kind == 0) ? state->root : nullptr;
    const CombatHashConfig* cfg = root->cfg;
    const CombatHashOwner* owner = root->owner;

    uint32_t hc = _rotr(cfg->c2, 9) ^ _rotl(cfg->c1, 13) ^ _rotl(cfg->c0, 7);
    uint32_t ha = _rotr(cfg->a2, 9) ^ _rotl(cfg->a1, 13) ^ _rotl(cfg->a0, 7);
    uint32_t hb = _rotr(cfg->b2, 9) ^ _rotl(cfg->b1, 13) ^ _rotl(cfg->b0, 7);

    uint32_t h = _rotr(hc, 13) ^ _rotr(ha, 15) ^ _rotl(hb, 5) ^ _rotr(cfg->d0, 13);
    h ^= state->seed ^ static_cast<uint32_t>(reinterpret_cast<uintptr_t>(owner));

    uint16_t idx = state->tag->index;
    if (idx < owner->meta->entryCount) {
        const auto* sub = reinterpret_cast<const CombatHashSubEntry*>(
            root->subEntries + static_cast<size_t>(idx) * 0x20);
        uint32_t hs = _rotr(sub->w2, 9) ^ _rotl(sub->w1, 13) ^ _rotl(sub->w0, 7);
        h ^= _rotl(hs, 3);
    }

    uint32_t ht1 = _rotr(root->t5, 9) ^ _rotl(root->t4, 13) ^ _rotl(root->t3, 7);
    uint32_t ht0 = _rotr(root->t2, 9) ^ _rotl(root->t1, 13) ^ _rotl(root->t0, 7);
    h ^= _rotr(ht1, 13) ^ _rotr(ht0, 15);

    h ^= h >> 16;
    h *= 0x85EBCA6Bu;
    h ^= h >> 13;
    h *= 0xC2B2AE35u;
    h ^= h >> 16;
    state->hash = h;
}
