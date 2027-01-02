#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_1406DC510(void*, uint32_t*); // 0x1406DC510
extern void* sub_1406DC710(void*, uint32_t*); // 0x1406DC710
extern void sub_1406F1C70(void*, void*, const int32_t*); // 0x1406F1C70
extern uint8_t* w98c_item_cache_140884f80(void*, uint32_t, int32_t, void*); // 0x140885B80
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern bool sub_1417C2A50(void*, void*); // 0x1417C2A50
extern uint8_t g_data_142B8EB28[]; // 0x142B8EB28
extern uint8_t g_data_142B8EB48[]; // 0x142B8EB48
extern uint8_t g_data_142B8EB78[]; // 0x142B8EB78
extern uint8_t g_data_142B8EB98[]; // 0x142B8EB98
extern uint8_t g_data_142CFD0B0[]; // 0x142CFD0B0
}

namespace wow {

struct ObjReqEntry_w262 {
    uint32_t pad00;
    uint8_t  type;        // +0x04
    uint8_t  pad05[3];
    uint32_t id;          // +0x08
    int32_t  count;       // +0x0C
    uint8_t  flags;       // +0x10
    uint8_t  pad11[11];
    uint8_t  hidden;      // +0x1C
    uint8_t  pad1D[0x138 - 0x1D];
};
static_assert(sizeof(ObjReqEntry_w262) == 0x138, "ObjReqEntry_w262");
static_assert(offsetof(ObjReqEntry_w262, id) == 0x08, "id");
static_assert(offsetof(ObjReqEntry_w262, flags) == 0x10, "flags");
static_assert(offsetof(ObjReqEntry_w262, hidden) == 0x1C, "hidden");

struct ObjQuestState_w262 {
    uint8_t           pad0000[0x5C];
    uint32_t          activeId; // +0x5C
    uint8_t           pad0060[0x2E20 - 0x60];
    ObjReqEntry_w262* entries;  // +0x2E20
    uint64_t          count;    // +0x2E28
};
static_assert(offsetof(ObjQuestState_w262, activeId) == 0x5C, "activeId");
static_assert(offsetof(ObjQuestState_w262, entries) == 0x2E20, "entries");
static_assert(offsetof(ObjQuestState_w262, count) == 0x2E28, "count");

struct CacheRecA_w262 {
    uint8_t  pad000[0x100];
    uint32_t id;     // +0x100
    uint8_t  pad104[0x138 - 0x104];
    uint32_t flags;  // +0x138
    uint8_t  pad13C[0x148 - 0x13C];
    uint8_t  state;  // +0x148
};
static_assert(offsetof(CacheRecA_w262, id) == 0x100, "A.id");
static_assert(offsetof(CacheRecA_w262, flags) == 0x138, "A.flags");
static_assert(offsetof(CacheRecA_w262, state) == 0x148, "A.state");

struct CacheRecB_w262 {
    uint8_t  pad000[0x178];
    uint32_t id;     // +0x178
    uint8_t  pad17C[0x1B0 - 0x17C];
    uint32_t flags;  // +0x1B0
    uint8_t  pad1B4[0x1C0 - 0x1B4];
    uint8_t  state;  // +0x1C0
};
static_assert(offsetof(CacheRecB_w262, id) == 0x178, "B.id");
static_assert(offsetof(CacheRecB_w262, flags) == 0x1B0, "B.flags");
static_assert(offsetof(CacheRecB_w262, state) == 0x1C0, "B.state");

// 0x1417C4A60 (588B) - Quest_PrefetchObjectives
void Quest_PrefetchObjectives_w262(ObjQuestState_w262* state) {
    using GetPlayerFn = void*(__fastcall*)();
    using CanTrackFn  = bool(__fastcall*)(void*, ObjQuestState_w262*);
    using LookupFn    = void(__fastcall*)(void*, void**, uint32_t*);
    using AllocAFn    = CacheRecA_w262*(__fastcall*)(void*, uint32_t*);
    using AllocBFn    = CacheRecB_w262*(__fastcall*)(void*, uint32_t*);
    using FindDb2Fn   = void*(__fastcall*)(void*, uint32_t, int, int*);
    using FetchFn     = void(__fastcall*)(uint32_t*, uint64_t*);

    void* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player || state->count == 0) {
        return;
    }

    ObjReqEntry_w262* cur = state->entries;
    ObjReqEntry_w262* end = cur + state->count;
    for (; cur != end; ++cur) {
        if ((cur->flags & 8) != 0) {
            continue;
        }
        uint32_t t = cur->type;
        if (t == 1) {
            if (cur->id == state->activeId && cur->count <= 1) {
                continue;
            }
        } else if (t == 8) {
            continue;
        }

        if (!reinterpret_cast<CanTrackFn>(&sub_1417C2A50)(player, state)) {
            continue;
        }

        if (t == 0) {
            if (cur->hidden != 0 || static_cast<int32_t>(cur->id) < 1) {
                continue;
            }
            uint64_t zero[2]{};
            void* found = nullptr;
            void* cache = reinterpret_cast<void*>(g_data_142B8EB78);
            reinterpret_cast<LookupFn>(&sub_1406F1C70)(cache, &found, &cur->id);
            auto* rec = static_cast<CacheRecA_w262*>(found);
            if (!rec || (rec->state & 1) == 0) {
                if (!rec) {
                    rec = reinterpret_cast<AllocAFn>(&sub_1406DC710)(cache, &cur->id);
                    rec->id = cur->id;
                    if ((rec->flags & 3) == 0) {
                        auto fn = *reinterpret_cast<FetchFn*>(g_data_142B8EB98);
                        fn(&cur->id, zero);
                        rec->flags |= 2u;
                    }
                }
            }
        } else if (t == 1) {
            if (cur->id != state->activeId || cur->count > 1) {
                int dummy = 0;
                reinterpret_cast<FindDb2Fn>(&w98c_item_cache_140884f80)(
                    reinterpret_cast<void*>(g_data_142CFD0B0), cur->id, 0, &dummy);
            }
        } else if (t == 3) {
            if (cur->hidden != 0 || static_cast<int32_t>(cur->id) < 1) {
                continue;
            }
            uint64_t zero[2]{};
            void* found = nullptr;
            void* cache = reinterpret_cast<void*>(g_data_142B8EB28);
            reinterpret_cast<LookupFn>(&sub_1406F1C70)(cache, &found, &cur->id);
            auto* rec = static_cast<CacheRecB_w262*>(found);
            if (!rec || (rec->state & 1) == 0) {
                if (!rec) {
                    rec = reinterpret_cast<AllocBFn>(&sub_1406DC510)(cache, &cur->id);
                    rec->id = cur->id;
                    if ((rec->flags & 3) == 0) {
                        auto fn = *reinterpret_cast<FetchFn*>(g_data_142B8EB48);
                        fn(&cur->id, zero);
                        rec->flags |= 2u;
                    }
                }
            }
        }
    }
}

} // namespace wow
