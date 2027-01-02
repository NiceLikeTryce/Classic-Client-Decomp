#include "wow/game.h"

#include <cctype>
#include <cstdint>
#include <cstring>

struct LuaZio {
    size_t n;
    const unsigned char* p;
};

struct LuaBuffer {
    char* buffer;
    size_t n;
};

struct LuaLexState {
    int current;
    int linenumber;
    int pad[12];
    void* L;
    LuaZio* z;
    LuaBuffer* buff;
    uint8_t* source;
};

extern "C" {
void __fastcall fn_1405A4020(LuaLexState* ls);
void __fastcall fn_1405A50E0(LuaLexState* ls, int delim, uint64_t* seminfo);
int __fastcall fn_14059C350(LuaZio* z);
int __fastcall fn_1405A5660(LuaLexState* ls);
void __fastcall fn_1405A4B30(LuaLexState* ls, uint64_t* seminfo, uint32_t sep);
void __fastcall fn_1405A5570(LuaLexState* ls);
int __fastcall fn_1405A3FA0(LuaLexState* ls, const char* set);
void __fastcall fn_14058E8D0(char* out, const char* src);
const char* __cdecl fn_14058EAC0(void* L, const char* fmt, ...);
void __fastcall fn_140596450(void* L, uint64_t errcode);
void __fastcall fn_1405A4E30(LuaLexState* ls, uint64_t* seminfo);
uint8_t* __fastcall fn_1405A4950(LuaLexState* ls, const char* str, size_t len);
}

static inline int NextChar(LuaLexState* ls) {
    LuaZio* z = ls->z;
    if (z->n--) {
        ls->current = *z->p++;
    } else {
        ls->current = fn_14059C350(z);
    }
    return ls->current;
}

// 0x1405A40D0 (1764B) - LuaLexerNextToken
int __fastcall LuaLexerNextToken(LuaLexState* ls, uint64_t* seminfo) {
    ls->buff->n = 0;
    for (;;) {
        switch (ls->current) {
            case -1:
                return 287;
            case '\n':
            case '\r':
                fn_1405A4020(ls);
                continue;
            case '"':
            case '\'':
                fn_1405A50E0(ls, ls->current, seminfo);
                return 286;
            case '-': {
                int c = NextChar(ls);
                if (c != '-') {
                    return '-';
                }
                if (NextChar(ls) == '[') {
                    int sep = fn_1405A5660(ls);
                    ls->buff->n = 0;
                    if (sep >= 0) {
                        fn_1405A4B30(ls, nullptr, static_cast<uint32_t>(sep));
                        ls->buff->n = 0;
                        continue;
                    }
                }
                while (ls->current != '\n' && ls->current != '\r' && ls->current != -1) {
                    NextChar(ls);
                }
                continue;
            }
            case '.':
                fn_1405A5570(ls);
                if (NextChar(ls) == '.') {
                    fn_1405A5570(ls);
                    NextChar(ls);
                    return fn_1405A3FA0(ls, ".") ? 279 : 278;
                }
                if (std::isdigit(ls->current)) {
                    fn_1405A4E30(ls, seminfo);
                    return 284;
                }
                return '.';
            case '<':
                if (NextChar(ls) != '=') return '<';
                NextChar(ls);
                return 282;
            case '=':
                if (NextChar(ls) != '=') return '=';
                NextChar(ls);
                return 280;
            case '>':
                if (NextChar(ls) != '=') return '>';
                NextChar(ls);
                return 281;
            case '[': {
                int sep = fn_1405A5660(ls);
                if (sep >= 0) {
                    fn_1405A4B30(ls, seminfo, static_cast<uint32_t>(sep));
                    return 286;
                }
                if (sep == -1) {
                    return '[';
                }
                char chunk[80];
                fn_14058E8D0(chunk, reinterpret_cast<const char*>(ls->source + 32));
                const char* msg = fn_14058EAC0(ls->L, "%s:%d: %s", chunk, ls->linenumber, "invalid long string delimiter");
                fn_1405A5570(ls);
                fn_14058EAC0(ls->L, "%s near '%s'", msg, ls->buff->buffer);
                fn_140596450(ls->L, 3);
                return 286;
            }
            case '~':
                if (NextChar(ls) != '=') return '~';
                NextChar(ls);
                return 283;
            default: {
                if (std::isspace(ls->current)) {
                    NextChar(ls);
                    continue;
                }
                if (std::isdigit(ls->current)) {
                    fn_1405A4E30(ls, seminfo);
                    return 284;
                }
                if (std::isalpha(ls->current) || ls->current == '_') {
                    do {
                        fn_1405A5570(ls);
                        NextChar(ls);
                    } while (std::isalnum(ls->current) || ls->current == '_');
                    uint8_t* ts = fn_1405A4950(ls, ls->buff->buffer, ls->buff->n);
                    uint8_t reserved = ts[18];
                    if (reserved) {
                        return reserved + 256;
                    }
                    *seminfo = reinterpret_cast<uint64_t>(ts);
                    return 285;
                }
                int ch = ls->current;
                NextChar(ls);
                return ch;
            }
        }
    }
}
