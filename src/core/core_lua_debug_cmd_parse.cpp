#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct DebugCmdGuid {
    u64 low;
    u64 high;
};

struct DebugCmdVtbl {
    u8 pad00[0x08];
    const char* (*getName)(void* self);
};

struct DebugCmdOwner {
    const DebugCmdVtbl* vtbl;
    u8 pad08[0x1C4];
    u8 stateFlags;
    u8 pad1CD[0x313];
    DebugCmdGuid currentGuid;
    u8 pad4F0[0x74];
    i32 activePrimaryId;
    u8 pad568[0x08];
    i32 activeSecondaryId;
    u8 pad574[0x94];
    u8 registry[0x268];
};

struct DebugCmdSboVtbl {
    void (*destroy)(void* self, i32 freeFlag);
};

struct DebugCmdSboSlot {
    u64 taggedPtr;
    u8 inlineBuf[0xC0];
};

extern "C" {
i32 dbg_cmd_get_arg_mode(void* owner); // 0x141A16B30
const void* dbg_cmd_check_self(void** outSelf, void* L, i32 mode, i32 flag, u8 a, u8 b); // 0x140963720
void dbg_cmd_lua_error(void* L, const char* fmt, ...); // 0x140591520
i32 dbg_cmd_is_string(void* L, i32 idx); // 0x14058F530
i32 dbg_cmd_is_number(void* L, i32 idx); // 0x14058F500
const char* dbg_cmd_to_string(void* L, i32 idx, u64* len); // 0x140590920
i32 dbg_cmd_to_int(void* L, i32 idx); // 0x1405908A0
const char* dbg_cmd_strstr(const char* hay, const char* needle); // 0x1404FFE60
const char* dbg_cmd_strchr(const char* hay, i32 ch); // 0x1404FF180
i32 dbg_cmd_strtol(const char* text, char** endPtr, i32 base); // 0x140527D28
void dbg_cmd_reg_init(void* reg); // 0x141A0FBC0
i32 dbg_cmd_reg_find(void* reg, const char* name); // 0x141A1F5B0
void dbg_cmd_build_entry(void* slot, i32 id, void* zeroA, void* zeroB); // 0x1419FB910
void dbg_cmd_submit_a(DebugCmdOwner* owner, void* slot); // 0x141A1D450
void dbg_cmd_submit_b(DebugCmdOwner* owner, void* slot); // 0x141A218E0
void dbg_cmd_cancel(DebugCmdOwner* owner); // 0x1408EB460
void* dbg_cmd_db2_find(const void* store, i32 id, u8 flag, i32* outIdx); // 0x1408638B0
u8 dbg_cmd_item_kind(void* rec); // 0x141645840
bool dbg_cmd_feature_enabled(i32 flag); // 0x141919760
void* dbg_cmd_lookup_class(i32 id); // 0x1423759E0
bool dbg_cmd_class_has_flag(void* cls, i32 a, i32 b); // 0x142375980
void* dbg_cmd_lookup_obj(i32 id); // 0x1408460B0
bool dbg_cmd_obj_is_blocked(void* obj); // 0x1410AFA50
void dbg_cmd_parse_guid(DebugCmdGuid* out, const char* text, i32 flag); // 0x1409657D0
void dbg_cmd_set_guid(DebugCmdOwner* owner, const DebugCmdGuid* guid, i32 flag, DebugCmdGuid* outOld, u8 b); // 0x141A27AB0
void dbg_cmd_set_record(DebugCmdOwner* owner, void* rec, i32 flag, u8 b, i32 extra); // 0x141A25FC0
void dbg_cmd_sbo_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020B190

extern const char g_dbg_cmd_pfx_anim[]; // 0x1427B3658
extern const char g_dbg_cmd_err_anim[]; // 0x142825078
extern const char g_dbg_cmd_pfx_item[]; // 0x142812840
extern const u8 g_dbg_cmd_item_store[]; // 0x142CD9320
extern const char g_dbg_cmd_pfx_spell[]; // 0x142825090
extern const char g_dbg_cmd_pfx_guid[]; // 0x142825098
extern const char g_dbg_cmd_pfx_extra[]; // 0x1428250A0
extern const u8 g_dbg_cmd_extra_store[]; // 0x142CDAA60
extern const char g_dbg_cmd_pfx_noop_a[]; // 0x1428250A8
extern const char g_dbg_cmd_pfx_noop_b[]; // 0x1428250B8
extern const char g_dbg_cmd_err_unknown[]; // 0x1428250C8
extern const char g_dbg_cmd_err_missing[]; // 0x1428250F0
extern const char g_dbg_cmd_default_name[]; // 0x1425EC1F8
}

