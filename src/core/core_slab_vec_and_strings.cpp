#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreVec16 {
    u64 lo;
    u64 hi;
};

struct CoreGrowVec {
    u8 pad0[8];
    u32 capacity;
    u32 size;
    u32 growBy;
    u32 pad14;
    CoreVec16* data;
};

struct CoreU32HashNode {
    CoreU32HashNode* next;
    u32 key;
    u32 padC;
    u8 payload[0x240];
    u8 flags;
};

struct CoreU32HashMap {
    u64 bucketCount;
    CoreU32HashNode** buckets;
};

struct CoreU32HashOwner {
    u8 pad0[8];
    CoreU32HashMap map;
};

struct CoreUnitSubA {
    u8 pad0[0xc0];
    i64 hp;
    u8 padC8[0x9c];
    u32 flagsA;
    u32 flagsB;
};

struct CoreUnitSubB {
    u8 pad0[0xd8];
    u64 auraPtr;
};

struct CoreUnitObj {
    u8 pad0[0x20];
    u8 type;
    u8 pad21[0x167];
    CoreUnitSubA* subA;
    u8 pad190[8];
    CoreUnitSubB* subB;
    u8 pad1A0[0x11afc];
    u8 extFlag;
};

struct CoreTargetFilter {
    u8 pad0[0xb5];
    u8 enabled;
};

struct CoreBucketLink {
    CoreBucketLink* next;
    u64 prevTagged;
};

struct CoreBucketDesc {
    void* ptr;
    i32 linkOffset;
    u32 padC;
    u64 pad10;
};

struct CoreBucketMgr {
    CoreBucketDesc* buckets;
    u8 pad8[0x18];
    u8 lockStorage[0x20];
};

struct CoreBucketIter {
    CoreBucketMgr* mgr;
    u8* current;
    u8* next;
    u8 pad18[8];
    i32 bucketIdx;
};

struct CoreRecItem {
    u8 header[0x28];
    u8 extra[0x28];
};

struct CoreRecVec {
    CoreRecItem* data;
    u64 size;
    u64 capFlags;
};

struct CoreRecQueue {
    u8 pad0[0x28];
    u8 lock[8];
    CoreRecVec vec;
};

struct CorePackedId {
    u64 low;
    u64 high;
};

struct CorePoolBlock {
    u64 capacity;
    u64 used;
    CorePoolBlock* prev;
};

struct CoreArena {
    CorePoolBlock* head;
    u64 defaultBlockSize;
    u64 pad10;
    void* tagObj;
    void* tagCopy;
};

struct CoreSortedArr {
    u32 count;
    u32 pad4;
    u64 items[1];
};

struct CoreSortedVec {
    CoreSortedArr* header;
};

struct CoreDualNode {
    CoreBucketLink linkA;
    CoreBucketLink linkB;
    void* owner;
    u8 pad28[0x10];
};

struct CoreViewportRect {
    i32 left;
    i32 top;
    i32 right;
    i32 bottom;
};

struct CorePoolEntry {
    u8 pad0[8];
    u32 offset;
    u32 padC;
    volatile i64 activeCount;
    u8 pad18[0x10];
    u32 poolId;
};

struct CorePoolOwner {
    u8 pad0[0x20];
    u8* block;
};

struct CoreBufPair {
    u8** ptr;
    u32* size;
    u32* kind;
};

struct CoreInputState {
    u32 pad0;
    u32 flags;
};

struct CoreTokenRow {
    u8 value;
    u8 pad1[7];
    const char* name;
};

struct CoreCrashCtx {
    u8 pad0[0x10];
    u32 code;
    u8 pad14[0x14];
    u32 extraKind;
    u32 pad2C;
    void* argA;
    void* argB;
    u64 argC;
};

struct CorePoolTag {
    void** vtable;
    u32 flags;
};

struct CoreKeyCheck {
    u8 pad0[0x5c];
    u32 active;
};

struct CoreSsoHolder {
    void* ptr;
    u64 len;
    u64 capFlags;
    u8 pad18[0x10];
};

struct CoreErrCtx {
    u8 pad0[0x18];
    u8* flag;
};

} // namespace

