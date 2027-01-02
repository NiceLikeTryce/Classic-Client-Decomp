#include "wow/player.h"

#include <cstdint>
#include <cstring>

using i32 = int32_t;
using u64 = uint64_t;

extern "C" {
extern void sub_1403E4B00(void* sub); // 0x1403e4b00
extern void sub_1403E2200(void* sub); // 0x1403e2200
extern void sub_1414F0C60(void* sub); // 0x1414f0c60
extern void sub_14116A1E0(void* obj); // 0x14116a1e0
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void* sub_14020A0E0(size_t sz, uint32_t align, const char* file, uint32_t hash, uint32_t line); // 0x14020a0e0
extern void sub_14020CD70(char* dst, int32_t cap, const char* fmt, ...); // 0x14020cd70
extern float sub_141285F70(void* guid, void* outZero); // 0x141285f70
extern float sub_141598B50(float angle); // 0x141598b50
extern void sub_141195740(void* state, uint32_t a, uint8_t b); // 0x141195740
extern void* sub_1408A96D0(uint32_t a, uint32_t b, void* owner, void* c,
                           void* cb0, void* cb1, void* cb2, void* cb3, void* cb4); // 0x1408a96d0
extern void sub_14112AA60(); // 0x14112aa60
extern void sub_14117D090(); // 0x14117d090
extern void sub_14117D160(); // 0x14117d160
extern void bone_load_cb_141177F40(); // 0x141177f40
extern void bone_load_cb_141122930(); // 0x141122930
extern float sub_141195370(void* state); // 0x141195370
extern void sub_14020EAA0(void* ctx, const char* fmt, ...); // 0x14020eaa0
extern void sub_1404E1330(void* crit); // 0x1404e1330
extern void sub_1401FFF90(char* outPath, size_t capacity, const char* src, const char* ext); // 0x1401fff90
extern i32 sub_1405ABFE0(const char* path, u64 flags); // 0x1405abfe0
extern void* sub_14117E6D0(void* mgr, int32_t fileId, const char* path, void* a4,
                           uint32_t flags, uint8_t prio, void* a7); // 0x14117e6d0
extern uint32_t sub_14234A824(); // 0x14234a824
extern void sub_141169DA0(void* obj); // 0x141169da0
extern void sub_14116A350(void* obj, uint8_t flag); // 0x14116a350

extern void* g_playerModelNodeVtbl_1427B9FF0; // 0x1427b9ff0
extern void* g_playerM3ErrBuf_142F41F38; // 0x142f41f38
extern void* g_playerLogCtx_142F41F90; // 0x142f41f90
extern uint8_t g_playerSkelMgr_142BA60B0[]; // 0x142ba60b0
}

