
namespace wow {
extern unsigned int ht_str_hash(const char* s);
extern void* ht_alloc_slot(void* tbl, unsigned int h, unsigned int a, unsigned int b);
extern void ht_str_free(const char** p, void* file, int line);
extern const char* ht_str_dup(const char* s, void* file, int line);
}

namespace wow {
void* sub_1402853B0(void* tbl, const char* key, unsigned int a, unsigned int b) {
    unsigned int h = ht_str_hash(key);
    unsigned char* e = reinterpret_cast<unsigned char*>(ht_alloc_slot(tbl, h, a, b));
    *reinterpret_cast<unsigned int*>(e + 0x28) = h;
    const char** sp = reinterpret_cast<const char**>(e + 0x30);
    if (*sp != key) {
        ht_str_free(sp, nullptr, 0);
        *sp = ht_str_dup(key, nullptr, 0);
    }
    return e;
}
void* sub_1408EE090(void* tbl, const char* key, unsigned int a, unsigned int b) {
    unsigned int h = ht_str_hash(key);
    unsigned char* e = reinterpret_cast<unsigned char*>(ht_alloc_slot(tbl, h, a, b));
    *reinterpret_cast<unsigned int*>(e + 0x28) = h;
    const char** sp = reinterpret_cast<const char**>(e + 0x30);
    if (*sp != key) {
        ht_str_free(sp, nullptr, 0);
        *sp = ht_str_dup(key, nullptr, 0);
    }
    return e;
}
void* sub_141657170(void* tbl, const char* key, unsigned int a, unsigned int b) {
    unsigned int h = ht_str_hash(key);
    unsigned char* e = reinterpret_cast<unsigned char*>(ht_alloc_slot(tbl, h, a, b));
    *reinterpret_cast<unsigned int*>(e + 0x28) = h;
    const char** sp = reinterpret_cast<const char**>(e + 0x30);
    if (*sp != key) {
        ht_str_free(sp, nullptr, 0);
        *sp = ht_str_dup(key, nullptr, 0);
    }
    return e;
}
} // namespace wow