extern "C" {

extern u8 g_core_filter_a[];
extern u8 g_core_filter_b[];
extern u8 g_core_filter_cat[];
extern u8 g_core_filter_evt[];
extern u8 g_core_tag_mem[];
extern u8 g_core_tag_err[];
extern u8 g_core_input_on;
extern u8 g_core_input_mode;
extern u8 g_core_input_active;
extern u8 g_core_input_prev;
extern u64 g_core_input_bits;
extern float g_core_input_timer;
extern CoreKeyCheck* g_core_key_a;
extern CoreKeyCheck* g_core_key_b;
extern u8 g_core_input_state[];
extern void* g_core_input_ctrl;
extern u32 g_core_wide_mode;
extern void (*g_core_crash_cb)();
extern void* g_core_crash_log;
extern u8 g_core_crash_flag;
extern u32 g_core_crash_code;
extern u32 g_core_unit_type_flags[];
extern CorePoolEntry* g_core_pool_300;
extern CorePoolEntry* g_core_pool_4000;
extern CorePoolEntry* g_core_pool_40040;
extern u8 g_core_match_val;
extern float g_core_vp_scale_x;
extern float g_core_vp_scale_y;

void core_vec_grow_a(CoreGrowVec* v, u32 newCap);
void core_vec_grow_b(CoreGrowVec* v, u32 newCap);
i32 core_str_icmp(const char* a, const char* b, i32 maxLen);
void core_str_to_id(CoreSsoHolder* out, const char* src);
u32 core_id_to_idx(CoreSsoHolder* s);
void core_notify_event(u32 idx);
void core_free_tagged(void* p, i32 tag, u64 z, const void* meta);
i32 core_get_mode();
void* core_get_mgr(const char* name);
void core_mgr_send(void* mgr, const char* evt, u8 a, u32 b, u8 c);
CoreU32HashNode* core_u32map_insert(CoreU32HashMap* map, const u32* key);
void core_dump_init();
void core_dump_reset();
void core_dump_prepare();
i32 core_dump_dir(char* buf, u32 size);
void core_path_join(char* dst, u32 size, const char* dir, const char* name);
u32 core_get_build();
const char* core_get_build_name(u32 build);
void core_write_minidump(const char* dir, u8 isSpecial, const char* tag, u64 bname, u64 z, const char** paths, u64 z2);
void core_dump_finish();
u8 core_input_allowed(u32 zero);
void core_input_apply(u8 enable);
void core_input_refresh(void* state);
void core_utf8_to_utf16(u16* dst, u32 dstCap, const char* src, u32 maxSrc, u64 a, u64 b);
void core_write_reg(void* a, void* b, u32 flags, u32 isWide, const void* data, u32 size);
i64 core_str_to_i64(const char* s, char** end, i32 base);
void* core_alloc_dbg(u32 size, u32 flags, const char* file, u32 line);
void* core_input_ctrl_ctor(void* mem);
void core_log_write(void* log, const char* fmt, ...);
void core_log_flush(void* log);
void core_get_exe_path(char* dst, u32 size);
void core_get_dir(const char* path, char* dst, u32 size);
void core_fmt_msg(char* dst, u32 size, const char* fmt, const char* arg);
void core_msgbox(const char* text, u32 flags);
u8 core_unit_aura_has(CoreUnitSubB* subB, u32 flag);
i32 core_unit_check_a(CoreUnitObj* unit);
i32 core_unit_check_b(CoreUnitObj* unit);
u8 core_unit_check_c(CoreUnitObj* unit);
i32 core_cfg_read_str(const char* section, const char* key, u32 z, char* buf, u32 bufSize);
void core_cfg_write_str(const char* section, const char* key, u32 z, const char* val);
i32 core_get_msaa_mode();
char* core_str_end(char* s);
void core_str_append_fmt(char* dst, u64 rem, const char* fmt, i32 val);
void core_msaa_apply(const char* mode);
void core_lock_acquire(void* lock);
void core_lock_release(void* lock);
void core_rec_vec_grow(CoreRecVec* v, u64 newCap);
void core_rec_extra_copy(u8* dst, const u8* src);
i32 core_parse_id_tail(const char* cur, const char* end, u64* outLow);
i32 core_utf8_decode(const char* p, i32* outLen);
void core_pool_free_id(u32 poolId, u32 index);
char* core_fmt_hex64(char* dst, u64 val);
char* core_fmt_id_low(const CorePackedId* id, char* dst, char* end);
void core_crash_build_ctx(CoreCrashCtx* ctx, u32 zero, u32 depth);
void core_crash_report(u32 code, void* argB, i32 argC, void* argA, u32 extra, u8 flag, CoreCrashCtx* ctx);
void* core_alloc_raw(u64 size);
void* core_alloc_zero(u64 count);
void core_sorted_insert(CoreSortedVec* vec, u64** outBegin, u64* end, u32 one);
void* core_get_res_module(u32 zero);
void* core_find_res(void* mod, u32 id);
i32 core_load_res(void* mod, void* res, u16* buf, u32 maxBytes);
void core_utf16_to_utf8(char* dst, i32 maxLen, const u16* src, u32 srcCap, i32* outLen, u64 z);
void core_free_res(void* mod, void* res);
void core_get_cursor_pos(i32* outX, i32* outY);
void core_get_viewport(CoreViewportRect* out);
void core_obj_detach(void* parent, void* child);
void core_link_reset(void* link, u32 a, u32 b);
i32 core_input_eval_a(CoreInputState* st, u32 mask, u32 arg, u32 zero);
void core_input_eval_b(CoreInputState* st, u32 arg, u32 a, u32 b);
i32 core_input_eval_c(CoreInputState* st, u32 mask, u32 arg);
void* core_get_camera();
u8 core_cam_active(void* cam);
void core_cam_refresh(void* cam);
i32 core_str_eq_ci(const char* a, const char* b);

static inline bool core_ptr_valid(u64 p) {
    return (p & 1ull) == 0 && p != 0;
}

static inline void core_unlink_link(CoreBucketLink* link) {
    if (link->next == nullptr) {
        return;
    }
    u64 prev = link->prevTagged;
    CoreBucketLink** slot = nullptr;
    if (core_ptr_valid(prev)) {
        i32 off = static_cast<i32>(
            reinterpret_cast<u64>(link) -
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(link->next) + 8));
        slot = reinterpret_cast<CoreBucketLink**>(prev + static_cast<i64>(off));
    } else {
        slot = reinterpret_cast<CoreBucketLink**>(prev & ~1ull);
    }
    *slot = link->next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

static void core_vec_append_16_impl(CoreGrowVec* v, u32 dwordCount, const CoreVec16* src, bool useAltGrow) {
    u32 addCount = (dwordCount << 2) >> 4;
    u32 newSize = v->size + addCount;
    if (newSize > v->capacity) {
        u32 grow = v->growBy;
        if (grow == 0) {
            if (newSize < 0x10u) {
                u32 rounded = newSize;
                u32 tmp = newSize - 1;
                while ((tmp & rounded) != 0) {
                    rounded = tmp;
                    tmp &= tmp - 1;
                }
                grow = (rounded < 1u) ? 1u : rounded;
            } else {
                grow = 0x10u;
                v->growBy = grow;
            }
        }
        u32 rem = newSize % grow;
        if (rem != 0) {
            newSize += grow - rem;
        }
        if (useAltGrow) {
            core_vec_grow_b(v, newSize);
        } else {
            core_vec_grow_a(v, newSize);
        }
    }
    CoreVec16* dst = v->data + v->size;
    for (u32 i = 0; i < addCount; ++i) {
        dst[i] = src[i];
    }
    v->size += addCount;
}

// 0x1411EAAD0 (real 0x1411EB6D0, 207B)
void core_vec_append_16_a(CoreGrowVec* v, u32 dwordCount, const CoreVec16* src) {
    core_vec_append_16_impl(v, dwordCount, src, false);
}

// 0x1411EE150 (real 0x1411EED50, 207B)
void core_vec_append_16_b(CoreGrowVec* v, u32 dwordCount, const CoreVec16* src) {
    core_vec_append_16_impl(v, dwordCount, src, true);
}

// 0x140224190 (real 0x140224D90, 206B)
u8 core_filter_notify_event(void* a, void* b, const char* name) {
    (void)a;
    (void)b;
    if (name == nullptr) {
        return 0;
    }
    if (core_str_icmp(name, reinterpret_cast<const char*>(g_core_filter_a), 0x7fffffff) == 0 ||
        core_str_icmp(name, reinterpret_cast<const char*>(g_core_filter_b), 0x7fffffff) == 0) {
        return 0;
    }
    CoreSsoHolder id;
    core_str_to_id(&id, name);
    core_notify_event(core_id_to_idx(&id));
    if (static_cast<i64>(id.capFlags) >= 0) {
        core_free_tagged(id.ptr, -6, 0, g_core_tag_mem);
    }
    if (core_get_mode() == 5) {
        void* mgr = core_get_mgr(reinterpret_cast<const char*>(g_core_filter_cat));
        if (mgr != nullptr) {
            core_mgr_send(mgr, reinterpret_cast<const char*>(g_core_filter_evt), 1, 0, 0);
        }
    }
    return 1;
}

// 0x1402C4F70 (real 0x1402C5B70, 206B)
u8* core_u32map_find_or_add(CoreU32HashOwner* owner, const u32* key, u8 create) {
    CoreU32HashNode* found = nullptr;
    if (owner->map.buckets != nullptr) {
        u32 k = *key;
        u64 h = static_cast<u64>(k) * 0xff51afd7ed558ccduLL;
        h ^= h >> 33;
        h *= 0xc4ceb9fe1a85ec53uLL;
        h ^= h >> 33;
        u64 idx = h & (owner->map.bucketCount - 1);
        CoreU32HashNode** slot = &owner->map.buckets[idx];
        CoreU32HashNode* cur = *slot;
        while (cur != nullptr && cur->key != k) {
            slot = &cur->next;
            cur = cur->next;
        }
        found = *slot;
        if (found != nullptr && (found->flags & 1u) != 0) {
            return reinterpret_cast<u8*>(found) + 0x10;
        }
    }
    if (create == 0) {
        return nullptr;
    }
    if (found != nullptr) {
        return reinterpret_cast<u8*>(found) + 0x10;
    }
    CoreU32HashNode* inserted = core_u32map_insert(&owner->map, key);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(inserted) + 0x208) = *key;
    return reinterpret_cast<u8*>(inserted);
}

