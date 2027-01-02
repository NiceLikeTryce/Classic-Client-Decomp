#include "wow/sound.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

using RegisterCVarFn = int64_t (*)(
    const char*, const char*, uint32_t, const char*, void*, uint32_t, uint8_t, int64_t, uint8_t);
using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using HeapBaseInitFn = void (*)(void*);
using HeapCreateFn = int32_t (*)(uint32_t, uint32_t, const char*, uint32_t, uint8_t);
using VoidU32Fn = void (*)(uint32_t);
using SetCallbackFn = int32_t (*)(void*, void*);
using LogFn = void (*)(uint32_t, const char*, int32_t, const char*, ...);
using VoidPtrFn = void (*)(void*);
using InitResultFn = int32_t (*)(uint8_t);
using VoidFn = void (*)();
using HandleWrapFn = void (*)(void*, void*, uint32_t);
using SubPtrFn = void (*)(void*);
using FreePoolFn = void (*)(int32_t, uint32_t);
using NodeCleanupFn = void (*)(void*, void*);

struct Se3PoolObj {
    void* vtbl;
    uint32_t elem_size;
    uint32_t pad0c;
    uint64_t alloc_count;
    uint64_t pad18;
    const char* name;
    int32_t heap_id;
    uint32_t pad2c;
    void* extra;
};
static_assert(sizeof(Se3PoolObj) == 0x38, "Se3PoolObj size mismatch");

struct Se3LinkNode {
    void* prev;
    void* next;
};
static_assert(sizeof(Se3LinkNode) == 0x10, "Se3LinkNode size mismatch");

struct Se3CallbackSlot {
    uintptr_t raw;
};

struct Se3SoundEntry {
    Se3LinkNode link_main;   // +0x00
    uint8_t payload[0x38];   // +0x10
    void* channel;           // +0x48
    uint64_t pad50;          // +0x50
    void* handle_58;         // +0x58
    Se3LinkNode link_60;     // +0x60
    Se3LinkNode link_70;     // +0x70
    uint64_t pad80;          // +0x80
    void* buf_88;            // +0x88
    uint64_t pad90[2];       // +0x90
    void* buf_a0;            // +0xA0
};
static_assert(offsetof(Se3SoundEntry, buf_a0) == 0xA0, "Se3SoundEntry::buf_a0 mismatch");

struct Se3RbNode {
    Se3RbNode* parent;
    Se3RbNode* left;
    Se3RbNode* right;
    uint64_t pad18[2];
    Se3SoundEntry* entry;
};
static_assert(offsetof(Se3RbNode, entry) == 0x28, "Se3RbNode::entry mismatch");

