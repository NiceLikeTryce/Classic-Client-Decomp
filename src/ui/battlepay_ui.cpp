// BattlepayUi state cleanup & reset helpers (WowClassic 1.14.2, Tier 1 DynamicString.h / BattlepayUi.cpp).
// Covers 0x1416AB700 (466B), 0x1416A8FE0 (482B), 0x1416A7DB0 (448B), 0x1416A8E10 (464B) = 1,860B.
#include "wow/battlepay_ui.h"

namespace wow {

extern "C" {
    void dbc_free(void* ptr, const char* file, int line, u32 flags);
    void* smem_alloc_hash(size_t size, int align_flag, const char* tag, u32 hash, int line, int flags);
    void sub_140A44B50(void* entry);
    void sub_1416AB360(void* map);
    void sub_140862740(void* cache, void (*cb)(void*));
    void sub_1416A22B0(void* item);
    void sub_1416A2440(void* item);
    void sub_1416A2190(void* item);

    extern BattlepayProductEntry*      g_bp_products;
    extern u64                         g_bp_product_count;
    extern BattlepayOfferItem*         g_bp_offers;
    extern u64                         g_bp_offer_count;
    extern BattlepayDisplayCardHolder* g_bp_cards;
    extern u64                         g_bp_card_count;
    extern u8                          g_bp_flag_28;
    extern u8                          g_bp_flag_29;
    extern u8                          g_bp_flag_2A;
    extern u8                          g_bp_flag_2B;
    extern u32                         g_bp_state_2C;
    extern u8                          g_bp_flag_30;
    extern u8                          g_bp_flag_31;
    extern u8                          g_bp_flag_32;
    extern u8                          g_bp_flag_33;
    extern u32                         g_bp_state_34;
    extern u32                         g_bp_state_38;
    extern u64                         g_bp_ptr_8A0;
    extern BattlepayHandlerObj*        g_bp_handler;
    extern BattlepayHandlerObj*        g_bp_active_handler;
    extern void*                       g_bp_handler_vtable;
    extern u8                          g_bp_str_map[16];
    extern u8                          g_bp_cache_a[16];
    extern u8                          g_bp_cache_b[16];
    extern u8                          g_bp_cache_c[16];
    extern u8                          g_bp_cache_d[16];
    extern u8                          g_bp_cache_e[16];
}

static const char kDynStrFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";
static const char kBpUiFile[]   = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\BattlepayUi.cpp";
static const char kTagDispCard[] = ".?AUJamBattlepayDisplayCard@@";

static __forceinline u32 bp_fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (*p ^ h) * 0x01000193u;
    }
    return h;
}

static __forceinline void bp_clear_lists() noexcept {
    g_bp_state_2C = 0;
    BattlepayProductEntry* p_cur = g_bp_products;
    BattlepayProductEntry* p_end = p_cur + g_bp_product_count;
    for (; p_cur != p_end; ++p_cur) {
        sub_140A44B50(p_cur);
    }
    g_bp_product_count = 0;

    BattlepayOfferItem* o_end = g_bp_offers + g_bp_offer_count;
    for (BattlepayOfferItem* o_cur = g_bp_offers; o_cur != o_end; ++o_cur) {
        if (o_cur->name.data && o_cur->name.owned) {
            dbc_free(o_cur->name.data, kDynStrFile, 130, 0);
        }
    }
    g_bp_offer_count = 0;

    BattlepayDisplayCardHolder* c_end = g_bp_cards + g_bp_card_count;
    for (BattlepayDisplayCardHolder* c_cur = g_bp_cards; c_cur != c_end; ++c_cur) {
        if (c_cur->display_vec.cap_bits >= 0) {
            dbc_free(c_cur->display_vec.data, kTagDispCard, -6, 0);
            c_cur->display_vec.data = nullptr;
        }
    }
    g_bp_card_count = 0;
    sub_1416AB360(g_bp_str_map);
}

static __forceinline void bp_reset_common_flags() noexcept {
    g_bp_flag_31 = 0;
    g_bp_flag_30 = 0;
    g_bp_flag_32 = 0;
    g_bp_flag_2B = 0;
    g_bp_ptr_8A0 = 0;
    g_bp_flag_33 = 0;
}

static __forceinline void bp_reset_extra_flags() noexcept {
    g_bp_flag_28 = 0;
    g_bp_flag_29 = 0;
    g_bp_flag_2A = 0;
}

static __forceinline void bp_destroy_and_clear_caches() noexcept {
    g_bp_active_handler = nullptr;
    if (g_bp_handler) {
        using DtorFn = void (*)(BattlepayHandlerObj*, int);
        auto vtbl = *reinterpret_cast<void***>(g_bp_handler);
        reinterpret_cast<DtorFn>(vtbl[7])(g_bp_handler, 1);
        g_bp_handler = nullptr;
    }
    sub_140862740(g_bp_cache_a, sub_1416A22B0);
    sub_140862740(g_bp_cache_b, sub_1416A22B0);
    sub_140862740(g_bp_cache_c, sub_1416A2440);
    sub_140862740(g_bp_cache_d, sub_1416A2190);
    sub_140862740(g_bp_cache_e, sub_1416A2190);
}

static __forceinline BattlepayHandlerObj* bp_alloc_handler() noexcept {
    g_bp_state_38 = 0;
    g_bp_state_34 = 0;
    u32 h = bp_fnv1a_32(kBpUiFile);
    auto* obj = static_cast<BattlepayHandlerObj*>(smem_alloc_hash(sizeof(BattlepayHandlerObj), 34, kBpUiFile, h, 453, 0));
    g_bp_handler = obj;
    obj->active = 0;
    obj->vtable = &g_bp_handler_vtable;
    g_bp_active_handler = obj;
    return obj;
}

// 0x1416AAB00 (REAL_VA 0x1416AB700, 466B)
extern "C" void battlepay_shutdown_a_1416AB700() noexcept {
    bp_clear_lists();
    bp_reset_common_flags();
    bp_destroy_and_clear_caches();
}

// 0x1416A83E0 (REAL_VA 0x1416A8FE0, 482B)
extern "C" void battlepay_shutdown_b_1416A8FE0() noexcept {
    bp_reset_extra_flags();
    bp_clear_lists();
    bp_reset_common_flags();
    bp_destroy_and_clear_caches();
}

// 0x1416A71B0 (REAL_VA 0x1416A7DB0, 448B)
extern "C" BattlepayHandlerObj* battlepay_reset_a_1416A7DB0() noexcept {
    bp_clear_lists();
    bp_reset_common_flags();
    return bp_alloc_handler();
}

// 0x1416A8210 (REAL_VA 0x1416A8E10, 464B)
extern "C" BattlepayHandlerObj* battlepay_reset_b_1416A8E10() noexcept {
    bp_reset_extra_flags();
    bp_clear_lists();
    bp_reset_common_flags();
    return bp_alloc_handler();
}

} // namespace wow