// 0x140221D40 (real 0x140222940, 205B)
u32 core_crash_write_minidump(i32 errCode) {
    core_dump_init();
    u8 isSpecial = 0;
    if (errCode < 0) {
        u32 fac = (static_cast<u32>(errCode) >> 16) & 0x7fffu;
        if (fac - 0x511u <= 1u) {
            isSpecial = 1;
        }
    }
    core_dump_reset();
    core_dump_prepare();
    char dir[0x104];
    char outPath[0x104];
    if (core_dump_dir(dir, sizeof(dir)) != 0) {
        core_path_join(outPath, sizeof(outPath), dir, "minidumps");
        const char* paths[1] = { outPath };
        const char* buildName = core_get_build_name(core_get_build());
        core_write_minidump(dir, isSpecial, "dump", reinterpret_cast<u64>(buildName), 0, paths, 0);
    }
    core_dump_finish();
    return static_cast<u32>(isSpecial ^ 1u);
}

// 0x140274520 (real 0x140275120, 205B)
void core_input_update_lock(u8 wantActive, u8 wantMode) {
    u8 allowed = core_input_allowed(0);
    u8 active = ((g_core_input_bits & 3ull) == 0) ? wantActive : 0;
    active &= g_core_input_on;
    active &= allowed;
    if (active == g_core_input_active && wantMode == g_core_input_prev) {
        return;
    }
    g_core_input_active = active;
    if (active != 0 && wantMode != 0) {
        g_core_input_mode = 1;
        g_core_input_timer = 0.0f;
    } else {
        g_core_input_mode = 0;
        g_core_input_timer = 0.0f;
        if (active == 0) {
            goto unlock;
        }
        goto lock_it;
    }
    if ((g_core_input_bits & (1ull << 25)) != 0 &&
        g_core_key_a != nullptr && g_core_key_a->active != 0 &&
        g_core_key_b != nullptr && g_core_key_b->active != 0) {
    lock_it:
        core_input_apply(1);
    } else {
    unlock:
        core_input_apply(0);
    }
    core_input_refresh(g_core_input_state);
}