const auto fn_reg_cvar = reinterpret_cast<RegisterCVarFn>(0x1406CDE40ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_heap_init = reinterpret_cast<HeapBaseInitFn>(0x1411F8980ULL);
const auto fn_heap_create = reinterpret_cast<HeapCreateFn>(0x1411F7A50ULL);
const auto fn_init_sub = reinterpret_cast<VoidU32Fn>(0x141A5DD00ULL);
const auto fn_set_dev_cb = reinterpret_cast<SetCallbackFn>(0x141C75450ULL);
const auto fn_log = reinterpret_cast<LogFn>(0x14153F530ULL);
const auto fn_bus_init = reinterpret_cast<VoidPtrFn>(0x141538D90ULL);
const auto fn_post_init_a = reinterpret_cast<VoidFn>(0x1415431F0ULL);
const auto fn_add_cb_a = reinterpret_cast<VoidPtrFn>(0x1415419F0ULL);
const auto fn_add_cb_b = reinterpret_cast<VoidPtrFn>(0x141541B30ULL);
const auto fn_pre_init = reinterpret_cast<VoidPtrFn>(0x14152FCD0ULL);
const auto fn_log_reset = reinterpret_cast<VoidFn>(0x14153F4C0ULL);
const auto fn_init_sys = reinterpret_cast<InitResultFn>(0x1415289C0ULL);
const auto fn_fmod_stop = reinterpret_cast<VoidPtrFn>(0x141C73E80ULL);
const auto fn_fmod_release = reinterpret_cast<VoidPtrFn>(0x141C75270ULL);
const auto fn_init_fail = reinterpret_cast<VoidFn>(0x1415288E0ULL);
const auto fn_reg_ev_a = reinterpret_cast<HandleWrapFn>(0x1405C2640ULL);
const auto fn_reg_ev_b = reinterpret_cast<HandleWrapFn>(0x1405C2700ULL);
const auto fn_release_ch = reinterpret_cast<VoidPtrFn>(0x1408A8950ULL);
const auto fn_release_h58 = reinterpret_cast<VoidPtrFn>(0x141C7B910ULL);
const auto fn_clean_payload = reinterpret_cast<SubPtrFn>(0x140256CA0ULL);
const auto fn_pool_free = reinterpret_cast<FreePoolFn>(0x1411F7C40ULL);
const auto fn_rb_cleanup = reinterpret_cast<NodeCleanupFn>(0x1415360B0ULL);

static const char* const kSe3File =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";

static uint32_t fnv1a_path(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

static void unlink_se3_node(Se3LinkNode* node) {
    if (!node->prev) {
        return;
    }
    auto* prev = reinterpret_cast<uint8_t*>(node->prev);
    uintptr_t next_raw = reinterpret_cast<uintptr_t>(node->next);
    if ((next_raw & 1) == 0 && next_raw != 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                        *reinterpret_cast<int32_t*>(prev + 8);
        auto* slot = reinterpret_cast<void**>(next_raw + delta);
        *slot = node->prev;
    } else {
        auto* slot = reinterpret_cast<void**>(next_raw & ~static_cast<uintptr_t>(1));
        *slot = node->prev;
    }
    reinterpret_cast<Se3LinkNode*>(node->prev)->next = node->next;
    node->prev = nullptr;
    node->next = nullptr;
}

} // namespace

// 0x141528590 (841B) - SE3CreateHeapsAndBuses
void __fastcall SE3CreateHeapsAndBuses() {
    *reinterpret_cast<uint8_t*>(0x142BAD568ULL) = 1;
    *reinterpret_cast<uint32_t*>(0x143170810ULL) = 0;
    *reinterpret_cast<uint32_t*>(0x142BAD594ULL) = *reinterpret_cast<uint32_t*>(0x14317025CULL);

    auto*& var_cap = *reinterpret_cast<void**>(0x1431701B8ULL);
    if (!var_cap) {
        var_cap = reinterpret_cast<void*>(fn_reg_cvar(
            "SoundPerf_VariationCap",
            "Limit sound kit variations to cut down on memory usage and disk thrashing on 32-bit machines",
            0, "32", reinterpret_cast<void*>(0x141532C20ULL), 7, 0, 0, 0));
    }

    auto*& lpf_cvar = *reinterpret_cast<void**>(0x1431701C0ULL);
    if (!lpf_cvar) {
        lpf_cvar = reinterpret_cast<void*>(fn_reg_cvar(
            "Sound_EnablePositionalLowPassFilter",
            "Environmental effect to make sounds duller behind you or far away",
            0, "0", nullptr, 7, 0, 0, 0));
    }

    uint32_t hash = fnv1a_path(kSe3File);
    auto* def_heap = static_cast<Se3PoolObj*>(fn_alloc(0x38, 0x16, kSe3File, hash, 0x10B9, 0));
    def_heap->vtbl = reinterpret_cast<void*>(0x1425EA890ULL);
    def_heap->elem_size = 0;
    def_heap->alloc_count = 0;
    def_heap->pad18 = 0;
    def_heap->name = nullptr;
    fn_heap_init(def_heap);
    def_heap->vtbl = reinterpret_cast<void*>(0x1425EA898ULL);
    def_heap->name = "SoundKitDefObjectHeap";
    def_heap->elem_size = 0xB0;
    def_heap->extra = nullptr;
    def_heap->heap_id = fn_heap_create(0xB0, 0x400, def_heap->name, 0x16, 0);
    *reinterpret_cast<Se3PoolObj**>(0x143170228ULL) = def_heap;

    auto* kit_heap = static_cast<Se3PoolObj*>(fn_alloc(0x38, 0x16, kSe3File, hash, 0x10BA, 0));
    kit_heap->vtbl = reinterpret_cast<void*>(0x1425EA890ULL);
    kit_heap->elem_size = 0;
    kit_heap->alloc_count = 0;
    kit_heap->pad18 = 0;
    kit_heap->name = nullptr;
    fn_heap_init(kit_heap);
    kit_heap->vtbl = reinterpret_cast<void*>(0x1425EA898ULL);
    kit_heap->name = "SoundKitObjectHeap";
    kit_heap->elem_size = 0x408;
    kit_heap->extra = nullptr;
    kit_heap->heap_id = fn_heap_create(0x408, 0x100, kit_heap->name, 0x16, 0);
    *reinterpret_cast<Se3PoolObj**>(0x143170548ULL) = kit_heap;

    fn_init_sub(0);
    int32_t cb_res = fn_set_dev_cb(
        *reinterpret_cast<void**>(0x143170150ULL),
        reinterpret_cast<void*>(0x141524F50ULL));
    fn_log(0xE80, kSe3File, cb_res, " - Setting device callback");
    fn_log(0xE83, kSe3File, 0, " - Sound Bus Init");
    fn_bus_init(reinterpret_cast<void*>(0x143170230ULL));
    fn_post_init_a();

    void* pair_a[2]{ reinterpret_cast<void*>(0x1427DBB90ULL), reinterpret_cast<void*>(0x141523C30ULL) };
    fn_add_cb_a(pair_a);
    void* pair_b[2]{ reinterpret_cast<void*>(0x1425EA860ULL), reinterpret_cast<void*>(0x14153F740ULL) };
    fn_add_cb_b(pair_b);

    auto* slot = reinterpret_cast<Se3CallbackSlot*>(0x143170428ULL);
    void* obj = (slot->raw & 1) ? reinterpret_cast<void*>(slot->raw & ~uintptr_t(1)) : slot;
    if (obj) {
        using SlotCall = void (*)(void*);
        auto* vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<SlotCall>(vtbl[1])(obj);
    }
}

// 0x1415282D0 (620B) - SE3InitWithFallback
int32_t __fastcall SE3InitWithFallback(uint8_t mode, Se3CallbackSlot* on_init_cb) {
    fn_pre_init(reinterpret_cast<void*>(0x143170230ULL));
    fn_log_reset();
    fn_log(0x88B, kSe3File, 0, " - SE3 Init...");

    void* target = (on_init_cb->raw & 1)
        ? reinterpret_cast<void*>(on_init_cb->raw & ~uintptr_t(1))
        : on_init_cb;
    if (target) {
        using InvokeCb = void (*)(void*, void*);
        auto* vtbl = *reinterpret_cast<void***>(target);
        reinterpret_cast<InvokeCb>(vtbl[1])(target, reinterpret_cast<void*>(0x143170230ULL));
    }

    int32_t err = fn_init_sys(mode);
    if (err == 0) {
        fn_log(0x896, kSe3File, 0, " - SE3 Init Success.");
    } else {
        fn_log(0x89A, kSe3File, 0, " - SE3 Init Failed.");
        auto* fb_slot = reinterpret_cast<Se3CallbackSlot*>(0x1431702E8ULL);
        void* fb_obj = (fb_slot->raw & 1)
            ? reinterpret_cast<void*>(fb_slot->raw & ~uintptr_t(1))
            : fb_slot;
        if (fb_obj) {
            using InvokeCb = void (*)(void*, void*);
            auto* vtbl = *reinterpret_cast<void***>(fb_obj);
            reinterpret_cast<InvokeCb>(vtbl[1])(fb_obj, reinterpret_cast<void*>(0x143170230ULL));
        }
        auto*& sys = *reinterpret_cast<void**>(0x143170150ULL);
        if (sys) {
            fn_fmod_stop(sys);
            fn_fmod_release(sys);
            sys = nullptr;
        }
        *reinterpret_cast<uint32_t*>(0x142BAD560ULL) = 0x1C;
        err = fn_init_sys(mode);
        if (err != 0) {
            if (sys) {
                fn_fmod_stop(sys);
                fn_fmod_release(sys);
                sys = nullptr;
            }
            *reinterpret_cast<uint32_t*>(0x142BAD560ULL) = 0x1C;
            fn_init_fail();
        }
    }

    void* ev_a[1]{ reinterpret_cast<void*>(0x1427DBB30ULL) };
    fn_reg_ev_a(ev_a, reinterpret_cast<void*>(0x1415282D0ULL), 0);
    if (reinterpret_cast<uintptr_t>(ev_a[0]) & 1) {
        void* p = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ev_a[0]) & ~uintptr_t(1));
        if (p) {
            fn_free(p, nullptr, -6, 0);
        }
    }

    void* ev_b[1]{ reinterpret_cast<void*>(0x1427DBB60ULL) };
    fn_reg_ev_b(ev_b, reinterpret_cast<void*>(0x1415282D0ULL), 0);
    if (reinterpret_cast<uintptr_t>(ev_b[0]) & 1) {
        void* p = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(ev_b[0]) & ~uintptr_t(1));
        if (p) {
            fn_free(p, nullptr, -6, 0);
        }
    }

    if ((on_init_cb->raw & 1) != 0) {
        void* p = reinterpret_cast<void*>(on_init_cb->raw & ~uintptr_t(1));
        if (p) {
            fn_free(p, nullptr, -6, 0);
            on_init_cb->raw = 1;
        }
    }
    return err;
}