namespace {

struct PlayerModelNodeObj {
    void* vtable;           // 0x000
    uint8_t pad08[0x06];
    uint16_t refFlag;       // 0x00E
    uint8_t pad10[0x10];
    PlayerModelNodeObj** prev; // 0x020
    PlayerModelNodeObj* next;  // 0x028
    uint8_t pad30[0x378];
    uint64_t stateSlotA;    // 0x3A8
    uint64_t stateSlotB;    // 0x3B0
    uint64_t stateSlotC;    // 0x3B8
    uint64_t resourceRef;   // 0x3C0
    uint64_t auxHandleA;    // 0x3C8
    uint64_t auxHandleB;    // 0x3D0
    uint64_t auxHandleC;    // 0x3D8
    float scaleX;           // 0x3E0
    uint32_t flagsLo;       // 0x3E4
    uint32_t flagsHi;       // 0x3E8
    float scaleY;           // 0x3EC
    uint64_t callbackNode;  // 0x3F0
    uint64_t extraState;    // 0x3F8
};
static_assert(offsetof(PlayerModelNodeObj, resourceRef) == 0x3C0, "resourceRef");
static_assert(offsetof(PlayerModelNodeObj, callbackNode) == 0x3F0, "callbackNode");

struct SchoolStatData {
    uint8_t pad00[0x1EB4];
    int32_t schoolVals[7];  // 0x1EB4
    uint8_t pad1ED0[0x44];
    float scale;            // 0x1F14
};

struct SchoolStatPlayer {
    uint8_t pad00[0xE7B9];
    uint8_t flags;          // 0xE7B9
    uint8_t padE7BA[0x36FE];
    const SchoolStatData* stats; // 0x11EB8
};

struct MoveYawState {
    uint8_t pad00[0x10];
    uint64_t transportLo;   // 0x10
    uint64_t transportHi;   // 0x18
    uint8_t pad20[0x10];
    float facing;           // 0x30
    uint8_t pad34[0x24];
    uint32_t moveFlags;     // 0x58
    uint32_t extFlags;      // 0x5C
};

struct AsyncSkelReq {
    uint8_t pad00[0x10];
    uint32_t flags;         // 0x10
    uint8_t priority;       // 0x14
    uint8_t pad15[0x123];
    void* handle;           // 0x138
};

struct SphereSegObj {
    uint8_t pad00[0xA4];
    float radiusRate;       // 0xA4
    uint8_t padA8[0x28];
    float height;           // 0xD0
};

struct M2SkelArrayU8 {
    uint16_t count;         // 0x00
    uint16_t ptrHi;         // 0x02
    uint32_t offsetOrLo;    // 0x04
};

struct SkelCacheLink {
    SkelCacheLink* next;
    uintptr_t prevTagged;
};

struct SkelCacheLists {
    uint64_t pad00;
    uint64_t pad08;
    uint64_t bucketInit;    // 0x10
    uint64_t entryCount;    // 0x18
    uint64_t bucketArray;   // 0x20
    float loadFactor;       // 0x28
    uint8_t pad2C[0x0C];
    uint32_t offA;          // 0x38
    uint32_t pad3C;
    SkelCacheLink listA;    // 0x40
    uint32_t offB;          // 0x50
    uint32_t pad54;
    SkelCacheLink listB;    // 0x58
    uint32_t offC;          // 0x68
    uint32_t pad6C;
    SkelCacheLink listC;    // 0x70
    uint8_t lock[0x28];     // 0x80
};

struct AnimVarEntry {
    uint8_t pad00[0x10];
    uint32_t weight;        // 0x10
    uint8_t pad14[0x28];
    uint16_t nextIdx;       // 0x3C
    uint16_t pad3E;
};
static_assert(sizeof(AnimVarEntry) == 0x40, "AnimVarEntry size");

struct AnimVarArrayHdr {
    uint16_t count;
    uint16_t hi;
    uint32_t lo;

    inline const AnimVarEntry* entries() const noexcept {
        return reinterpret_cast<const AnimVarEntry*>((static_cast<uint64_t>(hi) << 32) | lo);
    }
};

} // namespace

// 0x1411d00a0 (159B) - player_parse_ipv4_dotted
extern "C" int32_t sub_1411D00A0(const char* str, uint32_t* outAddr) {
    uint8_t octets[4] = {};
    int32_t part = 0;
    int32_t inNum = 0;
    const char* p = str;
    while (*p != '\0') {
        const char ch = *p++;
        if (ch >= '0' && ch <= '9') {
            const int32_t val = static_cast<int32_t>(octets[part]) * 10 + (ch - '0');
            if (val > 255) {
                return 0;
            }
            if (inNum == 0) {
                ++part;
                if (part > 4) {
                    return 0;
                }
                inNum = 1;
            }
            octets[part - 1] = static_cast<uint8_t>(val);
        } else if (ch == '.' && inNum != 0 && part < 4) {
            inNum = 0;
            octets[part] = 0u;
        } else {
            return 0;
        }
    }
    if (part < 4) {
        return 0;
    }
    memcpy(outAddr, octets, 4u);
    return 1;
}

// 0x14118c7f0 (157B) - player_model_node_scalar_dtor
extern "C" PlayerModelNodeObj* sub_14118C7F0(PlayerModelNodeObj* self, uint32_t flags) {
    self->vtable = &g_playerModelNodeVtbl_1427B9FF0;
    sub_1403E4B00(&self->resourceRef);
    sub_1403E2200(&self->auxHandleB);
    sub_1403E2200(&self->auxHandleA);
    sub_1414F0C60(&self->callbackNode);
    if (self->prev != nullptr) {
        *self->prev = self->next;
    }
    if (self->next != nullptr) {
        self->next->prev = self->prev;
    }
    self->prev = nullptr;
    self->next = nullptr;
    sub_14116A1E0(self);
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x400u);
    }
    return self;
}

