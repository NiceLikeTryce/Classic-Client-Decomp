#include "wow/ui.h"

#include <cstdint>
#include <cstring>

using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
extern void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp); // 0x14051d3d0
extern void sub_1419157F0(); // 0x1419157f0
extern bool sub_141949E30(); // 0x141949e30
extern const void* sub_141949B20(void* outGuid); // 0x141949b20
extern uint32_t sub_141949BF0(); // 0x141949bf0
extern void sub_1403E2EA0(void* obj); // 0x1403e2ea0
extern void sub_141AE8190(void* mgr, void* dst, void* src); // 0x141ae8190
extern void sub_141A668C0(void* sub); // 0x141a668c0
extern void sub_1403E2DF0(void* obj); // 0x1403e2df0
extern void sub_14071DDC0(void* obj); // 0x14071ddc0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern void sub_14164AA20(uint32_t id, void** ref, void* rec, uint32_t flag); // 0x14164aa20
extern void sub_14071DF90(void* obj); // 0x14071df90
extern void sub_140A5B1F0(void* pkt); // 0x140a5b1f0
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void* sub_141268AF0(); // 0x141268af0
extern void sub_1412679A0(void* player, const void* guid, uint32_t id, uint32_t zero); // 0x1412679a0
extern void sub_14126F490(void* player, const void* guid, uint32_t id); // 0x14126f490
extern void sub_1415F2E00(const void* slot, uint32_t flag); // 0x1415f2e00
extern void sub_1413335B0(void* obj, void* zero, uint32_t flag, void* ctx); // 0x1413335b0
struct ScrapSlotGuid;
struct EventSlot;
struct MapObjChunkList;
extern void sub_1415E5490(const ScrapSlotGuid* guid, uint32_t flag); // 0x1415e5490
extern void sub_1403E8200(void* fn, uint32_t flag); // 0x1403e8200
extern void sub_1403E8220(void* fn, uint32_t flag); // 0x1403e8220
extern void sub_1414EE050(void* cb, void* ctx); // 0x1414ee050
extern void sub_1414F0C60(void* sub); // 0x1414f0c60
extern void sub_1403E2200(void* sub); // 0x1403e2200
extern void sub_1414C5880(void** slot, bool release); // 0x1414c5880
extern void sub_141A71600(); // 0x141a71600
extern void sub_141A71D00(); // 0x141a71d00
extern void sub_141A72D20(); // 0x141a72d20
extern int32_t sub_14058E890(void* luaState, int32_t needed); // 0x14058e890
extern void sub_14058FC10(void* L, const char* str); // 0x14058fc10
extern void sub_1418C45C0(void* old, uint32_t flag); // 0x1418c45c0
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void* sub_1414C1EA0(const char* name, uint64_t flags, void* ctx, uint32_t a4, uint32_t a5, uint8_t a6); // 0x1414c1ea0
extern void sub_1414C83B0(void* opts, uint32_t mode); // 0x1414c83b0
extern void sub_1405B78A0(void* opts); // 0x1405b78a0
extern uint8_t sub_1414C4200(void* tex); // 0x1414c4200
extern void sub_1414C5A70(void* tex, uint32_t mode); // 0x1414c5a70
extern void sub_141AAFFB0(void* map, void* node, uint32_t hash); // 0x141aaffb0
extern void sub_1405B91B0(void* pkt, uint32_t val); // 0x1405b91b0
extern void sub_140244740(void* pkt); // 0x140244740
extern void sub_1405B8F60(EventSlot* a1, void* a2, void* a3, int32_t* a4); // 0x1405b8f60
extern void sub_1417826C0(void* sub); // 0x1417826c0
extern void sub_140255FC0(void* list); // 0x140255fc0
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern uint32_t sub_1409BC2B0(); // 0x1409bc2b0
extern const void* sub_141268770(); // 0x141268770
extern uint8_t sub_1408864C0(void* db, uint32_t itemId); // 0x1408864c0
extern void sub_141A6EF30(void* widget); // 0x141a6ef30
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void* sub_141B07E90(uint32_t sz, uint64_t flag); // 0x141b07e90
extern void sub_1411B68F0(void* arr, uint32_t count); // 0x1411b68f0
extern void sub_1411B65F0(void* arr, uint32_t count); // 0x1411b65f0
extern void sub_141B65040(void* self, void* outBuf); // 0x141b65040
extern MapObjChunkList* sub_141B7EB30(void* sub); // 0x141b7eb30
extern void sub_141B61C00(void* dst, const void* src); // 0x141b61c00
extern void sub_141B64AC0(void* self, const void* buf); // 0x141b64ac0
extern void* sub_141A3E1B0(void* self, void* out); // 0x141a3e1b0
extern void sub_141A3E3F0(void* self); // 0x141a3e3f0

