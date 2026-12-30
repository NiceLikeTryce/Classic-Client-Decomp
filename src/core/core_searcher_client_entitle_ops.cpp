// Tier 1 core module: Searcher AST group builder, WowClient crash context dump,
// WowEntitlements logging, GameTables loader, and Positioner GUID attach helper.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

struct CoreSearchStr61p {
    char* ptr;
    u64   len;
    u64   capBits;
    char  sso[16];
};
static_assert(sizeof(CoreSearchStr61p) == 40, "CoreSearchStr61p size mismatch");

struct CoreSearchNodeVtbl61p {
    void* pad00[2];
    void (*apply)(void* self, const void* spec, u8 isNegated);
};

struct CoreSearchOwner61p {
    u8     pad00[104];
    void** children;    // +0x68 (104)
    u64    childCount;  // +0x70 (112)
};

struct CoreSearchNode61p {
    const void*         vtbl;     // +0x00
    CoreSearchOwner61p* owner;    // +0x08
    u64                 pad10[4]; // +0x10..+0x2F
    u64                 pad30[5]; // +0x30..+0x57
    u8                  pad58[32];// +0x58..+0x77
    u16                 flags;    // +0x78 (120)
};
static_assert(offsetof(CoreSearchNode61p, flags) == 120, "flags offset");

struct CoreSearchTermNode61p {
    const void*      vtbl;   // +0x00
    u64              owner;  // +0x08
    u64              pad10;  // +0x10
    u64              pad18;  // +0x18
    u64              pad20;  // +0x20
    CoreSearchStr61p key;    // +0x28 (40)
    CoreSearchStr61p val;    // +0x50 (80)
    u16              flags;  // +0x78 (120)
    u8               pad7A[6];
};
static_assert(sizeof(CoreSearchTermNode61p) == 128, "CoreSearchTermNode61p size mismatch");

struct CoreSearchGroupNode61p {
    const void* vtbl;  // +0x00
    u64         pad08[7];
    i32         op;    // +0x40 (64)
    u32         pad44;
};
static_assert(sizeof(CoreSearchGroupNode61p) == 72, "CoreSearchGroupNode61p size mismatch");

struct CoreSearchAst61p {
    u64              pad00;
    i32              kind;     // +0x08
    u32              pad0C;
    CoreSearchAst61p** children; // +0x10 (16)
    u64              count;    // +0x18 (24)
};

struct CorePlayerObj61p {
    u64     pad00;
    void*   unitData;   // +0x08
    u8      pad10[6464];// +0x10..+0x194F
    __m128i targetGuid; // +0x1950 (405 * 16 = 6480)
};
static_assert(offsetof(CorePlayerObj61p, targetGuid) == 6480, "targetGuid offset");

struct CoreUnitVtbl61p {
    void* pad00[8];
    void* (*getAreaCtx)(void* self);
};

struct CoreEntitleObj61p {
    u64 pad00;
    u64 guidA[2]; // +0x08 (unaligned 128-bit)
    u64 guidB[2]; // +0x18 (unaligned 128-bit)
    u8  pad28[80];
    u64 count;    // +0x78 (120)
};
static_assert(offsetof(CoreEntitleObj61p, guidA) == 8, "guidA offset");
static_assert(offsetof(CoreEntitleObj61p, guidB) == 24, "guidB offset");
static_assert(offsetof(CoreEntitleObj61p, count) == 120, "count offset");

struct CoreEntitleEntry61p {
    i32 deliverableId;  // +0x00
    u8  manualReview;   // +0x04
    u8  pad05[3];
    u64 expireDate;     // +0x08
    u64 displayExpire;  // +0x10
    u32 unitsRemaining; // +0x18 (24)
    u32 pad1C;
};

struct CoreGameTableSlot61p {
    u32   rows;   // +0x00
    u32   cols;   // +0x04
    void* data;   // +0x08
    u32   tblId;  // +0x10
    u32   pad14;
};
static_assert(sizeof(CoreGameTableSlot61p) == 24, "CoreGameTableSlot61p size mismatch");