// 0x141269e70 (157B) - player_get_min_scaled_school_stat
extern "C" int32_t sub_141269E70(const SchoolStatPlayer* player, uint32_t mask, uint8_t allowSpecial) {
    if ((mask & 0x7eu) != 0u && ((player->flags & 0x40u) != 0u || allowSpecial != 0u)) {
        return 0;
    }
    int32_t best = 0;
    bool hasAny = false;
    for (uint32_t i = 0; i < 7u; ++i) {
        if ((mask & (1u << i)) != 0u) {
            const int32_t val = static_cast<int32_t>(
                static_cast<float>(player->stats->schoolVals[i]) * player->stats->scale);
            if (!hasAny || val < best) {
                best = val;
                hasAny = true;
            }
        }
    }
    return best;
}

// 0x14118bd90 (150B) - player_median3_int_cmp
extern "C" const int32_t* sub_14118BD90(const int32_t* a, const int32_t* b, const int32_t* c,
                                        const void* cmpPair) {
    using CmpFn = int32_t (*)(int32_t, int32_t, void*);
    auto fn = *reinterpret_cast<const CmpFn*>(cmpPair);
    void* ctx = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(cmpPair) + 8);
    if (fn(*a, *b, ctx) < 0) {
        if (fn(*b, *c, ctx) < 0) {
            return b;
        }
        return (fn(*a, *c, ctx) < 0) ? c : a;
    }
    if (fn(*a, *c, ctx) < 0) {
        return a;
    }
    return (fn(*b, *c, ctx) < 0) ? c : b;
}

// 0x14116dbe0 (149B) - player_set_m3_error_once
extern "C" void sub_14116DBE0(const char* fmt, ...) {
    if (g_playerM3ErrBuf_142F41F38 != nullptr) {
        return;
    }
    static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M3Model.cpp";
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    char* buf = static_cast<char*>(sub_14020A0E0(0x100u, 0x12u, kFile, hash, 0x223u));
    g_playerM3ErrBuf_142F41F38 = buf;
    sub_14020CD70(buf, 0x100, "%s", fmt);
}

// 0x141194200 (149B) - player_update_movement_yaw
extern "C" void sub_141194200(MoveYawState* state, float angle) {
    float offset = 0.0f;
    if ((state->transportHi >> 0x3a) != 0u) {
        uint64_t zero[2] = {0u, 0u};
        offset = sub_141285F70(&state->transportLo, zero);
    }
    const float rel = angle - offset;
    float diff = rel - state->facing;
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (diff >= 9.5367431640625e-07f) {
        state->facing = sub_141598B50(rel);
        if (((state->moveFlags >> 0x0b) & 1u) == 0u || ((state->extFlags >> 0x0a) & 1u) != 0u) {
            sub_141195740(state, 0u, 1u);
        }
    }
    state->moveFlags &= 0xffffffcfu;
}

// 0x14117a080 (148B) - player_begin_async_skel_load_flags
extern "C" void sub_14117A080(AsyncSkelReq* req, uint32_t fileId, uint32_t flags, uint8_t priority) {
    req->priority = priority;
    const uint32_t packed = ((flags >> 2) & 0x400u) | ((flags & 4u) << 9);
    req->flags = (req->flags & 0xfffff3dfu) | packed;
    req->handle = sub_1408A96D0(
        fileId,
        priority,
        req,
        reinterpret_cast<void*>(&sub_14112AA60),
        reinterpret_cast<void*>(&bone_load_cb_141177F40),
        nullptr,
        reinterpret_cast<void*>(&sub_14117D160),
        reinterpret_cast<void*>(&sub_14117D090),
        reinterpret_cast<void*>(&bone_load_cb_141122930));
}

// 0x1411b9440 (148B) - player_check_sphere_segment_hit
extern "C" bool sub_1411B9440(const SphereSegObj* obj, float t0, float dt, const float* delta, uint8_t force) {
    if (force != 0u) {
        return true;
    }
    if (obj->height >= 0.0f) {
        return false;
    }
    const float tHit = sub_141195370(const_cast<SphereSegObj*>(obj));
    if (t0 + dt < tHit) {
        return true;
    }
    if (t0 > tHit) {
        return false;
    }
    const float distSq = delta[0] * delta[0] + delta[1] * delta[1];
    const float r = (tHit - t0) * obj->radiusRate;
    return (r * r) > distSq;
}