extern uint32_t g_uiSortCount_1431F1984; // 0x1431f1984
extern uint8_t** g_uiSortItems_1431F4838; // 0x1431f4838
extern int32_t g_uiSortMax_1431F1A0C; // 0x1431f1a0c
extern uint32_t g_uiFilterCount_1431F1990; // 0x1431f1990
extern uint8_t g_uiFilterBase_1431F1A10[]; // 0x1431f1a10
extern uint8_t g_uiSpellDbc_142CCC7B0[]; // 0x142ccc7b0
extern uint32_t g_uiTicketSeq_1431A6B44; // 0x1431a6b44
extern uint8_t g_uiAddonArr_1431A7BA0[]; // 0x1431a7ba0
extern uint8_t g_uiAddonGuid_1431AD000[16]; // 0x1431ad000
extern uint8_t g_uiTradeGuid_1431C1E40[16]; // 0x1431c1e40
extern void* g_uiTradeCtx_142F35360; // 0x142f35360
extern uint8_t g_uiPoolNodeA_1432469F8[]; // 0x1432469f8
extern uint8_t g_uiPoolNodeB_1432469D8[]; // 0x1432469d8
extern uint8_t g_uiPoolNodeC_1432469E0[]; // 0x1432469e0
extern void* g_uiPoolSlot_1432469E8; // 0x1432469e8
extern void* g_uiPoolMgr_1432469F0; // 0x1432469f0
extern uint8_t g_uiMacroSlots_1431A77A0[]; // 0x1431a77a0
extern const char* g_uiMacroNames_142BB7410[]; // 0x142bb7410
extern void* g_uiAvatarMgr_1431EFE10; // 0x1431efe10
extern uint8_t g_uiShaderInitId_1425E5A90[]; // 0x1425e5a90
extern void* g_uiPktVtbl_1425F3A68; // 0x1425f3a68
extern uint64_t g_uiIconListHead_142BB9B80; // 0x142bb9b80
extern uint32_t g_uiQuestLogMax_1431B7018; // 0x1431b7018
extern uint32_t g_uiQuestLogCount_1431B7000; // 0x1431b7000
extern uint8_t g_uiQuestSlots_1431B71C0[]; // 0x1431b71c0
extern uint8_t g_uiItemDb_142CCC420[]; // 0x142ccc420
extern void* g_uiChildVtbl_142830468; // 0x142830468
extern uint32_t g_uiPetCount_1431AE288; // 0x1431ae288
extern uint8_t* g_uiPetGuid_1431AE290; // 0x1431ae290
extern uint64_t g_uiChatBubbleA_142BB9B20; // 0x142bb9b20
extern uint64_t g_uiChatBubbleB_142BB9B38; // 0x142bb9b38
extern uint8_t g_uiChatBubbleFlag_1431B6274; // 0x1431b6274
}

