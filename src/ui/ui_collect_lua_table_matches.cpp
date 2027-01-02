// 0x1419ED0E0 (626B) - UiCollectLuaTableMatches  [real=0x1419EDCE0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern const char* sub_1405004A8(const char*, int32_t); // 0x1405004A8
extern const char* sub_1404FFD80(const char* s, int ch); // 0x1404FFD80
extern int32_t sub_14051E3E8(const char*, const char*, size_t); // 0x14051E3E8
extern void* sub_14095E700(); // 0x14095E700
extern void sub_1405908F0(void* L, int32_t idx); // 0x1405908F0
extern void sub_1405907D0(void* L); // 0x1405907D0
extern int32_t sub_1405903B0(void* L, int32_t idx); // 0x1405903B0
extern int sub_140590130(void* L, int idx); // 0x140590130
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void sub_140591250(void* L, int32_t idx); // 0x140591250
extern void sub_140590D90(void* L, int32_t idx); // 0x140590D90
extern uint32_t sub_1419EDB80(void*, uint64_t, const void*); // 0x1419EDB80
}

namespace {

static int StrCmpExact(const char* a, const char* b) {
    while (*a && *a == *b) {
        ++a;
        ++b;
    }
    return static_cast<uint8_t>(*a) - static_cast<uint8_t>(*b);
}

} // namespace

// 0x1419ED0E0 (626B) - UiCollectLuaTableMatches
extern "C" void UiCollectLuaTableMatches(const char* expr, void* outVec, int32_t* outPrefixLen) {
    const char* afterParen = sub_1405004A8(expr, '(') + 1;
    const char* afterComma = sub_1405004A8(expr, ',') + 1;
    const char* cursor = afterParen > afterComma ? afterParen : afterComma;
    if (expr > cursor) {
        cursor = expr;
    }
    while (cursor && *cursor == ' ') {
        ++cursor;
    }

    void* L = sub_14095E700();
    sub_1405908F0(L, -10002);

    while (const char* dot = sub_1404FFD80(cursor, '.')) {
        char seg[0x400]{};
        for (int i = 0; i < 0x3FF; ++i) {
            seg[i] = cursor[i];
            if (!cursor[i]) {
                break;
            }
        }
        seg[0x3FF] = '\0';
        seg[dot - cursor] = '\0';
        cursor = dot + 1;

        sub_1405907D0(L);
        bool descended = false;
        while (sub_1405903B0(L, -2)) {
            if (sub_140590130(L, -2) && sub_1405916D0(L, -1) == 5) {
                const char* key = sub_140590920(L, -2, nullptr);
                if (key && StrCmpExact(key, seg) == 0) {
                    sub_140590D90(L, -2);
                    sub_140590D90(L, -2);
                    descended = true;
                    break;
                }
            }
            sub_140591250(L, -2);
        }
        if (!descended) {
            sub_140591250(L, -2);
            return;
        }
    }

    *outPrefixLen = static_cast<int32_t>(cursor - expr);
    sub_1405907D0(L);
    while (sub_1405903B0(L, -2)) {
        if (sub_1405916D0(L, -2) == 4) {
            const char* key = sub_140590920(L, -2, nullptr);
            if (key && cursor) {
                uint64_t len = 0;
                while (cursor[len] != '\0') {
                    ++len;
                }
                if (sub_14051E3E8(key, cursor, len) == 0) {
                    sub_1419EDB80(outVec, 1, &key);
                }
            }
        }
        sub_140591250(L, -2);
    }
    sub_140591250(L, -2);
}