// 0x141175fc0 (146B) - player_m2_skeleton_fixup_array_u8
extern "C" int32_t sub_141175FC0(uint8_t* base, uint32_t totalSize, uint32_t unused,
                                 M2SkelArrayU8* m2Array, const int32_t* sentinel) {
    (void)unused;
    if (*sentinel != -1) {
        return 1;
    }
    const uint32_t off = m2Array->offsetOrLo;
    if (off > totalSize) {
        if (g_playerLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_playerLogCtx_142F41F90,
                          "M2SkeletonInit M2Array failure, offset():(%d) > size:(%d)",
                          off, totalSize);
        }
        return 0;
    }
    const uint16_t count = m2Array->count;
    if (off + count > totalSize) {
        if (g_playerLogCtx_142F41F90 != nullptr) {
            sub_14020EAA0(g_playerLogCtx_142F41F90,
                          "M2SkeletonInit M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                          off, static_cast<uint32_t>(count), totalSize);
        }
        return 0;
    }
    const uintptr_t ptr = (count != 0u) ? reinterpret_cast<uintptr_t>(base + off) : 0u;
    m2Array->offsetOrLo = static_cast<uint32_t>(ptr);
    m2Array->ptrHi = static_cast<uint16_t>(ptr >> 32);
    return 1;
}

// 0x14117e1b0 (146B) - player_init_skel_cache_lists
extern "C" SkelCacheLists* sub_14117E1B0(SkelCacheLists* self) {
    self->bucketInit = 8u;
    self->listA.next = &self->listA;
    self->listA.prevTagged = reinterpret_cast<uintptr_t>(&self->listA) | 1ULL;
    self->listB.next = &self->listB;
    self->listB.prevTagged = reinterpret_cast<uintptr_t>(&self->listB) | 1ULL;
    self->listC.next = &self->listC;
    self->listC.prevTagged = reinterpret_cast<uintptr_t>(&self->listC) | 1ULL;
    self->bucketArray = 0u;
    self->entryCount = 0u;
    self->loadFactor = 1.0f;
    self->offA = 0x218u;
    self->offB = 0x228u;
    self->offC = 0x18u;
    sub_1404E1330(self->lock);
    self->pad08 = 0u;
    self->pad00 = 0u;
    return self;
}

// 0x14117f7f0 (146B) - player_open_skel_asset_by_name
extern "C" void* sub_14117F7F0(const char* name, void* owner, uint32_t flags, uint8_t prio, void* extra) {
    if (name == nullptr) {
        return nullptr;
    }
    char path[0x104];
    sub_1401FFF90(path, sizeof(path), name, ".skel");
    const int32_t fileId = sub_1405ABFE0(path, 0u);
    if (fileId == 0) {
        flags |= 4u;
    }
    return sub_14117E6D0(g_playerSkelMgr_142BA60B0, fileId, path, owner, flags, prio, extra);
}

// 0x141185710 (146B) - player_pick_random_anim_variation
extern "C" void sub_141185710(uint32_t* outSteps, uint16_t* inoutIdx, const AnimVarArrayHdr* m2Array) {
    *outSteps = 0u;
    uint32_t rem = sub_14234A824();
    uint16_t cur = *inoutIdx;
    if (cur == 0xffffu) {
        return;
    }
    const AnimVarEntry* entries = m2Array->entries();
    uint32_t steps = 0u;
    while (cur != 0xffffu) {
        const AnimVarEntry& e = entries[cur];
        if (rem < e.weight) {
            *inoutIdx = cur;
            *outSteps = steps;
            return;
        }
        cur = e.nextIdx;
        rem -= e.weight;
        ++steps;
    }
}

// 0x14118c6d0 (146B) - player_model_node_ctor
extern "C" PlayerModelNodeObj* sub_14118C6D0(PlayerModelNodeObj* self) {
    sub_141169DA0(self);
    self->vtable = &g_playerModelNodeVtbl_1427B9FF0;
    self->stateSlotA = 0u;
    self->stateSlotB = 0u;
    self->stateSlotC = 0u;
    self->scaleX = 1.0f;
    self->flagsLo = 0u;
    self->flagsHi = 0u;
    self->scaleY = 1.0f;
    self->extraState = 0u;
    sub_14116A350(self, 1u);
    self->refFlag = 1u;
    self->resourceRef = 0u;
    self->auxHandleA = 0u;
    self->auxHandleB = 0u;
    self->auxHandleC = 0u;
    return self;
}