namespace {
struct UiSortItemW {
    uint8_t pad000[0x3ac];
    int32_t score;
    uint32_t index;
};

struct UiScenePassW {
    uint8_t pad000[0x40];
    void* sub;
    uint8_t pad048[0xb48];
    void* target;
    uint8_t padb98[0x98];
    void* ctx;
};

struct UiAddonSlotW {
    uint32_t id;           // +0x00
    uint8_t pad04[0x14];
    uint32_t state;        // +0x18
};

struct UiTradeTargetW {
    uint8_t pad00[0x10];
    const ScrapSlotGuid* guid;
};

struct UiMacroSlotW {
    const char* name;      // +0x00
    uint8_t pad08[0x08];
    int32_t used;          // +0x10
    uint8_t pad14[0x08];
    int32_t kind;          // +0x1c
};
static_assert(sizeof(UiMacroSlotW) == 0x20, "UiMacroSlotW size");

struct UiAvatarMgrW {
    uint64_t cap;
    uint64_t count;
    uint64_t ptr;
    float scale;
    uint32_t pad1c;
};

struct UiLayerTexHolderW {
    uint8_t pad00[0x30];
    void* tex[4];
};

struct UiHashedNodeW {
    uint8_t pad00[0x18];
    void* mgr;             // +0x18
    uint8_t pad20[0xb8];
    uint32_t hash;         // +0xd8
    uint32_t keyLo;        // +0xdc
    uint32_t keyHi;        // +0xe0
};

struct UiDoodadElemW {
    uint64_t pad00;
    void* ptr;             // +0x08
    uint64_t pad10;        // +0x10
    int64_t cap;           // +0x18
    uint64_t pad20;        // +0x20
};
static_assert(sizeof(UiDoodadElemW) == 0x28, "UiDoodadElemW size");

struct UiRawVecW {
    uint8_t* data;
    uint64_t count;
    int64_t cap;
};

struct UiIconEntryW {
    uint64_t pad000;
    uint8_t* next;         // +0x08
    uint8_t pad010[0x111];
    char name[0x20b];      // +0x121
    uint32_t id;           // +0x32c
};

struct UiChatEntryW {
    uint8_t* prev;         // +0x00
    uint8_t* next;         // +0x08
    uint8_t active;        // +0x10
    uint8_t pad11[0x07];
    uint8_t guid[16];      // +0x18
    uint8_t sub28[1];      // +0x28
};

struct UiChildNodeW {
    void* vtbl;            // +0x00
    uint8_t pad08[0xa8];
    uint8_t* prev;         // +0xb0
    uint8_t* next;         // +0xb8
};

struct UiPetDescW {
    uint8_t pad00[0x80];
    uint8_t ownerGuid[16];
};
struct UiPetObjW {
    uint8_t pad000[0x188];
    const UiPetDescW* desc;
};

struct UiMaskEntryW {
    uint8_t pad00[0x14];
    uint32_t start;
    uint32_t len;
    uint32_t pad1c;
};
static_assert(sizeof(UiMaskEntryW) == 0x20, "UiMaskEntryW size");
struct UiChunkMaskW {
    uint8_t pad000[0x250];
    const UiMaskEntryW* entries; // +0x250
    uint8_t pad258[0x78];
    uint8_t* buf;                // +0x2d0
    uint8_t pad2d8[0x4c];
    uint32_t count;              // +0x324
    uint32_t pad328;             // +0x328
    uint32_t sz;                 // +0x32c
};

struct UiColorLayerSrcW {
    uint8_t pad00[0x18];
    void* target;          // +0x18
    uint8_t pad20[0x1c];
    uint8_t bounds[1];     // +0x3c
};
struct UiColorLayerDstW {
    uint64_t pad00;
    uint32_t count;        // +0x08
    uint8_t pad0c[0x1c];
    uint8_t arr28[0x08];   // +0x28
    uint8_t* colors;       // +0x30
    uint8_t pad38[0x10];
    uint8_t arr48[0x08];   // +0x48
    uint8_t* tags;         // +0x50
};

struct UiBlendObjW {
    uint8_t pad00000[0x20];
    uint8_t sub20[0x10370];
    uint8_t dstA[0x20];    // +0x10390
    uint8_t dstB[0x20];    // +0x103b0
};

struct UiColorMatW {
    uint32_t vals[4];      // +0x00
    uint8_t out10[0x10];   // +0x10
    uint8_t out20[0x10];   // +0x20
    uint8_t mat[0x40];     // +0x30
    uint32_t flag70;       // +0x70
};
} // namespace

