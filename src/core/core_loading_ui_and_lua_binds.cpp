#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct CorePackedId {
    u64 pad;
    u32 bits;
};

struct CorePackedId64 {
    u64 pad;
    u64 bits;
};

struct CoreLoadingColor {
    u32 argb;
};

struct CoreLoadingPos {
    float x;
    float y;
    float z;
};

extern "C" {
    void core_ui_release(void* obj);
    u32 core_font_id();
    u32 core_font_handle(u32 id);
    void* core_font_create(u32 handle, u8 one, float size);
    void* core_font_face(void* font);
    void core_draw_text(void* face, const char* text, float size, CoreLoadingPos* pos,
                        float pA, float pB, float pC, void* style, u32 mode,
                        u32 zA, u32 zB, CoreLoadingColor* color,
                        float pD, float pE, float pF, float pG);
    void core_draw_rect(void* node, CoreLoadingColor* color, float* rect);
    void* core_ui_layer();
    void core_ui_submit(void* layer, void* node);
    void core_memmove(void* dst, const void* src, u64 len);
    i32 core_lua_gettop(void* L);
    void* core_lua_find_binding(u32 zero, void* L, i32 idx, u8 flag);
    i32 core_lua_isstring(void* L, i32 idx);
    const char* core_lua_tostring(void* L, i32 idx, u32 zero);
    i32 core_lua_tobool(void* L, i32 idx);
    void core_lua_error(void* L, const char* msg);
    void core_lua_pushbool(void* L, i32 val);
    const char* core_key_fallback(u32 one);
    void core_set_binding(void* ctx, u8 down, const char* key, const char* fullName, u8 one);
    bool core_apply_binding(u32 mode, const char* key, const char* fullName);
    void core_binding_post_tick();
    char* core_fmt_prefix(const CorePackedId* id, char* dst, char* end);
    char* core_fmt_suffix(const CorePackedId* id, char* dst, char* end);
    char* core_fmt_u32(char* dst, u32 val);
    char* core_fmt_u32_wide(char* dst, u32 val);

    extern void* g_core_load_node_a;
    extern void* g_core_load_node_b;
    extern const char* g_core_load_text;
    extern u32 g_core_load_mode;
    extern float g_core_load_bar_x;
    extern float g_core_load_bar_y;
    extern float g_core_load_scale;
    extern float g_core_load_aspect;
    extern float g_core_load_height;
    extern float g_core_load_width;
    extern void* g_core_load_style;
    extern void* g_core_load_layer;
    extern i32 g_core_bind_depth;
}

static char* core_append_field_u32(char* cur, char* end, u32 val, bool wide) {
    i64 rem = end - cur;
    if (rem >= 0x20) {
        return wide ? core_fmt_u32_wide(cur, val) : core_fmt_u32(cur, val);
    }
    char tmp[32];
    char* tmpEnd = wide ? core_fmt_u32_wide(tmp, val) : core_fmt_u32(tmp, val);
    i64 len = tmpEnd - tmp;
    if (len < rem) {
        rem = len;
    }
    for (i64 i = 0; i < rem; ++i) {
        *cur++ = tmp[i];
    }
    return cur;
}

static void core_str_copy_bounded(char* dst, u64 cap, const char* src) {
    if (cap == 0) {
        return;
    }
    u64 rem = cap - 1;
    while (rem > 0) {
        char c = *src++;
        *dst++ = c;
        if (c == '\0') {
            return;
        }
        --rem;
    }
    *dst = '\0';
}

static void core_str_cat_bounded(char* dst, u64 cap, const char* src) {
    if (cap == 0) {
        return;
    }
    while (cap > 0 && *dst != '\0') {
        ++dst;
        --cap;
    }
    while (*src != '\0') {
        if (cap > 1) {
            *dst++ = *src;
            --cap;
        }
        ++src;
    }
    *dst = '\0';
}