// 0x140210490 (real 0x140211090, 202B)
void core_reg_write_cstr(void* a, void* b, u32 flags, const char* text) {
    if (g_core_wide_mode == 0) {
        u32 len = static_cast<u32>(std::strlen(text)) + 1;
        core_write_reg(a, b, flags, 1, text, len);
        return;
    }
    u16 wbuf[0x104];
    core_utf8_to_utf16(wbuf, 0x104, text, 0x7fffffff, 0, 0);
    u32 wlen = 0;
    while (wbuf[wlen] != 0) {
        ++wlen;
    }
    core_write_reg(a, b, flags, 1, wbuf, wlen * 2 + 2);
}

// 0x1402717D0 (real 0x1402723D0, 202B)
u8 core_input_ctrl_toggle(void* a, void* b, const char* valStr) {
    (void)a;
    (void)b;
    i32 enabled = 0;
    if (valStr != nullptr) {
        i32 base = 10;
        if (valStr[0] == '0' && ((valStr[1] - 'X') & 0xdf) == 0) {
            base = 16;
        }
        enabled = static_cast<i32>(core_str_to_i64(valStr, nullptr, base));
    }
    if (g_core_input_ctrl == nullptr) {
        if (enabled != 0) {
            void* mem = core_alloc_dbg(0x10, 3, "InputControl.h", 0xc24);
            g_core_input_ctrl = core_input_ctrl_ctor(mem);
        }
    } else if (enabled == 0) {
        auto* vtbl = *reinterpret_cast<void (***)(void*, u32)>(g_core_input_ctrl);
        vtbl[0](g_core_input_ctrl, 1);
        g_core_input_ctrl = nullptr;
    }
    return 1;
}