// 0x141911df0 (145B) - ui_sort_and_reindex_list
extern "C" void sub_141911DF0() {
    const uint32_t count = g_uiSortCount_1431F1984;
    auto** items = reinterpret_cast<UiSortItemW**>(g_uiSortItems_1431F4838);
    int32_t maxVal = 0;
    g_uiSortMax_1431F1A0C = 0;
    for (uint32_t i = 0; i < count; ++i) {
        if (items[i]->score > maxVal) {
            maxVal = items[i]->score;
        }
        g_uiSortMax_1431F1A0C = maxVal;
    }
    sub_14051D3D0(items, count, 8u, reinterpret_cast<void*>(&sub_1419157F0));
    for (uint32_t i = 0; i < g_uiSortCount_1431F1984; ++i) {
        reinterpret_cast<UiSortItemW*>(g_uiSortItems_1431F4838[i])->index = i;
    }
}

// 0x141915650 (145B) - ui_check_active_entry_flags
extern "C" bool sub_141915650() {
    if (!sub_141949E30()) {
        return false;
    }
    uint64_t guid[2] = {};
    sub_141949B20(guid);
    if ((guid[1] >> 0x3a) == 0u) {
        return false;
    }
    const uint32_t key = sub_141949BF0();
    const uint32_t count = g_uiFilterCount_1431F1990;
    uint32_t flags = 0u;
    for (uint32_t i = 0; i < count; ++i) {
        const uint8_t* e = g_uiFilterBase_1431F1A10 + static_cast<size_t>(i) * 0x84u;
        if (*reinterpret_cast<const uint32_t*>(e + 4) == key) {
            flags = *reinterpret_cast<const uint32_t*>(e);
            break;
        }
    }
    return (flags & 0x91f00cu) != 0u;
}

// 0x141ae8df0 (145B) - ui_render_scene_pass
extern "C" void sub_141AE8DF0(uint8_t* selfRaw, void* argA, void* argB) {
    auto* self = reinterpret_cast<UiScenePassW*>(selfRaw);
    sub_1403E2EA0(self->target);
    using VFn = void (*)(void*, void*);
    auto** vtbl = *reinterpret_cast<void***>(self->target);
    reinterpret_cast<VFn>(vtbl[0x1e0 / 8])(self->target, argB);
    reinterpret_cast<VFn>(vtbl[0x90 / 8])(self->target, argA);
    sub_141AE8190(self, self->target, self->ctx);
    sub_141A668C0(self->sub);
    sub_1403E2DF0(self->target);
}

// 0x14164b410 (144B) - ui_dispatch_spell_ref_event
extern "C" void sub_14164B410(const uint8_t* self, const uint32_t* idPtr, void** refPtr, const uint32_t* opPtr) {
    void* ref = *refPtr;
    if (ref != nullptr) {
        sub_14071DDC0(ref);
    }
    if ((*opPtr & 0xfffffffdu) == 0u) {
        const uint32_t id = *idPtr;
        uint64_t handle = 0;
        uint8_t* rec = sub_1408638B0(g_uiSpellDbc_142CCC7B0, static_cast<int32_t>(id), 0u, &handle);
        if (rec != nullptr) {
            void* copy = ref;
            if (copy != nullptr) {
                sub_14071DDC0(copy);
            }
            sub_14164AA20(id, &copy, rec, self[8]);
        }
    }
    if (ref != nullptr) {
        sub_14071DF90(ref);
    }
}