// 0x140237DB0 (real 0x1402389B0, 835B)
void core_render_loading_caption() {
    if (g_core_load_node_a != nullptr) {
        core_ui_release(g_core_load_node_a);
        g_core_load_node_a = nullptr;
    }
    if (g_core_load_text == nullptr || g_core_load_text[0] == '\0') {
        return;
    }
    float ratio = 1.0f;
    if (g_core_load_mode == 1) {
        ratio = 1.3333334f;
    } else if (g_core_load_mode == 2) {
        if (g_core_load_aspect <= 1.3333334f) {
            ratio = 1.3333334f;
        } else if (g_core_load_aspect >= 1.7777778f) {
            ratio = 1.7777778f;
        } else {
            ratio = g_core_load_aspect;
        }
    }
    float norm = g_core_load_bar_x / ratio;
    float pad = (norm < 1.0f) ? (1.0f - norm) * 0.5f : 0.0f;
    float clamped = (norm < 1.0f) ? norm : 1.0f;
    float fontSize = clamped * 0.025f;

    if (g_core_load_node_b == nullptr) {
        u32 fid = core_font_handle(core_font_id());
        g_core_load_node_b = core_font_create(fid, 1, fontSize * g_core_load_height);
    }
    void* face = core_font_face(g_core_load_node_b);
    float width = (0.9f / (g_core_load_bar_x * 1.0f)) * g_core_load_scale / g_core_load_width * clamped;
    CoreLoadingPos pos;
    pos.x = 0.5f - width * 0.5f;
    pos.y = clamped * 0.1f + pad;
    pos.z = 1.0f;

    const char* text = g_core_load_text;
    u64 len = 0;
    while (text[len] != '\0') {
        ++len;
    }
    if (len > 0 && (text[len - 1] == '\r' || text[len - 1] == '\n')) {
        char* copy = static_cast<char*>(_alloca(len + 1));
        core_memmove(copy, text, len + 1);
        while (len > 0 && (copy[len - 1] == '\r' || copy[len - 1] == '\n')) {
            copy[--len] = '\0';
        }
        text = copy;
    }

    CoreLoadingColor fg{ 0xD7C8C8C8u };
    core_draw_text(face, text, fontSize, &pos, width, 1.0f, 0.0f,
                   g_core_load_style, 2, 0, 0, &fg, 0.0f, 1.0f, 1.0f, 0.0f);
    CoreLoadingColor bg{ 0xFF000000u };
    float rect[2] = { 1.0f, -1.0f };
    core_draw_rect(g_core_load_style, &bg, rect);
    if (g_core_load_layer == nullptr) {
        g_core_load_layer = core_ui_layer();
    }
    core_ui_submit(g_core_load_layer, g_core_load_style);
}

// 0x140278D80 (real 0x140279980, 683B)
i32 core_lua_set_spell_binding(void* L) {
    if (core_lua_gettop(L) != 5) {
        core_lua_error(L, "usage");
        return 0;
    }
    void* ctx = core_lua_find_binding(0, L, 1, 0);
    if (ctx == nullptr || !core_lua_isstring(L, 3) || !core_lua_isstring(L, 4)) {
        core_lua_error(L, "usage");
        return 0;
    }
    const char* name = core_lua_tostring(L, 4, 0);
    const char* suffix = core_lua_tostring(L, 5, 0);
    if (suffix == nullptr) {
        suffix = core_key_fallback(1);
    }
    const char* prefix = "SPELL ";
    u64 bufSize = std::strlen(prefix) + std::strlen(name) + std::strlen(suffix) + 2;
    char* full = static_cast<char*>(_alloca(bufSize));
    core_str_copy_bounded(full, bufSize, prefix);
    core_str_cat_bounded(full, bufSize, name);
    core_str_cat_bounded(full, bufSize, ":");
    core_str_cat_bounded(full, bufSize, suffix);
    const char* key = core_lua_tostring(L, 3, 0);
    u8 down = (core_lua_tobool(L, 2) != 0) ? 1u : 0u;
    core_set_binding(ctx, down, key, full, 1);
    return 0;
}

// 0x140278470 (real 0x140279070, 646B)
i32 core_lua_apply_spell_binding(void* L) {
    if (!core_lua_isstring(L, 1) || !core_lua_isstring(L, 2)) {
        core_lua_error(L, "usage");
        return 0;
    }
    const char* name = core_lua_tostring(L, 2, 0);
    const char* suffix = core_lua_tostring(L, 3, 0);
    if (suffix == nullptr) {
        suffix = core_key_fallback(1);
    }
    const char* prefix = "SPELL ";
    u64 bufSize = std::strlen(prefix) + std::strlen(name) + std::strlen(suffix) + 2;
    char* full = static_cast<char*>(_alloca(bufSize));
    core_str_copy_bounded(full, bufSize, prefix);
    core_str_cat_bounded(full, bufSize, name);
    core_str_cat_bounded(full, bufSize, ":");
    core_str_cat_bounded(full, bufSize, suffix);
    const char* key = core_lua_tostring(L, 1, 0);
    bool ok = core_apply_binding(3, key, full);
    if (ok) {
        ++g_core_bind_depth;
        if (g_core_bind_depth < 10) {
            core_binding_post_tick();
        }
        --g_core_bind_depth;
    }
    core_lua_pushbool(L, ok ? 1 : 0);
    return 1;
}

// 0x1402AEC00 (real 0x1402AF800, 595B)
i32 core_format_packed_id(const CorePackedId* id, char* dst, u32 cap) {
    char* end = dst + cap;
    char* cur = core_fmt_prefix(id, dst, end);
    *cur++ = '-';
    cur = core_append_field_u32(cur, end, (id->bits >> 25) & 1u, false);
    *cur++ = '-';
    cur = core_append_field_u32(cur, end, (id->bits >> 24) & 1u, false);
    *cur++ = '-';
    cur = core_append_field_u32(cur, end, (id->bits >> 10) & 0x3FFFu, true);
    *cur++ = '-';
    cur = core_append_field_u32(cur, end, (id->bits >> 4) & 0x3Fu, false);
    *cur++ = '-';
    cur = core_append_field_u32(cur, end, (id->bits >> 3) & 1u, false);
    *cur++ = '-';
    cur = core_fmt_suffix(id, cur, end);
    *cur = '\0';
    return static_cast<i32>(cur - dst);
}

} // namespace

} // namespace wow