// 0x14020A8D0 (real 0x14020B4D0, 201B)
void core_crash_report_flush() {
    if (g_core_crash_cb != nullptr) {
        g_core_crash_cb();
    }
    if (g_core_crash_log != nullptr) {
        core_log_write(g_core_crash_log, "crash report complete");
        core_log_flush(g_core_crash_log);
    } else {
        char exePath[0x104];
        char dir[0x104];
        char full[0x104];
        char msg[0x104];
        core_get_exe_path(exePath, sizeof(exePath));
        core_get_dir(exePath, dir, sizeof(dir));
        core_path_join(full, sizeof(full), dir, "Errors");
        core_fmt_msg(msg, sizeof(msg), "Error log: %s", full);
        core_msgbox(msg, 0);
    }
    g_core_crash_flag = 1;
    g_core_crash_code = 1;
}

// 0x14026C0A0 (real 0x14026CCA0, 201B)
i32 core_unit_is_valid_target(const CoreTargetFilter* filter, CoreUnitObj* unit) {
    if (filter->enabled == 0 || unit == nullptr) {
        return 0;
    }
    if (unit->subA->hp <= 0) {
        return 0;
    }
    if (unit->subB->auraPtr != 0 && core_unit_aura_has(unit->subB, 0x80) == 0) {
        return 0;
    }
    if (((g_core_unit_type_flags[unit->type] >> 5) & 1u) != 0 && (unit->extFlag & 1u) != 0) {
        return 0;
    }
    if (core_unit_check_a(unit) != 0) {
        return 0;
    }
    if ((unit->subA->flagsA & 0x40000u) != 0) {
        return 0;
    }
    if (((unit->subA->flagsB >> 15) & 1u) != 0) {
        return 0;
    }
    if (core_unit_check_b(unit) != 0) {
        return 0;
    }
    if (core_unit_check_c(unit) != 0) {
        return 0;
    }
    return 1;
}

// 0x14022CF20 (real 0x14022DB20, 200B)
void core_msaa_init_mode() {
    char buf[0x104];
    if (core_cfg_read_str("Quality", "Mode", 0, buf, sizeof(buf)) == 0 || buf[0] == '\0') {
        const char* fallback = "MSAAAlphaTest";
        core_cfg_write_str("Quality", "Mode", 0, fallback);
        std::strncpy(buf, fallback, sizeof(buf) - 1);
        buf[sizeof(buf) - 1] = '\0';
    }
    i32 mode = core_get_msaa_mode();
    char* end = core_str_end(buf);
    u64 rem = sizeof(buf) - static_cast<u64>(end - buf);
    core_str_append_fmt(end, rem, "Quality", mode);
    core_msaa_apply(buf);
}