// 0x1416ab2d0 (144B) - ui_send_gm_ticket_and_free
extern "C" void sub_1416AB2D0(uint8_t* strObjRaw) {
    auto* strObj = reinterpret_cast<UiRawVecW*>(strObjRaw);
    uint8_t pkt[0x530] = {};
    sub_140A5B1F0(pkt);
    const uint32_t seq = ++g_uiTicketSeq_1431A6B44;
    *reinterpret_cast<uint32_t*>(pkt + 0x20) = seq;
    const char* src = reinterpret_cast<const char*>(strObj->data);
    char* dst = reinterpret_cast<char*>(pkt + 0x24);
    size_t i = 0;
    for (; i < 0x500u && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
    sub_1402BCD10(pkt);
    if (strObj->cap >= 0) {
        sub_14020B190(strObj->data, "unk", -6, 0u);
    }
}

// 0x1416c2fd0 (144B) - ui_dispatch_addon_slot_action
extern "C" void sub_1416C2FD0(int32_t targetIdx) {
    int32_t visIdx = 0;
    for (uint32_t i = 0; i < 0x28u; ++i) {
        const auto* e = reinterpret_cast<const UiAddonSlotW*>(g_uiAddonArr_1431A7BA0 + static_cast<size_t>(i) * 0x21cu);
        const uint32_t id = e->id;
        if (id == 0u) {
            break;
        }
        const uint32_t state = e->state;
        if (state - 4u <= 1u) {
            continue;
        }
        if (visIdx == targetIdx) {
            void* player = sub_141268AF0();
            if (player != nullptr) {
                uint8_t guid[16];
                memcpy(guid, g_uiAddonGuid_1431AD000, 16u);
                if (state == 0u) {
                    sub_1412679A0(player, guid, id, 0u);
                } else {
                    sub_14126F490(player, guid, id);
                }
            }
        }
        ++visIdx;
    }
}

// 0x14181a070 (144B) - ui_set_active_trade_target
extern "C" void sub_14181A070(uint8_t* targetRaw) {
    uint64_t curHi = 0u;
    memcpy(&curHi, g_uiTradeGuid_1431C1E40 + 8, 8u);
    if ((curHi >> 0x3a) != 0u) {
        sub_1415F2E00(g_uiTradeGuid_1431C1E40, 1u);
        memset(g_uiTradeGuid_1431C1E40, 0, 16u);
    }
    if (targetRaw != nullptr) {
        auto* target = reinterpret_cast<UiTradeTargetW*>(targetRaw);
        uint64_t zero[2] = {0u, 0u};
        sub_1413335B0(target, zero, 0u, &g_uiTradeCtx_142F35360);
        sub_1415E5490(target->guid, 1u);
        memcpy(g_uiTradeGuid_1431C1E40, target->guid, 16u);
    }
}

// 0x141a71c70 (144B) - ui_shutdown_pool_subsystem
extern "C" void sub_141A71C70() {
    sub_1403E8200(reinterpret_cast<void*>(&sub_141A71600), 0u);
    sub_1403E8220(reinterpret_cast<void*>(&sub_141A71D00), 0u);
    sub_1414EE050(reinterpret_cast<void*>(&sub_141A72D20), nullptr);
    sub_1414F0C60(g_uiPoolNodeA_1432469F8);
    sub_1403E2200(g_uiPoolNodeB_1432469D8);
    sub_1403E2200(g_uiPoolNodeC_1432469E0);
    if (g_uiPoolSlot_1432469E8 != nullptr) {
        sub_1414C5880(&g_uiPoolSlot_1432469E8, true);
    }
    if (g_uiPoolMgr_1432469F0 != nullptr) {
        using DtorFn = void (*)(void*, uint32_t);
        auto** vtbl = *reinterpret_cast<void***>(g_uiPoolMgr_1432469F0);
        reinterpret_cast<DtorFn>(vtbl[0])(g_uiPoolMgr_1432469F0, 1u);
        g_uiPoolMgr_1432469F0 = nullptr;
    }
}

// 0x1416c0a40 (142B) - ui_lua_list_active_macro_slots
extern "C" int32_t sub_1416C0A40(void* L) {
    int32_t count = 0;
    const auto* slots = reinterpret_cast<const UiMacroSlotW*>(g_uiMacroSlots_1431A77A0);
    for (uint32_t i = 0; i < 0x20u; ++i) {
        if (slots[i].used >= 0) {
            sub_14058E890(L, 2);
            sub_14058FC10(L, slots[i].name);
            sub_14058FC10(L, g_uiMacroNames_142BB7410[slots[i].kind]);
            ++count;
        }
    }
    return count * 2;
}

// 0x1418c7310 (142B) - ui_reset_avatar_texture_manager
extern "C" void sub_1418C7310() {
    if (g_uiAvatarMgr_1431EFE10 != nullptr) {
        sub_1418C45C0(g_uiAvatarMgr_1431EFE10, 1u);
    }
    static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AvatarTexture.cpp";
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    auto* mgr = static_cast<UiAvatarMgrW*>(sub_14020B0A0(0x20u, 0x22u, kFile, hash, 0x284u, 0u));
    mgr->cap = 8u;
    mgr->count = 0u;
    mgr->ptr = 0u;
    mgr->scale = 1.0f;
    g_uiAvatarMgr_1431EFE10 = mgr;
}

// 0x141aa78d0 (142B) - ui_create_render_shader_pipeline
extern "C" void* sub_141AA78D0(const char* name, uint8_t flag, uint32_t wide) {
    struct ListHead {
        void* idPtr;
        void* next;
        void* prev;
        uint64_t zero;
    };
    ListHead list = {};
    list.idPtr = g_uiShaderInitId_1425E5A90;
    list.next = &list.next;
    list.prev = &list.next;
    list.zero = 0u;
    void* res = sub_1414C1EA0(name, 0x82094u, &list, wide != 0u ? 0x60u : 0x20u, 1u, flag);
    uint8_t opts[0x24] = {};
    sub_1414C83B0(opts, 2u);
    sub_1405B78A0(opts);
    return res;
}

// 0x141aa81c0 (142B) - ui_bind_four_layer_textures
extern "C" void sub_141AA81C0(const uint8_t* selfRaw, uint32_t mode) {
    const auto* self = reinterpret_cast<const UiLayerTexHolderW*>(selfRaw);
    for (int i = 0; i < 4; ++i) {
        if (self->tex[i] != nullptr && sub_1414C4200(self->tex[i]) == 0u) {
            sub_1414C5A70(self->tex[i], mode);
        }
    }
}

// 0x141aabd50 (142B) - ui_insert_hashed_key_node
extern "C" void sub_141AABD50(uint8_t* mgr, uint8_t* nodeRaw, const uint64_t* keyPtr) {
    uint64_t h = *keyPtr;
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    const uint32_t hash32 = static_cast<uint32_t>(h);
    auto* node = reinterpret_cast<UiHashedNodeW*>(nodeRaw);
    sub_141AAFFB0(mgr + 0x128, node, hash32);
    node->hash = hash32;
    node->keyLo = static_cast<uint32_t>(*keyPtr);
    node->keyHi = static_cast<uint32_t>(*keyPtr >> 32);
    node->mgr = mgr;
}

// 0x141aefb30 (142B) - ui_detail_doodad_layer_vec_dtor
extern "C" void sub_141AEFB30(uint8_t* vecRaw) {
    auto* vec = reinterpret_cast<UiRawVecW*>(vecRaw);
    auto* cur = reinterpret_cast<UiDoodadElemW*>(vec->data);
    auto* end = cur + vec->count;
    for (; cur != end; ++cur) {
        if (cur->cap >= 0) {
            sub_14020B190(cur->ptr, ".?AUDetailDoodad@CMapObjDetailDoodadLayer@@", -6, 0u);
            cur->ptr = nullptr;
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, ".?AUCMapObjDetailDoodadLayer@@", -6, 0u);
        vec->data = nullptr;
    }
}

// 0x141675930 (141B) - ui_serialize_temp_packet
extern "C" void sub_141675930(uint8_t* self) {
    struct Pkt {
        void* vtbl;
        uint64_t a;
        uint64_t b;
        uint32_t c;
        int32_t d;
    };
    Pkt p = {&g_uiPktVtbl_1425F3A68, 0u, 0u, 0u, -1};
    sub_1405B91B0(&p, 0u);
    using SerFn = void (*)(void*, void*);
    auto** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<SerFn>(vtbl[2])(self, &p);
    p.d = 4;
    sub_140244740(&p);
    p.vtbl = &g_uiPktVtbl_1425F3A68;
    if (static_cast<int32_t>(p.b >> 32) != -1) {
        sub_1405B8F60(reinterpret_cast<EventSlot*>(&p), &p.a, &p.b, reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(&p.b) + 4));
    }
}