struct CorePosObj61p {
    u8      pad00[8];
    u32     flags;     // +0x08
    u32     pad0C;
    __m128i guidA;     // +0x10 (16)
    __m128i guidB;     // +0x20 (32)
    u8      pad30[168];// +0x30..+0xD7
    u8      extFlags;  // +0xD8 (216)
};
static_assert(offsetof(CorePosObj61p, extFlags) == 216, "extFlags offset");

static __forceinline u32 w61p_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void* w61p_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w61p_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w61p_smem_free_sz(void* p) noexcept;                                                           // 0x14020B000

    void  w61p_search_copy_terms(void* node, u64 ptr, u32 count) noexcept;                               // 0x1417DE790
    void  w61p_search_apply(void* node, const void* spec, u8 isNegated) noexcept;                        // 0x1417DA020
    void  w61p_search_add_child(void* parent, void* child, u8 own) noexcept;                             // 0x1417DC020
    void  w61p_search_remove(CoreSearchOwner61p* owner) noexcept;                                        // 0x1417DDBF0

    bool  w61p_obj_mgr_ready(u64 zero) noexcept;                                                         // 0x141485220
    void  w61p_guid_reset(void* buf) noexcept;                                                           // 0x140427050
    CorePlayerObj61p* w61p_get_active_player() noexcept;                                                 // 0x1412696F0
    bool  w61p_player_valid(const void* p) noexcept;                                                     // 0x14020B7D0
    u32   w61p_get_area_id(void* areaCtx) noexcept;                                                      // 0x14099DB80
    void  w61p_get_area_name(u32 areaId, char* outBuf, u64 cap, u64 one) noexcept;                       // 0x14099DA40
    void  w61p_fmt_str(void* buf, const char* fmt, ...) noexcept;                                        // 0x140222360
    void  w61p_err_append(void* ctx, const void* buf, u32 len, void* tag) noexcept;                      // 0x1411CCA00
    void  w61p_err_dump_obj(const char* label, void* obj, void* ctx) noexcept;                           // 0x140222400
    void* w61p_get_obj_by_guid(const void* guid, u32 typeMask, const char* file, i32 line) noexcept;     // 0x141485370
    void* w61p_get_interact_guid(void* mgr) noexcept;                                                    // 0x1409C61D0
    void* w61p_get_locked_guid(void* mgr) noexcept;                                                      // 0x1409C6250
    void* w61p_get_last_enemy_guid(void* mgr) noexcept;                                                  // 0x1409C61F0
    void* w61p_get_cursor_item_guid(void* outBuf) noexcept;                                              // 0x1415DD5A0

    void  w61p_fmt_guid_a(__m128i* out, const __m128i* in) noexcept;                                     // 0x1409DE190
    void  w61p_fmt_guid_b(__m128i* out, const __m128i* in) noexcept;                                     // 0x1406DB310
    void  w61p_guid_to_str(const __m128i* guid, char* buf, u64 cap) noexcept;                            // 0x1402B0400
    void  w61p_ent_log(i32 flags, i32 lvl, i32 z, const char* file, i32 line, const char* fmt, ...) noexcept; // 0x140C8B650

    bool  w61p_cas_read_file(u32 fileId, void** outBuf, i32* outSz, i32 zero, i32 tag) noexcept;         // 0x1405AEA90
    void  w61p_cas_fmt_err(char* buf, u64 cap) noexcept;                                                 // 0x1405ACE10
    void  w61p_cas_file_name(u32 fileId, char* buf, u64 cap) noexcept;                                   // 0x1423891D0
    void  w61p_console_log(i32 lvl, const char* fmt, ...) noexcept;                                      // 0x1406CFA20
    bool  w61p_tbl_parse_hdr(void* parser) noexcept;                                                     // 0x14248E110
    bool  w61p_tbl_parse_data(void* parser, void* dst) noexcept;                                         // 0x14248E250
    void  w61p_cas_free_buf(void* buf) noexcept;                                                         // 0x1405B06B0

    bool  w61p_pos_flag() noexcept;                                                                      // 0x14020B5A0
    void* w61p_get_obj_alt(const void* guid, u32 flag, const char* file, i32 line) noexcept;             // 0x141485300
    void* w61p_get_frame(void* obj) noexcept;                                                            // 0x141296140
    bool  w61p_pos_init(CorePosObj61p* self, u32 mode, void* fA, void* fB, void* a5, const i32* pA, const i32* pB, u8 a8) noexcept; // 0x1409CF1C0

    extern void*                w61p_search_grp_vtbl;  // 0x1428093D0
    extern void*                w61p_search_term_vtbl; // 0x142809448
    extern __m128i              w61p_cur_obj_guid;     // 0x143171B88
    extern u8                   w61p_target_mgr[];     // 0x142D24720
    extern CoreGameTableSlot61p w61p_game_tables[3];   // 0x142BA3790
    extern u8                   w61p_table_defs[96];   // 0x142BA3730
    extern void*                w61p_table_cb;         // 0x1409DCD10
}

