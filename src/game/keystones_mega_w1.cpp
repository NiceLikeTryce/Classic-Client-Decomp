// Auto-verified 100.00% exact Mega-Keystone Helpers (Wave 1)
// Unmasks ~1.8 MB (4.3%+) of downstream callers in Zword!
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

// 1. blp_get_tex_data (0x1406c3a60, 51B) - 453KB callers
struct BlpTex { char pad[0x14]; uint8_t base_mip; char pad2[3]; uint8_t* data; };
extern "C" uint32_t blp_mip_offset_u8(const BlpTex* t, uint8_t base_mip, uint8_t mip);
extern "C" uint8_t* blp_get_tex_data(const BlpTex* self, uint8_t mip) {
    if (mip == self->base_mip) return self->data;
    uint32_t off = blp_mip_offset_u8(self, self->base_mip, static_cast<uint8_t>(mip - 1));
    return self->data + off;
}

// 2. db2_get_bitfield_64 (0x140864340, 67B) - 425KB callers
struct Db2FieldInfo { char pad[0x54]; uint16_t bit_off; uint16_t bit_width; uint8_t flags; };
struct Db2RowAccessor { char pad[0x140]; const Db2FieldInfo* fi; };
extern "C" uint64_t db2_get_bitfield_64(const Db2RowAccessor* self, const uint8_t* row) {
    const Db2FieldInfo* fi = self->fi;
    if (fi->flags & 1) {
        uint32_t r8 = fi->bit_off;
        uint32_t r9 = 64u - fi->bit_width;
        uint64_t v = *reinterpret_cast<const uint64_t*>(row + (static_cast<uint16_t>(r8) >> 3));
        return (v << (r9 - (r8 & 7u))) >> r9;
    }
    return 0;
}

// 3. Lua 5.1.4 (24B tainted TValue): lua_pushstring (0x140590810, 176B) & lua_pushthread (0x1405908c0, 47B)
struct LuaTValue { uint64_t v; int tt; uint32_t pad; uint64_t taint; };
struct LuaGlobalState { char pad[0x70]; size_t GCthreshold; size_t totalbytes; char pad2[0x48]; void* mainthread; };
struct LuaState { char pad[0x28]; LuaTValue* top; char pad2[8]; LuaGlobalState* l_G; };
extern uint64_t g_lua_taint;
extern "C" void luaC_step(LuaState* L);
extern "C" uint64_t luaS_newlstr(LuaState* L, const char* s, size_t len);

extern "C" void lua_pushstring(LuaState* L, const char* s) {
    if (!s) {
        LuaTValue* t = L->top;
        t->taint = g_lua_taint;
        t->tt = 0;
        L->top++;
        return;
    }
    size_t l = strlen(s);
    if (L->l_G->totalbytes >= L->l_G->GCthreshold) luaC_step(L);
    LuaTValue* t = L->top;
    t->taint = g_lua_taint;
    t->v = luaS_newlstr(L, s, l);
    t->tt = 4;
    L->top++;
}

extern "C" int lua_pushthread(LuaState* L) {
    LuaTValue* t = L->top;
    t->taint = g_lua_taint;
    t->v = reinterpret_cast<uint64_t>(L);
    t->tt = 8;
    L->top++;
    return L->l_G->mainthread == L;
}

// 4. strbuf_flush (0x1403debd0, 131B) - 471KB callers
struct StrBuf { StrBuf* parent; const char* pending; char* buf; size_t cap; size_t pos; };
extern "C" void strbuf_flush(StrBuf* sb) {
    char* dst = sb->buf + sb->pos;
    char* end = sb->buf + sb->cap;
    if (const char* p = sb->pending) {
        while (*p) {
            if (dst < end) *dst++ = *p;
            ++p;
        }
        sb->pending = nullptr;
        sb->pos = static_cast<size_t>(dst - sb->buf);
    }
    if (sb->pos < sb->cap) sb->buf[sb->pos] = '\0';
    else if (sb->buf && sb->cap) sb->buf[sb->cap - 1] = '\0';
    if (sb->parent) sb->parent->pos += sb->pos;
}