static i32 parse_auto_int(const char* text) {
    i32 base = 10;
    if (text && text[0] == '0' && ((text[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    return dbg_cmd_strtol(text, nullptr, base);
}

static void destroy_dbg_sbo(DebugCmdSboSlot* slot) {
    void* obj = (slot->taggedPtr & 1ULL)
        ? reinterpret_cast<void*>(slot->taggedPtr & ~1ULL)
        : static_cast<void*>(slot);
    if (!obj) return;
    auto* vtbl = *reinterpret_cast<const DebugCmdSboVtbl* const*>(obj);
    vtbl->destroy(obj, 0);
    if (slot->taggedPtr & 1ULL) {
        dbg_cmd_sbo_free(reinterpret_cast<void*>(slot->taggedPtr & ~1ULL), nullptr, -6, 0);
    }
}

// 0x1419EFCC0 (1634B) - Parse and dispatch Lua debug command strings on actor/owner
i32 core_lua_debug_cmd_parse(void* L) {
    void* selfOut = nullptr;
    i32 mode = dbg_cmd_get_arg_mode(L);
    auto* owner = const_cast<DebugCmdOwner*>(static_cast<const DebugCmdOwner*>(dbg_cmd_check_self(&selfOut, L, mode, 1, 0, 0)));
    if (selfOut) {
        dbg_cmd_lua_error(L, static_cast<const char*>(selfOut));
        owner = nullptr;
    }

    if (!dbg_cmd_is_string(L, 2)) {
        const char* nm = owner->vtbl->getName(owner);
        dbg_cmd_lua_error(L, g_dbg_cmd_err_missing, nm ? nm : g_dbg_cmd_default_name);
        return 0;
    }

    const char* cmd = dbg_cmd_to_string(L, 2, nullptr);
    const char* hit = dbg_cmd_strstr(cmd, g_dbg_cmd_pfx_anim);
    if (hit) {
        i32 val = parse_auto_int(hit + 5);
        if ((owner->stateFlags & 1) && val == owner->activePrimaryId) {
            dbg_cmd_cancel(owner);
            return 0;
        }
        if (val <= 0) return 0;
        dbg_cmd_reg_init(owner->registry);
        i32 entryId = dbg_cmd_reg_find(owner->registry, cmd);
        if (entryId == 0) {
            dbg_cmd_reg_init(owner->registry);
            dbg_cmd_lua_error(L, g_dbg_cmd_err_anim);
            return 0;
        }
        DebugCmdSboSlot slot{};
        void* zeroA = nullptr;
        void* zeroB = nullptr;
        dbg_cmd_build_entry(&slot, entryId, &zeroA, &zeroB);
        if (dbg_cmd_is_number(L, 3)) (void)dbg_cmd_to_int(L, 3);
        if (dbg_cmd_is_number(L, 4)) (void)dbg_cmd_to_int(L, 4);
        dbg_cmd_submit_a(owner, &slot);
        destroy_dbg_sbo(&slot);
        return 0;
    }

    hit = dbg_cmd_strstr(cmd, g_dbg_cmd_pfx_item);
    if (hit) {
        i32 itemId = parse_auto_int(hit + 8);
        if ((owner->stateFlags & 1) && itemId == owner->activeSecondaryId) {
            dbg_cmd_cancel(owner);
            return 0;
        }
        i32 dummy = 0;
        void* rec = dbg_cmd_db2_find(g_dbg_cmd_item_store, itemId, 0, &dummy);
        bool allowed = rec && dbg_cmd_item_kind(rec) == 3;
        if (dbg_cmd_feature_enabled(1)) {
            if ((rec && dbg_cmd_item_kind(rec) == 1) || dbg_cmd_class_has_flag(dbg_cmd_lookup_class(itemId), 0, 0x20)) {
                allowed = true;
            }
        }
        if (!allowed) return 0;
        DebugCmdSboSlot slot{};
        slot.taggedPtr = 1ULL;
        dbg_cmd_submit_b(owner, &slot);
        destroy_dbg_sbo(&slot);
        return 0;
    }

    hit = dbg_cmd_strstr(cmd, g_dbg_cmd_pfx_spell);
    if (hit) {
        i32 id = parse_auto_int(hit + 6);
        if ((owner->stateFlags & 1) && id == owner->activeSecondaryId) {
            dbg_cmd_cancel(owner);
            return 0;
        }
        void* obj = dbg_cmd_lookup_obj(id);
        (void)(obj && dbg_cmd_obj_is_blocked(obj));
        if (dbg_cmd_is_number(L, 3)) (void)dbg_cmd_to_int(L, 3);
        if (dbg_cmd_is_number(L, 4)) (void)dbg_cmd_to_int(L, 4);
        DebugCmdSboSlot slot{};
        slot.taggedPtr = 1ULL;
        dbg_cmd_submit_b(owner, &slot);
        destroy_dbg_sbo(&slot);
        return 0;
    }

    hit = dbg_cmd_strstr(cmd, g_dbg_cmd_pfx_guid);
    if (hit) {
        DebugCmdGuid target{};
        dbg_cmd_parse_guid(&target, hit + 5, 0);
        if ((owner->stateFlags & 1) &&
            owner->currentGuid.low == target.low &&
            owner->currentGuid.high == target.high) {
            dbg_cmd_cancel(owner);
            return 0;
        }
        DebugCmdGuid old{};
        dbg_cmd_set_guid(owner, &target, 0, &old, 0);
        return 0;
    }

    hit = dbg_cmd_strstr(cmd, g_dbg_cmd_pfx_extra);
    if (hit) {
        const char* p = hit + 7;
        i32 id = parse_auto_int(p);
        i32 dummy = 0;
        void* rec = dbg_cmd_db2_find(g_dbg_cmd_extra_store, id, 0, &dummy);
        if (!rec) return 0;
        i32 extra = -1;
        const char* colon = dbg_cmd_strchr(p, ':');
        if (colon) {
            extra = parse_auto_int(colon + 1);
        }
        dbg_cmd_set_record(owner, rec, 0, 1, extra);
        return 0;
    }

    if (dbg_cmd_strstr(cmd, g_dbg_cmd_pfx_noop_a) || dbg_cmd_strstr(cmd, g_dbg_cmd_pfx_noop_b)) {
        return 0;
    }

    const char* nm = owner->vtbl->getName(owner);
    dbg_cmd_lua_error(L, g_dbg_cmd_err_unknown, nm ? nm : g_dbg_cmd_default_name);
    return 0;
}