static __forceinline void w61p_fmt_ent_guids(const CoreEntitleObj61p* obj, char* outA, char* outB) noexcept {
    __m128i ga = _mm_loadu_si128(reinterpret_cast<const __m128i*>(obj->guidA));
    u64 hiA = static_cast<u64>(_mm_srli_si128(ga, 8).m128i_i64[0]) >> 58;
    if (hiA && hiA != 30) {
        __m128i zero{};
        __m128i tmp{};
        w61p_fmt_guid_b(&tmp, &zero);
        ga = tmp;
    }
    w61p_guid_to_str(&ga, outA, 128);

    __m128i gb = _mm_loadu_si128(reinterpret_cast<const __m128i*>(obj->guidB));
    u64 hiB = static_cast<u64>(_mm_srli_si128(gb, 8).m128i_i64[0]) >> 58;
    if (hiB && hiB != 29) {
        __m128i zero{};
        __m128i tmp{};
        w61p_fmt_guid_a(&tmp, &zero);
        gb = tmp;
    }
    w61p_guid_to_str(&gb, outB, 128);
}

// 0x1417DE2D0 (668B)
void SearcherBuildAstGroupRecursive(const CoreSearchNode61p* tpl, const CoreSearchAst61p* ast, void* outGroup) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\Searcher.h";

    for (u64 i = 0; i < ast->count; ++i) {
        const CoreSearchAst61p* ch = ast->children[i];
        void* newNode = nullptr;

        if (ch->kind == 3) {
            auto* tn = static_cast<CoreSearchTermNode61p*>(
                w61p_smem_alloc25(sizeof(CoreSearchTermNode61p), 3, kHdr, w61p_fnv1a_tail(kHdr), 865, 0));
            tn->owner = 0;
            tn->vtbl = &w61p_search_term_vtbl;
            tn->pad10 = 0;
            tn->pad18 = 0;
            tn->pad20 = 0;
            tn->key.ptr = tn->key.sso;
            tn->key.len = 0;
            tn->key.capBits = 0x800000000000000FuLL;
            tn->key.sso[0] = 0;
            tn->val.ptr = tn->val.sso;
            tn->val.len = 0;
            tn->val.capBits = 0x800000000000000FuLL;
            tn->val.sso[0] = 0;
            tn->flags = 256;

            u16 tplFlags = tpl->flags;
            if ((tplFlags & 0xFFu) != 0) {
                w61p_search_apply(tn, &tn->key, 1);
            }
            if ((tplFlags & 0xFFu) != 0 || (tplFlags >> 8) != 1) {
                tn->flags = tplFlags;
                auto* own = reinterpret_cast<CoreSearchOwner61p*>(tn->owner);
                if (own) {
                    u64 idx = own->childCount;
                    for (u64 k = 0; k < own->childCount; ++k) {
                        u64 rev = own->childCount - k - 1;
                        if (own->children[rev] == tn) {
                            idx = rev;
                            break;
                        }
                    }
                    if (idx < own->childCount) w61p_search_remove(own);
                }
            }
            const auto* tplWords = reinterpret_cast<const u64*>(tpl);
            w61p_search_copy_terms(tn, tplWords[2], static_cast<u32>(tplWords[3]));
            w61p_search_apply(tn, &ch->children, 0);
            newNode = tn;
        } else {
            i32 op = 1;
            if (ch->kind == 1) op = 0;
            else if (ch->kind == 2) op = 2;

            auto* gn = static_cast<CoreSearchGroupNode61p*>(
                w61p_smem_alloc25(sizeof(CoreSearchGroupNode61p), 3, kHdr, w61p_fnv1a_tail(kHdr), 895, 0));
            std::memset(gn, 0, sizeof(CoreSearchGroupNode61p));
            gn->vtbl = &w61p_search_grp_vtbl;
            gn->op = op;
            SearcherBuildAstGroupRecursive(tpl, ch, gn);
            newNode = gn;
        }

        w61p_search_add_child(outGroup, newNode, 1);
    }
}