// 0x1411D5200 (real 0x1411D5E00, 198B)
void core_bucket_iter_next(CoreBucketIter* it) {
    u8* next = it->next;
    it->current = next;
    if (next == nullptr) {
        i32 startIdx = it->bucketIdx;
        i32 idx = startIdx;
        do {
            u8* lock = reinterpret_cast<u8*>(&it->mgr->buckets[idx]) + 0x28;
            core_lock_release(lock);
            it->bucketIdx = 0;
            core_lock_acquire(it->mgr->lockStorage);
            idx = it->bucketIdx;
            u64 head = reinterpret_cast<u64>(it->mgr->buckets[idx].ptr);
            if (core_ptr_valid(head)) {
                next = reinterpret_cast<u8*>(head);
                it->current = next;
                goto advance_next;
            }
            it->current = nullptr;
            next = nullptr;
        } while (idx != startIdx);
        return;
    }
advance_next:
    i32 off = it->mgr->buckets[it->bucketIdx].linkOffset;
    u64 cand = *reinterpret_cast<u64*>(next + off + 8);
    it->next = core_ptr_valid(cand) ? reinterpret_cast<u8*>(cand) : nullptr;
}

// 0x1402A6F00 (real 0x1402A7B00, 196B)
void core_rec_queue_push(CoreRecQueue* q, const CoreRecItem* item) {
    core_lock_acquire(q->lock);
    u64 cap = q->vec.capFlags & 0x7fffffffffffffffuLL;
    if (q->vec.size == cap) {
        core_rec_vec_grow(&q->vec, cap + 1);
    }
    CoreRecItem* dst = q->vec.data + q->vec.size;
    if (dst != nullptr) {
        std::memcpy(dst->header, item->header, sizeof(item->header));
        core_rec_extra_copy(dst->extra, item->extra);
    }
    q->vec.size++;
    core_lock_release(q->lock);
    u64 target = *reinterpret_cast<u64*>(q);
    void* obj = ((target & 1ull) != 0) ? reinterpret_cast<void*>(target & ~1ull) : q;
    auto* vtbl = *reinterpret_cast<void (***)(void*)>(obj);
    vtbl[1](obj);
}

// 0x1402AE320 (real 0x1402AEF20, 195B)
i32 core_parse_packed_id(CorePackedId* out, i32 tag, const char* begin, u32 len) {
    const char* end = begin + len;
    out->low = 0;
    out->high = 0;
    if (static_cast<u64>(static_cast<i64>(tag)) <= 0x3fuLL) {
        out->high = static_cast<u64>(static_cast<i64>(tag)) << 58;
    }
    const char* p = begin;
    u64 val = 0;
    i32 rem = 16;
    while (rem > 0) {
        --rem;
        if (p >= end) {
            break;
        }
        char ch = *p;
        if (ch < '0' || ch > '9') {
            break;
        }
        ++p;
        val = val * 10 + static_cast<u64>(ch - '0');
    }
    if (val > 0x3ffffffffffffffuLL) {
        return 0;
    }
    out->high = (out->high & ~0x3ffffffffffffffuLL) | val;
    u64 low = val;
    i32 tailEnd = core_parse_id_tail(p + 1, end, &low);
    out->low = low;
    return static_cast<i32>(tailEnd - static_cast<i32>(reinterpret_cast<uintptr_t>(begin)));
}

// 0x140244630 (real 0x140245230, 194B)
const char* core_utf8_read_token(const char* src, char* dst, i32 dstCap) {
    i32 rem = dstCap - 1;
    i32 step = 0;
    i32 ch = core_utf8_decode(src, &step);
    while (ch != -1 && ch != ' ') {
        if (rem > 0) {
            for (i32 i = 0; i < step; ++i) {
                *dst++ = src[i];
            }
            rem -= step;
        }
        src += step;
        ch = core_utf8_decode(src, &step);
    }
    *dst = '\0';
    ch = core_utf8_decode(src, &step);
    while (ch != -1 && ch == ' ') {
        src += step;
        ch = core_utf8_decode(src, &step);
    }
    return src;
}