// 0x141778700 (141B) - ui_find_icon_entry_by_id_name
extern "C" uint8_t* sub_141778700(uint32_t id, const char* name) {
    if (name == nullptr) {
        return nullptr;
    }
    const uint64_t rawHead = g_uiIconListHead_142BB9B80;
    auto* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<UiIconEntryW*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        if (node->id == id && strcmp(node->name, name) == 0) {
            return reinterpret_cast<uint8_t*>(node);
        }
        node = reinterpret_cast<UiIconEntryW*>(node->next);
    }
    return nullptr;
}

// 0x14177f6d0 (141B) - ui_unlink_and_reset_chat_entry
extern "C" void sub_14177F6D0(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiChatEntryW*>(selfRaw);
    self->active = 0u;
    memset(self->guid, 0, 16u);
    sub_1417826C0(self->sub28);
    sub_140255FC0(self->sub28);
    uint8_t* prev = self->prev;
    if (prev != nullptr) {
        uint8_t* nxt = self->next;
        uint8_t** slot = nullptr;
        if ((reinterpret_cast<uintptr_t>(nxt) & 1u) == 0u && nxt != nullptr) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)) -
                                  *reinterpret_cast<int32_t*>(&reinterpret_cast<UiChatEntryW*>(prev)->next);
            slot = reinterpret_cast<uint8_t**>(nxt + delta);
        } else {
            slot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(nxt) & ~1ULL);
        }
        *slot = prev;
        reinterpret_cast<UiChatEntryW*>(prev)->next = self->next;
        self->prev = nullptr;
        self->next = nullptr;
    }
}