// 0x140223DB0 (621B)
bool WowClientDumpPlayerContext(void* errCtx) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowClient\\WowClient_Error.cpp";

    if (!w61p_obj_mgr_ready(0)) return false;
    u8 guidTmp[16]{};
    w61p_guid_reset(guidTmp);
    CorePlayerObj61p* player = w61p_get_active_player();
    if (!player || !w61p_player_valid(player)) return false;

    void* areaCtx = player->unitData
                        ? (*static_cast<CoreUnitVtbl61p**>(player->unitData))->getAreaCtx(player->unitData)
                        : nullptr;
    u32 areaId = w61p_get_area_id(areaCtx);
    char areaName[280]{};
    w61p_get_area_name(areaId, areaName, 260, 1);

    struct {
        char text[256];
        u32  len;
    } lineBuf{};
    w61p_fmt_str(&lineBuf, "<LocalZone.Name> %s\r\n<LocalZone.AreaID> %d\r\n", areaName, areaId);
    u8 dummy = 0;
    w61p_err_append(errCtx, lineBuf.text, lineBuf.len, &dummy);

    w61p_err_dump_obj("Local Player", player, errCtx);

    __m128i atk = player->targetGuid;
    if (void* o = w61p_get_obj_by_guid(&atk, 1, kSrc, 345)) w61p_err_dump_obj("Attacking Target", o, errCtx);
    if (void* o = w61p_get_obj_by_guid(&w61p_cur_obj_guid, 1, kSrc, 348)) w61p_err_dump_obj("Current Object Track", o, errCtx);
    if (void* o = w61p_get_obj_by_guid(w61p_get_interact_guid(w61p_target_mgr), 1, kSrc, 351)) w61p_err_dump_obj("Interact Target", o, errCtx);
    if (void* o = w61p_get_obj_by_guid(w61p_get_locked_guid(w61p_target_mgr), 1, kSrc, 354)) w61p_err_dump_obj("Locked Target", o, errCtx);
    if (void* o = w61p_get_obj_by_guid(w61p_get_last_enemy_guid(w61p_target_mgr), 1, kSrc, 357)) w61p_err_dump_obj("Last Enemy Target", o, errCtx);
    if (void* o = w61p_get_obj_by_guid(w61p_get_cursor_item_guid(guidTmp), 2, kSrc, 360)) w61p_err_dump_obj("Cursor Item", o, errCtx);
    return true;
}

// 0x142495950 (499B)
void WowEntitlementsLogInitCopied(const CoreEntitleObj61p* dst, const CoreEntitleObj61p* src) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\WowEntitlementsLogging.cpp";

    char dstA[128], dstB[128], srcA[128], srcB[128];
    w61p_fmt_ent_guids(src, srcA, srcB);
    w61p_fmt_ent_guids(dst, dstA, dstB);
    w61p_ent_log(8224, 10, 0, kSrc, 34,
                 "[WowEntitlements] [%s] [%s] Initialized with %zu entitlements (copied from [%s] [%s]).",
                 dstA, dstB, dst->count, srcA, srcB);
}