// 0x140254260 (real 0x140254E60, 193B)
void core_pool_owner_release(CorePoolOwner* owner, u8** ptrSlot, u32* sizeSlot, u32* kindSlot) {
    if (owner->block != nullptr) {
        CorePoolEntry* entry = nullptr;
        u32 kind = *kindSlot;
        if (kind == 0x300u) {
            entry = g_core_pool_300;
        } else if (kind == 0x4000u) {
            entry = g_core_pool_4000;
        } else if (kind == 0x40040u) {
            entry = g_core_pool_40040;
        } else {
            goto clear_out;
        }
        _InterlockedExchangeAdd64(&entry->activeCount, -1);
        u32 idx = *reinterpret_cast<u32*>(owner->block + entry->offset - 4);
        core_pool_free_id(entry->poolId, idx);
        owner->block = nullptr;
    } else if (*ptrSlot != nullptr) {
        core_free_tagged(*ptrSlot, -7, 0, g_core_tag_mem);
    }
clear_out:
    *ptrSlot = nullptr;
    *sizeSlot = 0;
    *kindSlot = 0;
}

// 0x1402AFC60 (real 0x1402B0860, 193B)
i32 core_fmt_packed_id_pair(const CorePackedId* id, u64 unused, char* dst, u32 dstSize) {
    (void)unused;
    u64 cap = dstSize;
    char* end = dst + cap;
    char* cur = nullptr;
    if (cap >= 0x20u) {
        cur = core_fmt_hex64(dst, id->high & 0x3ffffffffffffffuLL);
    } else {
        char tmp[0x20];
        char* tmpEnd = core_fmt_hex64(tmp, id->high & 0x3ffffffffffffffuLL);
        u64 len = static_cast<u64>(tmpEnd - tmp);
        if (len > cap) {
            len = cap;
        }
        if (len > 0) {
            std::memcpy(dst, tmp, len);
        }
        cur = dst + len;
    }
    *cur = '-';
    char* fin = core_fmt_id_low(id, cur + 1, end);
    *fin = '\0';
    return static_cast<i32>(fin - dst);
}

// 0x140204590 (real 0x140205190, 187B)
void core_crash_report_ex(u32 code, void* argB, i32 argC, void* argA, u8 flag, i32 extra, u32 depth) {
    CoreCrashCtx ctx;
    core_crash_build_ctx(&ctx, 0, depth + 1);
    if (argA != nullptr && argB != nullptr && ctx.code == 0xc0000420u) {
        ctx.extraKind = 3;
        ctx.argA = argA;
        ctx.argB = argB;
        ctx.argC = static_cast<u64>(argC);
    } else {
        ctx.extraKind = 0;
    }
    core_crash_report(code, argB, argC, argA, static_cast<u32>(extra), flag, &ctx);
}

// 0x14028F8B0 (real 0x1402904B0, 187B)
void* core_arena_alloc(CoreArena* arena, u64 size) {
    if (size == 0) {
        return nullptr;
    }
    u64 aligned = (size + 7ull) & ~7ull;
    CorePoolBlock* block = arena->head;
    if (block == nullptr || block->used + aligned > block->capacity) {
        u64 cap = (arena->defaultBlockSize > aligned) ? arena->defaultBlockSize : aligned;
        if (arena->tagObj == nullptr) {
            void* tag = core_alloc_zero(1);
            arena->tagObj = tag;
            arena->tagCopy = tag;
        }
        if (cap + sizeof(CorePoolBlock) == 0) {
            return nullptr;
        }
        block = static_cast<CorePoolBlock*>(core_alloc_raw(cap + sizeof(CorePoolBlock)));
        if (block == nullptr) {
            return nullptr;
        }
        block->prev = arena->head;
        block->capacity = cap;
        block->used = 0;
        arena->head = block;
    }
    u64 off = block->used;
    block->used = off + aligned;
    return reinterpret_cast<u8*>(block + 1) + off;
}

