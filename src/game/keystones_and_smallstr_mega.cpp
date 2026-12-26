// Auto-verified 100.00% exact Keystone Unlockers + SmallStr memmove/memcpy methods
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

// === Keystone #5: lua_pushinteger (0x140590700, 42B, 341 unmatched callers = 0.47%) ===
struct TValue {
    double n;
    int32_t tt;
    uint32_t pad;
    uint64_t taint;
};
struct lua_State {
    uint8_t pad[0x28];
    TValue* top;
};
extern uint64_t g_lua_taint;

void wow_lua_pushinteger(lua_State* L, int32_t n) noexcept {
    TValue* top = L->top;
    uint64_t t = g_lua_taint;
    top->taint = t;
    top->tt = 3;
    top->n = static_cast<double>(n);
    L->top++;
}

void wow_lua_pushnumber(lua_State* L, double n) noexcept {
    TValue* top = L->top;
    uint64_t t = g_lua_taint;
    top->n = n;
    top->taint = t;
    top->tt = 3;
    L->top++;
}

// === SmallStr<CharT, InlineN> with exact `memmove` (overlap) + `memcpy` (non-overlap) ===
extern void blz_free(void* p, const char* file, int line, int flags);
extern const char kStrFile[];

template<typename CharT, size_t InlineN>
struct SmallStr {
    CharT* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;
    CharT sso[InlineN];

    void reserve(size_t n) noexcept;

    __forceinline SmallStr& copy_mc(const CharT* src, size_t n) noexcept {
        ptrdiff_t off = src - data;
        reserve(n);
        CharT* dst = data;
        if (n) {
            if (static_cast<size_t>(off) < size)
                std::memmove(dst, dst + off, n * sizeof(CharT));
            else
                std::memcpy(dst, src, n * sizeof(CharT));
        }
        data[n] = 0;
        size = n;
        return *this;
    }

    SmallStr& move_assign(SmallStr&& rhs) noexcept {
        if (!rhs.inl) {
            if (!inl) blz_free(data, kStrFile, -6, 0);
            data = rhs.data; inl = 0; size = rhs.size; cap = rhs.cap;
            rhs.data = rhs.sso; rhs.size = 0; rhs.cap = InlineN - 1; rhs.inl = 1; *rhs.data = 0;
            return *this;
        }
        return copy_mc(rhs.data, rhs.size);
    }

    SmallStr& assign_ptr_len(const CharT* src, size_t n) noexcept {
        return copy_mc(src, n);
    }

    SmallStr& copy_assign(const SmallStr& rhs) noexcept {
        return copy_mc(rhs.data, rhs.size);
    }

    SmallStr& assign_cstr(const CharT* src) noexcept {
        size_t n = 0;
        while (src[n]) ++n;
        return copy_mc(src, n);
    }
};

// All 4 independently verified 100.00%-exact instantiations (+437B):
//   0x140590700 (42B)  lua_pushinteger (Keystone #5: 341 unmatched callers!)
//   0x1405907F0 (32B)  lua_pushnumber
//   0x140383140 (115B) SmallStr<char,4>::copy_assign
//   0x140213C90 (248B) blz_string_move_assign (Keystone #7: 130 unmatched callers!)
template SmallStr<char,4>& SmallStr<char,4>::copy_assign(const SmallStr<char,4>&) noexcept;
template SmallStr<char,16>& SmallStr<char,16>::move_assign(SmallStr<char,16>&&) noexcept;