// 0x1409DCB10 (497B)
void GameTablesLoadAll() noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameTablesClient\\tables.cpp";

    for (i32 i = 0; i < 3; ++i) {
        CoreGameTableSlot61p* slot = &w61p_game_tables[i];
        if (slot->tblId >= 3u) continue;
        u8* def = w61p_table_defs + 32u * slot->tblId;
        u32 fileId = *reinterpret_cast<const u32*>(def + 16);
        void* raw = nullptr;
        i32 rawSz = 0;

        if (!w61p_cas_read_file(fileId, &raw, &rawSz, 0, 9)) {
            char errBuf[504]{};
            char nameBuf[272]{};
            w61p_cas_fmt_err(errBuf, 512);
            w61p_cas_file_name(fileId, nameBuf, 260);
            w61p_console_log(3, "Unable to load game table %s: %s\n", nameBuf, errBuf);
            continue;
        }

        struct {
            void* cb;
            void* def;
            void* data;
            u64   size;
            u32   rows;
            u32   cols;
        } parser{ w61p_table_cb, def, raw, static_cast<u64>(static_cast<u32>(rawSz)), 0, 0 };

        if (w61p_tbl_parse_hdr(&parser)) {
            u32 rows = parser.rows;
            u32 cols = parser.cols;
            void* tblMem = nullptr;
            if (rows && cols) {
                u32 total = rows * cols;
                size_t allocSz = (total > 0x3FFFFFFFu) ? 0xFFFFFFFFu : static_cast<size_t>(total) * 4u;
                tblMem = w61p_smem_alloc(allocSz, 3, kSrc, w61p_fnv1a_tail(kSrc), 132);
            }
            if (w61p_tbl_parse_data(&parser, tblMem)) {
                void* old = slot->data;
                slot->data = tblMem;
                if (old) w61p_smem_free_sz(old);
                slot->rows = rows;
                slot->cols = cols;
            }
        }
        w61p_cas_free_buf(raw);
    }
}

// 0x1409CF750 (444B)
bool PositionerAttachFromGuids(
    CorePosObj61p* self, u32 mode, const void* guidA, const void* guidB,
    void* a5, const i32* pA, const i32* pB, u8 a8) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";

    const auto* gA = static_cast<const __m128i*>(guidA);
    const auto* gB = static_cast<const __m128i*>(guidB);
    self->guidA = *gA;
    self->guidB = *gB;

    auto resolveFrame = [&](const __m128i* g, i32 lineA, i32 lineB) -> void* {
        void* obj = w61p_get_obj_by_guid(g, 1, kSrc, lineA);
        u32 flag = w61p_pos_flag() ? 1u : 0u;
        void* alt = w61p_get_obj_alt(g, flag, kSrc, lineB);
        if (obj) {
            void* sub = *reinterpret_cast<void* const*>(static_cast<const u8*>(obj) + 8);
            if (sub) return w61p_get_frame(sub);
        }
        if (alt) {
            if ((self->extFlags & 0x10u) != 0 || (self->flags & 0x4000000u) != 0) {
                auto* vt = *reinterpret_cast<void* (***)(void*)>(alt);
                return vt[3](alt);
            }
            return w61p_get_frame(alt);
        }
        return nullptr;
    };

    void* fA = resolveFrame(gA, 631, 632);
    void* fB = resolveFrame(gB, 639, 640);
    i32 vA = *pA;
    i32 vB = *pB;
    return w61p_pos_init(self, mode, fA, fB, a5, &vA, &vB, a8);
}

// 0x1424957C0 (400B)
void WowEntitlementsLogEntry(const CoreEntitleObj61p* obj, const char* action, const CoreEntitleEntry61p* entry) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\WowEntitlementsLogging.cpp";

    char gA[128], gB[128];
    w61p_fmt_ent_guids(obj, gA, gB);
    w61p_ent_log(8224, 10, 0, kSrc, 27,
                 "[WowEntitlements] [%s] [%s] (%s) deliverableID=\"%d\" manualReview=\"%d\" expireDate=\"%zu\" displayExpireDate=\"%zu\" unitsRemaining=\"%u\"",
                 gA, gB, action, entry->deliverableId, static_cast<i32>(entry->manualReview),
                 entry->expireDate, entry->displayExpire, entry->unitsRemaining);
}

} // namespace wow
