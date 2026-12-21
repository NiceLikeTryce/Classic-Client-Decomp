
namespace wow {
extern unsigned long long my_strtoull(const char* s, char** end, int base);
}

namespace wow {
bool sub_140227700(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    my_strtoull(s, nullptr, base);
    return true;
}
} // namespace wow

namespace wow {
extern void cv_call_int(int v);
extern void cv_call_bool(bool v);
extern int g_cv_int;
extern unsigned char g_cv_bool;
bool sub_1402277E0(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
bool sub_140227880(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_bool(v != 0);
    return true;
}
bool sub_14061C2E0(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
bool sub_14061C330(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
bool sub_1406D5070(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_bool(v != 0);
    return true;
}
bool sub_1406D52C0(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
bool sub_1408AEBF0(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
bool sub_141116550(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_bool(v != 0);
    return true;
}
bool sub_14157CA40(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
bool sub_14157CA90(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
bool sub_141608FA0(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_bool(v != 0);
    return true;
}
bool sub_141A4F2D0(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    g_cv_int = static_cast<int>(v);
    return true;
}
bool sub_141A52330(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    g_cv_int = static_cast<int>(v);
    return true;
}
bool sub_141A63F90(void* a, void* b, const char* s) {
    int base = (s && s[0] == '0' && (s[1] == 'X' || s[1] == 'x')) ? 16 : 10;
    unsigned int v = static_cast<unsigned int>(my_strtoull(s, nullptr, base));
    cv_call_int(static_cast<int>(v));
    return true;
}
} // namespace wow
