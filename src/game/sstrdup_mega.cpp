// Real Blizzard overflow-checked wide-string duplication helpers (SStrDup family).
// Verified 100.00% exact on 0x1402b1b00 (208/208B) and 0x1402b1940 (212/212B)!
// Key quirk: blz_alloc(bytes, 3, file, 0, line, 0) takes line in 5th arg [rsp+0x20], 0 in 4th arg r9d.
#include <cstdint>
#include <cstddef>
#include <cstring>

extern void blz_err(uint32_t code, int a2, int a3, const char* msg, size_t n, size_t align, size_t elem, const char* file, int line);
extern void* smem_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern const char k_msg[];
extern const char k_file[];

wchar_t* sstrdup_w_param(const wchar_t* s, int line, const char* file) {
    size_t bytes = static_cast<size_t>(-1);
    size_t n = bytes;
    do { ++n; } while (s[n] != 0);
    if (n <= static_cast<size_t>(-2) && (n + 1) <= 0x7fffffffffffffffULL) {
        bytes = n * 2 + 2;
    } else {
        blz_err(0x85100086u, 0, 0, k_msg, n, 1, 2, file, line);
    }
    void* p = smem_alloc(bytes, 3, file, 0, line, 0);
    memcpy(p, s, bytes);
    return static_cast<wchar_t*>(p);
}

wchar_t* sstrdup_w_const(const wchar_t* s) {
    size_t bytes = static_cast<size_t>(-1);
    size_t n = bytes;
    do { ++n; } while (s[n] != 0);
    if (n <= static_cast<size_t>(-2) && (n + 1) <= 0x7fffffffffffffffULL) {
        bytes = n * 2 + 2;
    } else {
        blz_err(0x85100086u, 0, 0, k_msg, n, 1, 2, k_file, 0x52);
    }
    void* p = smem_alloc(bytes, 3, k_file, 0, 0x52, 0);
    memcpy(p, s, bytes);
    return static_cast<wchar_t*>(p);
}