// 0x1417b0340 (141B) - ui_lua_get_quest_log_counts
extern "C" int32_t sub_1417B0340(void* L) {
    lua_pushnum_14058fbf0(L, static_cast<double>(g_uiQuestLogMax_1431B7018));
    const uint32_t count = g_uiQuestLogCount_1431B7000;
    uint32_t completed = 0u;
    for (uint32_t i = 0; i < count; ++i) {
        const uint8_t flags = g_uiQuestSlots_1431B71C0[static_cast<size_t>(i) * 12u + 8u];
        if ((flags & 1u) == 0u && (flags & 0x20u) != 0u) {
            ++completed;
        }
    }
    lua_pushnum_14058fbf0(L, static_cast<double>(completed));
    return 2;
}

// 0x1419e2c10 (141B) - ui_invoke_item_callback_if_valid
extern "C" void sub_1419E2C10(const uint64_t* guidA, const uint64_t* guidB, uint32_t itemId,
                              void (*cb)(const void*, const void*, uint32_t)) {
    if (sub_1409BC2B0() < 1u) {
        const uint64_t* cur = static_cast<const uint64_t*>(sub_141268770());
        if (cur[0] != guidA[0] || cur[1] != guidA[1]) {
            return;
        }
    }
    if (cb != nullptr && sub_1408864C0(g_uiItemDb_142CCC420, itemId) != 0u) {
        uint64_t copyA[2] = {guidA[0], guidA[1]};
        uint64_t copyB[2] = {guidB[0], guidB[1]};
        cb(copyA, copyB, itemId);
    }
}

// 0x141a845b0 (141B) - ui_child_node_scalar_dtor
extern "C" uint8_t* sub_141A845B0(uint8_t* selfRaw, uint32_t flags) {
    auto* self = reinterpret_cast<UiChildNodeW*>(selfRaw);
    self->vtbl = &g_uiChildVtbl_142830468;
    uint8_t* prev = self->prev;
    if (prev != nullptr) {
        uint8_t* nxt = self->next;
        uint8_t** slot = nullptr;
        if ((reinterpret_cast<uintptr_t>(nxt) & 1u) == 0u && nxt != nullptr) {
            const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&self->prev)) -
                                  *reinterpret_cast<int32_t*>(prev + 8);
            slot = reinterpret_cast<uint8_t**>(nxt + delta);
        } else {
            slot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(nxt) & ~1ULL);
        }
        *slot = prev;
        *reinterpret_cast<uint8_t**>(prev + 8) = self->next;
        self->prev = nullptr;
        self->next = nullptr;
    }
    sub_141A6EF30(self);
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x138u);
    }
    return selfRaw;
}

// 0x1416f3c30 (139B) - ui_get_pet_owner_guid
extern "C" uint8_t* sub_1416F3C30(uint8_t* outGuid) {
    uint64_t petGuid[2] = {0u, 0u};
    if (g_uiPetCount_1431AE288 > 0u) {
        memcpy(petGuid, g_uiPetGuid_1431AE290, 16u);
    }
    auto* pet = static_cast<UiPetObjW*>(sub_141484770(
        petGuid,
        8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp",
        0xffu));
    if (pet != nullptr) {
        memcpy(outGuid, pet->desc->ownerGuid, 16u);
    } else {
        memset(outGuid, 0, 16u);
    }
    return outGuid;
}

