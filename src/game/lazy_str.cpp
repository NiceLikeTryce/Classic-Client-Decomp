namespace wow {
extern char* g_ls_p;
extern const char g_ls_str[];
void ls_log(const char* s);
void* ls_fn(unsigned int v);
void* ls_fn_ptr(void* p);

template <int Off>
void* ls_u32() {
    if (!g_ls_p) {
        ls_log(g_ls_str);
        return nullptr;
    }
    return ls_fn(*reinterpret_cast<unsigned int*>(g_ls_p + Off));
}

void* ls_v0() { return ls_u32<1120>(); }
void* ls_v1() { return ls_u32<1124>(); }
} // namespace wow