// 0x141525750 (837B) - SE3ShutdownSoundEntries
void __fastcall SE3ShutdownSoundEntries() {
    auto* head = reinterpret_cast<Se3RbNode*>(0x142BAD7B0ULL);
    auto* node = *reinterpret_cast<Se3RbNode**>(0x142BAD7B8ULL);
    while (node != head) {
        Se3SoundEntry* entry = node->entry;
        if (entry) {
            unlink_se3_node(&entry->link_60);
            unlink_se3_node(&entry->link_70);
            if (entry->channel) {
                fn_release_ch(entry->channel);
                auto*& active = *reinterpret_cast<void**>(0x143170158ULL);
                if (active == entry->channel) {
                    active = nullptr;
                }
                entry->channel = nullptr;
            }
            auto* pool = *reinterpret_cast<Se3PoolObj**>(0x143170228ULL);
            if (pool) {
                if (entry->buf_a0) {
                    fn_free(entry->buf_a0, kSe3File, 0x5A2, 0);
                    entry->buf_a0 = nullptr;
                }
                if (entry->handle_58) {
                    fn_release_h58(entry->handle_58);
                    entry->handle_58 = nullptr;
                    entry->channel = nullptr;
                }
                if (entry->buf_88) {
                    fn_free(entry->buf_88, reinterpret_cast<const char*>(0x142BE5A80ULL), -2, 0);
                }
                unlink_se3_node(&entry->link_70);
                unlink_se3_node(&entry->link_60);
                fn_clean_payload(entry->payload);
                unlink_se3_node(&entry->link_main);
                _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&pool->alloc_count), -1);
                uint32_t handle = *reinterpret_cast<uint32_t*>(
                    reinterpret_cast<uint8_t*>(entry) + pool->elem_size - 4);
                fn_pool_free(pool->heap_id, handle);
            }
        }
        if (node->right) {
            node = node->right;
            while (node->left) {
                node = node->left;
            }
        } else {
            Se3RbNode* p = node->parent;
            while (node == p->right) {
                node = p;
                p = p->parent;
            }
            if (node->right != p) {
                node = p;
            }
        }
    }

    Se3RbNode* root = head->parent;
    while (root) {
        fn_rb_cleanup(head, root->left);
        Se3RbNode* next = root->right;
        fn_free(root, reinterpret_cast<const char*>(0x142C2D890ULL), -6, 0);
        root = next;
    }
    head->parent = nullptr;
    head->left = head;
    head->right = head;
    *reinterpret_cast<void**>(0x142BAD7D0ULL) = nullptr;

    auto* pool = *reinterpret_cast<Se3PoolObj**>(0x143170228ULL);
    if (pool) {
        using DeleteFn = void (*)(void*, int32_t);
        auto* vtbl = *reinterpret_cast<void***>(pool);
        reinterpret_cast<DeleteFn>(vtbl[0])(pool, 1);
    }
}

} // namespace wow
