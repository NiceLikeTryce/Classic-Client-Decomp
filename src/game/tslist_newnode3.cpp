namespace wow {
extern const char g_tsl_nn3_file[];
extern void* const g_tsl_nn3_vtbl[];
void* SMemAllocTSL3(unsigned long long size, unsigned int align, const char* file, unsigned int line, int unk, unsigned int flags);

struct TSLinkNN3 {
    TSLinkNN3* m_prevlink;
    void* m_next;
    __forceinline void Unlink() {
        if (m_prevlink) {
            TSLinkNN3** pnext;
            unsigned long long nxt = reinterpret_cast<unsigned long long>(m_next);
            if ((nxt & 1ull) == 0 && nxt != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(this) - reinterpret_cast<unsigned long long>(m_prevlink->m_next));
                pnext = reinterpret_cast<TSLinkNN3**>(nxt + static_cast<long long>(diff));
            } else {
                pnext = reinterpret_cast<TSLinkNN3**>(nxt & ~1ull);
            }
            *pnext = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }
};

struct TSListNN3 {
    int m_offset;
    unsigned int pad04;
    TSLinkNN3 m_terminator;

    __forceinline void Init() {
        m_terminator.m_next = nullptr;
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        m_offset = 0;
    }

    __forceinline void InsertHead(TSLinkNN3* node_link, void* node_obj) {
        node_link->Unlink();
        TSLinkNN3* term = &m_terminator;
        node_link->m_prevlink = term;
        node_link->m_next = term->m_next;
        unsigned long long nxt = reinterpret_cast<unsigned long long>(term->m_next);
        int off = *const_cast<volatile int*>(&m_offset);
        TSLinkNN3** pnext;
        if ((nxt & 1ull) == 0 && nxt != 0) {
            if (off < 0) {
                off = static_cast<int>(reinterpret_cast<unsigned long long>(term) - reinterpret_cast<unsigned long long>(term->m_prevlink->m_next));
            }
            pnext = reinterpret_cast<TSLinkNN3**>(nxt + static_cast<long long>(off));
        } else {
            pnext = reinterpret_cast<TSLinkNN3**>(nxt & ~1ull);
        }
        *pnext = node_link;
        term->m_next = node_obj;
    }
};

struct CircNode3 {
    CircNode3* next;
    CircNode3* prev;
};

void* tslist_nn3_v0(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x68ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x3c) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0xffffffffu;
    *reinterpret_cast<unsigned long long*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v1(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x70ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v2(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x70ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v3(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x70ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x58) = 0x0u;
    reinterpret_cast<TSListNN3*>(p + 0x48)->Init();
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x68) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v4(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x78ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x70) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0xffffffffu;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v5(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x78ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x58) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x68) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x70) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v6(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x80ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x74) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x70) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v7(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x48ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    reinterpret_cast<TSListNN3*>(p + 0x30)->Init();
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v8(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    { CircNode3* cn = reinterpret_cast<CircNode3*>(p + 0x40); cn->prev = cn; cn->next = cn; }
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v9(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x8) = 0x0u;
    *reinterpret_cast<void* const**>(p) = g_tsl_nn3_vtbl;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x48) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v10(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    reinterpret_cast<TSListNN3*>(p + 0x30)->Init();
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x30) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v11(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x50ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x48) = 0x0u;
    reinterpret_cast<TSListNN3*>(p + 0x38)->Init();
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v12(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x50) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v13(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x0) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x8) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned short*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x3c) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x50) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x44) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x48) = 0x3f800000u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
void* tslist_nn3_v14(unsigned int location, TSListNN3* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL3(static_cast<unsigned long long>(extra) + 0x58ull, 8u, g_tsl_nn3_file, 0u, -2, flags | 8u);
    char* p = static_cast<char*>(mem);
    *reinterpret_cast<unsigned long long*>(p + 0x10) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x18) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x20) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x28) = 0x0u;
    *reinterpret_cast<unsigned long long*>(p + 0x30) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x38) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x40) = 0x0u;
    *reinterpret_cast<unsigned char*>(p + 0x44) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x48) = 0x0u;
    *reinterpret_cast<unsigned int*>(p + 0x8) = 0x0u;
    *reinterpret_cast<void* const**>(p) = g_tsl_nn3_vtbl;
    *reinterpret_cast<unsigned long long*>(p + 0x50) = 0x0u;
    TSLinkNN3* l = reinterpret_cast<TSLinkNN3*>(p + static_cast<long long>(list->m_offset));
    list->InsertHead(l, mem);
    return mem;
}
} // namespace wow
