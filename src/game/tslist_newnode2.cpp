namespace wow {
extern const char g_tsl_nn2_file[];
void* SMemAllocTSL2(unsigned long long size, unsigned int align, const char* file, unsigned int line, int unk, unsigned int flags);

struct TSLinkNN2 {
    TSLinkNN2* m_prevlink;
    void* m_next;
    __forceinline void Unlink() {
        if (m_prevlink) {
            TSLinkNN2** pnext;
            unsigned long long nxt = reinterpret_cast<unsigned long long>(m_next);
            if ((nxt & 1ull) == 0 && nxt != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(this) - reinterpret_cast<unsigned long long>(m_prevlink->m_next));
                pnext = reinterpret_cast<TSLinkNN2**>(nxt + static_cast<long long>(diff));
            } else {
                pnext = reinterpret_cast<TSLinkNN2**>(nxt & ~1ull);
            }
            *pnext = m_prevlink;
            m_prevlink->m_next = m_next;
            m_prevlink = nullptr;
            m_next = nullptr;
        }
    }
};

struct TSListNN2 {
    int m_offset;
    unsigned int pad04;
    TSLinkNN2 m_terminator;

    __forceinline void Init() {
        m_terminator.m_next = nullptr;
        m_terminator.m_prevlink = &m_terminator;
        m_terminator.m_next = reinterpret_cast<void*>(reinterpret_cast<unsigned long long>(&m_terminator) | 1ull);
        m_offset = 0;
    }

    __forceinline void InsertHead(TSLinkNN2* node_link, void* node_obj) {
        node_link->Unlink();
        TSLinkNN2* term = &m_terminator;
        node_link->m_prevlink = term;
        node_link->m_next = term->m_next;
        unsigned long long nxt = reinterpret_cast<unsigned long long>(term->m_next);
        int off = *const_cast<volatile int*>(&m_offset);
        TSLinkNN2** pnext;
        if ((nxt & 1ull) == 0 && nxt != 0) {
            if (off < 0) {
                off = static_cast<int>(reinterpret_cast<unsigned long long>(term) - reinterpret_cast<unsigned long long>(term->m_prevlink->m_next));
            }
            pnext = reinterpret_cast<TSLinkNN2**>(nxt + static_cast<long long>(off));
        } else {
            pnext = reinterpret_cast<TSLinkNN2**>(nxt & ~1ull);
        }
        *pnext = node_link;
        term->m_next = node_obj;
    }
};

void* tslist_nn2_ctor(void* p);

void* tslist_nn2_v0(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x90ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);
    void* obj = tslist_nn2_ctor(mem);
    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);
    return obj;
}
void* tslist_nn2_v1(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x7e0ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);
    void* obj = tslist_nn2_ctor(mem);
    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);
    return obj;
}
void* tslist_nn2_v2(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x160ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);
    void* obj = tslist_nn2_ctor(mem);
    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);
    return obj;
}
void* tslist_nn2_v3(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x168ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);
    void* obj = tslist_nn2_ctor(mem);
    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);
    return obj;
}
void* tslist_nn2_v4(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x180ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);
    void* obj = tslist_nn2_ctor(mem);
    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);
    return obj;
}
void* tslist_nn2_v5(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x1b8ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);
    void* obj = tslist_nn2_ctor(mem);
    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);
    return obj;
}
void* tslist_nn2_v6(unsigned int location, TSListNN2* list, unsigned int extra, unsigned int flags) {
    void* mem = SMemAllocTSL2(static_cast<unsigned long long>(extra) + 0x240ull, 8u, g_tsl_nn2_file, 0u, -2, flags | 8u);
    void* obj = tslist_nn2_ctor(mem);
    list->InsertHead(obj ? reinterpret_cast<TSLinkNN2*>(static_cast<char*>(obj) + static_cast<long long>(list->m_offset)) : &list->m_terminator, obj);
    return obj;
}
} // namespace wow