// 0x1402A4230 (real 0x1402A4E30, 185B)
void core_sorted_vec_insert(void* unused, CoreSortedVec* vec, u64 value) {
    (void)unused;
    CoreSortedArr* hdr = vec->header;
    u64* begin = hdr->items;
    u64* end = begin + hdr->count;
    u64* lo = begin;
    u64* hi = end;
    while (lo != hi) {
        u64* mid = lo + ((hi - lo) / 2);
        if (*mid < value) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    if (lo != end && *lo == value) {
        return;
    }
    u32 newCount = hdr->count + 1;
    hdr->count = 0;
    vec->header->count = newCount;
    u64* outRange[2] = { nullptr, nullptr };
    core_sorted_insert(vec, outRange, end, 1);
    if (outRange[0] != outRange[1]) {
        *outRange[0] = value;
    } else if (outRange[1] != nullptr) {
        *outRange[1] = value;
    }
}

// 0x1411E7820 (real 0x1411E8420, 185B)
i32 core_load_string_res_utf8(u32 id, char* dst, i32 dstCap) {
    dst[0] = '\0';
    void* mod = core_get_res_module(0);
    void* res = core_find_res(mod, id);
    if (res == nullptr) {
        return 0;
    }
    u16 wbuf[0x200];
    i32 bytes = core_load_res(mod, res, wbuf, 0x3fe);
    wbuf[static_cast<u32>(bytes) >> 1] = 0;
    i32 written = 0;
    core_utf16_to_utf8(dst, dstCap - 1, wbuf, 0x200, &written, 0);
    dst[written] = '\0';
    core_free_res(mod, res);
    return 1;
}

// 0x1411D4990 (real 0x1411D5590, 184B)
CoreDualNode* core_dual_node_dtor(CoreDualNode* node, u32 flags) {
    core_unlink_link(&node->linkB);
    core_unlink_link(&node->linkA);
    if ((flags & 1u) != 0) {
        core_free_tagged(node, 0, 0, nullptr);
    }
    return node;
}

// 0x140228CA0 (real 0x1402298A0, 182B)
void core_get_cursor_norm(float* outX, float* outY) {
    i32 cx = 0;
    i32 cy = 0;
    core_get_cursor_pos(&cx, &cy);
    CoreViewportRect vp = {};
    core_get_viewport(&vp);
    float w = static_cast<float>(vp.right - vp.left);
    float h = static_cast<float>(vp.bottom - vp.top);
    if (w < 1.0f) {
        w = 1.0f;
    }
    float ny = 1.0f - (static_cast<float>(cy) / w);
    if (outX != nullptr) {
        float hh = (h < 1.0f) ? 1.0f : h;
        *outX = (static_cast<float>(cx) / hh) * g_core_vp_scale_x;
    }
    if (outY != nullptr) {
        *outY = ny * g_core_vp_scale_y;
    }
}

// 0x14026A740 (real 0x14026B340, 182B)
void core_dual_node_detach(CoreDualNode* node) {
    if (node->owner != nullptr) {
        core_obj_detach(node->owner, node);
    }
    core_link_reset(&node->pad28[8], 0, 0);
    core_unlink_link(&node->linkB);
    core_unlink_link(&node->linkA);
}

// 0x14026FC20 (real 0x140270820, 182B)
void core_input_sync_state(CoreInputState* st, u32 arg) {
    u32 mask = st->flags & 0x1330u;
    if (core_input_eval_a(st, mask, arg, 0) != 0) {
        core_input_eval_b(st, arg, 1, 1);
    }
    core_input_eval_b(st, arg, 1, 1);
    if (core_input_eval_c(st, mask, arg) != 0) {
        if ((mask & 0x10f0u) != 0) {
            void* cam = core_get_camera();
            if (cam != nullptr && core_cam_active(cam) != 0) {
                core_cam_refresh(cam);
            }
        }
        core_input_eval_b(st, arg, 1, 1);
    }
}

// 0x14023ACB0 (real 0x14023B8B0, 181B)
u8 core_match_token_table(const char* name) {
    CoreTokenRow rows[5] = {
        { 0, {}, "low" },
        { 0, {}, "fair" },
        { 1, {}, "good" },
        { 2, {}, "high" },
        { 4, {}, nullptr },
    };
    for (u32 i = 0; rows[i].value != 4; ++i) {
        if (rows[i].name != nullptr && core_str_eq_ci(name, rows[i].name) == 0) {
            g_core_match_val = rows[i].value;
            return 1;
        }
    }
    return 0;
}

} // extern "C"