// 0x14176ff90 (140B) - ui_clear_chat_bubble_lists
extern "C" void sub_14176FF90() {
    uint64_t* heads[2] = {&g_uiChatBubbleA_142BB9B20, &g_uiChatBubbleB_142BB9B38};
    for (int i = 0; i < 2; ++i) {
        while ((*heads[i] & 1u) == 0u && *heads[i] != 0u) {
            void* node = reinterpret_cast<void*>(*heads[i]);
            using DtorFn = void (*)(void*, uint32_t);
            auto** vtbl = *reinterpret_cast<void***>(node);
            reinterpret_cast<DtorFn>(vtbl[0])(node, 0u);
            sub_14020B190(node, ".?AV?$TSList@VCGChatBubbleFrame@@V?$TSGetLink@VCGChatBubbleFrame@@@@$07@@", -2, 0u);
        }
    }
    g_uiChatBubbleFlag_1431B6274 = 0u;
}

// 0x141af1440 (140B) - ui_alloc_and_zero_chunk_mask
extern "C" void sub_141AF1440(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiChunkMaskW*>(selfRaw);
    const uint32_t sz = self->sz;
    const uint32_t count = self->count;
    if (sz == 0u || count == 0u) {
        return;
    }
    uint8_t* buf = static_cast<uint8_t*>(sub_141B07E90(sz, 1u));
    self->buf = buf;
    for (uint32_t i = 0; i < count; ++i) {
        memset(buf + self->entries[i].start, 0, self->entries[i].len);
    }
}

// 0x141a6e600 (140B) - ui_fill_color_layer_entries
extern "C" void sub_141A6E600(void* a, const uint8_t* srcRaw, const void* color, uint8_t* dstRaw) {
    const auto* src = reinterpret_cast<const UiColorLayerSrcW*>(srcRaw);
    auto* dst = reinterpret_cast<UiColorLayerDstW*>(dstRaw);
    const uint32_t start = dst->count;
    using CollectFn = void (*)(void*, void*, const void*, void*);
    auto** vtbl = *reinterpret_cast<void***>(src->target);
    reinterpret_cast<CollectFn>(vtbl[0x188 / 8])(src->target, a, src->bounds, &dst->count);
    const uint32_t end = dst->count;
    sub_1411B68F0(dst->arr28, end);
    sub_1411B65F0(dst->arr48, end);
    for (uint32_t i = start; i < end; ++i) {
        memcpy(dst->colors + static_cast<size_t>(i) * 16u, color, 16u);
        dst->tags[i] = 4u;
    }
}

// 0x141b65250 (150B) - ui_init_terrain_blend_layers
extern "C" void sub_141B65250(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiBlendObjW*>(selfRaw);
    uint8_t buf[0x80] = {};
    sub_141B65040(self, buf);
    uint8_t* a = reinterpret_cast<uint8_t*>(sub_141B7EB30(self->sub20));
    sub_141B61C00(self->dstA, a + 0x100);
    uint8_t* b = reinterpret_cast<uint8_t*>(sub_141B7EB30(self->sub20));
    sub_141B61C00(self->dstB, b + 0x120);
    sub_141B64AC0(self, buf);
}

// 0x141a3e350 (150B) - ui_init_color_matrix_state
extern "C" void sub_141A3E350(uint8_t* selfRaw, const void* mat, uint32_t unused, const uint32_t* vals, int32_t count) {
    (void)unused;
    auto* self = reinterpret_cast<UiColorMatW*>(selfRaw);
    memcpy(self->mat, mat, 64u);
    for (int i = 0; i < 4; ++i) {
        self->vals[i] = (i < count) ? vals[i] : 0u;
    }
    uint8_t tmp[16] = {};
    memcpy(self->out10, sub_141A3E1B0(self, tmp), 16u);
    self->flag70 = 1u;
    sub_141A3E3F0(self);
    memcpy(self->out20, self->out10, 16u);
}
